// function: _INIT_32
// address: 0x24c568
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void _INIT_32(void)

{
  if ((DAT_00880d50 & 1) == 0) {
    DAT_00880d50 = 1;
    DAT_00880d48 = DAT_00882ae0 + 1;
    DAT_00882ae0 = DAT_00880d48;
  }
  return;
}

