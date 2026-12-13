// function: _INIT_152
// address: 0x50e7c0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void _INIT_152(void)

{
  int iVar1;
  
  if (((DAT_008834b0 & 1) == 0) && (iVar1 = FUN_00840f6c(&DAT_008834b0), iVar1 != 0)) {
                    /* try { // try from 0050e7ec to 0050e7f7 has its CatchHandler @ 0050e83c */
    DAT_008834a8 = (undefined1 *)FUN_00860984(1);
    *DAT_008834a8 = 1;
    __cxa_atexit(&LAB_0050e854,&DAT_008834a8,&PTR_LOOP_00865530);
    FUN_008410b0(&DAT_008834b0);
    return;
  }
  return;
}

