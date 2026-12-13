struct G102AB_Obj_0048C0A0_0048C0A0 { virtual void v0_0048C0A0(); virtual void v1_0048C0A0(); virtual void v2_0048C0A0(); virtual void v3(); virtual void v4(); virtual void v5_0048C0A0(); virtual void v6_0048C0A0(); virtual void v7_0048C0A0(); virtual void v8_0048C0A0(); virtual void v9_0048C0A0(); virtual void v10_0048C0A0(); virtual void v11_0048C0A0(); virtual void v12_0048C0A0(); virtual void v13_0048C0A0(); virtual void v14_0048C0A0(); virtual void v15_0048C0A0(); virtual void v16_0048C0A0(); virtual void v17_0048C0A0(); virtual void v18_0048C0A0(); virtual void v19_0048C0A0(); virtual void v20_0048C0A0(); virtual void v21_0048C0A0(); virtual void v22_0048C0A0(); virtual void v23_0048C0A0(); virtual void v24_0048C0A0(); virtual void v25_0048C0A0(); virtual void v26_0048C0A0(); virtual void v27_0048C0A0(); virtual void v28_0048C0A0(); virtual void v29_0048C0A0(); virtual void v30_0048C0A0(); virtual void v31_0048C0A0(); virtual void v32_0048C0A0(); virtual void v33_0048C0A0(); virtual void v34_0048C0A0(); virtual void v35_0048C0A0(); virtual void v36_0048C0A0(); virtual void v37_0048C0A0(); virtual void v38_0048C0A0(); virtual void v39_0048C0A0(); virtual void v40_0048C0A0(); virtual void v41_0048C0A0(); virtual void v42_0048C0A0(); virtual void v43_0048C0A0(); virtual void v44_0048C0A0(); virtual void v45_0048C0A0(); virtual void v46_0048C0A0(); virtual void v47_0048C0A0(); virtual void v48_0048C0A0(); virtual void v49_0048C0A0(); virtual void v50_0048C0A0(); virtual void v51_0048C0A0(); virtual void v52_0048C0A0(); virtual void v53_0048C0A0(); virtual void v54_0048C0A0(); virtual void v55_0048C0A0(); virtual void v56_0048C0A0(); virtual void v57_0048C0A0(); virtual void v58_0048C0A0(); virtual void v59_0048C0A0(); virtual void v60_0048C0A0(); virtual void v61_0048C0A0(); virtual void v62_0048C0A0();  virtual int Id(); };
struct G102AB_Svc_0048C0A0_0048C0A0 { virtual void w0_0048C0A0(); virtual void w1_0048C0A0(); virtual void w2_0048C0A0(); virtual void w3_0048C0A0(); virtual void w4_0048C0A0(); virtual void w5_0048C0A0(); virtual void w6_0048C0A0(); virtual void w7_0048C0A0(); virtual void w8_0048C0A0();  virtual void Send(int a, G102AB_Obj_0048C0A0_0048C0A0* o, int b); };
struct G102AB_Msg_0048C0A0_0048C0A0 { int type; int id; int val; };
G102AB_Svc_0048C0A0_0048C0A0* G102AB_Get913c46_0048C0A0();
struct G102AB_0048C0A0_0048C0A0 { bool DoMsg(G102AB_Obj_0048C0A0_0048C0A0* o, G102AB_Msg_0048C0A0_0048C0A0* m); };
#pragma code_seg(".text$0048C0A0")
bool G102AB_0048C0A0_0048C0A0::DoMsg(G102AB_Obj_0048C0A0_0048C0A0* o, G102AB_Msg_0048C0A0_0048C0A0* m) {
    if (o->Id() == 0x2a5cfb2c && m->type == 3 && m->id == 0x287259f6) {
        int v = m->val;
        G102AB_Svc_0048C0A0_0048C0A0* s = G102AB_Get913c46_0048C0A0();
        if (v == 0xaa89faf5) s->Send(0xf, o, 0xaa89faf5);
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
