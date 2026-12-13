// function: FUN_004069ac
// address: 0x4069ac
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004069ac(byte *param_1)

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

