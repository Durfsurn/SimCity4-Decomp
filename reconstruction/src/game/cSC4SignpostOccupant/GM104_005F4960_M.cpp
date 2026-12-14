struct G104T_005F4960 { char pad_0xad[0xad]; bool flip; char pad_u1[2]; unsigned timer; void F(unsigned d); };
#pragma code_seg(".text$005F4960")
void G104T_005F4960::F(unsigned d)
{
    timer += d;
    if (timer >= 500) {
        flip = !flip;
        timer = 0;
    }
}
#pragma code_seg()
