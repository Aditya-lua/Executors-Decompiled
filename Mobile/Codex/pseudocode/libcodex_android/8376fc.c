// function: FUN_008376fc
// address: 0x8376fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_008376fc(long *param_1,long *param_2)

{
  long lVar1;
  void *__ptr;
  ulong uVar2;
  long lVar3;
  long *local_38;
  long ***local_30;
  long **local_28;
  
  lVar3 = *param_1;
  local_38 = param_2;
  if (*param_2 != -1) {
    local_28 = &local_38;
    local_30 = &local_28;
    FUN_0081791c(param_2,&local_30,&LAB_0083c9f4);
  }
  lVar1 = *(long *)(lVar3 + 0x10);
  uVar2 = (long)(int)param_2[1] - 1;
  if ((uVar2 < (ulong)(*(long *)(lVar3 + 0x18) - lVar1 >> 3)) && (*(long *)(lVar1 + uVar2 * 8) != 0)
     ) {
    return;
  }
  __ptr = (void *)FUN_0082012c();
  thunk_FUN_0081a3b4();
  free(__ptr);
  return;
}

