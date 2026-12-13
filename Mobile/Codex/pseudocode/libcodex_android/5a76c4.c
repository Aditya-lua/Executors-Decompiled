// function: FUN_005a76c4
// address: 0x5a76c4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005a76c4(long param_1,undefined8 param_2,ulong param_3,undefined1 *param_4)

{
  if (param_1 != 0) {
    if (0x180 < param_3) {
      *param_4 = 1;
      return;
    }
    if (*(int *)(param_1 + 8) != DAT_00880d58) {
      FUN_005a6930(param_1,param_2,param_3 + 1);
      return;
    }
  }
  return;
}

