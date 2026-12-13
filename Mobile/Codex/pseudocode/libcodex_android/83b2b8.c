// function: FUN_0083b2b8
// address: 0x83b2b8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined * FUN_0083b2b8(void)

{
  int iVar1;
  
  if (((DAT_008849a0 & 1) == 0) && (iVar1 = FUN_00840f6c(&DAT_008849a0), iVar1 != 0)) {
                    /* try { // try from 0083b300 to 0083b303 has its CatchHandler @ 0083b320 */
    FUN_0083b338();
    DAT_00884998 = &DAT_00884f60;
    FUN_008410b0(&DAT_008849a0);
  }
  return DAT_00884998;
}

