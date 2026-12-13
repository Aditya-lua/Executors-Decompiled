// function: FUN_0083a824
// address: 0x83a824
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1 * FUN_0083a824(void)

{
  int iVar1;
  
  if (((DAT_00884980 & 1) == 0) && (iVar1 = FUN_00840f6c(&DAT_00884980), iVar1 != 0)) {
                    /* try { // try from 0083a86c to 0083a86f has its CatchHandler @ 0083a88c */
    FUN_0083a8a4();
    DAT_00884978 = &DAT_00884bc0;
    FUN_008410b0(&DAT_00884980);
  }
  return DAT_00884978;
}

