// function: FUN_00420598
// address: 0x420598
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_00420598(undefined8 param_1,undefined8 param_2,ulong param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 in_x7;
  long *plVar7;
  code *pcVar8;
  long lVar9;
  ulong unaff_x22;
  long unaff_x23;
  long lVar10;
  undefined1 auVar11 [16];
  undefined1 auStackY_d0 [128];
  undefined1 *puVar12;
  undefined1 *puVar13;
  code *pcVar14;
  
  puVar13 = auStackY_d0 + 0xc0;
  auVar11 = FUN_0041b234(param_1,"memory allocation error: block too big");
  lVar6 = auVar11._8_8_;
  lVar4 = auVar11._0_8_;
  pcVar14 = FUN_004205ac;
  lVar10 = *(long *)(lVar4 + 0x48);
  if ((lVar6 - 1U < 0x400) &&
     (unaff_x22 = (ulong)(char)(&DAT_00882628)[lVar6], -1 < (long)unaff_x22)) {
    unaff_x23 = lVar10 + 0x80;
    lVar5 = *(long *)(unaff_x23 + unaff_x22 * 8);
    puVar13 = auStackY_d0 + 0xc0;
    if (lVar5 == 0) goto LAB_00420658;
    uVar1 = *(uint *)(lVar5 + 0x30);
    puVar13 = auStackY_d0 + 0xc0;
    puVar12 = auStackY_d0 + 0xc0;
    if ((int)uVar1 < 0) goto LAB_00420678;
LAB_00420604:
    iVar2 = *(int *)(lVar5 + 0x24);
    iVar3 = *(int *)(lVar5 + 0x34);
    lVar9 = *(long *)(lVar5 + 0x28);
    plVar7 = (long *)(lVar5 + (ulong)uVar1 + 0x40);
    *plVar7 = lVar5;
    iVar2 = uVar1 - iVar2;
    *(int *)(lVar5 + 0x30) = iVar2;
    *(int *)(lVar5 + 0x34) = iVar3 + 1;
    if ((lVar9 == 0) && (puVar13 = puVar12, iVar2 < 0)) {
LAB_0042069c:
      lVar9 = *(long *)(lVar5 + 0x18);
      *(long *)(unaff_x23 + unaff_x22 * 8) = lVar9;
      if (lVar9 != 0) {
        *(undefined8 *)(lVar9 + 0x10) = 0;
      }
      *(undefined8 *)(lVar5 + 0x18) = 0;
      puVar12 = puVar13;
    }
  }
  else {
    plVar7 = (long *)(**(code **)(lVar10 + 0x10))(*(undefined8 *)(lVar10 + 0x18),0,0,lVar6);
    if ((lVar6 == 0) || (plVar7 != (long *)0x0)) goto LAB_004206b4;
    FUN_0041b998(lVar4,4);
LAB_00420658:
    lVar5 = FUN_00421e38(lVar4,unaff_x23,0,unaff_x22 & 0xffffffff,1);
    uVar1 = *(uint *)(lVar5 + 0x30);
    puVar12 = puVar13;
    if (-1 < (int)uVar1) goto LAB_00420604;
LAB_00420678:
    plVar7 = *(long **)(lVar5 + 0x28);
    *(long *)(lVar5 + 0x28) = *plVar7;
    iVar2 = *(int *)(lVar5 + 0x34);
    *plVar7 = lVar5;
    *(int *)(lVar5 + 0x34) = iVar2 + 1;
    puVar12 = puVar13;
    if (*(long *)(lVar5 + 0x28) == 0) goto LAB_0042069c;
  }
  plVar7 = plVar7 + 1;
  puVar13 = puVar12;
LAB_004206b4:
  lVar5 = lVar10 + (param_3 & 0xff) * 8;
  lVar9 = *(long *)(lVar5 + 0x3848);
  pcVar8 = *(code **)(lVar10 + 0x640);
  *(long *)(lVar10 + 8) = *(long *)(lVar10 + 8) + lVar6;
  *(long *)(lVar5 + 0x3848) = lVar9 + lVar6;
  if (pcVar8 == (code *)0x0) {
    return plVar7;
  }
  (*pcVar8)(lVar4,plVar7,0,lVar6,param_3 & 0xffffffff,0x10,0,in_x7,puVar13,pcVar14);
  return plVar7;
}

