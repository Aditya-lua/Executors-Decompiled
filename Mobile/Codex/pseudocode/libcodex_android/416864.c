// function: FUN_00416864
// address: 0x416864
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00416864(undefined8 param_1,ulong param_2,uint param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iStack_8c;
  long lStack_88;
  undefined1 *puStack_80;
  code *pcStack_78;
  undefined8 uStack_70;
  undefined8 uStack_60;
  ulong uStack_58;
  undefined1 *puStack_50;
  code *pcStack_48;
  ulong uStack_40;
  undefined8 uStack_38;
  
  uVar2 = FUN_00412de0();
  if (uVar2 == param_3) {
    return;
  }
  auVar5 = FUN_004167e0(param_1,param_2 & 0xffffffff,param_3);
  pcStack_48 = FUN_004168ac;
  uVar4 = auVar5._8_8_ & 0xffffffff;
  puStack_50 = (undefined1 *)((long)register0x00000008 + -0x30);
  uStack_40 = param_2 & 0xffffffff;
  uStack_38 = (ulong)param_3;
  iVar3 = FUN_00412de0();
  if (iVar3 != -1) {
    return;
  }
  auVar6 = FUN_00416384(auVar5._0_8_,"missing argument #%d",uVar4);
  pcStack_78 = FUN_004168ec;
  lVar1 = tpidr_el0;
  lStack_88 = *(long *)(lVar1 + 0x28);
  puStack_80 = (undefined1 *)&puStack_50;
  uStack_70 = param_1;
  uStack_60 = auVar5._0_8_;
  uStack_58 = uVar4;
  FUN_0041325c(auVar6._0_8_,auVar6._8_8_,&iStack_8c);
  if (iStack_8c == 0) {
    if (*(long *)(lVar1 + 0x28) == lStack_88) {
      FUN_004167e0(auVar6._0_8_,auVar6._8_8_ & 0xffffffff,3);
    }
  }
  else if (*(long *)(lVar1 + 0x28) == lStack_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

