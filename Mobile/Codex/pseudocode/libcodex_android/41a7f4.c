// function: FUN_0041a7f4
// address: 0x41a7f4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined * FUN_0041a7f4(void)

{
  undefined *puVar1;
  int iVar2;
  
  if (((DAT_00882300 & 1) == 0) && (iVar2 = FUN_00840f6c(&DAT_00882300), iVar2 != 0)) {
                    /* try { // try from 0041a848 to 0041a863 has its CatchHandler @ 0041a888 */
    FUN_0041ad08(&DAT_00882308,&DAT_0016c9ac,0x118251ec);
    __cxa_atexit((undefined *)0x81bf48,&DAT_00882308,&PTR_LOOP_00865530);
    FUN_008410b0(&DAT_00882300);
  }
  puVar1 = DAT_00882318;
  if ((DAT_00882308 & 1) == 0) {
    puVar1 = &DAT_00882309;
  }
  return puVar1;
}

