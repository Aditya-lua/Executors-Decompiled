// function: FUN_0081e058
// address: 0x81e058
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined * FUN_0081e058(void)

{
  int iVar1;
  
  if (((DAT_00884608 & 1) == 0) && (iVar1 = FUN_00840f6c(&DAT_00884608), iVar1 != 0)) {
    FUN_0081e0dc(&DAT_008845f8);
    DAT_00884600 = &DAT_008845f8;
    FUN_008410b0(&DAT_00884608);
  }
  return DAT_00884600;
}

