// function: FUN_0079b7b4
// address: 0x79b7b4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0079b7b4(long param_1)

{
  if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
    free(*(void **)(param_1 + 0x30));
  }
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x18));
  return;
}

