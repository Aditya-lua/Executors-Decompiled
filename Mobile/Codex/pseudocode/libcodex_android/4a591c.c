// function: FUN_004a591c
// address: 0x4a591c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004a591c(long param_1)

{
  int *piVar1;
  long lVar2;
  int *piVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  short sVar8;
  
  lVar5 = DAT_008833b0;
  lVar6 = *(long *)(param_1 + 0xf8);
  if (lVar6 != 0) {
    if (DAT_008833b0 != 0) {
      piVar1 = (int *)(DAT_008833b0 + 4);
      lVar7 = (long)*(short *)(DAT_008833b0 + 0x296c);
      lVar2 = DAT_008833b0 + 0x2970;
      piVar3 = (int *)(lVar2 + lVar7 * 8);
      if (*piVar3 == *piVar1) {
        sVar8 = *(short *)((long)piVar3 + 6) + 1;
      }
      else {
        iVar4 = (*(short *)(DAT_008833b0 + 0x296c) + 1) % 6;
        *(short *)(DAT_008833b0 + 0x296c) = (short)iVar4;
        sVar8 = 1;
        piVar3 = (int *)(lVar2 + (long)iVar4 * 8);
        lVar7 = (long)iVar4;
        *piVar3 = *piVar1;
        piVar3[1] = 0;
      }
      iVar4 = *(int *)(lVar5 + 0x2968);
      *(short *)(lVar2 + lVar7 * 8 + 6) = sVar8;
      *(int *)(lVar5 + 0x2968) = iVar4 + 1;
    }
                    /* try { // try from 004a59d0 to 004a59d3 has its CatchHandler @ 004a5b14 */
    (*(code *)PTR_free_0087cbb8)(lVar6,DAT_008833c0);
  }
  lVar5 = DAT_008833b0;
  lVar6 = *(long *)(param_1 + 0xe8);
  if (lVar6 != 0) {
    if (DAT_008833b0 != 0) {
      piVar1 = (int *)(DAT_008833b0 + 4);
      lVar7 = (long)*(short *)(DAT_008833b0 + 0x296c);
      lVar2 = DAT_008833b0 + 0x2970;
      piVar3 = (int *)(lVar2 + lVar7 * 8);
      if (*piVar3 == *piVar1) {
        sVar8 = *(short *)((long)piVar3 + 6) + 1;
      }
      else {
        iVar4 = (*(short *)(DAT_008833b0 + 0x296c) + 1) % 6;
        *(short *)(DAT_008833b0 + 0x296c) = (short)iVar4;
        sVar8 = 1;
        piVar3 = (int *)(lVar2 + (long)iVar4 * 8);
        lVar7 = (long)iVar4;
        *piVar3 = *piVar1;
        piVar3[1] = 0;
      }
      iVar4 = *(int *)(lVar5 + 0x2968);
      *(short *)(lVar2 + lVar7 * 8 + 6) = sVar8;
      *(int *)(lVar5 + 0x2968) = iVar4 + 1;
    }
                    /* try { // try from 004a5a64 to 004a5a67 has its CatchHandler @ 004a5b10 */
    (*(code *)PTR_free_0087cbb8)(lVar6,DAT_008833c0);
  }
  lVar5 = DAT_008833b0;
  lVar6 = *(long *)(param_1 + 0xa0);
  if (lVar6 != 0) {
    if (DAT_008833b0 != 0) {
      piVar1 = (int *)(DAT_008833b0 + 4);
      lVar7 = (long)*(short *)(DAT_008833b0 + 0x296c);
      lVar2 = DAT_008833b0 + 0x2970;
      piVar3 = (int *)(lVar2 + lVar7 * 8);
      if (*piVar3 == *piVar1) {
        sVar8 = *(short *)((long)piVar3 + 6) + 1;
      }
      else {
        iVar4 = (*(short *)(DAT_008833b0 + 0x296c) + 1) % 6;
        *(short *)(DAT_008833b0 + 0x296c) = (short)iVar4;
        sVar8 = 1;
        piVar3 = (int *)(lVar2 + (long)iVar4 * 8);
        lVar7 = (long)iVar4;
        *piVar3 = *piVar1;
        piVar3[1] = 0;
      }
      iVar4 = *(int *)(lVar5 + 0x2968);
      *(short *)(lVar2 + lVar7 * 8 + 6) = sVar8;
      *(int *)(lVar5 + 0x2968) = iVar4 + 1;
    }
                    /* try { // try from 004a5af8 to 004a5afb has its CatchHandler @ 004a5b0c */
    (*(code *)PTR_free_0087cbb8)(lVar6,DAT_008833c0);
  }
  return;
}

