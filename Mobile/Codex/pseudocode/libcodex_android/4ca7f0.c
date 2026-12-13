// function: FUN_004ca7f0
// address: 0x4ca7f0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004ca7f0(int *param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  void *__dest;
  long lVar5;
  long lVar6;
  long lVar7;
  short sVar8;
  
  if (param_1[1] < (int)param_2) {
    __dest = (void *)(*(code *)PTR_malloc_0087cbb0)
                               (-(ulong)(param_2 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_2 << 2
                                ,DAT_008833c0);
    lVar4 = DAT_008833b0;
    if (DAT_008833b0 != 0) {
      piVar1 = (int *)(DAT_008833b0 + 4);
      lVar6 = (long)*(short *)(DAT_008833b0 + 0x296c);
      lVar5 = DAT_008833b0 + 0x2970;
      piVar2 = (int *)(lVar5 + lVar6 * 8);
      if (*piVar2 == *piVar1) {
        sVar8 = (short)piVar2[1] + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_008833b0 + 0x296c) + 1) % 6;
        *(short *)(DAT_008833b0 + 0x296c) = (short)iVar3;
        sVar8 = 1;
        piVar2 = (int *)(lVar5 + (long)iVar3 * 8);
        lVar6 = (long)iVar3;
        *piVar2 = *piVar1;
        piVar2[1] = 0;
      }
      iVar3 = *(int *)(lVar4 + 0x2964);
      *(short *)(lVar5 + lVar6 * 8 + 4) = sVar8;
      *(int *)(lVar4 + 0x2964) = iVar3 + 1;
    }
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(__dest,*(void **)(param_1 + 2),(long)*param_1 << 2);
      lVar4 = DAT_008833b0;
      lVar5 = *(long *)(param_1 + 2);
      if ((lVar5 != 0) && (DAT_008833b0 != 0)) {
        piVar1 = (int *)(DAT_008833b0 + 4);
        lVar7 = (long)*(short *)(DAT_008833b0 + 0x296c);
        lVar6 = DAT_008833b0 + 0x2970;
        piVar2 = (int *)(lVar6 + lVar7 * 8);
        if (*piVar2 == *piVar1) {
          sVar8 = *(short *)((long)piVar2 + 6) + 1;
        }
        else {
          iVar3 = (*(short *)(DAT_008833b0 + 0x296c) + 1) % 6;
          *(short *)(DAT_008833b0 + 0x296c) = (short)iVar3;
          sVar8 = 1;
          piVar2 = (int *)(lVar6 + (long)iVar3 * 8);
          lVar7 = (long)iVar3;
          *piVar2 = *piVar1;
          piVar2[1] = 0;
        }
        iVar3 = *(int *)(lVar4 + 0x2968);
        *(short *)(lVar6 + lVar7 * 8 + 6) = sVar8;
        *(int *)(lVar4 + 0x2968) = iVar3 + 1;
      }
      (*(code *)PTR_free_0087cbb8)(lVar5,DAT_008833c0);
    }
    *(void **)(param_1 + 2) = __dest;
    param_1[1] = param_2;
  }
  return;
}

