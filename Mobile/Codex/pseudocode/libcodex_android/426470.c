// function: FUN_00426470
// address: 0x426470
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_00426470(long param_1,uint param_2,undefined8 param_3)

{
  long lVar1;
  
  lVar1 = FUN_00424344(param_1,param_3);
  if (*(int *)(lVar1 + 0xc) == 0) {
    *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) | (byte)(1 << (ulong)(param_2 & 0x1f));
    return 0;
  }
  return lVar1;
}

