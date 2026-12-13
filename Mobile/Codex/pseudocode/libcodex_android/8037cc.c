// function: FUN_008037cc
// address: 0x8037cc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_008037cc(undefined8 *param_1)

{
  void *__ptr;
  undefined8 *puVar1;
  void *pvVar2;
  void *pvVar3;
  
  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    puVar1 = (undefined8 *)*param_1;
    pvVar2 = (void *)*puVar1;
    if (pvVar2 != (void *)0x0) {
      pvVar3 = (void *)puVar1[1];
      __ptr = pvVar2;
      if (pvVar2 != pvVar3) {
        do {
          if ((*(byte *)((long)pvVar3 + -0x18) & 1) != 0) {
            free(*(void **)((long)pvVar3 + -8));
          }
          pvVar3 = (void *)((long)pvVar3 + -0x48);
        } while (pvVar3 != pvVar2);
        __ptr = *(void **)*param_1;
      }
      puVar1[1] = pvVar2;
      free(__ptr);
      return;
    }
  }
  return;
}

