// function: FUN_00575e2c
// address: 0x575e2c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_00575e2c(int param_1,char param_2)

{
  if ((param_1 - 0x16U < 0x37) &&
     ((1L << ((ulong)(param_1 - 0x16U) & 0x3f) & 0x4020a000000007U) != 0)) {
    return false;
  }
  return param_1 != 3 || param_2 == '\0';
}

