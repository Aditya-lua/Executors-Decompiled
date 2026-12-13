// function: FUN_00340388
// address: 0x340388
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined * FUN_00340388(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((DAT_00881cc8 & 1) == 0) && (iVar2 = FUN_00840f6c(&DAT_00881cc8), iVar2 != 0)) {
                    /* try { // try from 003403dc to 003403fb has its CatchHandler @ 00340420 */
    uVar3 = FUN_001ea168(1);
    FUN_003404e0(&DAT_00881d00,&DAT_00169062,uVar3);
    __cxa_atexit((undefined *)0x81bf48,&DAT_00881d00,&PTR_LOOP_00865530);
    FUN_008410b0(&DAT_00881cc8);
  }
  puVar1 = DAT_00881d10;
  if ((DAT_00881d00 & 1) == 0) {
    puVar1 = &DAT_00881d01;
  }
  return puVar1;
}

