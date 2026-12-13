// function: FUN_0083766c
// address: 0x83766c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_0083766c(long *param_1,long *param_2)

{
  long lVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  long *local_38;
  long ***local_30;
  long **local_28;
  
  lVar4 = *param_1;
  if (*param_2 != -1) {
    local_28 = &local_38;
    local_30 = &local_28;
    local_38 = param_2;
    FUN_0081791c(param_2,&local_30,&LAB_0083c9f4);
  }
  lVar1 = *(long *)(lVar4 + 0x10);
  uVar3 = (long)(int)param_2[1] - 1;
  if (uVar3 < (ulong)(*(long *)(lVar4 + 0x18) - lVar1 >> 3)) {
    bVar2 = *(long *)(lVar1 + uVar3 * 8) != 0;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}

