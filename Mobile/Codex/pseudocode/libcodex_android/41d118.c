// function: FUN_0041d118
// address: 0x41d118
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined * FUN_0041d118(void)

{
  undefined *puVar1;
  int iVar2;
  
  if (((DAT_00882448 & 1) == 0) && (iVar2 = FUN_00840f6c(&DAT_00882448), iVar2 != 0)) {
                    /* try { // try from 0041d168 to 0041d183 has its CatchHandler @ 0041d1b0 */
    FUN_002a214c(&DAT_00882430,&DAT_0016ca3f,0x118251ec);
    __cxa_atexit((undefined *)0x81bf48,&DAT_00882430,&PTR_LOOP_00865530);
    FUN_008410b0(&DAT_00882448);
  }
  puVar1 = DAT_00882440;
  if ((DAT_00882430 & 1) == 0) {
    puVar1 = &DAT_00882431;
  }
  return puVar1;
}

