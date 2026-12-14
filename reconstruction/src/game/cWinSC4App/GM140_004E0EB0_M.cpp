struct G140O_Msg_004E0EB0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual unsigned Type(); };
struct G140O_App_004E0EB0 { void Handle_004E0BB0(unsigned t); };
struct G140O_Sec_004E0EB0 { char pad_u1[1]; bool DoMessage_004E0EB0(G140O_Msg_004E0EB0 *m); };
#pragma code_seg(".text$004E0EB0")
bool G140O_Sec_004E0EB0::DoMessage_004E0EB0(G140O_Msg_004E0EB0 *m)
{
    unsigned t = m->Type();
    if (t == 0x2a9496c9)
        ((G140O_App_004E0EB0 *)((char *)this - 0xd8))->Handle_004E0BB0(t);
    return true;
}
#pragma code_seg()
