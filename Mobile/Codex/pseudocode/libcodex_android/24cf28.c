// function: _INIT_80
// address: 0x24cf28
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void _INIT_80(void)

{
  if ((DAT_00881050 & 1) == 0) {
    DAT_00881050 = 1;
    DAT_00881048 = DAT_00882ae0 + 1;
    DAT_00882ae0 = DAT_00881048;
  }
  return;
}

