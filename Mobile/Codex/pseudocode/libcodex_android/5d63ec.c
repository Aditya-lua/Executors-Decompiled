// function: FUN_005d63ec
// address: 0x5d63ec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005d63ec(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  __ptr = (void *)param_1[2];
  while (__ptr != (void *)0x0) {
    pvVar1 = (void *)*__ptr;
    if ((*(byte *)(__ptr + 2) & 1) != 0) {
      free((void *)__ptr[4]);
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

