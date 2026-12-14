//@@block 005091C0
#include <vector>
struct Tween_509_005091C0 {
    float cur; float target; float duration; float elapsed;
    float GetCurrent();
    __forceinline void Advance(float dtMs)
    {
        if (elapsed < duration) {
            elapsed += dtMs * 0.001f;
            if (elapsed >= duration) {
                elapsed = 0.0f;
                duration = 0.0f;
                cur = target;
            }
        }
    }
};
struct Obj_509_005091C0 {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void SetFade(bool on, float v);
};
struct Auto_509_005091C0 {
    char pad_0xad[0x110];
    std::vector<Obj_509_005091C0 *> objs;
    char pad_0x11c[0x1b0 - 0x11c];
    Tween_509_005091C0 tween;
    void UpdateFade(float dtMs);
};
#pragma code_seg(".text$005091C0")
void Auto_509_005091C0::UpdateFade(float dtMs)
{
    float before = tween.GetCurrent();
    tween.Advance(dtMs);
    float now;
    now = tween.GetCurrent();
    if (now != before) {
        for (std::vector<Obj_509_005091C0 *>::iterator it = objs.begin(); it != objs.end(); ++it) {
            if (*it) {
                if (now < 1.0f)
                    (*it)->SetFade(true, now);
                else
                    (*it)->SetFade(false, 1.0f);
            }
        }
    }
}
#pragma code_seg()


