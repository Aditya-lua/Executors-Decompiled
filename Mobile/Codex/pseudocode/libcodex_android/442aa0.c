// function: FUN_00442aa0
// address: 0x442aa0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00442aa0(undefined8 *param_1)

{
  undefined8 *__ptr;
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)*param_1;
  if (puVar2 == (undefined8 *)0x0) {
    return;
  }
  puVar1 = (undefined8 *)param_1[1];
  __ptr = puVar2;
  if (puVar1 != puVar2) {
    do {
      puVar1 = puVar1 + -6;
      (**(code **)*puVar1)(puVar1);
    } while (puVar1 != puVar2);
    __ptr = (undefined8 *)*param_1;
  }
  param_1[1] = puVar2;
  free(__ptr);
  return;
}

