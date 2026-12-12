// flags: o1
// Free lists of the grid's pooled records: class operator delete of two record types
// (names inferred); the matching operator new members are at 0x005A6290 and 0x009A5C?? .
typedef int int32_t;
extern void *gGridPoolA;   // 0x00B17BF8
extern void *gGridPoolB;   // 0x00B17C18

struct cGridPoolRecordA
{
	static void operator delete(void *p);   // 0x009A5C20
};
struct cGridPoolRecordB
{
	cGridPoolRecordB(int32_t a, int32_t b, int32_t c, int32_t d, int32_t e, int32_t f);   // 0x009A5C6F
	static void operator delete(void *p);   // 0x009A5C9F
	int32_t r0, r1, r2, r3, r4, r5, r6;
};

#pragma code_seg(".text$009A5C20")
void cGridPoolRecordA::operator delete(void *p)
{
	if (p)
	{
		*(void **)p = gGridPoolA;
		gGridPoolA = p;
	}
}

#pragma code_seg(".text$009A5C6F")
cGridPoolRecordB::cGridPoolRecordB(int32_t a, int32_t b, int32_t c, int32_t d, int32_t e, int32_t f)
{
	r6 = 0;
	r0 = a;
	r1 = b;
	r2 = c;
	r3 = d;
	r4 = e;
	r5 = f;
}

#pragma code_seg(".text$009A5C9F")
void cGridPoolRecordB::operator delete(void *p)
{
	if (p)
	{
		*(void **)p = gGridPoolB;
		gGridPoolB = p;
	}
}


// (a grid cell value: type 2 holds a text, compared without case by the sort)
struct cGridText
{
	int32_t pad0;
	const char *chars;   // +4
};
struct cGridValue
{
	int32_t type;
	int32_t pad4[2];
	cGridText *text;   // +0xC
};

extern "C" int __cdecl _stricmp(const char *a, const char *b);
int GridCompareValues(const cGridValue *a, const cGridValue *b);   // 0x009A6E59

#pragma code_seg(".text$009A6E59")
int GridCompareValues(const cGridValue *a, const cGridValue *b)
{
	int32_t type = a->type;
	if (type == b->type)
	{
		cGridText *textA = a->text;
		if (textA)
		{
			cGridText *textB = b->text;
			if (textB && type == 2)
			{
				const char *charsB = textB->chars;
				const char *charsA = textA->chars;
				return _stricmp(charsA, charsB);
			}
		}
	}
	return 0;
}


// Merge helpers of the grid column sort (continues GZWinGridSort.cpp and
// GZWinGridSort2.cpp): the original's merge, __linear_insert and
// __merge_adaptive call private copies of the memmove-based copy helpers
// (0x00462D10 forward, 0x009A96E2 backward), so they are written out here.
#include <algorithm>
typedef unsigned int u32;
struct SortCmp
{
	int (__cdecl *fn)(u32, u32);
	u32 ***items;
	bool forward;
	bool operator()(const int &a, const int &b) const;   // 0x009A8888
};
template void std::sort<int *, SortCmp>(int *, int *, SortCmp);
template void std::partial_sort<int *, SortCmp>(int *, int *, int *, SortCmp);
template void std::make_heap<int *, SortCmp>(int *, int *, SortCmp);
template int *std::lower_bound<int *, int, SortCmp>(int *, int *, const int &, SortCmp);
template int *std::upper_bound<int *, int, SortCmp>(int *, int *, const int &, SortCmp);
template void std::stable_sort<int *, SortCmp>(int *, int *, SortCmp);
template void std::inplace_merge<int *, SortCmp>(int *, int *, int *, SortCmp);
template int *std::merge<int *, int *, int *, SortCmp>(int *, int *, int *, int *, int *, SortCmp);

void *f155CopyFwd(const void *first, const void *last, void *result);   // 0x00462D10
void *f155CopyBwd(const void *first, const void *last, void *result);   // 0x009A96E2
int *f155Merge(int *first1, int *last1, int *first2, int *last2, int *result, SortCmp comp);
int *f155MergeBackward(int *first1, int *last1, int *first2, int *last2, int *result, SortCmp comp);
int *f155RotateAdaptive(int *first, int *middle, int *last, int len1, int len2, int *buffer, int bufferSize);

#pragma code_seg(".text$009A8888")
bool SortCmp::operator()(const int &a, const int &b) const
{
	u32 **it = *items;
	if (forward)
		return fn((u32)it[a], (u32)it[b]) < 0;
	return fn((u32)it[b], (u32)it[a]) < 0;
}

#pragma code_seg(".text$009AADB3")
void f155MergeWithoutBuffer(int *first, int *middle, int *last, int len1, int len2, SortCmp comp)
{
	if (len1 == 0 || len2 == 0)
		return;
	if (len1 + len2 == 2)
	{
		if (comp(*middle, *first))
			std::iter_swap(first, middle);
		return;
	}
	int *firstCut = first;
	int *secondCut = middle;
	int len11 = 0;
	int len22 = 0;
	if (len1 > len2)
	{
		len11 = len1 / 2;
		std::advance(firstCut, len11);
		secondCut = std::lower_bound(middle, last, *firstCut, comp);
		len22 += std::distance(middle, secondCut);
	}
	else
	{
		len22 = len2 / 2;
		std::advance(secondCut, len22);
		firstCut = std::upper_bound(first, middle, *secondCut, comp);
		len11 += std::distance(first, firstCut);
	}
	int *newMiddle = std::rotate(firstCut, middle, secondCut);
	f155MergeWithoutBuffer(first, firstCut, newMiddle, len11, len22, comp);
	f155MergeWithoutBuffer(newMiddle, secondCut, last, len1 - len11, len2 - len22, comp);
}

#pragma code_seg()
