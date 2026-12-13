// function: FUN_00521ef8
// address: 0x521ef8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00521ef8(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  void *pvVar2;
  
  __ptr = (void *)param_1[2];
  while (__ptr != (void *)0x0) {
    pvVar1 = (void *)__ptr[3];
    pvVar2 = (void *)*__ptr;
    if (pvVar1 != (void *)0x0) {
      __ptr[4] = pvVar1;
      free(pvVar1);
    }
    free(__ptr);
    __ptr = pvVar2;
  }
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  free(pvVar1);
  return;
}

