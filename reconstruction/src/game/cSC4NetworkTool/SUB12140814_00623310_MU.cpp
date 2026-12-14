//@@block 00623310
struct cIGZPersistResourceManager_00623310;
struct cSC4BridgeKey_00623310 { unsigned a, b, c; };

struct cSC4NetworkTypeInfo_00623310 {
    int kind;                 // 00
    int pad4;
    unsigned id8;             // 08
    unsigned idC;             // 0c
    unsigned id10;            // 10
    unsigned id14;            // 14
    unsigned id18;            // 18
    int n1C;                  // 1c
    int n20;                  // 20
    char pad_0x24[0x75 - 0x24];
    bool isStreet;            // 75
    char pad_0x76[0x100 - 0x76];

    void Reset();                                                    // 0x6421D0
    void AddKey(const cSC4BridgeKey_00623310 *k, int a, int b);               // 0x63D360
    void LoadExemplars(cIGZPersistResourceManager_00623310 *rm, const char *name, unsigned id, int n);   // 0x6437A0
    void SetOverride(unsigned id);                                   // 0x63F780
    void SetDefaultModel(unsigned id);                               // 0x63D460
    void Finish();                                                   // 0x63BF90
};
extern cSC4NetworkTypeInfo_00623310 gRoadBridge_00623310;   // 0xB452C8
extern cSC4NetworkTypeInfo_00623310 gOneWayRoadBridge_00623310;   // 0xB45D90
extern cSC4NetworkTypeInfo_00623310 gDirtRoadBridge_00623310;   // 0xB45EA4
extern cSC4NetworkTypeInfo_00623310 gRailBridge_00623310;   // 0xB453DC
extern cSC4NetworkTypeInfo_00623310 gLightRailBridge_00623310;   // 0xB45B68
extern cSC4NetworkTypeInfo_00623310 gMonorailBridge_00623310;   // 0xB45C7C
extern cSC4NetworkTypeInfo_00623310 gStreetBridge_00623310;   // 0xB45604
extern cSC4NetworkTypeInfo_00623310 gHighwayBridge_00623310;   // 0xB454F0
extern cSC4NetworkTypeInfo_00623310 gGroundHighwayBridge_00623310;   // 0xB45FB8
extern cSC4NetworkTypeInfo_00623310 gAvenueBridge_00623310;   // 0xB45940
extern cSC4NetworkTypeInfo_00623310 gPipeBridge_00623310;   // 0xB45718
extern cSC4NetworkTypeInfo_00623310 gSubwayBridge_00623310;   // 0xB45A54
extern cSC4NetworkTypeInfo_00623310 gTunnelInfo_00623310;   // 0xB4582C
extern const cSC4BridgeKey_00623310 k_00b0b418_00623310;
extern const cSC4BridgeKey_00623310 k_00b0b424_00623310;
extern const cSC4BridgeKey_00623310 k_00b0b430_00623310;
extern const cSC4BridgeKey_00623310 k_00b0b43c_00623310;
extern const cSC4BridgeKey_00623310 k_00b0b448_00623310;
extern const cSC4BridgeKey_00623310 k_00b0b454_00623310;
extern const cSC4BridgeKey_00623310 k_00b0b460_00623310;
extern const cSC4BridgeKey_00623310 k_00b0b46c_00623310;
extern const cSC4BridgeKey_00623310 k_00b0b478_00623310;
extern const cSC4BridgeKey_00623310 k_00b0b484_00623310;
extern const cSC4BridgeKey_00623310 k_00b0b490_00623310;
extern const cSC4BridgeKey_00623310 k_00b0b49c_00623310;
extern const cSC4BridgeKey_00623310 k_00b0b4a8_00623310;
extern const cSC4BridgeKey_00623310 k_00b0b4b4_00623310;
extern const cSC4BridgeKey_00623310 k_00b0b4c0_00623310;
extern const cSC4BridgeKey_00623310 k_00b0b4cc_00623310;
extern const cSC4BridgeKey_00623310 k_00b0b4d8_00623310;
extern const cSC4BridgeKey_00623310 k_00b0b4e4_00623310;
extern const cSC4BridgeKey_00623310 k_00b0b4f0_00623310;
extern const cSC4BridgeKey_00623310 k_00b0b4fc_00623310;
extern const cSC4BridgeKey_00623310 k_00b0b508_00623310;
extern const cSC4BridgeKey_00623310 k_00b0b514_00623310;
extern const cSC4BridgeKey_00623310 k_00b0b520_00623310;
extern const cSC4BridgeKey_00623310 k_00b0b52c_00623310;
void __cdecl LoadTileVerifiers_00623310(cIGZPersistResourceManager_00623310 *rm, const char *name);   // 0x63FAF0

