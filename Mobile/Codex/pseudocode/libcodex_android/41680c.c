// function: FUN_0041680c
// address: 0x41680c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041680c(undefined8 param_1,undefined8 param_2,char *param_3)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int iStack_ac;
  long lStack_a8;
  undefined1 *puStack_a0;
  code *pcStack_98;
  undefined8 uStack_90;
  undefined8 uStack_80;
  ulong uStack_78;
  undefined1 *puStack_70;
  code *pcStack_68;
  ulong uStack_60;
  ulong uStack_58;
  undefined1 *puStack_50;
  code *pcStack_48;
  
  iVar2 = FUN_00412210();
  if (iVar2 != 0) {
    return;
  }
  if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
    FUN_00416384(param_1,"stack overflow");
  }
  auVar5 = FUN_00416384(param_1,"stack overflow (%s)");
  pcStack_48 = FUN_00416864;
  uVar4 = auVar5._8_8_ & 0xffffffff;
  puStack_50 = (undefined1 *)((long)register0x00000008 + -0x20);
  iVar2 = FUN_00412de0();
  if (iVar2 == (int)param_3) {
    return;
  }
  auVar6 = FUN_004167e0(auVar5._0_8_,uVar4,(ulong)param_3 & 0xffffffff);
  pcStack_68 = FUN_004168ac;
  uVar3 = auVar6._8_8_ & 0xffffffff;
  puStack_70 = (undefined1 *)&puStack_50;
  uStack_60 = uVar4;
  uStack_58 = (ulong)param_3 & 0xffffffff;
  iVar2 = FUN_00412de0();
  if (iVar2 != -1) {
    return;
  }
  auVar7 = FUN_00416384(auVar6._0_8_,"missing argument #%d",uVar3);
  pcStack_98 = FUN_004168ec;
  lVar1 = tpidr_el0;
  lStack_a8 = *(long *)(lVar1 + 0x28);
  puStack_a0 = (undefined1 *)&puStack_70;
  uStack_90 = auVar5._0_8_;
  uStack_80 = auVar6._0_8_;
  uStack_78 = uVar3;
  FUN_0041325c(auVar7._0_8_,auVar7._8_8_,&iStack_ac);
  if (iStack_ac == 0) {
    if (*(long *)(lVar1 + 0x28) == lStack_a8) {
      FUN_004167e0(auVar7._0_8_,auVar7._8_8_ & 0xffffffff,3);
    }
  }
  else if (*(long *)(lVar1 + 0x28) == lStack_a8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

