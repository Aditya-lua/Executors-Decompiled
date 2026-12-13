// function: FUN_0075e0c4
// address: 0x75e0c4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0075e0c4(undefined8 *param_1,ulong param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  void *__dest;
  undefined8 *puVar4;
  undefined8 *extraout_x0;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *extraout_x0_00;
  undefined8 *extraout_x0_01;
  byte *pbVar7;
  undefined8 *extraout_x0_02;
  long lVar8;
  undefined8 uVar9;
  void *pvVar10;
  byte *pbVar11;
  ulong uVar12;
  ulong uVar13;
  byte *pbVar14;
  size_t sVar15;
  undefined4 *puVar16;
  undefined2 *puVar17;
  undefined1 auVar18 [16];
  
  pvVar10 = (void *)*param_1;
  puVar4 = param_1;
  if ((ulong)(param_1[2] - (long)pvVar10 >> 1) < param_2) {
    if ((long)param_2 < 0) {
      auVar18 = FUN_0065196c();
      puVar4 = auVar18._0_8_;
      puVar2 = (undefined2 *)puVar4[1];
      if (puVar2 < (undefined2 *)puVar4[2]) {
        puVar17 = puVar2 + 1;
        *puVar2 = *auVar18._8_8_;
        puVar6 = puVar4;
LAB_0075e224:
        puVar4[1] = puVar17;
        return puVar6;
      }
      pvVar10 = (void *)*puVar4;
      sVar15 = (long)puVar2 - (long)pvVar10;
      lVar8 = (long)sVar15 >> 1;
      if (lVar8 < -1) {
        FUN_0065196c(puVar4);
      }
      else {
        uVar12 = (long)puVar4[2] - (long)pvVar10;
        uVar1 = uVar12;
        if (uVar12 <= lVar8 + 1U) {
          uVar1 = lVar8 + 1;
        }
        if (0x7ffffffffffffffd < uVar12) {
          uVar1 = 0x7fffffffffffffff;
        }
        if (-1 < (long)uVar1) {
          lVar5 = FUN_00860984(uVar1 * 2);
          puVar2 = (undefined2 *)(lVar5 + sVar15);
          puVar17 = puVar2 + 1;
          *puVar2 = *auVar18._8_8_;
          puVar6 = memcpy(puVar2 + -lVar8,pvVar10,sVar15);
          *puVar4 = puVar2 + -lVar8;
          puVar4[1] = puVar17;
          puVar4[2] = lVar5 + uVar1 * 2;
          if (pvVar10 != (void *)0x0) {
            free(pvVar10);
            puVar6 = extraout_x0_00;
          }
          goto LAB_0075e224;
        }
      }
      auVar18 = FUN_00266a44();
      puVar4 = auVar18._0_8_;
      puVar3 = (undefined4 *)puVar4[1];
      if (puVar3 < (undefined4 *)puVar4[2]) {
        uVar9 = *param_3;
        puVar16 = puVar3 + 4;
        *puVar3 = *auVar18._8_8_;
        *(undefined8 *)(puVar3 + 2) = uVar9;
LAB_0075e328:
        puVar4[1] = puVar16;
        return (undefined8 *)(puVar16 + -4);
      }
      pvVar10 = (void *)*puVar4;
      sVar15 = (long)puVar3 - (long)pvVar10;
      uVar1 = ((long)sVar15 >> 4) + 1;
      if (uVar1 >> 0x3c == 0) {
        uVar13 = (long)puVar4[2] - (long)pvVar10;
        uVar12 = (long)uVar13 >> 3;
        if (uVar12 <= uVar1) {
          uVar12 = uVar1;
        }
        if (0x7fffffffffffffef < uVar13) {
          uVar12 = 0xfffffffffffffff;
        }
        if (uVar12 >> 0x3c == 0) {
          lVar8 = FUN_00860984(uVar12 * 0x10);
          puVar3 = (undefined4 *)(lVar8 + sVar15);
          uVar9 = *param_3;
          *puVar3 = *auVar18._8_8_;
          puVar16 = puVar3 + 4;
          *(undefined8 *)(puVar3 + 2) = uVar9;
          memcpy(puVar3 + ((long)sVar15 >> 4) * -4,pvVar10,sVar15);
          *puVar4 = puVar3 + ((long)sVar15 >> 4) * -4;
          puVar4[1] = puVar16;
          puVar4[2] = lVar8 + uVar12 * 0x10;
          if (pvVar10 != (void *)0x0) {
            free(pvVar10);
          }
          goto LAB_0075e328;
        }
      }
      else {
        FUN_0075fad8(puVar4);
      }
      puVar6 = (undefined8 *)FUN_00266a44();
      puVar4 = puVar6;
      if ((*(char *)(puVar6 + 7) == '\x01') && ((*(byte *)(puVar6 + 4) & 1) != 0)) {
        free((void *)puVar6[6]);
        puVar4 = extraout_x0_01;
      }
      pbVar11 = (byte *)puVar6[1];
      if (pbVar11 == (byte *)0x0) {
        return puVar4;
      }
      pbVar7 = pbVar11;
      if (pbVar11 != (byte *)puVar6[2]) {
        pbVar7 = (byte *)puVar6[2];
        do {
          pbVar14 = pbVar7 + -0x20;
          if ((*pbVar14 & 1) != 0) {
            free(*(void **)(pbVar7 + -0x10));
          }
          pbVar7 = pbVar14;
        } while (pbVar14 != pbVar11);
        pbVar7 = (byte *)puVar6[1];
      }
      puVar6[2] = pbVar11;
      free(pbVar7);
      return extraout_x0_02;
    }
    lVar8 = param_1[1];
    __dest = (void *)FUN_00860984(param_2 * 2);
    puVar4 = memcpy(__dest,pvVar10,lVar8 - (long)pvVar10);
    *param_1 = __dest;
    param_1[1] = (long)__dest + (lVar8 - (long)pvVar10);
    param_1[2] = (void *)((long)__dest + param_2 * 2);
    if (pvVar10 != (void *)0x0) {
      free(pvVar10);
      return extraout_x0;
    }
  }
  return puVar4;
}

