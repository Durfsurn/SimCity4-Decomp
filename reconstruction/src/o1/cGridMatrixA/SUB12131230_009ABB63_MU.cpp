// flags: o1
typedef int int32_t;
struct cGridRowsA_009ABB63 { void *a, *b, *c; cGridRowsA_009ABB63(); };
struct cGridMatrixA_009ABB63
{
	cGridMatrixA_009ABB63();
	cGridRowsA_009ABB63 rows;
	int32_t cellCount_009ABB63;
	int32_t rowMin_009ABB63, rowMax_009ABB63, colMin_009ABB63, colMax_009ABB63;
	bool fixed;
};
#pragma code_seg(".text$009ABB63")
cGridMatrixA_009ABB63::cGridMatrixA_009ABB63() : cellCount_009ABB63(0), rowMin_009ABB63(-0x7FFFFFFF), rowMax_009ABB63(0x7FFFFFFF), colMin_009ABB63(-0x7FFFFFFF), colMax_009ABB63(0x7FFFFFFF), fixed(false)
{
}
#pragma code_seg()
// submitted: noratheexplora
