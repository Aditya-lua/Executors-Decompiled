// function: FUN_00555e60
// address: 0x555e60
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00555e60(undefined8 *param_1)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  
  lVar1 = param_1[1];
  lVar3 = param_1[2];
  while (lVar1 != lVar3) {
    pvVar2 = *(void **)(lVar3 + -0x18);
    param_1[2] = lVar3 + -0x90;
    if (pvVar2 != (void *)0x0) {
      *(void **)(lVar3 + -0x10) = pvVar2;
      free(pvVar2);
    }
    pvVar2 = *(void **)(lVar3 + -0x30);
    if (pvVar2 != (void *)0x0) {
      *(void **)(lVar3 + -0x28) = pvVar2;
      free(pvVar2);
    }
    pvVar2 = *(void **)(lVar3 + -0x50);
    if (pvVar2 != (void *)0x0) {
      *(void **)(lVar3 + -0x48) = pvVar2;
      free(pvVar2);
    }
    lVar3 = param_1[2];
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  free((void *)*param_1);
  return;
}

