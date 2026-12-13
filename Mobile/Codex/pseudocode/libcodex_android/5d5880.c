// function: FUN_005d5880
// address: 0x5d5880
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005d5880(byte *param_1)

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

