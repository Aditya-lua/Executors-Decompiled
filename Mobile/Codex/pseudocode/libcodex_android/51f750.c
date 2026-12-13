// function: FUN_0051f750
// address: 0x51f750
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0051f750(byte *param_1)

{
  if ((param_1[0x28] & 1) != 0) {
    free(*(void **)(param_1 + 0x38));
  }
  if ((*param_1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}

