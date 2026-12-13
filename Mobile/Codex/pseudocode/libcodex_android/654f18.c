// function: FUN_00654f18
// address: 0x654f18
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00654f18(undefined8 *param_1)

{
  void *__ptr;
  void *pvVar1;
  undefined8 *puVar2;
  void *pvVar3;
  
  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    puVar2 = (undefined8 *)*param_1;
    pvVar3 = (void *)*puVar2;
    if (pvVar3 != (void *)0x0) {
      pvVar1 = (void *)puVar2[1];
      __ptr = pvVar3;
      if (pvVar3 != pvVar1) {
        do {
          pvVar1 = (void *)((long)pvVar1 + -0xe8);
          FUN_00526810(pvVar1);
        } while (pvVar1 != pvVar3);
        __ptr = *(void **)*param_1;
      }
      puVar2[1] = pvVar3;
      free(__ptr);
      return;
    }
  }
  return;
}

