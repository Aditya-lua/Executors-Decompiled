// function: FUN_006395cc
// address: 0x6395cc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006395cc(undefined8 *param_1)

{
  void *__ptr;
  void *pvVar1;
  void *pvVar2;
  
  pvVar2 = (void *)*param_1;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  pvVar1 = (void *)param_1[1];
  __ptr = pvVar2;
  if (pvVar2 != pvVar1) {
    do {
      pvVar1 = (void *)((long)pvVar1 + -0xe8);
      FUN_00526810(pvVar1);
    } while (pvVar1 != pvVar2);
    __ptr = (void *)*param_1;
  }
  param_1[1] = pvVar2;
  free(__ptr);
  return;
}

