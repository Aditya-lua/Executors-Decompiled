// function: FUN_0041b574
// address: 0x41b574
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041b574(undefined8 param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  undefined1 auStack_1a8 [256];
  long lStack_a8;
  undefined1 *puStack_a0;
  code *pcStack_98;
  undefined1 *puStack_60;
  code *pcStack_58;
  undefined1 *puStack_50;
  code *pcStack_48;
  long lStack_40;
  undefined8 uStack_38;
  
  iVar5 = *(int *)((long)param_3 + 0xc);
  lVar1 = FUN_004266b8();
  if (iVar5 == 5) {
    FUN_0041b234(param_1,"this %s does not have a key named \'%s\'",lVar1,*param_3 + 0x18);
  }
  uVar2 = FUN_004266b8(param_1,param_3);
  lVar4 = lVar1;
  uVar2 = FUN_0041b234(param_1,"cannot index %s with a %s",lVar1,uVar2);
  pcStack_48 = FUN_0041b5e0;
  puStack_50 = auStack_1a8 + 0x178;
  lStack_40 = lVar1;
  uStack_38 = param_1;
  uVar3 = FUN_004266b8();
  uVar2 = FUN_0041b234(uVar2,"attempt to call missing method \'%s\' of %s",lVar4 + 0x18,uVar3);
  pcStack_58 = FUN_0041b610;
  puStack_60 = (undefined1 *)&puStack_50;
  auVar8 = FUN_0041b234(uVar2,"attempt to modify a readonly table");
  pcStack_98 = FUN_0041b624;
  lVar1 = tpidr_el0;
  lStack_a8 = *(long *)(lVar1 + 0x28);
  plVar7 = *(long **)(auVar8._0_8_ + 0x38);
  if ((*(int *)(plVar7[1] + 0xc) != 7) || (*(char *)(*(long *)plVar7[1] + 3) != '\0')) {
    puStack_a0 = (undefined1 *)&puStack_60;
    if (*(long *)(lVar1 + 0x28) == lStack_a8) {
      puStack_a0 = (undefined1 *)&puStack_60;
      FUN_00413ef4();
      return;
    }
    goto LAB_0041b750;
  }
  puStack_a0 = (undefined1 *)&puStack_60;
  uVar2 = FUN_00422a24(auStack_1a8,0x100,*(long *)(*plVar7 + 8) + 0x18,
                       *(undefined4 *)(*(long *)(*plVar7 + 8) + 0x14));
  lVar6 = plVar7[4];
  lVar4 = *plVar7;
  iVar5 = 0;
  if (lVar6 == 0) {
LAB_0041b6dc:
    lVar6 = *(long *)(lVar4 + 0x60);
    if (lVar6 != 0) goto LAB_0041b6e8;
LAB_0041b714:
    iVar5 = 0;
  }
  else {
    if (*(long *)(lVar4 + 0x78) != lVar6) {
      iVar5 = (int)((ulong)(lVar6 - *(long *)(lVar4 + 0x78)) >> 2) + -1;
      goto LAB_0041b6dc;
    }
    iVar5 = 0;
    lVar6 = *(long *)(lVar4 + 0x60);
    if (lVar6 == 0) goto LAB_0041b714;
LAB_0041b6e8:
    iVar5 = *(int *)(*(long *)(lVar4 + 0x38) + (long)(iVar5 >> (*(uint *)(lVar4 + 0xa0) & 0x1f)) * 4
                    ) + (uint)*(byte *)(lVar6 + iVar5);
  }
  FUN_00422918(auVar8._0_8_,"%s:%d: %s",uVar2,iVar5,auVar8._8_8_);
  if (*(long *)(lVar1 + 0x28) == lStack_a8) {
    return;
  }
LAB_0041b750:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

