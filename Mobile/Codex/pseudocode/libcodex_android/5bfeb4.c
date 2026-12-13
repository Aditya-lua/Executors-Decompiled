// function: FUN_005bfeb4
// address: 0x5bfeb4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined4 FUN_005bfeb4(uint param_1)

{
  if (param_1 < 0x10) {
    return *(undefined4 *)(&DAT_00174ac0 + (ulong)param_1 * 4);
  }
  return 0;
}

