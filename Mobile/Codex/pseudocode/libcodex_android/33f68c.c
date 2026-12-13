// function: FUN_0033f68c
// address: 0x33f68c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined * FUN_0033f68c(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((DAT_00881cc0 & 1) == 0) && (iVar2 = FUN_00840f6c(&DAT_00881cc0), iVar2 != 0)) {
                    /* try { // try from 0033f6e0 to 0033f6ff has its CatchHandler @ 0033f724 */
    uVar3 = FUN_001ea168(1);
    FUN_003404e0(&DAT_00881ce8,&DAT_00169014,uVar3);
    __cxa_atexit((undefined *)0x81bf48,&DAT_00881ce8,&PTR_LOOP_00865530);
    FUN_008410b0(&DAT_00881cc0);
  }
  puVar1 = DAT_00881cf8;
  if ((DAT_00881ce8 & 1) == 0) {
    puVar1 = &DAT_00881ce9;
  }
  return puVar1;
}

