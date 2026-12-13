// function: FUN_00684320
// address: 0x684320
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_00684320(int param_1)

{
  if ((param_1 - 0x3cU < 0x21) && ((1L << ((ulong)(param_1 - 0x3cU) & 0x3f) & 0x12000e301U) != 0)) {
    return true;
  }
  return param_1 == 0;
}

