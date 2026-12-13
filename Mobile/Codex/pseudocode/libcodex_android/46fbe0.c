// function: FUN_0046fbe0
// address: 0x46fbe0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0046fbe0(long param_1)

{
  void *__ptr;
  
  __ptr = *(void **)(param_1 + 0xb0);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0xb8) = __ptr;
    free(__ptr);
  }
  if (*(void **)(param_1 + 0x78) != (void *)0x0) {
    free(*(void **)(param_1 + 0x78));
    *(undefined8 *)(param_1 + 0x78) = 0;
    free(*(void **)(param_1 + 0x90));
    *(undefined8 *)(param_1 + 0x80) = 0;
    *(undefined8 *)(param_1 + 0x88) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
    free((void *)0x0);
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined1 *)(param_1 + 0xa8) = 0x40;
  }
  free(*(void **)(param_1 + 0x90));
  if (*(void **)(param_1 + 0x40) != (void *)0x0) {
    free(*(void **)(param_1 + 0x40));
    *(undefined8 *)(param_1 + 0x40) = 0;
    free(*(void **)(param_1 + 0x58));
    *(undefined8 *)(param_1 + 0x48) = 0;
    *(undefined8 *)(param_1 + 0x50) = 0;
    *(undefined8 *)(param_1 + 0x58) = 0;
    free((void *)0x0);
    *(undefined8 *)(param_1 + 0x60) = 0;
    *(undefined1 *)(param_1 + 0x70) = 0x40;
  }
  free(*(void **)(param_1 + 0x58));
  return;
}

