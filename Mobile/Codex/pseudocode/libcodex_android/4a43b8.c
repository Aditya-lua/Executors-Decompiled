// function: FUN_004a43b8
// address: 0x4a43b8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004a43b8(void)

{
  int *piVar1;
  long lVar2;
  int *piVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  short sVar8;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a43ac with catch @ 004a43b8
                        */
  lVar6 = FUN_002446c0();
  lVar5 = DAT_008833b0;
  lVar6 = *(long *)(lVar6 + 8);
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
    (*(code *)PTR_free_0087cbb8)(lVar6,DAT_008833c0);
  }
  return;
}

