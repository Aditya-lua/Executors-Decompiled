// function: FUN_0049b670
// address: 0x49b670
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0049b670(long param_1)

{
  int *piVar1;
  long lVar2;
  int *piVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar5 = DAT_008833b0;
  if ((param_1 != 0) && (DAT_008833b0 != 0)) {
    piVar1 = (int *)(DAT_008833b0 + 4);
    lVar6 = (long)*(short *)(DAT_008833b0 + 0x296c);
    lVar2 = DAT_008833b0 + 0x2970;
    piVar3 = (int *)(lVar2 + lVar6 * 8);
    if (*piVar3 == *piVar1) {
      sVar7 = *(short *)((long)piVar3 + 6) + 1;
    }
    else {
      iVar4 = (*(short *)(DAT_008833b0 + 0x296c) + 1) % 6;
      *(short *)(DAT_008833b0 + 0x296c) = (short)iVar4;
      sVar7 = 1;
      piVar3 = (int *)(lVar2 + (long)iVar4 * 8);
      lVar6 = (long)iVar4;
      *piVar3 = *piVar1;
      piVar3[1] = 0;
    }
    iVar4 = *(int *)(lVar5 + 0x2968);
    *(short *)(lVar2 + lVar6 * 8 + 6) = sVar7;
    *(int *)(lVar5 + 0x2968) = iVar4 + 1;
  }
  (*(code *)PTR_free_0087cbb8)(param_1,DAT_008833c0);
  return;
}

