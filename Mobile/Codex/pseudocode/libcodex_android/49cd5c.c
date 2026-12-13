// function: FUN_0049cd5c
// address: 0x49cd5c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0049cd5c(int *param_1,long param_2,int param_3,int param_4)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 != param_4) {
    if ((param_1[4] == 0) || (*(char *)(param_2 + param_1[4] + -1) == '\n')) {
      iVar2 = *param_1;
      if (iVar2 == param_1[1]) {
        if (iVar2 == 0) {
          iVar3 = 8;
        }
        else {
          iVar3 = iVar2 + iVar2 / 2;
        }
        if (iVar3 <= iVar2 + 1) {
          iVar3 = iVar2 + 1;
        }
        FUN_004cab20(param_1,iVar3);
        iVar2 = *param_1;
      }
      *(int *)(*(long *)(param_1 + 2) + (long)iVar2 * 4) = param_1[4];
      *param_1 = *param_1 + 1;
    }
    pvVar1 = (void *)(param_2 + param_3);
    while (pvVar1 = memchr(pvVar1,10,(param_2 + param_4) - (long)pvVar1), pvVar1 != (void *)0x0) {
      pvVar1 = (void *)((long)pvVar1 + 1);
      if (pvVar1 < (void *)(param_2 + param_4)) {
        iVar2 = *param_1;
        if (iVar2 == param_1[1]) {
          if (iVar2 == 0) {
            iVar3 = 8;
          }
          else {
            iVar3 = iVar2 + iVar2 / 2;
          }
          if (iVar3 <= iVar2 + 1) {
            iVar3 = iVar2 + 1;
          }
          FUN_004cab20(param_1,iVar3);
          iVar2 = *param_1;
        }
        *(int *)(*(long *)(param_1 + 2) + (long)iVar2 * 4) = (int)pvVar1 - (int)param_2;
        *param_1 = *param_1 + 1;
      }
    }
    iVar2 = param_1[4];
    if (param_1[4] <= param_4) {
      iVar2 = param_4;
    }
    param_1[4] = iVar2;
  }
  return;
}

