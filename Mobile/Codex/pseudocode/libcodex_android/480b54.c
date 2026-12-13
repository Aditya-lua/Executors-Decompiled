// function: FUN_00480b54
// address: 0x480b54
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00480b54(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  __ptr = (void *)param_1[5];
  while (__ptr != (void *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    __ptr = pvVar1;
  }
  pvVar1 = (void *)param_1[3];
  param_1[3] = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  pvVar1 = (void *)*param_1;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  param_1[1] = pvVar1;
  free(pvVar1);
  return;
}

