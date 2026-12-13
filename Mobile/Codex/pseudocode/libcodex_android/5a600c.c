// function: FUN_005a600c
// address: 0x5a600c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005a600c(long param_1,undefined8 param_2,ulong param_3)

{
  if (((param_1 == 0) || (0x180 < param_3)) || (*(int *)(param_1 + 8) == DAT_00880d58)) {
    return;
  }
  FUN_005a5714(param_1,param_2,param_3 + 1);
  return;
}

