// function: FUN_0033bab0
// address: 0x33bab0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0033bab0(long *param_1)

{
  if (((*param_1 != 0) && (DAT_00881188 != 0)) &&
     (*(long *)(DAT_00881188 + 0x2159aa0) == -0x6fff40c56418403 &&
      *(long *)(DAT_00881188 + 0x2159aa8) == -0x6bffff76efffc03)) {
                    /* try { // try from 0033bb08 to 0033bb0b has its CatchHandler @ 0033bb14 */
    (*(code *)(DAT_00881188 + 0x2159aa0))();
  }
  return;
}

