// function: FUN_0041b2f0
// address: 0x41b2f0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined * FUN_0041b2f0(void)

{
  undefined *puVar1;
  int iVar2;
  
  if (((DAT_00882340 & 1) == 0) && (iVar2 = FUN_00840f6c(&DAT_00882340), iVar2 != 0)) {
                    /* try { // try from 0041b344 to 0041b35f has its CatchHandler @ 0041b384 */
    FUN_0041b7b0(&DAT_00882348,&DAT_0016c9dd,0x118251ec);
    __cxa_atexit((undefined *)0x81bf48,&DAT_00882348,&PTR_LOOP_00865530);
    FUN_008410b0(&DAT_00882340);
  }
  puVar1 = DAT_00882358;
  if ((DAT_00882348 & 1) == 0) {
    puVar1 = &DAT_00882349;
  }
  return puVar1;
}

