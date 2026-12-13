// function: FUN_005b6330
// address: 0x5b6330
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005b6330(undefined8 param_1,long param_2,undefined8 param_3,uint param_4)

{
  long lVar1;
  
  if ((((param_2 == 0) || (*(int *)(param_2 + 8) != DAT_00880d08)) ||
      (lVar1 = *(long *)(param_2 + 0x20), lVar1 == 0)) ||
     ((*(int *)(lVar1 + 8) != DAT_00880d88 && (*(int *)(lVar1 + 8) != DAT_00880d78)))) {
    lVar1 = param_2;
  }
  FUN_005b6a58(param_1,lVar1,param_3,param_4 & 1);
  return;
}

