// function: FUN_007fe488
// address: 0x7fe488
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007fe488(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  if (param_1[3] != 0) {
    __ptr = (void *)param_1[2];
    while (__ptr != (void *)0x0) {
      pvVar1 = (void *)*__ptr;
      if ((*(byte *)(__ptr + 9) & 1) != 0) {
        free((void *)__ptr[0xb]);
      }
      free(__ptr);
      __ptr = pvVar1;
    }
    param_1[2] = 0;
    if (param_1[1] != 0) {
      memset((void *)*param_1,0,param_1[1] << 3);
    }
    param_1[3] = 0;
  }
  return;
}

