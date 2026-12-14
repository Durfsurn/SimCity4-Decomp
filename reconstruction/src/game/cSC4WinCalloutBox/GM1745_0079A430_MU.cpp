#include <vector>
struct O { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
  virtual int Id(); virtual void vfn_0x24(); virtual void Do(bool); };
struct W { char pad_0xad[0xdc]; std::vector<O*> v; bool F(int id, bool arg); };
#pragma code_seg(".text$0079A430")
bool W::F(int id, bool arg)
{
    bool r = false;
    std::vector<O*>::iterator e = v.end();
    for (std::vector<O*>::iterator i = v.begin(); i != e; ++i) {
        if ((*i)->Id() == id) r = true;
        else (*i)->Do(arg);
    }
    return r;
}
#pragma code_seg()
