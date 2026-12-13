// function: FUN_004a5918
// address: 0x4a5918
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004a5918(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  short sVar9;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a590c with catch @ 004a5918
                        */
  lVar5 = FUN_002446c0();
  lVar4 = DAT_008833b0;
  lVar6 = *(long *)(lVar5 + 0xf8);
  if (lVar6 != 0) {
    if (DAT_008833b0 != 0) {
      piVar1 = (int *)(DAT_008833b0 + 4);
      lVar7 = (long)*(short *)(DAT_008833b0 + 0x296c);
      lVar8 = DAT_008833b0 + 0x2970;
      piVar2 = (int *)(lVar8 + lVar7 * 8);
      if (*piVar2 == *piVar1) {
        sVar9 = *(short *)((long)piVar2 + 6) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_008833b0 + 0x296c) + 1) % 6;
        *(short *)(DAT_008833b0 + 0x296c) = (short)iVar3;
        sVar9 = 1;
        piVar2 = (int *)(lVar8 + (long)iVar3 * 8);
        lVar7 = (long)iVar3;
        *piVar2 = *piVar1;
        piVar2[1] = 0;
      }
      iVar3 = *(int *)(lVar4 + 0x2968);
      *(short *)(lVar8 + lVar7 * 8 + 6) = sVar9;
      *(int *)(lVar4 + 0x2968) = iVar3 + 1;
    }
    (*(code *)PTR_free_0087cbb8)(lVar6,DAT_008833c0);
  }
  lVar4 = DAT_008833b0;
  lVar6 = *(long *)(lVar5 + 0xe8);
  if (lVar6 != 0) {
    if (DAT_008833b0 != 0) {
      piVar1 = (int *)(DAT_008833b0 + 4);
      lVar7 = (long)*(short *)(DAT_008833b0 + 0x296c);
      lVar8 = DAT_008833b0 + 0x2970;
      piVar2 = (int *)(lVar8 + lVar7 * 8);
      if (*piVar2 == *piVar1) {
        sVar9 = *(short *)((long)piVar2 + 6) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_008833b0 + 0x296c) + 1) % 6;
        *(short *)(DAT_008833b0 + 0x296c) = (short)iVar3;
        sVar9 = 1;
        piVar2 = (int *)(lVar8 + (long)iVar3 * 8);
        lVar7 = (long)iVar3;
        *piVar2 = *piVar1;
        piVar2[1] = 0;
      }
      iVar3 = *(int *)(lVar4 + 0x2968);
      *(short *)(lVar8 + lVar7 * 8 + 6) = sVar9;
      *(int *)(lVar4 + 0x2968) = iVar3 + 1;
    }
    (*(code *)PTR_free_0087cbb8)(lVar6,DAT_008833c0);
  }
  lVar4 = DAT_008833b0;
  lVar5 = *(long *)(lVar5 + 0xa0);
  if (lVar5 != 0) {
    if (DAT_008833b0 != 0) {
      piVar1 = (int *)(DAT_008833b0 + 4);
      lVar8 = (long)*(short *)(DAT_008833b0 + 0x296c);
      lVar6 = DAT_008833b0 + 0x2970;
      piVar2 = (int *)(lVar6 + lVar8 * 8);
      if (*piVar2 == *piVar1) {
        sVar9 = *(short *)((long)piVar2 + 6) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_008833b0 + 0x296c) + 1) % 6;
        *(short *)(DAT_008833b0 + 0x296c) = (short)iVar3;
        sVar9 = 1;
        piVar2 = (int *)(lVar6 + (long)iVar3 * 8);
        lVar8 = (long)iVar3;
        *piVar2 = *piVar1;
        piVar2[1] = 0;
      }
      iVar3 = *(int *)(lVar4 + 0x2968);
      *(short *)(lVar6 + lVar8 * 8 + 6) = sVar9;
      *(int *)(lVar4 + 0x2968) = iVar3 + 1;
    }
    (*(code *)PTR_free_0087cbb8)(lVar5,DAT_008833c0);
  }
  return;
}

