// function: FUN_0041b784
// address: 0x41b784
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


int FUN_0041b784(long param_1,int param_2)

{
  if (*(long *)(param_1 + 0x60) == 0) {
    return 0;
  }
  return *(int *)(*(long *)(param_1 + 0x38) +
                 (long)(param_2 >> (*(uint *)(param_1 + 0xa0) & 0x1f)) * 4) +
         (uint)*(byte *)(*(long *)(param_1 + 0x60) + (long)param_2);
}

