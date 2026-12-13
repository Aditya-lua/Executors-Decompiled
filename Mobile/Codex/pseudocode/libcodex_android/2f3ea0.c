// function: FUN_002f3ea0
// address: 0x2f3ea0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 *
FUN_002f3ea0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,ulong param_4,char *param_5
            ,uint param_6)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  undefined8 *extraout_x0;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  size_t sVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  ulong unaff_x22;
  undefined8 *puVar15;
  long lVar16;
  undefined1 *puVar17;
  ulong uVar18;
  undefined1 *puVar19;
  ulong uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auStack_1c8 [32];
  void *pvStack_1a8;
  void *pvStack_1a0;
  undefined1 *puStack_178;
  undefined1 *puStack_170;
  undefined1 *puStack_160;
  undefined1 *puStack_158;
  long lStack_138;
  undefined1 *puStack_130;
  code *pcStack_128;
  ulong uStack_120;
  undefined1 *puStack_e0;
  code *pcStack_d8;
  void *pvStack_d0;
  ulong uStack_c0;
  undefined8 *puStack_b8;
  undefined8 *puStack_b0;
  undefined8 *puStack_a8;
  undefined1 *puStack_a0;
  code *pcStack_98;
  void *pvStack_90;
  undefined1 auStack_88 [8];
  
  puVar5 = (undefined8 *)*param_1;
  puVar7 = (undefined8 *)param_1[1];
  puVar4 = param_1;
  if (puVar7 != puVar5) {
    puVar15 = puVar7;
    goto LAB_002f4008;
  }
  uVar18 = param_1[2];
  uVar20 = param_1[3];
  if (uVar18 < uVar20) {
    lVar16 = (((long)(uVar20 - uVar18) >> 3) + 1) / 2;
    puVar15 = puVar7 + lVar16;
    if (uVar18 - (long)puVar7 != 0) {
      puVar4 = memmove(puVar15,puVar7,uVar18 - (long)puVar7);
      uVar18 = param_1[2];
    }
    param_1[2] = uVar18 + lVar16 * 8;
    goto LAB_002f4008;
  }
  uVar11 = (long)(uVar20 - (long)puVar7) >> 2;
  if (uVar20 - (long)puVar7 == 0) {
    uVar11 = 1;
  }
  if (uVar11 >> 0x3d == 0) {
    uVar20 = uVar11 + 3 >> 2;
    puVar4 = (undefined8 *)FUN_00860984(uVar11 * 8);
    puVar15 = puVar4 + uVar20;
    lVar16 = uVar18 - (long)puVar7;
    puVar9 = puVar15;
    if (lVar16 != 0) {
      puVar9 = (undefined8 *)((long)puVar15 + lVar16);
      puVar6 = puVar15;
      puVar12 = puVar7;
      if ((0x37 < lVar16 - 8U) && (0x1f < (long)puVar4 + (uVar20 * 8 - (long)puVar7))) {
        puVar6 = puVar7 + 2;
        puVar12 = puVar4 + uVar20 + 2;
        uVar18 = (lVar16 - 8U >> 3) + 1;
        uVar13 = uVar18 & 0x3ffffffffffffffc;
        uVar20 = uVar18 & 0x3ffffffffffffffc;
        do {
          puVar10 = puVar6 + -1;
          uVar21 = puVar6[-2];
          uVar23 = puVar6[1];
          uVar22 = *puVar6;
          uVar20 = uVar20 - 4;
          puVar6 = puVar6 + 4;
          puVar12[-1] = *puVar10;
          puVar12[-2] = uVar21;
          puVar12[1] = uVar23;
          *puVar12 = uVar22;
          puVar12 = puVar12 + 4;
        } while (uVar20 != 0);
        puVar6 = puVar15 + uVar13;
        puVar12 = puVar7 + uVar13;
        if (uVar18 == uVar13) goto LAB_002f3fec;
      }
      do {
        puVar10 = puVar6 + 1;
        *puVar6 = *puVar12;
        puVar6 = puVar10;
        puVar12 = puVar12 + 1;
      } while (puVar10 != puVar9);
    }
LAB_002f3fec:
    *param_1 = puVar4;
    param_1[1] = puVar15;
    param_1[2] = puVar9;
    param_1[3] = puVar4 + uVar11;
    if (puVar7 != (undefined8 *)0x0) {
      free(puVar5);
      puVar15 = (undefined8 *)param_1[1];
      puVar4 = extraout_x0;
    }
LAB_002f4008:
    puVar15[-1] = *param_2;
    param_1[1] = puVar15 + -1;
    return puVar4;
  }
  auVar28 = FUN_00266a44();
  puVar7 = auVar28._8_8_;
  puVar15 = auVar28._0_8_;
  pcStack_98 = FUN_002f4034;
  lVar16 = puVar15[2];
  puVar4 = (undefined8 *)*puVar15;
  if (param_4 <= (ulong)((lVar16 - (long)puVar4 >> 3) * -0x5555555555555555)) {
    puVar5 = (undefined8 *)puVar15[1];
    if (param_4 <= (ulong)(((long)puVar5 - (long)puVar4 >> 3) * -0x5555555555555555)) {
      for (; puVar7 != param_3; puVar7 = puVar7 + 3) {
        uVar21 = *puVar7;
        uVar1 = *(undefined1 *)(puVar7 + 2);
        puVar4[1] = puVar7[1];
        *puVar4 = uVar21;
        *(undefined1 *)(puVar4 + 2) = uVar1;
        puVar4 = puVar4 + 3;
      }
      puVar15[1] = puVar4;
      return puVar4;
    }
    puVar9 = (undefined8 *)((long)puVar7 + ((long)puVar5 - (long)puVar4));
    if (puVar5 != puVar4) {
      do {
        puVar6 = puVar7 + 1;
        uVar21 = *puVar7;
        uVar1 = *(undefined1 *)(puVar7 + 2);
        puVar7 = puVar7 + 3;
        puVar4[1] = *puVar6;
        *puVar4 = uVar21;
        *(undefined1 *)(puVar4 + 2) = uVar1;
        puVar4 = puVar4 + 3;
      } while (puVar7 != puVar9);
    }
    if (puVar9 == param_3) {
      puVar15[1] = puVar5;
      return puVar4;
    }
    puVar7 = puVar5;
    do {
      puVar6 = puVar9 + 3;
      uVar22 = puVar9[1];
      uVar21 = *puVar9;
      puVar5 = puVar5 + 3;
      puVar7[2] = puVar9[2];
      puVar7[1] = uVar22;
      *puVar7 = uVar21;
      puVar7 = puVar7 + 3;
      puVar9 = puVar6;
    } while (puVar6 != param_3);
    puVar15[1] = puVar5;
    return puVar4;
  }
  puVar9 = param_3;
  puStack_a0 = auStack_88 + 0x28;
  pvStack_90 = puVar5;
  if (puVar4 != (undefined8 *)0x0) {
    puVar15[1] = puVar4;
    puStack_a0 = auStack_88 + 0x28;
    free(puVar4);
    lVar16 = 0;
    *puVar15 = 0;
    puVar15[1] = 0;
    puVar15[2] = 0;
    unaff_x22 = param_4;
  }
  if (param_4 < 0xaaaaaaaaaaaaaab) {
    uVar20 = (lVar16 >> 3) * 0x5555555555555556;
    if (uVar20 <= param_4) {
      uVar20 = param_4;
    }
    if (0x555555555555554 < (ulong)((lVar16 >> 3) * -0x5555555555555555)) {
      uVar20 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar20 < 0xaaaaaaaaaaaaaab) {
      puVar5 = (undefined8 *)FUN_00860984(uVar20 * 0x18);
      *puVar15 = puVar5;
      puVar15[1] = puVar5;
      puVar15[2] = puVar5 + uVar20 * 3;
      puVar4 = puVar5;
      if (puVar7 != param_3) {
        uVar18 = (ulong)((long)param_3 + (-0x18 - (long)puVar7)) / 0x18;
        puVar4 = memcpy(puVar5,puVar7,uVar18 * 0x18 + 0x18);
        puVar5 = puVar5 + uVar18 * 3 + 3;
      }
      puVar15[1] = puVar5;
      return puVar4;
    }
  }
  auVar29 = FUN_002e5a9c(puVar15);
  puVar12 = auVar29._8_8_;
  puVar4 = auVar29._0_8_;
  pcStack_d8 = FUN_002f423c;
  uVar20 = puVar4[2];
  puVar6 = (undefined8 *)*puVar4;
  if (param_4 <= (ulong)((long)(uVar20 - (long)puVar6) >> 4)) {
    puVar5 = (undefined8 *)puVar4[1];
    if (param_4 <= (ulong)((long)puVar5 - (long)puVar6 >> 4)) {
      if (puVar12 == puVar9) {
        puVar4[1] = puVar6;
        return puVar6;
      }
      uVar18 = (long)puVar9 + (-0x10 - (long)puVar12);
      if (((uVar18 < 0xf0) ||
          (lVar16 = (uVar18 & 0xfffffffffffffff0) + 0x10, uVar20 = uVar18 & 0xfffffffffffffff0 | 8,
          puVar12 < (undefined8 *)((long)puVar6 + uVar20) &&
          puVar6 < (undefined8 *)((long)puVar12 + uVar20))) ||
         (puVar6 + 1 < (undefined8 *)((long)puVar12 + lVar16) &&
          puVar12 + 1 < (undefined8 *)((long)puVar6 + lVar16))) {
        puVar15 = puVar6;
        puVar7 = puVar12;
      }
      else {
        uVar18 = (uVar18 >> 4) + 1;
        uVar11 = uVar18 & 0x1ffffffffffffffc;
        uVar20 = uVar18 & 0x1ffffffffffffffc;
        puVar5 = puVar6 + uVar11 * 2;
        puVar7 = puVar12 + uVar11 * 2;
        puVar15 = puVar12 + 4;
        puVar12 = puVar6 + 4;
        do {
          uVar21 = puVar15[-4];
          uVar23 = puVar15[-1];
          uVar22 = puVar15[-2];
          uVar20 = uVar20 - 4;
          uVar27 = puVar15[1];
          uVar26 = *puVar15;
          uVar25 = puVar15[3];
          uVar24 = puVar15[2];
          puVar12[-3] = puVar15[-3];
          puVar12[-4] = uVar21;
          puVar12[-1] = uVar23;
          puVar12[-2] = uVar22;
          puVar12[1] = uVar27;
          *puVar12 = uVar26;
          puVar12[3] = uVar25;
          puVar12[2] = uVar24;
          puVar15 = puVar15 + 8;
          puVar12 = puVar12 + 8;
        } while (uVar20 != 0);
        puVar15 = puVar5;
        if (uVar18 == uVar11) goto LAB_002f43c8;
      }
      do {
        puVar12 = puVar7 + 2;
        uVar21 = puVar7[1];
        puVar5 = puVar15 + 2;
        *puVar15 = *puVar7;
        puVar15[1] = uVar21;
        puVar15 = puVar5;
        puVar7 = puVar12;
      } while (puVar12 != puVar9);
      goto LAB_002f43c8;
    }
    puVar7 = (undefined8 *)((long)puVar12 + ((long)puVar5 - (long)puVar6));
    if ((long)puVar5 - (long)puVar6 != 0) {
      uVar18 = ((long)puVar5 - (long)puVar6) - 0x10;
      if (((uVar18 < 0xf0) ||
          (lVar16 = (uVar18 & 0xfffffffffffffff0) + 0x10, uVar20 = uVar18 & 0xfffffffffffffff0 | 8,
          puVar12 < (undefined8 *)((long)puVar6 + uVar20) &&
          puVar6 < (undefined8 *)((long)puVar12 + uVar20))) ||
         (puVar6 + 1 < (undefined8 *)((long)puVar12 + lVar16) &&
          puVar12 + 1 < (undefined8 *)((long)puVar6 + lVar16))) {
        puVar15 = puVar6;
        puVar10 = puVar12;
      }
      else {
        uVar18 = (uVar18 >> 4) + 1;
        uVar11 = uVar18 & 0x1ffffffffffffffc;
        uVar20 = uVar18 & 0x1ffffffffffffffc;
        puVar15 = puVar6 + uVar11 * 2;
        puVar10 = puVar12 + uVar11 * 2;
        puVar12 = puVar12 + 4;
        puVar14 = puVar6 + 4;
        do {
          uVar21 = puVar12[-4];
          uVar23 = puVar12[-1];
          uVar22 = puVar12[-2];
          uVar20 = uVar20 - 4;
          uVar27 = puVar12[1];
          uVar26 = *puVar12;
          uVar25 = puVar12[3];
          uVar24 = puVar12[2];
          puVar14[-3] = puVar12[-3];
          puVar14[-4] = uVar21;
          puVar14[-1] = uVar23;
          puVar14[-2] = uVar22;
          puVar14[1] = uVar27;
          *puVar14 = uVar26;
          puVar14[3] = uVar25;
          puVar14[2] = uVar24;
          puVar12 = puVar12 + 8;
          puVar14 = puVar14 + 8;
        } while (uVar20 != 0);
        if (uVar18 == uVar11) goto LAB_002f4360;
      }
      do {
        puVar12 = puVar10 + 2;
        uVar21 = puVar10[1];
        *puVar15 = *puVar10;
        puVar15[1] = uVar21;
        puVar15 = puVar15 + 2;
        puVar10 = puVar12;
      } while (puVar12 != puVar7);
    }
LAB_002f4360:
    if (puVar7 != puVar9) {
      puVar15 = puVar5;
      do {
        puVar12 = puVar7 + 2;
        uVar21 = *puVar7;
        puVar5 = puVar5 + 2;
        puVar15[1] = puVar7[1];
        *puVar15 = uVar21;
        puVar15 = puVar15 + 2;
        puVar7 = puVar12;
      } while (puVar12 != puVar9);
      puVar4[1] = puVar5;
      return puVar6;
    }
LAB_002f43c8:
    puVar4[1] = puVar5;
    return puVar6;
  }
  puVar10 = puVar9;
  puStack_e0 = (undefined1 *)&puStack_a0;
  pvStack_d0 = puVar5;
  uStack_c0 = unaff_x22;
  puStack_b0 = param_3;
  if (puVar6 != (undefined8 *)0x0) {
    puVar4[1] = puVar6;
    puStack_e0 = (undefined1 *)&puStack_a0;
    puStack_b8 = puVar7;
    puStack_a8 = puVar15;
    free(puVar6);
    auVar28._8_8_ = puStack_b8;
    auVar28._0_8_ = puStack_a8;
    uVar20 = 0;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
  }
  puStack_b8 = auVar28._8_8_;
  puStack_a8 = auVar28._0_8_;
  if (param_4 >> 0x3c == 0) {
    uVar11 = (long)uVar20 >> 3;
    if ((ulong)((long)uVar20 >> 3) <= param_4) {
      uVar11 = param_4;
    }
    if (0x7fffffffffffffef < uVar20) {
      uVar11 = 0xfffffffffffffff;
    }
    if (uVar11 >> 0x3c == 0) {
      puVar5 = (undefined8 *)FUN_00860984(uVar11 * 0x10);
      *puVar4 = puVar5;
      puVar4[1] = puVar5;
      puVar4[2] = puVar5 + uVar11 * 2;
      puVar7 = puVar5;
      if (puVar12 != puVar9) {
        sVar8 = ((long)puVar9 + (-0x10 - (long)puVar12) & 0xfffffffffffffff0U) + 0x10;
        puVar7 = memcpy(puVar5,puVar12,sVar8);
        puVar5 = (undefined8 *)((long)puVar5 + sVar8);
      }
      puVar4[1] = puVar5;
      return puVar7;
    }
  }
  auVar28 = FUN_002e7ca0(puVar4);
  puVar7 = auVar28._8_8_;
  puVar5 = auVar28._0_8_;
  pcStack_128 = FUN_002f4510;
  lVar16 = tpidr_el0;
  lStack_138 = *(long *)(lVar16 + 0x28);
  puStack_130 = (undefined1 *)&puStack_e0;
  uStack_120 = uVar18;
  FUN_002f4750(auStack_1c8);
  if (pvStack_1a0 == pvStack_1a8) {
    if ((param_6 >> 9 & 1) == 0) {
      for (; puVar7 != puVar10; puVar7 = (undefined8 *)((long)puVar7 + 1)) {
        FUN_0081c344(puVar5,*(undefined1 *)puVar7);
      }
    }
    goto LAB_002f4650;
  }
  sVar8 = strlen(param_5);
  if ((param_6 >> 9 & 1) == 0) {
    puVar2 = puStack_178;
    puVar3 = puStack_170;
    if ((param_6 >> 10 & 1) == 0) {
      do {
        for (; puVar17 = puStack_170, puVar2 != puStack_170; puVar2 = puVar2 + 1) {
          puStack_170 = puVar3;
          FUN_0081c344(puVar5,*puVar2);
          puVar3 = puStack_170;
          puStack_170 = puVar17;
        }
        puStack_170 = puVar3;
        puVar5 = (undefined8 *)FUN_002f48b0(&pvStack_1a8,puVar5,param_5,param_5 + sVar8,param_6);
        puVar19 = puStack_158;
        puVar17 = puStack_160;
        FUN_002f4c80(auStack_1c8);
        puVar2 = puStack_178;
        puVar3 = puStack_170;
      } while (pvStack_1a0 != pvStack_1a8);
      goto LAB_002f4628;
    }
    for (; puVar2 != puStack_170; puVar2 = puVar2 + 1) {
      FUN_0081c344(puVar5,*puVar2);
    }
    puVar5 = (undefined8 *)FUN_002f48b0(&pvStack_1a8,puVar5,param_5,param_5 + sVar8,param_6);
    puVar17 = puStack_160;
    puVar19 = puStack_158;
    if ((param_6 >> 9 & 1) != 0) goto LAB_002f4650;
  }
  else {
    if ((param_6 >> 10 & 1) != 0) {
      puVar5 = (undefined8 *)FUN_002f48b0(&pvStack_1a8,puVar5,param_5,param_5 + sVar8,param_6);
      goto LAB_002f4650;
    }
    do {
      puVar5 = (undefined8 *)FUN_002f48b0(&pvStack_1a8,puVar5,param_5,param_5 + sVar8,param_6);
      puVar19 = puStack_158;
      puVar17 = puStack_160;
      FUN_002f4c80(auStack_1c8);
    } while (pvStack_1a0 != pvStack_1a8);
LAB_002f4628:
    if ((param_6 >> 9 & 1) != 0) goto LAB_002f4650;
  }
  for (; puVar17 != puVar19; puVar17 = puVar17 + 1) {
    FUN_0081c344(puVar5,*puVar17);
  }
LAB_002f4650:
  if (pvStack_1a8 != (void *)0x0) {
    free(pvStack_1a8);
  }
  if (*(long *)(lVar16 + 0x28) != lStack_138) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar5;
}

