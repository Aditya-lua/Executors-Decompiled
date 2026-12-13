// function: FUN_00860828
// address: 0x860828
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


char * FUN_00860828(int param_1)

{
  if (param_1 + 2U < 0x62) {
    return &DAT_00196f2c + *(int *)(&DAT_00196f2c + (ulong)(param_1 + 2U) * 4);
  }
  return "unknown register";
}

