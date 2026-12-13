// function: _INIT_75
// address: 0x24ce24
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void _INIT_75(void)

{
  if ((DAT_00881000 & 1) == 0) {
    DAT_00881000 = 1;
    DAT_00880ff8 = DAT_00882ae0 + 1;
    DAT_00882ae0 = DAT_00880ff8;
  }
  return;
}

