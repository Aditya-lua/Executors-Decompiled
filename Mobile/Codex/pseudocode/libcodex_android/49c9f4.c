// function: FUN_0049c9f4
// address: 0x49c9f4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0049c9f4(int *param_1,int param_2)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  void *__dest;
  long lVar5;
  void *__src;
  int *piVar6;
  long lVar7;
  short sVar8;
  
  if (param_2 <= param_1[1]) {
    return;
  }
  __dest = (void *)(*(code *)PTR_malloc_0087cbb0)((long)param_2,DAT_008833c0);
  lVar4 = DAT_008833b0;
  if (DAT_008833b0 != 0) {
    piVar1 = (int *)(DAT_008833b0 + 4);
    lVar5 = DAT_008833b0 + 0x2970;
    piVar6 = (int *)(lVar5 + (long)*(short *)(DAT_008833b0 + 0x296c) * 8);
    if (*piVar6 != *piVar1) {
      iVar3 = (*(short *)(DAT_008833b0 + 0x296c) + 1) % 6;
      *(short *)(DAT_008833b0 + 0x296c) = (short)iVar3;
      piVar6 = (int *)(lVar5 + (long)iVar3 * 8);
      *piVar6 = *piVar1;
      piVar6[1] = 0;
    }
    if (param_2 == -1) {
      iVar3 = *(int *)(lVar4 + 0x2968);
      *(short *)((long)piVar6 + 6) = *(short *)((long)piVar6 + 6) + 1;
      *(int *)(lVar4 + 0x2968) = iVar3 + 1;
      __src = *(void **)(param_1 + 2);
      goto joined_r0x0049cabc;
    }
    iVar3 = *(int *)(lVar4 + 0x2964);
    *(short *)(piVar6 + 1) = (short)piVar6[1] + 1;
    *(int *)(lVar4 + 0x2964) = iVar3 + 1;
  }
  __src = *(void **)(param_1 + 2);
joined_r0x0049cabc:
  if (__src != (void *)0x0) {
    memcpy(__dest,__src,(long)*param_1);
    lVar4 = DAT_008833b0;
    lVar5 = *(long *)(param_1 + 2);
    if ((lVar5 != 0) && (DAT_008833b0 != 0)) {
      piVar1 = (int *)(DAT_008833b0 + 4);
      lVar7 = (long)*(short *)(DAT_008833b0 + 0x296c);
      lVar2 = DAT_008833b0 + 0x2970;
      piVar6 = (int *)(lVar2 + lVar7 * 8);
      if (*piVar6 == *piVar1) {
        sVar8 = *(short *)((long)piVar6 + 6) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_008833b0 + 0x296c) + 1) % 6;
        *(short *)(DAT_008833b0 + 0x296c) = (short)iVar3;
        sVar8 = 1;
        piVar6 = (int *)(lVar2 + (long)iVar3 * 8);
        lVar7 = (long)iVar3;
        *piVar6 = *piVar1;
        piVar6[1] = 0;
      }
      iVar3 = *(int *)(lVar4 + 0x2968);
      *(short *)(lVar2 + lVar7 * 8 + 6) = sVar8;
      *(int *)(lVar4 + 0x2968) = iVar3 + 1;
    }
    (*(code *)PTR_free_0087cbb8)(lVar5,DAT_008833c0);
  }
  *(void **)(param_1 + 2) = __dest;
  param_1[1] = param_2;
  return;
}

