struct G71_S_005DA680 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void W(int v); };
#pragma code_seg(".text$005DA680")
G71_S_005DA680 &__cdecl G71_005DA680(G71_S_005DA680 &s, const int (*m)[3])
{
	for (int i = 0; i < 3; i++)
		for (int j = 0; j < 3; j++)
			s.W(m[i][j]);
	return s;
}
#pragma code_seg()
