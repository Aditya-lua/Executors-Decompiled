// function: FUN_0083b860
// address: 0x83b860
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1 * FUN_0083b860(void)

{
  int iVar1;
  
  if (((DAT_008849b0 & 1) == 0) && (iVar1 = FUN_00840f6c(&DAT_008849b0), iVar1 != 0)) {
    FUN_0083b8cc();
    DAT_008849a8 = &DAT_008851a8;
    FUN_008410b0(&DAT_008849b0);
  }
  return DAT_008849a8;
}

