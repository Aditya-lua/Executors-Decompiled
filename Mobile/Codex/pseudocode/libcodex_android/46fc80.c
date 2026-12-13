// function: FUN_0046fc80
// address: 0x46fc80
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0046fc80(undefined8 *param_1)

{
  void *__ptr;
  void *__ptr_00;
  void *pvVar1;
  
  __ptr_00 = (void *)*param_1;
  if (__ptr_00 == (void *)0x0) {
    return;
  }
  pvVar1 = (void *)param_1[1];
  if (pvVar1 == __ptr_00) {
    param_1[1] = __ptr_00;
    free(__ptr_00);
    return;
  }
  do {
    __ptr = *(void **)((long)pvVar1 + -0x18);
    if (__ptr != (void *)0x0) {
      *(void **)((long)pvVar1 + -0x10) = __ptr;
      free(__ptr);
    }
    pvVar1 = (void *)((long)pvVar1 + -0x38);
  } while (pvVar1 != __ptr_00);
  param_1[1] = __ptr_00;
  free((void *)*param_1);
  return;
}

