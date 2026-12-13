// function: FUN_006acc54
// address: 0x6acc54
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006acc54(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  if (*(char *)(param_1 + 5) == '\x01') {
    __ptr = (void *)param_1[2];
    while (__ptr != (void *)0x0) {
      pvVar1 = (void *)*__ptr;
      free(__ptr);
      __ptr = pvVar1;
    }
    pvVar1 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar1 != (void *)0x0) {
      free(pvVar1);
      return;
    }
  }
  return;
}

