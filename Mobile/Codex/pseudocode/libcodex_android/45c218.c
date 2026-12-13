// function: FUN_0045c218
// address: 0x45c218
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0045c218(undefined8 *param_1)

{
  undefined8 *__ptr;
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    puVar2 = (undefined8 *)*param_1;
    puVar3 = (undefined8 *)*puVar2;
    if (puVar3 != (undefined8 *)0x0) {
      puVar1 = (undefined8 *)puVar2[1];
      __ptr = puVar3;
      if (puVar1 != puVar3) {
        do {
          puVar1 = puVar1 + -6;
          (**(code **)*puVar1)(puVar1);
        } while (puVar1 != puVar3);
        __ptr = *(undefined8 **)*param_1;
      }
      puVar2[1] = puVar3;
      free(__ptr);
      return;
    }
  }
  return;
}

