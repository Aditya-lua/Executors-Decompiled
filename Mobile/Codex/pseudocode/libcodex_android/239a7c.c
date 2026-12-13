// function: _INIT_24
// address: 0x239a7c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void _INIT_24(void)

{
  int iVar1;
  
  if (((DAT_008809b8 & 1) == 0) && (iVar1 = FUN_00840f6c(&DAT_008809b8), iVar1 != 0)) {
                    /* try { // try from 00239aa8 to 00239aaf has its CatchHandler @ 00239af0 */
    DAT_008809b0 = FUN_00860984(1);
    __cxa_atexit(&LAB_00239b08,&DAT_008809b0,&PTR_LOOP_00865530);
    FUN_008410b0(&DAT_008809b8);
    return;
  }
  return;
}

