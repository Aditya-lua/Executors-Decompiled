// function: FUN_002e69cc
// address: 0x2e69cc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002e69cc(undefined8 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar2 = (void *)*param_1;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  pvVar3 = (void *)param_1[1];
  pvVar1 = pvVar2;
  if (pvVar2 != pvVar3) {
    do {
      pvVar1 = *(void **)((long)pvVar3 + -0x28);
      if (pvVar1 != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x20) = pvVar1;
        free(pvVar1);
      }
      pvVar1 = *(void **)((long)pvVar3 + -0x40);
      if (pvVar1 != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x38) = pvVar1;
        free(pvVar1);
      }
      pvVar3 = (void *)((long)pvVar3 + -0x60);
    } while (pvVar3 != pvVar2);
    pvVar1 = (void *)*param_1;
  }
  param_1[1] = pvVar2;
  free(pvVar1);
  return;
}

