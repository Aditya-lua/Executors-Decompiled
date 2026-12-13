// function: FUN_002f423c
// address: 0x2f423c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 *
FUN_002f423c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,ulong param_4,char *param_5
            ,uint param_6)

{
  long lVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  size_t sVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined1 auVar24 [16];
  undefined1 auStack_128 [32];
  void *pvStack_108;
  void *pvStack_100;
  undefined1 *puStack_d8;
  undefined1 *puStack_d0;
  undefined1 *puStack_c0;
  undefined1 *puStack_b8;
  long lStack_98;
  undefined1 *puStack_90;
  code *pcStack_88;
  
  uVar8 = param_1[2];
  puVar4 = (undefined8 *)*param_1;
  if (param_4 <= (ulong)((long)(uVar8 - (long)puVar4) >> 4)) {
    puVar5 = (undefined8 *)param_1[1];
    if (param_4 <= (ulong)((long)puVar5 - (long)puVar4 >> 4)) {
      if (param_2 == param_3) {
        param_1[1] = puVar4;
        return puVar4;
      }
      uVar8 = (long)param_3 + (-0x10 - (long)param_2);
      if (((uVar8 < 0xf0) ||
          (lVar1 = (uVar8 & 0xfffffffffffffff0) + 0x10, uVar10 = uVar8 & 0xfffffffffffffff0 | 8,
          param_2 < (undefined8 *)((long)puVar4 + uVar10) &&
          puVar4 < (undefined8 *)((long)param_2 + uVar10))) ||
         (puVar4 + 1 < (undefined8 *)((long)param_2 + lVar1) &&
          param_2 + 1 < (undefined8 *)((long)puVar4 + lVar1))) {
        puVar7 = puVar4;
        puVar14 = param_2;
      }
      else {
        uVar8 = (uVar8 >> 4) + 1;
        uVar11 = uVar8 & 0x1ffffffffffffffc;
        uVar10 = uVar8 & 0x1ffffffffffffffc;
        puVar5 = puVar4 + uVar11 * 2;
        puVar14 = param_2 + uVar11 * 2;
        puVar7 = param_2 + 4;
        puVar9 = puVar4 + 4;
        do {
          uVar17 = puVar7[-4];
          uVar19 = puVar7[-1];
          uVar18 = puVar7[-2];
          uVar10 = uVar10 - 4;
          uVar23 = puVar7[1];
          uVar22 = *puVar7;
          uVar21 = puVar7[3];
          uVar20 = puVar7[2];
          puVar9[-3] = puVar7[-3];
          puVar9[-4] = uVar17;
          puVar9[-1] = uVar19;
          puVar9[-2] = uVar18;
          puVar9[1] = uVar23;
          *puVar9 = uVar22;
          puVar9[3] = uVar21;
          puVar9[2] = uVar20;
          puVar7 = puVar7 + 8;
          puVar9 = puVar9 + 8;
        } while (uVar10 != 0);
        puVar7 = puVar5;
        if (uVar8 == uVar11) goto LAB_002f43c8;
      }
      do {
        puVar9 = puVar14 + 2;
        uVar17 = puVar14[1];
        puVar5 = puVar7 + 2;
        *puVar7 = *puVar14;
        puVar7[1] = uVar17;
        puVar7 = puVar5;
        puVar14 = puVar9;
      } while (puVar9 != param_3);
      goto LAB_002f43c8;
    }
    puVar14 = (undefined8 *)((long)param_2 + ((long)puVar5 - (long)puVar4));
    if ((long)puVar5 - (long)puVar4 != 0) {
      uVar8 = ((long)puVar5 - (long)puVar4) - 0x10;
      if (((uVar8 < 0xf0) ||
          (lVar1 = (uVar8 & 0xfffffffffffffff0) + 0x10, uVar10 = uVar8 & 0xfffffffffffffff0 | 8,
          param_2 < (undefined8 *)((long)puVar4 + uVar10) &&
          puVar4 < (undefined8 *)((long)param_2 + uVar10))) ||
         (puVar4 + 1 < (undefined8 *)((long)param_2 + lVar1) &&
          param_2 + 1 < (undefined8 *)((long)puVar4 + lVar1))) {
        puVar7 = puVar4;
        puVar9 = param_2;
      }
      else {
        uVar8 = (uVar8 >> 4) + 1;
        uVar11 = uVar8 & 0x1ffffffffffffffc;
        uVar10 = uVar8 & 0x1ffffffffffffffc;
        puVar7 = puVar4 + uVar11 * 2;
        puVar9 = param_2 + uVar11 * 2;
        puVar12 = param_2 + 4;
        puVar13 = puVar4 + 4;
        do {
          uVar17 = puVar12[-4];
          uVar19 = puVar12[-1];
          uVar18 = puVar12[-2];
          uVar10 = uVar10 - 4;
          uVar23 = puVar12[1];
          uVar22 = *puVar12;
          uVar21 = puVar12[3];
          uVar20 = puVar12[2];
          puVar13[-3] = puVar12[-3];
          puVar13[-4] = uVar17;
          puVar13[-1] = uVar19;
          puVar13[-2] = uVar18;
          puVar13[1] = uVar23;
          *puVar13 = uVar22;
          puVar13[3] = uVar21;
          puVar13[2] = uVar20;
          puVar12 = puVar12 + 8;
          puVar13 = puVar13 + 8;
        } while (uVar10 != 0);
        if (uVar8 == uVar11) goto LAB_002f4360;
      }
      do {
        puVar12 = puVar9 + 2;
        uVar17 = puVar9[1];
        *puVar7 = *puVar9;
        puVar7[1] = uVar17;
        puVar7 = puVar7 + 2;
        puVar9 = puVar12;
      } while (puVar12 != puVar14);
    }
LAB_002f4360:
    if (puVar14 != param_3) {
      puVar7 = puVar5;
      do {
        puVar9 = puVar14 + 2;
        uVar17 = *puVar14;
        puVar5 = puVar5 + 2;
        puVar7[1] = puVar14[1];
        *puVar7 = uVar17;
        puVar7 = puVar7 + 2;
        puVar14 = puVar9;
      } while (puVar9 != param_3);
      param_1[1] = puVar5;
      return puVar4;
    }
LAB_002f43c8:
    param_1[1] = puVar5;
    return puVar4;
  }
  puVar5 = param_3;
  if (puVar4 != (undefined8 *)0x0) {
    param_1[1] = puVar4;
    free(puVar4);
    uVar8 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (param_4 >> 0x3c == 0) {
    uVar10 = (long)uVar8 >> 3;
    if ((ulong)((long)uVar8 >> 3) <= param_4) {
      uVar10 = param_4;
    }
    if (0x7fffffffffffffef < uVar8) {
      uVar10 = 0xfffffffffffffff;
    }
    if (uVar10 >> 0x3c == 0) {
      puVar4 = (undefined8 *)FUN_00860984(uVar10 * 0x10);
      *param_1 = puVar4;
      param_1[1] = puVar4;
      param_1[2] = puVar4 + uVar10 * 2;
      puVar5 = puVar4;
      if (param_2 != param_3) {
        sVar6 = ((long)param_3 + (-0x10 - (long)param_2) & 0xfffffffffffffff0U) + 0x10;
        puVar5 = memcpy(puVar4,param_2,sVar6);
        puVar4 = (undefined8 *)((long)puVar4 + sVar6);
      }
      param_1[1] = puVar4;
      return puVar5;
    }
  }
  auVar24 = FUN_002e7ca0(param_1);
  puVar14 = auVar24._8_8_;
  puVar4 = auVar24._0_8_;
  pcStack_88 = FUN_002f4510;
  lVar1 = tpidr_el0;
  lStack_98 = *(long *)(lVar1 + 0x28);
  puStack_90 = (undefined1 *)((long)register0x00000008 + -0x40);
  FUN_002f4750(auStack_128);
  if (pvStack_100 == pvStack_108) {
    if ((param_6 >> 9 & 1) == 0) {
      for (; puVar14 != puVar5; puVar14 = (undefined8 *)((long)puVar14 + 1)) {
        FUN_0081c344(puVar4,*(undefined1 *)puVar14);
      }
    }
    goto LAB_002f4650;
  }
  sVar6 = strlen(param_5);
  if ((param_6 >> 9 & 1) == 0) {
    puVar2 = puStack_d8;
    puVar3 = puStack_d0;
    if ((param_6 >> 10 & 1) == 0) {
      do {
        for (; puVar15 = puStack_d0, puVar2 != puStack_d0; puVar2 = puVar2 + 1) {
          puStack_d0 = puVar3;
          FUN_0081c344(puVar4,*puVar2);
          puVar3 = puStack_d0;
          puStack_d0 = puVar15;
        }
        puStack_d0 = puVar3;
        puVar4 = (undefined8 *)FUN_002f48b0(&pvStack_108,puVar4,param_5,param_5 + sVar6,param_6);
        puVar16 = puStack_b8;
        puVar15 = puStack_c0;
        FUN_002f4c80(auStack_128);
        puVar2 = puStack_d8;
        puVar3 = puStack_d0;
      } while (pvStack_100 != pvStack_108);
      goto LAB_002f4628;
    }
    for (; puVar2 != puStack_d0; puVar2 = puVar2 + 1) {
      FUN_0081c344(puVar4,*puVar2);
    }
    puVar4 = (undefined8 *)FUN_002f48b0(&pvStack_108,puVar4,param_5,param_5 + sVar6,param_6);
    puVar15 = puStack_c0;
    puVar16 = puStack_b8;
    if ((param_6 >> 9 & 1) != 0) goto LAB_002f4650;
  }
  else {
    if ((param_6 >> 10 & 1) != 0) {
      puVar4 = (undefined8 *)FUN_002f48b0(&pvStack_108,puVar4,param_5,param_5 + sVar6,param_6);
      goto LAB_002f4650;
    }
    do {
      puVar4 = (undefined8 *)FUN_002f48b0(&pvStack_108,puVar4,param_5,param_5 + sVar6,param_6);
      puVar16 = puStack_b8;
      puVar15 = puStack_c0;
      FUN_002f4c80(auStack_128);
    } while (pvStack_100 != pvStack_108);
LAB_002f4628:
    if ((param_6 >> 9 & 1) != 0) goto LAB_002f4650;
  }
  for (; puVar15 != puVar16; puVar15 = puVar15 + 1) {
    FUN_0081c344(puVar4,*puVar15);
  }
LAB_002f4650:
  if (pvStack_108 != (void *)0x0) {
    free(pvStack_108);
  }
  if (*(long *)(lVar1 + 0x28) != lStack_98) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar4;
}

