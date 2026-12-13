// function: FUN_0033f5dc
// address: 0x33f5dc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined * FUN_0033f5dc(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((DAT_00881cb8 & 1) == 0) && (iVar2 = FUN_00840f6c(&DAT_00881cb8), iVar2 != 0)) {
                    /* try { // try from 0033f630 to 0033f64f has its CatchHandler @ 0033f674 */
    uVar3 = FUN_001ea168(1);
    FUN_00340438(&DAT_00881cd0,&DAT_00168fd6,uVar3);
    __cxa_atexit((undefined *)0x81bf48,&DAT_00881cd0,&PTR_LOOP_00865530);
    FUN_008410b0(&DAT_00881cb8);
  }
  puVar1 = DAT_00881ce0;
  if ((DAT_00881cd0 & 1) == 0) {
    puVar1 = &DAT_00881cd1;
  }
  return puVar1;
}

