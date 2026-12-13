// function: FUN_00778cd8
// address: 0x778cd8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_00778cd8(long param_1)

{
  if (*(char *)(param_1 + 0xe8) == '\x01') {
    FUN_005f20e4();
    return param_1;
  }
  FUN_005dad10();
  *(undefined1 *)(param_1 + 0xe8) = 1;
  return param_1;
}

