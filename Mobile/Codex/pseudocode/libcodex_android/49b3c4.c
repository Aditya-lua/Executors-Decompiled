// function: FUN_0049b3c4
// address: 0x49b3c4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0049b3c4(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  
  (*(code *)PTR_malloc_0087cbb0)(param_1,DAT_008833c0);
  lVar4 = DAT_008833b0;
  if (DAT_008833b0 != 0) {
    piVar1 = (int *)(DAT_008833b0 + 4);
    lVar2 = DAT_008833b0 + 0x2970;
    piVar5 = (int *)(lVar2 + (long)*(short *)(DAT_008833b0 + 0x296c) * 8);
    if (*piVar5 != *piVar1) {
      iVar3 = (*(short *)(DAT_008833b0 + 0x296c) + 1) % 6;
      *(short *)(DAT_008833b0 + 0x296c) = (short)iVar3;
      piVar5 = (int *)(lVar2 + (long)iVar3 * 8);
      *piVar5 = *piVar1;
      piVar5[1] = 0;
    }
    if (param_1 == -1) {
      iVar3 = *(int *)(lVar4 + 0x2968);
      *(short *)((long)piVar5 + 6) = *(short *)((long)piVar5 + 6) + 1;
      *(int *)(lVar4 + 0x2968) = iVar3 + 1;
      return;
    }
    iVar3 = *(int *)(lVar4 + 0x2964);
    *(short *)(piVar5 + 1) = (short)piVar5[1] + 1;
    *(int *)(lVar4 + 0x2964) = iVar3 + 1;
  }
  return;
}

