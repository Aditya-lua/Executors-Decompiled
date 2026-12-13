// function: FUN_0083b9ac
// address: 0x83b9ac
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1 * FUN_0083b9ac(void)

{
  int iVar1;
  
  if (((DAT_008849c0 & 1) == 0) && (iVar1 = FUN_00840f6c(&DAT_008849c0), iVar1 != 0)) {
    FUN_0083ba18();
    DAT_008849b8 = &DAT_008851e0;
    FUN_008410b0(&DAT_008849c0);
  }
  return DAT_008849b8;
}