#pragma code_seg(".text$00623310")
void __cdecl ReloadNetworkTypeInfo_00623310(cIGZPersistResourceManager_00623310 *rm)
{
    gRoadBridge_00623310.Reset();
    gRoadBridge_00623310.id8 = 0xa766c101;
    gRoadBridge_00623310.idC = 0x2821ed93;
    gRoadBridge_00623310.id10 = 0;
    gRoadBridge_00623310.id14 = 0xe17bb266;
    gRoadBridge_00623310.id18 = 0x49e13260;
    gRoadBridge_00623310.n1C = 1;
    gRoadBridge_00623310.n20 = 1;
    gRoadBridge_00623310.kind = 1;
    gRoadBridge_00623310.AddKey(&k_00b0b424_00623310, 0, 0);
    gRoadBridge_00623310.AddKey(&k_00b0b418_00623310, 0, 0);
    gRoadBridge_00623310.LoadExemplars(rm, "RoadBridgeExemplars", 0x1000, 1);
    gRoadBridge_00623310.SetOverride(0x8974f80f);
    gRoadBridge_00623310.SetDefaultModel(0x781214f);
    gRoadBridge_00623310.Finish();
    gOneWayRoadBridge_00623310.Reset();
    gOneWayRoadBridge_00623310.id8 = 0x2be08438;
    gOneWayRoadBridge_00623310.idC = 0xcbe084cb;
    gOneWayRoadBridge_00623310.id10 = 0;
    gOneWayRoadBridge_00623310.id14 = 0xabe091a8;
    gOneWayRoadBridge_00623310.id18 = 0;
    gOneWayRoadBridge_00623310.n1C = 1;
    gOneWayRoadBridge_00623310.n20 = 1;
    gOneWayRoadBridge_00623310.kind = 1;
    gOneWayRoadBridge_00623310.AddKey(&k_00b0b4e4_00623310, 0, 0);
    gOneWayRoadBridge_00623310.AddKey(&k_00b0b4d8_00623310, 0, 0);
    gOneWayRoadBridge_00623310.LoadExemplars(rm, "OneWayRoadBridgeExemplars", 0x100a, 1);
    gOneWayRoadBridge_00623310.SetOverride(0x8974f80f);
    gOneWayRoadBridge_00623310.SetDefaultModel(0x8bda0c2b);
    gOneWayRoadBridge_00623310.Finish();
    gDirtRoadBridge_00623310.Reset();
    gDirtRoadBridge_00623310.id8 = 0x4be08afb;
    gDirtRoadBridge_00623310.idC = 0x6be08658;
    gDirtRoadBridge_00623310.id10 = 0;
    gDirtRoadBridge_00623310.id14 = 0x4be091b2;
    gDirtRoadBridge_00623310.id18 = 0;
    gDirtRoadBridge_00623310.n1C = 1;
    gDirtRoadBridge_00623310.n20 = 1;
    gDirtRoadBridge_00623310.kind = 1;
    gDirtRoadBridge_00623310.AddKey(&k_00b0b4fc_00623310, 0, 0);
    gDirtRoadBridge_00623310.AddKey(&k_00b0b4f0_00623310, 0, 0);
    gDirtRoadBridge_00623310.LoadExemplars(rm, "DirtRoadBridgeExemplars", 0x100b, 1);
    gDirtRoadBridge_00623310.SetOverride(0x8974f80f);
    gDirtRoadBridge_00623310.SetDefaultModel(0xebe08cda);
    gDirtRoadBridge_00623310.Finish();
    gRailBridge_00623310.Reset();
    gRailBridge_00623310.id8 = 0xc8433ecb;
    gRailBridge_00623310.idC = 0xe8347989;
    gRailBridge_00623310.id10 = 0;
    gRailBridge_00623310.id14 = 0x217bb308;
    gRailBridge_00623310.id18 = 0;
    gRailBridge_00623310.n1C = 1;
    gRailBridge_00623310.n20 = 1;
    gRailBridge_00623310.kind = 2;
    gRailBridge_00623310.AddKey(&k_00b0b454_00623310, 0, 0);
    gRailBridge_00623310.AddKey(&k_00b0b448_00623310, 0, 0);
    gRailBridge_00623310.LoadExemplars(rm, "RailBridgeExemplars", 0x1001, 1);
    gRailBridge_00623310.SetOverride(0x8974f80f);
    gRailBridge_00623310.SetDefaultModel(0x814e612);
    gRailBridge_00623310.Finish();
    gLightRailBridge_00623310.Reset();
    gLightRailBridge_00623310.id8 = 0xb79e2e1;
    gLightRailBridge_00623310.idC = 0x2b79dffb;
    gLightRailBridge_00623310.id10 = 0;
    gLightRailBridge_00623310.id14 = 0xab79e761;
    gLightRailBridge_00623310.id18 = 0;
    gLightRailBridge_00623310.n1C = 1;
    gLightRailBridge_00623310.n20 = 1;
    gLightRailBridge_00623310.kind = 2;
    gLightRailBridge_00623310.AddKey(&k_00b0b4cc_00623310, 0, 0);
    gLightRailBridge_00623310.AddKey(&k_00b0b4c0_00623310, 0, 0);
    gLightRailBridge_00623310.LoadExemplars(rm, "LightRailBridgeExemplars", 0x1008, 1);
    gLightRailBridge_00623310.SetOverride(0x8974f80f);
    gLightRailBridge_00623310.SetDefaultModel(0xcb79e089);
    gLightRailBridge_00623310.Finish();
    gMonorailBridge_00623310.Reset();
    gMonorailBridge_00623310.id8 = 0xabe08433;
    gMonorailBridge_00623310.idC = 0xebe084c2;
    gMonorailBridge_00623310.id10 = 0;
    gMonorailBridge_00623310.id14 = 0xebe091b6;
    gMonorailBridge_00623310.id18 = 0;
    gMonorailBridge_00623310.n1C = 1;
    gMonorailBridge_00623310.n20 = 1;
    gMonorailBridge_00623310.kind = 2;
    gMonorailBridge_00623310.AddKey(&k_00b0b514_00623310, 0, 0);
    gMonorailBridge_00623310.AddKey(&k_00b0b508_00623310, 0, 0);
    gMonorailBridge_00623310.LoadExemplars(rm, "MonorailBridgeExemplars", 0x1009, 1);
    gMonorailBridge_00623310.SetOverride(0x8974f80f);
    gMonorailBridge_00623310.SetDefaultModel(0xebe08882);
    gMonorailBridge_00623310.Finish();
    gStreetBridge_00623310.Reset();
    gStreetBridge_00623310.id8 = 0x92a047d;
    gStreetBridge_00623310.idC = 0xa92a02ea;
    gStreetBridge_00623310.id10 = 0;
    gStreetBridge_00623310.id14 = 0x2a920bf9;
    gStreetBridge_00623310.id18 = 0;
    gStreetBridge_00623310.n1C = 1;
    gStreetBridge_00623310.n20 = 1;
    gStreetBridge_00623310.kind = 1;
    gStreetBridge_00623310.AddKey(&k_00b0b484_00623310, 0, 0);
    gStreetBridge_00623310.AddKey(&k_00b0b478_00623310, 0, 0);
    gStreetBridge_00623310.LoadExemplars(rm, "StreetBridgeExemplars", 0x1003, 1);
    gStreetBridge_00623310.SetOverride(0x8974f80f);
    gStreetBridge_00623310.SetDefaultModel(0x492a03a3);
    gStreetBridge_00623310.isStreet = 1;
    gStreetBridge_00623310.Finish();
    gHighwayBridge_00623310.Reset();
    gHighwayBridge_00623310.id8 = 0x8433f47;
    gHighwayBridge_00623310.idC = 0xa8434037;
    gHighwayBridge_00623310.id10 = 0;
    gHighwayBridge_00623310.id14 = 0x8bf30a8b;
    gHighwayBridge_00623310.id18 = 0;
    gHighwayBridge_00623310.n1C = 2;
    gHighwayBridge_00623310.n20 = 2;
    gHighwayBridge_00623310.kind = 0;
    gHighwayBridge_00623310.AddKey(&k_00b0b46c_00623310, 0, 0);
    gHighwayBridge_00623310.AddKey(&k_00b0b460_00623310, 0, 0);
    gHighwayBridge_00623310.LoadExemplars(rm, "HighwayBridgeExemplars", 0x1002, 2);
    gHighwayBridge_00623310.SetDefaultModel(0xa8433f6b);
    gHighwayBridge_00623310.Finish();
    gGroundHighwayBridge_00623310.Reset();
    gGroundHighwayBridge_00623310.id8 = 0x6be0843b;
    gGroundHighwayBridge_00623310.idC = 0xebe084d1;
    gGroundHighwayBridge_00623310.id10 = 0;
    gGroundHighwayBridge_00623310.id14 = 0x6be091b4;
    gGroundHighwayBridge_00623310.id18 = 0;
    gGroundHighwayBridge_00623310.n1C = 2;
    gGroundHighwayBridge_00623310.n20 = 2;
    gGroundHighwayBridge_00623310.kind = 0;
    gGroundHighwayBridge_00623310.AddKey(&k_00b0b52c_00623310, 0, 0);
    gGroundHighwayBridge_00623310.AddKey(&k_00b0b520_00623310, 0, 0);
    gGroundHighwayBridge_00623310.LoadExemplars(rm, "GroundHighwayBridgeExemplars", 0x100c, 2);
    gGroundHighwayBridge_00623310.SetDefaultModel(0xbe08c87);
    gGroundHighwayBridge_00623310.Finish();
    gAvenueBridge_00623310.Reset();
    gAvenueBridge_00623310.id8 = 0xb730a26;
    gAvenueBridge_00623310.idC = 0xcb730fac;
    gAvenueBridge_00623310.id10 = 0;
    gAvenueBridge_00623310.id14 = 0x6b730b83;
    gAvenueBridge_00623310.id18 = 0;
    gAvenueBridge_00623310.n1C = 2;
    gAvenueBridge_00623310.n20 = 2;
    gAvenueBridge_00623310.kind = 0;
    gAvenueBridge_00623310.AddKey(&k_00b0b4b4_00623310, 0, 0);
    gAvenueBridge_00623310.AddKey(&k_00b0b4a8_00623310, 0, 0);
    gAvenueBridge_00623310.LoadExemplars(rm, "AvenueBridgeExemplars", 0x1006, 2);
    gAvenueBridge_00623310.SetDefaultModel(0x2b730a17);
    gAvenueBridge_00623310.Finish();
    gPipeBridge_00623310.Reset();
    gPipeBridge_00623310.id8 = 0x9511847;
    gPipeBridge_00623310.idC = 0xa951171c;
    gPipeBridge_00623310.id10 = 0xf0;
    gPipeBridge_00623310.id14 = 0x82c2ff49;
    gPipeBridge_00623310.id18 = 0;
    gPipeBridge_00623310.n1C = 1;
    gPipeBridge_00623310.n20 = 1;
    gPipeBridge_00623310.kind = 1;
    gPipeBridge_00623310.AddKey(&k_00b0b43c_00623310, 0, 0);
    gPipeBridge_00623310.AddKey(&k_00b0b430_00623310, 0, 0);
    gPipeBridge_00623310.LoadExemplars(rm, "PipeBridgeExemplars", 0x1004, 1);
    gPipeBridge_00623310.SetDefaultModel(0x95117db);
    gPipeBridge_00623310.Finish();
    gSubwayBridge_00623310.Reset();
    gSubwayBridge_00623310.id8 = 0x8a15ee13;
    gSubwayBridge_00623310.idC = 0x8a15f3f2;
    gSubwayBridge_00623310.id10 = 0xf1;
    gSubwayBridge_00623310.id14 = 0xc17bb329;
    gSubwayBridge_00623310.id18 = 0;
    gSubwayBridge_00623310.n1C = 1;
    gSubwayBridge_00623310.n20 = 1;
    gSubwayBridge_00623310.kind = 1;
    gSubwayBridge_00623310.AddKey(&k_00b0b49c_00623310, 0, 0);
    gSubwayBridge_00623310.AddKey(&k_00b0b490_00623310, 0, 0);
    gSubwayBridge_00623310.LoadExemplars(rm, "SubwayBridgeExemplars", 0x1007, 1);
    gSubwayBridge_00623310.SetDefaultModel(0xa367ca7);
    gSubwayBridge_00623310.Finish();
    gTunnelInfo_00623310.Reset();
    gTunnelInfo_00623310.id8 = 0xa88e1592;
    gTunnelInfo_00623310.idC = 0x88e1962;
    gTunnelInfo_00623310.id10 = 0;
    gTunnelInfo_00623310.id14 = 0xa16f1463;
    gTunnelInfo_00623310.id18 = 0x69e13770;
    gTunnelInfo_00623310.n1C = 1;
    gTunnelInfo_00623310.n20 = 2;
    gTunnelInfo_00623310.kind = 0;
    gTunnelInfo_00623310.Finish();
    LoadTileVerifiers_00623310(rm, "TileVerifiers");
}
#pragma code_seg()
// submitted: noratheexplora
