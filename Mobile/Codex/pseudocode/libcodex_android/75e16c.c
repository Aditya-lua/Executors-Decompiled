// function: FUN_0075e16c
// address: 0x75e16c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0075e16c(undefined8 *param_1,undefined2 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *extraout_x0;
  undefined8 *puVar6;
  undefined8 *extraout_x0_00;
  byte *pbVar7;
  undefined8 *extraout_x0_01;
  undefined8 uVar8;
  void *pvVar9;
  byte *pbVar10;
  ulong uVar11;
  ulong uVar12;
  byte *pbVar13;
  size_t sVar14;
  undefined4 *puVar15;
  undefined2 *puVar16;
  long lVar17;
  undefined1 auVar18 [16];
  
  puVar2 = (undefined2 *)param_1[1];
  if (puVar2 < (undefined2 *)param_1[2]) {
    puVar16 = puVar2 + 1;
    *puVar2 = *param_2;
    puVar5 = param_1;
LAB_0075e224:
    param_1[1] = puVar16;
    return puVar5;
  }
  pvVar9 = (void *)*param_1;
  sVar14 = (long)puVar2 - (long)pvVar9;
  lVar17 = (long)sVar14 >> 1;
  if (lVar17 < -1) {
    FUN_0065196c(param_1);
  }
  else {
    uVar11 = (long)param_1[2] - (long)pvVar9;
    uVar1 = uVar11;
    if (uVar11 <= lVar17 + 1U) {
      uVar1 = lVar17 + 1;
    }
    if (0x7ffffffffffffffd < uVar11) {
      uVar1 = 0x7fffffffffffffff;
    }
    if (-1 < (long)uVar1) {
      lVar4 = FUN_00860984(uVar1 * 2);
      puVar2 = (undefined2 *)(lVar4 + sVar14);
      puVar16 = puVar2 + 1;
      *puVar2 = *param_2;
      puVar5 = memcpy(puVar2 + -lVar17,pvVar9,sVar14);
      *param_1 = puVar2 + -lVar17;
      param_1[1] = puVar16;
      param_1[2] = lVar4 + uVar1 * 2;
      if (pvVar9 != (void *)0x0) {
        free(pvVar9);
        puVar5 = extraout_x0;
      }
      goto LAB_0075e224;
    }
  }
  auVar18 = FUN_00266a44();
  puVar5 = auVar18._0_8_;
  puVar3 = (undefined4 *)puVar5[1];
  if (puVar3 < (undefined4 *)puVar5[2]) {
    uVar8 = *param_3;
    puVar15 = puVar3 + 4;
    *puVar3 = *auVar18._8_8_;
    *(undefined8 *)(puVar3 + 2) = uVar8;
LAB_0075e328:
    puVar5[1] = puVar15;
    return (undefined8 *)(puVar15 + -4);
  }
  pvVar9 = (void *)*puVar5;
  sVar14 = (long)puVar3 - (long)pvVar9;
  uVar1 = ((long)sVar14 >> 4) + 1;
  if (uVar1 >> 0x3c == 0) {
    uVar12 = (long)puVar5[2] - (long)pvVar9;
    uVar11 = (long)uVar12 >> 3;
    if (uVar11 <= uVar1) {
      uVar11 = uVar1;
    }
    if (0x7fffffffffffffef < uVar12) {
      uVar11 = 0xfffffffffffffff;
    }
    if (uVar11 >> 0x3c == 0) {
      lVar17 = FUN_00860984(uVar11 * 0x10);
      puVar3 = (undefined4 *)(lVar17 + sVar14);
      uVar8 = *param_3;
      *puVar3 = *auVar18._8_8_;
      puVar15 = puVar3 + 4;
      *(undefined8 *)(puVar3 + 2) = uVar8;
      memcpy(puVar3 + ((long)sVar14 >> 4) * -4,pvVar9,sVar14);
      *puVar5 = puVar3 + ((long)sVar14 >> 4) * -4;
      puVar5[1] = puVar15;
      puVar5[2] = lVar17 + uVar11 * 0x10;
      if (pvVar9 != (void *)0x0) {
        free(pvVar9);
      }
      goto LAB_0075e328;
    }
  }
  else {
    FUN_0075fad8(puVar5);
  }
  puVar6 = (undefined8 *)FUN_00266a44();
  puVar5 = puVar6;
  if ((*(char *)(puVar6 + 7) == '\x01') && ((*(byte *)(puVar6 + 4) & 1) != 0)) {
    free((void *)puVar6[6]);
    puVar5 = extraout_x0_00;
  }
  pbVar10 = (byte *)puVar6[1];
  if (pbVar10 == (byte *)0x0) {
    return puVar5;
  }
  pbVar7 = pbVar10;
  if (pbVar10 != (byte *)puVar6[2]) {
    pbVar7 = (byte *)puVar6[2];
    do {
      pbVar13 = pbVar7 + -0x20;
      if ((*pbVar13 & 1) != 0) {
        free(*(void **)(pbVar7 + -0x10));
      }
      pbVar7 = pbVar13;
    } while (pbVar13 != pbVar10);
    pbVar7 = (byte *)puVar6[1];
  }
  puVar6[2] = pbVar10;
  free(pbVar7);
  return extraout_x0_01;
}

