// function: _INIT_128
// address: 0x43ba24
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void _INIT_128(void)

{
  if ((DAT_00882c68 & 1) == 0) {
    DAT_00882c68 = 1;
    DAT_00882af0 = DAT_00882af0 + 1;
    DAT_00882c60 = DAT_00882af0;
  }
  return;
}

