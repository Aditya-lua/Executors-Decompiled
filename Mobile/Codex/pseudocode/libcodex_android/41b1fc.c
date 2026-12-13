// function: FUN_0041b1fc
// address: 0x41b1fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041b1fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  char *pcStack_2b0;
  char **ppcStack_2a8;
  undefined8 *puStack_2a0;
  undefined8 uStack_298;
  char *pcStack_290;
  char **ppcStack_288;
  undefined8 *puStack_280;
  undefined8 uStack_278;
  char acStack_268 [512];
  long lStack_68;
  undefined1 *puStack_60;
  code *pcStack_58;
  
  uVar2 = FUN_004266b8();
  uVar3 = FUN_0041b2f0();
  auVar4 = FUN_0041b234(param_1,uVar3);
  uVar3 = auVar4._0_8_;
  pcStack_58 = FUN_0041b234;
  lVar1 = tpidr_el0;
  lStack_68 = *(long *)(lVar1 + 0x28);
  ppcStack_2a8 = &pcStack_2b0;
  pcStack_2b0 = acStack_268 + 0x238;
  puStack_2a0 = &uStack_2e0;
  uStack_298 = 0xffffff80ffffffd0;
  uStack_278 = 0xffffff80ffffffd0;
  uStack_2e0 = param_3;
  uStack_2d8 = uVar2;
  uStack_2d0 = param_5;
  uStack_2c8 = param_6;
  uStack_2c0 = param_7;
  uStack_2b8 = param_8;
  pcStack_290 = pcStack_2b0;
  ppcStack_288 = ppcStack_2a8;
  puStack_280 = puStack_2a0;
  puStack_60 = acStack_268 + 0x238;
  vsnprintf(acStack_268,0x200,auVar4._8_8_,&pcStack_290);
  FUN_0041241c(uVar3,1);
  FUN_0041b624(uVar3,acStack_268);
  if (*(long *)(lVar1 + 0x28) == lStack_68) {
    FUN_0041b998(uVar3,2);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

