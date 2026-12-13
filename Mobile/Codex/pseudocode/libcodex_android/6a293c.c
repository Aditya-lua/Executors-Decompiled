// function: FUN_006a293c
// address: 0x6a293c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006a293c(long param_1)

{
  void *pvVar1;
  void *__ptr;
  void *pvVar2;
  
  if (*(char *)(param_1 + 0x128) != '\x01') {
    return;
  }
  pvVar1 = *(void **)(param_1 + 0x110);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x118) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xf0);
  if (pvVar1 != (void *)0x0) {
    pvVar2 = *(void **)(param_1 + 0xf8);
    __ptr = pvVar1;
    if (pvVar1 != pvVar2) {
      do {
        pvVar2 = (void *)((long)pvVar2 + -0xe8);
        FUN_00526810(pvVar2);
      } while (pvVar2 != pvVar1);
      __ptr = *(void **)(param_1 + 0xf0);
    }
    *(void **)(param_1 + 0xf8) = pvVar1;
    free(__ptr);
  }
  FUN_00526810(param_1);
  return;
}

