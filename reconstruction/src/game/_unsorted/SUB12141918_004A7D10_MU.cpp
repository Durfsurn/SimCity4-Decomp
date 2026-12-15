// cSC4RegionalCity::Write(cIGZOStream_004A7D10&) const (004A7D10): `this` arrives as the cIGZSerializable_004A7D10 subobject (+8).
#include <map>
#include <list>
#include <vector>

typedef unsigned int uint32_004A7D10;

struct cIGZString;
struct cIGZOStream_004A7D10 {
    virtual void vfn_0x00_004A7D10(); virtual void vfn_0x04_004A7D10(); virtual void vfn_0x08_004A7D10(); virtual void vfn_0x0c_004A7D10();
    virtual void SetSint8(bool v);                     // +0x10
    virtual void SetUint8(unsigned char v);            // +0x14
    virtual void vfn_0x18_004A7D10();
    virtual void SetUint16(int v);                     // +0x1c
    virtual void SetSint32(uint32_004A7D10 v);                  // +0x20
    virtual void SetUint32(uint32_004A7D10 v);                  // +0x24
    virtual void vfn_0x28_004A7D10(); virtual void vfn_0x2c_004A7D10();
    virtual void SetFloat32(float v);                  // +0x30
    virtual void SetFloat64(double v);                 // +0x34
    virtual void vfn_0x38_004A7D10();
    virtual void SetGZStr(const void *s);              // +0x3c
    virtual void vfn_0x40_004A7D10(); virtual void vfn_0x44_004A7D10();
    virtual bool GetError();                           // +0x48
};
cIGZOStream_004A7D10 &operator<<(cIGZOStream_004A7D10 &s, bool v);       // 005D9FD0

struct cIGZSerializable_004A7D10 {
    virtual void vfn_0x00_004A7D10(); virtual void vfn_0x04_004A7D10();
    virtual void Release();                            // +0x08
    virtual bool Write(cIGZOStream_004A7D10 *s);                // +0x0c
};
struct cIGZUnknown {
    virtual bool QueryInterface(uint32_004A7D10 iid, void **out);
};

struct cS3DVector3_004A7D10 { float x, y, z; };
struct NeighborConnection_004A7D10 { uint32_004A7D10 type; uint32_004A7D10 a; uint32_004A7D10 b; bool flag; };
struct cTrendRecord_004A7D10 { double a, b, c, d, e; };

typedef std::map<uint32_004A7D10, uint32_004A7D10> CountMap_004A7D10;
typedef std::list<cIGZUnknown *> UnknownList_004A7D10;

struct cSC4RegionalCityData_004A7D10 {
    int pad_0x00[3];
    uint32_004A7D10 u0c, u10, u14, u18, u1c, u20, u24;
    float f28;
    bool b2c;
    char pad_0x2d[3];
    unsigned char b30;
    char pad_0x31[3];
    CountMap_004A7D10 m34;
    CountMap_004A7D10 m40;
    CountMap_004A7D10 m4c;
    float a58[12];
    UnknownList_004A7D10 l88;
    std::vector<NeighborConnection_004A7D10> v8c;
    bool b98;
    uint32_004A7D10 u9c, ua0, ua4, ua8, uac, ub0;
    char pad_0xb4[0x14];
    char sc8[0x14], sdc[0x14], sf0[0x14], s104[0x14], s118[0x14], s12c[0x14];
    float f140, f144, f148;
    char s14c[0x14];
    unsigned char b160;
    char pad_0x161[3];
    uint32_004A7D10 u164;
    double d168, d170;
    std::map<uint32_004A7D10, cTrendRecord_004A7D10> m178;
    UnknownList_004A7D10 l184;
    UnknownList_004A7D10 l188;
    std::map<uint32_004A7D10, std::vector<cS3DVector3_004A7D10> > m18c;
    bool Write(cIGZOStream_004A7D10 *s);
};

