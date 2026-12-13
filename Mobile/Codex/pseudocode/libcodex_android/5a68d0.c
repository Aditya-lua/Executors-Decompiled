// function: FUN_005a68d0
// address: 0x5a68d0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005a68d0(long param_1,long *param_2,ulong param_3,undefined1 *param_4)

{
  if (param_1 != 0) {
    if (0x180 < param_3) {
      *param_4 = 1;
      return;
    }
    if (*(int *)(param_1 + 8) != DAT_00880d58) {
      FUN_005a65e8(param_1,param_2,param_3 + 1);
      return;
    }
    if (*(long *)(param_1 + 0x20) == *param_2) {
      *(long *)param_2[2] = *(long *)param_2[2] + 1;
      return;
    }
  }
  return;
}

