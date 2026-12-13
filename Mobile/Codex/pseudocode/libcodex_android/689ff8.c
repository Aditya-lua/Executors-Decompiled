// function: FUN_00689ff8
// address: 0x689ff8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00689ff8(long param_1)

{
  void *__ptr;
  
  if (*(char *)(param_1 + 0x48) == '\x01') {
    __ptr = *(void **)(param_1 + 0x28);
    if (__ptr != (void *)0x0) {
      *(void **)(param_1 + 0x30) = __ptr;
      free(__ptr);
    }
    if ((*(byte *)(param_1 + 0x10) & 1) != 0) {
      free(*(void **)(param_1 + 0x20));
      return;
    }
  }
  return;
}

