// flags: o1
typedef unsigned int uint32_t; typedef unsigned short uint16_t;
struct h6MapB78_00897FED { h6MapB78_00897FED(); int x[4]; };
struct S20 { uint16_t a; uint32_t b; S20() : a(10), b(0) {} };
struct h6Ctx_00897FED {
	uint32_t f0_00897FED, f4_00897FED, f8_00897FED, fc_00897FED, f10, f14, f18_00897FED, f1c_00897FED;
	S20 s;
	h6MapB78_00897FED m28;
	h6Ctx_00897FED();
};
#pragma code_seg(".text$00897FED")
h6Ctx_00897FED::h6Ctx_00897FED() : f0_00897FED(0), f4_00897FED(0), f8_00897FED(0), fc_00897FED(0), f10(0), f14(0), f18_00897FED(0), f1c_00897FED(0) {}
#pragma code_seg()
// submitted: noratheexplora
