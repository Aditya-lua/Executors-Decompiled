// function: FUN_0083bb68
// address: 0x83bb68
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined * FUN_0083bb68(void)

{
  int iVar1;
  
  if (((DAT_008849e8 & 1) == 0) && (iVar1 = FUN_00840f6c(&DAT_008849e8), iVar1 != 0)) {
    FUN_0083a24c(&DAT_008849d0,&DAT_00171fec);
    __cxa_atexit((undefined *)0x81cc88,&DAT_008849d0,&PTR_LOOP_00865530);
    FUN_008410b0(&DAT_008849e8);
  }
  return &DAT_008849d0;
}

