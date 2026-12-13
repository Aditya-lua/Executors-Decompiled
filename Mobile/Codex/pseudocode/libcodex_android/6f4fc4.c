// function: FUN_006f4fc4
// address: 0x6f4fc4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006f4fc4(undefined8 *param_1)

{
  void *__ptr;
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar2 = (undefined8 *)*param_1;
  if (puVar2 == (undefined8 *)0x0) {
    return;
  }
  puVar1 = puVar2;
  if (puVar2 != (undefined8 *)param_1[1]) {
    puVar1 = (undefined8 *)param_1[1];
    do {
      puVar3 = puVar1 + -4;
      __ptr = (void *)*puVar3;
      if (__ptr != (void *)0x0) {
        puVar1[-3] = __ptr;
        free(__ptr);
      }
      puVar1 = puVar3;
    } while (puVar3 != puVar2);
    puVar1 = (undefined8 *)*param_1;
  }
  param_1[1] = puVar2;
  free(puVar1);
  return;
}

