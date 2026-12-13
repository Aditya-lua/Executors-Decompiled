// function: FUN_0072b864
// address: 0x72b864
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0072b864(long param_1)

{
  void *__ptr;
  
  __ptr = *(void **)(param_1 + 0x20);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x28) = __ptr;
    free(__ptr);
  }
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x18));
  return;
}

