// function: FUN_005a429c
// address: 0x5a429c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_005a429c(long param_1,long param_2,long *param_3)

{
  long lVar1;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 8) != DAT_00880ee8)) {
    *param_3 = 0;
    return false;
  }
  lVar1 = *(long *)(param_1 + 0x28);
  *param_3 = param_1;
  if (((lVar1 == 1) && (*(long *)(param_1 + 0x38) == 1)) &&
     (lVar1 = **(long **)(param_1 + 0x20), lVar1 != 0)) {
    while (*(int *)(lVar1 + 8) == DAT_00880d08) {
      lVar1 = *(long *)(lVar1 + 0x20);
      if (lVar1 == 0) {
        return false;
      }
    }
    if (*(int *)(lVar1 + 8) == DAT_00880d58) {
      return *(long *)(lVar1 + 0x20) != 0 && (param_2 == 0 || *(long *)(lVar1 + 0x20) == param_2);
    }
  }
  return false;
}

