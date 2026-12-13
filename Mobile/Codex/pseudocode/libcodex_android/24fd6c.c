// function: FUN_0024fd6c
// address: 0x24fd6c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0024fd6c(long param_1)

{
  void *__ptr;
  
  if (*(char *)(param_1 + 0x60) != '\x01') {
    return;
  }
  __ptr = *(void **)(param_1 + 0x40);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x48) = __ptr;
    free(__ptr);
  }
  if (*(void **)(param_1 + 8) != (void *)0x0) {
    free(*(void **)(param_1 + 8));
    *(undefined8 *)(param_1 + 8) = 0;
    free(*(void **)(param_1 + 0x20));
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    free((void *)0x0);
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined1 *)(param_1 + 0x38) = 0x40;
  }
  free(*(void **)(param_1 + 0x20));
  return;
}

