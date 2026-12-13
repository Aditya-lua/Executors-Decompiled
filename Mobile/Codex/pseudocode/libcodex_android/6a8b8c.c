// function: FUN_006a8b8c
// address: 0x6a8b8c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006a8b8c(undefined8 *param_1,undefined8 param_2)

{
  void *pvVar1;
  void *__ptr;
  void *__ptr_00;
  void *pvVar2;
  
  __ptr_00 = (void *)*param_1;
  *param_1 = param_2;
  if (__ptr_00 == (void *)0x0) {
    return;
  }
  pvVar1 = *(void **)((long)__ptr_00 + 0x110);
  if (pvVar1 != (void *)0x0) {
    *(void **)((long)__ptr_00 + 0x118) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)((long)__ptr_00 + 0xf0);
  if (pvVar1 != (void *)0x0) {
    pvVar2 = *(void **)((long)__ptr_00 + 0xf8);
    __ptr = pvVar1;
    if (pvVar1 != pvVar2) {
      do {
        pvVar2 = (void *)((long)pvVar2 + -0xe8);
        FUN_00526810(pvVar2);
      } while (pvVar2 != pvVar1);
      __ptr = *(void **)((long)__ptr_00 + 0xf0);
    }
    *(void **)((long)__ptr_00 + 0xf8) = pvVar1;
    free(__ptr);
  }
  FUN_00526810(__ptr_00);
  free(__ptr_00);
  return;
}

