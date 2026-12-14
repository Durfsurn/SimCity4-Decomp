// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
typedef void (__cdecl *VoicePitchFn)(int handle, int pitch, int tune);
struct MidiChannel_0086D890 { char pad_0xad[0x18]; unsigned short pitch; short tune; char pad_0x1c[0x80 - 0x1c]; };
struct MidiDriver_0086D890 { char pad_0xad[0xac]; int handle; char pad_0xb0[0xe8 - 0xb0]; VoicePitchFn set_pitch; char pad_0xec[0x104 - 0xec]; };
extern MidiChannel_0086D890 *g_channels_B50AE4_0086D890;
extern MidiDriver_0086D890 *g_drivers_B50900_0086D890;
#pragma code_seg(".text$0086D890")
void __cdecl UpdatePitch_0086D890_0086D890(int ch)
{
    MidiChannel_0086D890 *c = &g_channels_B50AE4_0086D890[ch];
    MidiDriver_0086D890 *d = &g_drivers_B50900_0086D890[ch];
    d->set_pitch(d->handle, c->pitch, c->tune);
}
#pragma code_seg()
// submitted: wave5-b; model claude-opus-5-5
