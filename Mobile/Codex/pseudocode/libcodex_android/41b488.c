// function: FUN_0041b488
// address: 0x41b488
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041b488(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  long *plVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  undefined1 auVar12 [16];
  undefined1 auStack_208 [256];
  long lStack_108;
  undefined1 *puStack_100;
  code *pcStack_f8;
  undefined1 *puStack_c0;
  code *pcStack_b8;
  undefined1 *puStack_b0;
  code *pcStack_a8;
  long lStack_a0;
  undefined8 uStack_98;
  undefined1 *puStack_90;
  code *pcStack_88;
  long *plStack_80;
  long *plStack_70;
  undefined8 uStack_68;
  undefined1 *puStack_60;
  code *pcStack_58;
  undefined8 uStack_50;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  plVar3 = (long *)FUN_004266b8();
  uVar4 = FUN_004266b8(param_1,param_3);
  puVar1 = (undefined2 *)&DAT_001579ea;
  if (param_4 != 0x11) {
    puVar1 = &DAT_0014b6b9;
  }
  puVar2 = (undefined2 *)&DAT_00150346;
  if (param_4 != 0x10) {
    puVar2 = puVar1;
  }
  uVar4 = FUN_0041b234(param_1,"attempt to compare %s %s %s",plVar3,puVar2,uVar4);
  pcStack_58 = FUN_0041b4f8;
  puStack_60 = (undefined1 *)((long)register0x00000008 + -0x30);
  uStack_50 = param_1;
  uStack_40 = param_3;
  uStack_38 = (ulong)param_4;
  plVar5 = (long *)FUN_004266b8();
  FUN_004266b8(uVar4,plVar3);
  if (((*(int *)((long)plVar3 + 0xc) == 5) && (lVar8 = *plVar3, lVar8 != 0)) &&
     (*(uint *)(lVar8 + 0x14) < 0x41)) {
    FUN_0041b234(uVar4,"attempt to index %s with \'%s\'",plVar5,lVar8 + 0x18);
  }
  plVar7 = plVar5;
  uVar6 = FUN_0041b234(uVar4,"attempt to index %s with %s");
  pcStack_88 = FUN_0041b574;
  iVar10 = *(int *)((long)plVar7 + 0xc);
  puStack_90 = (undefined1 *)&puStack_60;
  plStack_80 = plVar3;
  plStack_70 = plVar5;
  uStack_68 = uVar4;
  lVar8 = FUN_004266b8();
  if (iVar10 == 5) {
    FUN_0041b234(uVar6,"this %s does not have a key named \'%s\'",lVar8,*plVar7 + 0x18);
  }
  uVar4 = FUN_004266b8(uVar6,plVar7);
  lVar9 = lVar8;
  uVar4 = FUN_0041b234(uVar6,"cannot index %s with a %s",lVar8,uVar4);
  pcStack_a8 = FUN_0041b5e0;
  puStack_b0 = (undefined1 *)&puStack_90;
  lStack_a0 = lVar8;
  uStack_98 = uVar6;
  uVar6 = FUN_004266b8();
  uVar4 = FUN_0041b234(uVar4,"attempt to call missing method \'%s\' of %s",lVar9 + 0x18,uVar6);
  pcStack_b8 = FUN_0041b610;
  puStack_c0 = (undefined1 *)&puStack_b0;
  auVar12 = FUN_0041b234(uVar4,"attempt to modify a readonly table");
  pcStack_f8 = FUN_0041b624;
  lVar8 = tpidr_el0;
  lStack_108 = *(long *)(lVar8 + 0x28);
  plVar3 = *(long **)(auVar12._0_8_ + 0x38);
  if ((*(int *)(plVar3[1] + 0xc) != 7) || (*(char *)(*(long *)plVar3[1] + 3) != '\0')) {
    puStack_100 = (undefined1 *)&puStack_c0;
    if (*(long *)(lVar8 + 0x28) == lStack_108) {
      puStack_100 = (undefined1 *)&puStack_c0;
      FUN_00413ef4();
      return;
    }
    goto LAB_0041b750;
  }
  puStack_100 = (undefined1 *)&puStack_c0;
  uVar4 = FUN_00422a24(auStack_208,0x100,*(long *)(*plVar3 + 8) + 0x18,
                       *(undefined4 *)(*(long *)(*plVar3 + 8) + 0x14));
  lVar11 = plVar3[4];
  lVar9 = *plVar3;
  iVar10 = 0;
  if (lVar11 == 0) {
LAB_0041b6dc:
    lVar11 = *(long *)(lVar9 + 0x60);
    if (lVar11 != 0) goto LAB_0041b6e8;
LAB_0041b714:
    iVar10 = 0;
  }
  else {
    if (*(long *)(lVar9 + 0x78) != lVar11) {
      iVar10 = (int)((ulong)(lVar11 - *(long *)(lVar9 + 0x78)) >> 2) + -1;
      goto LAB_0041b6dc;
    }
    iVar10 = 0;
    lVar11 = *(long *)(lVar9 + 0x60);
    if (lVar11 == 0) goto LAB_0041b714;
LAB_0041b6e8:
    iVar10 = *(int *)(*(long *)(lVar9 + 0x38) +
                     (long)(iVar10 >> (*(uint *)(lVar9 + 0xa0) & 0x1f)) * 4) +
             (uint)*(byte *)(lVar11 + iVar10);
  }
  FUN_00422918(auVar12._0_8_,"%s:%d: %s",uVar4,iVar10,auVar12._8_8_);
  if (*(long *)(lVar8 + 0x28) == lStack_108) {
    return;
  }
LAB_0041b750:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

