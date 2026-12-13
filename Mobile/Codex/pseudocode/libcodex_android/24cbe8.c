// function: _INIT_64
// address: 0x24cbe8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void _INIT_64(void)

{
  if ((DAT_00880f50 & 1) == 0) {
    DAT_00880f50 = 1;
    DAT_00880f48 = DAT_00882ae0 + 1;
    DAT_00882ae0 = DAT_00880f48;
  }
  return;
}

