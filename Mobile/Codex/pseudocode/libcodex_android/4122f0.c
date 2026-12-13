// function: FUN_004122f0
// address: 0x4122f0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004122f0(undefined8 param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined4 uStack_4c;
  long lStack_48;
  undefined1 *puStack_40;
  code *pcStack_38;
  
  auVar8 = FUN_0041b998(param_1,2);
  lVar3 = auVar8._0_8_;
  pcStack_38 = FUN_00412300;
  lVar1 = tpidr_el0;
  lStack_48 = *(long *)(lVar1 + 0x28);
  lVar5 = *(long *)(lVar3 + 0x38);
  puVar4 = *(undefined8 **)(lVar3 + 0x60);
  puVar6 = *(undefined8 **)(lVar5 + 0x10);
  puStack_40 = (undefined1 *)((long)register0x00000008 + -0x10);
  if (puVar6 < puVar4 + 2) {
    puStack_40 = (undefined1 *)((long)register0x00000008 + -0x10);
    if (0x1f3f0 < (long)puVar4 - *(long *)(lVar3 + 0x58)) {
LAB_004123e8:
      FUN_00422918(lVar3,"stack overflow");
      if (*(long *)(lVar1 + 0x28) == lStack_48) {
        FUN_004122f0(lVar3);
      }
      goto LAB_00412410;
    }
    puStack_40 = (undefined1 *)((long)register0x00000008 + -0x10);
    if (*(long *)(lVar3 + 0x40) - (long)puVar4 < 0x11) {
      uStack_4c = 1;
      puStack_40 = (undefined1 *)((long)register0x00000008 + -0x10);
      iVar2 = FUN_0041b884(lVar3,&LAB_00412414,&uStack_4c);
      if (iVar2 != 0) goto LAB_004123e8;
      lVar5 = *(long *)(lVar3 + 0x38);
      puVar4 = *(undefined8 **)(lVar3 + 0x60);
      puVar6 = *(undefined8 **)(lVar5 + 0x10);
    }
    if (puVar6 < puVar4 + 2) {
      *(undefined8 **)(lVar5 + 0x10) = puVar4 + 2;
    }
  }
  uVar7 = *auVar8._8_8_;
  puVar4[1] = auVar8._8_8_[1];
  *puVar4 = uVar7;
  *(long *)(lVar3 + 0x60) = *(long *)(lVar3 + 0x60) + 0x10;
  if (*(long *)(lVar1 + 0x28) == lStack_48) {
    return;
  }
LAB_00412410:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

