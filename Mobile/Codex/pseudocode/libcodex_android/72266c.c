// function: FUN_0072266c
// address: 0x72266c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0072266c(long param_1)

{
  void *__ptr;
  
  if (*(char *)(param_1 + 0x38) == '\x01') {
    __ptr = *(void **)(param_1 + 0x20);
    if (__ptr != (void *)0x0) {
      *(void **)(param_1 + 0x28) = __ptr;
      free(__ptr);
    }
    if ((*(byte *)(param_1 + 8) & 1) != 0) {
      free(*(void **)(param_1 + 0x18));
      return;
    }
  }
  return;
}

