// function: FUN_005e926c
// address: 0x5e926c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005e926c(undefined8 *param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auVar9 [16];
  bool bVar10;
  uint uVar11;
  int iVar12;
  void *pvVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  long *plVar18;
  long *plVar19;
  uint uVar20;
  ulong extraout_x1;
  ulong extraout_x1_00;
  uint uVar21;
  undefined8 *puVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  long lVar27;
  ulong *extraout_x8;
  byte *pbVar28;
  byte *pbVar29;
  uint uVar30;
  ulong uVar31;
  void *pvVar32;
  byte *pbVar33;
  uint uVar34;
  ulong uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  ulong uVar39;
  uint uVar40;
  uint uVar41;
  void *pvVar42;
  size_t sVar43;
  ulong __n;
  size_t sVar44;
  ulong uVar45;
  char *pcVar46;
  undefined8 *puVar47;
  ulong uVar48;
  float fVar49;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  long *plStack_230;
  long *plStack_228;
  undefined1 uStack_220;
  long lStack_218;
  undefined1 **ppuStack_210;
  code *pcStack_208;
  ulong uStack_200;
  undefined8 *puStack_1f8;
  undefined8 uStack_1f0;
  ulong uStack_1e8;
  ulong uStack_1e0;
  void *pvStack_1d8;
  ulong uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  void *pvStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  uint uStack_190;
  uint uStack_18c;
  uint uStack_188;
  uint uStack_184;
  ulong *puStack_180;
  long lStack_178;
  uint uStack_170;
  undefined4 uStack_16c;
  ulong auStack_168 [2];
  void *pvStack_158;
  undefined8 uStack_150;
  ulong uStack_148;
  char *pcStack_140;
  ulong uStack_138;
  size_t sStack_130;
  void *pvStack_128;
  ulong uStack_120;
  ulong uStack_118;
  void *pvStack_110;
  ulong uStack_100;
  ulong uStack_f8;
  void *pvStack_f0;
  uint uStack_e0;
  undefined1 uStack_dc;
  uint uStack_d0;
  ushort uStack_cc;
  long lStack_c0;
  undefined1 *puStack_b0;
  code *pcStack_a8;
  
  pvVar13 = (void *)param_1[1];
  if (param_2 <= (ulong)((param_1[2] - (long)pvVar13 >> 3) * -0x5555555555555555)) {
    if (param_2 != 0) {
      sVar43 = ((param_2 * 0x18 - 0x18) / 0x18) * 0x18 + 0x18;
      memset(pvVar13,0,sVar43);
      pvVar13 = (void *)((long)pvVar13 + sVar43);
    }
    param_1[1] = pvVar13;
    return;
  }
  pvVar42 = (void *)*param_1;
  sVar43 = (long)pvVar13 - (long)pvVar42;
  uVar31 = param_2 + ((long)sVar43 >> 3) * -0x5555555555555555;
  if (uVar31 < 0xaaaaaaaaaaaaaab) {
    lVar27 = param_1[2] - (long)pvVar42 >> 3;
    uVar35 = lVar27 * 0x5555555555555556;
    if (uVar35 <= uVar31) {
      uVar35 = uVar31;
    }
    if (0x555555555555554 < (ulong)(lVar27 * -0x5555555555555555)) {
      uVar35 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar35 == 0) {
      pvVar13 = (void *)0x0;
LAB_005e9368:
      sVar44 = ((param_2 * 0x18 - 0x18) / 0x18) * 0x18 + 0x18;
      memset((void *)((long)pvVar13 + sVar43),0,sVar44);
      memcpy(pvVar13,pvVar42,sVar43);
      *param_1 = pvVar13;
      param_1[1] = (long)((long)pvVar13 + sVar43) + sVar44;
      param_1[2] = (void *)((long)pvVar13 + uVar35 * 0x18);
      if (pvVar42 == (void *)0x0) {
        return;
      }
      free(pvVar42);
      return;
    }
    if (uVar35 < 0xaaaaaaaaaaaaaab) {
      pvVar13 = (void *)FUN_00860984(uVar35 * 0x18);
      goto LAB_005e9368;
    }
  }
  else {
    FUN_002ede20(param_1);
  }
  auVar51 = FUN_00266a44();
  auVar51._8_8_ = auVar51._8_8_;
  lVar27 = auVar51._0_8_;
  pcStack_a8 = FUN_005e9400;
  lStack_178 = tpidr_el0;
  lStack_c0 = *(long *)(lStack_178 + 0x28);
  uVar26 = 0;
  uStack_170 = (int)&puStack_b0 - 0x34U ^ 0x5e77422f;
  uStack_16c = 0xc9bb53f;
  uStack_184 = 0x4bee3988;
  uStack_188 = 0xbbe22926;
  uStack_18c = 0x93ad20e9;
  uStack_190 = 0x1238e50e;
  uVar31 = 0xc25665ba;
  uVar48 = 0x754a8186;
  puVar47 = (undefined8 *)0x7b03ee4a;
  pvStack_110 = (void *)auVar51._8_8_[2];
  uStack_118 = auVar51._8_8_[1];
  uStack_120 = *auVar51._8_8_;
  uVar41 = 0xf4dac623;
  uVar30 = 0x41;
  uVar34 = 0xaf080a45;
  uVar36 = 0x68c97c1d;
  iVar12 = 10;
  uVar25 = 0x61707865;
  uVar37 = 0x3320646e;
  uVar24 = 0x79622d32;
  uVar21 = 0x6b206574;
  *auVar51._8_8_ = 0;
  auVar51._8_8_[1] = 0;
  auVar51._8_8_[2] = 0;
  puVar22 = puVar47;
  uVar35 = uVar31;
  uVar39 = uVar48;
  uVar40 = uStack_188;
  uVar38 = uStack_184;
  uVar20 = uStack_190;
  uVar23 = uStack_18c;
  uVar11 = uVar41;
  do {
    uVar26 = uVar26 ^ uVar25 + uVar40;
    uVar36 = uVar36 ^ uVar37 + uVar38;
    uVar34 = uVar34 ^ uVar24 + uVar20;
    uVar5 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar30 = uVar30 ^ uVar21 + uVar23;
    uVar6 = uVar36 >> 0x10 | uVar36 << 0x10;
    uVar7 = uVar34 >> 0x10 | uVar34 << 0x10;
    uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar1 = uVar5 + (int)uVar35;
    iVar12 = iVar12 + -1;
    uVar2 = uVar6 + (int)puVar22;
    uVar3 = uVar7 + (int)uVar39;
    uVar26 = uVar1 ^ uVar40;
    uVar11 = uVar30 + uVar11;
    uVar36 = uVar2 ^ uVar38;
    uVar34 = uVar3 ^ uVar20;
    uVar8 = uVar26 >> 0x14 | uVar26 << 0xc;
    uVar26 = uVar11 ^ uVar23;
    uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
    uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
    uVar25 = uVar8 + uVar25 + uVar40;
    uVar37 = uVar36 + uVar37 + uVar38;
    uVar24 = uVar34 + uVar24 + uVar20;
    uVar21 = uVar26 + uVar21 + uVar23;
    uVar5 = uVar25 ^ uVar5;
    uVar6 = uVar37 ^ uVar6;
    uVar7 = uVar24 ^ uVar7;
    uVar20 = uVar5 >> 0x18 | uVar5 << 8;
    uVar30 = uVar21 ^ uVar30;
    uVar38 = uVar6 >> 0x18 | uVar6 << 8;
    uVar23 = uVar7 >> 0x18 | uVar7 << 8;
    uVar30 = uVar30 >> 0x18 | uVar30 << 8;
    uVar1 = uVar20 + uVar1;
    uVar2 = uVar38 + uVar2;
    uVar3 = uVar23 + uVar3;
    uVar8 = uVar1 ^ uVar8;
    uVar11 = uVar30 + uVar11;
    uVar36 = uVar2 ^ uVar36;
    uVar34 = uVar3 ^ uVar34;
    uVar26 = uVar11 ^ uVar26;
    uVar36 = uVar36 >> 0x19 | uVar36 << 7;
    uVar34 = uVar34 >> 0x19 | uVar34 << 7;
    uVar26 = uVar26 >> 0x19 | uVar26 << 7;
    uVar40 = uVar8 >> 0x19 | uVar8 << 7;
    uVar25 = uVar36 + uVar25;
    uVar37 = uVar34 + uVar37;
    uVar24 = uVar26 + uVar24;
    uVar21 = uVar21 + uVar40;
    uVar30 = uVar30 ^ uVar25;
    uVar20 = uVar37 ^ uVar20;
    uVar38 = uVar24 ^ uVar38;
    uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar23 = uVar21 ^ uVar23;
    uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
    uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar3 = uVar30 + uVar3;
    uVar11 = uVar20 + uVar11;
    __n = (ulong)uVar11;
    uVar1 = uVar38 + uVar1;
    pvVar13 = (void *)(ulong)uVar1;
    uVar36 = uVar3 ^ uVar36;
    uVar34 = uVar11 ^ uVar34;
    uVar26 = uVar1 ^ uVar26;
    uVar2 = uVar23 + uVar2;
    uVar7 = uVar36 >> 0x14 | uVar36 << 0xc;
    uVar45 = (ulong)uVar7;
    uVar5 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar40 = uVar2 ^ uVar40;
    uVar6 = uVar26 >> 0x14 | uVar26 << 0xc;
    uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
    uVar25 = uVar7 + uVar25;
    uVar37 = uVar5 + uVar37;
    uVar24 = uVar6 + uVar24;
    uVar21 = uVar40 + uVar21;
    uVar30 = uVar25 ^ uVar30;
    uVar20 = uVar37 ^ uVar20;
    uVar38 = uVar24 ^ uVar38;
    uVar30 = uVar30 >> 0x18 | uVar30 << 8;
    uVar23 = uVar21 ^ uVar23;
    uVar26 = uVar20 >> 0x18 | uVar20 << 8;
    uVar36 = uVar38 >> 0x18 | uVar38 << 8;
    uVar34 = uVar23 >> 0x18 | uVar23 << 8;
    uVar3 = uVar30 + uVar3;
    uVar39 = (ulong)uVar3;
    uVar11 = uVar26 + uVar11;
    uVar35 = (ulong)(uVar36 + uVar1);
    uVar3 = uVar3 ^ uVar7;
    uVar5 = uVar11 ^ uVar5;
    uVar2 = uVar34 + uVar2;
    puVar22 = (undefined8 *)(ulong)uVar2;
    uVar6 = uVar36 + uVar1 ^ uVar6;
    uVar20 = uVar5 >> 0x19 | uVar5 << 7;
    uVar2 = uVar2 ^ uVar40;
    uVar38 = uVar3 >> 0x19 | uVar3 << 7;
    uVar23 = uVar6 >> 0x19 | uVar6 << 7;
    uVar40 = uVar2 >> 0x19 | uVar2 << 7;
  } while (iVar12 != 0);
  iVar12 = uVar25 + 0x61707865;
  uStack_198 = 0;
  uStack_1a0 = 0xffffffe8fffffff0;
  auVar50[4] = (char)iVar12;
  auVar50._0_4_ = iVar12;
  auVar50[5] = (char)((uint)iVar12 >> 8);
  auVar50[6] = (char)((uint)iVar12 >> 0x10);
  auVar50[7] = (char)((uint)iVar12 >> 0x18);
  auVar50._8_4_ = iVar12;
  auVar50._12_4_ = iVar12;
  auVar50 = NEON_ushl(auVar50,ZEXT816(0xffffffe8fffffff0),4);
  uStack_cc = (ushort)(byte)((char)uVar37 + 0x6eU ^ 0xdf);
  uStack_d0 = CONCAT13(auVar50[4],CONCAT12(auVar50[0],(short)iVar12)) ^ 0xe8e131f2;
  puStack_180 = extraout_x8;
  puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
  sVar43 = strlen((char *)&uStack_d0);
  if (sVar43 < 0xfffffffffffffff8) {
    if (sVar43 < 0x17) {
      pvVar13 = (void *)((ulong)&uStack_138 | 1);
      uStack_138 = CONCAT71(uStack_138._1_7_,(char)((int)sVar43 << 1));
      if (sVar43 != 0) goto LAB_005ea050;
    }
    else {
      uVar45 = 0x19;
      if ((sVar43 | 7) != 0x17) {
        uVar45 = (sVar43 | 7) + 1;
      }
      pvVar13 = (void *)FUN_00860984(uVar45);
      uStack_138 = uVar45 | 1;
      sStack_130 = sVar43;
      pvStack_128 = pvVar13;
LAB_005ea050:
      memcpy(pvVar13,&uStack_d0,sVar43);
    }
    *(undefined1 *)((long)pvVar13 + sVar43) = 0;
    FUN_007ea838(&uStack_100,&uStack_120,&uStack_138);
    if ((*auVar51._8_8_ & 1) != 0) {
      free((void *)auVar51._8_8_[2]);
    }
    uVar35 = uStack_100;
    uStack_100 = uStack_100 & 0xffffffffffff0000;
    auVar51._8_8_[1] = uStack_f8;
    *auVar51._8_8_ = uVar35;
    auVar51._8_8_[2] = (ulong)pvStack_f0;
    if ((uStack_138 & 1) == 0) {
      if ((uStack_120 & 1) == 0) goto LAB_005ea0b0;
LAB_005ea0d4:
      free(pvStack_110);
      plVar14 = *(long **)(lVar27 + 0x80);
      if (plVar14 == (long *)0x0) goto LAB_005ea120;
LAB_005ea0ec:
      uStack_100 = (ulong)(byte)((byte)*auVar51._8_8_ >> 1);
      if (((byte)*auVar51._8_8_ & 1) != 0) {
        uStack_100 = auVar51._8_8_[1];
      }
      if (uStack_100 < 2) {
        uStack_100 = 1;
      }
      uVar35 = (**(code **)(*plVar14 + 0x30))(plVar14,&uStack_100);
      if ((uVar35 & 1) != 0) goto LAB_005ea120;
    }
    else {
      free(pvStack_128);
      if ((uStack_120 & 1) != 0) goto LAB_005ea0d4;
LAB_005ea0b0:
      plVar14 = *(long **)(lVar27 + 0x80);
      if (plVar14 != (long *)0x0) goto LAB_005ea0ec;
LAB_005ea120:
      if (((*(long *)(lVar27 + 0x50) != 0) &&
          (lVar15 = FUN_003f5668(*(long *)(lVar27 + 0x50),auVar51._8_8_), lVar15 != 0)) ||
         (FUN_0033ef58(lVar27,auVar51._8_8_,auVar51._8_8_), (extraout_x1 & 1) == 0)) {
        if (((byte)*auVar51._8_8_ & 1) == 0) {
          uVar35 = (ulong)(byte)((byte)*auVar51._8_8_ >> 1);
          bVar10 = true;
          uStack_f8 = auVar51._8_8_[1];
          uStack_100 = *auVar51._8_8_;
          pvStack_f0 = (void *)auVar51._8_8_[2];
        }
        else {
          FUN_0024a7cc(&uStack_100,auVar51._8_8_[2],auVar51._8_8_[1]);
          bVar10 = ((byte)*auVar51._8_8_ & 1) == 0;
          uVar35 = (ulong)(byte)((byte)*auVar51._8_8_ >> 1);
          if (!bVar10) {
            uVar35 = auVar51._8_8_[1];
          }
        }
        puVar22 = (undefined8 *)(ulong)uStack_184;
        pvVar13 = (void *)((long)auVar51._8_8_ + 1);
        uVar39 = uVar35;
        do {
          __n = uVar39;
          if (__n == 0) {
            if (uVar35 == 0) goto LAB_005ea25c;
            uStack_150 = (ulong *)((ulong)uStack_150._1_7_ << 8);
            pcVar46 = (char *)((ulong)&uStack_150 | 1);
            goto LAB_005ea2b0;
          }
          pvVar32 = (void *)auVar51._8_8_[2];
          pvVar42 = pvVar13;
          if (!bVar10) {
            pvVar42 = pvVar32;
          }
          if (*(byte *)((long)pvVar42 + (__n - 1)) < 0x30) break;
          pvVar42 = pvVar13;
          if (!bVar10) {
            pvVar42 = pvVar32;
          }
          uVar39 = __n - 1;
        } while (*(byte *)((long)pvVar42 + (__n - 1)) < 0x3a);
        if (uVar35 <= __n) {
LAB_005ea25c:
          uVar31 = 2;
          goto LAB_005ea5c4;
        }
        pvVar42 = pvVar13;
        if (!bVar10) {
          pvVar42 = pvVar32;
        }
        if (0xfffffffffffffff7 < __n) goto LAB_005ea7f4;
        if (__n < 0x17) {
          pcVar46 = (char *)((ulong)&uStack_150 | 1);
          uStack_150 = (ulong *)CONCAT71(uStack_150._1_7_,(char)((int)__n << 1));
        }
        else {
          uVar35 = 0x19;
          if ((__n | 7) != 0x17) {
            uVar35 = (__n | 7) + 1;
          }
          pvStack_1a8 = pvVar42;
          pcVar46 = (char *)FUN_00860984();
          uStack_150 = (ulong *)(uVar35 | 1);
          pvVar42 = pvStack_1a8;
          uStack_148 = __n;
          pcStack_140 = pcVar46;
        }
        memmove(pcVar46,pvVar42,__n);
        puVar22 = (undefined8 *)(ulong)uStack_184;
LAB_005ea2b0:
        pcVar46[__n] = '\0';
        uVar35 = (ulong)uStack_150 >> 1 & 0x7f;
        if (((ulong)uStack_150 & 1) != 0) {
          uVar35 = uStack_148;
        }
        if (uVar35 == 0) {
LAB_005ea5a8:
          uVar31 = 2;
        }
        else {
          if (uVar35 == 1) {
            pcVar46 = pcStack_140;
            if (((ulong)uStack_150 & 1) == 0) {
              pcVar46 = (char *)((long)&uStack_150 + 1);
            }
            if (*pcVar46 == '_') {
              uVar21 = 0;
              uVar34 = 0x51;
              uVar36 = 0x23d4548c;
              uVar26 = 0x7626a9eb;
              iVar12 = 10;
              uVar24 = 0x6b206574;
              uVar37 = 0x79622d32;
              uVar25 = 0x61707865;
              uVar11 = 0x3320646e;
              uStack_dc = 0;
              uVar20 = uStack_18c;
              uVar38 = uStack_188;
              uVar30 = uStack_190;
              do {
                uVar11 = uVar11 + (uint)puVar22;
                uVar21 = uVar21 ^ uVar25 + uVar38;
                uVar26 = uVar26 ^ uVar11;
                uVar36 = uVar36 ^ uVar37 + uVar30;
                uVar5 = uVar21 >> 0x10 | uVar21 << 0x10;
                uVar34 = uVar34 ^ uVar24 + uVar20;
                uVar3 = uVar26 >> 0x10 | uVar26 << 0x10;
                uVar2 = uVar36 >> 0x10 | uVar36 << 0x10;
                uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
                uVar40 = uVar5 + (int)uVar31;
                iVar12 = iVar12 + -1;
                uVar1 = uVar3 + (int)puVar47;
                uVar23 = uVar2 + (int)uVar48;
                uVar21 = uVar40 ^ uVar38;
                uVar41 = uVar34 + uVar41;
                uVar26 = uVar1 ^ (uint)puVar22;
                uVar36 = uVar23 ^ uVar30;
                uVar6 = uVar21 >> 0x14 | uVar21 << 0xc;
                uVar21 = uVar41 ^ uVar20;
                uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
                uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
                uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
                uVar11 = uVar26 + uVar11;
                uVar25 = uVar6 + uVar25 + uVar38;
                uVar37 = uVar36 + uVar37 + uVar30;
                uVar24 = uVar21 + uVar24 + uVar20;
                uVar3 = uVar11 ^ uVar3;
                uVar2 = uVar37 ^ uVar2;
                uVar34 = uVar24 ^ uVar34;
                uVar5 = uVar25 ^ uVar5;
                uVar20 = uVar3 >> 0x18 | uVar3 << 8;
                uVar38 = uVar2 >> 0x18 | uVar2 << 8;
                uVar34 = uVar34 >> 0x18 | uVar34 << 8;
                uVar30 = uVar5 >> 0x18 | uVar5 << 8;
                uVar1 = uVar20 + uVar1;
                uVar23 = uVar38 + uVar23;
                uVar41 = uVar34 + uVar41;
                uVar40 = uVar30 + uVar40;
                uVar26 = uVar1 ^ uVar26;
                uVar36 = uVar23 ^ uVar36;
                uVar21 = uVar41 ^ uVar21;
                uVar6 = uVar40 ^ uVar6;
                uVar26 = uVar26 >> 0x19 | uVar26 << 7;
                uVar36 = uVar36 >> 0x19 | uVar36 << 7;
                uVar21 = uVar21 >> 0x19 | uVar21 << 7;
                uVar3 = uVar6 >> 0x19 | uVar6 << 7;
                uVar25 = uVar26 + uVar25;
                uVar11 = uVar36 + uVar11;
                uVar37 = uVar21 + uVar37;
                uVar24 = uVar24 + uVar3;
                uVar34 = uVar34 ^ uVar25;
                uVar30 = uVar11 ^ uVar30;
                uVar20 = uVar37 ^ uVar20;
                uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
                uVar38 = uVar24 ^ uVar38;
                uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
                uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
                uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
                uVar23 = uVar34 + uVar23;
                uVar41 = uVar30 + uVar41;
                uVar40 = uVar20 + uVar40;
                uVar26 = uVar23 ^ uVar26;
                uVar36 = uVar41 ^ uVar36;
                uVar21 = uVar40 ^ uVar21;
                uVar1 = uVar38 + uVar1;
                uVar5 = uVar26 >> 0x14 | uVar26 << 0xc;
                uVar3 = uVar1 ^ uVar3;
                uVar2 = uVar36 >> 0x14 | uVar36 << 0xc;
                uVar6 = uVar21 >> 0x14 | uVar21 << 0xc;
                uVar3 = uVar3 >> 0x14 | uVar3 << 0xc;
                uVar25 = uVar5 + uVar25;
                uVar11 = uVar2 + uVar11;
                uVar37 = uVar6 + uVar37;
                uVar34 = uVar25 ^ uVar34;
                uVar24 = uVar3 + uVar24;
                uVar30 = uVar11 ^ uVar30;
                uVar20 = uVar37 ^ uVar20;
                uVar34 = uVar34 >> 0x18 | uVar34 << 8;
                uVar38 = uVar24 ^ uVar38;
                uVar21 = uVar30 >> 0x18 | uVar30 << 8;
                uVar26 = uVar20 >> 0x18 | uVar20 << 8;
                uVar36 = uVar38 >> 0x18 | uVar38 << 8;
                uVar23 = uVar34 + uVar23;
                uVar48 = (ulong)uVar23;
                uVar41 = uVar21 + uVar41;
                uVar40 = uVar26 + uVar40;
                uVar31 = (ulong)uVar40;
                uVar23 = uVar23 ^ uVar5;
                uVar1 = uVar36 + uVar1;
                puVar47 = (undefined8 *)(ulong)uVar1;
                uVar2 = uVar41 ^ uVar2;
                uVar40 = uVar40 ^ uVar6;
                puVar22 = (undefined8 *)(ulong)(uVar23 >> 0x19 | uVar23 << 7);
                uVar1 = uVar1 ^ uVar3;
                uVar30 = uVar2 >> 0x19 | uVar2 << 7;
                uVar20 = uVar40 >> 0x19 | uVar40 << 7;
                uVar38 = uVar1 >> 0x19 | uVar1 << 7;
              } while (iVar12 != 0);
              iVar12 = uVar25 + 0x61707865;
              auVar9._8_8_ = uStack_198;
              auVar9._0_8_ = uStack_1a0;
              auVar51[4] = (char)iVar12;
              auVar51._0_4_ = iVar12;
              auVar51[5] = (char)((uint)iVar12 >> 8);
              auVar51[6] = (char)((uint)iVar12 >> 0x10);
              auVar51[7] = (char)((uint)iVar12 >> 0x18);
              auVar51._8_4_ = iVar12;
              auVar51._12_4_ = iVar12;
              auVar51 = NEON_ushl(auVar51,auVar9,4);
              uStack_e0 = CONCAT13(auVar51[4],CONCAT12(auVar51[0],(short)iVar12)) ^ 0x1d1c4db8;
              FUN_0024480c(&uStack_100,&uStack_e0);
              goto LAB_005ea5a8;
            }
          }
          pcVar46 = pcStack_140;
          if (((ulong)uStack_150 & 1) == 0) {
            pcVar46 = (char *)((long)&uStack_150 + 1);
          }
          uVar31 = FUN_007e2490(pcVar46);
          if ((uVar31 & 1) == 0) goto LAB_005ea5a8;
          bVar4 = (byte)*auVar51._8_8_;
          uVar35 = 0;
          uVar31 = (ulong)(bVar4 >> 1);
          if ((bVar4 & 1) != 0) {
            uVar31 = auVar51._8_8_[1];
          }
          lVar15 = uVar31 - __n;
          if (__n <= uVar31 && lVar15 != 0) {
            uVar31 = 2;
            if ((bVar4 & 1) != 0) {
              pvVar13 = (void *)auVar51._8_8_[2];
            }
            do {
              uVar39 = (ulong)(*(byte *)((long)pvVar13 + __n) - 0x30);
              if (~uVar39 / 10 < uVar35) goto LAB_005ea5ac;
              uVar35 = uVar39 + uVar35 * 10;
              lVar15 = lVar15 + -1;
              pvVar13 = (void *)((long)pvVar13 + 1);
            } while (lVar15 != 0);
            if (uVar35 == 0xffffffffffffffff) goto LAB_005ea5a8;
          }
          FUN_0081c768(&uStack_100,&uStack_150);
          if (uVar35 < 2) {
            uVar35 = 1;
          }
          uVar31 = uVar35 + 1;
        }
LAB_005ea5ac:
        if (((ulong)uStack_150 & 1) != 0) {
          free(pcStack_140);
        }
LAB_005ea5c4:
        uStack_150 = &uStack_100;
        lVar15 = FUN_005ea8cc(lVar27 + 0x28,&uStack_100,&DAT_0015a82d,&uStack_150,auStack_168);
        uVar35 = *(ulong *)(lVar15 + 0x28);
        if (*(ulong *)(lVar15 + 0x28) <= uVar31) {
          uVar35 = uVar31;
        }
        *(ulong *)(lVar15 + 0x28) = uVar35;
LAB_005ea600:
        FUN_0081d3b8(auStack_168,uVar35);
        uVar31 = uStack_100 >> 1 & 0x7f;
        pvVar13 = (void *)((ulong)&uStack_100 | 1);
        if ((uStack_100 & 1) != 0) {
          uVar31 = uStack_f8;
          pvVar13 = pvStack_f0;
        }
        puVar22 = (undefined8 *)FUN_0081bf60(auStack_168,0,pvVar13,uVar31);
        pcStack_140 = (char *)puVar22[2];
        uStack_148 = puVar22[1];
        uStack_150 = (ulong *)*puVar22;
        puVar22[1] = 0;
        puVar22[2] = 0;
        *puVar22 = 0;
        if ((auStack_168[0] & 1) != 0) {
          free(pvStack_158);
        }
        plVar14 = *(long **)(lVar27 + 0x80);
        if (plVar14 != (long *)0x0) {
          auStack_168[0] = (ulong)uStack_150 >> 1 & 0x7f;
          if (((ulong)uStack_150 & 1) != 0) {
            auStack_168[0] = uStack_148;
          }
          if (auStack_168[0] < 2) {
            auStack_168[0] = 1;
          }
          uVar31 = (**(code **)(*plVar14 + 0x30))(plVar14,auStack_168);
          if ((uVar31 & 1) == 0) goto LAB_005ea6f4;
        }
        if (((*(long *)(lVar27 + 0x50) == 0) ||
            (lVar16 = FUN_003f5668(*(long *)(lVar27 + 0x50),&uStack_150), lVar16 == 0)) &&
           (FUN_0033ef58(lVar27,&uStack_150,&uStack_150), (extraout_x1_00 & 1) != 0)) {
          if (*(long *)(lVar15 + 0x28) != -1) {
            *(long *)(lVar15 + 0x28) = *(long *)(lVar15 + 0x28) + 1;
          }
          if (((ulong)uStack_150 & 1) == 0) {
            puStack_180[1] = uStack_148;
            *puStack_180 = (ulong)uStack_150;
            puStack_180[2] = (ulong)pcStack_140;
          }
          else {
            FUN_0024a7cc(puStack_180,pcStack_140,uStack_148);
          }
          goto LAB_005ea710;
        }
        if (*(long *)(lVar15 + 0x28) == -1) goto LAB_005ea6f4;
        uVar35 = *(long *)(lVar15 + 0x28) + 1;
        *(ulong *)(lVar15 + 0x28) = uVar35;
        if (((ulong)uStack_150 & 1) != 0) {
          free(pcStack_140);
          uVar35 = *(ulong *)(lVar15 + 0x28);
        }
        goto LAB_005ea600;
      }
    }
    uVar35 = auVar51._8_8_[1];
    uVar31 = *auVar51._8_8_;
    uVar39 = auVar51._8_8_[2];
    auVar51._8_8_[1] = 0;
    auVar51._8_8_[2] = 0;
    puStack_180[1] = uVar35;
    *puStack_180 = uVar31;
    puStack_180[2] = uVar39;
    *auVar51._8_8_ = 0;
    if (*(long *)(lStack_178 + 0x28) == lStack_c0) {
      return;
    }
LAB_005ea790:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (*(long *)(lStack_178 + 0x28) != lStack_c0) goto LAB_005ea790;
  FUN_001f3b50(&uStack_138);
LAB_005ea7f4:
  if (*(long *)(lStack_178 + 0x28) != lStack_c0) goto LAB_005ea790;
  uVar17 = FUN_001f3b50(&uStack_150);
  if (((ulong)uStack_150 & 1) != 0) {
    free(pcStack_140);
  }
  if ((uStack_100 & 1) != 0) {
    free(pvStack_f0);
  }
  if (*(long *)(lStack_178 + 0x28) != lStack_c0) goto LAB_005ea790;
  auVar50 = FUN_0085cbfc(uVar17);
  pbVar29 = auVar50._8_8_;
  plVar14 = auVar50._0_8_;
  pcStack_208 = FUN_005ea8cc;
  uStack_1f0 = 0x61707865;
  lVar27 = tpidr_el0;
  lStack_218 = *(long *)(lVar27 + 0x28);
  uVar35 = *(ulong *)(pbVar29 + 8);
  pbVar28 = *(byte **)(pbVar29 + 0x10);
  if ((*pbVar29 & 1) == 0) {
    pbVar28 = pbVar29 + 1;
    uVar35 = (ulong)(*pbVar29 >> 1);
  }
  ppuStack_210 = &puStack_b0;
  uStack_200 = uVar48;
  puStack_1f8 = puVar47;
  uStack_1e8 = uVar31;
  uStack_1e0 = uVar45;
  pvStack_1d8 = pvVar13;
  uStack_1d0 = __n;
  uStack_1b8 = uVar17;
  auStack_1c8 = auVar51;
  uVar39 = FUN_0033bb18(&plStack_230,pbVar28,uVar35);
  uVar35 = plVar14[1];
  if (uVar35 != 0) {
    uVar48 = uVar35 - 1;
    if ((uVar35 & uVar48) == 0) {
      uVar31 = uVar48 & uVar39;
      puVar47 = *(undefined8 **)(*plVar14 + uVar31 * 8);
    }
    else {
      uVar31 = uVar39;
      if (uVar35 <= uVar39) {
        uVar31 = 0;
        if (uVar35 != 0) {
          uVar31 = uVar39 / uVar35;
        }
        uVar31 = uVar39 - uVar31 * uVar35;
      }
      puVar47 = *(undefined8 **)(*plVar14 + uVar31 * 8);
    }
    if ((puVar47 != (undefined8 *)0x0) && (plVar18 = (long *)*puVar47, plVar18 != (long *)0x0)) {
      sVar43 = (ulong)(*pbVar29 >> 1);
      pbVar28 = pbVar29 + 1;
      if ((*pbVar29 & 1) != 0) {
        sVar43 = *(size_t *)(pbVar29 + 8);
        pbVar28 = *(byte **)(pbVar29 + 0x10);
      }
      if ((uVar35 & uVar48) == 0) {
        do {
          if (plVar18[1] == uVar39) {
            bVar4 = *(byte *)(plVar18 + 2);
            uVar45 = (ulong)(bVar4 >> 1);
            sVar44 = uVar45;
            if ((bVar4 & 1) != 0) {
              sVar44 = plVar18[3];
            }
            if (sVar44 == sVar43) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 >> 1 == 0) goto LAB_005eaac8;
                pbVar29 = (byte *)((long)plVar18 + 0x11);
                pbVar33 = pbVar28;
                while( true ) {
                  if (*pbVar29 != *pbVar33) break;
                  uVar45 = uVar45 - 1;
                  pbVar29 = pbVar29 + 1;
                  pbVar33 = pbVar33 + 1;
                  if (uVar45 == 0) goto LAB_005eaac8;
                }
              }
              else {
                iVar12 = memcmp((void *)plVar18[4],pbVar28,plVar18[3]);
                if (iVar12 == 0) goto LAB_005eaac8;
              }
            }
          }
          else if ((plVar18[1] & uVar48) != uVar31) break;
          plVar18 = (long *)*plVar18;
        } while (plVar18 != (long *)0x0);
      }
      else {
        do {
          uVar48 = plVar18[1];
          if (uVar48 == uVar39) {
            bVar4 = *(byte *)(plVar18 + 2);
            uVar48 = (ulong)(bVar4 >> 1);
            sVar44 = uVar48;
            if ((bVar4 & 1) != 0) {
              sVar44 = plVar18[3];
            }
            if (sVar44 == sVar43) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 >> 1 == 0) goto LAB_005eaac8;
                pbVar29 = (byte *)((long)plVar18 + 0x11);
                pbVar33 = pbVar28;
                while( true ) {
                  if (*pbVar29 != *pbVar33) break;
                  uVar48 = uVar48 - 1;
                  pbVar29 = pbVar29 + 1;
                  pbVar33 = pbVar33 + 1;
                  if (uVar48 == 0) goto LAB_005eaac8;
                }
              }
              else {
                iVar12 = memcmp((void *)plVar18[4],pbVar28,plVar18[3]);
                if (iVar12 == 0) goto LAB_005eaac8;
              }
            }
          }
          else {
            if (uVar35 <= uVar48) {
              uVar45 = 0;
              if (uVar35 != 0) {
                uVar45 = uVar48 / uVar35;
              }
              uVar48 = uVar48 - uVar45 * uVar35;
            }
            if (uVar48 != uVar31) break;
          }
          plVar18 = (long *)*plVar18;
        } while (plVar18 != (long *)0x0);
      }
    }
  }
  plVar18 = plVar14 + 2;
  plVar19 = (long *)FUN_00860984(0x30);
  pbVar28 = (byte *)*puVar22;
  uStack_220 = 0;
  *plVar19 = 0;
  plVar19[1] = uVar39;
  plStack_230 = plVar19;
  plStack_228 = plVar18;
  if ((*pbVar28 & 1) == 0) {
    lVar16 = *(long *)(pbVar28 + 8);
    lVar15 = *(long *)pbVar28;
    plVar19[4] = *(long *)(pbVar28 + 0x10);
    plVar19[3] = lVar16;
    plVar19[2] = lVar15;
  }
  else {
    FUN_0024a7cc(plVar19 + 2,*(undefined8 *)(pbVar28 + 0x10),*(undefined8 *)(pbVar28 + 8));
  }
  lVar15 = plVar14[3];
  fVar49 = *(float *)(plVar14 + 4);
  plVar19[5] = 0;
  uStack_220 = 1;
  if ((uVar35 == 0) || (fVar49 * (float)uVar35 < (float)(lVar15 + 1))) {
    if (uVar35 < 3) {
      uVar31 = 1;
    }
    else {
      uVar31 = (ulong)((uVar35 & uVar35 - 1) != 0);
    }
    uVar31 = uVar31 | uVar35 << 1;
    uVar35 = (ulong)((float)(lVar15 + 1) / fVar49);
    if (uVar31 <= uVar35) {
      uVar31 = uVar35;
    }
    if (uVar31 - 1 == 0) {
      uVar31 = 2;
    }
    else if ((uVar31 & uVar31 - 1) != 0) {
      uVar31 = FUN_00819c08(uVar31);
    }
    uVar35 = plVar14[1];
    if (uVar35 < uVar31) {
LAB_005eac08:
      FUN_005eadb4(plVar14,uVar31);
    }
    else if (uVar31 < uVar35) {
      uVar48 = (ulong)((float)(ulong)plVar14[3] / *(float *)(plVar14 + 4));
      if ((uVar35 < 3) || ((uVar35 & uVar35 - 1) != 0)) {
        uVar48 = FUN_00819c08();
      }
      else if (1 < uVar48) {
        uVar48 = 1L << (-LZCOUNT(uVar48 - 1) & 0x3fU);
      }
      if (uVar31 <= uVar48) {
        uVar31 = uVar48;
      }
      if (uVar31 < uVar35) goto LAB_005eac08;
    }
    uVar35 = plVar14[1];
    if ((uVar35 & uVar35 - 1) == 0) {
      uVar31 = uVar35 - 1 & uVar39;
      lVar15 = *plVar14;
      plVar19 = *(long **)(lVar15 + uVar31 * 8);
      goto joined_r0x005eaca0;
    }
    if (uVar39 < uVar35) {
      lVar15 = *plVar14;
      plVar19 = *(long **)(lVar15 + uVar39 * 8);
      uVar31 = uVar39;
      goto joined_r0x005eaca0;
    }
    uVar31 = 0;
    if (uVar35 != 0) {
      uVar31 = uVar39 / uVar35;
    }
    uVar31 = uVar39 - uVar31 * uVar35;
    lVar15 = *plVar14;
    plVar19 = *(long **)(lVar15 + uVar31 * 8);
    if (plVar19 == (long *)0x0) goto LAB_005eacbc;
LAB_005eab58:
    *plStack_230 = *plVar19;
    *plVar19 = (long)plStack_230;
  }
  else {
    lVar15 = *plVar14;
    plVar19 = *(long **)(lVar15 + uVar31 * 8);
joined_r0x005eaca0:
    if (plVar19 != (long *)0x0) goto LAB_005eab58;
LAB_005eacbc:
    *plStack_230 = *plVar18;
    *plVar18 = (long)plStack_230;
    *(long **)(lVar15 + uVar31 * 8) = plVar18;
    if (*plStack_230 != 0) {
      uVar31 = *(ulong *)(*plStack_230 + 8);
      if ((uVar35 & uVar35 - 1) == 0) {
        *(long **)(lVar15 + (uVar31 & uVar35 - 1) * 8) = plStack_230;
      }
      else {
        if (uVar35 <= uVar31) {
          uVar39 = 0;
          if (uVar35 != 0) {
            uVar39 = uVar31 / uVar35;
          }
          uVar31 = uVar31 - uVar39 * uVar35;
        }
        *(long **)(lVar15 + uVar31 * 8) = plStack_230;
      }
    }
  }
  uVar17 = 1;
  plVar14[3] = plVar14[3] + 1;
  plVar18 = plStack_230;
LAB_005eab74:
  if (*(long *)(lVar27 + 0x28) != lStack_218) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar18,uVar17);
  }
  return;
LAB_005ea6f4:
  uVar35 = auVar51._8_8_[1];
  uVar31 = *auVar51._8_8_;
  uVar39 = auVar51._8_8_[2];
  auVar51._8_8_[1] = 0;
  auVar51._8_8_[2] = 0;
  puStack_180[1] = uVar35;
  *puStack_180 = uVar31;
  puStack_180[2] = uVar39;
  *auVar51._8_8_ = 0;
LAB_005ea710:
  if (((ulong)uStack_150 & 1) != 0) {
    free(pcStack_140);
  }
  if ((uStack_100 & 1) == 0) {
    if (*(long *)(lStack_178 + 0x28) == lStack_c0) {
      return;
    }
  }
  else {
    free(pvStack_f0);
    if (*(long *)(lStack_178 + 0x28) == lStack_c0) {
      return;
    }
  }
  goto LAB_005ea790;
LAB_005eaac8:
  uVar17 = 0;
  goto LAB_005eab74;
}

