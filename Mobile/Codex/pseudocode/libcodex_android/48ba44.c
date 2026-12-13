// function: FUN_0048ba44
// address: 0x48ba44
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0048ba44(undefined8 *param_1)

{
  void *__ptr;
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  *param_1 = &PTR_FUN_0086c2f0;
  if ((void *)param_1[0x10] != (void *)0x0) {
    free((void *)param_1[0x10]);
    param_1[0x10] = 0;
    free((void *)param_1[0x13]);
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    free((void *)0x0);
    param_1[0x14] = 0;
    *(undefined1 *)(param_1 + 0x16) = 0x40;
  }
  free((void *)param_1[0x13]);
  __ptr = (void *)param_1[0xc];
  if (__ptr != (void *)0x0) {
    param_1[0xd] = __ptr;
    free(__ptr);
  }
  puVar2 = (undefined8 *)param_1[8];
  if (puVar2 == (undefined8 *)0x0) {
    return;
  }
  puVar1 = puVar2;
  if ((undefined8 *)param_1[9] != puVar2) {
    puVar1 = (undefined8 *)param_1[9];
    do {
      puVar3 = puVar1 + -7;
      if ((void *)*puVar3 != (void *)0x0) {
        free((void *)*puVar3);
        puVar1[-7] = 0;
        free((void *)puVar1[-4]);
        puVar1[-6] = 0;
        puVar1[-5] = 0;
        puVar1[-4] = 0;
        free((void *)0x0);
        puVar1[-3] = 0;
        *(undefined1 *)(puVar1 + -1) = 0x40;
      }
      free((void *)puVar1[-4]);
      puVar1 = puVar3;
    } while (puVar3 != puVar2);
    puVar1 = (undefined8 *)param_1[8];
  }
  param_1[9] = puVar2;
  free(puVar1);
  return;
}

