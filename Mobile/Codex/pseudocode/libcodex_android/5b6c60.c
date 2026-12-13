// function: FUN_005b6c60
// address: 0x5b6c60
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined * FUN_005b6c60(uint param_1)

{
  if (param_1 < 8) {
    return &DAT_00174aa0 + *(int *)(&DAT_00174aa0 + (ulong)param_1 * 4);
  }
  return &DAT_0015402a;
}

