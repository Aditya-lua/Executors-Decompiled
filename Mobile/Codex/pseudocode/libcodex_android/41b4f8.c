// function: FUN_0041b4f8
// address: 0x41b4f8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041b4f8(undefined8 param_1,undefined8 param_2,long *param_3)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auStack_1d8 [256];
  long lStack_d8;
  undefined1 *puStack_d0;
  code *pcStack_c8;
  undefined1 *puStack_90;
  code *pcStack_88;
  undefined1 *puStack_80;
  code *pcStack_78;
  long lStack_70;
  undefined8 uStack_68;
  undefined1 *puStack_60;
  code *pcStack_58;
  long *plStack_50;
  long *plStack_40;
  undefined8 uStack_38;
  
  plVar1 = (long *)FUN_004266b8();
  FUN_004266b8(param_1,param_3);
  if (((*(int *)((long)param_3 + 0xc) == 5) && (lVar5 = *param_3, lVar5 != 0)) &&
     (*(uint *)(lVar5 + 0x14) < 0x41)) {
    FUN_0041b234(param_1,"attempt to index %s with \'%s\'",plVar1,lVar5 + 0x18);
  }
  plVar4 = plVar1;
  uVar2 = FUN_0041b234(param_1,"attempt to index %s with %s");
  pcStack_58 = FUN_0041b574;
  iVar7 = *(int *)((long)plVar4 + 0xc);
  puStack_60 = (undefined1 *)((long)register0x00000008 + -0x30);
  plStack_50 = param_3;
  plStack_40 = plVar1;
  uStack_38 = param_1;
  lVar5 = FUN_004266b8();
  if (iVar7 == 5) {
    FUN_0041b234(uVar2,"this %s does not have a key named \'%s\'",lVar5,*plVar4 + 0x18);
  }
  uVar3 = FUN_004266b8(uVar2,plVar4);
  lVar6 = lVar5;
  uVar3 = FUN_0041b234(uVar2,"cannot index %s with a %s",lVar5,uVar3);
  pcStack_78 = FUN_0041b5e0;
  puStack_80 = (undefined1 *)&puStack_60;
  lStack_70 = lVar5;
  uStack_68 = uVar2;
  uVar2 = FUN_004266b8();
  uVar2 = FUN_0041b234(uVar3,"attempt to call missing method \'%s\' of %s",lVar6 + 0x18,uVar2);
  pcStack_88 = FUN_0041b610;
  puStack_90 = (undefined1 *)&puStack_80;
  auVar9 = FUN_0041b234(uVar2,"attempt to modify a readonly table");
  pcStack_c8 = FUN_0041b624;
  lVar5 = tpidr_el0;
  lStack_d8 = *(long *)(lVar5 + 0x28);
  plVar1 = *(long **)(auVar9._0_8_ + 0x38);
  if ((*(int *)(plVar1[1] + 0xc) != 7) || (*(char *)(*(long *)plVar1[1] + 3) != '\0')) {
    puStack_d0 = (undefined1 *)&puStack_90;
    if (*(long *)(lVar5 + 0x28) == lStack_d8) {
      puStack_d0 = (undefined1 *)&puStack_90;
      FUN_00413ef4();
      return;
    }
    goto LAB_0041b750;
  }
  puStack_d0 = (undefined1 *)&puStack_90;
  uVar2 = FUN_00422a24(auStack_1d8,0x100,*(long *)(*plVar1 + 8) + 0x18,
                       *(undefined4 *)(*(long *)(*plVar1 + 8) + 0x14));
  lVar8 = plVar1[4];
  lVar6 = *plVar1;
  iVar7 = 0;
  if (lVar8 == 0) {
LAB_0041b6dc:
    lVar8 = *(long *)(lVar6 + 0x60);
    if (lVar8 != 0) goto LAB_0041b6e8;
LAB_0041b714:
    iVar7 = 0;
  }
  else {
    if (*(long *)(lVar6 + 0x78) != lVar8) {
      iVar7 = (int)((ulong)(lVar8 - *(long *)(lVar6 + 0x78)) >> 2) + -1;
      goto LAB_0041b6dc;
    }
    iVar7 = 0;
    lVar8 = *(long *)(lVar6 + 0x60);
    if (lVar8 == 0) goto LAB_0041b714;
LAB_0041b6e8:
    iVar7 = *(int *)(*(long *)(lVar6 + 0x38) + (long)(iVar7 >> (*(uint *)(lVar6 + 0xa0) & 0x1f)) * 4
                    ) + (uint)*(byte *)(lVar8 + iVar7);
  }
  FUN_00422918(auVar9._0_8_,"%s:%d: %s",uVar2,iVar7,auVar9._8_8_);
  if (*(long *)(lVar5 + 0x28) == lStack_d8) {
    return;
  }
LAB_0041b750:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

