// function: FUN_0041d1c8
// address: 0x41d1c8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined * FUN_0041d1c8(void)

{
  undefined *puVar1;
  int iVar2;
  
  if (((DAT_00882468 & 1) == 0) && (iVar2 = FUN_00840f6c(&DAT_00882468), iVar2 != 0)) {
                    /* try { // try from 0041d218 to 0041d233 has its CatchHandler @ 0041d260 */
    FUN_002a214c(&DAT_00882450,&DAT_0016ca4f,0x118251ec);
    __cxa_atexit((undefined *)0x81bf48,&DAT_00882450,&PTR_LOOP_00865530);
    FUN_008410b0(&DAT_00882468);
  }
  puVar1 = DAT_00882460;
  if ((DAT_00882450 & 1) == 0) {
    puVar1 = &DAT_00882451;
  }
  return puVar1;
}

