// function: FUN_0036f2e0
// address: 0x36f2e0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined * FUN_0036f2e0(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((DAT_00881d90 & 1) == 0) && (iVar2 = FUN_00840f6c(&DAT_00881d90), iVar2 != 0)) {
                    /* try { // try from 0036f334 to 0036f353 has its CatchHandler @ 0036f378 */
    uVar3 = FUN_001ea168(1);
    FUN_0037a2bc(&DAT_00881da0,&DAT_0016920d,uVar3);
    __cxa_atexit((undefined *)0x81bf48,&DAT_00881da0,&PTR_LOOP_00865530);
    FUN_008410b0(&DAT_00881d90);
  }
  puVar1 = DAT_00881db0;
  if ((DAT_00881da0 & 1) == 0) {
    puVar1 = &DAT_00881da1;
  }
  return puVar1;
}

