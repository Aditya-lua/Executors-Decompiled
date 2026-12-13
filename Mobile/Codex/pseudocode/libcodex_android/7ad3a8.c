// function: FUN_007ad3a8
// address: 0x7ad3a8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x007aebd8) */

void FUN_007ad3a8(undefined8 *param_1,int param_2,wchar_t param_3,ulong param_4,byte *param_5,
                 undefined8 param_6)

{
  ulong uVar1;
  int *piVar2;
  void *__src;
  byte *pbVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 **ppuVar10;
  uint uVar11;
  long lVar12;
  wchar_t *pwVar13;
  undefined1 *puVar14;
  ulong *puVar15;
  int iVar16;
  ulong uVar17;
  uint uVar18;
  ulong uVar19;
  uint uVar20;
  ulong uVar21;
  ulong *puVar22;
  uint uVar23;
  int *piVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  undefined8 *puVar31;
  uint uVar32;
  void *pvVar33;
  size_t __n;
  uint uVar34;
  void *pvVar35;
  uint uVar36;
  size_t sVar37;
  size_t sVar38;
  long lVar39;
  uint uVar40;
  long lVar41;
  uint uVar42;
  undefined8 uVar43;
  uint uVar44;
  wchar_t *pwVar45;
  wchar_t *pwVar46;
  undefined1 *puVar47;
  undefined1 auVar48 [16];
  ulong uStack_1f0;
  ulong uStack_1e8;
  void *pvStack_1e0;
  undefined8 uStack_1d8;
  ulong uStack_1d0;
  void *pvStack_1c8;
  ulong uStack_1c0;
  ulong uStack_1b8;
  void *pvStack_1b0;
  ulong uStack_1a8;
  ulong uStack_1a0;
  void *pvStack_198;
  undefined8 uStack_190;
  ulong uStack_188;
  void *pvStack_180;
  uint uStack_170;
  byte bStack_16c;
  byte bStack_16b;
  undefined1 uStack_16a;
  long lStack_160;
  undefined1 *puStack_150;
  code *pcStack_148;
  undefined1 *puStack_f0;
  code *pcStack_e8;
  wchar_t *pwStack_e0;
  long lStack_d8;
  long lStack_d0;
  size_t sStack_c8;
  size_t sStack_c0;
  void *pvStack_b8;
  ulong uStack_b0;
  undefined8 *puStack_a8;
  undefined1 *puStack_a0;
  code *pcStack_98;
  
  if (param_2 == -1) {
    return;
  }
  uVar17 = (ulong)(long)param_2 >> 6;
  uVar19 = 1L << ((long)param_2 & 0x3fU);
  uVar21 = *(ulong *)(*(long *)*param_1 + uVar17 * 8);
  if ((uVar21 & uVar19) != 0) {
    return;
  }
  if (param_2 == *(int *)param_1[2]) {
    return;
  }
  piVar24 = *(int **)param_1[3];
  piVar2 = *(int **)(param_1[1] + 400);
  while (piVar2 != *(int **)(param_1[1] + 0x198)) {
    iVar16 = *piVar2;
    piVar2 = piVar2 + 8;
    if (iVar16 == param_2) {
      return;
    }
  }
  if (piVar24 != (int *)0x0) {
    if (param_2 == *piVar24) {
      return;
    }
    piVar2 = *(int **)(piVar24 + 2);
    while (piVar2 != *(int **)(piVar24 + 4)) {
      iVar16 = *piVar2;
      piVar2 = piVar2 + 1;
      if (param_2 == iVar16) {
        return;
      }
    }
  }
  puVar31 = (undefined8 *)param_1[4];
  *(ulong *)(*(long *)*param_1 + uVar17 * 8) = uVar21 | uVar19;
  piVar2 = (int *)puVar31[1];
  if (piVar2 < (int *)puVar31[2]) {
    piVar24 = piVar2 + 1;
    *piVar2 = param_2;
LAB_007ad518:
    puVar31[1] = piVar24;
    return;
  }
  pvVar33 = (void *)*puVar31;
  sVar37 = (long)piVar2 - (long)pvVar33;
  lVar41 = (long)sVar37 >> 2;
  uVar17 = lVar41 + 1;
  if (uVar17 >> 0x3e == 0) {
    uVar21 = (long)puVar31[2] - (long)pvVar33;
    uVar19 = (long)uVar21 >> 1;
    if (uVar19 <= uVar17) {
      uVar19 = uVar17;
    }
    if (0x7ffffffffffffffb < uVar21) {
      uVar19 = 0x3fffffffffffffff;
    }
    if (uVar19 >> 0x3e == 0) {
      lVar12 = FUN_00860984(uVar19 * 4);
      piVar2 = (int *)(lVar12 + sVar37);
      piVar24 = piVar2 + 1;
      *piVar2 = param_2;
      memcpy(piVar2 + -lVar41,pvVar33,sVar37);
      *puVar31 = piVar2 + -lVar41;
      puVar31[1] = piVar24;
      puVar31[2] = lVar12 + uVar19 * 4;
      if (pvVar33 != (void *)0x0) {
        free(pvVar33);
      }
      goto LAB_007ad518;
    }
  }
  else {
    FUN_00466110(puVar31);
  }
  auVar48 = FUN_00266a44();
  auVar48._8_8_ = auVar48._8_8_;
  puVar31 = auVar48._0_8_;
  pcStack_98 = FUN_007ad540;
  if ((param_3 == L'\xffffffff') ||
     ((uVar17 = (ulong)(uint)param_3,
      (*(ulong *)(*(long *)*puVar31 + ((ulong)(long)param_3 >> 6) * 8) >> ((long)param_3 & 0x3fU) &
      1) != 0 && ((*(char *)puVar31[1] != '\x01' || (param_3 != *(wchar_t *)puVar31[2])))))) {
    return;
  }
  pwVar46 = (wchar_t *)auVar48._8_8_[1];
  pvVar33 = (void *)((long)pwVar46 - (long)*auVar48._8_8_ >> 2);
  puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
  pwVar13 = wmemchr((wchar_t *)*auVar48._8_8_,param_3,(size_t)pvVar33);
  pwVar45 = (wchar_t *)auVar48._8_8_[1];
  if (pwVar13 != (wchar_t *)0x0) {
    pwVar46 = pwVar13;
  }
  if (pwVar46 != pwVar45) {
    return;
  }
  if (pwVar46 < (wchar_t *)auVar48._8_8_[2]) {
    pwVar46 = pwVar45 + 1;
    *pwVar45 = param_3;
LAB_007ad67c:
    auVar48._8_8_[1] = pwVar46;
    return;
  }
  pvVar35 = (void *)*auVar48._8_8_;
  sVar38 = (long)pwVar45 - (long)pvVar35;
  lVar12 = (long)sVar38 >> 2;
  uVar19 = lVar12 + 1;
  if (uVar19 >> 0x3e == 0) {
    sVar37 = (long)auVar48._8_8_[2] - (long)pvVar35;
    uVar21 = (long)sVar37 >> 1;
    if ((ulong)((long)sVar37 >> 1) <= uVar19) {
      uVar21 = uVar19;
    }
    if (0x7ffffffffffffffb < sVar37) {
      uVar21 = 0x3fffffffffffffff;
    }
    if (uVar21 >> 0x3e == 0) {
      lVar41 = FUN_00860984(uVar21 * 4);
      pwVar13 = (wchar_t *)(lVar41 + sVar38);
      pwVar46 = pwVar13 + 1;
      *pwVar13 = param_3;
      memcpy(pwVar13 + -lVar12,pvVar35,sVar38);
      *auVar48._8_8_ = pwVar13 + -lVar12;
      auVar48._8_8_[1] = pwVar46;
      auVar48._8_8_[2] = lVar41 + uVar21 * 4;
      if (pvVar35 != (void *)0x0) {
        free(pvVar35);
      }
      goto LAB_007ad67c;
    }
  }
  else {
    FUN_00466110(auVar48._8_8_);
  }
  auVar48 = FUN_00266a44();
  puVar31 = auVar48._8_8_;
  pcStack_e8 = FUN_007ad6a4;
  iVar16 = (int)pvVar33;
  if (*(int *)(auVar48._0_8_ + (long)iVar16 * 4) != 0) {
    return;
  }
  __src = (void *)*puVar31;
  piVar2 = (int *)puVar31[1];
  piVar24 = (int *)puVar31[2];
  __n = (long)piVar2 - (long)__src;
  lVar39 = (long)__n >> 2;
  *(int *)(auVar48._0_8_ + (long)iVar16 * 4) = (int)lVar39 + 1;
  if (piVar2 < piVar24) {
    piVar24 = piVar2 + 1;
    *piVar2 = iVar16;
LAB_007ad788:
    puVar31[1] = piVar24;
    return;
  }
  uVar19 = lVar39 + 1;
  pwStack_e0 = pwVar45;
  lStack_d8 = lVar12;
  lStack_d0 = lVar41;
  sStack_c8 = sVar38;
  sStack_c0 = sVar37;
  pvStack_b8 = pvVar35;
  uStack_b0 = uVar17;
  puStack_a8 = auVar48._8_8_;
  if (uVar19 >> 0x3e == 0) {
    uVar21 = (long)piVar24 - (long)__src;
    uVar17 = (long)uVar21 >> 1;
    if (uVar17 <= uVar19) {
      uVar17 = uVar19;
    }
    if (0x7ffffffffffffffb < uVar21) {
      uVar17 = 0x3fffffffffffffff;
    }
    puStack_f0 = (undefined1 *)&puStack_a0;
    if (uVar17 >> 0x3e == 0) {
      puStack_f0 = (undefined1 *)&puStack_a0;
      lVar41 = FUN_00860984(uVar17 * 4);
      piVar2 = (int *)(lVar41 + __n);
      piVar24 = piVar2 + 1;
      *piVar2 = iVar16;
      memcpy(piVar2 + -lVar39,__src,__n);
      *puVar31 = piVar2 + -lVar39;
      puVar31[1] = piVar24;
      puVar31[2] = lVar41 + uVar17 * 4;
      if (__src != (void *)0x0) {
        free(__src);
      }
      goto LAB_007ad788;
    }
  }
  else {
    puStack_f0 = (undefined1 *)&puStack_a0;
    FUN_00466110(puVar31);
  }
  auVar48 = FUN_00266a44();
  lVar12 = auVar48._8_8_;
  puVar14 = auVar48._0_8_;
  pcStack_148 = FUN_007ad7b0;
  lVar41 = tpidr_el0;
  lStack_160 = *(long *)(lVar41 + 0x28);
  iVar16 = *(int *)(lVar12 + 0x188);
  *puVar14 = 0;
  puVar22 = (ulong *)(puVar14 + 8);
  *puVar22 = 0;
  *(undefined8 *)(puVar14 + 0x10) = 0;
  uVar18 = 0xaf - iVar16;
  cVar4 = *(char *)(lVar12 + 0x160);
  if (0xae < iVar16 + 0x1cU) {
    uVar18 = 0x14;
  }
  *(undefined8 *)(puVar14 + 0x18) = 0;
  puVar47 = puVar14;
  if ((cVar4 == '\x01') && (uVar18 <= *(uint *)(lVar12 + 0x18c))) {
    *puVar14 = 1;
    puStack_150 = (undefined1 *)&puStack_f0;
    if (0xfffffffffffffff7 < param_4) goto LAB_007aee94;
    uVar43 = *(undefined8 *)(lVar12 + 0x58);
    if (param_4 < 0x17) {
      pvVar35 = (void *)((ulong)&uStack_1a8 | 1);
      uStack_1a8 = CONCAT71(uStack_1a8._1_7_,(char)((int)param_4 << 1));
      puStack_150 = (undefined1 *)&puStack_f0;
      ppuVar10 = &puStack_f0;
      if (param_4 != 0) goto LAB_007aeb24;
    }
    else {
      uVar17 = 0x19;
      if ((param_4 | 7) != 0x17) {
        uVar17 = (param_4 | 7) + 1;
      }
      puStack_150 = (undefined1 *)&puStack_f0;
      pvVar35 = (void *)FUN_00860984(uVar17);
      uStack_1a8 = uVar17 | 1;
      uStack_1a0 = param_4;
      pvStack_198 = pvVar35;
LAB_007aeb24:
      memmove(pvVar35,pvVar33,param_4);
      ppuVar10 = (undefined1 **)puStack_150;
    }
    puStack_150 = (undefined1 *)ppuVar10;
    *(undefined1 *)((long)pvVar35 + param_4) = 0;
    FUN_005d451c(&uStack_190,uVar43,&uStack_1a8);
    if ((uStack_1a8 & 1) != 0) {
      free(pvStack_198);
    }
    bVar5 = *(byte *)(lVar12 + 0x148);
    sVar37 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      sVar37 = *(size_t *)(lVar12 + 0x150);
    }
    uVar17 = sVar37 + 1;
    if (uVar17 < 0xfffffffffffffff8) {
      if (uVar17 < 0x17) {
        uStack_1b8 = 0;
        pvVar33 = (void *)((ulong)&uStack_1c0 | 1);
        pvStack_1b0 = (void *)0x0;
        uStack_1c0 = (ulong)(byte)((int)uVar17 << 1);
        if (sVar37 != 0) goto LAB_007aec0c;
      }
      else {
        uVar19 = 0x19;
        if ((uVar17 | 7) != 0x17) {
          uVar19 = (uVar17 | 7) + 1;
        }
        pvVar33 = (void *)FUN_00860984(uVar19);
        uStack_1c0 = uVar19 | 1;
        uStack_1b8 = uVar17;
        pvStack_1b0 = pvVar33;
LAB_007aec0c:
        pvVar35 = (void *)(lVar12 + 0x149);
        if ((bVar5 & 1) != 0) {
          pvVar35 = *(void **)(lVar12 + 0x158);
        }
        memmove(pvVar33,pvVar35,sVar37);
      }
      *(undefined2 *)((long)pvVar33 + sVar37) = 0x2e;
      if ((uStack_190 & 1) == 0) {
        uVar17 = uStack_190 >> 1 & 0x7f;
        pvVar33 = (void *)((long)&uStack_190 + 1);
      }
      else {
        uVar17 = uStack_188;
        pvVar33 = pvStack_180;
      }
      puVar15 = (ulong *)FUN_0081c200(&uStack_1c0,pvVar33,uVar17);
      uVar17 = puVar15[1];
      puVar47 = (undefined1 *)puVar15[2];
      uVar21 = *puVar15;
      puVar15[1] = 0;
      puVar15[2] = 0;
      uVar19 = *puVar22;
      *puVar15 = 0;
      if ((uVar19 & 1) == 0) {
        *(ulong *)(puVar14 + 8) = uVar21;
        *(ulong *)(puVar14 + 0x10) = uVar17;
        *(undefined1 **)(puVar14 + 0x18) = puVar47;
        if ((uStack_1c0 & 1) != 0) goto LAB_007aece0;
LAB_007aec80:
        uVar19 = uVar21 >> 1 & 0x7f;
        if ((uVar21 & 1) != 0) {
          uVar19 = uVar17;
        }
        uVar17 = uVar19 + 3;
        if (0xfffffffffffffff7 < uVar17) goto LAB_007aed08;
LAB_007aec98:
        if (0x16 < uVar17) goto LAB_007aed20;
        uStack_1d0 = 0;
        pvVar33 = (void *)((ulong)&uStack_1d8 | 1);
        pvStack_1c8 = (void *)0x0;
        uStack_1d8 = (ulong)(byte)((int)uVar17 << 1);
        if (uVar19 != 0) goto LAB_007aed48;
      }
      else {
        free(*(void **)(puVar14 + 0x18));
        *(ulong *)(puVar14 + 8) = uVar21;
        *(ulong *)(puVar14 + 0x10) = uVar17;
        *(undefined1 **)(puVar14 + 0x18) = puVar47;
        if ((uStack_1c0 & 1) == 0) goto LAB_007aec80;
LAB_007aece0:
        free(pvStack_1b0);
        uVar19 = uVar21 >> 1 & 0x7f;
        if ((uVar21 & 1) != 0) {
          uVar19 = uVar17;
        }
        uVar17 = uVar19 + 3;
        if (uVar17 < 0xfffffffffffffff8) goto LAB_007aec98;
LAB_007aed08:
        if (*(long *)(lVar41 + 0x28) != lStack_160) goto LAB_007af07c;
        FUN_001f3b50(&uStack_1d8);
LAB_007aed20:
        uVar1 = 0x19;
        if ((uVar17 | 7) != 0x17) {
          uVar1 = (uVar17 | 7) + 1;
        }
        pvVar33 = (void *)FUN_00860984(uVar1);
        uStack_1d8 = uVar1 | 1;
        uStack_1d0 = uVar17;
        pvStack_1c8 = pvVar33;
LAB_007aed48:
        puVar14 = puVar14 + 9;
        if ((uVar21 & 1) != 0) {
          puVar14 = puVar47;
        }
        memmove(pvVar33,puVar14,uVar19);
      }
      *(undefined4 *)((long)pvVar33 + uVar19) = 0x203d20;
      uVar17 = *(ulong *)(param_5 + 8);
      pbVar3 = *(byte **)(param_5 + 0x10);
      if ((*param_5 & 1) == 0) {
        pbVar3 = param_5 + 1;
        uVar17 = (ulong)(*param_5 >> 1);
      }
      puVar22 = (ulong *)FUN_0081c200(&uStack_1d8,pbVar3,uVar17);
      pvStack_1b0 = (void *)puVar22[2];
      uStack_1b8 = puVar22[1];
      uStack_1c0 = *puVar22;
      puVar22[1] = 0;
      puVar22[2] = 0;
      *puVar22 = 0;
      FUN_005dafcc(param_6,&uStack_1c0);
      if ((uStack_1c0 & 1) != 0) {
        free(pvStack_1b0);
      }
      pvVar33 = pvStack_180;
      if ((uStack_1d8 & 1) != 0) {
        free(pvStack_1c8);
        pvVar33 = pvStack_180;
      }
      pvStack_180 = pvVar33;
      if ((uStack_190 & 1) != 0) {
LAB_007aee44:
        free(pvVar33);
      }
LAB_007aee4c:
      if (*(long *)(lVar41 + 0x28) == lStack_160) {
        return;
      }
      goto LAB_007af07c;
    }
  }
  else {
    if (param_4 < 0xfffffffffffffff8) {
      uVar43 = *(undefined8 *)(lVar12 + 0x58);
      if (param_4 < 0x17) {
        pvVar35 = (void *)((ulong)&uStack_1f0 | 1);
        uStack_1f0 = CONCAT71(uStack_1f0._1_7_,(char)((int)param_4 << 1));
        puStack_150 = (undefined1 *)&puStack_f0;
        ppuVar10 = &puStack_f0;
        if (param_4 != 0) goto LAB_007add20;
      }
      else {
        uVar17 = 0x19;
        if ((param_4 | 7) != 0x17) {
          uVar17 = (param_4 | 7) + 1;
        }
        puStack_150 = (undefined1 *)&puStack_f0;
        pvVar35 = (void *)FUN_00860984(uVar17);
        uStack_1f0 = uVar17 | 1;
        uStack_1e8 = param_4;
        pvStack_1e0 = pvVar35;
LAB_007add20:
        memmove(pvVar35,pvVar33,param_4);
        ppuVar10 = (undefined1 **)puStack_150;
      }
      puStack_150 = (undefined1 *)ppuVar10;
      *(undefined1 *)((long)pvVar35 + param_4) = 0;
      FUN_005d451c(&uStack_190,uVar43,&uStack_1f0);
      uVar44 = 0x7b03ee4a;
      uVar36 = 0x93ad20e9;
      uVar18 = 0xf4dac623;
      if ((*puVar22 & 1) != 0) {
        free(*(void **)(puVar14 + 0x18));
      }
      uVar34 = 0x1238e50e;
      uVar32 = 0xbbe22926;
      uVar30 = 0x4bee3988;
      uVar42 = 0xc25665ba;
      uVar40 = 0x754a8186;
      *(ulong *)(puVar14 + 0x10) = uStack_188;
      *puVar22 = uStack_190;
      *(void **)(puVar14 + 0x18) = pvStack_180;
      uStack_190 = uStack_190 & 0xffffffffffff0000;
      if ((uStack_1f0 & 1) != 0) {
        free(pvStack_1e0);
      }
      *(int *)(lVar12 + 0x18c) = *(int *)(lVar12 + 0x18c) + 1;
      uVar20 = 0;
      uStack_16a = 0;
      uVar23 = 0x13;
      uVar25 = 0x6b206574;
      uVar26 = 0x91e97643;
      uVar29 = 0x79622d32;
      uVar27 = 0x73291d47;
      iVar16 = 10;
      uVar11 = 0x61707865;
      uVar28 = 0x3320646e;
      do {
        uVar20 = uVar20 ^ uVar11 + uVar32;
        uVar27 = uVar27 ^ uVar28 + uVar30;
        uVar26 = uVar26 ^ uVar29 + uVar34;
        uVar6 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar23 = uVar23 ^ uVar25 + uVar36;
        uVar7 = uVar27 >> 0x10 | uVar27 << 0x10;
        uVar8 = uVar26 >> 0x10 | uVar26 << 0x10;
        uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
        uVar42 = uVar6 + uVar42;
        iVar16 = iVar16 + -1;
        uVar44 = uVar7 + uVar44;
        uVar40 = uVar8 + uVar40;
        uVar20 = uVar42 ^ uVar32;
        uVar18 = uVar23 + uVar18;
        uVar27 = uVar44 ^ uVar30;
        uVar26 = uVar40 ^ uVar34;
        uVar9 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar20 = uVar18 ^ uVar36;
        uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
        uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar11 = uVar9 + uVar11 + uVar32;
        uVar28 = uVar27 + uVar28 + uVar30;
        uVar29 = uVar26 + uVar29 + uVar34;
        uVar25 = uVar20 + uVar25 + uVar36;
        uVar6 = uVar11 ^ uVar6;
        uVar7 = uVar28 ^ uVar7;
        uVar8 = uVar29 ^ uVar8;
        uVar30 = uVar6 >> 0x18 | uVar6 << 8;
        uVar23 = uVar25 ^ uVar23;
        uVar34 = uVar7 >> 0x18 | uVar7 << 8;
        uVar32 = uVar8 >> 0x18 | uVar8 << 8;
        uVar36 = uVar23 >> 0x18 | uVar23 << 8;
        uVar42 = uVar30 + uVar42;
        uVar44 = uVar34 + uVar44;
        uVar40 = uVar32 + uVar40;
        uVar9 = uVar42 ^ uVar9;
        uVar18 = uVar36 + uVar18;
        uVar27 = uVar44 ^ uVar27;
        uVar26 = uVar40 ^ uVar26;
        uVar20 = uVar18 ^ uVar20;
        uVar27 = uVar27 >> 0x19 | uVar27 << 7;
        uVar26 = uVar26 >> 0x19 | uVar26 << 7;
        uVar20 = uVar20 >> 0x19 | uVar20 << 7;
        uVar23 = uVar9 >> 0x19 | uVar9 << 7;
        uVar11 = uVar27 + uVar11;
        uVar28 = uVar26 + uVar28;
        uVar29 = uVar20 + uVar29;
        uVar25 = uVar25 + uVar23;
        uVar36 = uVar36 ^ uVar11;
        uVar34 = uVar29 ^ uVar34;
        uVar30 = uVar28 ^ uVar30;
        uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
        uVar32 = uVar25 ^ uVar32;
        uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
        uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
        uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar40 = uVar36 + uVar40;
        uVar42 = uVar34 + uVar42;
        uVar18 = uVar30 + uVar18;
        uVar27 = uVar40 ^ uVar27;
        uVar20 = uVar42 ^ uVar20;
        uVar44 = uVar32 + uVar44;
        uVar26 = uVar18 ^ uVar26;
        uVar6 = uVar27 >> 0x14 | uVar27 << 0xc;
        uVar23 = uVar44 ^ uVar23;
        uVar7 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar8 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar9 = uVar23 >> 0x14 | uVar23 << 0xc;
        puVar47 = (undefined1 *)(ulong)uVar9;
        uVar11 = uVar6 + uVar11;
        uVar29 = uVar7 + uVar29;
        uVar28 = uVar8 + uVar28;
        uVar25 = uVar9 + uVar25;
        uVar36 = uVar11 ^ uVar36;
        uVar34 = uVar29 ^ uVar34;
        uVar30 = uVar28 ^ uVar30;
        uVar23 = uVar36 >> 0x18 | uVar36 << 8;
        uVar32 = uVar25 ^ uVar32;
        uVar27 = uVar34 >> 0x18 | uVar34 << 8;
        uVar20 = uVar30 >> 0x18 | uVar30 << 8;
        uVar26 = uVar32 >> 0x18 | uVar32 << 8;
        uVar40 = uVar23 + uVar40;
        uVar42 = uVar27 + uVar42;
        uVar18 = uVar20 + uVar18;
        uVar6 = uVar40 ^ uVar6;
        uVar7 = uVar42 ^ uVar7;
        uVar44 = uVar26 + uVar44;
        uVar8 = uVar18 ^ uVar8;
        uVar30 = uVar6 >> 0x19 | uVar6 << 7;
        uVar34 = uVar8 >> 0x19 | uVar8 << 7;
        uVar36 = uVar7 >> 0x19 | uVar7 << 7;
        uVar32 = (uVar44 ^ uVar9) >> 0x19 | (uVar44 ^ uVar9) << 7;
      } while (iVar16 != 0);
      iVar16 = uVar11 + 0x61707865;
      auVar48[4] = (char)iVar16;
      auVar48._0_4_ = iVar16;
      auVar48[5] = (char)((uint)iVar16 >> 8);
      auVar48[6] = (char)((uint)iVar16 >> 0x10);
      auVar48[7] = (char)((uint)iVar16 >> 0x18);
      auVar48._8_4_ = iVar16;
      auVar48._12_4_ = iVar16;
      auVar48 = NEON_ushl(auVar48,ZEXT816(0xffffffe8fffffff0),4);
      bStack_16c = (byte)(uVar28 + 0x646e) ^ 0x24;
      bStack_16b = (byte)(uVar28 + 0x646e >> 8) ^ 5;
      uStack_170 = CONCAT13(auVar48[4],CONCAT12(auVar48[0],(short)iVar16)) ^ 0x6f412592;
      sVar38 = strlen((char *)&uStack_170);
      bVar5 = puVar14[8];
      sVar37 = (ulong)(bVar5 >> 1);
      if ((bVar5 & 1) != 0) {
        sVar37 = *(size_t *)(puVar14 + 0x10);
      }
      uVar17 = sVar37 + sVar38;
      if (uVar17 < 0xfffffffffffffff8) {
        if (uVar17 < 0x17) {
          uStack_1d0 = 0;
          pvStack_1c8 = (void *)0x0;
          uStack_1d8 = (ulong)(byte)((int)uVar17 << 1);
          pvVar33 = (void *)((long)&uStack_1d8 + 1);
        }
        else {
          uVar19 = 0x19;
          if ((uVar17 | 7) != 0x17) {
            uVar19 = (uVar17 | 7) + 1;
          }
          pvVar33 = (void *)FUN_00860984(uVar19);
          uStack_1d8 = uVar19 | 1;
          uStack_1d0 = uVar17;
          pvStack_1c8 = pvVar33;
        }
        if (sVar38 != 0) {
          memcpy(pvVar33,&uStack_170,sVar38);
        }
        if (sVar37 != 0) {
          puVar47 = puVar14 + 9;
          if ((bVar5 & 1) != 0) {
            puVar47 = *(undefined1 **)(puVar14 + 0x18);
          }
          memmove((void *)((long)pvVar33 + sVar38),puVar47,sVar37);
        }
        *(undefined1 *)((long)((long)pvVar33 + sVar38) + sVar37) = 0;
        puVar22 = (ulong *)FUN_0081c200(&uStack_1d8,&DAT_00151c98,3);
        pvStack_1b0 = (void *)puVar22[2];
        uStack_1b8 = puVar22[1];
        uStack_1c0 = *puVar22;
        puVar22[1] = 0;
        puVar22[2] = 0;
        *puVar22 = 0;
        uVar17 = *(ulong *)(param_5 + 8);
        pbVar3 = *(byte **)(param_5 + 0x10);
        if ((*param_5 & 1) == 0) {
          pbVar3 = param_5 + 1;
          uVar17 = (ulong)(*param_5 >> 1);
        }
        puVar22 = (ulong *)FUN_0081c200(&uStack_1c0,pbVar3,uVar17);
        pvStack_180 = (void *)puVar22[2];
        uStack_188 = puVar22[1];
        uStack_190 = *puVar22;
        puVar22[1] = 0;
        puVar22[2] = 0;
        *puVar22 = 0;
        FUN_005dafcc(param_6,&uStack_190);
        if ((uStack_190 & 1) != 0) {
          free(pvStack_180);
        }
        pvVar33 = pvStack_1c8;
        if ((uStack_1c0 & 1) != 0) {
          free(pvStack_1b0);
          pvVar33 = pvStack_1c8;
        }
        pvStack_1c8 = pvVar33;
        if ((uStack_1d8 & 1) != 0) goto LAB_007aee44;
        goto LAB_007aee4c;
      }
    }
    else {
      puStack_150 = (undefined1 *)&puStack_f0;
      if (*(long *)(lVar41 + 0x28) != lStack_160) goto LAB_007af07c;
      puStack_150 = (undefined1 *)&puStack_f0;
      FUN_001f3b50(&uStack_1f0);
LAB_007aee94:
      if (*(long *)(lVar41 + 0x28) != lStack_160) goto LAB_007af07c;
      FUN_001f3b50(&uStack_1a8);
    }
    if (*(long *)(lVar41 + 0x28) != lStack_160) goto LAB_007af07c;
    FUN_001f3b50(&uStack_1d8);
  }
  if (*(long *)(lVar41 + 0x28) == lStack_160) {
    uVar43 = FUN_001f3b50(&uStack_1c0);
    if ((uStack_1c0 & 1) != 0) {
      free(pvStack_1b0);
    }
    if ((uStack_1d8 & 1) != 0) {
      free(pvStack_1c8);
    }
    if ((uStack_190 & 1) != 0) {
      free(pvStack_180);
    }
    if ((*puVar22 & 1) != 0) {
      free(*(void **)(puVar47 + 0x18));
    }
    if (*(long *)(lVar41 + 0x28) == lStack_160) {
      FUN_0085cbfc(uVar43);
    }
  }
LAB_007af07c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

