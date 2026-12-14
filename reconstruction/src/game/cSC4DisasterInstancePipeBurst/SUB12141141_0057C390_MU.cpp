//@@block 0057C390
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct V357_0057C390 { float x, y, z;
    __forceinline V357_0057C390& operator=(const V357_0057C390& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct PS57_0057C390 { unsigned char a, b; short pad; float m[9]; V357_0057C390 pos; float s;
    __forceinline PS57_0057C390() { a = 0; b = 0; m[0] = 1.0f; m[3] = 0.0f; m[6] = 0.0f; m[1] = 0.0f; m[4] = 1.0f; m[7] = 0.0f; m[2] = 0.0f; m[5] = 0.0f; m[8] = 1.0f; s = 1.0f; } };
struct FX57_0057C390 { V1 V1 virtual void Release(); virtual void Start(int x); V4 virtual void Set(PS57_0057C390* p); };
struct Mgr57_0057C390 { V4 V1 V1 V1 virtual bool Create(int id, FX57_0057C390** out); };
struct D57_0057C390 { char p[0x1c]; Mgr57_0057C390* mgr; void CreateParticleEffect(int id, V357_0057C390* pos, bool keep, FX57_0057C390** out); };
#pragma code_seg(".text$0057C390")
void D57_0057C390::CreateParticleEffect(int id, V357_0057C390* pos, bool keep, FX57_0057C390** out)
{
    *out = 0;
    if (mgr->Create(id, out))
    {
        PS57_0057C390 s;
        s.pos = *pos;
        s.b = 1;
        s.a = 1;
        (*out)->Set(&s);
        (*out)->Start(0);
        if (!keep)
        {
            (*out)->Release();
            *out = 0;
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
