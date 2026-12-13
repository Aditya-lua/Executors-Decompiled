// function: FUN_00364e0c
// address: 0x364e0c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00364e0c(undefined8 *param_1)

{
  void *__ptr;
  void *pvVar1;
  void *pvVar2;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  pvVar2 = (void *)param_1[1];
  __ptr = pvVar1;
  if (pvVar1 != pvVar2) {
    do {
      if (*(long *)((long)pvVar2 + -8) != 0) {
        FUN_0081a3bc();
      }
      pvVar2 = (void *)((long)pvVar2 + -0x18);
    } while (pvVar2 != pvVar1);
    __ptr = (void *)*param_1;
  }
  param_1[1] = pvVar1;
  free(__ptr);
  return;
}

