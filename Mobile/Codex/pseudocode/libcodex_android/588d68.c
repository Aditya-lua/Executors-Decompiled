// function: FUN_00588d68
// address: 0x588d68
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00588d68(undefined8 *param_1)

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
      puVar3 = puVar1 + -3;
      __ptr = (void *)*puVar3;
      if (__ptr != (void *)0x0) {
        puVar1[-2] = __ptr;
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

