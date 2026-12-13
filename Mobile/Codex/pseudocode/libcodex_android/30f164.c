// function: FUN_0030f164
// address: 0x30f164
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0030f164(undefined8 *param_1)

{
  undefined8 *__ptr;
  undefined8 *puVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  
  puVar1 = (undefined8 *)*param_1;
  pvVar2 = (void *)*puVar1;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  pvVar3 = (void *)puVar1[1];
  pvVar4 = pvVar2;
  if (pvVar2 != pvVar3) {
    do {
      __ptr = *(void **)((long)pvVar3 + -0x18);
      while (__ptr != (void *)0x0) {
        pvVar4 = (void *)*__ptr;
        free(__ptr);
        __ptr = pvVar4;
      }
      pvVar4 = *(void **)((long)pvVar3 + -0x28);
      *(undefined8 *)((long)pvVar3 + -0x28) = 0;
      if (pvVar4 != (void *)0x0) {
        free(pvVar4);
      }
      pvVar4 = *(void **)((long)pvVar3 + -0x40);
      if (pvVar4 != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x38) = pvVar4;
        free(pvVar4);
      }
      pvVar3 = (void *)((long)pvVar3 + -0x48);
    } while (pvVar2 != pvVar3);
    pvVar4 = *(void **)*param_1;
  }
  puVar1[1] = pvVar2;
  free(pvVar4);
  return;
}

