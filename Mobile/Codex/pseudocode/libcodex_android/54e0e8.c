// function: FUN_0054e0e8
// address: 0x54e0e8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0054e0e8(undefined8 *param_1,ulong param_2,long param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  uint5 uVar17;
  char *__src;
  bool bVar18;
  uint uVar19;
  void *pvVar20;
  undefined8 *puVar21;
  undefined8 *extraout_x0;
  undefined8 *puVar22;
  undefined8 *extraout_x0_00;
  ulong uVar23;
  char *__dest;
  long lVar24;
  undefined4 *__dest_00;
  undefined8 uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  long lVar35;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  int iVar39;
  undefined8 uVar40;
  uint uVar41;
  ulong uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  undefined4 uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  void *pvVar52;
  undefined8 uVar53;
  uint uVar54;
  uint uVar55;
  ulong uVar56;
  uint uVar57;
  size_t sVar58;
  uint uVar59;
  char *pcVar60;
  undefined4 *puVar61;
  long lVar62;
  undefined4 *puVar63;
  uint uVar64;
  uint uVar65;
  uint uVar66;
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  long *plStack_378;
  ulong uStack_358;
  uint uStack_328;
  ulong uStack_300;
  size_t sStack_2f8;
  void *pvStack_2f0;
  ulong uStack_2e8;
  size_t sStack_2e0;
  void *pvStack_2d8;
  int iStack_2cc;
  undefined4 *puStack_2c8;
  undefined4 *puStack_2c0;
  undefined4 *puStack_2b8;
  char *pcStack_2b0;
  char *pcStack_2a8;
  char *pcStack_2a0;
  ulong uStack_298;
  size_t sStack_290;
  void *pvStack_288;
  ulong uStack_280;
  size_t sStack_278;
  void *pvStack_270;
  byte abStack_268 [8];
  ulong uStack_260;
  ulong uStack_258;
  ulong uStack_250;
  ulong uStack_248;
  uint uStack_240;
  ulong uStack_230;
  ulong uStack_228;
  ulong uStack_220;
  ulong uStack_218;
  ulong uStack_210;
  ulong uStack_208;
  undefined4 uStack_200;
  ulong uStack_1f0;
  ulong uStack_1e8;
  uint uStack_1e0;
  ulong uStack_1d0;
  ulong uStack_1c8;
  ushort uStack_1c0;
  ulong uStack_1b0;
  ulong uStack_1a8;
  ulong uStack_1a0;
  ulong uStack_198;
  ulong uStack_190;
  uint5 uStack_188;
  uint3 uStack_183;
  uint uStack_180;
  undefined1 uStack_17c;
  ulong uStack_170;
  ulong uStack_168;
  ulong uStack_160;
  ulong uStack_158;
  ulong uStack_150;
  uint7 uStack_148;
  byte bStack_141;
  uint uStack_140;
  byte bStack_13c;
  byte bStack_13b;
  undefined1 uStack_13a;
  ulong uStack_130;
  uint5 uStack_128;
  uint3 uStack_123;
  uint uStack_120;
  undefined1 uStack_11c;
  long lStack_118;
  undefined1 *puStack_100;
  code *pcStack_f8;
  undefined1 *puStack_a0;
  code *pcStack_98;
  
  pvVar52 = (void *)*param_1;
  if (param_2 <= (ulong)(param_1[2] - (long)pvVar52 >> 2)) {
    return param_1;
  }
  if (param_2 >> 0x3e == 0) {
    lVar35 = param_1[1];
    pvVar20 = (void *)FUN_00860984(param_2 * 4);
    puVar21 = memcpy(pvVar20,pvVar52,lVar35 - (long)pvVar52);
    *param_1 = pvVar20;
    param_1[1] = (long)pvVar20 + (lVar35 - (long)pvVar52);
    param_1[2] = (void *)((long)pvVar20 + param_2 * 4);
    if (pvVar52 == (void *)0x0) {
      return puVar21;
    }
    free(pvVar52);
    return extraout_x0;
  }
  auVar69 = FUN_00306218();
  puVar21 = auVar69._0_8_;
  pcStack_98 = FUN_0054e194;
  puVar8 = (undefined4 *)puVar21[1];
  if (puVar8 < (undefined4 *)puVar21[2]) {
    puVar63 = puVar8 + 1;
    *puVar8 = *auVar69._8_8_;
    puVar22 = puVar21;
LAB_0054e254:
    puVar21[1] = puVar63;
    return puVar22;
  }
  pvVar52 = (void *)*puVar21;
  sVar58 = (long)puVar8 - (long)pvVar52;
  uVar23 = ((long)sVar58 >> 2) + 1;
  if (uVar23 >> 0x3e == 0) {
    uVar56 = (long)puVar21[2] - (long)pvVar52;
    uVar36 = (long)uVar56 >> 1;
    if (uVar36 <= uVar23) {
      uVar36 = uVar23;
    }
    if (0x7ffffffffffffffb < uVar56) {
      uVar36 = 0x3fffffffffffffff;
    }
    puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
    if (uVar36 >> 0x3e == 0) {
      puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
      lVar35 = FUN_00860984(uVar36 * 4);
      puVar8 = (undefined4 *)(lVar35 + sVar58);
      puVar63 = puVar8 + 1;
      *puVar8 = *auVar69._8_8_;
      puVar22 = memcpy(puVar8 + -((long)sVar58 >> 2),pvVar52,sVar58);
      *puVar21 = puVar8 + -((long)sVar58 >> 2);
      puVar21[1] = puVar63;
      puVar21[2] = lVar35 + uVar36 * 4;
      if (pvVar52 != (void *)0x0) {
        free(pvVar52);
        puVar22 = extraout_x0_00;
      }
      goto LAB_0054e254;
    }
  }
  else {
    puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
    FUN_00306218(puVar21);
  }
  auVar69 = FUN_00266a44();
  lVar62 = auVar69._8_8_;
  uVar25 = auVar69._0_8_;
  pcStack_f8 = FUN_0054e27c;
  lVar35 = tpidr_el0;
  lStack_118 = *(long *)(lVar35 + 0x28);
  uVar66 = 0xbbe22926;
  uVar57 = 0x4bee3988;
  uVar55 = 0x1238e50e;
  uVar51 = 0x93ad20e9;
  uVar65 = 0xc25665ba;
  uVar30 = 0x7b03ee4a;
  uVar33 = 0x754a8186;
  plStack_378 = (long *)0x754a8186;
  uVar59 = 0xf4dac623;
  uVar40 = *(undefined8 *)(lVar62 + 0x10);
  uVar34 = 0;
  uVar64 = 0x61707865;
  uVar54 = 0x3320646e;
  uStack_11c = 0;
  uVar45 = 0x77;
  uVar48 = 0x7d413d2e;
  uVar50 = 0xaa5bc376;
  iVar39 = 10;
  uVar49 = 0x61707865;
  uVar44 = 0x3320646e;
  uVar43 = 0x79622d32;
  uVar41 = 0x6b206574;
  abStack_268[0] = 0;
  uVar32 = uVar30;
  uVar27 = uVar33;
  uVar28 = uVar59;
  uVar19 = uVar65;
  uVar47 = uVar66;
  uVar26 = uVar57;
  uVar29 = uVar55;
  uVar31 = uVar51;
  do {
    uVar34 = uVar34 ^ uVar49 + uVar47;
    uVar50 = uVar50 ^ uVar44 + uVar26;
    uVar48 = uVar48 ^ uVar43 + uVar29;
    uVar11 = uVar34 >> 0x10 | uVar34 << 0x10;
    uVar45 = uVar45 ^ uVar41 + uVar31;
    uVar12 = uVar50 >> 0x10 | uVar50 << 0x10;
    uVar13 = uVar48 >> 0x10 | uVar48 << 0x10;
    uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
    uVar19 = uVar11 + uVar19;
    iVar39 = iVar39 + -1;
    uVar32 = uVar12 + uVar32;
    uVar27 = uVar13 + uVar27;
    uVar34 = uVar19 ^ uVar47;
    uVar50 = uVar32 ^ uVar26;
    uVar48 = uVar27 ^ uVar29;
    uVar28 = uVar45 + uVar28;
    uVar14 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar34 = uVar28 ^ uVar31;
    uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
    uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar49 = uVar14 + uVar49 + uVar47;
    uVar44 = uVar50 + uVar44 + uVar26;
    uVar43 = uVar48 + uVar43 + uVar29;
    uVar41 = uVar34 + uVar41 + uVar31;
    uVar11 = uVar49 ^ uVar11;
    uVar12 = uVar44 ^ uVar12;
    uVar13 = uVar43 ^ uVar13;
    uVar26 = uVar11 >> 0x18 | uVar11 << 8;
    uVar45 = uVar41 ^ uVar45;
    uVar29 = uVar12 >> 0x18 | uVar12 << 8;
    uVar31 = uVar13 >> 0x18 | uVar13 << 8;
    uVar45 = uVar45 >> 0x18 | uVar45 << 8;
    uVar19 = uVar26 + uVar19;
    uVar32 = uVar29 + uVar32;
    uVar27 = uVar31 + uVar27;
    uVar14 = uVar19 ^ uVar14;
    uVar50 = uVar32 ^ uVar50;
    uVar48 = uVar27 ^ uVar48;
    uVar28 = uVar45 + uVar28;
    uVar50 = uVar50 >> 0x19 | uVar50 << 7;
    uVar48 = uVar48 >> 0x19 | uVar48 << 7;
    uVar34 = uVar28 ^ uVar34;
    uVar47 = uVar14 >> 0x19 | uVar14 << 7;
    uVar34 = uVar34 >> 0x19 | uVar34 << 7;
    uVar49 = uVar50 + uVar49;
    uVar44 = uVar48 + uVar44;
    uVar43 = uVar34 + uVar43;
    uVar41 = uVar41 + uVar47;
    uVar45 = uVar45 ^ uVar49;
    uVar26 = uVar44 ^ uVar26;
    uVar29 = uVar43 ^ uVar29;
    uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
    uVar31 = uVar41 ^ uVar31;
    uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
    uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
    uVar27 = uVar45 + uVar27;
    uVar28 = uVar26 + uVar28;
    uVar19 = uVar29 + uVar19;
    uVar50 = uVar27 ^ uVar50;
    uVar48 = uVar28 ^ uVar48;
    uVar32 = uVar31 + uVar32;
    uVar34 = uVar19 ^ uVar34;
    uVar11 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar47 = uVar32 ^ uVar47;
    uVar12 = uVar48 >> 0x14 | uVar48 << 0xc;
    uVar13 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
    uVar49 = uVar11 + uVar49;
    uVar44 = uVar12 + uVar44;
    uVar43 = uVar13 + uVar43;
    uVar41 = uVar47 + uVar41;
    uVar45 = uVar49 ^ uVar45;
    uVar26 = uVar44 ^ uVar26;
    uVar29 = uVar43 ^ uVar29;
    uVar45 = uVar45 >> 0x18 | uVar45 << 8;
    uVar31 = uVar41 ^ uVar31;
    uVar34 = uVar26 >> 0x18 | uVar26 << 8;
    uVar50 = uVar29 >> 0x18 | uVar29 << 8;
    uVar48 = uVar31 >> 0x18 | uVar31 << 8;
    uVar27 = uVar45 + uVar27;
    uVar28 = uVar34 + uVar28;
    uVar19 = uVar50 + uVar19;
    uVar11 = uVar27 ^ uVar11;
    uVar32 = uVar48 + uVar32;
    uVar12 = uVar28 ^ uVar12;
    uVar13 = uVar19 ^ uVar13;
    uVar26 = uVar11 >> 0x19 | uVar11 << 7;
    uVar47 = uVar32 ^ uVar47;
    uVar29 = uVar12 >> 0x19 | uVar12 << 7;
    uVar31 = uVar13 >> 0x19 | uVar13 << 7;
    uVar47 = uVar47 >> 0x19 | uVar47 << 7;
  } while (iVar39 != 0);
  iVar39 = uVar47 + 0xbbe22926;
  auVar69._4_4_ = iVar39;
  auVar69._0_4_ = iVar39;
  auVar69._8_4_ = iVar39;
  auVar69._12_4_ = iVar39;
  iVar2 = uVar44 + 0x3320646e;
  auVar69 = NEON_ushl(auVar69,ZEXT816(0xffffffe8fffffff0),4);
  iVar3 = uVar41 + 0x6b206574;
  uStack_120 = CONCAT13(auVar69[4],CONCAT12(auVar69[0],(short)iVar39)) ^ 0x95422eda;
  uStack_130 = CONCAT17((char)((uint)iVar2 >> 0x18),
                        CONCAT16((char)((uint)iVar2 >> 0x10),
                                 CONCAT15((char)((uint)iVar2 >> 8),
                                          CONCAT14((char)iVar2,uVar49 + 0x61707865)))) ^
               0xba7275d16008d3a3;
  uVar17 = CONCAT14((char)iVar3,uVar43 + 0x79622d32);
  uStack_128 = uVar17 ^ 0x58575e0bc1;
  uStack_123 = (uint3)(CONCAT17((char)((uint)iVar3 >> 0x18),
                                CONCAT16((char)((uint)iVar3 >> 0x10),
                                         CONCAT15((char)((uint)iVar3 >> 8),uVar17))) >> 0x28) ^
               0x3c0c6f;
  puStack_100 = (undefined1 *)&puStack_a0;
  uVar23 = FUN_00530984(uVar25,lVar62,abStack_268,&uStack_130,param_4,0xffffffff);
  if ((uVar23 & 1) == 0) {
LAB_0054f700:
    puVar21 = (undefined8 *)0x0;
  }
  else {
    uStack_328 = 0xc25665ba;
    if (0x18 < (ulong)abStack_268[0]) {
      uVar19 = 0;
      uStack_13a = 0;
      uVar44 = 0x78;
      uVar49 = 0x9ea96ba4;
      iVar39 = 10;
      uVar32 = 0x6dbcd8b8;
      uVar28 = 0x6b206574;
      uVar27 = 0x79622d32;
      do {
        uVar19 = uVar19 ^ uVar64 + uVar66;
        uVar32 = uVar32 ^ uVar54 + uVar57;
        uVar49 = uVar49 ^ uVar27 + uVar55;
        uVar43 = uVar19 >> 0x10 | uVar19 << 0x10;
        uVar44 = uVar44 ^ uVar28 + uVar51;
        uVar41 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar65 = uVar49 >> 0x10 | uVar49 << 0x10;
        uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
        uStack_328 = uVar43 + uStack_328;
        iVar39 = iVar39 + -1;
        uVar30 = uVar41 + uVar30;
        uVar33 = uVar65 + uVar33;
        uVar19 = uStack_328 ^ uVar66;
        uVar59 = uVar44 + uVar59;
        uVar32 = uVar30 ^ uVar57;
        uVar49 = uVar33 ^ uVar55;
        uVar34 = uVar19 >> 0x14 | uVar19 << 0xc;
        uVar19 = uVar59 ^ uVar51;
        uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
        uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
        uVar64 = uVar34 + uVar64 + uVar66;
        uVar54 = uVar32 + uVar54 + uVar57;
        uVar27 = uVar49 + uVar27 + uVar55;
        uVar28 = uVar19 + uVar28 + uVar51;
        uVar43 = uVar64 ^ uVar43;
        uVar41 = uVar54 ^ uVar41;
        uVar65 = uVar27 ^ uVar65;
        uVar43 = uVar43 >> 0x18 | uVar43 << 8;
        uVar44 = uVar28 ^ uVar44;
        uVar41 = uVar41 >> 0x18 | uVar41 << 8;
        uVar65 = uVar65 >> 0x18 | uVar65 << 8;
        uVar44 = uVar44 >> 0x18 | uVar44 << 8;
        uStack_328 = uVar43 + uStack_328;
        uVar30 = uVar41 + uVar30;
        uVar33 = uVar65 + uVar33;
        uVar34 = uStack_328 ^ uVar34;
        uVar59 = uVar44 + uVar59;
        uVar32 = uVar30 ^ uVar32;
        uVar49 = uVar33 ^ uVar49;
        uVar19 = uVar59 ^ uVar19;
        uVar32 = uVar32 >> 0x19 | uVar32 << 7;
        uVar49 = uVar49 >> 0x19 | uVar49 << 7;
        uVar19 = uVar19 >> 0x19 | uVar19 << 7;
        uVar34 = uVar34 >> 0x19 | uVar34 << 7;
        uVar64 = uVar32 + uVar64;
        uVar54 = uVar49 + uVar54;
        uVar27 = uVar19 + uVar27;
        uVar28 = uVar28 + uVar34;
        uVar44 = uVar44 ^ uVar64;
        uVar43 = uVar54 ^ uVar43;
        uVar41 = uVar27 ^ uVar41;
        uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
        uVar65 = uVar28 ^ uVar65;
        uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
        uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
        uVar65 = uVar65 >> 0x10 | uVar65 << 0x10;
        uVar33 = uVar44 + uVar33;
        uVar59 = uVar43 + uVar59;
        uStack_328 = uVar41 + uStack_328;
        uVar32 = uVar33 ^ uVar32;
        uVar49 = uVar59 ^ uVar49;
        uVar19 = uStack_328 ^ uVar19;
        uVar30 = uVar65 + uVar30;
        uVar50 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar34 = uVar30 ^ uVar34;
        uVar48 = uVar49 >> 0x14 | uVar49 << 0xc;
        uVar45 = uVar19 >> 0x14 | uVar19 << 0xc;
        uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
        uVar64 = uVar50 + uVar64;
        uVar54 = uVar48 + uVar54;
        uVar27 = uVar45 + uVar27;
        uVar28 = uVar34 + uVar28;
        uVar44 = uVar64 ^ uVar44;
        uVar43 = uVar54 ^ uVar43;
        uVar41 = uVar27 ^ uVar41;
        uVar44 = uVar44 >> 0x18 | uVar44 << 8;
        uVar65 = uVar28 ^ uVar65;
        uVar19 = uVar43 >> 0x18 | uVar43 << 8;
        uVar32 = uVar41 >> 0x18 | uVar41 << 8;
        uVar49 = uVar65 >> 0x18 | uVar65 << 8;
        uVar33 = uVar44 + uVar33;
        uVar59 = uVar19 + uVar59;
        uStack_328 = uVar32 + uStack_328;
        uVar50 = uVar33 ^ uVar50;
        uVar30 = uVar49 + uVar30;
        uVar48 = uVar59 ^ uVar48;
        uVar45 = uStack_328 ^ uVar45;
        uVar57 = uVar50 >> 0x19 | uVar50 << 7;
        uVar34 = uVar30 ^ uVar34;
        uVar55 = uVar48 >> 0x19 | uVar48 << 7;
        uVar51 = uVar45 >> 0x19 | uVar45 << 7;
        uVar66 = uVar34 >> 0x19 | uVar34 << 7;
      } while (iVar39 != 0);
      iVar39 = uVar54 + 0x3320646e;
      iVar2 = uVar57 + 0x4bee3988;
      auVar67._4_4_ = uVar19;
      auVar67._0_4_ = uVar19;
      auVar67._8_4_ = uVar19;
      auVar67._12_4_ = uVar19;
      auVar15[8] = 0xf0;
      auVar15._0_8_ = 0xfffffff800000000;
      auVar15[9] = 0xff;
      auVar15[10] = 0xff;
      auVar15[0xb] = 0xff;
      auVar15[0xc] = 0xe8;
      auVar15[0xd] = 0xff;
      auVar15[0xe] = 0xff;
      auVar15[0xf] = 0xff;
      auVar69 = NEON_ushl(auVar67,auVar15,4);
      iVar3 = uVar30 + 0x7b03ee4a;
      iVar4 = uVar59 + 0xf4dac623;
      iVar5 = uVar28 + 0x6b206574;
      iVar6 = uVar51 + 0x93ad20e9;
      uStack_150 = CONCAT17((char)((uint)iVar3 >> 0x18),
                            CONCAT16((char)((uint)iVar3 >> 0x10),
                                     CONCAT15((char)((uint)iVar3 >> 8),
                                              CONCAT14((char)iVar3,uStack_328 + 0xc25665ba)))) ^
                   0xc6a23883001bc517;
      uStack_148 = CONCAT16((char)((uint)iVar4 >> 0x10),
                            CONCAT15((char)((uint)iVar4 >> 8),
                                     CONCAT14((char)iVar4,uVar33 + 0x754a8186))) ^ 0xec36e6f2c381a;
      bStack_141 = (byte)((uint)iVar4 >> 0x18) ^ 0x7a;
      bStack_13c = (byte)(uVar32 + 0xd8b8) ^ 0x8c;
      uStack_140 = CONCAT13(auVar69[0xc],CONCAT12(auVar69[8],CONCAT11(auVar69[4],auVar69[0]))) ^
                   0xce2f248f;
      uStack_160 = CONCAT17((char)((uint)iVar2 >> 0x18),
                            CONCAT16((char)((uint)iVar2 >> 0x10),
                                     CONCAT15((char)((uint)iVar2 >> 8),
                                              CONCAT14((char)iVar2,uVar66 + 0xbbe22926)))) ^
                   0x410c70f5fd7eb86b;
      uStack_158 = CONCAT17((char)((uint)iVar6 >> 0x18),
                            CONCAT16((char)((uint)iVar6 >> 0x10),
                                     CONCAT15((char)((uint)iVar6 >> 8),
                                              CONCAT14((char)iVar6,uVar55 + 0x1238e50e)))) ^
                   0xd3b0b1f653833db3;
      bStack_13b = (byte)(uVar32 + 0xd8b8 >> 8) ^ 0xb6;
      uStack_168 = CONCAT17((char)((uint)iVar5 >> 0x18),
                            CONCAT16((char)((uint)iVar5 >> 0x10),
                                     CONCAT15((char)((uint)iVar5 >> 8),
                                              CONCAT14((char)iVar5,uVar27 + 0x79622d32)))) ^
                   0xcd8e241bad06a4fa;
      uStack_170 = CONCAT17((char)((uint)iVar39 >> 0x18),
                            CONCAT16((char)((uint)iVar39 >> 0x10),
                                     CONCAT15((char)((uint)iVar39 >> 8),
                                              CONCAT14((char)iVar39,uVar64 + 0x61707865)))) ^
                   0x51b1b7e094ba8a15;
      sVar58 = strlen((char *)&uStack_170);
      if (0xfffffffffffffff7 < sVar58) {
LAB_005507b0:
        if (*(long *)(lVar35 + 0x28) != lStack_118) goto LAB_005509b0;
        FUN_001f3b50(&uStack_280);
LAB_005507cc:
        if (*(long *)(lVar35 + 0x28) != lStack_118) goto LAB_005509b0;
        FUN_001f3b50(&uStack_298);
LAB_005507e8:
        if (*(long *)(lVar35 + 0x28) != lStack_118) goto LAB_005509b0;
        FUN_00266a44();
LAB_00550800:
        if (*(long *)(lVar35 + 0x28) != lStack_118) goto LAB_005509b0;
        FUN_00466110(&puStack_2c8);
LAB_0055081c:
        if (*(long *)(lVar35 + 0x28) != lStack_118) goto LAB_005509b0;
        FUN_00306218(plStack_378);
LAB_00550838:
        if (*(long *)(lVar35 + 0x28) != lStack_118) goto LAB_005509b0;
        FUN_00266a44();
LAB_00550850:
        if (*(long *)(lVar35 + 0x28) != lStack_118) goto LAB_005509b0;
        FUN_0024ab84(&pcStack_2b0);
LAB_0055086c:
        if (*(long *)(lVar35 + 0x28) != lStack_118) goto LAB_005509b0;
        FUN_001f3b50(&uStack_2e8);
LAB_00550888:
        if (*(long *)(lVar35 + 0x28) != lStack_118) goto LAB_005509b0;
        FUN_001f3b50(&uStack_300);
LAB_005508a4:
        if (*(long *)(lVar35 + 0x28) == lStack_118) {
          uVar25 = FUN_00306218(plStack_378);
          if ((uStack_300 & 1) != 0) {
            free(pvStack_2f0);
          }
          if (puStack_2c8 != (undefined4 *)0x0) {
            puStack_2c0 = puStack_2c8;
            free(puStack_2c8);
          }
          if (pcStack_2b0 != (char *)0x0) {
            pcStack_2a8 = pcStack_2b0;
            free(pcStack_2b0);
          }
          if (*(long *)(lVar35 + 0x28) == lStack_118) {
            FUN_0085cbfc(uVar25);
          }
        }
        goto LAB_005509b0;
      }
      if (sVar58 < 0x17) {
        pvVar52 = (void *)((ulong)&uStack_280 | 1);
        uStack_280 = CONCAT71(uStack_280._1_7_,(char)((int)sVar58 << 1));
        if (sVar58 != 0) goto LAB_0054f654;
      }
      else {
        uVar23 = 0x19;
        if ((sVar58 | 7) != 0x17) {
          uVar23 = (sVar58 | 7) + 1;
        }
        pvVar52 = (void *)FUN_00860984(uVar23);
        uStack_280 = uVar23 | 1;
        sStack_278 = sVar58;
        pvStack_270 = pvVar52;
LAB_0054f654:
        memcpy(pvVar52,&uStack_170,sVar58);
      }
      *(undefined1 *)((long)pvVar52 + sVar58) = 0;
      FUN_0053085c(uVar25,&uStack_280,uVar40,param_4,0xffffffff);
      if ((uStack_280 & 1) != 0) {
        pvVar52 = pvStack_270;
        goto LAB_0054f6f8;
      }
      goto LAB_0054f700;
    }
    lVar9 = *(long *)(param_3 + 0x68);
    lVar10 = *(long *)(param_3 + 0x70);
    uVar28 = 0x6b206574;
    uVar27 = 0x79622d32;
    uVar36 = lVar10 - lVar9;
    uVar56 = lVar10 - lVar9 >> 2;
    uVar23 = 0;
    if (*(ulong *)(lVar62 + 0x10) <= *(ulong *)(lVar62 + 0x18)) {
      uVar23 = *(ulong *)(lVar62 + 0x18) - *(ulong *)(lVar62 + 0x10);
    }
    if ((uVar23 < uVar56) ||
       ((uVar42 = uVar56 - 1 >> ((ulong)abStack_268[0] & 0x3f), lVar10 != lVar9 &&
        (uVar23 - uVar56 >> 2 <= uVar42)))) {
      uVar19 = 0;
      uVar49 = 0x2af9fffd;
      uVar32 = 0xdf656c68;
      uStack_17c = 0;
      uVar44 = 0x79;
      iVar39 = 10;
      do {
        uVar19 = uVar19 ^ uVar64 + uVar66;
        uVar32 = uVar32 ^ uVar54 + uVar57;
        uVar49 = uVar49 ^ uVar27 + uVar55;
        uVar43 = uVar19 >> 0x10 | uVar19 << 0x10;
        uVar44 = uVar44 ^ uVar28 + uVar51;
        uVar41 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar65 = uVar49 >> 0x10 | uVar49 << 0x10;
        uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
        uStack_328 = uVar43 + uStack_328;
        iVar39 = iVar39 + -1;
        uVar30 = uVar41 + uVar30;
        uVar33 = uVar65 + uVar33;
        uVar19 = uStack_328 ^ uVar66;
        uVar59 = uVar44 + uVar59;
        uVar32 = uVar30 ^ uVar57;
        uVar49 = uVar33 ^ uVar55;
        uVar34 = uVar19 >> 0x14 | uVar19 << 0xc;
        uVar19 = uVar59 ^ uVar51;
        uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
        uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
        uVar64 = uVar34 + uVar64 + uVar66;
        uVar54 = uVar32 + uVar54 + uVar57;
        uVar27 = uVar49 + uVar27 + uVar55;
        uVar28 = uVar19 + uVar28 + uVar51;
        uVar43 = uVar64 ^ uVar43;
        uVar41 = uVar54 ^ uVar41;
        uVar65 = uVar27 ^ uVar65;
        uVar43 = uVar43 >> 0x18 | uVar43 << 8;
        uVar44 = uVar28 ^ uVar44;
        uVar41 = uVar41 >> 0x18 | uVar41 << 8;
        uVar65 = uVar65 >> 0x18 | uVar65 << 8;
        uVar44 = uVar44 >> 0x18 | uVar44 << 8;
        uStack_328 = uVar43 + uStack_328;
        uVar30 = uVar41 + uVar30;
        uVar33 = uVar65 + uVar33;
        uVar34 = uStack_328 ^ uVar34;
        uVar59 = uVar44 + uVar59;
        uVar32 = uVar30 ^ uVar32;
        uVar49 = uVar33 ^ uVar49;
        uVar19 = uVar59 ^ uVar19;
        uVar32 = uVar32 >> 0x19 | uVar32 << 7;
        uVar49 = uVar49 >> 0x19 | uVar49 << 7;
        uVar19 = uVar19 >> 0x19 | uVar19 << 7;
        uVar34 = uVar34 >> 0x19 | uVar34 << 7;
        uVar64 = uVar32 + uVar64;
        uVar54 = uVar49 + uVar54;
        uVar27 = uVar19 + uVar27;
        uVar28 = uVar28 + uVar34;
        uVar44 = uVar44 ^ uVar64;
        uVar43 = uVar54 ^ uVar43;
        uVar41 = uVar27 ^ uVar41;
        uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
        uVar65 = uVar28 ^ uVar65;
        uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
        uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
        uVar65 = uVar65 >> 0x10 | uVar65 << 0x10;
        uVar33 = uVar44 + uVar33;
        uVar59 = uVar43 + uVar59;
        uStack_328 = uVar41 + uStack_328;
        uVar32 = uVar33 ^ uVar32;
        uVar49 = uVar59 ^ uVar49;
        uVar19 = uStack_328 ^ uVar19;
        uVar30 = uVar65 + uVar30;
        uVar50 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar34 = uVar30 ^ uVar34;
        uVar48 = uVar49 >> 0x14 | uVar49 << 0xc;
        uVar45 = uVar19 >> 0x14 | uVar19 << 0xc;
        uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
        uVar64 = uVar50 + uVar64;
        uVar54 = uVar48 + uVar54;
        uVar27 = uVar45 + uVar27;
        uVar28 = uVar34 + uVar28;
        uVar44 = uVar64 ^ uVar44;
        uVar43 = uVar54 ^ uVar43;
        uVar41 = uVar27 ^ uVar41;
        uVar44 = uVar44 >> 0x18 | uVar44 << 8;
        uVar65 = uVar28 ^ uVar65;
        uVar19 = uVar43 >> 0x18 | uVar43 << 8;
        uVar32 = uVar41 >> 0x18 | uVar41 << 8;
        uVar49 = uVar65 >> 0x18 | uVar65 << 8;
        uVar33 = uVar44 + uVar33;
        uVar59 = uVar19 + uVar59;
        uStack_328 = uVar32 + uStack_328;
        uVar50 = uVar33 ^ uVar50;
        uVar30 = uVar49 + uVar30;
        uVar48 = uVar59 ^ uVar48;
        uVar45 = uStack_328 ^ uVar45;
        uVar57 = uVar50 >> 0x19 | uVar50 << 7;
        uVar34 = uVar30 ^ uVar34;
        uVar55 = uVar48 >> 0x19 | uVar48 << 7;
        uVar51 = uVar45 >> 0x19 | uVar45 << 7;
        uVar66 = uVar34 >> 0x19 | uVar34 << 7;
      } while (iVar39 != 0);
      iVar39 = uVar54 + 0x3320646e;
      auVar68._4_4_ = uVar19;
      auVar68._0_4_ = uVar19;
      auVar68._8_4_ = uVar19;
      auVar68._12_4_ = uVar19;
      iVar2 = uVar57 + 0x4bee3988;
      auVar16[8] = 0xf0;
      auVar16._0_8_ = 0xfffffff800000000;
      auVar16[9] = 0xff;
      auVar16[10] = 0xff;
      auVar16[0xb] = 0xff;
      auVar16[0xc] = 0xe8;
      auVar16[0xd] = 0xff;
      auVar16[0xe] = 0xff;
      auVar16[0xf] = 0xff;
      auVar69 = NEON_ushl(auVar68,auVar16,4);
      iVar3 = uVar30 + 0x7b03ee4a;
      iVar4 = uVar59 + 0xf4dac623;
      iVar5 = uVar28 + 0x6b206574;
      iVar6 = uVar51 + 0x93ad20e9;
      uStack_190 = CONCAT17((char)((uint)iVar3 >> 0x18),
                            CONCAT16((char)((uint)iVar3 >> 0x10),
                                     CONCAT15((char)((uint)iVar3 >> 8),
                                              CONCAT14((char)iVar3,uStack_328 + 0xc25665ba)))) ^
                   0xadb21534b73fbc48;
      uStack_180 = CONCAT13(auVar69[0xc],CONCAT12(auVar69[8],CONCAT11(auVar69[4],auVar69[0]))) ^
                   0xd7a87b19;
      uVar17 = CONCAT14((char)iVar4,uVar33 + 0x754a8186);
      uStack_188 = uVar17 ^ 0x9f277d04ac;
      uStack_183 = (uint3)(CONCAT17((char)((uint)iVar4 >> 0x18),
                                    CONCAT16((char)((uint)iVar4 >> 0x10),
                                             CONCAT15((char)((uint)iVar4 >> 8),uVar17))) >> 0x28) ^
                   0xbaad38;
      uStack_1a0 = CONCAT17((char)((uint)iVar2 >> 0x18),
                            CONCAT16((char)((uint)iVar2 >> 0x10),
                                     CONCAT15((char)((uint)iVar2 >> 8),
                                              CONCAT14((char)iVar2,uVar66 + 0xbbe22926)))) ^
                   0xa45580f1068f1b48;
      uStack_198 = CONCAT17((char)((uint)iVar6 >> 0x18),
                            CONCAT16((char)((uint)iVar6 >> 0x10),
                                     CONCAT15((char)((uint)iVar6 >> 8),
                                              CONCAT14((char)iVar6,uVar55 + 0x1238e50e)))) ^
                   0x3529465c57046de5;
      uStack_1a8 = CONCAT17((char)((uint)iVar5 >> 0x18),
                            CONCAT16((char)((uint)iVar5 >> 0x10),
                                     CONCAT15((char)((uint)iVar5 >> 8),
                                              CONCAT14((char)iVar5,uVar27 + 0x79622d32)))) ^
                   0xb78af25dce909946;
      uStack_1b0 = CONCAT17((char)((uint)iVar39 >> 0x18),
                            CONCAT16((char)((uint)iVar39 >> 0x10),
                                     CONCAT15((char)((uint)iVar39 >> 8),
                                              CONCAT14((char)iVar39,uVar64 + 0x61707865)))) ^
                   0xc4e20d348344ed9d;
      sVar58 = strlen((char *)&uStack_1b0);
      if (0xfffffffffffffff7 < sVar58) goto LAB_005507cc;
      if (sVar58 < 0x17) {
        pvVar52 = (void *)((ulong)&uStack_298 | 1);
        uStack_298 = CONCAT71(uStack_298._1_7_,(char)((int)sVar58 << 1));
        if (sVar58 != 0) goto LAB_0054f6bc;
      }
      else {
        uVar23 = 0x19;
        if ((sVar58 | 7) != 0x17) {
          uVar23 = (sVar58 | 7) + 1;
        }
        pvVar52 = (void *)FUN_00860984(uVar23);
        uStack_298 = uVar23 | 1;
        sStack_290 = sVar58;
        pvStack_288 = pvVar52;
LAB_0054f6bc:
        memcpy(pvVar52,&uStack_1b0,sVar58);
      }
      *(undefined1 *)((long)pvVar52 + sVar58) = 0;
      FUN_0053085c(uVar25,&uStack_298,uVar40,param_4,0xffffffff);
      if ((uStack_298 & 1) == 0) goto LAB_0054f700;
      pvVar52 = pvStack_288;
LAB_0054f6f8:
      free(pvVar52);
      goto LAB_0054f700;
    }
    pcStack_2b0 = (char *)0x0;
    pcStack_2a8 = (char *)0x0;
    pcStack_2a0 = (char *)0x0;
    if (lVar10 != lVar9) {
      if ((long)uVar56 < 0) goto LAB_00550850;
      pcStack_2b0 = (char *)FUN_00860984(uVar56);
      pcStack_2a0 = pcStack_2b0 + uVar56;
      uStack_358 = 0;
      cVar1 = '\0';
      pcStack_2a8 = pcStack_2b0;
      do {
        uVar34 = 0;
        uVar45 = 0x7a;
        uVar48 = 0x669a1e14;
        uVar50 = 0x3cffd822;
        iVar39 = 10;
        uVar49 = 0x61707865;
        uVar44 = 0x3320646e;
        uVar43 = 0x79622d32;
        uVar41 = 0x6b206574;
        puStack_2c8 = (undefined4 *)((ulong)puStack_2c8 & 0xffffffffffffff00);
        uVar32 = uVar30;
        uVar29 = uVar55;
        uVar47 = uVar66;
        uVar19 = uStack_328;
        uVar26 = uVar57;
        uVar27 = uVar33;
        uVar31 = uVar51;
        uVar28 = uVar59;
        do {
          uVar34 = uVar34 ^ uVar49 + uVar47;
          uVar50 = uVar50 ^ uVar44 + uVar26;
          uVar48 = uVar48 ^ uVar43 + uVar29;
          uVar11 = uVar34 >> 0x10 | uVar34 << 0x10;
          uVar45 = uVar45 ^ uVar41 + uVar31;
          uVar12 = uVar50 >> 0x10 | uVar50 << 0x10;
          uVar13 = uVar48 >> 0x10 | uVar48 << 0x10;
          uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
          uVar19 = uVar11 + uVar19;
          iVar39 = iVar39 + -1;
          uVar32 = uVar12 + uVar32;
          uVar27 = uVar13 + uVar27;
          uVar34 = uVar19 ^ uVar47;
          uVar50 = uVar32 ^ uVar26;
          uVar28 = uVar45 + uVar28;
          uVar48 = uVar27 ^ uVar29;
          uVar14 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
          uVar34 = uVar28 ^ uVar31;
          uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
          uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar49 = uVar14 + uVar49 + uVar47;
          uVar44 = uVar50 + uVar44 + uVar26;
          uVar43 = uVar48 + uVar43 + uVar29;
          uVar41 = uVar34 + uVar41 + uVar31;
          uVar11 = uVar49 ^ uVar11;
          uVar12 = uVar44 ^ uVar12;
          uVar13 = uVar43 ^ uVar13;
          uVar26 = uVar11 >> 0x18 | uVar11 << 8;
          uVar45 = uVar41 ^ uVar45;
          uVar29 = uVar12 >> 0x18 | uVar12 << 8;
          uVar31 = uVar13 >> 0x18 | uVar13 << 8;
          uVar45 = uVar45 >> 0x18 | uVar45 << 8;
          uVar19 = uVar26 + uVar19;
          uVar32 = uVar29 + uVar32;
          uVar27 = uVar31 + uVar27;
          uVar14 = uVar19 ^ uVar14;
          uVar50 = uVar32 ^ uVar50;
          uVar28 = uVar45 + uVar28;
          uVar48 = uVar27 ^ uVar48;
          uVar50 = uVar50 >> 0x19 | uVar50 << 7;
          uVar34 = uVar28 ^ uVar34;
          uVar48 = uVar48 >> 0x19 | uVar48 << 7;
          uVar47 = uVar14 >> 0x19 | uVar14 << 7;
          uVar34 = uVar34 >> 0x19 | uVar34 << 7;
          uVar49 = uVar50 + uVar49;
          uVar44 = uVar48 + uVar44;
          uVar43 = uVar34 + uVar43;
          uVar41 = uVar41 + uVar47;
          uVar45 = uVar45 ^ uVar49;
          uVar26 = uVar44 ^ uVar26;
          uVar29 = uVar43 ^ uVar29;
          uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
          uVar31 = uVar41 ^ uVar31;
          uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
          uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
          uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
          uVar27 = uVar45 + uVar27;
          uVar28 = uVar26 + uVar28;
          uVar19 = uVar29 + uVar19;
          uVar50 = uVar27 ^ uVar50;
          uVar32 = uVar31 + uVar32;
          uVar48 = uVar28 ^ uVar48;
          uVar34 = uVar19 ^ uVar34;
          uVar11 = uVar50 >> 0x14 | uVar50 << 0xc;
          uVar47 = uVar32 ^ uVar47;
          uVar12 = uVar48 >> 0x14 | uVar48 << 0xc;
          uVar13 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
          uVar49 = uVar11 + uVar49;
          uVar44 = uVar12 + uVar44;
          uVar43 = uVar13 + uVar43;
          uVar41 = uVar47 + uVar41;
          uVar45 = uVar49 ^ uVar45;
          uVar26 = uVar44 ^ uVar26;
          uVar29 = uVar43 ^ uVar29;
          uVar45 = uVar45 >> 0x18 | uVar45 << 8;
          uVar31 = uVar41 ^ uVar31;
          uVar34 = uVar26 >> 0x18 | uVar26 << 8;
          uVar50 = uVar29 >> 0x18 | uVar29 << 8;
          uVar48 = uVar31 >> 0x18 | uVar31 << 8;
          uVar27 = uVar45 + uVar27;
          uVar28 = uVar34 + uVar28;
          uVar19 = uVar50 + uVar19;
          uVar11 = uVar27 ^ uVar11;
          uVar32 = uVar48 + uVar32;
          uVar12 = uVar28 ^ uVar12;
          uVar13 = uVar19 ^ uVar13;
          uVar47 = uVar32 ^ uVar47;
          uVar26 = uVar11 >> 0x19 | uVar11 << 7;
          uVar29 = uVar12 >> 0x19 | uVar12 << 7;
          uVar31 = uVar13 >> 0x19 | uVar13 << 7;
          uVar47 = uVar47 >> 0x19 | uVar47 << 7;
        } while (iVar39 != 0);
        iVar39 = uVar44 + 0x3320646e;
        iVar2 = uVar41 + 0x6b206574;
        uStack_1d0 = CONCAT17((char)((uint)iVar39 >> 0x18),
                              CONCAT16((char)((uint)iVar39 >> 0x10),
                                       CONCAT15((char)((uint)iVar39 >> 8),
                                                CONCAT14((char)iVar39,uVar49 + 0x61707865)))) ^
                     0xb372a198adceb67;
        uStack_1c8 = CONCAT17((char)((uint)iVar2 >> 0x18),
                              CONCAT16((char)((uint)iVar2 >> 0x10),
                                       CONCAT15((char)((uint)iVar2 >> 8),
                                                CONCAT14((char)iVar2,uVar43 + 0x79622d32)))) ^
                     0xb5f2b8384bb836ae;
        uStack_1c0 = (ushort)(byte)((char)uVar47 + 0x26U ^ 0x58);
        uVar23 = FUN_00530984(uVar25,lVar62,&puStack_2c8,&uStack_1d0,param_4,uStack_358);
        __src = pcStack_2b0;
        if ((uVar23 & 1) == 0) {
          puVar21 = (undefined8 *)0x0;
          goto LAB_0055076c;
        }
        cVar1 = (char)puStack_2c8 + cVar1;
        if (pcStack_2a8 < pcStack_2a0) {
          pcVar60 = pcStack_2a8 + 1;
          *pcStack_2a8 = cVar1;
        }
        else {
          sVar58 = (long)pcStack_2a8 - (long)pcStack_2b0;
          uVar23 = sVar58 + 1;
          if ((long)uVar23 < 0) {
            if (*(long *)(lVar35 + 0x28) != lStack_118) goto LAB_005509b0;
            FUN_0024ab84(&pcStack_2b0);
            goto LAB_005507b0;
          }
          uVar37 = ((long)pcStack_2a0 - (long)pcStack_2b0) * 2;
          if (uVar37 <= uVar23) {
            uVar37 = uVar23;
          }
          if (0x3ffffffffffffffe < (ulong)((long)pcStack_2a0 - (long)pcStack_2b0)) {
            uVar37 = 0x7fffffffffffffff;
          }
          if (uVar37 == 0) {
            __dest = (char *)0x0;
          }
          else {
            __dest = (char *)FUN_00860984();
          }
          pcVar60 = __dest + sVar58 + 1;
          __dest[sVar58] = cVar1;
          memcpy(__dest,__src,sVar58);
          pcStack_2b0 = __dest;
          pcStack_2a0 = __dest + uVar37;
          if (__src != (char *)0x0) {
            pcStack_2a8 = pcVar60;
            free(__src);
          }
        }
        uStack_358 = uStack_358 + 1;
        pcStack_2a8 = pcVar60;
      } while (uStack_358 != uVar56);
      puStack_2c8 = (undefined4 *)0x0;
      puStack_2c0 = (undefined4 *)0x0;
      puStack_2b8 = (undefined4 *)0x0;
      puStack_2c8 = (undefined4 *)FUN_00860984((uVar42 + 1) * 4);
      puStack_2b8 = puStack_2c8 + uVar42 + 1;
      uVar23 = 0;
      uStack_358 = 0;
      puStack_2c0 = puStack_2c8;
      do {
        uVar53 = *(undefined8 *)(lVar62 + 0x10);
        uVar34 = 0;
        uVar45 = 0x7b;
        uVar48 = 0xdab24d99;
        uVar50 = 0x9c7cbe89;
        iVar39 = 10;
        uVar49 = 0x61707865;
        uVar44 = 0x3320646e;
        uVar43 = 0x79622d32;
        uVar41 = 0x6b206574;
        iStack_2cc = 0;
        uVar32 = uVar30;
        uVar29 = uVar55;
        uVar47 = uVar66;
        uVar19 = uStack_328;
        uVar26 = uVar57;
        uVar27 = uVar33;
        uVar31 = uVar51;
        uVar28 = uVar59;
        do {
          uVar34 = uVar34 ^ uVar49 + uVar47;
          uVar50 = uVar50 ^ uVar44 + uVar26;
          uVar48 = uVar48 ^ uVar43 + uVar29;
          uVar11 = uVar34 >> 0x10 | uVar34 << 0x10;
          uVar45 = uVar45 ^ uVar41 + uVar31;
          uVar12 = uVar50 >> 0x10 | uVar50 << 0x10;
          uVar13 = uVar48 >> 0x10 | uVar48 << 0x10;
          uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
          uVar19 = uVar11 + uVar19;
          iVar39 = iVar39 + -1;
          uVar32 = uVar12 + uVar32;
          uVar27 = uVar13 + uVar27;
          uVar34 = uVar19 ^ uVar47;
          uVar50 = uVar32 ^ uVar26;
          uVar28 = uVar45 + uVar28;
          uVar48 = uVar27 ^ uVar29;
          uVar14 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
          uVar34 = uVar28 ^ uVar31;
          uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
          uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar49 = uVar14 + uVar49 + uVar47;
          uVar44 = uVar50 + uVar44 + uVar26;
          uVar43 = uVar48 + uVar43 + uVar29;
          uVar41 = uVar34 + uVar41 + uVar31;
          uVar11 = uVar49 ^ uVar11;
          uVar12 = uVar44 ^ uVar12;
          uVar13 = uVar43 ^ uVar13;
          uVar26 = uVar11 >> 0x18 | uVar11 << 8;
          uVar45 = uVar41 ^ uVar45;
          uVar29 = uVar12 >> 0x18 | uVar12 << 8;
          uVar31 = uVar13 >> 0x18 | uVar13 << 8;
          uVar45 = uVar45 >> 0x18 | uVar45 << 8;
          uVar19 = uVar26 + uVar19;
          uVar32 = uVar29 + uVar32;
          uVar27 = uVar31 + uVar27;
          uVar14 = uVar19 ^ uVar14;
          uVar50 = uVar32 ^ uVar50;
          uVar28 = uVar45 + uVar28;
          uVar48 = uVar27 ^ uVar48;
          uVar50 = uVar50 >> 0x19 | uVar50 << 7;
          uVar34 = uVar28 ^ uVar34;
          uVar48 = uVar48 >> 0x19 | uVar48 << 7;
          uVar47 = uVar14 >> 0x19 | uVar14 << 7;
          uVar34 = uVar34 >> 0x19 | uVar34 << 7;
          uVar49 = uVar50 + uVar49;
          uVar44 = uVar48 + uVar44;
          uVar43 = uVar34 + uVar43;
          uVar41 = uVar41 + uVar47;
          uVar45 = uVar45 ^ uVar49;
          uVar26 = uVar44 ^ uVar26;
          uVar29 = uVar43 ^ uVar29;
          uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
          uVar31 = uVar41 ^ uVar31;
          uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
          uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
          uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
          uVar27 = uVar45 + uVar27;
          uVar28 = uVar26 + uVar28;
          uVar19 = uVar29 + uVar19;
          uVar50 = uVar27 ^ uVar50;
          uVar32 = uVar31 + uVar32;
          uVar48 = uVar28 ^ uVar48;
          uVar34 = uVar19 ^ uVar34;
          uVar11 = uVar50 >> 0x14 | uVar50 << 0xc;
          uVar47 = uVar32 ^ uVar47;
          uVar12 = uVar48 >> 0x14 | uVar48 << 0xc;
          uVar13 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
          uVar49 = uVar11 + uVar49;
          uVar44 = uVar12 + uVar44;
          uVar43 = uVar13 + uVar43;
          uVar41 = uVar47 + uVar41;
          uVar45 = uVar49 ^ uVar45;
          uVar26 = uVar44 ^ uVar26;
          uVar29 = uVar43 ^ uVar29;
          uVar45 = uVar45 >> 0x18 | uVar45 << 8;
          uVar31 = uVar41 ^ uVar31;
          uVar34 = uVar26 >> 0x18 | uVar26 << 8;
          uVar50 = uVar29 >> 0x18 | uVar29 << 8;
          uVar48 = uVar31 >> 0x18 | uVar31 << 8;
          uVar27 = uVar45 + uVar27;
          uVar28 = uVar34 + uVar28;
          uVar19 = uVar50 + uVar19;
          uVar11 = uVar27 ^ uVar11;
          uVar32 = uVar48 + uVar32;
          uVar12 = uVar28 ^ uVar12;
          uVar13 = uVar19 ^ uVar13;
          uVar47 = uVar32 ^ uVar47;
          uVar26 = uVar11 >> 0x19 | uVar11 << 7;
          uVar29 = uVar12 >> 0x19 | uVar12 << 7;
          uVar31 = uVar13 >> 0x19 | uVar13 << 7;
          uVar47 = uVar47 >> 0x19 | uVar47 << 7;
        } while (iVar39 != 0);
        iVar39 = uVar44 + 0x3320646e;
        iVar2 = uVar41 + 0x6b206574;
        uStack_1f0 = CONCAT17((char)((uint)iVar39 >> 0x18),
                              CONCAT16((char)((uint)iVar39 >> 0x10),
                                       CONCAT15((char)((uint)iVar39 >> 8),
                                                CONCAT14((char)iVar39,uVar49 + 0x61707865)))) ^
                     0xf8f87fd0a33dfcf5;
        uStack_1e8 = CONCAT17((char)((uint)iVar2 >> 0x18),
                              CONCAT16((char)((uint)iVar2 >> 0x10),
                                       CONCAT15((char)((uint)iVar2 >> 8),
                                                CONCAT14((char)iVar2,uVar43 + 0x79622d32)))) ^
                     0x5a61513504e5f3b1;
        uStack_1e0 = uVar47 + 0xbbe22926 & 0xffffff ^ 0x7c15ca;
        uVar37 = FUN_005586e4(uVar25,lVar62,&iStack_2cc,&uStack_1f0,param_4);
        puVar8 = puStack_2c8;
        uVar28 = 0x6b206574;
        uVar27 = 0x79622d32;
        if ((uVar37 & 1) == 0) goto LAB_00550744;
        uStack_358 = uStack_358 + (long)iStack_2cc;
        if (uStack_358 >> 0x1f != 0) {
          uVar19 = 0;
          uVar44 = 0x7c;
          uVar49 = 0x3eefdeee;
          uVar32 = 0xa3308932;
          iVar39 = 10;
          do {
            uVar19 = uVar19 ^ uVar64 + uVar66;
            uVar32 = uVar32 ^ uVar54 + uVar57;
            uVar49 = uVar49 ^ uVar27 + uVar55;
            uVar43 = uVar19 >> 0x10 | uVar19 << 0x10;
            uVar44 = uVar44 ^ uVar28 + uVar51;
            uVar41 = uVar32 >> 0x10 | uVar32 << 0x10;
            uVar65 = uVar49 >> 0x10 | uVar49 << 0x10;
            uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
            uStack_328 = uVar43 + uStack_328;
            iVar39 = iVar39 + -1;
            uVar30 = uVar41 + uVar30;
            uVar33 = uVar65 + uVar33;
            uVar19 = uStack_328 ^ uVar66;
            uVar59 = uVar44 + uVar59;
            uVar32 = uVar30 ^ uVar57;
            uVar49 = uVar33 ^ uVar55;
            uVar34 = uVar19 >> 0x14 | uVar19 << 0xc;
            uVar19 = uVar59 ^ uVar51;
            uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
            uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
            uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
            uVar64 = uVar34 + uVar64 + uVar66;
            uVar54 = uVar32 + uVar54 + uVar57;
            uVar27 = uVar49 + uVar27 + uVar55;
            uVar28 = uVar19 + uVar28 + uVar51;
            uVar43 = uVar64 ^ uVar43;
            uVar41 = uVar54 ^ uVar41;
            uVar65 = uVar27 ^ uVar65;
            uVar43 = uVar43 >> 0x18 | uVar43 << 8;
            uVar44 = uVar28 ^ uVar44;
            uVar41 = uVar41 >> 0x18 | uVar41 << 8;
            uVar65 = uVar65 >> 0x18 | uVar65 << 8;
            uVar44 = uVar44 >> 0x18 | uVar44 << 8;
            uStack_328 = uVar43 + uStack_328;
            uVar30 = uVar41 + uVar30;
            uVar33 = uVar65 + uVar33;
            uVar34 = uStack_328 ^ uVar34;
            uVar59 = uVar44 + uVar59;
            uVar32 = uVar30 ^ uVar32;
            uVar49 = uVar33 ^ uVar49;
            uVar19 = uVar59 ^ uVar19;
            uVar32 = uVar32 >> 0x19 | uVar32 << 7;
            uVar49 = uVar49 >> 0x19 | uVar49 << 7;
            uVar19 = uVar19 >> 0x19 | uVar19 << 7;
            uVar34 = uVar34 >> 0x19 | uVar34 << 7;
            uVar64 = uVar32 + uVar64;
            uVar54 = uVar49 + uVar54;
            uVar27 = uVar19 + uVar27;
            uVar28 = uVar28 + uVar34;
            uVar44 = uVar44 ^ uVar64;
            uVar43 = uVar54 ^ uVar43;
            uVar41 = uVar27 ^ uVar41;
            uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
            uVar65 = uVar28 ^ uVar65;
            uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
            uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
            uVar65 = uVar65 >> 0x10 | uVar65 << 0x10;
            uVar33 = uVar44 + uVar33;
            uVar59 = uVar43 + uVar59;
            uStack_328 = uVar41 + uStack_328;
            uVar32 = uVar33 ^ uVar32;
            uVar49 = uVar59 ^ uVar49;
            uVar19 = uStack_328 ^ uVar19;
            uVar30 = uVar65 + uVar30;
            uVar50 = uVar32 >> 0x14 | uVar32 << 0xc;
            uVar34 = uVar30 ^ uVar34;
            uVar48 = uVar49 >> 0x14 | uVar49 << 0xc;
            uVar45 = uVar19 >> 0x14 | uVar19 << 0xc;
            uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
            uVar64 = uVar50 + uVar64;
            uVar54 = uVar48 + uVar54;
            uVar27 = uVar45 + uVar27;
            uVar28 = uVar34 + uVar28;
            uVar44 = uVar64 ^ uVar44;
            uVar43 = uVar54 ^ uVar43;
            uVar41 = uVar27 ^ uVar41;
            uVar44 = uVar44 >> 0x18 | uVar44 << 8;
            uVar65 = uVar28 ^ uVar65;
            uVar19 = uVar43 >> 0x18 | uVar43 << 8;
            uVar32 = uVar41 >> 0x18 | uVar41 << 8;
            uVar49 = uVar65 >> 0x18 | uVar65 << 8;
            uVar33 = uVar44 + uVar33;
            uVar59 = uVar19 + uVar59;
            uStack_328 = uVar32 + uStack_328;
            uVar50 = uVar33 ^ uVar50;
            uVar30 = uVar49 + uVar30;
            uVar48 = uVar59 ^ uVar48;
            uVar45 = uStack_328 ^ uVar45;
            uVar57 = uVar50 >> 0x19 | uVar50 << 7;
            uVar34 = uVar30 ^ uVar34;
            uVar55 = uVar48 >> 0x19 | uVar48 << 7;
            uVar51 = uVar45 >> 0x19 | uVar45 << 7;
            uVar66 = uVar34 >> 0x19 | uVar34 << 7;
          } while (iVar39 != 0);
          iVar39 = uVar54 + 0x3320646e;
          iVar2 = uVar30 + 0x7b03ee4a;
          iVar3 = uVar57 + 0x4bee3988;
          iVar4 = uVar59 + 0xf4dac623;
          iVar5 = uVar28 + 0x6b206574;
          iVar6 = uVar51 + 0x93ad20e9;
          uStack_210 = CONCAT17((char)((uint)iVar2 >> 0x18),
                                CONCAT16((char)((uint)iVar2 >> 0x10),
                                         CONCAT15((char)((uint)iVar2 >> 8),
                                                  CONCAT14((char)iVar2,uStack_328 + 0xc25665ba)))) ^
                       0x60f0f2e39ca55b2c;
          uStack_200 = CONCAT22(0x94,(ushort)(byte)((byte)uVar43 ^ 1) << 8);
          uStack_208 = CONCAT17((char)((uint)iVar4 >> 0x18),
                                CONCAT16((char)((uint)iVar4 >> 0x10),
                                         CONCAT15((char)((uint)iVar4 >> 8),
                                                  CONCAT14((char)iVar4,uVar33 + 0x754a8186)))) ^
                       0xd06c7238c1faf513;
          uStack_200 = (uint3)(CONCAT12((char)(uVar43 >> 8),
                                        (short)CONCAT31(uStack_200._1_3_,(char)(uVar43 >> 0x18))) ^
                              0x940000) ^ 0xab;
          uStack_228 = CONCAT17((char)((uint)iVar5 >> 0x18),
                                CONCAT16((char)((uint)iVar5 >> 0x10),
                                         CONCAT15((char)((uint)iVar5 >> 8),
                                                  CONCAT14((char)iVar5,uVar27 + 0x79622d32)))) ^
                       0x98ec3afb8703dfa5;
          uStack_230 = CONCAT17((char)((uint)iVar39 >> 0x18),
                                CONCAT16((char)((uint)iVar39 >> 0x10),
                                         CONCAT15((char)((uint)iVar39 >> 8),
                                                  CONCAT14((char)iVar39,uVar64 + 0x61707865)))) ^
                       0x7146e315b7554973;
          uStack_218 = CONCAT17((char)((uint)iVar6 >> 0x18),
                                CONCAT16((char)((uint)iVar6 >> 0x10),
                                         CONCAT15((char)((uint)iVar6 >> 8),
                                                  CONCAT14((char)iVar6,uVar55 + 0x1238e50e)))) ^
                       0xc6f2f7cb598d826b;
          uStack_220 = CONCAT17((char)((uint)iVar3 >> 0x18),
                                CONCAT16((char)((uint)iVar3 >> 0x10),
                                         CONCAT15((char)((uint)iVar3 >> 8),
                                                  CONCAT14((char)iVar3,uVar66 + 0xbbe22926)))) ^
                       0x364656a91bc97866;
          sVar58 = strlen((char *)&uStack_230);
          if (sVar58 < 0xfffffffffffffff8) {
            if (sVar58 < 0x17) {
              pvVar52 = (void *)((ulong)&uStack_2e8 | 1);
              uStack_2e8 = CONCAT71(uStack_2e8._1_7_,(char)((int)sVar58 << 1));
              if (sVar58 != 0) goto LAB_00550674;
            }
            else {
              uVar23 = 0x19;
              if ((sVar58 | 7) != 0x17) {
                uVar23 = (sVar58 | 7) + 1;
              }
              pvVar52 = (void *)FUN_00860984(uVar23);
              uStack_2e8 = uVar23 | 1;
              sStack_2e0 = sVar58;
              pvStack_2d8 = pvVar52;
LAB_00550674:
              memcpy(pvVar52,&uStack_230,sVar58);
            }
            *(undefined1 *)((long)pvVar52 + sVar58) = 0;
            FUN_0053085c(uVar25,&uStack_2e8,uVar53,param_4,0xffffffff);
            if ((uStack_2e8 & 1) != 0) {
              pvVar52 = pvStack_2d8;
              goto LAB_0055073c;
            }
            goto LAB_00550744;
          }
          goto LAB_0055086c;
        }
        if (puStack_2b8 <= puStack_2c0) {
          sVar58 = (long)puStack_2c0 - (long)puStack_2c8;
          uVar37 = ((long)sVar58 >> 2) + 1;
          if (uVar37 >> 0x3e == 0) {
            uVar38 = (long)puStack_2b8 - (long)puStack_2c8 >> 1;
            if (uVar38 <= uVar37) {
              uVar38 = uVar37;
            }
            if (0x7ffffffffffffffb < (ulong)((long)puStack_2b8 - (long)puStack_2c8)) {
              uVar38 = 0x3fffffffffffffff;
            }
            if (uVar38 >> 0x3e == 0) {
              lVar24 = FUN_00860984(uVar38 << 2);
              puVar63 = (undefined4 *)(lVar24 + uVar38 * 4);
              puVar7 = (undefined4 *)(lVar24 + sVar58);
              __dest_00 = puVar7 + -((long)sVar58 >> 2);
              puVar61 = puVar7 + 1;
              *puVar7 = (int)uStack_358;
              memcpy(__dest_00,puVar8,sVar58);
              puStack_2c8 = __dest_00;
              puStack_2b8 = puVar63;
              if (puVar8 != (undefined4 *)0x0) {
                free(puVar8);
              }
              goto LAB_0054fb54;
            }
            goto LAB_005507e8;
          }
          goto LAB_00550800;
        }
        puVar61 = puStack_2c0 + 1;
        *puStack_2c0 = (int)uStack_358;
LAB_0054fb54:
        bVar18 = uVar23 != uVar42;
        uVar23 = uVar23 + 1;
        puStack_2c0 = puVar61;
      } while (bVar18);
      plStack_378 = (long *)(param_3 + 0xd0);
      pvVar52 = (void *)*plStack_378;
      if (uVar36 <= (ulong)(*(long *)(param_3 + 0xe0) - (long)pvVar52)) goto joined_r0x005506cc;
      if (uVar56 >> 0x3e == 0) goto LAB_00550210;
      goto LAB_005508a4;
    }
    puStack_2c8 = (undefined4 *)0x0;
    puStack_2c0 = (undefined4 *)0x0;
    pvVar52 = *(void **)(param_3 + 0xd0);
    puStack_2b8 = (undefined4 *)0x0;
    if ((ulong)(*(long *)(param_3 + 0xe0) - (long)pvVar52) < uVar36) {
LAB_00550210:
      lVar62 = *(long *)(param_3 + 0xd8);
      pvVar20 = (void *)FUN_00860984(lVar10 - lVar9);
      sVar58 = lVar62 - (long)pvVar52;
      memcpy(pvVar20,pvVar52,sVar58);
      *(ulong *)(param_3 + 0xe0) = (long)pvVar20 + uVar36;
      *(void **)(param_3 + 0xd0) = pvVar20;
      *(size_t *)(param_3 + 0xd8) = (long)pvVar20 + sVar58;
      if (pvVar52 != (void *)0x0) {
        free(pvVar52);
      }
joined_r0x005506cc:
      if (lVar10 != lVar9) {
        uVar36 = (ulong)abStack_268[0];
        uVar23 = 0;
        do {
          plStack_378 = (long *)(param_3 + 0xd0);
          uVar27 = 0x79622d32;
          uVar28 = 0x6b206574;
          if ((ulong)(byte)pcStack_2b0[uVar23] + (long)(int)puStack_2c8[uVar23 >> (uVar36 & 0x3f)]
              >> 0x1f != 0) {
            uVar19 = 0;
            uVar44 = 0x7d;
            uVar49 = 0xc37d02d0;
            uVar32 = 0xa9219bd1;
            iVar39 = 10;
            do {
              uVar19 = uVar19 ^ uVar64 + uVar66;
              uVar32 = uVar32 ^ uVar54 + uVar57;
              uVar49 = uVar49 ^ uVar27 + uVar55;
              uVar43 = uVar19 >> 0x10 | uVar19 << 0x10;
              uVar44 = uVar44 ^ uVar28 + uVar51;
              uVar41 = uVar32 >> 0x10 | uVar32 << 0x10;
              uVar34 = uVar49 >> 0x10 | uVar49 << 0x10;
              uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
              uVar65 = uVar43 + uVar65;
              iVar39 = iVar39 + -1;
              uVar30 = uVar41 + uVar30;
              uVar33 = uVar34 + uVar33;
              uVar19 = uVar65 ^ uVar66;
              uVar59 = uVar44 + uVar59;
              uVar32 = uVar30 ^ uVar57;
              uVar49 = uVar33 ^ uVar55;
              uVar50 = uVar19 >> 0x14 | uVar19 << 0xc;
              uVar19 = uVar59 ^ uVar51;
              uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
              uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
              uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
              uVar64 = uVar50 + uVar64 + uVar66;
              uVar54 = uVar32 + uVar54 + uVar57;
              uVar27 = uVar49 + uVar27 + uVar55;
              uVar28 = uVar19 + uVar28 + uVar51;
              uVar43 = uVar64 ^ uVar43;
              uVar41 = uVar54 ^ uVar41;
              uVar34 = uVar27 ^ uVar34;
              uVar43 = uVar43 >> 0x18 | uVar43 << 8;
              uVar44 = uVar28 ^ uVar44;
              uVar41 = uVar41 >> 0x18 | uVar41 << 8;
              uVar34 = uVar34 >> 0x18 | uVar34 << 8;
              uVar44 = uVar44 >> 0x18 | uVar44 << 8;
              uVar65 = uVar43 + uVar65;
              uVar30 = uVar41 + uVar30;
              uVar33 = uVar34 + uVar33;
              uVar50 = uVar65 ^ uVar50;
              uVar59 = uVar44 + uVar59;
              uVar32 = uVar30 ^ uVar32;
              uVar49 = uVar33 ^ uVar49;
              uVar19 = uVar59 ^ uVar19;
              uVar32 = uVar32 >> 0x19 | uVar32 << 7;
              uVar49 = uVar49 >> 0x19 | uVar49 << 7;
              uVar19 = uVar19 >> 0x19 | uVar19 << 7;
              uVar50 = uVar50 >> 0x19 | uVar50 << 7;
              uVar64 = uVar32 + uVar64;
              uVar54 = uVar49 + uVar54;
              uVar27 = uVar19 + uVar27;
              uVar28 = uVar28 + uVar50;
              uVar44 = uVar44 ^ uVar64;
              uVar43 = uVar54 ^ uVar43;
              uVar41 = uVar27 ^ uVar41;
              uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
              uVar34 = uVar28 ^ uVar34;
              uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
              uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
              uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
              uVar33 = uVar44 + uVar33;
              uVar59 = uVar43 + uVar59;
              uVar65 = uVar41 + uVar65;
              uVar32 = uVar33 ^ uVar32;
              uVar49 = uVar59 ^ uVar49;
              uVar19 = uVar65 ^ uVar19;
              uVar30 = uVar34 + uVar30;
              uVar48 = uVar32 >> 0x14 | uVar32 << 0xc;
              uVar50 = uVar30 ^ uVar50;
              uVar45 = uVar49 >> 0x14 | uVar49 << 0xc;
              uVar26 = uVar19 >> 0x14 | uVar19 << 0xc;
              uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
              uVar64 = uVar48 + uVar64;
              uVar54 = uVar45 + uVar54;
              uVar27 = uVar26 + uVar27;
              uVar28 = uVar50 + uVar28;
              uVar44 = uVar64 ^ uVar44;
              uVar43 = uVar54 ^ uVar43;
              uVar41 = uVar27 ^ uVar41;
              uVar44 = uVar44 >> 0x18 | uVar44 << 8;
              uVar34 = uVar28 ^ uVar34;
              uVar19 = uVar43 >> 0x18 | uVar43 << 8;
              uVar32 = uVar41 >> 0x18 | uVar41 << 8;
              uVar49 = uVar34 >> 0x18 | uVar34 << 8;
              uVar33 = uVar44 + uVar33;
              uVar59 = uVar19 + uVar59;
              uVar65 = uVar32 + uVar65;
              uVar48 = uVar33 ^ uVar48;
              uVar30 = uVar49 + uVar30;
              uVar45 = uVar59 ^ uVar45;
              uVar26 = uVar65 ^ uVar26;
              uVar57 = uVar48 >> 0x19 | uVar48 << 7;
              uVar50 = uVar30 ^ uVar50;
              uVar55 = uVar45 >> 0x19 | uVar45 << 7;
              uVar51 = uVar26 >> 0x19 | uVar26 << 7;
              uVar66 = uVar50 >> 0x19 | uVar50 << 7;
            } while (iVar39 != 0);
            iVar39 = uVar54 + 0x3320646e;
            iVar2 = uVar57 + 0x4bee3988;
            iVar3 = uVar28 + 0x6b206574;
            iVar4 = uVar51 + 0x93ad20e9;
            uStack_240 = (uint3)((int3)uVar65 + 0x5665baU ^ 0x32) ^ 0x3e8c00;
            uStack_258 = CONCAT17((char)((uint)iVar3 >> 0x18),
                                  CONCAT16((char)((uint)iVar3 >> 0x10),
                                           CONCAT15((char)((uint)iVar3 >> 8),
                                                    CONCAT14((char)iVar3,uVar27 + 0x79622d32)))) ^
                         0x7ccc9bce7cd7975;
            uStack_260 = CONCAT17((char)((uint)iVar39 >> 0x18),
                                  CONCAT16((char)((uint)iVar39 >> 0x10),
                                           CONCAT15((char)((uint)iVar39 >> 8),
                                                    CONCAT14((char)iVar39,uVar64 + 0x61707865)))) ^
                         0xcfd5bc8cd1835a89;
            uStack_248 = CONCAT17((char)((uint)iVar4 >> 0x18),
                                  CONCAT16((char)((uint)iVar4 >> 0x10),
                                           CONCAT15((char)((uint)iVar4 >> 8),
                                                    CONCAT14((char)iVar4,uVar55 + 0x1238e50e)))) ^
                         0xbee361d2741153c;
            uStack_250 = CONCAT17((char)((uint)iVar2 >> 0x18),
                                  CONCAT16((char)((uint)iVar2 >> 0x10),
                                           CONCAT15((char)((uint)iVar2 >> 8),
                                                    CONCAT14((char)iVar2,uVar66 + 0xbbe22926)))) ^
                         0x88c74c5f063e3809;
            sVar58 = strlen((char *)&uStack_260);
            if (0xfffffffffffffff7 < sVar58) goto LAB_00550888;
            if (sVar58 < 0x17) {
              pvVar52 = (void *)((ulong)&uStack_300 | 1);
              uStack_300 = CONCAT71(uStack_300._1_7_,(char)((int)sVar58 << 1));
              if (sVar58 != 0) goto LAB_00550700;
            }
            else {
              uVar36 = 0x19;
              if ((sVar58 | 7) != 0x17) {
                uVar36 = (sVar58 | 7) + 1;
              }
              pvVar52 = (void *)FUN_00860984(uVar36);
              uStack_300 = uVar36 | 1;
              sStack_2f8 = sVar58;
              pvStack_2f0 = pvVar52;
LAB_00550700:
              memcpy(pvVar52,&uStack_260,sVar58);
            }
            *(undefined1 *)((long)pvVar52 + sVar58) = 0;
            FUN_0053085c(uVar25,&uStack_300,uVar40,param_4,uVar23 & 0xffffffff);
            if ((uStack_300 & 1) != 0) {
              pvVar52 = pvStack_2f0;
LAB_0055073c:
              free(pvVar52);
            }
LAB_00550744:
            puVar21 = (undefined8 *)0x0;
            goto LAB_00550748;
          }
          puVar8 = *(undefined4 **)(param_3 + 0xd8);
          uVar46 = (undefined4)
                   ((ulong)(byte)pcStack_2b0[uVar23] +
                   (long)(int)puStack_2c8[uVar23 >> (uVar36 & 0x3f)]);
          if (*(undefined4 **)(param_3 + 0xe0) <= puVar8) {
            pvVar52 = (void *)*plStack_378;
            sVar58 = (long)puVar8 - (long)pvVar52;
            uVar42 = ((long)sVar58 >> 2) + 1;
            if (uVar42 >> 0x3e == 0) {
              uVar38 = (long)*(undefined4 **)(param_3 + 0xe0) - (long)pvVar52;
              uVar37 = (long)uVar38 >> 1;
              if (uVar37 <= uVar42) {
                uVar37 = uVar42;
              }
              if (0x7ffffffffffffffb < uVar38) {
                uVar37 = 0x3fffffffffffffff;
              }
              if (uVar37 >> 0x3e == 0) {
                lVar62 = FUN_00860984(uVar37 << 2);
                puVar8 = (undefined4 *)(lVar62 + sVar58);
                puVar63 = puVar8 + 1;
                *puVar8 = uVar46;
                memcpy(puVar8 + -((long)sVar58 >> 2),pvVar52,sVar58);
                *(undefined4 **)(param_3 + 0xd0) = puVar8 + -((long)sVar58 >> 2);
                *(undefined4 **)(param_3 + 0xd8) = puVar63;
                *(ulong *)(param_3 + 0xe0) = lVar62 + uVar37 * 4;
                if (pvVar52 != (void *)0x0) {
                  free(pvVar52);
                }
                goto LAB_0055029c;
              }
              goto LAB_00550838;
            }
            goto LAB_0055081c;
          }
          puVar63 = puVar8 + 1;
          *puVar8 = uVar46;
LAB_0055029c:
          uVar23 = uVar23 + 1;
          *(undefined4 **)(param_3 + 0xd8) = puVar63;
        } while (uVar56 != uVar23);
      }
    }
    puVar21 = (undefined8 *)0x1;
LAB_00550748:
    if (puStack_2c8 != (undefined4 *)0x0) {
      puStack_2c0 = puStack_2c8;
      free(puStack_2c8);
    }
LAB_0055076c:
    if (pcStack_2b0 != (char *)0x0) {
      pcStack_2a8 = pcStack_2b0;
      free(pcStack_2b0);
    }
  }
  if (*(long *)(lVar35 + 0x28) == lStack_118) {
    return puVar21;
  }
LAB_005509b0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

