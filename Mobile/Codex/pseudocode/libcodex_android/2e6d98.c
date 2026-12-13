// function: FUN_002e6d98
// address: 0x2e6d98
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002e6d98(undefined8 *param_1)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  
  lVar1 = param_1[1];
  lVar3 = param_1[2];
  while (lVar1 != lVar3) {
    pvVar2 = *(void **)(lVar3 + -0x28);
    param_1[2] = lVar3 + -0x60;
    if (pvVar2 != (void *)0x0) {
      *(void **)(lVar3 + -0x20) = pvVar2;
      free(pvVar2);
    }
    pvVar2 = *(void **)(lVar3 + -0x40);
    if (pvVar2 != (void *)0x0) {
      *(void **)(lVar3 + -0x38) = pvVar2;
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

