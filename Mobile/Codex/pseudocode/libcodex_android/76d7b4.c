// function: FUN_0076d7b4
// address: 0x76d7b4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0076d7b4(long param_1)

{
  void *__ptr;
  void *pvVar1;
  void *pvVar2;
  
  if (*(char *)(param_1 + 0x108) != '\x01') {
    return;
  }
  pvVar2 = *(void **)(param_1 + 0xe8);
  if (pvVar2 != (void *)0x0) {
    pvVar1 = *(void **)(param_1 + 0xf0);
    __ptr = pvVar2;
    if (pvVar2 != pvVar1) {
      do {
        pvVar1 = (void *)((long)pvVar1 + -0xe8);
        FUN_00526810(pvVar1);
      } while (pvVar1 != pvVar2);
      __ptr = *(void **)(param_1 + 0xe8);
    }
    *(void **)(param_1 + 0xf0) = pvVar2;
    free(__ptr);
  }
  FUN_00526810(param_1);
  return;
}

