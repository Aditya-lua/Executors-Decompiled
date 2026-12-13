// function: FUN_0085b534
// address: 0x85b534
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined4 FUN_0085b534(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  long lVar5;
  ulong *puVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  
  plVar4 = (long *)FUN_00841464();
  lVar8 = *plVar4;
  if (lVar8 != 0) goto LAB_0085b558;
  do {
    while( true ) {
      plVar4 = (long *)FUN_00841250();
LAB_0085b558:
      puVar6 = (ulong *)(lVar8 + 0x60);
      uVar9 = *puVar6 & 0xffffffffffffff00;
      if (uVar9 == 0x434c4e47432b2b00) {
        lVar5 = plVar4[1];
        *(int *)(lVar8 + 0x38) = -*(int *)(lVar8 + 0x38);
        *(int *)(plVar4 + 1) = (int)lVar5 + 1;
      }
      else {
        *plVar4 = 0;
      }
      FUN_0085c9d0(puVar6);
      uVar7 = *puVar6;
                    /* try { // try from 0085b5a8 to 0085b5ab has its CatchHandler @ 0085b614 */
      plVar4 = (long *)FUN_00841464();
      if ((uVar7 & 0xffffffffffffff00) == 0x434c4e47432b2b00) break;
      if ((*plVar4 == 0) && (*plVar4 = lVar8, uVar9 == 0x434c4e47432b2b00)) goto LAB_0085b60c;
    }
    iVar2 = *(int *)(lVar8 + 0x38);
    lVar5 = *plVar4;
    iVar1 = -iVar2;
    if (-1 < iVar2) {
      iVar1 = iVar2;
    }
    *(int *)(lVar8 + 0x38) = iVar1 + 1;
    if (lVar8 != lVar5) {
      *(long *)(lVar8 + 0x30) = lVar5;
      *plVar4 = lVar8;
    }
    *(int *)(plVar4 + 1) = (int)plVar4[1] + -1;
  } while (uVar9 != 0x434c4e47432b2b00);
LAB_0085b60c:
  FUN_008412a4(*(undefined8 *)(lVar8 + 0x28));
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0085b5a8 with catch @ 0085b614
                        */
  FUN_002446c0();
  lVar8 = FUN_00841488();
  uVar3 = 0;
  if (lVar8 != 0) {
    uVar3 = *(undefined4 *)(lVar8 + 8);
  }
  return uVar3;
}

