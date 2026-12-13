// function: FUN_0043f698
// address: 0x43f698
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_0043f698(long param_1)

{
  if (*(long *)(param_1 + 0x60) == *(long *)(param_1 + 0x68)) {
    return 0;
  }
  return (ulong)*(uint *)(*(long *)(param_1 + 0x68) + -4) | 0x100000000;
}

