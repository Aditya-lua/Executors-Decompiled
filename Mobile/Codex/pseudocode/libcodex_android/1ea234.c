// function: FUN_001ea234
// address: 0x1ea234
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_001ea234(ulong param_1)

{
  int iVar1;
  
  if (param_1 >> 0x1f == 0) {
    iVar1 = FUN_001ea0a4(param_1,0x6b25baf0);
    return iVar1 != 0;
  }
  return true;
}

