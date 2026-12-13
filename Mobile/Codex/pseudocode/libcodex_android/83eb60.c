// function: FUN_0083eb60
// address: 0x83eb60
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083eb60(long param_1)

{
  if (*(DIR **)(param_1 + 0x20) != (DIR *)0x0) {
    closedir(*(DIR **)(param_1 + 0x20));
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  if ((*(byte *)(param_1 + 0x40) & 1) != 0) {
    free(*(void **)(param_1 + 0x50));
  }
  if ((*(byte *)(param_1 + 0x28) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x38));
  return;
}

