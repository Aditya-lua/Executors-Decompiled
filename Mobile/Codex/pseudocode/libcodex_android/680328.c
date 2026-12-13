// function: FUN_00680328
// address: 0x680328
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_00680328(int param_1)

{
  if ((param_1 - 0x3cU < 0x10) && ((1 << (ulong)(param_1 - 0x3cU & 0x1f) & 0xe301U) != 0)) {
    return true;
  }
  return param_1 == 0;
}

