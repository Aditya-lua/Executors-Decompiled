// function: _INIT_42
// address: 0x24c770
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void _INIT_42(void)

{
  if ((DAT_00880df0 & 1) == 0) {
    DAT_00880df0 = 1;
    DAT_00880de8 = DAT_00882ae0 + 1;
    DAT_00882ae0 = DAT_00880de8;
  }
  return;
}

