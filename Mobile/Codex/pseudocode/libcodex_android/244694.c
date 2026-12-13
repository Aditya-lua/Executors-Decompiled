// function: FUN_00244694
// address: 0x244694
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00244694(byte *param_1)

{
  if ((param_1[0x18] == 1) && ((*param_1 & 1) != 0)) {
    free(*(void **)(param_1 + 0x10));
    return;
  }
  return;
}

