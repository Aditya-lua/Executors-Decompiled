// function: FUN_0041b410
// address: 0x41b410
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041b410(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulong param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 uVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  undefined *puVar11;
  undefined *extraout_x8;
  long lVar12;
  long lVar13;
  int iVar14;
  long lVar15;
  undefined1 auVar16 [16];
  undefined1 auStack_238 [256];
  long lStack_138;
  undefined1 *puStack_130;
  code *pcStack_128;
  undefined1 *puStack_f0;
  code *pcStack_e8;
  undefined1 *puStack_e0;
  code *pcStack_d8;
  long lStack_d0;
  undefined8 uStack_c8;
  undefined1 *puStack_c0;
  code *pcStack_b8;
  long *plStack_b0;
  long *plStack_a0;
  undefined8 uStack_98;
  undefined1 *puStack_90;
  code *pcStack_88;
  undefined8 uStack_80;
  undefined *puStack_70;
  ulong uStack_68;
  undefined1 *puStack_60;
  code *pcStack_58;
  undefined8 uStack_50;
  ulong uStack_48;
  ulong uStack_40;
  undefined8 uStack_38;
  
  uVar3 = FUN_004266b8();
  uVar4 = FUN_004266b8(param_1,param_3);
  puVar11 = (&PTR_s___index_00868848)[param_4 & 0xffffffff];
  if (uVar3 == uVar4) {
    uVar4 = FUN_0041b234(param_1,"attempt to perform arithmetic (%s) on %s",puVar11 + 2,uVar3);
    puVar11 = extraout_x8;
  }
  puVar11 = puVar11 + 2;
  uVar10 = uVar3;
  uVar5 = FUN_0041b234(param_1,"attempt to perform arithmetic (%s) on %s and %s",puVar11,uVar3,uVar4
                      );
  pcStack_58 = FUN_0041b488;
  puStack_60 = (undefined1 *)((long)register0x00000008 + -0x30);
  uStack_50 = param_3;
  uStack_48 = param_4 & 0xffffffff;
  uStack_40 = uVar3;
  uStack_38 = param_1;
  plVar6 = (long *)FUN_004266b8();
  uVar7 = FUN_004266b8(uVar5,puVar11);
  puVar1 = (undefined2 *)&DAT_001579ea;
  if ((int)uVar10 != 0x11) {
    puVar1 = &DAT_0014b6b9;
  }
  puVar2 = (undefined2 *)&DAT_00150346;
  if ((int)uVar10 != 0x10) {
    puVar2 = puVar1;
  }
  uVar7 = FUN_0041b234(uVar5,"attempt to compare %s %s %s",plVar6,puVar2,uVar7);
  pcStack_88 = FUN_0041b4f8;
  puStack_90 = (undefined1 *)&puStack_60;
  uStack_80 = uVar5;
  puStack_70 = puVar11;
  uStack_68 = uVar10 & 0xffffffff;
  plVar8 = (long *)FUN_004266b8();
  FUN_004266b8(uVar7,plVar6);
  if (((*(int *)((long)plVar6 + 0xc) == 5) && (lVar12 = *plVar6, lVar12 != 0)) &&
     (*(uint *)(lVar12 + 0x14) < 0x41)) {
    FUN_0041b234(uVar7,"attempt to index %s with \'%s\'",plVar8,lVar12 + 0x18);
  }
  plVar9 = plVar8;
  uVar5 = FUN_0041b234(uVar7,"attempt to index %s with %s");
  pcStack_b8 = FUN_0041b574;
  iVar14 = *(int *)((long)plVar9 + 0xc);
  puStack_c0 = (undefined1 *)&puStack_90;
  plStack_b0 = plVar6;
  plStack_a0 = plVar8;
  uStack_98 = uVar7;
  lVar12 = FUN_004266b8();
  if (iVar14 == 5) {
    FUN_0041b234(uVar5,"this %s does not have a key named \'%s\'",lVar12,*plVar9 + 0x18);
  }
  uVar7 = FUN_004266b8(uVar5,plVar9);
  lVar13 = lVar12;
  uVar7 = FUN_0041b234(uVar5,"cannot index %s with a %s",lVar12,uVar7);
  pcStack_d8 = FUN_0041b5e0;
  puStack_e0 = (undefined1 *)&puStack_c0;
  lStack_d0 = lVar12;
  uStack_c8 = uVar5;
  uVar5 = FUN_004266b8();
  uVar5 = FUN_0041b234(uVar7,"attempt to call missing method \'%s\' of %s",lVar13 + 0x18,uVar5);
  pcStack_e8 = FUN_0041b610;
  puStack_f0 = (undefined1 *)&puStack_e0;
  auVar16 = FUN_0041b234(uVar5,"attempt to modify a readonly table");
  pcStack_128 = FUN_0041b624;
  lVar12 = tpidr_el0;
  lStack_138 = *(long *)(lVar12 + 0x28);
  plVar6 = *(long **)(auVar16._0_8_ + 0x38);
  if ((*(int *)(plVar6[1] + 0xc) != 7) || (*(char *)(*(long *)plVar6[1] + 3) != '\0')) {
    puStack_130 = (undefined1 *)&puStack_f0;
    if (*(long *)(lVar12 + 0x28) == lStack_138) {
      puStack_130 = (undefined1 *)&puStack_f0;
      FUN_00413ef4();
      return;
    }
    goto LAB_0041b750;
  }
  puStack_130 = (undefined1 *)&puStack_f0;
  uVar5 = FUN_00422a24(auStack_238,0x100,*(long *)(*plVar6 + 8) + 0x18,
                       *(undefined4 *)(*(long *)(*plVar6 + 8) + 0x14));
  lVar15 = plVar6[4];
  lVar13 = *plVar6;
  iVar14 = 0;
  if (lVar15 == 0) {
LAB_0041b6dc:
    lVar15 = *(long *)(lVar13 + 0x60);
    if (lVar15 != 0) goto LAB_0041b6e8;
LAB_0041b714:
    iVar14 = 0;
  }
  else {
    if (*(long *)(lVar13 + 0x78) != lVar15) {
      iVar14 = (int)((ulong)(lVar15 - *(long *)(lVar13 + 0x78)) >> 2) + -1;
      goto LAB_0041b6dc;
    }
    iVar14 = 0;
    lVar15 = *(long *)(lVar13 + 0x60);
    if (lVar15 == 0) goto LAB_0041b714;
LAB_0041b6e8:
    iVar14 = *(int *)(*(long *)(lVar13 + 0x38) +
                     (long)(iVar14 >> (*(uint *)(lVar13 + 0xa0) & 0x1f)) * 4) +
             (uint)*(byte *)(lVar15 + iVar14);
  }
  FUN_00422918(auVar16._0_8_,"%s:%d: %s",uVar5,iVar14,auVar16._8_8_);
  if (*(long *)(lVar12 + 0x28) == lStack_138) {
    return;
  }
LAB_0041b750:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

