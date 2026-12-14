struct G107B_0048C060_0048C060 { virtual void vfn_0x0(); virtual unsigned AddRef(); bool QIBase_0048C060(unsigned id, void **out); };
struct G107_0048C060_0048C060 : G107B_0048C060_0048C060 {
    char pad_0x4[0xd8 - 4];
    bool QueryInterface(unsigned id, void **out);
};
#pragma code_seg(".text$0048C060")
bool G107_0048C060_0048C060::QueryInterface(unsigned id, void **out) {
    if (id != 0x452294aa) return QIBase_0048C060(id, out);
    *out = this ? (char *)this + 0x8 : 0;
    AddRef();
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
