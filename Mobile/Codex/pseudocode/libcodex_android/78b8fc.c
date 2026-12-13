// function: FUN_0078b8fc
// address: 0x78b8fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0078b8fc(undefined8 *param_1)

{
  void *__ptr;
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  
  pvVar2 = (void *)*param_1;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  pvVar3 = (void *)param_1[1];
  pvVar4 = pvVar2;
  if (pvVar2 != pvVar3) {
    do {
      pvVar4 = *(void **)((long)pvVar3 + -0x20);
      if (pvVar4 != (void *)0x0) {
        pvVar1 = *(void **)((long)pvVar3 + -0x18);
        __ptr = pvVar4;
        if (pvVar4 != pvVar1) {
          do {
            pvVar1 = (void *)((long)pvVar1 + -0xe8);
            FUN_00526810(pvVar1);
          } while (pvVar1 != pvVar4);
          __ptr = *(void **)((long)pvVar3 + -0x20);
        }
        *(void **)((long)pvVar3 + -0x18) = pvVar4;
        free(__ptr);
      }
      pvVar3 = (void *)((long)pvVar3 + -0x28);
    } while (pvVar2 != pvVar3);
    pvVar4 = (void *)*param_1;
  }
  param_1[1] = pvVar2;
  free(pvVar4);
  return;
}

