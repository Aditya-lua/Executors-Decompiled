// function: FUN_00404274
// address: 0x404274
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00404274(byte *param_1)

{
  if ((param_1[0x18] & 1) != 0) {
    free(*(void **)(param_1 + 0x28));
  }
  if ((*param_1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}

