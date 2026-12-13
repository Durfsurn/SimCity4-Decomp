#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct G35G_V3 { float x, y, z; };
struct G35G_UV { float u, v; };
struct G35G_Mat;
struct G35G_N { V16 V4 V4 V4 V1 V1 V1 virtual void AddTri(G35G_V3* q, G35G_UV* uv, const int* idx, G35G_Mat* m); };
extern G35G_Mat g35g_mat;
extern const int g35g_t0[3], g35g_t1[3], g35g_t2[3], g35g_t3[3];
#pragma code_seg(".text$00643830")
void G35G_AddNetworkSideLip(G35G_N* n, const G35G_V3* a, const G35G_V3* b)
{
    G35G_UV uv[4];
    G35G_V3 q[4];
    q[0].x = a->x;
    q[0].y = a->y + 1.5f;
    q[0].z = a->z;
    q[1].x = b->x;
    q[1].y = b->y + 1.5f;
    q[1].z = b->z;
    q[2].x = a->x;
    q[2].y = a->y - 3.0f;
    q[2].z = a->z;
    q[3] = *b;
    q[3].y -= 3.0f;
    uv[1].v = 0.0f;
    uv[0].v = 0.0f;
    uv[3].v = 1.0f;
    uv[2].v = 1.0f;
    if (a->x == b->x)
    {
        uv[0].u = q[0].z * 0.0625f;
        uv[1].u = q[1].z * 0.0625f;
        uv[2].u = q[2].z * 0.0625f;
        uv[3].u = q[3].z * 0.0625f;
    }
    else
    {
        uv[0].u = q[0].x * 0.0625f;
        uv[1].u = q[1].x * 0.0625f;
        uv[2].u = q[2].x * 0.0625f;
        uv[3].u = q[3].x * 0.0625f;
    }
    n->AddTri(q, uv, g35g_t0, &g35g_mat);
    n->AddTri(q, uv, g35g_t1, &g35g_mat);
    n->AddTri(q, uv, g35g_t2, &g35g_mat);
    n->AddTri(q, uv, g35g_t3, &g35g_mat);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best drafts set uv[2].v only after the four AddTri calls (uninitialised read) and use volatile
// improves: 00643830
