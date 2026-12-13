// function: FUN_003d4658
// address: 0x3d4658
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003d4658(long param_1)

{
  byte bVar1;
  
  if ((*(byte *)(param_1 + 0x40) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x28);
  }
  else {
    free(*(void **)(param_1 + 0x50));
    bVar1 = *(byte *)(param_1 + 0x28);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 8);
  }
  else {
    free(*(void **)(param_1 + 0x38));
    bVar1 = *(byte *)(param_1 + 8);
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x18));
  return;
}

