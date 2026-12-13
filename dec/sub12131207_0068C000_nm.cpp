struct AuraEffectRec_0068C000 { int a, b, c, d, e; };
struct AuraEffectTable_0068C000 { int en; int pad; AuraEffectRec_0068C000 r[1];
  void Reset() { if (en) { int j = 0; do { r[j].c = r[j].b; } while (r[j++].d); } }
  void Apply(int i, int v) { if (en) { int j = 0; do { if (r[j].a == i) r[j].c = r[j].b + v; } while (r[j++].d); } }
};
extern AuraEffectTable_0068C000 DAT_00b0d150;
extern const float DAT_00a81054;
struct G235Svc_0068C000 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual float Val(int i);
};
extern G235Svc_0068C000 *DAT_00b43d64;
struct G235Obj_0068C000 { float F_005f4250(float x); };
struct cSC4AuraSimulator_0068C000 {
    char pad[0x94]; float f[12]; char pad2[0xfc - 0xc4]; G235Obj_0068C000 *obj;
    void ComputeTaxRateChangeEffect();
};
#pragma code_seg(".text$0068C000")
void cSC4AuraSimulator_0068C000::ComputeTaxRateChangeEffect()
{
    DAT_00b0d150.Reset();
    if (obj)
    {
        G235Svc_0068C000 *s = DAT_00b43d64;
        for (int i = 0; i < 12; i++)
        {
            if (f[i] == -1.0f)
                f[i] = s->Val(i);
            else
            {
                float d = s->Val(i) - f[i];
                if (d != 0.0f)
                {
                    int v = (int)obj->F_005f4250(d);
                    DAT_00b0d150.Apply(i, v);
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft's first loop tests the NEXT record's d ([eax+0x18]); original tests the current record's d ([eax+4]): do { r.c = r.b; } while (r[j++].d)
// improves: 0068C000
