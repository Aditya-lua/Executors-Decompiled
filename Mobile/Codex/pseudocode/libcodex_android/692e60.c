// function: FUN_00692e60
// address: 0x692e60
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00692e60(undefined8 *param_1)

{
  void *__ptr;
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  
  pvVar3 = (void *)*param_1;
  if (pvVar3 == (void *)0x0) {
    return;
  }
  pvVar1 = (void *)param_1[1];
  pvVar4 = pvVar3;
  if (pvVar3 != pvVar1) {
    do {
      pvVar4 = *(void **)((long)pvVar1 + -0x20);
      if (pvVar4 != (void *)0x0) {
        pvVar2 = *(void **)((long)pvVar1 + -0x18);
        __ptr = pvVar4;
        if (pvVar4 != pvVar2) {
          do {
            pvVar2 = (void *)((long)pvVar2 + -0xe8);
            FUN_00526810(pvVar2);
          } while (pvVar2 != pvVar4);
          __ptr = *(void **)((long)pvVar1 + -0x20);
        }
        *(void **)((long)pvVar1 + -0x18) = pvVar4;
        free(__ptr);
      }
      pvVar1 = (void *)((long)pvVar1 + -0x118);
      FUN_00526810(pvVar1);
    } while (pvVar3 != pvVar1);
    pvVar4 = (void *)*param_1;
  }
  param_1[1] = pvVar3;
  free(pvVar4);
  return;
}

