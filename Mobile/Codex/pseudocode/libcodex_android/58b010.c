// function: FUN_0058b010
// address: 0x58b010
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0058b010(undefined8 *param_1)

{
  void *__ptr;
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    puVar2 = (undefined8 *)*param_1;
    puVar3 = (undefined8 *)*puVar2;
    if (puVar3 != (undefined8 *)0x0) {
      puVar1 = puVar3;
      if (puVar3 != (undefined8 *)puVar2[1]) {
        puVar1 = (undefined8 *)puVar2[1];
        do {
          puVar4 = puVar1 + -3;
          __ptr = (void *)*puVar4;
          if (__ptr != (void *)0x0) {
            puVar1[-2] = __ptr;
            free(__ptr);
          }
          puVar1 = puVar4;
        } while (puVar4 != puVar3);
        puVar1 = *(undefined8 **)*param_1;
      }
      puVar2[1] = puVar3;
      free(puVar1);
      return;
    }
  }
  return;
}

