// function: FUN_00684838
// address: 0x684838
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00684838(undefined8 *param_1)

{
  undefined8 *__ptr;
  undefined8 *__ptr_00;
  void *pvVar1;
  void *pvVar2;
  
  __ptr = (void *)param_1[2];
  while (__ptr != (void *)0x0) {
    pvVar1 = (void *)*__ptr;
    __ptr_00 = (void *)__ptr[5];
    while (__ptr_00 != (void *)0x0) {
      pvVar2 = (void *)*__ptr_00;
      free(__ptr_00);
      __ptr_00 = pvVar2;
    }
    pvVar2 = (void *)__ptr[3];
    __ptr[3] = 0;
    if (pvVar2 != (void *)0x0) {
      free(pvVar2);
    }
    free(__ptr);
    __ptr = pvVar1;
  }
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  free(pvVar1);
  return;
}

