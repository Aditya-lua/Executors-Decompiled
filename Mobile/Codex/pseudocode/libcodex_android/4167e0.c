// function: FUN_004167e0
// address: 0x4167e0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004167e0(undefined8 param_1,ulong param_2,undefined4 param_3)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  int iStack_cc;
  long lStack_c8;
  undefined1 *puStack_c0;
  code *pcStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a0;
  ulong uStack_98;
  undefined1 *puStack_90;
  code *pcStack_88;
  ulong uStack_80;
  ulong uStack_78;
  undefined1 *puStack_70;
  code *pcStack_68;
  undefined1 *puStack_40;
  code *pcStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  pcVar3 = (char *)FUN_00412e74(param_1,param_3);
  uVar4 = FUN_0041643c(param_1,param_2 & 0xffffffff);
  pcStack_38 = FUN_0041680c;
  puStack_40 = (undefined1 *)((long)register0x00000008 + -0x20);
  uStack_30 = param_1;
  uStack_28 = param_2 & 0xffffffff;
  iVar2 = FUN_00412210();
  if (iVar2 != 0) {
    return;
  }
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
    FUN_00416384(uVar4,"stack overflow");
  }
  auVar7 = FUN_00416384(uVar4,"stack overflow (%s)");
  pcStack_68 = FUN_00416864;
  uVar6 = auVar7._8_8_ & 0xffffffff;
  puStack_70 = (undefined1 *)&puStack_40;
  iVar2 = FUN_00412de0();
  if (iVar2 == (int)pcVar3) {
    return;
  }
  auVar8 = FUN_004167e0(auVar7._0_8_,uVar6,(ulong)pcVar3 & 0xffffffff);
  pcStack_88 = FUN_004168ac;
  uVar5 = auVar8._8_8_ & 0xffffffff;
  puStack_90 = (undefined1 *)&puStack_70;
  uStack_80 = uVar6;
  uStack_78 = (ulong)pcVar3 & 0xffffffff;
  iVar2 = FUN_00412de0();
  if (iVar2 != -1) {
    return;
  }
  auVar9 = FUN_00416384(auVar8._0_8_,"missing argument #%d",uVar5);
  pcStack_b8 = FUN_004168ec;
  lVar1 = tpidr_el0;
  lStack_c8 = *(long *)(lVar1 + 0x28);
  puStack_c0 = (undefined1 *)&puStack_90;
  uStack_b0 = auVar7._0_8_;
  uStack_a0 = auVar8._0_8_;
  uStack_98 = uVar5;
  FUN_0041325c(auVar9._0_8_,auVar9._8_8_,&iStack_cc);
  if (iStack_cc == 0) {
    if (*(long *)(lVar1 + 0x28) == lStack_c8) {
      FUN_004167e0(auVar9._0_8_,auVar9._8_8_ & 0xffffffff,3);
    }
  }
  else if (*(long *)(lVar1 + 0x28) == lStack_c8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

