// function: FUN_004127cc
// address: 0x4127cc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_004127cc(long param_1)

{
  return (ulong)(*(long *)(param_1 + 0x60) - *(long *)(param_1 + 0x58)) >> 4;
}

