// function: FUN_003f5190
// address: 0x3f5190
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003f5190(byte *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  __ptr = *(void **)(param_1 + 0x28);
  while (__ptr != (void *)0x0) {
    pvVar1 = (void *)*__ptr;
    if ((*(byte *)(__ptr + 2) & 1) != 0) {
      free((void *)__ptr[4]);
    }
    free(__ptr);
    __ptr = pvVar1;
  }
  pvVar1 = *(void **)(param_1 + 0x18);
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  if ((*param_1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}

