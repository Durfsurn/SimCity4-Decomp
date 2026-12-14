#include <deque>
#include <vector>
struct cISC4TrainCarObj_00559E70
{
	virtual void u0_00559E70(); virtual void u1_00559E70(); virtual void Release();
	virtual void u3_00559E70(); virtual void u4_00559E70(); virtual void u5_00559E70(); virtual void u6_00559E70(); virtual void u7_00559E70(); virtual void u8_00559E70(); virtual void u9_00559E70();
	virtual void u10_00559E70(); virtual void u11_00559E70(); virtual void u12_00559E70();
	virtual void Detach(int);   // +0x34
	virtual void u14_00559E70(); virtual void u15_00559E70(); virtual void u16_00559E70(); virtual void u17_00559E70(); virtual void u18_00559E70(); virtual void u19_00559E70();
	virtual void u20_00559E70(); virtual void u21_00559E70(); virtual void u22_00559E70(); virtual void u23_00559E70(); virtual void u24_00559E70(); virtual void u25_00559E70(); virtual void u26_00559E70(); virtual void u27_00559E70(); virtual void u28_00559E70(); virtual void u29_00559E70();
	virtual void u30_00559E70(); virtual void u31_00559E70(); virtual void u32_00559E70(); virtual void u33_00559E70(); virtual void u34_00559E70(); virtual void u35_00559E70(); virtual void u36_00559E70(); virtual void u37_00559E70(); virtual void u38_00559E70(); virtual void u39_00559E70();
	virtual void u40_00559E70(); virtual void u41_00559E70(); virtual void u42_00559E70(); virtual void u43_00559E70(); virtual void u44_00559E70(); virtual void u45_00559E70(); virtual void u46_00559E70(); virtual void u47_00559E70(); virtual void u48_00559E70(); virtual void u49_00559E70();
	virtual void u50_00559E70(); virtual void u51_00559E70(); virtual void u52_00559E70(); virtual void u53_00559E70(); virtual void u54_00559E70(); virtual void u55_00559E70(); virtual void u56_00559E70(); virtual void u57_00559E70(); virtual void u58_00559E70();
	virtual void GetCell(int *x, int *z);   // +0xec
};
struct cISC4TrafficMgr_00559E70
{
	virtual void t0_00559E70(); virtual void t1(); virtual void t2(); virtual void t3(); virtual void t4_00559E70(); virtual void t5_00559E70(); virtual void t6_00559E70(); virtual void t7_00559E70(); virtual void t8_00559E70(); virtual void t9_00559E70();
	virtual void t10_00559E70(); virtual void t11_00559E70(); virtual void t12_00559E70(); virtual void t13_00559E70(); virtual void t14_00559E70(); virtual void t15_00559E70(); virtual void t16_00559E70(); virtual void t17_00559E70(); virtual void t18_00559E70(); virtual void t19_00559E70();
	virtual void t20_00559E70(); virtual void t21_00559E70(); virtual void t22_00559E70(); virtual void t23_00559E70(); virtual void t24_00559E70(); virtual void t25_00559E70(); virtual void t26_00559E70(); virtual void t27_00559E70(); virtual void t28_00559E70(); virtual void t29_00559E70();
	virtual void t30_00559E70(); virtual void t31_00559E70(); virtual void t32_00559E70(); virtual void t33_00559E70(); virtual void t34_00559E70(); virtual void t35_00559E70(); virtual void t36_00559E70(); virtual void t37_00559E70(); virtual void t38_00559E70();
	virtual void RemoveVehicle(void *v, int x, int z);   // +0x9c
};
extern cISC4TrafficMgr_00559E70 *g_trafficMgr_00559E70;   // 0x00B43D54
struct sTrainSeg12_00559E70 { cISC4TrainCarObj_00559E70 *obj; int a, b; };
struct sTrainSeg8_00559E70 { cISC4TrainCarObj_00559E70 *obj; int a; };
struct cSC4TrainBase_00559E70
{
	bool Shutdown();   // 0x005602F0
};
struct cSC4Train_00559E70 : cSC4TrainBase_00559E70
{
	char pad_0xad0[0x204];
	std::deque<sTrainSeg12_00559E70> segs;          // +0x204
	char pad_0x22c[0x27c - 0x22c];
	std::deque<sTrainSeg8_00559E70> segs2;          // +0x27c
	char pad_0x2a4[0x2d0 - 0x2a4];
	std::vector<cISC4TrainCarObj_00559E70 *> cars;  // +0x2d0
	char pad_0x2dc[0x2e8 - 0x2dc];
	cISC4TrainCarObj_00559E70 *ref2e8;              // +0x2e8
	bool Shutdown();
};
#pragma code_seg(".text$00559E70")
bool cSC4Train_00559E70::Shutdown()
{
	{
		std::deque<sTrainSeg12_00559E70>::iterator end = segs.end();
		for (std::deque<sTrainSeg12_00559E70>::iterator it = segs.begin(); it != end; ++it)
		{
			cISC4TrafficMgr_00559E70 *m = g_trafficMgr_00559E70;
			if (m)
			{
				int x, z;
				it->obj->GetCell(&x, &z);
				m->RemoveVehicle(this, x, z);
			}
		}
	}
	{
		std::deque<sTrainSeg8_00559E70>::iterator end = segs2.end();
		for (std::deque<sTrainSeg8_00559E70>::iterator it = segs2.begin(); it != end; ++it)
		{
			cISC4TrafficMgr_00559E70 *m = g_trafficMgr_00559E70;
			if (m)
			{
				int x, z;
				it->obj->GetCell(&x, &z);
				m->RemoveVehicle(this, x, z);
			}
		}
	}
	bool result = cSC4TrainBase_00559E70::Shutdown();
	if (ref2e8)
	{
		cISC4TrainCarObj_00559E70 *t = ref2e8;
		ref2e8 = 0;
		t->Release();
	}
	for (std::vector<cISC4TrainCarObj_00559E70 *>::iterator v = cars.begin(); v != cars.end(); ++v)
	{
		cISC4TrainCarObj_00559E70 *c = *v;
		if (c)
		{
			c->Detach(0);
			c->Release();
		}
	}
	cars.clear();
	return result;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
