struct cSC4PathInfo_005403B0_005403B0
{
    unsigned char pad_0xad0[0x30];
    unsigned char flags;    // +0x30, bit 0: use elevation

    void SetUseElevationFlag(bool on);
};

#pragma code_seg(".text$005403B0")
void cSC4PathInfo_005403B0_005403B0::SetUseElevationFlag(bool on)
{
    flags = on ? (flags | 1) : (flags & ~1);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
