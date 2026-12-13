// function: FUN_006ce75c
// address: 0x6ce75c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006ce75c(long param_1)

{
  void *__ptr;
  
  __ptr = *(void **)(param_1 + 0x28);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x30) = __ptr;
    free(__ptr);
  }
  if ((*(byte *)(param_1 + 0x10) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x20));
  return;
}

