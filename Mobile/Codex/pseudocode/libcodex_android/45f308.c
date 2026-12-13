// function: FUN_0045f308
// address: 0x45f308
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0045f308(undefined8 *param_1)

{
  void *pvVar1;
  void *__ptr;
  void *pvVar2;
  
  __ptr = (void *)*param_1;
  if (__ptr == (void *)0x0) {
    return;
  }
  pvVar2 = (void *)param_1[1];
  if (pvVar2 == __ptr) {
    param_1[1] = __ptr;
    free(__ptr);
    return;
  }
  do {
    pvVar1 = *(void **)((long)pvVar2 + -0x18);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)pvVar2 + -0x10) = pvVar1;
      free(pvVar1);
    }
    pvVar1 = *(void **)((long)pvVar2 + -0x30);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)pvVar2 + -0x28) = pvVar1;
      free(pvVar1);
    }
    pvVar2 = (void *)((long)pvVar2 + -0x38);
  } while (pvVar2 != __ptr);
  param_1[1] = __ptr;
  free((void *)*param_1);
  return;
}

