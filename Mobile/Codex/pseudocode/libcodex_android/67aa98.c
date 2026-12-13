// function: FUN_0067aa98
// address: 0x67aa98
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0067aa98(undefined8 *param_1)

{
  void *__ptr;
  undefined8 *__ptr_00;
  void *pvVar1;
  void *pvVar2;
  
  __ptr_00 = (undefined8 *)*param_1;
  *param_1 = 0;
  if (__ptr_00 == (undefined8 *)0x0) {
    return;
  }
  pvVar2 = (void *)*__ptr_00;
  if (pvVar2 != (void *)0x0) {
    pvVar1 = (void *)__ptr_00[1];
    __ptr = pvVar2;
    if (pvVar2 != pvVar1) {
      do {
        pvVar1 = (void *)((long)pvVar1 + -0xe8);
        FUN_00526810(pvVar1);
      } while (pvVar1 != pvVar2);
      __ptr = (void *)*__ptr_00;
    }
    __ptr_00[1] = pvVar2;
    free(__ptr);
  }
  free(__ptr_00);
  return;
}

