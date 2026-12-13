// function: FUN_0057e1f8
// address: 0x57e1f8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0057e1f8(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  void *__ptr;
  undefined8 *__ptr_00;
  undefined8 *puVar2;
  undefined8 *puVar3;
  void *pvVar4;
  void *pvVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar7 = *param_2;
  puVar3 = param_1 + 2;
  pvVar4 = (void *)*puVar3;
  param_1[1] = param_2[1];
  *param_1 = uVar7;
  if (pvVar4 != (void *)0x0) {
    pvVar5 = (void *)param_1[3];
    __ptr = pvVar4;
    if (pvVar4 != pvVar5) {
      do {
        if ((*(byte *)((long)pvVar5 + -0x18) & 1) != 0) {
          free(*(void **)((long)pvVar5 + -8));
        }
        pvVar5 = (void *)((long)pvVar5 + -0x30);
      } while (pvVar5 != pvVar4);
      __ptr = (void *)*puVar3;
    }
    param_1[3] = pvVar4;
    free(__ptr);
    *puVar3 = 0;
    param_1[3] = 0;
    param_1[4] = 0;
  }
  uVar7 = param_2[2];
  param_1[3] = param_2[3];
  param_1[2] = uVar7;
  param_1[4] = param_2[4];
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  puVar3 = param_1 + 5;
  puVar6 = (undefined8 *)*puVar3;
  if (puVar6 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)param_1[6];
    __ptr_00 = puVar6;
    if (puVar6 != puVar2) {
      do {
        puVar2 = puVar2 + -6;
        (**(code **)*puVar2)(puVar2);
      } while (puVar2 != puVar6);
      __ptr_00 = (undefined8 *)*puVar3;
    }
    param_1[6] = puVar6;
    free(__ptr_00);
    *puVar3 = 0;
    param_1[6] = 0;
    param_1[7] = 0;
  }
  uVar7 = param_2[5];
  param_1[6] = param_2[6];
  param_1[5] = uVar7;
  param_1[7] = param_2[7];
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  pvVar4 = (void *)param_1[8];
  if (pvVar4 != (void *)0x0) {
    param_1[9] = pvVar4;
    free(pvVar4);
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
  }
  uVar7 = param_2[8];
  param_1[9] = param_2[9];
  param_1[8] = uVar7;
  param_1[10] = param_2[10];
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  if (param_1 != param_2) {
    if ((void *)param_1[0xb] != (void *)0x0) {
      free((void *)param_1[0xb]);
      param_1[0xb] = 0;
      free((void *)param_1[0xe]);
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      param_1[0xe] = 0;
      free((void *)0x0);
      param_1[0xf] = 0;
      *(undefined1 *)(param_1 + 0x11) = 0x40;
    }
    param_1[0xb] = param_2[0xb];
    free((void *)param_1[0xe]);
    uVar8 = param_2[0xd];
    uVar7 = param_2[0xc];
    param_2[0xb] = 0;
    param_1[0xe] = param_2[0xe];
    uVar1 = *(undefined1 *)(param_2 + 0x11);
    param_1[0xd] = uVar8;
    param_1[0xc] = uVar7;
    uVar8 = param_2[0x10];
    uVar7 = param_2[0xf];
    param_2[0xd] = 0;
    param_2[0xe] = 0;
    param_2[0xc] = 0;
    *(undefined1 *)(param_1 + 0x11) = uVar1;
    param_1[0x10] = uVar8;
    param_1[0xf] = uVar7;
    param_2[0xf] = 0;
    param_2[0x10] = 0;
    *(undefined1 *)(param_2 + 0x11) = 0x40;
  }
  return param_1;
}

