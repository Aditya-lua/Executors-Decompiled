// function: FUN_00416754
// address: 0x416754
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_00416754(undefined8 param_1,ulong param_2,ulong param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined8 uVar5;
  long lVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  int iStack_fc;
  long lStack_f8;
  undefined1 *puStack_f0;
  code *pcStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d0;
  ulong uStack_c8;
  undefined1 *puStack_c0;
  code *pcStack_b8;
  ulong uStack_b0;
  ulong uStack_a8;
  undefined1 *puStack_a0;
  code *pcStack_98;
  ulong uStack_90;
  undefined8 uStack_80;
  char *pcStack_78;
  undefined1 *puStack_70;
  code *pcStack_68;
  undefined8 uStack_60;
  ulong uStack_58;
  undefined1 *puStack_50;
  code *pcStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  param_2 = param_2 & 0xffffffff;
  lVar2 = FUN_00413788();
  if ((lVar2 != 0) && (iVar1 = FUN_00414fc4(param_1,param_2), iVar1 != 0)) {
    FUN_0041475c(param_1,0xffffd8f0,param_3);
    iVar1 = FUN_0041313c(param_1,0xffffffff,0xfffffffe);
    if (iVar1 != 0) {
      FUN_004127dc(param_1,0xfffffffd);
      return lVar2;
    }
  }
  uVar9 = param_3;
  auVar10 = FUN_0041643c(param_1,param_2,param_3);
  uVar3 = auVar10._0_8_;
  pcStack_48 = FUN_004167e0;
  uVar8 = auVar10._8_8_ & 0xffffffff;
  puStack_50 = (undefined1 *)((long)register0x00000008 + -0x30);
  uStack_40 = param_1;
  uStack_38 = param_3;
  pcVar4 = (char *)FUN_00412e74(uVar3,uVar9 & 0xffffffff);
  uVar5 = FUN_0041643c(uVar3,uVar8);
  pcStack_68 = FUN_0041680c;
  puStack_70 = (undefined1 *)&puStack_50;
  uStack_60 = uVar3;
  uStack_58 = uVar8;
  lVar2 = FUN_00412210();
  if ((int)lVar2 != 0) {
    return lVar2;
  }
  if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
    FUN_00416384(uVar5,"stack overflow");
  }
  pcVar7 = pcVar4;
  auVar10 = FUN_00416384(uVar5,"stack overflow (%s)");
  pcStack_98 = FUN_00416864;
  uVar9 = auVar10._8_8_ & 0xffffffff;
  puStack_a0 = (undefined1 *)&puStack_70;
  uStack_90 = param_2;
  uStack_80 = uVar5;
  pcStack_78 = pcVar4;
  lVar2 = FUN_00412de0();
  if ((int)lVar2 == (int)pcVar7) {
    return lVar2;
  }
  auVar11 = FUN_004167e0(auVar10._0_8_,uVar9,(ulong)pcVar7 & 0xffffffff);
  pcStack_b8 = FUN_004168ac;
  uVar8 = auVar11._8_8_ & 0xffffffff;
  puStack_c0 = (undefined1 *)&puStack_a0;
  uStack_b0 = uVar9;
  uStack_a8 = (ulong)pcVar7 & 0xffffffff;
  lVar2 = FUN_00412de0();
  if ((int)lVar2 != -1) {
    return lVar2;
  }
  auVar12 = FUN_00416384(auVar11._0_8_,"missing argument #%d",uVar8);
  pcStack_e8 = FUN_004168ec;
  lVar2 = tpidr_el0;
  lStack_f8 = *(long *)(lVar2 + 0x28);
  puStack_f0 = (undefined1 *)&puStack_c0;
  uStack_e0 = auVar10._0_8_;
  uStack_d0 = auVar11._0_8_;
  uStack_c8 = uVar8;
  lVar6 = FUN_0041325c(auVar12._0_8_,auVar12._8_8_,&iStack_fc);
  if (iStack_fc == 0) {
    if (*(long *)(lVar2 + 0x28) == lStack_f8) {
      FUN_004167e0(auVar12._0_8_,auVar12._8_8_ & 0xffffffff,3);
    }
  }
  else if (*(long *)(lVar2 + 0x28) == lStack_f8) {
    return lVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

