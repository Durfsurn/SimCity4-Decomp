extern const float DAT_00a81054;
struct G105_A_007365E0 { char pad_0xad[0x2c]; unsigned id;  };
struct G105_B_007365E0 { unsigned pad0; unsigned id; char pad_0x8[0x24 - 8]; };
struct G105_C_007365E0 { char pad_0xad[0x9c]; float alpha; char pad_0xa0[0xb4 - 0xa0]; };
struct G105_M_007365E0 {
	char pad_0xad[0x98];
	G105_C_007365E0* c;
	char pad_0x9c[0xac - 0x9c];
	G105_A_007365E0* a;
	char pad_0xb0[0xc0 - 0xb0];
	G105_B_007365E0* b;
	float GetAlpha(unsigned id);
};
#pragma code_seg(".text$007365E0")
float G105_M_007365E0::GetAlpha(unsigned id)
{
	if (id == 0xffffffff) return DAT_00a81054;
	if (id >> 31) {
		id = a[id & 0x7fffffff].id;
		if (id >> 31)
			id = b[id & 0x7fffffff].id;
	}
	return c[id].alpha;
}
#pragma code_seg()
