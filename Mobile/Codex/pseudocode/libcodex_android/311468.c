// function: FUN_00311468
// address: 0x311468
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00311468(byte *param_1)

{
  void *__ptr;
  void *pvVar1;
  void *pvVar2;
  
  pvVar1 = *(void **)(param_1 + 0x18);
  if (pvVar1 != (void *)0x0) {
    pvVar2 = *(void **)(param_1 + 0x20);
    __ptr = pvVar1;
    if (pvVar1 != pvVar2) {
      do {
        if ((*(byte *)((long)pvVar2 + -0x28) & 1) != 0) {
          free(*(void **)((long)pvVar2 + -0x18));
        }
        pvVar2 = (void *)((long)pvVar2 + -0x30);
      } while (pvVar2 != pvVar1);
      __ptr = *(void **)(param_1 + 0x18);
    }
    *(void **)(param_1 + 0x20) = pvVar1;
    free(__ptr);
  }
  if ((*param_1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}

