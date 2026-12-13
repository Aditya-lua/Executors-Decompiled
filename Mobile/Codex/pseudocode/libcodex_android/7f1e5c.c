// function: FUN_007f1e5c
// address: 0x7f1e5c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007f1e5c(ulong *param_1,byte *param_2,undefined8 param_3,int param_4,void *param_5,
                 ulong param_6)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  uint6 uVar10;
  bool bVar11;
  uint uVar12;
  size_t __n;
  size_t sVar13;
  ulong *puVar14;
  void *pvVar15;
  undefined8 uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  long lVar27;
  ulong extraout_x8;
  ulong *extraout_x8_00;
  byte *pbVar28;
  uint uVar29;
  uint uVar30;
  ulong uVar31;
  ulong extraout_x9;
  uint uVar32;
  uint uVar33;
  byte *pbVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  undefined1 *__dest;
  uint uVar42;
  ulong __n_00;
  uint uVar43;
  uint uVar44;
  ulong uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  ulong uVar49;
  undefined1 auVar50 [16];
  undefined1 auVar51 [12];
  undefined8 uStack_1b0;
  ulong uStack_1a8;
  void *pvStack_1a0;
  ulong uStack_198;
  ulong uStack_190;
  void *pvStack_188;
  ulong uStack_180;
  ulong uStack_178;
  void *pvStack_170;
  ulong uStack_160;
  ulong uStack_158;
  void *pvStack_150;
  ulong uStack_140;
  ulong uStack_138;
  void *pvStack_130;
  undefined8 uStack_120;
  ulong uStack_118;
  void *pvStack_110;
  uint uStack_100;
  undefined2 uStack_fc;
  undefined8 uStack_f0;
  uint6 uStack_e0;
  ushort uStack_da;
  uint uStack_d8;
  byte bStack_d4;
  undefined1 uStack_d3;
  ulong uStack_d0;
  ulong uStack_c8;
  long lStack_b8;
  undefined1 *puStack_a0;
  code *pcStack_98;
  
  bVar11 = (*param_2 & 1) == 0;
  uVar49 = (ulong)(*param_2 >> 1);
  if (!bVar11) {
    uVar49 = *(ulong *)(param_2 + 8);
  }
  uVar31 = (ulong)bVar11;
  uVar29 = (uint)bVar11;
  if (uVar49 == 0) {
    uVar45 = 0;
LAB_007f1f68:
    pbVar34 = *(byte **)(param_2 + 0x10);
    __n_00 = uVar49 - uVar45;
    if (uVar29 != 0) {
      pbVar34 = param_2 + 1;
    }
  }
  else {
    do {
      pbVar34 = *(byte **)(param_2 + 0x10);
      uVar29 = (uint)uVar31;
      pbVar28 = param_2 + 1;
      if (uVar29 == 0) {
        pbVar28 = pbVar34;
      }
      if ((4 < pbVar28[uVar49 - 1] - 9) && (pbVar28[uVar49 - 1] != 0x20)) {
        pbVar34 = *(byte **)(param_2 + 0x10);
        uVar45 = 0;
        if (uVar29 != 0) {
          pbVar34 = param_2 + 1;
        }
        goto LAB_007f1f1c;
      }
      lVar27 = uVar49 - 1;
      if (uVar29 == 0) {
        *(long *)(param_2 + 8) = lVar27;
      }
      else {
        pbVar34 = param_2 + 1;
        *param_2 = (byte)((int)lVar27 << 1);
      }
      pbVar34[lVar27] = 0;
      bVar11 = (*param_2 & 1) == 0;
      uVar49 = (ulong)(*param_2 >> 1);
      if (!bVar11) {
        uVar49 = *(ulong *)(param_2 + 8);
      }
      uVar31 = (ulong)bVar11;
    } while (uVar49 != 0);
LAB_007f1f44:
    uVar45 = 0;
    pbVar34 = *(byte **)(param_2 + 0x10);
    __n_00 = uVar49;
    if ((uVar31 & 1) != 0) {
      pbVar34 = param_2 + 1;
    }
  }
  if (__n_00 < 0xfffffffffffffff8) goto LAB_007f1f80;
  auVar51 = FUN_001f3b50(param_1);
  iVar17 = auVar51._8_4_;
  pbVar34 = auVar51._0_8_;
  pcStack_98 = FUN_007f2024;
  lVar27 = tpidr_el0;
  lStack_b8 = *(long *)(lVar27 + 0x28);
  uVar41 = 0xbbe22926;
  uVar46 = 0x79622d32;
  uVar48 = 0x6b206574;
  uVar42 = 0x4bee3988;
  uVar23 = 0x1238e50e;
  uVar43 = 0x93ad20e9;
  uVar20 = 0xc25665ba;
  uVar44 = 0x7b03ee4a;
  uVar29 = 0x754a8186;
  uVar47 = 0xf4dac623;
  if (pbVar34[0x18] == 1) {
    uVar33 = 0;
    uVar32 = 0x2f;
    uVar35 = 0x4fc82e62;
    uVar37 = 0xf10f07e9;
    iVar26 = 10;
    uVar12 = 0x61707865;
    uVar36 = 0x3320646e;
    uVar39 = 0x79622d32;
    uVar30 = 0x6b206574;
    uVar19 = uVar41;
    uVar38 = uVar20;
    uVar40 = uVar42;
    uVar24 = uVar44;
    uVar22 = uVar23;
    uVar18 = uVar29;
    uVar25 = uVar43;
    uVar21 = uVar47;
    do {
      uVar33 = uVar33 ^ uVar12 + uVar19;
      uVar37 = uVar37 ^ uVar36 + uVar40;
      uVar35 = uVar35 ^ uVar39 + uVar22;
      uVar3 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar32 = uVar32 ^ uVar30 + uVar25;
      uVar4 = uVar37 >> 0x10 | uVar37 << 0x10;
      uVar5 = uVar35 >> 0x10 | uVar35 << 0x10;
      uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar38 = uVar3 + uVar38;
      iVar26 = iVar26 + -1;
      uVar24 = uVar4 + uVar24;
      uVar18 = uVar5 + uVar18;
      uVar33 = uVar38 ^ uVar19;
      uVar37 = uVar24 ^ uVar40;
      uVar35 = uVar18 ^ uVar22;
      uVar21 = uVar32 + uVar21;
      uVar6 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar33 = uVar21 ^ uVar25;
      uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
      uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
      uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar12 = uVar6 + uVar12 + uVar19;
      uVar39 = uVar35 + uVar39 + uVar22;
      uVar36 = uVar37 + uVar36 + uVar40;
      uVar30 = uVar33 + uVar30 + uVar25;
      uVar3 = uVar12 ^ uVar3;
      uVar5 = uVar39 ^ uVar5;
      uVar4 = uVar36 ^ uVar4;
      uVar22 = uVar3 >> 0x18 | uVar3 << 8;
      uVar32 = uVar30 ^ uVar32;
      uVar25 = uVar5 >> 0x18 | uVar5 << 8;
      uVar40 = uVar4 >> 0x18 | uVar4 << 8;
      uVar32 = uVar32 >> 0x18 | uVar32 << 8;
      uVar38 = uVar22 + uVar38;
      uVar18 = uVar25 + uVar18;
      uVar24 = uVar40 + uVar24;
      uVar6 = uVar38 ^ uVar6;
      uVar35 = uVar18 ^ uVar35;
      uVar21 = uVar32 + uVar21;
      uVar37 = uVar24 ^ uVar37;
      uVar35 = uVar35 >> 0x19 | uVar35 << 7;
      uVar33 = uVar21 ^ uVar33;
      uVar37 = uVar37 >> 0x19 | uVar37 << 7;
      uVar19 = uVar6 >> 0x19 | uVar6 << 7;
      uVar33 = uVar33 >> 0x19 | uVar33 << 7;
      uVar36 = uVar35 + uVar36;
      uVar12 = uVar37 + uVar12;
      uVar39 = uVar33 + uVar39;
      uVar30 = uVar30 + uVar19;
      uVar22 = uVar36 ^ uVar22;
      uVar32 = uVar32 ^ uVar12;
      uVar40 = uVar39 ^ uVar40;
      uVar25 = uVar30 ^ uVar25;
      uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar21 = uVar22 + uVar21;
      uVar18 = uVar32 + uVar18;
      uVar38 = uVar40 + uVar38;
      uVar35 = uVar21 ^ uVar35;
      uVar24 = uVar25 + uVar24;
      uVar37 = uVar18 ^ uVar37;
      uVar33 = uVar38 ^ uVar33;
      uVar3 = uVar35 >> 0x14 | uVar35 << 0xc;
      uVar19 = uVar24 ^ uVar19;
      uVar5 = uVar37 >> 0x14 | uVar37 << 0xc;
      uVar4 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar36 = uVar3 + uVar36;
      uVar12 = uVar5 + uVar12;
      uVar39 = uVar4 + uVar39;
      uVar30 = uVar19 + uVar30;
      uVar22 = uVar36 ^ uVar22;
      uVar32 = uVar12 ^ uVar32;
      uVar40 = uVar39 ^ uVar40;
      uVar25 = uVar30 ^ uVar25;
      uVar33 = uVar22 >> 0x18 | uVar22 << 8;
      uVar32 = uVar32 >> 0x18 | uVar32 << 8;
      uVar37 = uVar40 >> 0x18 | uVar40 << 8;
      uVar35 = uVar25 >> 0x18 | uVar25 << 8;
      uVar21 = uVar33 + uVar21;
      uVar18 = uVar32 + uVar18;
      uVar38 = uVar37 + uVar38;
      uVar3 = uVar21 ^ uVar3;
      uVar24 = uVar35 + uVar24;
      uVar5 = uVar18 ^ uVar5;
      uVar4 = uVar38 ^ uVar4;
      uVar22 = uVar3 >> 0x19 | uVar3 << 7;
      uVar19 = uVar24 ^ uVar19;
      uVar40 = uVar5 >> 0x19 | uVar5 << 7;
      uVar25 = uVar4 >> 0x19 | uVar4 << 7;
      uVar19 = uVar19 >> 0x19 | uVar19 << 7;
    } while (iVar26 != 0);
    iVar26 = uVar39 + 0x79622d32;
    auVar7[4] = (char)iVar26;
    auVar7._0_4_ = iVar26;
    auVar7[5] = (char)((uint)iVar26 >> 8);
    auVar7[6] = (char)((uint)iVar26 >> 0x10);
    auVar7[7] = (char)((uint)iVar26 >> 0x18);
    auVar7._8_4_ = iVar26;
    auVar7._12_4_ = iVar26;
    auVar50 = NEON_ushl(auVar7,ZEXT816(0xffffffe8fffffff0),4);
    iVar1 = uVar36 + 0x3320646e;
    uStack_d0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                         CONCAT16((char)((uint)iVar1 >> 0x10),
                                  CONCAT15((char)((uint)iVar1 >> 8),
                                           CONCAT14((char)iVar1,uVar12 + 0x61707865)))) ^
                0x150ddad68708717a;
    uStack_c8 = (ulong)(CONCAT34((int3)uVar30 + 0x206574,
                                 CONCAT13(auVar50[4],CONCAT12(auVar50[0],(short)iVar26))) ^
                       0xfc00000000) ^ 0x5be800e3a8b780;
    puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x40);
    __n = strlen((char *)&uStack_d0);
    bVar2 = *pbVar34;
    sVar13 = (ulong)(bVar2 >> 1);
    if ((bVar2 & 1) != 0) {
      sVar13 = *(size_t *)(pbVar34 + 8);
    }
    uVar49 = sVar13 + __n;
    if (uVar49 < 0xfffffffffffffff8) {
      if (uVar49 < 0x17) {
        uVar21 = (int)uVar49 << 1;
        uStack_118 = 0;
        pvStack_110 = (void *)0x0;
        uStack_120 = (ulong)(byte)uVar21;
      }
      else {
        uVar31 = 0x19;
        if ((uVar49 | 7) != 0x17) {
          uVar31 = (uVar49 | 7) + 1;
        }
        pvStack_110 = (void *)FUN_00860984(uVar31);
        uStack_120 = uVar31 | 1;
        uVar21 = (uint)uStack_120 & 0xff;
        uStack_118 = uVar49;
      }
      pvVar15 = pvStack_110;
      if ((uVar21 & 1) == 0) {
        pvVar15 = (void *)((long)&uStack_120 + 1);
      }
      if (__n != 0) {
        memcpy(pvVar15,&uStack_d0,__n);
      }
      if (sVar13 != 0) {
        pbVar28 = *(byte **)(pbVar34 + 0x10);
        if ((bVar2 & 1) == 0) {
          pbVar28 = pbVar34 + 1;
        }
        memmove((void *)((long)pvVar15 + __n),pbVar28,sVar13);
      }
      uStack_fc = 0xc6;
      uVar33 = 0;
      *(undefined1 *)((long)((long)pvVar15 + __n) + sVar13) = 0;
      uVar32 = 0x30;
      uVar35 = 0x42a14e19;
      uVar37 = 0x94f1e5be;
      iVar26 = 10;
      uVar36 = 0x61707865;
      uVar12 = 0x3320646e;
      uVar39 = 0x79622d32;
      uVar30 = 0x6b206574;
      uVar38 = uVar20;
      uVar22 = uVar23;
      uVar19 = uVar41;
      uVar40 = uVar42;
      uVar24 = uVar44;
      uVar21 = uVar29;
      uVar25 = uVar43;
      uVar18 = uVar47;
      do {
        uVar33 = uVar33 ^ uVar36 + uVar19;
        uVar37 = uVar37 ^ uVar12 + uVar40;
        uVar35 = uVar35 ^ uVar39 + uVar22;
        uVar3 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar32 = uVar32 ^ uVar30 + uVar25;
        uVar5 = uVar37 >> 0x10 | uVar37 << 0x10;
        uVar4 = uVar35 >> 0x10 | uVar35 << 0x10;
        uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar38 = uVar3 + uVar38;
        iVar26 = iVar26 + -1;
        uVar24 = uVar5 + uVar24;
        uVar21 = uVar4 + uVar21;
        uVar33 = uVar38 ^ uVar19;
        uVar18 = uVar32 + uVar18;
        uVar37 = uVar24 ^ uVar40;
        uVar35 = uVar21 ^ uVar22;
        uVar6 = uVar33 >> 0x14 | uVar33 << 0xc;
        uVar33 = uVar18 ^ uVar25;
        uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
        uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
        uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
        uVar36 = uVar6 + uVar36 + uVar19;
        uVar12 = uVar37 + uVar12 + uVar40;
        uVar39 = uVar35 + uVar39 + uVar22;
        uVar30 = uVar33 + uVar30 + uVar25;
        uVar3 = uVar36 ^ uVar3;
        uVar5 = uVar12 ^ uVar5;
        uVar4 = uVar39 ^ uVar4;
        uVar22 = uVar3 >> 0x18 | uVar3 << 8;
        uVar32 = uVar30 ^ uVar32;
        uVar40 = uVar5 >> 0x18 | uVar5 << 8;
        uVar25 = uVar4 >> 0x18 | uVar4 << 8;
        uVar32 = uVar32 >> 0x18 | uVar32 << 8;
        uVar38 = uVar22 + uVar38;
        uVar24 = uVar40 + uVar24;
        uVar21 = uVar25 + uVar21;
        uVar6 = uVar38 ^ uVar6;
        uVar18 = uVar32 + uVar18;
        uVar37 = uVar24 ^ uVar37;
        uVar35 = uVar21 ^ uVar35;
        uVar33 = uVar18 ^ uVar33;
        uVar37 = uVar37 >> 0x19 | uVar37 << 7;
        uVar35 = uVar35 >> 0x19 | uVar35 << 7;
        uVar33 = uVar33 >> 0x19 | uVar33 << 7;
        uVar19 = uVar6 >> 0x19 | uVar6 << 7;
        uVar36 = uVar37 + uVar36;
        uVar12 = uVar35 + uVar12;
        uVar39 = uVar33 + uVar39;
        uVar30 = uVar30 + uVar19;
        uVar32 = uVar32 ^ uVar36;
        uVar22 = uVar12 ^ uVar22;
        uVar40 = uVar39 ^ uVar40;
        uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar25 = uVar30 ^ uVar25;
        uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
        uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
        uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
        uVar21 = uVar32 + uVar21;
        uVar18 = uVar22 + uVar18;
        uVar38 = uVar40 + uVar38;
        uVar37 = uVar21 ^ uVar37;
        uVar35 = uVar18 ^ uVar35;
        uVar33 = uVar38 ^ uVar33;
        uVar24 = uVar25 + uVar24;
        uVar3 = uVar37 >> 0x14 | uVar37 << 0xc;
        uVar5 = uVar35 >> 0x14 | uVar35 << 0xc;
        uVar19 = uVar24 ^ uVar19;
        uVar4 = uVar33 >> 0x14 | uVar33 << 0xc;
        uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
        uVar36 = uVar3 + uVar36;
        uVar12 = uVar5 + uVar12;
        uVar39 = uVar4 + uVar39;
        uVar30 = uVar19 + uVar30;
        uVar32 = uVar36 ^ uVar32;
        uVar22 = uVar12 ^ uVar22;
        uVar40 = uVar39 ^ uVar40;
        uVar32 = uVar32 >> 0x18 | uVar32 << 8;
        uVar25 = uVar30 ^ uVar25;
        uVar33 = uVar22 >> 0x18 | uVar22 << 8;
        uVar37 = uVar40 >> 0x18 | uVar40 << 8;
        uVar35 = uVar25 >> 0x18 | uVar25 << 8;
        uVar21 = uVar32 + uVar21;
        uVar18 = uVar33 + uVar18;
        uVar38 = uVar37 + uVar38;
        uVar3 = uVar21 ^ uVar3;
        uVar5 = uVar18 ^ uVar5;
        uVar24 = uVar35 + uVar24;
        uVar4 = uVar38 ^ uVar4;
        uVar22 = uVar5 >> 0x19 | uVar5 << 7;
        uVar19 = uVar24 ^ uVar19;
        uVar40 = uVar3 >> 0x19 | uVar3 << 7;
        uVar25 = uVar4 >> 0x19 | uVar4 << 7;
        uVar19 = uVar19 >> 0x19 | uVar19 << 7;
      } while (iVar26 != 0);
      iVar26 = uVar36 + 0x61707865;
      auVar8[4] = (char)iVar26;
      auVar8._0_4_ = iVar26;
      auVar8[5] = (char)((uint)iVar26 >> 8);
      auVar8[6] = (char)((uint)iVar26 >> 0x10);
      auVar8[7] = (char)((uint)iVar26 >> 0x18);
      auVar8._8_4_ = iVar26;
      auVar8._12_4_ = iVar26;
      auVar50 = NEON_ushl(auVar8,ZEXT816(0xffffffe8fffffff0),4);
      uStack_fc = CONCAT11(uStack_fc._1_1_,(byte)uStack_fc ^ (char)uVar12 + 0x6eU);
      uStack_100 = CONCAT13(auVar50[4],CONCAT12(auVar50[0],(short)iVar26)) ^ 0x1b7a5564;
      sVar13 = strlen((char *)&uStack_100);
      puVar14 = (ulong *)FUN_0081c200(&uStack_120,&uStack_100,sVar13);
      uVar31 = puVar14[1];
      uVar49 = *puVar14;
      extraout_x8_00[2] = puVar14[2];
      extraout_x8_00[1] = uVar31;
      *extraout_x8_00 = uVar49;
      puVar14[1] = 0;
      puVar14[2] = 0;
      *puVar14 = 0;
      if ((uStack_120 & 1) != 0) {
        free(pvStack_110);
      }
      uVar21 = param_4 + param_4 * iVar17;
      uVar49 = (ulong)uVar21;
      if (uVar21 < 0x17) goto LAB_007f33bc;
LAB_007f3430:
      uVar31 = 0x19;
      if ((uVar49 | 7) != 0x17) {
        uVar31 = (uVar49 | 7) + 1;
      }
      pvVar15 = (void *)FUN_00860984(uVar31);
      uStack_198 = uVar31 | 1;
      uStack_190 = uVar49;
      pvStack_188 = pvVar15;
LAB_007f345c:
      memset(pvVar15,0x20,uVar49);
LAB_007f3470:
      *(undefined1 *)((long)pvVar15 + uVar49) = 0;
      puVar14 = (ulong *)FUN_0081bf60(&uStack_198,0,&DAT_0015446d,1);
      pvStack_170 = (void *)puVar14[2];
      uStack_178 = puVar14[1];
      uStack_180 = *puVar14;
      uVar38 = 0;
      uVar12 = 0x32;
      uVar36 = 0x443c4e23;
      uVar24 = 0x100d1acd;
      iVar26 = 10;
      uVar21 = 0x61707865;
      uVar18 = 0x3320646e;
      puVar14[1] = 0;
      puVar14[2] = 0;
      *puVar14 = 0;
      do {
        uVar38 = uVar38 ^ uVar21 + uVar41;
        uVar24 = uVar24 ^ uVar18 + uVar42;
        uVar36 = uVar36 ^ uVar46 + uVar23;
        uVar39 = uVar38 >> 0x10 | uVar38 << 0x10;
        uVar12 = uVar12 ^ uVar48 + uVar43;
        uVar30 = uVar24 >> 0x10 | uVar24 << 0x10;
        uVar33 = uVar36 >> 0x10 | uVar36 << 0x10;
        uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
        uVar20 = uVar39 + uVar20;
        iVar26 = iVar26 + -1;
        uVar44 = uVar30 + uVar44;
        uVar29 = uVar33 + uVar29;
        uVar38 = uVar20 ^ uVar41;
        uVar24 = uVar44 ^ uVar42;
        uVar36 = uVar29 ^ uVar23;
        uVar47 = uVar12 + uVar47;
        uVar37 = uVar38 >> 0x14 | uVar38 << 0xc;
        uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
        uVar38 = uVar47 ^ uVar43;
        uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
        uVar21 = uVar37 + uVar21 + uVar41;
        uVar18 = uVar24 + uVar18 + uVar42;
        uVar46 = uVar36 + uVar46 + uVar23;
        uVar48 = uVar38 + uVar48 + uVar43;
        uVar39 = uVar21 ^ uVar39;
        uVar30 = uVar18 ^ uVar30;
        uVar33 = uVar46 ^ uVar33;
        uVar23 = uVar39 >> 0x18 | uVar39 << 8;
        uVar12 = uVar48 ^ uVar12;
        uVar43 = uVar30 >> 0x18 | uVar30 << 8;
        uVar41 = uVar33 >> 0x18 | uVar33 << 8;
        uVar42 = uVar12 >> 0x18 | uVar12 << 8;
        uVar20 = uVar23 + uVar20;
        uVar44 = uVar43 + uVar44;
        uVar29 = uVar41 + uVar29;
        uVar37 = uVar20 ^ uVar37;
        uVar24 = uVar44 ^ uVar24;
        uVar36 = uVar29 ^ uVar36;
        uVar47 = uVar42 + uVar47;
        uVar24 = uVar24 >> 0x19 | uVar24 << 7;
        uVar36 = uVar36 >> 0x19 | uVar36 << 7;
        uVar38 = uVar47 ^ uVar38;
        uVar12 = uVar37 >> 0x19 | uVar37 << 7;
        uVar38 = uVar38 >> 0x19 | uVar38 << 7;
        uVar21 = uVar24 + uVar21;
        uVar18 = uVar36 + uVar18;
        uVar46 = uVar38 + uVar46;
        uVar48 = uVar48 + uVar12;
        uVar42 = uVar42 ^ uVar21;
        uVar23 = uVar18 ^ uVar23;
        uVar43 = uVar46 ^ uVar43;
        uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar41 = uVar48 ^ uVar41;
        uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
        uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
        uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
        uVar29 = uVar42 + uVar29;
        uVar47 = uVar23 + uVar47;
        uVar20 = uVar43 + uVar20;
        uVar24 = uVar29 ^ uVar24;
        uVar36 = uVar47 ^ uVar36;
        uVar44 = uVar41 + uVar44;
        uVar38 = uVar20 ^ uVar38;
        uVar39 = uVar24 >> 0x14 | uVar24 << 0xc;
        uVar12 = uVar44 ^ uVar12;
        uVar30 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar33 = uVar38 >> 0x14 | uVar38 << 0xc;
        uVar37 = uVar12 >> 0x14 | uVar12 << 0xc;
        uVar21 = uVar39 + uVar21;
        uVar18 = uVar30 + uVar18;
        uVar46 = uVar33 + uVar46;
        uVar48 = uVar37 + uVar48;
        uVar42 = uVar21 ^ uVar42;
        uVar23 = uVar18 ^ uVar23;
        uVar43 = uVar46 ^ uVar43;
        uVar12 = uVar42 >> 0x18 | uVar42 << 8;
        uVar41 = uVar48 ^ uVar41;
        uVar38 = uVar23 >> 0x18 | uVar23 << 8;
        uVar24 = uVar43 >> 0x18 | uVar43 << 8;
        uVar36 = uVar41 >> 0x18 | uVar41 << 8;
        uVar29 = uVar12 + uVar29;
        uVar47 = uVar38 + uVar47;
        uVar20 = uVar24 + uVar20;
        uVar39 = uVar29 ^ uVar39;
        uVar44 = uVar36 + uVar44;
        uVar30 = uVar47 ^ uVar30;
        uVar33 = uVar20 ^ uVar33;
        uVar42 = uVar39 >> 0x19 | uVar39 << 7;
        uVar37 = uVar44 ^ uVar37;
        uVar23 = uVar30 >> 0x19 | uVar30 << 7;
        uVar43 = uVar33 >> 0x19 | uVar33 << 7;
        uVar41 = uVar37 >> 0x19 | uVar37 << 7;
      } while (iVar26 != 0);
      iVar26 = uVar21 + 0x61707865;
      iVar1 = uVar18 + 0x3320646e;
      auVar9[4] = (char)iVar26;
      auVar9._0_4_ = iVar26;
      auVar9[5] = (char)((uint)iVar26 >> 8);
      auVar9[6] = (char)((uint)iVar26 >> 0x10);
      auVar9[7] = (char)((uint)iVar26 >> 0x18);
      auVar9._8_4_ = iVar26;
      auVar9._12_4_ = iVar26;
      auVar50 = NEON_ushl(auVar9,ZEXT816(0xffffffe8fffffff0),4);
      uStack_f0._0_6_ = (uint6)(byte)((byte)((uint)iVar1 >> 8) ^ 0xb1) << 0x28;
      uStack_f0 = CONCAT26(0x14,(int6)uStack_f0);
      uStack_f0._0_6_ = (uint6)(CONCAT31(uStack_f0._5_3_,(char)iVar1) ^ 0x86) << 0x20;
      uStack_f0 = (ulong)CONCAT34((int3)(CONCAT16((char)((uint)iVar1 >> 0x10),(int6)uStack_f0) >>
                                        0x20),
                                  CONCAT13(auVar50[4],CONCAT12(auVar50[0],(short)iVar26))) ^
                  0x140000e63b57a8;
      sVar13 = strlen((char *)&uStack_f0);
      puVar14 = (ulong *)FUN_0081c200(&uStack_180,&uStack_f0,sVar13);
      pvStack_150 = (void *)puVar14[2];
      uStack_158 = puVar14[1];
      uStack_160 = *puVar14;
      puVar14[1] = 0;
      puVar14[2] = 0;
      *puVar14 = 0;
      if (param_6 < 0xfffffffffffffff8) {
        if (param_6 < 0x17) {
          pvVar15 = (void *)((ulong)&uStack_1b0 | 1);
          uStack_1b0 = CONCAT71(uStack_1b0._1_7_,(char)((int)param_6 << 1));
          if (param_6 != 0) goto LAB_007f3764;
        }
        else {
          uVar49 = 0x19;
          if ((param_6 | 7) != 0x17) {
            uVar49 = (param_6 | 7) + 1;
          }
          pvVar15 = (void *)FUN_00860984(uVar49);
          uStack_1b0 = uVar49 | 1;
          uStack_1a8 = param_6;
          pvStack_1a0 = pvVar15;
LAB_007f3764:
          memmove(pvVar15,param_5,param_6);
        }
        *(undefined1 *)((long)pvVar15 + param_6) = 0;
        if ((uStack_1b0 & 1) == 0) {
          uVar49 = uStack_1b0 >> 1 & 0x7f;
          pvVar15 = (void *)((long)&uStack_1b0 + 1);
        }
        else {
          uVar49 = uStack_1a8;
          pvVar15 = pvStack_1a0;
        }
        puVar14 = (ulong *)FUN_0081c200(&uStack_160,pvVar15,uVar49);
        pvStack_130 = (void *)puVar14[2];
        uStack_138 = puVar14[1];
        uStack_140 = *puVar14;
        puVar14[1] = 0;
        puVar14[2] = 0;
        *puVar14 = 0;
        puVar14 = (ulong *)FUN_0081c200(&uStack_140,&DAT_0014c2c2,3);
        pvStack_110 = (void *)puVar14[2];
        uStack_118 = puVar14[1];
        uStack_120 = *puVar14;
        puVar14[1] = 0;
        puVar14[2] = 0;
        *puVar14 = 0;
        if ((uStack_120 & 1) == 0) {
          uVar49 = uStack_120 >> 1 & 0x7f;
          pvVar15 = (void *)((long)&uStack_120 + 1);
        }
        else {
          uVar49 = uStack_118;
          pvVar15 = pvStack_110;
        }
        FUN_0081c200(extraout_x8_00,pvVar15,uVar49);
        if ((uStack_120 & 1) == 0) {
          if ((uStack_140 & 1) == 0) goto LAB_007f3818;
LAB_007f3878:
          free(pvStack_130);
          if ((uStack_1b0 & 1) != 0) goto LAB_007f3890;
LAB_007f3820:
          if ((uStack_160 & 1) == 0) goto LAB_007f3828;
LAB_007f38a8:
          free(pvStack_150);
          if ((uStack_180 & 1) != 0) goto LAB_007f38c0;
LAB_007f3830:
          if ((uStack_198 & 1) == 0) goto LAB_007f3838;
LAB_007f38d8:
          free(pvStack_188);
          uVar49 = (ulong)(uint)(param_4 * iVar17);
          if (0x16 < (uint)(param_4 * iVar17)) goto LAB_007f38f8;
LAB_007f3848:
          pvVar15 = (void *)((ulong)&uStack_140 | 1);
          uStack_140 = CONCAT71(uStack_140._1_7_,(char)((int)uVar49 << 1));
          if ((int)uVar49 != 0) goto LAB_007f3920;
        }
        else {
          free(pvStack_110);
          if ((uStack_140 & 1) != 0) goto LAB_007f3878;
LAB_007f3818:
          if ((uStack_1b0 & 1) == 0) goto LAB_007f3820;
LAB_007f3890:
          free(pvStack_1a0);
          if ((uStack_160 & 1) != 0) goto LAB_007f38a8;
LAB_007f3828:
          if ((uStack_180 & 1) == 0) goto LAB_007f3830;
LAB_007f38c0:
          free(pvStack_170);
          if ((uStack_198 & 1) != 0) goto LAB_007f38d8;
LAB_007f3838:
          uVar49 = (ulong)(uint)(param_4 * iVar17);
          if ((uint)(param_4 * iVar17) < 0x17) goto LAB_007f3848;
LAB_007f38f8:
          uVar31 = 0x19;
          if ((uVar49 | 7) != 0x17) {
            uVar31 = (uVar49 | 7) + 1;
          }
          pvVar15 = (void *)FUN_00860984(uVar31);
          uStack_140 = uVar31 | 1;
          uStack_138 = uVar49;
          pvStack_130 = pvVar15;
LAB_007f3920:
          memset(pvVar15,0x20,uVar49);
        }
        *(undefined1 *)((long)pvVar15 + uVar49) = 0;
        puVar14 = (ulong *)FUN_0081c200(&uStack_140,&DAT_001571f4,3);
        pvStack_110 = (void *)puVar14[2];
        uStack_118 = puVar14[1];
        uStack_120 = *puVar14;
        puVar14[1] = 0;
        puVar14[2] = 0;
        *puVar14 = 0;
        if ((uStack_120 & 1) == 0) {
          uVar49 = uStack_120 >> 1 & 0x7f;
          pvVar15 = (void *)((long)&uStack_120 + 1);
        }
        else {
          uVar49 = uStack_118;
          pvVar15 = pvStack_110;
        }
        FUN_0081c200(extraout_x8_00,pvVar15,uVar49);
        if ((uStack_120 & 1) != 0) {
          free(pvStack_110);
        }
        if ((uStack_140 & 1) == 0) {
          if (*(long *)(lVar27 + 0x28) == lStack_b8) {
            return;
          }
        }
        else {
          free(pvStack_130);
          if (*(long *)(lVar27 + 0x28) == lStack_b8) {
            return;
          }
        }
        goto LAB_007f3c08;
      }
      if (*(long *)(lVar27 + 0x28) != lStack_b8) goto LAB_007f3c08;
      FUN_001f3b50(&uStack_1b0);
    }
    if (*(long *)(lVar27 + 0x28) != lStack_b8) goto LAB_007f3c08;
    FUN_001f3b50(&uStack_120);
  }
  else {
    uVar33 = 0;
    uVar32 = 0x31;
    uVar35 = 0xe03202bd;
    uStack_d3 = 0;
    uVar37 = 0x1ef0e21;
    iVar26 = 10;
    uVar36 = 0x61707865;
    uVar12 = 0x3320646e;
    uVar39 = 0x79622d32;
    uVar30 = 0x6b206574;
    uVar19 = uVar41;
    uVar38 = uVar20;
    uVar22 = uVar42;
    uVar24 = uVar44;
    uVar40 = uVar23;
    uVar21 = uVar29;
    uVar25 = uVar43;
    uVar18 = uVar47;
    do {
      uVar33 = uVar33 ^ uVar36 + uVar19;
      uVar37 = uVar37 ^ uVar12 + uVar22;
      uVar35 = uVar35 ^ uVar39 + uVar40;
      uVar3 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar32 = uVar32 ^ uVar30 + uVar25;
      uVar5 = uVar37 >> 0x10 | uVar37 << 0x10;
      uVar4 = uVar35 >> 0x10 | uVar35 << 0x10;
      uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar38 = uVar3 + uVar38;
      iVar26 = iVar26 + -1;
      uVar24 = uVar5 + uVar24;
      uVar21 = uVar4 + uVar21;
      uVar33 = uVar38 ^ uVar19;
      uVar37 = uVar24 ^ uVar22;
      uVar18 = uVar32 + uVar18;
      uVar35 = uVar21 ^ uVar40;
      uVar6 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
      uVar33 = uVar18 ^ uVar25;
      uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
      uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar36 = uVar6 + uVar36 + uVar19;
      uVar12 = uVar37 + uVar12 + uVar22;
      uVar39 = uVar35 + uVar39 + uVar40;
      uVar30 = uVar33 + uVar30 + uVar25;
      uVar3 = uVar36 ^ uVar3;
      uVar5 = uVar12 ^ uVar5;
      uVar4 = uVar39 ^ uVar4;
      uVar22 = uVar3 >> 0x18 | uVar3 << 8;
      uVar32 = uVar30 ^ uVar32;
      uVar40 = uVar5 >> 0x18 | uVar5 << 8;
      uVar25 = uVar4 >> 0x18 | uVar4 << 8;
      uVar32 = uVar32 >> 0x18 | uVar32 << 8;
      uVar38 = uVar22 + uVar38;
      uVar24 = uVar40 + uVar24;
      uVar21 = uVar25 + uVar21;
      uVar6 = uVar38 ^ uVar6;
      uVar37 = uVar24 ^ uVar37;
      uVar18 = uVar32 + uVar18;
      uVar35 = uVar21 ^ uVar35;
      uVar37 = uVar37 >> 0x19 | uVar37 << 7;
      uVar33 = uVar18 ^ uVar33;
      uVar35 = uVar35 >> 0x19 | uVar35 << 7;
      uVar19 = uVar6 >> 0x19 | uVar6 << 7;
      uVar33 = uVar33 >> 0x19 | uVar33 << 7;
      uVar36 = uVar37 + uVar36;
      uVar12 = uVar35 + uVar12;
      uVar39 = uVar33 + uVar39;
      uVar30 = uVar30 + uVar19;
      uVar32 = uVar32 ^ uVar36;
      uVar22 = uVar12 ^ uVar22;
      uVar40 = uVar39 ^ uVar40;
      uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar25 = uVar30 ^ uVar25;
      uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar21 = uVar32 + uVar21;
      uVar18 = uVar22 + uVar18;
      uVar38 = uVar40 + uVar38;
      uVar37 = uVar21 ^ uVar37;
      uVar24 = uVar25 + uVar24;
      uVar35 = uVar18 ^ uVar35;
      uVar33 = uVar38 ^ uVar33;
      uVar3 = uVar37 >> 0x14 | uVar37 << 0xc;
      uVar19 = uVar24 ^ uVar19;
      uVar5 = uVar35 >> 0x14 | uVar35 << 0xc;
      uVar4 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar36 = uVar3 + uVar36;
      uVar12 = uVar5 + uVar12;
      uVar39 = uVar4 + uVar39;
      uVar30 = uVar19 + uVar30;
      uVar32 = uVar36 ^ uVar32;
      uVar22 = uVar12 ^ uVar22;
      uVar40 = uVar39 ^ uVar40;
      uVar32 = uVar32 >> 0x18 | uVar32 << 8;
      uVar25 = uVar30 ^ uVar25;
      uVar33 = uVar22 >> 0x18 | uVar22 << 8;
      uVar37 = uVar40 >> 0x18 | uVar40 << 8;
      uVar35 = uVar25 >> 0x18 | uVar25 << 8;
      uVar21 = uVar32 + uVar21;
      uVar18 = uVar33 + uVar18;
      uVar38 = uVar37 + uVar38;
      uVar3 = uVar21 ^ uVar3;
      uVar24 = uVar35 + uVar24;
      uVar5 = uVar18 ^ uVar5;
      uVar4 = uVar38 ^ uVar4;
      uVar22 = uVar3 >> 0x19 | uVar3 << 7;
      uVar19 = uVar24 ^ uVar19;
      uVar40 = uVar5 >> 0x19 | uVar5 << 7;
      uVar25 = uVar4 >> 0x19 | uVar4 << 7;
      uVar19 = uVar19 >> 0x19 | uVar19 << 7;
    } while (iVar26 != 0);
    iVar26 = uVar39 + 0x79622d32;
    auVar50[4] = (char)iVar26;
    auVar50._0_4_ = iVar26;
    auVar50[5] = (char)((uint)iVar26 >> 8);
    auVar50[6] = (char)((uint)iVar26 >> 0x10);
    auVar50[7] = (char)((uint)iVar26 >> 0x18);
    auVar50._8_4_ = iVar26;
    auVar50._12_4_ = iVar26;
    auVar50 = NEON_ushl(auVar50,ZEXT816(0xffffffe8fffffff0),4);
    iVar1 = uVar12 + 0x3320646e;
    bStack_d4 = (char)uVar30 + 0x74U ^ 0x3a;
    uVar10 = CONCAT15((char)((uint)iVar1 >> 8),CONCAT14((char)iVar1,uVar36 + 0x61707865));
    uStack_e0 = uVar10 ^ 0xef1a9653d7da;
    uStack_da = (ushort)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                  CONCAT16((char)((uint)iVar1 >> 0x10),uVar10)) >> 0x30) ^ 0x392d;
    uStack_d8 = CONCAT13(auVar50[4],CONCAT12(auVar50[0],(short)iVar26)) ^ 0x318a90d2;
    puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x40);
    sVar13 = strlen((char *)&uStack_e0);
    if (sVar13 < 0xfffffffffffffff8) {
      if (sVar13 < 0x17) {
        pbVar34 = (byte *)((long)extraout_x8_00 + 1);
        *(byte *)extraout_x8_00 = (byte)((int)sVar13 << 1);
        if (sVar13 != 0) goto LAB_007f3404;
      }
      else {
        uVar49 = 0x19;
        if ((sVar13 | 7) != 0x17) {
          uVar49 = (sVar13 | 7) + 1;
        }
        pbVar34 = (byte *)FUN_00860984(uVar49);
        extraout_x8_00[1] = sVar13;
        extraout_x8_00[2] = (ulong)pbVar34;
        *extraout_x8_00 = uVar49 | 1;
LAB_007f3404:
        memcpy(pbVar34,&uStack_e0,sVar13);
      }
      pbVar34[sVar13] = 0;
      uVar21 = param_4 + param_4 * iVar17;
      uVar49 = (ulong)uVar21;
      if (0x16 < uVar21) goto LAB_007f3430;
LAB_007f33bc:
      pvVar15 = (void *)((ulong)&uStack_198 | 1);
      uStack_198 = CONCAT71(uStack_198._1_7_,(char)((int)uVar49 << 1));
      if ((int)uVar49 != 0) goto LAB_007f345c;
      goto LAB_007f3470;
    }
  }
  if (*(long *)(lVar27 + 0x28) == lStack_b8) {
    uVar16 = FUN_001f3b50(extraout_x8_00);
    if ((*extraout_x8_00 & 1) != 0) {
      free((void *)extraout_x8_00[2]);
    }
    if (*(long *)(lVar27 + 0x28) == lStack_b8) {
      FUN_0085cbfc(uVar16);
    }
  }
