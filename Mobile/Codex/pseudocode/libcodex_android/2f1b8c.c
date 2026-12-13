// function: FUN_002f1b8c
// address: 0x2f1b8c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_002f1b8c(long param_1,byte *param_2,byte *param_3)

{
  uint uVar1;
  
  if (param_2 == param_3) {
    return param_2;
  }
  uVar1 = *param_2 - 0x24;
  if (uVar1 < 0x3b) {
    if ((1L << ((ulong)uVar1 & 0x3f) & 0x5800000080004d1U) != 0) {
      return param_2;
    }
    if ((ulong)uVar1 == 5) {
      if (*(int *)(param_1 + 0x24) == 0) {
        FUN_002e9328(param_1,0x29);
        return param_2 + 1;
      }
      return param_2;
    }
  }
  if (*param_2 - 0x7b < 2) {
    return param_2;
  }
  FUN_002e9328();
  return param_2 + 1;
}

