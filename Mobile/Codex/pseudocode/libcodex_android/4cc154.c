// function: FUN_004cc154
// address: 0x4cc154
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004cc154(void)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004cc148 with catch @ 004cc154
                        */
  lVar2 = FUN_002446c0();
  FUN_004cc32c();
  lVar3 = *(long *)(lVar2 + 0x38);
  if (lVar3 == 0) {
LAB_004cc1b8:
    lVar3 = *(long *)(lVar2 + 200);
    *(undefined8 *)(lVar2 + 0x38) = 0;
  }
  else {
    iVar5 = *(int *)(lVar3 + 0x58);
    plVar7 = *(long **)(lVar3 + 0x60);
    plVar6 = plVar7;
    if (iVar5 < 1) {
      if (plVar7 + iVar5 <= plVar7) goto LAB_004cc1b8;
    }
    else {
      do {
        if (*plVar6 == lVar2) break;
        plVar6 = plVar6 + 1;
      } while (plVar6 < plVar7 + iVar5);
      if (plVar7 + iVar5 <= plVar6) goto LAB_004cc1b8;
    }
    if (plVar6 < plVar7 + iVar5 + -1) {
      *plVar6 = (plVar7 + iVar5)[-1];
      iVar5 = *(int *)(lVar3 + 0x58);
    }
    *(int *)(lVar3 + 0x58) = iVar5 + -1;
    lVar3 = *(long *)(lVar2 + 200);
    *(undefined8 *)(lVar2 + 0x38) = 0;
  }
  if (lVar3 != 0) {
    FUN_0049b670();
  }
  if (*(long *)(lVar2 + 0xb8) != 0) {
    FUN_0049b670();
  }
  if (*(long *)(lVar2 + 0xa8) != 0) {
    FUN_0049b670();
  }
  if (0 < *(int *)(lVar2 + 0x90)) {
    lVar3 = 0;
    uVar8 = 0;
    do {
      lVar4 = *(long *)(lVar2 + 0x98);
      if (uVar8 == *(uint *)(lVar2 + 0x88)) {
        puVar1 = (undefined8 *)(lVar4 + lVar3);
        puVar1[1] = 0;
        *puVar1 = 0;
        puVar1[3] = 0;
        puVar1[2] = 0;
        lVar4 = *(long *)(lVar2 + 0x98);
      }
      puVar1 = (undefined8 *)(lVar4 + lVar3);
      if (puVar1[1] != 0) {
        *puVar1 = 0;
        FUN_0049b670();
        lVar4 = *(long *)(lVar2 + 0x98);
        puVar1[1] = 0;
      }
      lVar4 = lVar4 + lVar3;
      if (*(long *)(lVar4 + 0x18) != 0) {
        *(undefined8 *)(lVar4 + 0x10) = 0;
        FUN_0049b670();
        *(undefined8 *)(lVar4 + 0x18) = 0;
      }
      uVar8 = uVar8 + 1;
      lVar3 = lVar3 + 0x20;
    } while ((long)uVar8 < (long)*(int *)(lVar2 + 0x90));
  }
  *(undefined8 *)(lVar2 + 0x88) = 0x100000000;
  if (*(long *)(lVar2 + 0x98) != 0) {
    *(undefined8 *)(lVar2 + 0x90) = 0;
    FUN_0049b670();
    *(undefined8 *)(lVar2 + 0x98) = 0;
  }
  if (*(long *)(lVar2 + 0x58) != 0) {
    FUN_0049b670();
  }
  if (*(long *)(lVar2 + 0x28) != 0) {
    FUN_0049b670();
  }
  if (*(long *)(lVar2 + 0x18) != 0) {
    FUN_0049b670();
  }
  if (*(long *)(lVar2 + 8) != 0) {
    FUN_0049b670();
  }
  return;
}

