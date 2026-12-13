// function: FUN_0041b5e0
// address: 0x41b5e0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041b5e0(undefined8 param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  undefined1 auVar7 [16];
  undefined1 auStack_178 [256];
  long lStack_78;
  undefined1 *puStack_70;
  code *pcStack_68;
  undefined1 *puStack_30;
  undefined8 uStack_28;
  
  uVar2 = FUN_004266b8();
  uVar2 = FUN_0041b234(param_1,"attempt to call missing method \'%s\' of %s",param_3 + 0x18,uVar2);
  uStack_28 = FUN_0041b610;
  puStack_30 = auStack_178 + 0x158;
  auVar7 = FUN_0041b234(uVar2,"attempt to modify a readonly table");
  pcStack_68 = FUN_0041b624;
  lVar1 = tpidr_el0;
  lStack_78 = *(long *)(lVar1 + 0x28);
  plVar6 = *(long **)(auVar7._0_8_ + 0x38);
  if ((*(int *)(plVar6[1] + 0xc) != 7) || (*(char *)(*(long *)plVar6[1] + 3) != '\0')) {
    puStack_70 = (undefined1 *)&puStack_30;
    if (*(long *)(lVar1 + 0x28) == lStack_78) {
      puStack_70 = (undefined1 *)&puStack_30;
      FUN_00413ef4();
      return;
    }
    goto LAB_0041b750;
  }
  puStack_70 = (undefined1 *)&puStack_30;
  uVar2 = FUN_00422a24(auStack_178,0x100,*(long *)(*plVar6 + 8) + 0x18,
                       *(undefined4 *)(*(long *)(*plVar6 + 8) + 0x14));
  lVar5 = plVar6[4];
  lVar3 = *plVar6;
  iVar4 = 0;
  if (lVar5 == 0) {
LAB_0041b6dc:
    lVar5 = *(long *)(lVar3 + 0x60);
    if (lVar5 != 0) goto LAB_0041b6e8;
LAB_0041b714:
    iVar4 = 0;
  }
  else {
    if (*(long *)(lVar3 + 0x78) != lVar5) {
      iVar4 = (int)((ulong)(lVar5 - *(long *)(lVar3 + 0x78)) >> 2) + -1;
      goto LAB_0041b6dc;
    }
    iVar4 = 0;
    lVar5 = *(long *)(lVar3 + 0x60);
    if (lVar5 == 0) goto LAB_0041b714;
LAB_0041b6e8:
    iVar4 = *(int *)(*(long *)(lVar3 + 0x38) + (long)(iVar4 >> (*(uint *)(lVar3 + 0xa0) & 0x1f)) * 4
                    ) + (uint)*(byte *)(lVar5 + iVar4);
  }
  FUN_00422918(auVar7._0_8_,"%s:%d: %s",uVar2,iVar4,auVar7._8_8_);
  if (*(long *)(lVar1 + 0x28) == lStack_78) {
    return;
  }
LAB_0041b750:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

