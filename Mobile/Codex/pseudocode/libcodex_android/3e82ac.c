// function: FUN_003e82ac
// address: 0x3e82ac
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003e82ac(undefined8 *param_1)

{
  byte bVar1;
  void *__ptr;
  undefined8 *puVar2;
  void *pvVar3;
  void *pvVar4;
  
  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    puVar2 = (undefined8 *)*param_1;
    pvVar3 = (void *)*puVar2;
    if (pvVar3 != (void *)0x0) {
      pvVar4 = (void *)puVar2[1];
      __ptr = pvVar3;
      if (pvVar3 != pvVar4) {
        do {
          if ((*(byte *)((long)pvVar4 + -0x18) & 1) == 0) {
            bVar1 = *(byte *)((long)pvVar4 + -0x30);
          }
          else {
            free(*(void **)((long)pvVar4 + -8));
            bVar1 = *(byte *)((long)pvVar4 + -0x30);
          }
          if ((bVar1 & 1) != 0) {
            free(*(void **)((long)pvVar4 + -0x20));
          }
          pvVar4 = (void *)((long)pvVar4 + -0x30);
        } while (pvVar4 != pvVar3);
        __ptr = *(void **)*param_1;
      }
      puVar2[1] = pvVar3;
      free(__ptr);
      return;
    }
  }
  return;
}

