// NM 005D49A0: 100 B same size; only order of hMod reload vs previous global store differs (2 diff pairs)
// gQueryWorkingSet/gGetMappedFileName are TU statics (.bss 0xB23018/0xB2301C); cl orders .bss statics by name hash, these names give the original order
extern "C" __declspec(dllimport) void *__stdcall LoadLibraryA_005D49A0(const char *);
extern "C" __declspec(dllimport) void *__stdcall GetProcAddress_005D49A0(void *, const char *);
static void *gQueryWorkingSet; // 0xb23018
static void *gGetMappedFileName; // 0xb2301c
extern void *g_b23020_005D49A0; // 0xb23020
struct C5D49A0_005D49A0 {
  void *hMod;
  C5D49A0_005D49A0 *F();
};
#pragma code_seg(".text$005D49A0")
C5D49A0_005D49A0 *C5D49A0_005D49A0::F()
{
  if (!gQueryWorkingSet || !gGetMappedFileName) {
    if (!hMod) {
      hMod = LoadLibraryA_005D49A0("psapi.dll");
      if (!hMod) return this;
    }
    gQueryWorkingSet = GetProcAddress_005D49A0(hMod, "QueryWorkingSet");
    gGetMappedFileName = GetProcAddress_005D49A0(hMod, "GetMappedFileNameA");
    g_b23020_005D49A0 = GetProcAddress_005D49A0(hMod, "GetProcessMemoryInfo");
  }
  return this;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
