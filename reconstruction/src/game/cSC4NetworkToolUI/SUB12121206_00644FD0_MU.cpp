#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct g868e_Vec3_00644FD0 { float x, y, z; };
struct g868e_Camera_00644FD0 { void GetDirection(g868e_Vec3_00644FD0*); bool Ground(int x, int y, g868e_Vec3_00644FD0* out); };
struct g868e_ViewPort_00644FD0 { V4 V4 virtual g868e_Camera_00644FD0* GetCamera(); };
extern float g868e_init_00644FD0;
struct g868e_Src_00644FD0 { V16 V16 V4 V4 V4 V1 V1 virtual int Get46(); };
struct g868e_View_00644FD0 { V4 virtual g868e_ViewPort_00644FD0* GetViewPort(); V16 V4 V4 V4 V1 V1 V1 virtual bool Pick(int x, int y, g868e_Vec3_00644FD0* out, int z); };
struct g868e_Grid_00644FD0 { V4 V1 V1 virtual float CellSize(); virtual int Width(); virtual int Height(); };
extern g868e_Grid_00644FD0* g868e_grid_00644FD0;
struct g868e_Tool_00644FD0 {
  char pad_0xad[0x14]; g868e_Src_00644FD0* src; int pad18; g868e_View_00644FD0* view;
  bool UpdateAnchorPoint(int sx, int sy, int* cell, float* outH, bool clamp, float planeH, float minH, float maxH);
};
#pragma code_seg(".text$00644FD0")
static bool GetViewportPointIntersectionWithPlane_00644FD0(g868e_View_00644FD0* view, g868e_Vec3_00644FD0* out, int x, int y, float h)
{
    if (view == 0)
        return false;
    else {
        g868e_ViewPort_00644FD0* vp = view->GetViewPort();
        if (vp == 0)
            return false;
        else {
            g868e_Camera_00644FD0* cam = vp->GetCamera();
            if (cam) {
        g868e_Vec3_00644FD0 a, b;
        a.z = 0; a.x = 0; b.z = 0; b.y = 0; b.x = 0; a.y = 1.0f;
        cam->GetDirection(&b);
        cam->GetDirection(&a);
                if (cam->Ground(x, (int)((float)y - (a.y - b.y) * h), out)) {
                    out->y += h;
                    return true;
                }
            }
            return false;
        }
    }
}
#pragma code_seg()
#pragma code_seg(".text$006457E0")
bool g868e_Tool_00644FD0::UpdateAnchorPoint(int sx, int sy, int* cell, float* outH, bool clamp, float planeH, float minH, float maxH)
{
    if (!view)
        return false;
    g868e_Vec3_00644FD0 pos;
    pos.x = g868e_init_00644FD0;
    pos.y = g868e_init_00644FD0;
    pos.z = g868e_init_00644FD0;
    if (view->Pick(sx, sy, &pos, src->Get46()))
    {
        if (clamp)
        {
            float h;
            if (pos.y < minH)
                h = minH;
            else if (pos.y > maxH)
                h = maxH;
            else
                goto done;
            g868e_Vec3_00644FD0 t;
            if (!GetViewportPointIntersectionWithPlane_00644FD0(view, &t, sx, sy, h))
                return false;
            pos = t;
        }
    }
    else
    {
        if (!clamp)
            return false;
        g868e_Vec3_00644FD0 t;
        if (GetViewportPointIntersectionWithPlane_00644FD0(view, &t, sx, sy, planeH))
            pos = t;
        else
            return false;
    }
done:
    g868e_Grid_00644FD0* g = g868e_grid_00644FD0;
    float cs = g->CellSize();
    int w = g->Width();
    int hh = g->Height();
    float inv = 1.0f / cs;
    int cx = (int)(pos.x * inv);
    int cz = (int)(pos.z * inv);
    if (cx < 0) cx = 0;
    if (cx >= w) cx = w - 1;
    if (cz < 0) cz = 0;
    if (cz >= hh) cz = hh - 1;
    cell[0] = cx;
    cell[1] = cz;
    if (outH)
        *outH = pos.y;
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model claude
