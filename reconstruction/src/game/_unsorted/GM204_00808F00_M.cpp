struct G204R_00808F00 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual bool V6c(void*, unsigned); };
struct G204H_00808F00 { char id[4]; unsigned size; unsigned a, b; };
void* G204_New_005E55E0(unsigned);
void G204_Del_005E5620(void*);
struct G204F_00808F00 { G204H_00808F00* data; char* cur; char* end; bool Parse_00808CE0(int); bool Open(G204R_00808F00* s); };
#pragma code_seg(".text$00808F00")
bool G204F_00808F00::Open(G204R_00808F00* s)
{
	G204H_00808F00 h;
	if (s && !data) {
		if (s->V6c(&h, 16) && h.id[0] == 'S' && h.id[1] == 'H' && h.id[2] == 'P' && h.id[3] == 'I') {
			data = (G204H_00808F00*)G204_New_005E55E0(h.size);
			if (data) {
				cur = (char*)data;
				*data = h;
				if (!s->V6c((char*)data + 16, h.size - 16)) {
					G204_Del_005E5620(data);
					data = 0;
					return false;
				}
				end = cur + 16;
				if (Parse_00808CE0(0)) return true;
			}
		}
	}
	return false;
}
#pragma code_seg()
