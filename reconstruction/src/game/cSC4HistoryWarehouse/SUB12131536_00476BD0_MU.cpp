#include <list>
#include <map>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef int int32_t;

struct X_475F70_00476BD0 { X_475F70_00476BD0(); X_475F70_00476BD0(const X_475F70_00476BD0 &); void SetInt04(int v); int d[2]; };   // 0x0091307C, 0x0091272C, 0x009B2C1C
struct E_475F70_00476BD0 { int a; X_475F70_00476BD0 b; };
typedef std::list<E_475F70_00476BD0> L_475F70_00476BD0;

struct cSC4HistoryRecord_00476BD0
{
	L_475F70_00476BD0 data;
	uint32_t type;
};

class cIGZIStream_00476BD0
{
public:
	virtual bool QueryInterface(uint32_t, void **);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool GetUint8_00476BD0(unsigned char &);
	virtual bool GetSint8_00476BD0(char &);
	virtual bool GetUint16(uint16_t &);   // 0x1C
	virtual bool GetSint32(int32_t &);    // 0x20
	virtual bool GetUint32(uint32_t &);   // 0x24
	virtual bool v10_00476BD0();
	virtual bool v11_00476BD0();
	virtual bool v12_00476BD0();
	virtual bool v13_00476BD0();
	virtual bool v14_00476BD0();
	virtual bool v15_00476BD0();
	virtual bool v16_00476BD0();
	virtual bool v17_00476BD0();
	virtual bool GetError();             // 0x48
};

typedef std::map<uint32_t, cSC4HistoryRecord_00476BD0> cSC4HistoryMap_00476BD0;

class cSC4HistoryWarehouseSer_00476BD0
{
public:
	virtual bool QueryInterface(uint32_t, void **);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Write(void *s);
	virtual bool Read(cIGZIStream_00476BD0 &s);
	virtual uint32_t GetGZCLSID();
	cSC4HistoryMap_00476BD0 records;   // +4 (full object +0xC)
};

#pragma code_seg(".text$00476BD0")
bool cSC4HistoryWarehouseSer_00476BD0::Read(cIGZIStream_00476BD0 &s)
{
	uint16_t version;
	s.GetUint16(version);
	if (version > 2)
		return false;
	uint32_t count;
	s.GetUint32(count);
	for (uint32_t i = 0; i < count; i++)
	{
		cSC4HistoryRecord_00476BD0 rec;
		uint32_t key;
		s.GetUint32(key);
		s.GetUint32(rec.type);
		if (version == 1 && rec.type == 100)
			rec.type = 0;
		uint32_t n;
		s.GetUint32(n);
		uint32_t last = 0;
		for (uint32_t j = 0; j < n; j++)
		{
			E_475F70_00476BD0 e;
			uint32_t idx;
			s.GetUint32(idx);
			s.GetSint32(e.a);
			if (idx == 0xcdcdcdcd)
				idx = last + 1;
			if (idx <= last)
				rec.data.back().a = e.a;
			else
			{
				e.b.SetInt04(idx);
				rec.data.push_back(e);
				last = idx;
			}
		}
		std::pair<cSC4HistoryMap_00476BD0::iterator, bool> r = records.insert(cSC4HistoryMap_00476BD0::value_type(key, rec));
		if (!r.second)
			return false;
	}
	return !s.GetError();
}
#pragma code_seg()
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
