// function: FUN_005a8808
// address: 0x5a8808
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005a8808(long param_1,undefined8 *param_2,ulong param_3,undefined1 *param_4)

{
  long lVar1;
  
  if (param_1 != 0) {
    if (param_3 < 0x181) {
      if (*(int *)(param_1 + 8) != DAT_00880d58) {
        FUN_005a84ec(param_1,param_2,param_3 + 1);
        return;
      }
      if ((*(long *)(param_1 + 0x20) != 0) &&
         (lVar1 = FUN_005a8898(*param_2,(long *)(param_1 + 0x20)), lVar1 != 0)) {
        *(undefined1 *)param_2[1] = 1;
        return;
      }
    }
    else {
      *param_4 = 1;
    }
  }
  return;
}

