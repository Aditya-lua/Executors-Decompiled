// function: FUN_003d43e4
// address: 0x3d43e4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_003d43e4(undefined8 *param_1,undefined8 *param_2)

{
  byte bVar1;
  void *__ptr;
  undefined8 *puVar2;
  void *pvVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  *param_1 = *param_2;
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    free((void *)param_1[3]);
  }
  uVar6 = param_2[2];
  uVar5 = param_2[1];
  param_1[3] = param_2[3];
  param_1[2] = uVar6;
  param_1[1] = uVar5;
  *(undefined2 *)(param_2 + 1) = 0;
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    free((void *)param_1[6]);
  }
  uVar6 = param_2[5];
  uVar5 = param_2[4];
  param_1[6] = param_2[6];
  param_1[5] = uVar6;
  param_1[4] = uVar5;
  *(undefined2 *)(param_2 + 4) = 0;
  puVar2 = param_1 + 7;
  pvVar3 = (void *)*puVar2;
  if (pvVar3 != (void *)0x0) {
    pvVar4 = (void *)param_1[8];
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
      __ptr = (void *)*puVar2;
    }
    param_1[8] = pvVar3;
    free(__ptr);
    *puVar2 = 0;
    param_1[8] = 0;
    param_1[9] = 0;
  }
  uVar5 = param_2[7];
  param_1[8] = param_2[8];
  param_1[7] = uVar5;
  param_1[9] = param_2[9];
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  if ((*(byte *)(param_1 + 10) & 1) != 0) {
    free((void *)param_1[0xc]);
  }
  uVar6 = param_2[0xb];
  uVar5 = param_2[10];
  param_1[0xc] = param_2[0xc];
  param_1[0xb] = uVar6;
  param_1[10] = uVar5;
  *(undefined2 *)(param_2 + 10) = 0;
  return param_1;
}

