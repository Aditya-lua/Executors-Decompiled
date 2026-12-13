// function: FUN_0046e338
// address: 0x46e338
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0046e338(undefined8 *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[6];
  *param_1 = &PTR_FUN_0086b580;
  if (pvVar1 != (void *)0x0) {
    param_1[7] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[3];
  if (pvVar1 == (void *)0x0) {
    return;
  }
  param_1[4] = pvVar1;
  free(pvVar1);
  return;
}

