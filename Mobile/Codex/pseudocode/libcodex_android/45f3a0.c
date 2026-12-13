// function: FUN_0045f3a0
// address: 0x45f3a0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0045f3a0(undefined8 *param_1)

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
  if (pvVar1 != pvVar2) {
    do {
      pvVar1 = (void *)((long)pvVar1 + -0x88);
      FUN_004661a0(pvVar1);
    } while (pvVar1 != pvVar2);
    __ptr = (void *)*param_1;
  }
  param_1[1] = pvVar2;
  free(__ptr);
  return;
}

