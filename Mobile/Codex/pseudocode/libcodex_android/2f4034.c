// function: FUN_002f4034
// address: 0x2f4034
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 *
FUN_002f4034(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,ulong param_4,char *param_5
            ,uint param_6)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  size_t sVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined1 auVar27 [16];
  undefined1 auStack_168 [32];
  void *pvStack_148;
  void *pvStack_140;
  undefined1 *puStack_118;
  undefined1 *puStack_110;
  undefined1 *puStack_100;
  undefined1 *puStack_f8;
  long lStack_d8;
  undefined1 *puStack_d0;
  code *pcStack_c8;
  undefined1 *puStack_80;
  code *pcStack_78;
  
  lVar11 = param_1[2];
  puVar4 = (undefined8 *)*param_1;
  if (param_4 <= (ulong)((lVar11 - (long)puVar4 >> 3) * -0x5555555555555555)) {
    puVar5 = (undefined8 *)param_1[1];
    if (param_4 <= (ulong)(((long)puVar5 - (long)puVar4 >> 3) * -0x5555555555555555)) {
      for (; param_2 != param_3; param_2 = param_2 + 3) {
        uVar20 = *param_2;
        uVar1 = *(undefined1 *)(param_2 + 2);
        puVar4[1] = param_2[1];
        *puVar4 = uVar20;
        *(undefined1 *)(puVar4 + 2) = uVar1;
        puVar4 = puVar4 + 3;
      }
      param_1[1] = puVar4;
      return puVar4;
    }
    puVar6 = (undefined8 *)((long)param_2 + ((long)puVar5 - (long)puVar4));
    if (puVar5 != puVar4) {
      do {
        puVar9 = param_2 + 1;
        uVar20 = *param_2;
        uVar1 = *(undefined1 *)(param_2 + 2);
        param_2 = param_2 + 3;
        puVar4[1] = *puVar9;
        *puVar4 = uVar20;
        *(undefined1 *)(puVar4 + 2) = uVar1;
        puVar4 = puVar4 + 3;
      } while (param_2 != puVar6);
    }
    if (puVar6 == param_3) {
      param_1[1] = puVar5;
      return puVar4;
    }
    puVar9 = puVar5;
    do {
      puVar7 = puVar6 + 3;
      uVar21 = puVar6[1];
      uVar20 = *puVar6;
      puVar5 = puVar5 + 3;
      puVar9[2] = puVar6[2];
      puVar9[1] = uVar21;
      *puVar9 = uVar20;
      puVar9 = puVar9 + 3;
      puVar6 = puVar7;
    } while (puVar7 != param_3);
    param_1[1] = puVar5;
    return puVar4;
  }
  puVar5 = param_3;
  if (puVar4 != (undefined8 *)0x0) {
    param_1[1] = puVar4;
    free(puVar4);
    lVar11 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (param_4 < 0xaaaaaaaaaaaaaab) {
    uVar13 = (lVar11 >> 3) * 0x5555555555555556;
    if (uVar13 <= param_4) {
      uVar13 = param_4;
    }
    if (0x555555555555554 < (ulong)((lVar11 >> 3) * -0x5555555555555555)) {
      uVar13 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar13 < 0xaaaaaaaaaaaaaab) {
      puVar4 = (undefined8 *)FUN_00860984(uVar13 * 0x18);
      *param_1 = puVar4;
      param_1[1] = puVar4;
      param_1[2] = puVar4 + uVar13 * 3;
      puVar5 = puVar4;
      if (param_2 != param_3) {
        uVar13 = (ulong)((long)param_3 + (-0x18 - (long)param_2)) / 0x18;
        puVar5 = memcpy(puVar4,param_2,uVar13 * 0x18 + 0x18);
        puVar4 = puVar4 + uVar13 * 3 + 3;
      }
      param_1[1] = puVar4;
      return puVar5;
    }
  }
  auVar27 = FUN_002e5a9c(param_1);
  puVar9 = auVar27._8_8_;
  puVar4 = auVar27._0_8_;
  pcStack_78 = FUN_002f423c;
  uVar13 = puVar4[2];
  puVar6 = (undefined8 *)*puVar4;
  if (param_4 <= (ulong)((long)(uVar13 - (long)puVar6) >> 4)) {
    puVar7 = (undefined8 *)puVar4[1];
    if (param_4 <= (ulong)((long)puVar7 - (long)puVar6 >> 4)) {
      if (puVar9 == puVar5) {
        puVar4[1] = puVar6;
        return puVar6;
      }
      uVar13 = (long)puVar5 + (-0x10 - (long)puVar9);
      if (((uVar13 < 0xf0) ||
          (lVar11 = (uVar13 & 0xfffffffffffffff0) + 0x10, uVar15 = uVar13 & 0xfffffffffffffff0 | 8,
          puVar9 < (undefined8 *)((long)puVar6 + uVar15) &&
          puVar6 < (undefined8 *)((long)puVar9 + uVar15))) ||
         (puVar6 + 1 < (undefined8 *)((long)puVar9 + lVar11) &&
          puVar9 + 1 < (undefined8 *)((long)puVar6 + lVar11))) {
        puVar10 = puVar6;
        puVar12 = puVar9;
      }
      else {
        uVar13 = (uVar13 >> 4) + 1;
        uVar16 = uVar13 & 0x1ffffffffffffffc;
        uVar15 = uVar13 & 0x1ffffffffffffffc;
        puVar7 = puVar6 + uVar16 * 2;
        puVar12 = puVar9 + uVar16 * 2;
        puVar9 = puVar9 + 4;
        puVar10 = puVar6 + 4;
        do {
          uVar20 = puVar9[-4];
          uVar22 = puVar9[-1];
          uVar21 = puVar9[-2];
          uVar15 = uVar15 - 4;
          uVar26 = puVar9[1];
          uVar25 = *puVar9;
          uVar24 = puVar9[3];
          uVar23 = puVar9[2];
          puVar10[-3] = puVar9[-3];
          puVar10[-4] = uVar20;
          puVar10[-1] = uVar22;
          puVar10[-2] = uVar21;
          puVar10[1] = uVar26;
          *puVar10 = uVar25;
          puVar10[3] = uVar24;
          puVar10[2] = uVar23;
          puVar9 = puVar9 + 8;
          puVar10 = puVar10 + 8;
        } while (uVar15 != 0);
        puVar10 = puVar7;
        if (uVar13 == uVar16) goto LAB_002f43c8;
      }
      do {
        puVar9 = puVar12 + 2;
        uVar20 = puVar12[1];
        puVar7 = puVar10 + 2;
        *puVar10 = *puVar12;
        puVar10[1] = uVar20;
        puVar10 = puVar7;
        puVar12 = puVar9;
      } while (puVar9 != puVar5);
      goto LAB_002f43c8;
    }
    puVar12 = (undefined8 *)((long)puVar9 + ((long)puVar7 - (long)puVar6));
    if ((long)puVar7 - (long)puVar6 != 0) {
      uVar13 = ((long)puVar7 - (long)puVar6) - 0x10;
      if (((uVar13 < 0xf0) ||
          (lVar11 = (uVar13 & 0xfffffffffffffff0) + 0x10, uVar15 = uVar13 & 0xfffffffffffffff0 | 8,
          puVar9 < (undefined8 *)((long)puVar6 + uVar15) &&
          puVar6 < (undefined8 *)((long)puVar9 + uVar15))) ||
         (puVar6 + 1 < (undefined8 *)((long)puVar9 + lVar11) &&
          puVar9 + 1 < (undefined8 *)((long)puVar6 + lVar11))) {
        puVar10 = puVar6;
        puVar14 = puVar9;
      }
      else {
        uVar13 = (uVar13 >> 4) + 1;
        uVar16 = uVar13 & 0x1ffffffffffffffc;
        uVar15 = uVar13 & 0x1ffffffffffffffc;
        puVar10 = puVar6 + uVar16 * 2;
        puVar14 = puVar9 + uVar16 * 2;
        puVar9 = puVar9 + 4;
        puVar17 = puVar6 + 4;
        do {
          uVar20 = puVar9[-4];
          uVar22 = puVar9[-1];
          uVar21 = puVar9[-2];
          uVar15 = uVar15 - 4;
          uVar26 = puVar9[1];
          uVar25 = *puVar9;
          uVar24 = puVar9[3];
          uVar23 = puVar9[2];
          puVar17[-3] = puVar9[-3];
          puVar17[-4] = uVar20;
          puVar17[-1] = uVar22;
          puVar17[-2] = uVar21;
          puVar17[1] = uVar26;
          *puVar17 = uVar25;
          puVar17[3] = uVar24;
          puVar17[2] = uVar23;
          puVar9 = puVar9 + 8;
          puVar17 = puVar17 + 8;
        } while (uVar15 != 0);
        if (uVar13 == uVar16) goto LAB_002f4360;
      }
      do {
        puVar9 = puVar14 + 2;
        uVar20 = puVar14[1];
        *puVar10 = *puVar14;
        puVar10[1] = uVar20;
        puVar10 = puVar10 + 2;
        puVar14 = puVar9;
      } while (puVar9 != puVar12);
    }
LAB_002f4360:
    if (puVar12 != puVar5) {
      puVar9 = puVar7;
      do {
        puVar10 = puVar12 + 2;
        uVar20 = *puVar12;
        puVar7 = puVar7 + 2;
        puVar9[1] = puVar12[1];
        *puVar9 = uVar20;
        puVar9 = puVar9 + 2;
        puVar12 = puVar10;
      } while (puVar10 != puVar5);
      puVar4[1] = puVar7;
      return puVar6;
    }
LAB_002f43c8:
    puVar4[1] = puVar7;
    return puVar6;
  }
  puVar7 = puVar5;
  puStack_80 = (undefined1 *)((long)register0x00000008 + -0x40);
  if (puVar6 != (undefined8 *)0x0) {
    puVar4[1] = puVar6;
    puStack_80 = (undefined1 *)((long)register0x00000008 + -0x40);
    free(puVar6);
    uVar13 = 0;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
  }
  if (param_4 >> 0x3c == 0) {
    uVar15 = (long)uVar13 >> 3;
    if ((ulong)((long)uVar13 >> 3) <= param_4) {
      uVar15 = param_4;
    }
    if (0x7fffffffffffffef < uVar13) {
      uVar15 = 0xfffffffffffffff;
    }
    if (uVar15 >> 0x3c == 0) {
      puVar6 = (undefined8 *)FUN_00860984(uVar15 * 0x10);
      *puVar4 = puVar6;
      puVar4[1] = puVar6;
      puVar4[2] = puVar6 + uVar15 * 2;
      puVar7 = puVar6;
      if (puVar9 != puVar5) {
        sVar8 = ((long)puVar5 + (-0x10 - (long)puVar9) & 0xfffffffffffffff0U) + 0x10;
        puVar7 = memcpy(puVar6,puVar9,sVar8);
        puVar6 = (undefined8 *)((long)puVar6 + sVar8);
      }
      puVar4[1] = puVar6;
      return puVar7;
    }
  }
  auVar27 = FUN_002e7ca0(puVar4);
  puVar5 = auVar27._8_8_;
  puVar4 = auVar27._0_8_;
  pcStack_c8 = FUN_002f4510;
  lVar11 = tpidr_el0;
  lStack_d8 = *(long *)(lVar11 + 0x28);
  puStack_d0 = (undefined1 *)&puStack_80;
  FUN_002f4750(auStack_168);
  if (pvStack_140 == pvStack_148) {
    if ((param_6 >> 9 & 1) == 0) {
      for (; puVar5 != puVar7; puVar5 = (undefined8 *)((long)puVar5 + 1)) {
        FUN_0081c344(puVar4,*(undefined1 *)puVar5);
      }
    }
    goto LAB_002f4650;
  }
  sVar8 = strlen(param_5);
  if ((param_6 >> 9 & 1) == 0) {
    puVar2 = puStack_118;
    puVar3 = puStack_110;
    if ((param_6 >> 10 & 1) == 0) {
      do {
        for (; puVar18 = puStack_110, puVar2 != puStack_110; puVar2 = puVar2 + 1) {
          puStack_110 = puVar3;
          FUN_0081c344(puVar4,*puVar2);
          puVar3 = puStack_110;
          puStack_110 = puVar18;
        }
        puStack_110 = puVar3;
        puVar4 = (undefined8 *)FUN_002f48b0(&pvStack_148,puVar4,param_5,param_5 + sVar8,param_6);
        puVar19 = puStack_f8;
        puVar18 = puStack_100;
        FUN_002f4c80(auStack_168);
        puVar2 = puStack_118;
        puVar3 = puStack_110;
      } while (pvStack_140 != pvStack_148);
      goto LAB_002f4628;
    }
    for (; puVar2 != puStack_110; puVar2 = puVar2 + 1) {
      FUN_0081c344(puVar4,*puVar2);
    }
    puVar4 = (undefined8 *)FUN_002f48b0(&pvStack_148,puVar4,param_5,param_5 + sVar8,param_6);
    puVar18 = puStack_100;
    puVar19 = puStack_f8;
    if ((param_6 >> 9 & 1) != 0) goto LAB_002f4650;
  }
  else {
    if ((param_6 >> 10 & 1) != 0) {
      puVar4 = (undefined8 *)FUN_002f48b0(&pvStack_148,puVar4,param_5,param_5 + sVar8,param_6);
      goto LAB_002f4650;
    }
    do {
      puVar4 = (undefined8 *)FUN_002f48b0(&pvStack_148,puVar4,param_5,param_5 + sVar8,param_6);
      puVar19 = puStack_f8;
      puVar18 = puStack_100;
      FUN_002f4c80(auStack_168);
    } while (pvStack_140 != pvStack_148);
LAB_002f4628:
    if ((param_6 >> 9 & 1) != 0) goto LAB_002f4650;
  }
  for (; puVar18 != puVar19; puVar18 = puVar18 + 1) {
    FUN_0081c344(puVar4,*puVar18);
  }
LAB_002f4650:
  if (pvStack_148 != (void *)0x0) {
    free(pvStack_148);
  }
  if (*(long *)(lVar11 + 0x28) != lStack_d8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar4;
}