LAB_007f3c08:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
  while (uVar45 = uVar45 + 1, uVar49 != uVar45) {
LAB_007f1f1c:
    if ((4 < pbVar34[uVar45] - 9) && (pbVar34[uVar45] != 0x20)) {
      if (uVar45 <= uVar49) goto LAB_007f1f68;
      param_2 = (byte *)FUN_00267f60(param_1);
      uVar49 = extraout_x8;
      uVar31 = extraout_x9;
      goto LAB_007f1f44;
    }
  }
  pbVar34 = *(byte **)(param_2 + 0x10);
  __n_00 = 0;
  if (uVar29 != 0) {
    pbVar34 = param_2 + 1;
  }
  uVar45 = uVar49;
LAB_007f1f80:
  if (__n_00 < 0x17) {
    __dest = (undefined1 *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)__n_00 << 1);
    if (uVar49 == uVar45) {
      __dest[__n_00] = 0;
      return;
    }
  }
  else {
    uVar49 = 0x19;
    if ((__n_00 | 7) != 0x17) {
      uVar49 = (__n_00 | 7) + 1;
    }
    __dest = (undefined1 *)FUN_00860984(uVar49);
    param_1[1] = __n_00;
    param_1[2] = (ulong)__dest;
    *param_1 = uVar49 | 1;
  }
  memmove(__dest,pbVar34 + uVar45,__n_00);
  __dest[__n_00] = 0;
  return;
}

