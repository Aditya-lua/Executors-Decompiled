// function: FUN_00303300
// address: 0x303300
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00303300(long param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  __ptr = *(void **)(param_1 + 0x30);
  while (__ptr != (void *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    __ptr = pvVar1;
  }
  pvVar1 = *(void **)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 8);
  if (pvVar1 == (void *)0x0) {
    return;
  }
  *(void **)(param_1 + 0x10) = pvVar1;
  free(pvVar1);
  return;
}

