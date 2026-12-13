// function: FUN_002ffa18
// address: 0x2ffa18
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002ffa18(long param_1)

{
  byte bVar1;
  
  if ((*(byte *)(param_1 + 0xd8) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0xc0);
  }
  else {
    free(*(void **)(param_1 + 0xe8));
    bVar1 = *(byte *)(param_1 + 0xc0);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x18);
  }
  else {
    free(*(void **)(param_1 + 0xd0));
    bVar1 = *(byte *)(param_1 + 0x18);
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x28));
  return;
}

