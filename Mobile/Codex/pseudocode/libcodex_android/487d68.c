// function: FUN_00487d68
// address: 0x487d68
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_00487d68(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  undefined8 *puVar2;
  undefined8 *extraout_x0;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 *__ptr_00;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  
  lVar4 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar4 * 0x6db6db6db6db6db7 + 1;
  if (0x492492492492492 < uVar1) {
    FUN_00487ef8(param_1);
LAB_00487ef4:
    FUN_00266a44();
    auVar16 = FUN_001f47d0("vector");
    puVar2 = auVar16._0_8_;
    puVar3 = puVar2;
    if (puVar2[5] != 0) {
      if (auVar16._8_8_ < (ulong)puVar2[4]) {
        free((void *)*puVar2);
        *puVar2 = 0;
        free((void *)puVar2[3]);
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        free((void *)0x0);
        puVar2[4] = 0;
        *(undefined1 *)(puVar2 + 6) = 0x40;
        puVar3 = extraout_x0;
      }
      else if (puVar2[2] != 0) {
        puVar3 = memset((void *)puVar2[3],0,puVar2[2] << 3);
      }
      puVar2[5] = 0;
    }
    return puVar3;
  }
  lVar8 = param_1[2] - *param_1 >> 3;
  uVar10 = lVar8 * -0x2492492492492492;
  if (uVar10 <= uVar1) {
    uVar10 = uVar1;
  }
  if (0x249249249249248 < (ulong)(lVar8 * 0x6db6db6db6db6db7)) {
    uVar10 = 0x492492492492492;
  }
  if (uVar10 == 0) {
    lVar8 = 0;
  }
  else {
    if (0x492492492492492 < uVar10) goto LAB_00487ef4;
    lVar8 = FUN_00860984(uVar10 * 0x38);
  }
  uVar15 = param_2[3];
  uVar14 = param_2[2];
  uVar12 = param_2[5];
  uVar11 = param_2[4];
  puVar6 = (undefined8 *)(lVar8 + lVar4 * 8);
  param_2[4] = 0;
  param_2[5] = 0;
  uVar9 = param_2[6];
  param_2[6] = 0;
  uVar13 = *param_2;
  puVar3 = (undefined8 *)*param_1;
  __ptr_00 = (undefined8 *)param_1[1];
  puVar6[1] = param_2[1];
  *puVar6 = uVar13;
  puVar6[3] = uVar15;
  puVar6[2] = uVar14;
  puVar2 = (undefined8 *)((long)puVar6 + ((long)puVar3 - (long)__ptr_00));
  puVar6[5] = uVar12;
  puVar6[4] = uVar11;
  puVar6[6] = uVar9;
  if ((long)puVar3 - (long)__ptr_00 != 0) {
    puVar5 = puVar3;
    puVar7 = puVar2;
    do {
      uVar13 = puVar5[1];
      uVar12 = *puVar5;
      uVar11 = puVar5[3];
      uVar9 = puVar5[2];
      puVar7[5] = 0;
      puVar7[6] = 0;
      puVar7[1] = uVar13;
      *puVar7 = uVar12;
      puVar7[3] = uVar11;
      puVar7[2] = uVar9;
      uVar9 = puVar5[4];
      puVar7[5] = puVar5[5];
      puVar7[4] = uVar9;
      puVar7[6] = puVar5[6];
      puVar7 = puVar7 + 7;
      puVar5[4] = 0;
      puVar5[5] = 0;
      puVar5[6] = 0;
      puVar5 = puVar5 + 7;
    } while (puVar5 != __ptr_00);
    do {
      __ptr = (void *)puVar3[4];
      if (__ptr != (void *)0x0) {
        puVar3[5] = __ptr;
        free(__ptr);
      }
      puVar3 = puVar3 + 7;
    } while (puVar3 != __ptr_00);
    __ptr_00 = (undefined8 *)*param_1;
  }
  *param_1 = (long)puVar2;
  param_1[1] = (long)(puVar6 + 7);
  param_1[2] = lVar8 + uVar10 * 0x38;
  if (__ptr_00 != (undefined8 *)0x0) {
    free(__ptr_00);
  }
  return puVar6 + 7;
}

