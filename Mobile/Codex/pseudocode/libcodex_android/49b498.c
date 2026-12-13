// function: FUN_0049b498
// address: 0x49b498
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0049b498(char *param_1,ulong *param_2,char *param_3)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  size_t sVar5;
  size_t sVar6;
  int *piVar7;
  long lVar8;
  short sVar9;
  ulong __n;
  ulong uVar10;
  
  if (param_2 == (ulong *)0x0) {
    sVar5 = strlen(param_1);
    sVar6 = strlen(param_3);
    __n = sVar6 + 1;
    if (__n <= sVar5 + 1) goto LAB_0049b634;
  }
  else {
    uVar10 = *param_2;
    sVar5 = strlen(param_3);
    __n = sVar5 + 1;
    if (__n <= uVar10) goto LAB_0049b634;
  }
  lVar4 = DAT_008833b0;
  if ((param_1 != (char *)0x0) && (DAT_008833b0 != 0)) {
    piVar1 = (int *)(DAT_008833b0 + 4);
    lVar8 = (long)*(short *)(DAT_008833b0 + 0x296c);
    lVar2 = DAT_008833b0 + 0x2970;
    piVar7 = (int *)(lVar2 + lVar8 * 8);
    if (*piVar7 == *piVar1) {
      sVar9 = *(short *)((long)piVar7 + 6) + 1;
    }
    else {
      iVar3 = (*(short *)(DAT_008833b0 + 0x296c) + 1) % 6;
      *(short *)(DAT_008833b0 + 0x296c) = (short)iVar3;
      sVar9 = 1;
      piVar7 = (int *)(lVar2 + (long)iVar3 * 8);
      lVar8 = (long)iVar3;
      *piVar7 = *piVar1;
      piVar7[1] = 0;
    }
    iVar3 = *(int *)(lVar4 + 0x2968);
    *(short *)(lVar2 + lVar8 * 8 + 6) = sVar9;
    *(int *)(lVar4 + 0x2968) = iVar3 + 1;
  }
  (*(code *)PTR_free_0087cbb8)(param_1,DAT_008833c0);
  param_1 = (char *)(*(code *)PTR_malloc_0087cbb0)(__n,DAT_008833c0);
  lVar4 = DAT_008833b0;
  if (DAT_008833b0 != 0) {
    piVar1 = (int *)(DAT_008833b0 + 4);
    lVar2 = DAT_008833b0 + 0x2970;
    piVar7 = (int *)(lVar2 + (long)*(short *)(DAT_008833b0 + 0x296c) * 8);
    if (*piVar7 != *piVar1) {
      iVar3 = (*(short *)(DAT_008833b0 + 0x296c) + 1) % 6;
      *(short *)(DAT_008833b0 + 0x296c) = (short)iVar3;
      piVar7 = (int *)(lVar2 + (long)iVar3 * 8);
      *piVar7 = *piVar1;
      piVar7[1] = 0;
    }
    if (__n == 0xffffffffffffffff) {
      iVar3 = *(int *)(lVar4 + 0x2968);
      *(short *)((long)piVar7 + 6) = *(short *)((long)piVar7 + 6) + 1;
      *(int *)(lVar4 + 0x2968) = iVar3 + 1;
    }
    else {
      iVar3 = *(int *)(lVar4 + 0x2964);
      *(short *)(piVar7 + 1) = (short)piVar7[1] + 1;
      *(int *)(lVar4 + 0x2964) = iVar3 + 1;
    }
  }
  if (param_2 != (ulong *)0x0) {
    *param_2 = __n;
  }
LAB_0049b634:
  memcpy(param_1,param_3,__n);
  return;
}