#pragma code_seg(".text$004A7D10")
bool cSC4RegionalCityData_004A7D10::Write(cIGZOStream_004A7D10 *s)
{
    s->SetUint16(0xd);
    s->SetSint32(u0c);
    s->SetSint32(u10);
    s->SetSint32(u14);
    s->SetSint32(u18);
    s->SetSint32(u1c);
    s->SetSint32(u20);
    s->SetSint32(u24);
    s->SetFloat32(f28);
    s->SetSint8(b2c);
    s->SetUint8(b30);
    *s << b98;
    s->SetUint32(u9c);
    s->SetSint32(ua0);
    s->SetSint32(ua4);
    s->SetSint32(ua8);
    s->SetSint32(uac);
    s->SetUint32(ub0);
    s->SetUint8(b160);
    s->SetGZStr(sc8);
    s->SetGZStr(sdc);
    s->SetGZStr(sf0);
    s->SetGZStr(s104);
    s->SetGZStr(s14c);
    s->SetGZStr(s118);
    s->SetGZStr(s12c);
    s->SetFloat32(f140);
    s->SetFloat32(f144);
    s->SetFloat32(f148);
    s->SetSint32(u164);

    s->SetUint32(m34.size());
    for (CountMap_004A7D10::iterator it = m34.begin(); it != m34.end(); ++it) {
        uint32_004A7D10 count = it->second;
        s->SetUint32(it->first);
        s->SetSint32(count);
    }
    s->SetUint32(m40.size());
    for (CountMap_004A7D10::iterator it2 = m40.begin(); it2 != m40.end(); ++it2) {
        uint32_004A7D10 count2 = it2->second;
        s->SetUint32(it2->first);
        s->SetSint32(count2);
    }
    s->SetUint32(m4c.size());
    for (CountMap_004A7D10::iterator it3 = m4c.begin(); it3 != m4c.end(); ++it3) {
        uint32_004A7D10 count3 = it3->second;
        s->SetUint32(it3->first);
        s->SetSint32(count3);
    }

    s->SetUint32(12);
    for (int i = 0; i < 12; i++)
        s->SetFloat32(a58[i]);

    UnknownList_004A7D10::iterator li = l88.begin(), lend = l88.end();
    s->SetUint32(l88.size());
    for (; li != lend; ++li) {
        cIGZSerializable_004A7D10 *ser = 0;
        if ((*li)->QueryInterface(0xe4fda3d4, (void **)&ser))
            ser->Write(s);
        if (ser)
            ser->Release();
    }

    s->SetUint32(v8c.size());
    for (std::vector<NeighborConnection_004A7D10>::iterator vi = v8c.begin(); vi != v8c.end(); ++vi) {
        s->SetUint32(vi->type);
        s->SetSint32(vi->a);
        s->SetSint32(vi->b);
        *s << vi->flag;
    }

    s->SetFloat64(d168);
    s->SetFloat64(d170);

    std::map<uint32_004A7D10, cTrendRecord_004A7D10>::iterator ti = m178.begin();
    s->SetSint32(m178.size());
    for (; ti != m178.end(); ++ti) {
        s->SetSint32(ti->first);
        s->SetFloat64(ti->second.a);
        s->SetFloat64(ti->second.b);
        s->SetFloat64(ti->second.d);
        s->SetFloat64(ti->second.c);
        s->SetFloat64(ti->second.e);
    }

    UnknownList_004A7D10::iterator li2 = l184.begin();
    s->SetSint32(l184.size());
    while (li2 != l184.end()) {
        cIGZUnknown *obj = *li2;
        cIGZSerializable_004A7D10 *ser = 0;
        obj->QueryInterface(0xe4fda3d4, (void **)&ser);
        ser->Write(s);
        ++li2;
        if (ser)
            ser->Release();
    }
    s->SetSint32(l188.size());
    UnknownList_004A7D10::iterator li3 = l188.begin();
    while (li3 != l188.end()) {
        cIGZUnknown *obj = *li3;
        cIGZSerializable_004A7D10 *ser = 0;
        obj->QueryInterface(0xe4fda3d4, (void **)&ser);
        ser->Write(s);
        ++li3;
        if (ser)
            ser->Release();
    }
    s->SetUint32(m18c.size());

    std::map<uint32_004A7D10, std::vector<cS3DVector3_004A7D10> >::iterator pend = m18c.end();
    for (std::map<uint32_004A7D10, std::vector<cS3DVector3_004A7D10> >::iterator pi = m18c.begin(); pi != pend; ++pi) {
        s->SetUint32(pi->first);
        s->SetUint32(pi->second.size());
        for (std::vector<cS3DVector3_004A7D10>::iterator p = pi->second.begin(), pe = pi->second.end(); p != pe; ++p) {
            s->SetFloat32(p->x);
            s->SetFloat32(p->y);
            s->SetFloat32(p->z);
        }
    }
    return !s->GetError();
}
#pragma code_seg()
// submitted: noratheexplora
