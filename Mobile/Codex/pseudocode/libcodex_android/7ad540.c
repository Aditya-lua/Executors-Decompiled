// function: FUN_007ad540
// address: 0x7ad540
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x007aebd8) */

void FUN_007ad540(undefined8 *param_1,undefined8 *param_2,wchar_t param_3,ulong param_4,
                 byte *param_5,undefined8 param_6)

{
  ulong uVar1;
  int *piVar2;
  byte *pbVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 **ppuVar10;
  uint uVar11;
  wchar_t *pwVar12;
  long lVar13;
  undefined1 *puVar14;
  size_t __n;
  ulong *puVar15;
  int iVar16;
  void *pvVar17;
  ulong uVar18;
  int *piVar19;
  uint uVar20;
  uint uVar21;
  ulong *puVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  void *pvVar32;
  ulong uVar33;
  uint uVar34;
  ulong uVar35;
  size_t sVar36;
  uint uVar37;
  uint uVar38;
  long lVar39;
  undefined8 uVar40;
  uint uVar41;
  wchar_t *pwVar42;
  wchar_t *pwVar43;
  undefined1 *puVar44;
  undefined1 auVar45 [16];
  ulong uStack_1a0;
  ulong uStack_198;
  void *pvStack_190;
  undefined8 uStack_188;
  ulong uStack_180;
  void *pvStack_178;
  ulong uStack_170;
  ulong uStack_168;
  void *pvStack_160;
  ulong uStack_158;
  ulong uStack_150;
  void *pvStack_148;
  undefined8 uStack_140;
  ulong uStack_138;
  void *pvStack_130;
  uint uStack_120;
  byte bStack_11c;
  byte bStack_11b;
  undefined1 uStack_11a;
  long lStack_110;
  undefined1 *puStack_100;
  code *pcStack_f8;
  undefined1 *puStack_a0;
  code *pcStack_98;
  wchar_t *pwStack_90;
  long lStack_88;
  
  if ((param_3 == L'\xffffffff') ||
     (((*(ulong *)(*(long *)*param_1 + ((ulong)(long)param_3 >> 6) * 8) >> ((long)param_3 & 0x3fU) &
       1) != 0 && ((*(char *)param_1[1] != '\x01' || (param_3 != *(wchar_t *)param_1[2])))))) {
    return;
  }
  pwVar43 = (wchar_t *)param_2[1];
  pvVar17 = (void *)((long)pwVar43 - (long)*param_2 >> 2);
  pwVar12 = wmemchr((wchar_t *)*param_2,param_3,(size_t)pvVar17);
  pwVar42 = (wchar_t *)param_2[1];
  if (pwVar12 != (wchar_t *)0x0) {
    pwVar43 = pwVar12;
  }
  if (pwVar43 != pwVar42) {
    return;
  }
  if (pwVar43 < (wchar_t *)param_2[2]) {
    pwVar43 = pwVar42 + 1;
    *pwVar42 = param_3;
LAB_007ad67c:
    param_2[1] = pwVar43;
    return;
  }
  pvVar32 = (void *)*param_2;
  sVar36 = (long)pwVar42 - (long)pvVar32;
  lVar39 = (long)sVar36 >> 2;
  uVar33 = lVar39 + 1;
  if (uVar33 >> 0x3e == 0) {
    uVar35 = (long)param_2[2] - (long)pvVar32;
    uVar18 = (long)uVar35 >> 1;
    if (uVar18 <= uVar33) {
      uVar18 = uVar33;
    }
    if (0x7ffffffffffffffb < uVar35) {
      uVar18 = 0x3fffffffffffffff;
    }
    if (uVar18 >> 0x3e == 0) {
      lVar13 = FUN_00860984(uVar18 * 4);
      pwVar12 = (wchar_t *)(lVar13 + sVar36);
      pwVar43 = pwVar12 + 1;
      *pwVar12 = param_3;
      memcpy(pwVar12 + -lVar39,pvVar32,sVar36);
      *param_2 = pwVar12 + -lVar39;
      param_2[1] = pwVar43;
      param_2[2] = lVar13 + uVar18 * 4;
      if (pvVar32 != (void *)0x0) {
        free(pvVar32);
      }
      goto LAB_007ad67c;
    }
  }
  else {
    FUN_00466110(param_2);
  }
  auVar45 = FUN_00266a44();
  auVar45._8_8_ = auVar45._8_8_;
  pcStack_98 = FUN_007ad6a4;
  iVar16 = (int)pvVar17;
  if (*(int *)(auVar45._0_8_ + (long)iVar16 * 4) != 0) {
    return;
  }
  pvVar32 = (void *)*auVar45._8_8_;
  piVar2 = (int *)auVar45._8_8_[1];
  piVar19 = (int *)auVar45._8_8_[2];
  sVar36 = (long)piVar2 - (long)pvVar32;
  lVar13 = (long)sVar36 >> 2;
  *(int *)(auVar45._0_8_ + (long)iVar16 * 4) = (int)lVar13 + 1;
  if (piVar2 < piVar19) {
    piVar19 = piVar2 + 1;
    *piVar2 = iVar16;
LAB_007ad788:
    auVar45._8_8_[1] = piVar19;
    return;
  }
  uVar33 = lVar13 + 1;
  pwStack_90 = pwVar42;
  lStack_88 = lVar39;
  if (uVar33 >> 0x3e == 0) {
    uVar35 = (long)piVar19 - (long)pvVar32;
    uVar18 = (long)uVar35 >> 1;
    if (uVar18 <= uVar33) {
      uVar18 = uVar33;
    }
    if (0x7ffffffffffffffb < uVar35) {
      uVar18 = 0x3fffffffffffffff;
    }
    puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
    if (uVar18 >> 0x3e == 0) {
      puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
      lVar39 = FUN_00860984(uVar18 * 4);
      piVar2 = (int *)(lVar39 + sVar36);
      piVar19 = piVar2 + 1;
      *piVar2 = iVar16;
      memcpy(piVar2 + -lVar13,pvVar32,sVar36);
      *auVar45._8_8_ = piVar2 + -lVar13;
      auVar45._8_8_[1] = piVar19;
      auVar45._8_8_[2] = lVar39 + uVar18 * 4;
      if (pvVar32 != (void *)0x0) {
        free(pvVar32);
      }
      goto LAB_007ad788;
    }
  }
  else {
    puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
    FUN_00466110(auVar45._8_8_);
  }
  auVar45 = FUN_00266a44();
  lVar13 = auVar45._8_8_;
  puVar14 = auVar45._0_8_;
  pcStack_f8 = FUN_007ad7b0;
  lVar39 = tpidr_el0;
  lStack_110 = *(long *)(lVar39 + 0x28);
  iVar16 = *(int *)(lVar13 + 0x188);
  *puVar14 = 0;
  puVar22 = (ulong *)(puVar14 + 8);
  *puVar22 = 0;
  *(undefined8 *)(puVar14 + 0x10) = 0;
  uVar20 = 0xaf - iVar16;
  cVar4 = *(char *)(lVar13 + 0x160);
  if (0xae < iVar16 + 0x1cU) {
    uVar20 = 0x14;
  }
  *(undefined8 *)(puVar14 + 0x18) = 0;
  puVar44 = puVar14;
  if ((cVar4 == '\x01') && (uVar20 <= *(uint *)(lVar13 + 0x18c))) {
    *puVar14 = 1;
    puStack_100 = (undefined1 *)&puStack_a0;
    if (0xfffffffffffffff7 < param_4) goto LAB_007aee94;
    uVar40 = *(undefined8 *)(lVar13 + 0x58);
    if (param_4 < 0x17) {
      pvVar32 = (void *)((ulong)&uStack_158 | 1);
      uStack_158 = CONCAT71(uStack_158._1_7_,(char)((int)param_4 << 1));
      puStack_100 = (undefined1 *)&puStack_a0;
      ppuVar10 = &puStack_a0;
      if (param_4 != 0) goto LAB_007aeb24;
    }
    else {
      uVar33 = 0x19;
      if ((param_4 | 7) != 0x17) {
        uVar33 = (param_4 | 7) + 1;
      }
      puStack_100 = (undefined1 *)&puStack_a0;
      pvVar32 = (void *)FUN_00860984(uVar33);
      uStack_158 = uVar33 | 1;
      uStack_150 = param_4;
      pvStack_148 = pvVar32;
LAB_007aeb24:
      memmove(pvVar32,pvVar17,param_4);
      ppuVar10 = (undefined1 **)puStack_100;
    }
    puStack_100 = (undefined1 *)ppuVar10;
    *(undefined1 *)((long)pvVar32 + param_4) = 0;
    FUN_005d451c(&uStack_140,uVar40,&uStack_158);
    if ((uStack_158 & 1) != 0) {
      free(pvStack_148);
    }
    bVar5 = *(byte *)(lVar13 + 0x148);
    sVar36 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      sVar36 = *(size_t *)(lVar13 + 0x150);
    }
    uVar33 = sVar36 + 1;
    if (uVar33 < 0xfffffffffffffff8) {
      if (uVar33 < 0x17) {
        uStack_168 = 0;
        pvVar17 = (void *)((ulong)&uStack_170 | 1);
        pvStack_160 = (void *)0x0;
        uStack_170 = (ulong)(byte)((int)uVar33 << 1);
        if (sVar36 != 0) goto LAB_007aec0c;
      }
      else {
        uVar18 = 0x19;
        if ((uVar33 | 7) != 0x17) {
          uVar18 = (uVar33 | 7) + 1;
        }
        pvVar17 = (void *)FUN_00860984(uVar18);
        uStack_170 = uVar18 | 1;
        uStack_168 = uVar33;
        pvStack_160 = pvVar17;
LAB_007aec0c:
        pvVar32 = (void *)(lVar13 + 0x149);
        if ((bVar5 & 1) != 0) {
          pvVar32 = *(void **)(lVar13 + 0x158);
        }
        memmove(pvVar17,pvVar32,sVar36);
      }
      *(undefined2 *)((long)pvVar17 + sVar36) = 0x2e;
      if ((uStack_140 & 1) == 0) {
        uVar33 = uStack_140 >> 1 & 0x7f;
        pvVar17 = (void *)((long)&uStack_140 + 1);
      }
      else {
        uVar33 = uStack_138;
        pvVar17 = pvStack_130;
      }
      puVar15 = (ulong *)FUN_0081c200(&uStack_170,pvVar17,uVar33);
      uVar33 = puVar15[1];
      puVar44 = (undefined1 *)puVar15[2];
      uVar35 = *puVar15;
      puVar15[1] = 0;
      puVar15[2] = 0;
      uVar18 = *puVar22;
      *puVar15 = 0;
      if ((uVar18 & 1) == 0) {
        *(ulong *)(puVar14 + 8) = uVar35;
        *(ulong *)(puVar14 + 0x10) = uVar33;
        *(undefined1 **)(puVar14 + 0x18) = puVar44;
        if ((uStack_170 & 1) == 0) goto LAB_007aec80;
LAB_007aece0:
        free(pvStack_160);
        uVar18 = uVar35 >> 1 & 0x7f;
        if ((uVar35 & 1) != 0) {
          uVar18 = uVar33;
        }
        uVar33 = uVar18 + 3;
        if (0xfffffffffffffff7 < uVar33) goto LAB_007aed08;
LAB_007aec98:
        if (0x16 < uVar33) goto LAB_007aed20;
        uStack_180 = 0;
        pvVar17 = (void *)((ulong)&uStack_188 | 1);
        pvStack_178 = (void *)0x0;
        uStack_188 = (ulong)(byte)((int)uVar33 << 1);
        if (uVar18 != 0) goto LAB_007aed48;
      }
      else {
        free(*(void **)(puVar14 + 0x18));
        *(ulong *)(puVar14 + 8) = uVar35;
        *(ulong *)(puVar14 + 0x10) = uVar33;
        *(undefined1 **)(puVar14 + 0x18) = puVar44;
        if ((uStack_170 & 1) != 0) goto LAB_007aece0;
LAB_007aec80:
        uVar18 = uVar35 >> 1 & 0x7f;
        if ((uVar35 & 1) != 0) {
          uVar18 = uVar33;
        }
        uVar33 = uVar18 + 3;
        if (uVar33 < 0xfffffffffffffff8) goto LAB_007aec98;
LAB_007aed08:
        if (*(long *)(lVar39 + 0x28) != lStack_110) goto LAB_007af07c;
        FUN_001f3b50(&uStack_188);
LAB_007aed20:
        uVar1 = 0x19;
        if ((uVar33 | 7) != 0x17) {
          uVar1 = (uVar33 | 7) + 1;
        }
        pvVar17 = (void *)FUN_00860984(uVar1);
        uStack_188 = uVar1 | 1;
        uStack_180 = uVar33;
        pvStack_178 = pvVar17;
LAB_007aed48:
        puVar14 = puVar14 + 9;
        if ((uVar35 & 1) != 0) {
          puVar14 = puVar44;
        }
        memmove(pvVar17,puVar14,uVar18);
      }
      *(undefined4 *)((long)pvVar17 + uVar18) = 0x203d20;
      uVar33 = *(ulong *)(param_5 + 8);
      pbVar3 = *(byte **)(param_5 + 0x10);
      if ((*param_5 & 1) == 0) {
        pbVar3 = param_5 + 1;
        uVar33 = (ulong)(*param_5 >> 1);
      }
      puVar22 = (ulong *)FUN_0081c200(&uStack_188,pbVar3,uVar33);
      pvStack_160 = (void *)puVar22[2];
      uStack_168 = puVar22[1];
      uStack_170 = *puVar22;
      puVar22[1] = 0;
      puVar22[2] = 0;
      *puVar22 = 0;
      FUN_005dafcc(param_6,&uStack_170);
      if ((uStack_170 & 1) != 0) {
        free(pvStack_160);
      }
      pvVar17 = pvStack_130;
      if ((uStack_188 & 1) != 0) {
        free(pvStack_178);
        pvVar17 = pvStack_130;
      }
      pvStack_130 = pvVar17;
      if ((uStack_140 & 1) != 0) {
LAB_007aee44:
        free(pvVar17);
      }
LAB_007aee4c:
      if (*(long *)(lVar39 + 0x28) == lStack_110) {
        return;
      }
      goto LAB_007af07c;
    }
  }
  else {
    if (param_4 < 0xfffffffffffffff8) {
      uVar40 = *(undefined8 *)(lVar13 + 0x58);
      if (param_4 < 0x17) {
        pvVar32 = (void *)((ulong)&uStack_1a0 | 1);
        uStack_1a0 = CONCAT71(uStack_1a0._1_7_,(char)((int)param_4 << 1));
        puStack_100 = (undefined1 *)&puStack_a0;
        ppuVar10 = &puStack_a0;
        if (param_4 != 0) goto LAB_007add20;
      }
      else {
        uVar33 = 0x19;
        if ((param_4 | 7) != 0x17) {
          uVar33 = (param_4 | 7) + 1;
        }
        puStack_100 = (undefined1 *)&puStack_a0;
        pvVar32 = (void *)FUN_00860984(uVar33);
        uStack_1a0 = uVar33 | 1;
        uStack_198 = param_4;
        pvStack_190 = pvVar32;
LAB_007add20:
        memmove(pvVar32,pvVar17,param_4);
        ppuVar10 = (undefined1 **)puStack_100;
      }
      puStack_100 = (undefined1 *)ppuVar10;
      *(undefined1 *)((long)pvVar32 + param_4) = 0;
      FUN_005d451c(&uStack_140,uVar40,&uStack_1a0);
      uVar41 = 0x7b03ee4a;
      uVar34 = 0x93ad20e9;
      uVar20 = 0xf4dac623;
      if ((*puVar22 & 1) != 0) {
        free(*(void **)(puVar14 + 0x18));
      }
      uVar31 = 0x1238e50e;
      uVar30 = 0xbbe22926;
      uVar29 = 0x4bee3988;
      uVar38 = 0xc25665ba;
      uVar37 = 0x754a8186;
      *(ulong *)(puVar14 + 0x10) = uStack_138;
      *puVar22 = uStack_140;
      *(void **)(puVar14 + 0x18) = pvStack_130;
      uStack_140 = uStack_140 & 0xffffffffffff0000;
      if ((uStack_1a0 & 1) != 0) {
        free(pvStack_190);
      }
      *(int *)(lVar13 + 0x18c) = *(int *)(lVar13 + 0x18c) + 1;
      uVar21 = 0;
      uStack_11a = 0;
      uVar23 = 0x13;
      uVar24 = 0x6b206574;
      uVar25 = 0x91e97643;
      uVar28 = 0x79622d32;
      uVar26 = 0x73291d47;
      iVar16 = 10;
      uVar11 = 0x61707865;
      uVar27 = 0x3320646e;
      do {
        uVar21 = uVar21 ^ uVar11 + uVar30;
        uVar26 = uVar26 ^ uVar27 + uVar29;
        uVar25 = uVar25 ^ uVar28 + uVar31;
        uVar6 = uVar21 >> 0x10 | uVar21 << 0x10;
        uVar23 = uVar23 ^ uVar24 + uVar34;
        uVar7 = uVar26 >> 0x10 | uVar26 << 0x10;
        uVar8 = uVar25 >> 0x10 | uVar25 << 0x10;
        uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
        uVar38 = uVar6 + uVar38;
        iVar16 = iVar16 + -1;
        uVar41 = uVar7 + uVar41;
        uVar37 = uVar8 + uVar37;
        uVar21 = uVar38 ^ uVar30;
        uVar20 = uVar23 + uVar20;
        uVar26 = uVar41 ^ uVar29;
        uVar25 = uVar37 ^ uVar31;
        uVar9 = uVar21 >> 0x14 | uVar21 << 0xc;
        uVar21 = uVar20 ^ uVar34;
        uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
        uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
        uVar11 = uVar9 + uVar11 + uVar30;
        uVar27 = uVar26 + uVar27 + uVar29;
        uVar28 = uVar25 + uVar28 + uVar31;
        uVar24 = uVar21 + uVar24 + uVar34;
        uVar6 = uVar11 ^ uVar6;
        uVar7 = uVar27 ^ uVar7;
        uVar8 = uVar28 ^ uVar8;
        uVar29 = uVar6 >> 0x18 | uVar6 << 8;
        uVar23 = uVar24 ^ uVar23;
        uVar31 = uVar7 >> 0x18 | uVar7 << 8;
        uVar30 = uVar8 >> 0x18 | uVar8 << 8;
        uVar34 = uVar23 >> 0x18 | uVar23 << 8;
        uVar38 = uVar29 + uVar38;
        uVar41 = uVar31 + uVar41;
        uVar37 = uVar30 + uVar37;
        uVar9 = uVar38 ^ uVar9;
        uVar20 = uVar34 + uVar20;
        uVar26 = uVar41 ^ uVar26;
        uVar25 = uVar37 ^ uVar25;
        uVar21 = uVar20 ^ uVar21;
        uVar26 = uVar26 >> 0x19 | uVar26 << 7;
        uVar25 = uVar25 >> 0x19 | uVar25 << 7;
        uVar21 = uVar21 >> 0x19 | uVar21 << 7;
        uVar23 = uVar9 >> 0x19 | uVar9 << 7;
        uVar11 = uVar26 + uVar11;
        uVar27 = uVar25 + uVar27;
        uVar28 = uVar21 + uVar28;
        uVar24 = uVar24 + uVar23;
        uVar34 = uVar34 ^ uVar11;
        uVar31 = uVar28 ^ uVar31;
        uVar29 = uVar27 ^ uVar29;
        uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
        uVar30 = uVar24 ^ uVar30;
        uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
        uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
        uVar37 = uVar34 + uVar37;
        uVar38 = uVar31 + uVar38;
        uVar20 = uVar29 + uVar20;
        uVar26 = uVar37 ^ uVar26;
        uVar21 = uVar38 ^ uVar21;
        uVar41 = uVar30 + uVar41;
        uVar25 = uVar20 ^ uVar25;
        uVar6 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar23 = uVar41 ^ uVar23;
        uVar7 = uVar21 >> 0x14 | uVar21 << 0xc;
        uVar8 = uVar25 >> 0x14 | uVar25 << 0xc;
        uVar9 = uVar23 >> 0x14 | uVar23 << 0xc;
        puVar44 = (undefined1 *)(ulong)uVar9;
        uVar11 = uVar6 + uVar11;
        uVar28 = uVar7 + uVar28;
        uVar27 = uVar8 + uVar27;
        uVar24 = uVar9 + uVar24;
        uVar34 = uVar11 ^ uVar34;
        uVar31 = uVar28 ^ uVar31;
        uVar29 = uVar27 ^ uVar29;
        uVar23 = uVar34 >> 0x18 | uVar34 << 8;
        uVar30 = uVar24 ^ uVar30;
        uVar26 = uVar31 >> 0x18 | uVar31 << 8;
        uVar21 = uVar29 >> 0x18 | uVar29 << 8;
        uVar25 = uVar30 >> 0x18 | uVar30 << 8;
        uVar37 = uVar23 + uVar37;
        uVar38 = uVar26 + uVar38;
        uVar20 = uVar21 + uVar20;
        uVar6 = uVar37 ^ uVar6;
        uVar7 = uVar38 ^ uVar7;
        uVar41 = uVar25 + uVar41;
        uVar8 = uVar20 ^ uVar8;
        uVar29 = uVar6 >> 0x19 | uVar6 << 7;
        uVar31 = uVar8 >> 0x19 | uVar8 << 7;
        uVar34 = uVar7 >> 0x19 | uVar7 << 7;
        uVar30 = (uVar41 ^ uVar9) >> 0x19 | (uVar41 ^ uVar9) << 7;
      } while (iVar16 != 0);
      iVar16 = uVar11 + 0x61707865;
      auVar45[4] = (char)iVar16;
      auVar45._0_4_ = iVar16;
      auVar45[5] = (char)((uint)iVar16 >> 8);
      auVar45[6] = (char)((uint)iVar16 >> 0x10);
      auVar45[7] = (char)((uint)iVar16 >> 0x18);
      auVar45._8_4_ = iVar16;
      auVar45._12_4_ = iVar16;
      auVar45 = NEON_ushl(auVar45,ZEXT816(0xffffffe8fffffff0),4);
      bStack_11c = (byte)(uVar27 + 0x646e) ^ 0x24;
      bStack_11b = (byte)(uVar27 + 0x646e >> 8) ^ 5;
      uStack_120 = CONCAT13(auVar45[4],CONCAT12(auVar45[0],(short)iVar16)) ^ 0x6f412592;
      __n = strlen((char *)&uStack_120);
      bVar5 = puVar14[8];
      sVar36 = (ulong)(bVar5 >> 1);
      if ((bVar5 & 1) != 0) {
        sVar36 = *(size_t *)(puVar14 + 0x10);
      }
      uVar33 = sVar36 + __n;
      if (uVar33 < 0xfffffffffffffff8) {
        if (uVar33 < 0x17) {
          uStack_180 = 0;
          pvStack_178 = (void *)0x0;
          uStack_188 = (ulong)(byte)((int)uVar33 << 1);
          pvVar17 = (void *)((long)&uStack_188 + 1);
        }
        else {
          uVar18 = 0x19;
          if ((uVar33 | 7) != 0x17) {
            uVar18 = (uVar33 | 7) + 1;
          }
          pvVar17 = (void *)FUN_00860984(uVar18);
          uStack_188 = uVar18 | 1;
          uStack_180 = uVar33;
          pvStack_178 = pvVar17;
        }
        if (__n != 0) {
          memcpy(pvVar17,&uStack_120,__n);
        }
        if (sVar36 != 0) {
          puVar44 = puVar14 + 9;
          if ((bVar5 & 1) != 0) {
            puVar44 = *(undefined1 **)(puVar14 + 0x18);
          }
          memmove((void *)((long)pvVar17 + __n),puVar44,sVar36);
        }
        *(undefined1 *)((long)((long)pvVar17 + __n) + sVar36) = 0;
        puVar22 = (ulong *)FUN_0081c200(&uStack_188,&DAT_00151c98,3);
        pvStack_160 = (void *)puVar22[2];
        uStack_168 = puVar22[1];
        uStack_170 = *puVar22;
        puVar22[1] = 0;
        puVar22[2] = 0;
        *puVar22 = 0;
        uVar33 = *(ulong *)(param_5 + 8);
        pbVar3 = *(byte **)(param_5 + 0x10);
        if ((*param_5 & 1) == 0) {
          pbVar3 = param_5 + 1;
          uVar33 = (ulong)(*param_5 >> 1);
        }
        puVar22 = (ulong *)FUN_0081c200(&uStack_170,pbVar3,uVar33);
        pvStack_130 = (void *)puVar22[2];
        uStack_138 = puVar22[1];
        uStack_140 = *puVar22;
        puVar22[1] = 0;
        puVar22[2] = 0;
        *puVar22 = 0;
        FUN_005dafcc(param_6,&uStack_140);
        if ((uStack_140 & 1) != 0) {
          free(pvStack_130);
        }
        pvVar17 = pvStack_178;
        if ((uStack_170 & 1) != 0) {
          free(pvStack_160);
          pvVar17 = pvStack_178;
        }
        pvStack_178 = pvVar17;
        if ((uStack_188 & 1) != 0) goto LAB_007aee44;
        goto LAB_007aee4c;
      }
    }
    else {
      puStack_100 = (undefined1 *)&puStack_a0;
      if (*(long *)(lVar39 + 0x28) != lStack_110) goto LAB_007af07c;
      puStack_100 = (undefined1 *)&puStack_a0;
      FUN_001f3b50(&uStack_1a0);
LAB_007aee94:
      if (*(long *)(lVar39 + 0x28) != lStack_110) goto LAB_007af07c;
      FUN_001f3b50(&uStack_158);
    }
    if (*(long *)(lVar39 + 0x28) != lStack_110) goto LAB_007af07c;
    FUN_001f3b50(&uStack_188);
  }
  if (*(long *)(lVar39 + 0x28) == lStack_110) {
    uVar40 = FUN_001f3b50(&uStack_170);
    if ((uStack_170 & 1) != 0) {
      free(pvStack_160);
    }
    if ((uStack_188 & 1) != 0) {
      free(pvStack_178);
    }
    if ((uStack_140 & 1) != 0) {
      free(pvStack_130);
    }
    if ((*puVar22 & 1) != 0) {
      free(*(void **)(puVar44 + 0x18));
    }
    if (*(long *)(lVar39 + 0x28) == lStack_110) {
      FUN_0085cbfc(uVar40);
    }
  }
LAB_007af07c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

