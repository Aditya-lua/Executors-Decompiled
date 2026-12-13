// function: FUN_0078b9b8
// address: 0x78b9b8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0078b9b8(undefined8 *param_1)

{
  void *__ptr;
  void *pvVar1;
  undefined8 *puVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  
  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    puVar2 = (undefined8 *)*param_1;
    pvVar3 = (void *)*puVar2;
    if (pvVar3 != (void *)0x0) {
      pvVar4 = (void *)puVar2[1];
      pvVar5 = pvVar3;
      if (pvVar3 != pvVar4) {
        do {
          pvVar5 = *(void **)((long)pvVar4 + -0x20);
          if (pvVar5 != (void *)0x0) {
            pvVar1 = *(void **)((long)pvVar4 + -0x18);
            __ptr = pvVar5;
            if (pvVar5 != pvVar1) {
              do {
                pvVar1 = (void *)((long)pvVar1 + -0xe8);
                FUN_00526810(pvVar1);
              } while (pvVar1 != pvVar5);
              __ptr = *(void **)((long)pvVar4 + -0x20);
            }
            *(void **)((long)pvVar4 + -0x18) = pvVar5;
            free(__ptr);
          }
          pvVar4 = (void *)((long)pvVar4 + -0x28);
        } while (pvVar3 != pvVar4);
        pvVar5 = *(void **)*param_1;
      }
      puVar2[1] = pvVar3;
      free(pvVar5);
      return;
    }
  }
  return;
}

