// function: FUN_004127a0
// address: 0x4127a0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


int FUN_004127a0(long param_1,int param_2)

{
  if (0xffffd8ef < param_2 - 1U) {
    param_2 = param_2 + (int)((ulong)(*(long *)(param_1 + 0x60) - *(long *)(param_1 + 0x58)) >> 4) +
              1;
  }
  return param_2;
}

