// function: FUN_0041b39c
// address: 0x41b39c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041b39c(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 uVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  ulong uVar12;
  undefined *puVar13;
  undefined *extraout_x8;
  long lVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  undefined1 auVar18 [16];
  undefined1 auStack_288 [256];
  long lStack_188;
  undefined1 *puStack_180;
  code *pcStack_178;
  undefined1 *puStack_140;
  code *pcStack_138;
  undefined1 *puStack_130;
  code *pcStack_128;
  long lStack_120;
  undefined8 uStack_118;
  undefined1 *puStack_110;
  code *pcStack_108;
  long *plStack_100;
  long *plStack_f0;
  undefined8 uStack_e8;
  undefined1 *puStack_e0;
  code *pcStack_d8;
  undefined8 uStack_d0;
  undefined *puStack_c0;
  ulong uStack_b8;
  undefined1 *puStack_b0;
  code *pcStack_a8;
  undefined8 uStack_a0;
  ulong uStack_98;
  ulong uStack_90;
  undefined8 uStack_88;
  undefined1 *puStack_80;
  code *pcStack_78;
  undefined1 *puStack_50;
  code *pcStack_48;
  
  uVar3 = FUN_004266b8();
  uVar3 = FUN_0041b234(param_1,"invalid \'for\' %s (number expected, got %s)",param_3,uVar3);
  pcStack_48 = FUN_0041b3cc;
  puStack_50 = (undefined1 *)((long)register0x00000008 + -0x20);
  uVar4 = FUN_004266b8();
  uVar5 = FUN_004266b8(uVar3,param_3);
  uVar3 = FUN_0041b234(uVar3,"attempt to concatenate %s with %s");
  pcStack_78 = FUN_0041b410;
  puStack_80 = (undefined1 *)&puStack_50;
  uVar6 = FUN_004266b8();
  uVar7 = FUN_004266b8(uVar3,uVar4);
  puVar13 = (&PTR_s___index_00868848)[uVar5 & 0xffffffff];
  if (uVar6 == uVar7) {
    uVar7 = FUN_0041b234(uVar3,"attempt to perform arithmetic (%s) on %s",puVar13 + 2,uVar6);
    puVar13 = extraout_x8;
  }
  puVar13 = puVar13 + 2;
  uVar12 = uVar6;
  uVar8 = FUN_0041b234(uVar3,"attempt to perform arithmetic (%s) on %s and %s",puVar13,uVar6,uVar7);
  pcStack_a8 = FUN_0041b488;
  puStack_b0 = (undefined1 *)&puStack_80;
  uStack_a0 = uVar4;
  uStack_98 = uVar5 & 0xffffffff;
  uStack_90 = uVar6;
  uStack_88 = uVar3;
  plVar9 = (long *)FUN_004266b8();
  uVar3 = FUN_004266b8(uVar8,puVar13);
  puVar1 = (undefined2 *)&DAT_001579ea;
  if ((int)uVar12 != 0x11) {
    puVar1 = &DAT_0014b6b9;
  }
  puVar2 = (undefined2 *)&DAT_00150346;
  if ((int)uVar12 != 0x10) {
    puVar2 = puVar1;
  }
  uVar3 = FUN_0041b234(uVar8,"attempt to compare %s %s %s",plVar9,puVar2,uVar3);
  pcStack_d8 = FUN_0041b4f8;
  puStack_e0 = (undefined1 *)&puStack_b0;
  uStack_d0 = uVar8;
  puStack_c0 = puVar13;
  uStack_b8 = uVar12 & 0xffffffff;
  plVar10 = (long *)FUN_004266b8();
  FUN_004266b8(uVar3,plVar9);
  if (((*(int *)((long)plVar9 + 0xc) == 5) && (lVar14 = *plVar9, lVar14 != 0)) &&
     (*(uint *)(lVar14 + 0x14) < 0x41)) {
    FUN_0041b234(uVar3,"attempt to index %s with \'%s\'",plVar10,lVar14 + 0x18);
  }
  plVar11 = plVar10;
  uVar4 = FUN_0041b234(uVar3,"attempt to index %s with %s");
  pcStack_108 = FUN_0041b574;
  iVar16 = *(int *)((long)plVar11 + 0xc);
  puStack_110 = (undefined1 *)&puStack_e0;
  plStack_100 = plVar9;
  plStack_f0 = plVar10;
  uStack_e8 = uVar3;
  lVar14 = FUN_004266b8();
  if (iVar16 == 5) {
    FUN_0041b234(uVar4,"this %s does not have a key named \'%s\'",lVar14,*plVar11 + 0x18);
  }
  uVar3 = FUN_004266b8(uVar4,plVar11);
  lVar15 = lVar14;
  uVar3 = FUN_0041b234(uVar4,"cannot index %s with a %s",lVar14,uVar3);
  pcStack_128 = FUN_0041b5e0;
  puStack_130 = (undefined1 *)&puStack_110;
  lStack_120 = lVar14;
  uStack_118 = uVar4;
  uVar4 = FUN_004266b8();
  uVar3 = FUN_0041b234(uVar3,"attempt to call missing method \'%s\' of %s",lVar15 + 0x18,uVar4);
  pcStack_138 = FUN_0041b610;
  puStack_140 = (undefined1 *)&puStack_130;
  auVar18 = FUN_0041b234(uVar3,"attempt to modify a readonly table");
  pcStack_178 = FUN_0041b624;
  lVar14 = tpidr_el0;
  lStack_188 = *(long *)(lVar14 + 0x28);
  plVar9 = *(long **)(auVar18._0_8_ + 0x38);
  if ((*(int *)(plVar9[1] + 0xc) != 7) || (*(char *)(*(long *)plVar9[1] + 3) != '\0')) {
    puStack_180 = (undefined1 *)&puStack_140;
    if (*(long *)(lVar14 + 0x28) == lStack_188) {
      puStack_180 = (undefined1 *)&puStack_140;
      FUN_00413ef4();
      return;
    }
    goto LAB_0041b750;
  }
  puStack_180 = (undefined1 *)&puStack_140;
  uVar3 = FUN_00422a24(auStack_288,0x100,*(long *)(*plVar9 + 8) + 0x18,
                       *(undefined4 *)(*(long *)(*plVar9 + 8) + 0x14));
  lVar17 = plVar9[4];
  lVar15 = *plVar9;
  iVar16 = 0;
  if (lVar17 == 0) {
LAB_0041b6dc:
    lVar17 = *(long *)(lVar15 + 0x60);
    if (lVar17 != 0) goto LAB_0041b6e8;
LAB_0041b714:
    iVar16 = 0;
  }
  else {
    if (*(long *)(lVar15 + 0x78) != lVar17) {
      iVar16 = (int)((ulong)(lVar17 - *(long *)(lVar15 + 0x78)) >> 2) + -1;
      goto LAB_0041b6dc;
    }
    iVar16 = 0;
    lVar17 = *(long *)(lVar15 + 0x60);
    if (lVar17 == 0) goto LAB_0041b714;
LAB_0041b6e8:
    iVar16 = *(int *)(*(long *)(lVar15 + 0x38) +
                     (long)(iVar16 >> (*(uint *)(lVar15 + 0xa0) & 0x1f)) * 4) +
             (uint)*(byte *)(lVar17 + iVar16);
  }
  FUN_00422918(auVar18._0_8_,"%s:%d: %s",uVar3,iVar16,auVar18._8_8_);
  if (*(long *)(lVar14 + 0x28) == lStack_188) {
    return;
  }
LAB_0041b750:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

