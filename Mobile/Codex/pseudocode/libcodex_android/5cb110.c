// function: FUN_005cb110
// address: 0x5cb110
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005cb110(undefined8 *param_1)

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
      pvVar1 = (void *)((long)pvVar1 + -0x60);
      FUN_00526a98(pvVar1);
    } while (pvVar1 != pvVar2);
    __ptr = (void *)*param_1;
  }
  param_1[1] = pvVar2;
  free(__ptr);
  return;
}

