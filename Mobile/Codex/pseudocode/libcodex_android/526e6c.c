// function: FUN_00526e6c
// address: 0x526e6c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00526e6c(undefined8 *param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  void *pvVar3;
  void *pvVar4;
  
  puVar2 = (undefined8 *)*param_1;
  pvVar3 = (void *)*puVar2;
  if (pvVar3 == (void *)0x0) {
    return;
  }
  pvVar4 = (void *)puVar2[1];
  pvVar1 = pvVar3;
  if (pvVar3 != pvVar4) {
    do {
      pvVar1 = *(void **)((long)pvVar4 + -0x18);
      if (pvVar1 != (void *)0x0) {
        *(void **)((long)pvVar4 + -0x10) = pvVar1;
        free(pvVar1);
      }
      pvVar1 = *(void **)((long)pvVar4 + -0x30);
      if (pvVar1 != (void *)0x0) {
        *(void **)((long)pvVar4 + -0x28) = pvVar1;
        free(pvVar1);
      }
      pvVar1 = *(void **)((long)pvVar4 + -0x50);
      if (pvVar1 != (void *)0x0) {
        *(void **)((long)pvVar4 + -0x48) = pvVar1;
        free(pvVar1);
      }
      pvVar4 = (void *)((long)pvVar4 + -0x90);
    } while (pvVar4 != pvVar3);
    pvVar1 = *(void **)*param_1;
  }
  puVar2[1] = pvVar3;
  free(pvVar1);
  return;
}

