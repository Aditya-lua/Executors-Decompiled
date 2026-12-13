// function: FUN_0037972c
// address: 0x37972c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0037972c(long param_1)

{
  if ((*(byte *)(param_1 + 0x28) & 1) != 0) {
    free(*(void **)(param_1 + 0x38));
  }
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x18));
  return;
}

