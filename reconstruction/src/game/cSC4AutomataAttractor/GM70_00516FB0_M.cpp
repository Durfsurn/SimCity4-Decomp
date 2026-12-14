struct S70_00516FB0 { void F_005F4460(int x); };
struct C70_00516FB0 { char pad_u1[8]; bool flag; char pad_u2[7]; int f10; char pad_0x14[0x5c-0x14]; S70_00516FB0 sub; bool M(); bool B_00516850(); };
#pragma code_seg(".text$00516FB0")
bool C70_00516FB0::M()
{
    if (!flag) {
        sub.F_005F4460(f10 + 0x88);
        return B_00516850();
    }
    return true;
}
#pragma code_seg()
