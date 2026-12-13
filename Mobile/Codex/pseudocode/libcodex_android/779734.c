// function: FUN_00779734
// address: 0x779734
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_00779734(long *param_1,undefined8 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  void *__dest;
  long *plVar8;
  long *extraout_x0;
  long *plVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long lVar12;
  uint uVar13;
  long *plVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  long *plVar22;
  long *plVar21;
  long *plVar23;
  long *plVar24;
  ulong uVar25;
  uint uVar26;
  ulong uVar27;
  ulong uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  void *pvVar37;
  undefined8 *puVar38;
  long unaff_x22;
  size_t sVar39;
  undefined4 *puVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  long lVar43;
  undefined8 uVar44;
  long lVar45;
  undefined8 uVar46;
  undefined1 auVar47 [16];
  byte bStack_140;
  byte bStack_13f;
  byte bStack_13e;
  byte bStack_13d;
  byte bStack_13c;
  byte bStack_13b;
  undefined1 uStack_13a;
  long lStack_138;
  undefined1 *puStack_130;
  code *pcStack_128;
  undefined1 *puStack_d0;
  code *pcStack_c8;
  undefined1 *puStack_80;
  code *pcStack_78;
  long lStack_70;
  undefined8 *puStack_68;
  void *pvStack_60;
  undefined8 uStack_58;
  
  puVar11 = (undefined8 *)param_1[1];
  if (puVar11 < (undefined8 *)param_1[2]) {
    uVar44 = param_2[3];
    uVar42 = param_2[2];
    uVar41 = param_2[5];
    uVar10 = param_2[4];
    uVar46 = *param_2;
    puVar38 = puVar11 + 6;
    puVar11[1] = param_2[1];
    *puVar11 = uVar46;
    puVar11[3] = uVar44;
    puVar11[2] = uVar42;
    puVar11[5] = uVar41;
    puVar11[4] = uVar10;
    plVar8 = param_1;
LAB_00779828:
    param_1[1] = (long)puVar38;
    return plVar8;
  }
  pvVar37 = (void *)*param_1;
  sVar39 = (long)puVar11 - (long)pvVar37;
  uVar25 = ((long)sVar39 >> 4) * -0x5555555555555555 + 1;
  if (uVar25 < 0x555555555555556) {
    unaff_x22 = param_1[2] - (long)pvVar37;
    uVar27 = (unaff_x22 >> 4) * 0x5555555555555556;
    if (uVar27 <= uVar25) {
      uVar27 = uVar25;
    }
    if (0x2aaaaaaaaaaaaa9 < (ulong)((unaff_x22 >> 4) * -0x5555555555555555)) {
      uVar27 = 0x555555555555555;
    }
    if (uVar27 < 0x555555555555556) {
      __dest = (void *)FUN_00860984(uVar27 * 0x30);
      uVar10 = *param_2;
      uVar42 = param_2[3];
      uVar41 = param_2[2];
      puVar11 = (undefined8 *)((long)__dest + sVar39);
      uVar46 = param_2[5];
      uVar44 = param_2[4];
      puVar38 = puVar11 + 6;
      puVar11[1] = param_2[1];
      *puVar11 = uVar10;
      puVar11[3] = uVar42;
      puVar11[2] = uVar41;
      puVar11[5] = uVar46;
      puVar11[4] = uVar44;
      plVar8 = memcpy(__dest,pvVar37,sVar39);
      *param_1 = (long)__dest;
      param_1[1] = (long)puVar38;
      param_1[2] = (long)((long)__dest + uVar27 * 0x30);
      if (pvVar37 != (void *)0x0) {
        free(pvVar37);
        plVar8 = extraout_x0;
      }
      goto LAB_00779828;
    }
  }
  else {
    FUN_00779a60();
  }
  auVar47 = FUN_00266a44();
  plVar14 = auVar47._8_8_;
  plVar8 = auVar47._0_8_;
  pcStack_78 = FUN_0077984c;
  *plVar8 = 0;
  plVar8[1] = 0;
  plVar8[2] = 0;
  if (param_3 == (undefined4 *)0x0) {
    return plVar8;
  }
  lStack_70 = unaff_x22;
  puStack_68 = param_2;
  pvStack_60 = pvVar37;
  uStack_58 = param_1;
  if ((ulong)param_3 >> 0x3d != 0) {
    puStack_80 = (undefined1 *)((long)register0x00000008 + -0x50);
    uVar10 = FUN_00466ae0(plVar8);
    pvVar37 = (void *)*plVar8;
    if (pvVar37 != (void *)0x0) {
      plVar8[1] = (long)pvVar37;
      free(pvVar37);
    }
    auVar47 = FUN_0085cbfc(uVar10);
    puVar11 = auVar47._0_8_;
    pcStack_c8 = FUN_0077995c;
    puVar1 = (undefined4 *)puVar11[1];
    if (puVar1 < (undefined4 *)puVar11[2]) {
      puVar40 = puVar1 + 2;
      *puVar1 = *auVar47._8_8_;
      puVar1[1] = *param_3;
LAB_00779a34:
      puVar11[1] = puVar40;
      return (long *)(puVar40 + -2);
    }
    pvVar37 = (void *)*puVar11;
    sVar39 = (long)puVar1 - (long)pvVar37;
    uVar25 = ((long)sVar39 >> 3) + 1;
    if (uVar25 >> 0x3d == 0) {
      uVar28 = (long)puVar11[2] - (long)pvVar37;
      uVar27 = (long)uVar28 >> 2;
      if (uVar27 <= uVar25) {
        uVar27 = uVar25;
      }
      if (0x7ffffffffffffff7 < uVar28) {
        uVar27 = 0x1fffffffffffffff;
      }
      puStack_d0 = (undefined1 *)&puStack_80;
      if (uVar27 >> 0x3d == 0) {
        puStack_d0 = (undefined1 *)&puStack_80;
        lVar12 = FUN_00860984(uVar27 * 8);
        puVar1 = (undefined4 *)(lVar12 + sVar39);
        uVar2 = *param_3;
        *puVar1 = *auVar47._8_8_;
        puVar1[1] = uVar2;
        puVar40 = puVar1 + 2;
        memcpy(puVar1 + ((long)sVar39 >> 3) * -2,pvVar37,sVar39);
        *puVar11 = puVar1 + ((long)sVar39 >> 3) * -2;
        puVar11[1] = puVar40;
        puVar11[2] = lVar12 + uVar27 * 8;
        if (pvVar37 != (void *)0x0) {
          free(pvVar37);
        }
        goto LAB_00779a34;
      }
    }
    else {
      puStack_d0 = (undefined1 *)&puStack_80;
      FUN_00466ae0(puVar11);
    }
    FUN_00266a44();
    pcStack_128 = FUN_00779a60;
    lVar12 = tpidr_el0;
    lStack_138 = *(long *)(lVar12 + 0x28);
    uVar29 = 0xbbe22926;
    uVar30 = 0x4bee3988;
    uVar31 = 0x1238e50e;
    uVar32 = 0xc25665ba;
    uVar33 = 0x93ad20e9;
    uVar34 = 0x7b03ee4a;
    uVar26 = 0;
    uVar13 = 0x754a8186;
    uVar15 = 0xf4dac623;
    uStack_13a = 0;
    uVar16 = 8;
    uVar17 = 0x6b206574;
    uVar18 = 0xef820312;
    uVar35 = 0x79622d32;
    uVar19 = 0xd7a4a4fa;
    iVar7 = 10;
    uVar36 = 0x61707865;
    uVar20 = 0x3320646e;
    do {
      uVar26 = uVar26 ^ uVar36 + uVar29;
      uVar19 = uVar19 ^ uVar20 + uVar30;
      uVar18 = uVar18 ^ uVar35 + uVar31;
      uVar3 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar16 = uVar16 ^ uVar17 + uVar33;
      uVar4 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar5 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar32 = uVar3 + uVar32;
      iVar7 = iVar7 + -1;
      uVar34 = uVar4 + uVar34;
      uVar13 = uVar5 + uVar13;
      uVar26 = uVar32 ^ uVar29;
      uVar19 = uVar34 ^ uVar30;
      uVar18 = uVar13 ^ uVar31;
      uVar15 = uVar16 + uVar15;
      uVar6 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar26 = uVar15 ^ uVar33;
      uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar36 = uVar6 + uVar36 + uVar29;
      uVar20 = uVar19 + uVar20 + uVar30;
      uVar35 = uVar18 + uVar35 + uVar31;
      uVar17 = uVar26 + uVar17 + uVar33;
      uVar3 = uVar36 ^ uVar3;
      uVar4 = uVar20 ^ uVar4;
      uVar5 = uVar35 ^ uVar5;
      uVar33 = uVar3 >> 0x18 | uVar3 << 8;
      uVar16 = uVar17 ^ uVar16;
      uVar30 = uVar4 >> 0x18 | uVar4 << 8;
      uVar31 = uVar5 >> 0x18 | uVar5 << 8;
      uVar16 = uVar16 >> 0x18 | uVar16 << 8;
      uVar32 = uVar33 + uVar32;
      uVar34 = uVar30 + uVar34;
      uVar13 = uVar31 + uVar13;
      uVar6 = uVar32 ^ uVar6;
      uVar19 = uVar34 ^ uVar19;
      uVar18 = uVar13 ^ uVar18;
      uVar15 = uVar16 + uVar15;
      uVar19 = uVar19 >> 0x19 | uVar19 << 7;
      uVar18 = uVar18 >> 0x19 | uVar18 << 7;
      uVar26 = uVar15 ^ uVar26;
      uVar29 = uVar6 >> 0x19 | uVar6 << 7;
      uVar26 = uVar26 >> 0x19 | uVar26 << 7;
      uVar36 = uVar19 + uVar36;
      uVar20 = uVar18 + uVar20;
      uVar35 = uVar26 + uVar35;
      uVar17 = uVar17 + uVar29;
      uVar16 = uVar16 ^ uVar36;
      uVar33 = uVar20 ^ uVar33;
      uVar30 = uVar35 ^ uVar30;
      uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar31 = uVar17 ^ uVar31;
      uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar13 = uVar16 + uVar13;
      uVar15 = uVar33 + uVar15;
      uVar32 = uVar30 + uVar32;
      uVar19 = uVar13 ^ uVar19;
      uVar34 = uVar31 + uVar34;
      uVar18 = uVar15 ^ uVar18;
      uVar26 = uVar32 ^ uVar26;
      uVar3 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar29 = uVar34 ^ uVar29;
      uVar4 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar5 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar36 = uVar3 + uVar36;
      uVar20 = uVar4 + uVar20;
      uVar35 = uVar5 + uVar35;
      uVar17 = uVar29 + uVar17;
      uVar16 = uVar36 ^ uVar16;
      uVar33 = uVar20 ^ uVar33;
      uVar30 = uVar35 ^ uVar30;
      uVar16 = uVar16 >> 0x18 | uVar16 << 8;
      uVar31 = uVar17 ^ uVar31;
      uVar26 = uVar33 >> 0x18 | uVar33 << 8;
      uVar19 = uVar30 >> 0x18 | uVar30 << 8;
      uVar18 = uVar31 >> 0x18 | uVar31 << 8;
      uVar13 = uVar16 + uVar13;
      uVar15 = uVar26 + uVar15;
      uVar32 = uVar19 + uVar32;
      uVar3 = uVar13 ^ uVar3;
      uVar34 = uVar18 + uVar34;
      uVar4 = uVar15 ^ uVar4;
      uVar5 = uVar32 ^ uVar5;
      uVar30 = uVar3 >> 0x19 | uVar3 << 7;
      uVar29 = uVar34 ^ uVar29;
      uVar31 = uVar4 >> 0x19 | uVar4 << 7;
      uVar33 = uVar5 >> 0x19 | uVar5 << 7;
      uVar29 = uVar29 >> 0x19 | uVar29 << 7;
    } while (iVar7 != 0);
    iVar7 = uVar36 + 0x61707865;
    bStack_13f = (byte)((uint)iVar7 >> 8) ^ 0xf7;
    bStack_140 = (byte)iVar7 ^ 0xdb;
    bStack_13e = (byte)((uint)iVar7 >> 0x10) ^ 0x62;
    bStack_13d = (byte)((uint)iVar7 >> 0x18) ^ 0x43;
    bStack_13c = (byte)(uVar20 + 0x646e) ^ 0xb8;
    bStack_13b = (byte)(uVar20 + 0x646e >> 8) ^ 0x75;
    puStack_130 = (undefined1 *)&puStack_d0;
    if (*(long *)(lVar12 + 0x28) == lStack_138) {
      puStack_130 = (undefined1 *)&puStack_d0;
      FUN_001f47d0(&bStack_140);
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  puStack_80 = (undefined1 *)((long)register0x00000008 + -0x50);
  plVar9 = (long *)FUN_00860984((long)param_3 * 8);
  uVar25 = (long)param_3 * 8 - 8;
  *plVar8 = (long)plVar9;
  plVar8[1] = (long)plVar9;
  plVar8[2] = (long)(plVar9 + (long)param_3);
  plVar21 = plVar14;
  if ((0x17 < uVar25) && (0x1f < (ulong)((long)plVar9 - (long)plVar14))) {
    plVar21 = plVar9 + 2;
    plVar24 = plVar14 + 2;
    uVar25 = (uVar25 >> 3) + 1;
    uVar28 = uVar25 & 0x3ffffffffffffffc;
    uVar27 = uVar25 & 0x3ffffffffffffffc;
    plVar9 = plVar9 + uVar28;
    do {
      plVar23 = plVar24 + -1;
      lVar12 = plVar24[-2];
      lVar45 = plVar24[1];
      lVar43 = *plVar24;
      uVar27 = uVar27 - 4;
      plVar24 = plVar24 + 4;
      plVar21[-1] = *plVar23;
      plVar21[-2] = lVar12;
      plVar21[1] = lVar45;
      *plVar21 = lVar43;
      plVar21 = plVar21 + 4;
    } while (uVar27 != 0);
    plVar21 = plVar14 + uVar28;
    plVar24 = plVar9;
    if (uVar25 == uVar28) goto LAB_00779918;
  }
  plVar23 = plVar9;
  do {
    plVar22 = plVar21 + 1;
    *plVar23 = *plVar21;
    plVar21 = plVar22;
    plVar24 = plVar23 + 1;
    plVar23 = plVar23 + 1;
  } while (plVar22 != plVar14 + (long)param_3);
LAB_00779918:
  plVar8[1] = (long)plVar24;
  return plVar9;
}

