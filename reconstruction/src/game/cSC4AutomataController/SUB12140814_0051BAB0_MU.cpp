extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct Ctl51B_0051BAB0;
struct QI51B_0051BAB0 { char pad_0xad[8]; float x; char pad_0xadc[4]; float z; char pad_0x14[0x20 - 0x14]; char valid;
    void InitQueuePoint(Ctl51B_0051BAB0 *c); };
struct Mgr51B_0051BAB0 { QI51B_0051BAB0 *GetControllerQInfo(Ctl51B_0051BAB0 *c, bool create); };
struct Sim51B_0051BAB0 {
    virtual void v00_0051BAB0(); virtual void v01_0051BAB0(); virtual void v02_0051BAB0(); virtual void v03_0051BAB0(); virtual void v04_0051BAB0(); virtual void v05_0051BAB0(); virtual void v06_0051BAB0(); virtual void v07_0051BAB0();
    virtual void v08_0051BAB0(); virtual void v09_0051BAB0(); virtual void v10_0051BAB0(); virtual void v11_0051BAB0(); virtual void v12_0051BAB0(); virtual void v13_0051BAB0(); virtual void v14_0051BAB0(); virtual void v15_0051BAB0();
    virtual void v16_0051BAB0(); virtual void v17_0051BAB0(); virtual void v18_0051BAB0(); virtual void v19_0051BAB0(); virtual void v20_0051BAB0(); virtual void v21_0051BAB0(); virtual void v22_0051BAB0(); virtual void v23_0051BAB0();
    virtual void v24_0051BAB0(); virtual void v25_0051BAB0(); virtual void v26_0051BAB0(); virtual void v27_0051BAB0(); virtual void v28_0051BAB0(); virtual void v29_0051BAB0(); virtual void v30_0051BAB0(); virtual void v31_0051BAB0();
    virtual void v32_0051BAB0(); virtual void v33_0051BAB0(); virtual void v34_0051BAB0(); virtual void v35_0051BAB0(); virtual void v36_0051BAB0(); virtual void v37_0051BAB0(); virtual void v38_0051BAB0(); virtual void v39_0051BAB0();
    virtual void v40_0051BAB0(); virtual void v41_0051BAB0(); virtual void v42_0051BAB0(); virtual void v43_0051BAB0(); virtual void v44_0051BAB0(); virtual void v45_0051BAB0(); virtual void v46_0051BAB0();
    virtual Mgr51B_0051BAB0 *GetAutomataControllerManager();
};
extern Sim51B_0051BAB0 *DAT_00b43cec_0051BAB0;
struct Behavior51B_0051BAB0 { int type; float minTime; char pad_0x8[0x7c - 8]; };
struct BehaviorList51B_0051BAB0 { char pad_0xad[0x38]; Behavior51B_0051BAB0 *begin; Behavior51B_0051BAB0 *end; };
struct AutomataController51B_0051BAB0 {
    char pad_0xad[0xc]; Ctl51B_0051BAB0 *ctl; BehaviorList51B_0051BAB0 *behaviors;
    Behavior51B_0051BAB0 *GetBehaviorTemplate(float t, float *pos);
};
#pragma code_seg(".text$0051BAB0")
Behavior51B_0051BAB0 *AutomataController51B_0051BAB0::GetBehaviorTemplate(float t, float *pos)
{
    Behavior51B_0051BAB0 *r = 0;
    for (Behavior51B_0051BAB0 *e = behaviors->begin; e != behaviors->end; e++)
    {
        if (e->minTime >= t)
        {
            if (e->type != 4)
            {
                r = e;
                break;
            }
            Ctl51B_0051BAB0 *c = ctl;
            QI51B_0051BAB0 *q = DAT_00b43cec_0051BAB0->GetAutomataControllerManager()->GetControllerQInfo(c, true);
            q->InitQueuePoint(ctl);
            if (q->valid)
            {
                float dx = pos[0] - q->x;
                float dz = pos[2] - q->z;
                if (!((float)sqrt(dx * dx + dz * dz) > e->minTime))
                {
                    r = e;
                    break;
                }
            }
        }
    }
    return r;
}
#pragma code_seg()
// submitted: noratheexplora
