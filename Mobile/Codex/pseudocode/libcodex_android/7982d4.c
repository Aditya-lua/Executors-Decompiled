// function: FUN_007982d4
// address: 0x7982d4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007982d4(undefined8 *param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  if ((void *)param_1[6] != (void *)0x0) {
    free((void *)param_1[6]);
  }
  puVar3 = (undefined8 *)param_1[3];
  if (puVar3 != (undefined8 *)0x0) {
    puVar2 = puVar3;
    if (puVar3 != (undefined8 *)param_1[4]) {
      puVar2 = (undefined8 *)param_1[4];
      do {
        puVar4 = puVar2 + -3;
        pvVar1 = (void *)*puVar4;
        if (pvVar1 != (void *)0x0) {
          puVar2[-2] = pvVar1;
          free(pvVar1);
        }
        puVar2 = puVar4;
      } while (puVar4 != puVar3);
      puVar2 = (undefined8 *)param_1[3];
    }
    param_1[4] = puVar3;
    free(puVar2);
  }
  pvVar1 = (void *)*param_1;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  param_1[1] = pvVar1;
  free(pvVar1);
  return;
}

