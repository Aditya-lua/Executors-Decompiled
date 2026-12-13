// function: FUN_0045f0b4
// address: 0x45f0b4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0045f0b4(undefined8 *param_1)

{
  void *__ptr;
  void *pvVar1;
  
  __ptr = (void *)*param_1;
  if (__ptr == (void *)0x0) {
    return;
  }
  pvVar1 = (void *)param_1[1];
  if (pvVar1 == __ptr) {
    param_1[1] = __ptr;
    free(__ptr);
    return;
  }
  do {
    if ((*(byte *)((long)pvVar1 + -0x18) & 1) != 0) {
      free(*(void **)((long)pvVar1 + -8));
    }
    pvVar1 = (void *)((long)pvVar1 + -0x20);
  } while (pvVar1 != __ptr);
  param_1[1] = __ptr;
  free((void *)*param_1);
  return;
}

