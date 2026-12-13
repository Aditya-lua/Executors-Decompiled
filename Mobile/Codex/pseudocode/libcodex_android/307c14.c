// function: FUN_00307c14
// address: 0x307c14
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00307c14(undefined8 *param_1)

{
  long lVar1;
  undefined8 *__ptr;
  long lVar2;
  void *pvVar3;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  while (lVar1 != lVar2) {
    __ptr = *(undefined8 **)(lVar2 + -0x18);
    param_1[2] = lVar2 + -0x48;
    while (__ptr != (void *)0x0) {
      pvVar3 = (void *)*__ptr;
      free(__ptr);
      __ptr = pvVar3;
    }
    pvVar3 = *(void **)(lVar2 + -0x28);
    *(undefined8 *)(lVar2 + -0x28) = 0;
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
    }
    pvVar3 = *(void **)(lVar2 + -0x40);
    if (pvVar3 != (void *)0x0) {
      *(void **)(lVar2 + -0x38) = pvVar3;
      free(pvVar3);
    }
    lVar2 = param_1[2];
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  free((void *)*param_1);
  return;
}

