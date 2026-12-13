// function: FUN_0041696c
// address: 0x41696c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041696c(undefined8 param_1,undefined4 param_2)

{
  long lVar1;
  int iVar2;
  undefined1 auVar3 [16];
  int iStack_5c;
  long lStack_58;
  undefined1 *puStack_50;
  code *pcStack_48;
  
  iVar2 = FUN_00412de0();
  if (iVar2 == 1) {
    FUN_00413414(param_1,param_2);
    return;
  }
  auVar3 = FUN_004167e0(param_1,param_2,1);
  pcStack_48 = FUN_004169b0;
  lVar1 = tpidr_el0;
  lStack_58 = *(long *)(lVar1 + 0x28);
  puStack_50 = (undefined1 *)((long)register0x00000008 + -0x20);
  FUN_00413338(auVar3._0_8_,auVar3._8_8_,&iStack_5c);
  if (iStack_5c == 0) {
    if (*(long *)(lVar1 + 0x28) == lStack_58) {
      FUN_004167e0(auVar3._0_8_,auVar3._8_8_ & 0xffffffff,3);
    }
  }
  else if (*(long *)(lVar1 + 0x28) == lStack_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

