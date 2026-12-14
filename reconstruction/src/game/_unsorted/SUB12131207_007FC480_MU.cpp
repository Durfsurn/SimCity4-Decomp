// 007FC480: set a 3-float vector at +0x60, mark dirty (bit 0 of +0x39), bump change counter (+0x38), return 1
struct cS3DVector3_007FC480_007FC480 {
    float x, y, z;
    cS3DVector3_007FC480_007FC480& operator=(const cS3DVector3_007FC480_007FC480& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct cObj_007FC480_007FC480 {
    char pad_0xad[0x38];
    unsigned char changeCount;
    unsigned char flags;
    char pad_0x3a[0x60 - 0x3a];
    cS3DVector3_007FC480_007FC480 vec;
    int SetVector(const cS3DVector3_007FC480_007FC480& p);
};
#pragma code_seg(".text$007FC480")
int cObj_007FC480_007FC480::SetVector(const cS3DVector3_007FC480_007FC480& p)
{
    vec = p;
    flags |= 1;
    ++changeCount;
    return 1;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
