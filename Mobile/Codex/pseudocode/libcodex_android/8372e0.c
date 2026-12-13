// function: FUN_008372e0
// address: 0x8372e0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_008372e0(void)

{
  int iVar1;
  
  if (((DAT_008848a8 & 1) == 0) && (iVar1 = FUN_00840f6c(&DAT_008848a8), iVar1 != 0)) {
    FUN_008354f0(&DAT_00884768,1);
    DAT_008848a0 = &DAT_00884768;
    FUN_008410b0(&DAT_008848a8);
  }
  return &DAT_008848a0;
}

