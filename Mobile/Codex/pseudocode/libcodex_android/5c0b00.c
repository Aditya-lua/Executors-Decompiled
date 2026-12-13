// function: FUN_005c0b00
// address: 0x5c0b00
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined * FUN_005c0b00(uint param_1)

{
  if (param_1 < 0x10) {
    return &DAT_00174b00 + *(int *)(&DAT_00174b00 + (ulong)param_1 * 4);
  }
  return &DAT_0014be31;
}

