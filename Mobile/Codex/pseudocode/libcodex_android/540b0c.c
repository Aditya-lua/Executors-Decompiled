// function: FUN_00540b0c
// address: 0x540b0c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00540b0c(undefined8 *param_1)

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
      if ((*(byte *)((long)pvVar2 + -0x28) & 1) != 0) {
        free(*(void **)((long)pvVar2 + -0x18));
      }
      pvVar2 = (void *)((long)pvVar2 + -0x30);
    } while (pvVar2 != pvVar1);
    __ptr = (void *)*param_1;
  }
  param_1[1] = pvVar1;
  free(__ptr);
  return;
}

