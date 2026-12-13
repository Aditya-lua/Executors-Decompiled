// function: FUN_00379780
// address: 0x379780
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined * FUN_00379780(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((DAT_00881d98 & 1) == 0) && (iVar2 = FUN_00840f6c(&DAT_00881d98), iVar2 != 0)) {
                    /* try { // try from 003797d4 to 003797f3 has its CatchHandler @ 00379818 */
    uVar3 = FUN_001ea168(1);
    FUN_0037ecc4(&DAT_00881db8,&DAT_00169231,uVar3);
    __cxa_atexit((undefined *)0x81bf48,&DAT_00881db8,&PTR_LOOP_00865530);
    FUN_008410b0(&DAT_00881d98);
  }
  puVar1 = DAT_00881dc8;
  if ((DAT_00881db8 & 1) == 0) {
    puVar1 = &DAT_00881db9;
  }
  return puVar1;
}

