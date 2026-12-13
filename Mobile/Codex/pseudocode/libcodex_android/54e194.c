// function: FUN_0054e194
// address: 0x54e194
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0054e194(undefined8 *param_1,undefined4 *param_2,long param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  uint5 uVar18;
  char *__src;
  bool bVar19;
  uint uVar20;
  long lVar21;
  undefined8 *puVar22;
  undefined8 *extraout_x0;
  ulong uVar23;
  char *__dest;
  long lVar24;
  undefined4 *__dest_00;
  void *__dest_01;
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
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  int iVar38;
  undefined8 uVar39;
  uint uVar40;
  ulong uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  undefined4 uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  undefined8 uVar51;
  uint uVar52;
  void *pvVar53;
  uint uVar54;
  ulong uVar55;
  uint uVar56;
  size_t sVar57;
  uint uVar58;
  char *pcVar59;
  undefined4 *puVar60;
  long lVar61;
  uint uVar62;
  uint uVar63;
  uint uVar64;
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  long *plStack_328;
  ulong uStack_308;
  uint uStack_2d8;
  ulong uStack_2b0;
  size_t sStack_2a8;
  void *pvStack_2a0;
  ulong uStack_298;
  size_t sStack_290;
  void *pvStack_288;
  int iStack_27c;
  undefined4 *puStack_278;
  undefined4 *puStack_270;
  undefined4 *puStack_268;
  char *pcStack_260;
  char *pcStack_258;
  char *pcStack_250;
  ulong uStack_248;
  size_t sStack_240;
  void *pvStack_238;
  ulong uStack_230;
  size_t sStack_228;
  void *pvStack_220;
  byte abStack_218 [8];
  ulong uStack_210;
  ulong uStack_208;
  ulong uStack_200;
  ulong uStack_1f8;
  uint uStack_1f0;
  ulong uStack_1e0;
  ulong uStack_1d8;
  ulong uStack_1d0;
  ulong uStack_1c8;
  ulong uStack_1c0;
  ulong uStack_1b8;
  undefined4 uStack_1b0;
  ulong uStack_1a0;
  ulong uStack_198;
  uint uStack_190;
  ulong uStack_180;
  ulong uStack_178;
  ushort uStack_170;
  ulong uStack_160;
  ulong uStack_158;
  ulong uStack_150;
  ulong uStack_148;
  ulong uStack_140;
  uint5 uStack_138;
  uint3 uStack_133;
  uint uStack_130;
  undefined1 uStack_12c;
  ulong uStack_120;
  ulong uStack_118;
  ulong uStack_110;
  ulong uStack_108;
  ulong uStack_100;
  uint7 uStack_f8;
  byte bStack_f1;
  uint uStack_f0;
  byte bStack_ec;
  byte bStack_eb;
  undefined1 uStack_ea;
  ulong uStack_e0;
  uint5 uStack_d8;
  uint3 uStack_d3;
  uint uStack_d0;
  undefined1 uStack_cc;
  long lStack_c8;
  undefined1 *puStack_b0;
  code *pcStack_a8;
  
  puVar9 = (undefined4 *)param_1[1];
  if (puVar9 < (undefined4 *)param_1[2]) {
    puVar60 = puVar9 + 1;
    *puVar9 = *param_2;
    puVar22 = param_1;
LAB_0054e254:
    param_1[1] = puVar60;
    return puVar22;
  }
  pvVar53 = (void *)*param_1;
  sVar57 = (long)puVar9 - (long)pvVar53;
  uVar23 = ((long)sVar57 >> 2) + 1;
  if (uVar23 >> 0x3e == 0) {
    uVar55 = (long)param_1[2] - (long)pvVar53;
    uVar35 = (long)uVar55 >> 1;
    if (uVar35 <= uVar23) {
      uVar35 = uVar23;
    }
    if (0x7ffffffffffffffb < uVar55) {
      uVar35 = 0x3fffffffffffffff;
    }
    if (uVar35 >> 0x3e == 0) {
      lVar21 = FUN_00860984(uVar35 * 4);
      puVar9 = (undefined4 *)(lVar21 + sVar57);
      puVar60 = puVar9 + 1;
      *puVar9 = *param_2;
      puVar22 = memcpy(puVar9 + -((long)sVar57 >> 2),pvVar53,sVar57);
      *param_1 = puVar9 + -((long)sVar57 >> 2);
      param_1[1] = puVar60;
      param_1[2] = lVar21 + uVar35 * 4;
      if (pvVar53 != (void *)0x0) {
        free(pvVar53);
        puVar22 = extraout_x0;
      }
      goto LAB_0054e254;
    }
  }
  else {
    FUN_00306218(param_1);
  }
  auVar67 = FUN_00266a44();
  lVar61 = auVar67._8_8_;
  uVar25 = auVar67._0_8_;
  pcStack_a8 = FUN_0054e27c;
  lVar21 = tpidr_el0;
  lStack_c8 = *(long *)(lVar21 + 0x28);
  uVar64 = 0xbbe22926;
  uVar56 = 0x4bee3988;
  uVar54 = 0x1238e50e;
  uVar50 = 0x93ad20e9;
  uVar63 = 0xc25665ba;
  uVar30 = 0x7b03ee4a;
  uVar33 = 0x754a8186;
  plStack_328 = (long *)0x754a8186;
  uVar58 = 0xf4dac623;
  uVar39 = *(undefined8 *)(lVar61 + 0x10);
  uVar34 = 0;
  uVar62 = 0x61707865;
  uVar52 = 0x3320646e;
  uStack_cc = 0;
  uVar44 = 0x77;
  uVar47 = 0x7d413d2e;
  uVar49 = 0xaa5bc376;
  iVar38 = 10;
  uVar48 = 0x61707865;
  uVar43 = 0x3320646e;
  uVar42 = 0x79622d32;
  uVar40 = 0x6b206574;
  abStack_218[0] = 0;
  uVar32 = uVar30;
  uVar27 = uVar33;
  uVar28 = uVar58;
  uVar20 = uVar63;
  uVar46 = uVar64;
  uVar26 = uVar56;
  uVar29 = uVar54;
  uVar31 = uVar50;
  do {
    uVar34 = uVar34 ^ uVar48 + uVar46;
    uVar49 = uVar49 ^ uVar43 + uVar26;
    uVar47 = uVar47 ^ uVar42 + uVar29;
    uVar12 = uVar34 >> 0x10 | uVar34 << 0x10;
    uVar44 = uVar44 ^ uVar40 + uVar31;
    uVar13 = uVar49 >> 0x10 | uVar49 << 0x10;
    uVar14 = uVar47 >> 0x10 | uVar47 << 0x10;
    uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
    uVar20 = uVar12 + uVar20;
    iVar38 = iVar38 + -1;
    uVar32 = uVar13 + uVar32;
    uVar27 = uVar14 + uVar27;
    uVar34 = uVar20 ^ uVar46;
    uVar49 = uVar32 ^ uVar26;
    uVar47 = uVar27 ^ uVar29;
    uVar28 = uVar44 + uVar28;
    uVar15 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
    uVar34 = uVar28 ^ uVar31;
    uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
    uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar48 = uVar15 + uVar48 + uVar46;
    uVar43 = uVar49 + uVar43 + uVar26;
    uVar42 = uVar47 + uVar42 + uVar29;
    uVar40 = uVar34 + uVar40 + uVar31;
    uVar12 = uVar48 ^ uVar12;
    uVar13 = uVar43 ^ uVar13;
    uVar14 = uVar42 ^ uVar14;
    uVar26 = uVar12 >> 0x18 | uVar12 << 8;
    uVar44 = uVar40 ^ uVar44;
    uVar29 = uVar13 >> 0x18 | uVar13 << 8;
    uVar31 = uVar14 >> 0x18 | uVar14 << 8;
    uVar44 = uVar44 >> 0x18 | uVar44 << 8;
    uVar20 = uVar26 + uVar20;
    uVar32 = uVar29 + uVar32;
    uVar27 = uVar31 + uVar27;
    uVar15 = uVar20 ^ uVar15;
    uVar49 = uVar32 ^ uVar49;
    uVar47 = uVar27 ^ uVar47;
    uVar28 = uVar44 + uVar28;
    uVar49 = uVar49 >> 0x19 | uVar49 << 7;
    uVar47 = uVar47 >> 0x19 | uVar47 << 7;
    uVar34 = uVar28 ^ uVar34;
    uVar46 = uVar15 >> 0x19 | uVar15 << 7;
    uVar34 = uVar34 >> 0x19 | uVar34 << 7;
    uVar48 = uVar49 + uVar48;
    uVar43 = uVar47 + uVar43;
    uVar42 = uVar34 + uVar42;
    uVar40 = uVar40 + uVar46;
    uVar44 = uVar44 ^ uVar48;
    uVar26 = uVar43 ^ uVar26;
    uVar29 = uVar42 ^ uVar29;
    uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
    uVar31 = uVar40 ^ uVar31;
    uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
    uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
    uVar27 = uVar44 + uVar27;
    uVar28 = uVar26 + uVar28;
    uVar20 = uVar29 + uVar20;
    uVar49 = uVar27 ^ uVar49;
    uVar47 = uVar28 ^ uVar47;
    uVar32 = uVar31 + uVar32;
    uVar34 = uVar20 ^ uVar34;
    uVar12 = uVar49 >> 0x14 | uVar49 << 0xc;
    uVar46 = uVar32 ^ uVar46;
    uVar13 = uVar47 >> 0x14 | uVar47 << 0xc;
    uVar14 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
    uVar48 = uVar12 + uVar48;
    uVar43 = uVar13 + uVar43;
    uVar42 = uVar14 + uVar42;
    uVar40 = uVar46 + uVar40;
    uVar44 = uVar48 ^ uVar44;
    uVar26 = uVar43 ^ uVar26;
    uVar29 = uVar42 ^ uVar29;
    uVar44 = uVar44 >> 0x18 | uVar44 << 8;
    uVar31 = uVar40 ^ uVar31;
    uVar34 = uVar26 >> 0x18 | uVar26 << 8;
    uVar49 = uVar29 >> 0x18 | uVar29 << 8;
    uVar47 = uVar31 >> 0x18 | uVar31 << 8;
    uVar27 = uVar44 + uVar27;
    uVar28 = uVar34 + uVar28;
    uVar20 = uVar49 + uVar20;
    uVar12 = uVar27 ^ uVar12;
    uVar32 = uVar47 + uVar32;
    uVar13 = uVar28 ^ uVar13;
    uVar14 = uVar20 ^ uVar14;
    uVar26 = uVar12 >> 0x19 | uVar12 << 7;
    uVar46 = uVar32 ^ uVar46;
    uVar29 = uVar13 >> 0x19 | uVar13 << 7;
    uVar31 = uVar14 >> 0x19 | uVar14 << 7;
    uVar46 = uVar46 >> 0x19 | uVar46 << 7;
  } while (iVar38 != 0);
  iVar38 = uVar46 + 0xbbe22926;
  auVar67._4_4_ = iVar38;
  auVar67._0_4_ = iVar38;
  auVar67._8_4_ = iVar38;
  auVar67._12_4_ = iVar38;
  iVar2 = uVar43 + 0x3320646e;
  auVar67 = NEON_ushl(auVar67,ZEXT816(0xffffffe8fffffff0),4);
  iVar3 = uVar40 + 0x6b206574;
  uStack_d0 = CONCAT13(auVar67[4],CONCAT12(auVar67[0],(short)iVar38)) ^ 0x95422eda;
  uStack_e0 = CONCAT17((char)((uint)iVar2 >> 0x18),
                       CONCAT16((char)((uint)iVar2 >> 0x10),
                                CONCAT15((char)((uint)iVar2 >> 8),
                                         CONCAT14((char)iVar2,uVar48 + 0x61707865)))) ^
              0xba7275d16008d3a3;
  uVar18 = CONCAT14((char)iVar3,uVar42 + 0x79622d32);
  uStack_d8 = uVar18 ^ 0x58575e0bc1;
  uStack_d3 = (uint3)(CONCAT17((char)((uint)iVar3 >> 0x18),
                               CONCAT16((char)((uint)iVar3 >> 0x10),
                                        CONCAT15((char)((uint)iVar3 >> 8),uVar18))) >> 0x28) ^
              0x3c0c6f;
  puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
  uVar23 = FUN_00530984(uVar25,lVar61,abStack_218,&uStack_e0,param_4,0xffffffff);
  if ((uVar23 & 1) == 0) {
LAB_0054f700:
    puVar22 = (undefined8 *)0x0;
  }
  else {
    uStack_2d8 = 0xc25665ba;
    if (0x18 < (ulong)abStack_218[0]) {
      uVar20 = 0;
      uStack_ea = 0;
      uVar43 = 0x78;
      uVar48 = 0x9ea96ba4;
      iVar38 = 10;
      uVar32 = 0x6dbcd8b8;
      uVar28 = 0x6b206574;
      uVar27 = 0x79622d32;
      do {
        uVar20 = uVar20 ^ uVar62 + uVar64;
        uVar32 = uVar32 ^ uVar52 + uVar56;
        uVar48 = uVar48 ^ uVar27 + uVar54;
        uVar42 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar43 = uVar43 ^ uVar28 + uVar50;
        uVar40 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar63 = uVar48 >> 0x10 | uVar48 << 0x10;
        uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
        uStack_2d8 = uVar42 + uStack_2d8;
        iVar38 = iVar38 + -1;
        uVar30 = uVar40 + uVar30;
        uVar33 = uVar63 + uVar33;
        uVar20 = uStack_2d8 ^ uVar64;
        uVar58 = uVar43 + uVar58;
        uVar32 = uVar30 ^ uVar56;
        uVar48 = uVar33 ^ uVar54;
        uVar34 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar20 = uVar58 ^ uVar50;
        uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar62 = uVar34 + uVar62 + uVar64;
        uVar52 = uVar32 + uVar52 + uVar56;
        uVar27 = uVar48 + uVar27 + uVar54;
        uVar28 = uVar20 + uVar28 + uVar50;
        uVar42 = uVar62 ^ uVar42;
        uVar40 = uVar52 ^ uVar40;
        uVar63 = uVar27 ^ uVar63;
        uVar42 = uVar42 >> 0x18 | uVar42 << 8;
        uVar43 = uVar28 ^ uVar43;
        uVar40 = uVar40 >> 0x18 | uVar40 << 8;
        uVar63 = uVar63 >> 0x18 | uVar63 << 8;
        uVar43 = uVar43 >> 0x18 | uVar43 << 8;
        uStack_2d8 = uVar42 + uStack_2d8;
        uVar30 = uVar40 + uVar30;
        uVar33 = uVar63 + uVar33;
        uVar34 = uStack_2d8 ^ uVar34;
        uVar58 = uVar43 + uVar58;
        uVar32 = uVar30 ^ uVar32;
        uVar48 = uVar33 ^ uVar48;
        uVar20 = uVar58 ^ uVar20;
        uVar32 = uVar32 >> 0x19 | uVar32 << 7;
        uVar48 = uVar48 >> 0x19 | uVar48 << 7;
        uVar20 = uVar20 >> 0x19 | uVar20 << 7;
        uVar34 = uVar34 >> 0x19 | uVar34 << 7;
        uVar62 = uVar32 + uVar62;
        uVar52 = uVar48 + uVar52;
        uVar27 = uVar20 + uVar27;
        uVar28 = uVar28 + uVar34;
        uVar43 = uVar43 ^ uVar62;
        uVar42 = uVar52 ^ uVar42;
        uVar40 = uVar27 ^ uVar40;
        uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
        uVar63 = uVar28 ^ uVar63;
        uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
        uVar63 = uVar63 >> 0x10 | uVar63 << 0x10;
        uVar33 = uVar43 + uVar33;
        uVar58 = uVar42 + uVar58;
        uStack_2d8 = uVar40 + uStack_2d8;
        uVar32 = uVar33 ^ uVar32;
        uVar48 = uVar58 ^ uVar48;
        uVar20 = uStack_2d8 ^ uVar20;
        uVar30 = uVar63 + uVar30;
        uVar49 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar34 = uVar30 ^ uVar34;
        uVar47 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar44 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
        uVar62 = uVar49 + uVar62;
        uVar52 = uVar47 + uVar52;
        uVar27 = uVar44 + uVar27;
        uVar28 = uVar34 + uVar28;
        uVar43 = uVar62 ^ uVar43;
        uVar42 = uVar52 ^ uVar42;
        uVar40 = uVar27 ^ uVar40;
        uVar43 = uVar43 >> 0x18 | uVar43 << 8;
        uVar63 = uVar28 ^ uVar63;
        uVar20 = uVar42 >> 0x18 | uVar42 << 8;
        uVar32 = uVar40 >> 0x18 | uVar40 << 8;
        uVar48 = uVar63 >> 0x18 | uVar63 << 8;
        uVar33 = uVar43 + uVar33;
        uVar58 = uVar20 + uVar58;
        uStack_2d8 = uVar32 + uStack_2d8;
        uVar49 = uVar33 ^ uVar49;
        uVar30 = uVar48 + uVar30;
        uVar47 = uVar58 ^ uVar47;
        uVar44 = uStack_2d8 ^ uVar44;
        uVar56 = uVar49 >> 0x19 | uVar49 << 7;
        uVar34 = uVar30 ^ uVar34;
        uVar54 = uVar47 >> 0x19 | uVar47 << 7;
        uVar50 = uVar44 >> 0x19 | uVar44 << 7;
        uVar64 = uVar34 >> 0x19 | uVar34 << 7;
      } while (iVar38 != 0);
      iVar38 = uVar52 + 0x3320646e;
      iVar2 = uVar56 + 0x4bee3988;
      auVar65._4_4_ = uVar20;
      auVar65._0_4_ = uVar20;
      auVar65._8_4_ = uVar20;
      auVar65._12_4_ = uVar20;
      auVar16[8] = 0xf0;
      auVar16._0_8_ = 0xfffffff800000000;
      auVar16[9] = 0xff;
      auVar16[10] = 0xff;
      auVar16[0xb] = 0xff;
      auVar16[0xc] = 0xe8;
      auVar16[0xd] = 0xff;
      auVar16[0xe] = 0xff;
      auVar16[0xf] = 0xff;
      auVar67 = NEON_ushl(auVar65,auVar16,4);
      iVar3 = uVar30 + 0x7b03ee4a;
      iVar4 = uVar58 + 0xf4dac623;
      iVar5 = uVar28 + 0x6b206574;
      iVar6 = uVar50 + 0x93ad20e9;
      uStack_100 = CONCAT17((char)((uint)iVar3 >> 0x18),
                            CONCAT16((char)((uint)iVar3 >> 0x10),
                                     CONCAT15((char)((uint)iVar3 >> 8),
                                              CONCAT14((char)iVar3,uStack_2d8 + 0xc25665ba)))) ^
                   0xc6a23883001bc517;
      uStack_f8 = CONCAT16((char)((uint)iVar4 >> 0x10),
                           CONCAT15((char)((uint)iVar4 >> 8),
                                    CONCAT14((char)iVar4,uVar33 + 0x754a8186))) ^ 0xec36e6f2c381a;
      bStack_f1 = (byte)((uint)iVar4 >> 0x18) ^ 0x7a;
      bStack_ec = (byte)(uVar32 + 0xd8b8) ^ 0x8c;
      uStack_f0 = CONCAT13(auVar67[0xc],CONCAT12(auVar67[8],CONCAT11(auVar67[4],auVar67[0]))) ^
                  0xce2f248f;
      uStack_110 = CONCAT17((char)((uint)iVar2 >> 0x18),
                            CONCAT16((char)((uint)iVar2 >> 0x10),
                                     CONCAT15((char)((uint)iVar2 >> 8),
                                              CONCAT14((char)iVar2,uVar64 + 0xbbe22926)))) ^
                   0x410c70f5fd7eb86b;
      uStack_108 = CONCAT17((char)((uint)iVar6 >> 0x18),
                            CONCAT16((char)((uint)iVar6 >> 0x10),
                                     CONCAT15((char)((uint)iVar6 >> 8),
                                              CONCAT14((char)iVar6,uVar54 + 0x1238e50e)))) ^
                   0xd3b0b1f653833db3;
      bStack_eb = (byte)(uVar32 + 0xd8b8 >> 8) ^ 0xb6;
      uStack_118 = CONCAT17((char)((uint)iVar5 >> 0x18),
                            CONCAT16((char)((uint)iVar5 >> 0x10),
                                     CONCAT15((char)((uint)iVar5 >> 8),
                                              CONCAT14((char)iVar5,uVar27 + 0x79622d32)))) ^
                   0xcd8e241bad06a4fa;
      uStack_120 = CONCAT17((char)((uint)iVar38 >> 0x18),
                            CONCAT16((char)((uint)iVar38 >> 0x10),
                                     CONCAT15((char)((uint)iVar38 >> 8),
                                              CONCAT14((char)iVar38,uVar62 + 0x61707865)))) ^
                   0x51b1b7e094ba8a15;
      sVar57 = strlen((char *)&uStack_120);
      if (0xfffffffffffffff7 < sVar57) {
LAB_005507b0:
        if (*(long *)(lVar21 + 0x28) != lStack_c8) goto LAB_005509b0;
        FUN_001f3b50(&uStack_230);
LAB_005507cc:
        if (*(long *)(lVar21 + 0x28) != lStack_c8) goto LAB_005509b0;
        FUN_001f3b50(&uStack_248);
LAB_005507e8:
        if (*(long *)(lVar21 + 0x28) != lStack_c8) goto LAB_005509b0;
        FUN_00266a44();
LAB_00550800:
        if (*(long *)(lVar21 + 0x28) != lStack_c8) goto LAB_005509b0;
        FUN_00466110(&puStack_278);
LAB_0055081c:
        if (*(long *)(lVar21 + 0x28) != lStack_c8) goto LAB_005509b0;
        FUN_00306218(plStack_328);
LAB_00550838:
        if (*(long *)(lVar21 + 0x28) != lStack_c8) goto LAB_005509b0;
        FUN_00266a44();
LAB_00550850:
        if (*(long *)(lVar21 + 0x28) != lStack_c8) goto LAB_005509b0;
        FUN_0024ab84(&pcStack_260);
LAB_0055086c:
        if (*(long *)(lVar21 + 0x28) != lStack_c8) goto LAB_005509b0;
        FUN_001f3b50(&uStack_298);
LAB_00550888:
        if (*(long *)(lVar21 + 0x28) != lStack_c8) goto LAB_005509b0;
        FUN_001f3b50(&uStack_2b0);
LAB_005508a4:
        if (*(long *)(lVar21 + 0x28) == lStack_c8) {
          uVar25 = FUN_00306218(plStack_328);
          if ((uStack_2b0 & 1) != 0) {
            free(pvStack_2a0);
          }
          if (puStack_278 != (undefined4 *)0x0) {
            puStack_270 = puStack_278;
            free(puStack_278);
          }
          if (pcStack_260 != (char *)0x0) {
            pcStack_258 = pcStack_260;
            free(pcStack_260);
          }
          if (*(long *)(lVar21 + 0x28) == lStack_c8) {
            FUN_0085cbfc(uVar25);
          }
        }
        goto LAB_005509b0;
      }
      if (sVar57 < 0x17) {
        pvVar53 = (void *)((ulong)&uStack_230 | 1);
        uStack_230 = CONCAT71(uStack_230._1_7_,(char)((int)sVar57 << 1));
        if (sVar57 != 0) goto LAB_0054f654;
      }
      else {
        uVar23 = 0x19;
        if ((sVar57 | 7) != 0x17) {
          uVar23 = (sVar57 | 7) + 1;
        }
        pvVar53 = (void *)FUN_00860984(uVar23);
        uStack_230 = uVar23 | 1;
        sStack_228 = sVar57;
        pvStack_220 = pvVar53;
LAB_0054f654:
        memcpy(pvVar53,&uStack_120,sVar57);
      }
      *(undefined1 *)((long)pvVar53 + sVar57) = 0;
      FUN_0053085c(uVar25,&uStack_230,uVar39,param_4,0xffffffff);
      if ((uStack_230 & 1) != 0) {
        pvVar53 = pvStack_220;
        goto LAB_0054f6f8;
      }
      goto LAB_0054f700;
    }
    lVar10 = *(long *)(param_3 + 0x68);
    lVar11 = *(long *)(param_3 + 0x70);
    uVar28 = 0x6b206574;
    uVar27 = 0x79622d32;
    uVar35 = lVar11 - lVar10;
    uVar55 = lVar11 - lVar10 >> 2;
    uVar23 = 0;
    if (*(ulong *)(lVar61 + 0x10) <= *(ulong *)(lVar61 + 0x18)) {
      uVar23 = *(ulong *)(lVar61 + 0x18) - *(ulong *)(lVar61 + 0x10);
    }
    if ((uVar23 < uVar55) ||
       ((uVar41 = uVar55 - 1 >> ((ulong)abStack_218[0] & 0x3f), lVar11 != lVar10 &&
        (uVar23 - uVar55 >> 2 <= uVar41)))) {
      uVar20 = 0;
      uVar48 = 0x2af9fffd;
      uVar32 = 0xdf656c68;
      uStack_12c = 0;
      uVar43 = 0x79;
      iVar38 = 10;
      do {
        uVar20 = uVar20 ^ uVar62 + uVar64;
        uVar32 = uVar32 ^ uVar52 + uVar56;
        uVar48 = uVar48 ^ uVar27 + uVar54;
        uVar42 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar43 = uVar43 ^ uVar28 + uVar50;
        uVar40 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar63 = uVar48 >> 0x10 | uVar48 << 0x10;
        uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
        uStack_2d8 = uVar42 + uStack_2d8;
        iVar38 = iVar38 + -1;
        uVar30 = uVar40 + uVar30;
        uVar33 = uVar63 + uVar33;
        uVar20 = uStack_2d8 ^ uVar64;
        uVar58 = uVar43 + uVar58;
        uVar32 = uVar30 ^ uVar56;
        uVar48 = uVar33 ^ uVar54;
        uVar34 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar20 = uVar58 ^ uVar50;
        uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar62 = uVar34 + uVar62 + uVar64;
        uVar52 = uVar32 + uVar52 + uVar56;
        uVar27 = uVar48 + uVar27 + uVar54;
        uVar28 = uVar20 + uVar28 + uVar50;
        uVar42 = uVar62 ^ uVar42;
        uVar40 = uVar52 ^ uVar40;
        uVar63 = uVar27 ^ uVar63;
        uVar42 = uVar42 >> 0x18 | uVar42 << 8;
        uVar43 = uVar28 ^ uVar43;
        uVar40 = uVar40 >> 0x18 | uVar40 << 8;
        uVar63 = uVar63 >> 0x18 | uVar63 << 8;
        uVar43 = uVar43 >> 0x18 | uVar43 << 8;
        uStack_2d8 = uVar42 + uStack_2d8;
        uVar30 = uVar40 + uVar30;
        uVar33 = uVar63 + uVar33;
        uVar34 = uStack_2d8 ^ uVar34;
        uVar58 = uVar43 + uVar58;
        uVar32 = uVar30 ^ uVar32;
        uVar48 = uVar33 ^ uVar48;
        uVar20 = uVar58 ^ uVar20;
        uVar32 = uVar32 >> 0x19 | uVar32 << 7;
        uVar48 = uVar48 >> 0x19 | uVar48 << 7;
        uVar20 = uVar20 >> 0x19 | uVar20 << 7;
        uVar34 = uVar34 >> 0x19 | uVar34 << 7;
        uVar62 = uVar32 + uVar62;
        uVar52 = uVar48 + uVar52;
        uVar27 = uVar20 + uVar27;
        uVar28 = uVar28 + uVar34;
        uVar43 = uVar43 ^ uVar62;
        uVar42 = uVar52 ^ uVar42;
        uVar40 = uVar27 ^ uVar40;
        uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
        uVar63 = uVar28 ^ uVar63;
        uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
        uVar63 = uVar63 >> 0x10 | uVar63 << 0x10;
        uVar33 = uVar43 + uVar33;
        uVar58 = uVar42 + uVar58;
        uStack_2d8 = uVar40 + uStack_2d8;
        uVar32 = uVar33 ^ uVar32;
        uVar48 = uVar58 ^ uVar48;
        uVar20 = uStack_2d8 ^ uVar20;
        uVar30 = uVar63 + uVar30;
        uVar49 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar34 = uVar30 ^ uVar34;
        uVar47 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar44 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
        uVar62 = uVar49 + uVar62;
        uVar52 = uVar47 + uVar52;
        uVar27 = uVar44 + uVar27;
        uVar28 = uVar34 + uVar28;
        uVar43 = uVar62 ^ uVar43;
        uVar42 = uVar52 ^ uVar42;
        uVar40 = uVar27 ^ uVar40;
        uVar43 = uVar43 >> 0x18 | uVar43 << 8;
        uVar63 = uVar28 ^ uVar63;
        uVar20 = uVar42 >> 0x18 | uVar42 << 8;
        uVar32 = uVar40 >> 0x18 | uVar40 << 8;
        uVar48 = uVar63 >> 0x18 | uVar63 << 8;
        uVar33 = uVar43 + uVar33;
        uVar58 = uVar20 + uVar58;
        uStack_2d8 = uVar32 + uStack_2d8;
        uVar49 = uVar33 ^ uVar49;
        uVar30 = uVar48 + uVar30;
        uVar47 = uVar58 ^ uVar47;
        uVar44 = uStack_2d8 ^ uVar44;
        uVar56 = uVar49 >> 0x19 | uVar49 << 7;
        uVar34 = uVar30 ^ uVar34;
        uVar54 = uVar47 >> 0x19 | uVar47 << 7;
        uVar50 = uVar44 >> 0x19 | uVar44 << 7;
        uVar64 = uVar34 >> 0x19 | uVar34 << 7;
      } while (iVar38 != 0);
      iVar38 = uVar52 + 0x3320646e;
      auVar66._4_4_ = uVar20;
      auVar66._0_4_ = uVar20;
      auVar66._8_4_ = uVar20;
      auVar66._12_4_ = uVar20;
      iVar2 = uVar56 + 0x4bee3988;
      auVar17[8] = 0xf0;
      auVar17._0_8_ = 0xfffffff800000000;
      auVar17[9] = 0xff;
      auVar17[10] = 0xff;
      auVar17[0xb] = 0xff;
      auVar17[0xc] = 0xe8;
      auVar17[0xd] = 0xff;
      auVar17[0xe] = 0xff;
      auVar17[0xf] = 0xff;
      auVar67 = NEON_ushl(auVar66,auVar17,4);
      iVar3 = uVar30 + 0x7b03ee4a;
      iVar4 = uVar58 + 0xf4dac623;
      iVar5 = uVar28 + 0x6b206574;
      iVar6 = uVar50 + 0x93ad20e9;
      uStack_140 = CONCAT17((char)((uint)iVar3 >> 0x18),
                            CONCAT16((char)((uint)iVar3 >> 0x10),
                                     CONCAT15((char)((uint)iVar3 >> 8),
                                              CONCAT14((char)iVar3,uStack_2d8 + 0xc25665ba)))) ^
                   0xadb21534b73fbc48;
      uStack_130 = CONCAT13(auVar67[0xc],CONCAT12(auVar67[8],CONCAT11(auVar67[4],auVar67[0]))) ^
                   0xd7a87b19;
      uVar18 = CONCAT14((char)iVar4,uVar33 + 0x754a8186);
      uStack_138 = uVar18 ^ 0x9f277d04ac;
      uStack_133 = (uint3)(CONCAT17((char)((uint)iVar4 >> 0x18),
                                    CONCAT16((char)((uint)iVar4 >> 0x10),
                                             CONCAT15((char)((uint)iVar4 >> 8),uVar18))) >> 0x28) ^
                   0xbaad38;
      uStack_150 = CONCAT17((char)((uint)iVar2 >> 0x18),
                            CONCAT16((char)((uint)iVar2 >> 0x10),
                                     CONCAT15((char)((uint)iVar2 >> 8),
                                              CONCAT14((char)iVar2,uVar64 + 0xbbe22926)))) ^
                   0xa45580f1068f1b48;
      uStack_148 = CONCAT17((char)((uint)iVar6 >> 0x18),
                            CONCAT16((char)((uint)iVar6 >> 0x10),
                                     CONCAT15((char)((uint)iVar6 >> 8),
                                              CONCAT14((char)iVar6,uVar54 + 0x1238e50e)))) ^
                   0x3529465c57046de5;
      uStack_158 = CONCAT17((char)((uint)iVar5 >> 0x18),
                            CONCAT16((char)((uint)iVar5 >> 0x10),
                                     CONCAT15((char)((uint)iVar5 >> 8),
                                              CONCAT14((char)iVar5,uVar27 + 0x79622d32)))) ^
                   0xb78af25dce909946;
      uStack_160 = CONCAT17((char)((uint)iVar38 >> 0x18),
                            CONCAT16((char)((uint)iVar38 >> 0x10),
                                     CONCAT15((char)((uint)iVar38 >> 8),
                                              CONCAT14((char)iVar38,uVar62 + 0x61707865)))) ^
                   0xc4e20d348344ed9d;
      sVar57 = strlen((char *)&uStack_160);
      if (0xfffffffffffffff7 < sVar57) goto LAB_005507cc;
      if (sVar57 < 0x17) {
        pvVar53 = (void *)((ulong)&uStack_248 | 1);
        uStack_248 = CONCAT71(uStack_248._1_7_,(char)((int)sVar57 << 1));
        if (sVar57 != 0) goto LAB_0054f6bc;
      }
      else {
        uVar23 = 0x19;
        if ((sVar57 | 7) != 0x17) {
          uVar23 = (sVar57 | 7) + 1;
        }
        pvVar53 = (void *)FUN_00860984(uVar23);
        uStack_248 = uVar23 | 1;
        sStack_240 = sVar57;
        pvStack_238 = pvVar53;
LAB_0054f6bc:
        memcpy(pvVar53,&uStack_160,sVar57);
      }
      *(undefined1 *)((long)pvVar53 + sVar57) = 0;
      FUN_0053085c(uVar25,&uStack_248,uVar39,param_4,0xffffffff);
      if ((uStack_248 & 1) == 0) goto LAB_0054f700;
      pvVar53 = pvStack_238;
LAB_0054f6f8:
      free(pvVar53);
      goto LAB_0054f700;
    }
    pcStack_260 = (char *)0x0;
    pcStack_258 = (char *)0x0;
    pcStack_250 = (char *)0x0;
    if (lVar11 != lVar10) {
      if ((long)uVar55 < 0) goto LAB_00550850;
      pcStack_260 = (char *)FUN_00860984(uVar55);
      pcStack_250 = pcStack_260 + uVar55;
      uStack_308 = 0;
      cVar1 = '\0';
      pcStack_258 = pcStack_260;
      do {
        uVar34 = 0;
        uVar44 = 0x7a;
        uVar47 = 0x669a1e14;
        uVar49 = 0x3cffd822;
        iVar38 = 10;
        uVar48 = 0x61707865;
        uVar43 = 0x3320646e;
        uVar42 = 0x79622d32;
        uVar40 = 0x6b206574;
        puStack_278 = (undefined4 *)((ulong)puStack_278 & 0xffffffffffffff00);
        uVar32 = uVar30;
        uVar29 = uVar54;
        uVar46 = uVar64;
        uVar20 = uStack_2d8;
        uVar26 = uVar56;
        uVar27 = uVar33;
        uVar31 = uVar50;
        uVar28 = uVar58;
        do {
          uVar34 = uVar34 ^ uVar48 + uVar46;
          uVar49 = uVar49 ^ uVar43 + uVar26;
          uVar47 = uVar47 ^ uVar42 + uVar29;
          uVar12 = uVar34 >> 0x10 | uVar34 << 0x10;
          uVar44 = uVar44 ^ uVar40 + uVar31;
          uVar13 = uVar49 >> 0x10 | uVar49 << 0x10;
          uVar14 = uVar47 >> 0x10 | uVar47 << 0x10;
          uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
          uVar20 = uVar12 + uVar20;
          iVar38 = iVar38 + -1;
          uVar32 = uVar13 + uVar32;
          uVar27 = uVar14 + uVar27;
          uVar34 = uVar20 ^ uVar46;
          uVar49 = uVar32 ^ uVar26;
          uVar28 = uVar44 + uVar28;
          uVar47 = uVar27 ^ uVar29;
          uVar15 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
          uVar34 = uVar28 ^ uVar31;
          uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
          uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar48 = uVar15 + uVar48 + uVar46;
          uVar43 = uVar49 + uVar43 + uVar26;
          uVar42 = uVar47 + uVar42 + uVar29;
          uVar40 = uVar34 + uVar40 + uVar31;
          uVar12 = uVar48 ^ uVar12;
          uVar13 = uVar43 ^ uVar13;
          uVar14 = uVar42 ^ uVar14;
          uVar26 = uVar12 >> 0x18 | uVar12 << 8;
          uVar44 = uVar40 ^ uVar44;
          uVar29 = uVar13 >> 0x18 | uVar13 << 8;
          uVar31 = uVar14 >> 0x18 | uVar14 << 8;
          uVar44 = uVar44 >> 0x18 | uVar44 << 8;
          uVar20 = uVar26 + uVar20;
          uVar32 = uVar29 + uVar32;
          uVar27 = uVar31 + uVar27;
          uVar15 = uVar20 ^ uVar15;
          uVar49 = uVar32 ^ uVar49;
          uVar28 = uVar44 + uVar28;
          uVar47 = uVar27 ^ uVar47;
          uVar49 = uVar49 >> 0x19 | uVar49 << 7;
          uVar34 = uVar28 ^ uVar34;
          uVar47 = uVar47 >> 0x19 | uVar47 << 7;
          uVar46 = uVar15 >> 0x19 | uVar15 << 7;
          uVar34 = uVar34 >> 0x19 | uVar34 << 7;
          uVar48 = uVar49 + uVar48;
          uVar43 = uVar47 + uVar43;
          uVar42 = uVar34 + uVar42;
          uVar40 = uVar40 + uVar46;
          uVar44 = uVar44 ^ uVar48;
          uVar26 = uVar43 ^ uVar26;
          uVar29 = uVar42 ^ uVar29;
          uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
          uVar31 = uVar40 ^ uVar31;
          uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
          uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
          uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
          uVar27 = uVar44 + uVar27;
          uVar28 = uVar26 + uVar28;
          uVar20 = uVar29 + uVar20;
          uVar49 = uVar27 ^ uVar49;
          uVar32 = uVar31 + uVar32;
          uVar47 = uVar28 ^ uVar47;
          uVar34 = uVar20 ^ uVar34;
          uVar12 = uVar49 >> 0x14 | uVar49 << 0xc;
          uVar46 = uVar32 ^ uVar46;
          uVar13 = uVar47 >> 0x14 | uVar47 << 0xc;
          uVar14 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
          uVar48 = uVar12 + uVar48;
          uVar43 = uVar13 + uVar43;
          uVar42 = uVar14 + uVar42;
          uVar40 = uVar46 + uVar40;
          uVar44 = uVar48 ^ uVar44;
          uVar26 = uVar43 ^ uVar26;
          uVar29 = uVar42 ^ uVar29;
          uVar44 = uVar44 >> 0x18 | uVar44 << 8;
          uVar31 = uVar40 ^ uVar31;
          uVar34 = uVar26 >> 0x18 | uVar26 << 8;
          uVar49 = uVar29 >> 0x18 | uVar29 << 8;
          uVar47 = uVar31 >> 0x18 | uVar31 << 8;
          uVar27 = uVar44 + uVar27;
          uVar28 = uVar34 + uVar28;
          uVar20 = uVar49 + uVar20;
          uVar12 = uVar27 ^ uVar12;
          uVar32 = uVar47 + uVar32;
          uVar13 = uVar28 ^ uVar13;
          uVar14 = uVar20 ^ uVar14;
          uVar46 = uVar32 ^ uVar46;
          uVar26 = uVar12 >> 0x19 | uVar12 << 7;
          uVar29 = uVar13 >> 0x19 | uVar13 << 7;
          uVar31 = uVar14 >> 0x19 | uVar14 << 7;
          uVar46 = uVar46 >> 0x19 | uVar46 << 7;
        } while (iVar38 != 0);
        iVar38 = uVar43 + 0x3320646e;
        iVar2 = uVar40 + 0x6b206574;
        uStack_180 = CONCAT17((char)((uint)iVar38 >> 0x18),
                              CONCAT16((char)((uint)iVar38 >> 0x10),
                                       CONCAT15((char)((uint)iVar38 >> 8),
                                                CONCAT14((char)iVar38,uVar48 + 0x61707865)))) ^
                     0xb372a198adceb67;
        uStack_178 = CONCAT17((char)((uint)iVar2 >> 0x18),
                              CONCAT16((char)((uint)iVar2 >> 0x10),
                                       CONCAT15((char)((uint)iVar2 >> 8),
                                                CONCAT14((char)iVar2,uVar42 + 0x79622d32)))) ^
                     0xb5f2b8384bb836ae;
        uStack_170 = (ushort)(byte)((char)uVar46 + 0x26U ^ 0x58);
        uVar23 = FUN_00530984(uVar25,lVar61,&puStack_278,&uStack_180,param_4,uStack_308);
        __src = pcStack_260;
        if ((uVar23 & 1) == 0) {
          puVar22 = (undefined8 *)0x0;
          goto LAB_0055076c;
        }
        cVar1 = (char)puStack_278 + cVar1;
        if (pcStack_258 < pcStack_250) {
          pcVar59 = pcStack_258 + 1;
          *pcStack_258 = cVar1;
        }
        else {
          sVar57 = (long)pcStack_258 - (long)pcStack_260;
          uVar23 = sVar57 + 1;
          if ((long)uVar23 < 0) {
            if (*(long *)(lVar21 + 0x28) != lStack_c8) goto LAB_005509b0;
            FUN_0024ab84(&pcStack_260);
            goto LAB_005507b0;
          }
          uVar36 = ((long)pcStack_250 - (long)pcStack_260) * 2;
          if (uVar36 <= uVar23) {
            uVar36 = uVar23;
          }
          if (0x3ffffffffffffffe < (ulong)((long)pcStack_250 - (long)pcStack_260)) {
            uVar36 = 0x7fffffffffffffff;
          }
          if (uVar36 == 0) {
            __dest = (char *)0x0;
          }
          else {
            __dest = (char *)FUN_00860984();
          }
          pcVar59 = __dest + sVar57 + 1;
          __dest[sVar57] = cVar1;
          memcpy(__dest,__src,sVar57);
          pcStack_260 = __dest;
          pcStack_250 = __dest + uVar36;
          if (__src != (char *)0x0) {
            pcStack_258 = pcVar59;
            free(__src);
          }
        }
        uStack_308 = uStack_308 + 1;
        pcStack_258 = pcVar59;
      } while (uStack_308 != uVar55);
      puStack_278 = (undefined4 *)0x0;
      puStack_270 = (undefined4 *)0x0;
      puStack_268 = (undefined4 *)0x0;
      puStack_278 = (undefined4 *)FUN_00860984((uVar41 + 1) * 4);
      puStack_268 = puStack_278 + uVar41 + 1;
      uVar23 = 0;
      uStack_308 = 0;
      puStack_270 = puStack_278;
      do {
        uVar51 = *(undefined8 *)(lVar61 + 0x10);
        uVar34 = 0;
        uVar44 = 0x7b;
        uVar47 = 0xdab24d99;
        uVar49 = 0x9c7cbe89;
        iVar38 = 10;
        uVar48 = 0x61707865;
        uVar43 = 0x3320646e;
        uVar42 = 0x79622d32;
        uVar40 = 0x6b206574;
        iStack_27c = 0;
        uVar32 = uVar30;
        uVar29 = uVar54;
        uVar46 = uVar64;
        uVar20 = uStack_2d8;
        uVar26 = uVar56;
        uVar27 = uVar33;
        uVar31 = uVar50;
        uVar28 = uVar58;
        do {
          uVar34 = uVar34 ^ uVar48 + uVar46;
          uVar49 = uVar49 ^ uVar43 + uVar26;
          uVar47 = uVar47 ^ uVar42 + uVar29;
          uVar12 = uVar34 >> 0x10 | uVar34 << 0x10;
          uVar44 = uVar44 ^ uVar40 + uVar31;
          uVar13 = uVar49 >> 0x10 | uVar49 << 0x10;
          uVar14 = uVar47 >> 0x10 | uVar47 << 0x10;
          uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
          uVar20 = uVar12 + uVar20;
          iVar38 = iVar38 + -1;
          uVar32 = uVar13 + uVar32;
          uVar27 = uVar14 + uVar27;
          uVar34 = uVar20 ^ uVar46;
          uVar49 = uVar32 ^ uVar26;
          uVar28 = uVar44 + uVar28;
          uVar47 = uVar27 ^ uVar29;
          uVar15 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
          uVar34 = uVar28 ^ uVar31;
          uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
          uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar48 = uVar15 + uVar48 + uVar46;
          uVar43 = uVar49 + uVar43 + uVar26;
          uVar42 = uVar47 + uVar42 + uVar29;
          uVar40 = uVar34 + uVar40 + uVar31;
          uVar12 = uVar48 ^ uVar12;
          uVar13 = uVar43 ^ uVar13;
          uVar14 = uVar42 ^ uVar14;
          uVar26 = uVar12 >> 0x18 | uVar12 << 8;
          uVar44 = uVar40 ^ uVar44;
          uVar29 = uVar13 >> 0x18 | uVar13 << 8;
          uVar31 = uVar14 >> 0x18 | uVar14 << 8;
          uVar44 = uVar44 >> 0x18 | uVar44 << 8;
          uVar20 = uVar26 + uVar20;
          uVar32 = uVar29 + uVar32;
          uVar27 = uVar31 + uVar27;
          uVar15 = uVar20 ^ uVar15;
          uVar49 = uVar32 ^ uVar49;
          uVar28 = uVar44 + uVar28;
          uVar47 = uVar27 ^ uVar47;
          uVar49 = uVar49 >> 0x19 | uVar49 << 7;
          uVar34 = uVar28 ^ uVar34;
          uVar47 = uVar47 >> 0x19 | uVar47 << 7;
          uVar46 = uVar15 >> 0x19 | uVar15 << 7;
          uVar34 = uVar34 >> 0x19 | uVar34 << 7;
          uVar48 = uVar49 + uVar48;
          uVar43 = uVar47 + uVar43;
          uVar42 = uVar34 + uVar42;
          uVar40 = uVar40 + uVar46;
          uVar44 = uVar44 ^ uVar48;
          uVar26 = uVar43 ^ uVar26;
          uVar29 = uVar42 ^ uVar29;
          uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
          uVar31 = uVar40 ^ uVar31;
          uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
          uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
          uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
          uVar27 = uVar44 + uVar27;
          uVar28 = uVar26 + uVar28;
          uVar20 = uVar29 + uVar20;
          uVar49 = uVar27 ^ uVar49;
          uVar32 = uVar31 + uVar32;
          uVar47 = uVar28 ^ uVar47;
          uVar34 = uVar20 ^ uVar34;
          uVar12 = uVar49 >> 0x14 | uVar49 << 0xc;
          uVar46 = uVar32 ^ uVar46;
          uVar13 = uVar47 >> 0x14 | uVar47 << 0xc;
          uVar14 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
          uVar48 = uVar12 + uVar48;
          uVar43 = uVar13 + uVar43;
          uVar42 = uVar14 + uVar42;
          uVar40 = uVar46 + uVar40;
          uVar44 = uVar48 ^ uVar44;
          uVar26 = uVar43 ^ uVar26;
          uVar29 = uVar42 ^ uVar29;
          uVar44 = uVar44 >> 0x18 | uVar44 << 8;
          uVar31 = uVar40 ^ uVar31;
          uVar34 = uVar26 >> 0x18 | uVar26 << 8;
          uVar49 = uVar29 >> 0x18 | uVar29 << 8;
          uVar47 = uVar31 >> 0x18 | uVar31 << 8;
          uVar27 = uVar44 + uVar27;
          uVar28 = uVar34 + uVar28;
          uVar20 = uVar49 + uVar20;
          uVar12 = uVar27 ^ uVar12;
          uVar32 = uVar47 + uVar32;
          uVar13 = uVar28 ^ uVar13;
          uVar14 = uVar20 ^ uVar14;
          uVar46 = uVar32 ^ uVar46;
          uVar26 = uVar12 >> 0x19 | uVar12 << 7;
          uVar29 = uVar13 >> 0x19 | uVar13 << 7;
          uVar31 = uVar14 >> 0x19 | uVar14 << 7;
          uVar46 = uVar46 >> 0x19 | uVar46 << 7;
        } while (iVar38 != 0);
        iVar38 = uVar43 + 0x3320646e;
        iVar2 = uVar40 + 0x6b206574;
        uStack_1a0 = CONCAT17((char)((uint)iVar38 >> 0x18),
                              CONCAT16((char)((uint)iVar38 >> 0x10),
                                       CONCAT15((char)((uint)iVar38 >> 8),
                                                CONCAT14((char)iVar38,uVar48 + 0x61707865)))) ^
                     0xf8f87fd0a33dfcf5;
        uStack_198 = CONCAT17((char)((uint)iVar2 >> 0x18),
                              CONCAT16((char)((uint)iVar2 >> 0x10),
                                       CONCAT15((char)((uint)iVar2 >> 8),
                                                CONCAT14((char)iVar2,uVar42 + 0x79622d32)))) ^
                     0x5a61513504e5f3b1;
        uStack_190 = uVar46 + 0xbbe22926 & 0xffffff ^ 0x7c15ca;
        uVar36 = FUN_005586e4(uVar25,lVar61,&iStack_27c,&uStack_1a0,param_4);
        puVar9 = puStack_278;
        uVar28 = 0x6b206574;
        uVar27 = 0x79622d32;
        if ((uVar36 & 1) == 0) goto LAB_00550744;
        uStack_308 = uStack_308 + (long)iStack_27c;
        if (uStack_308 >> 0x1f != 0) {
          uVar20 = 0;
          uVar43 = 0x7c;
          uVar48 = 0x3eefdeee;
          uVar32 = 0xa3308932;
          iVar38 = 10;
          do {
            uVar20 = uVar20 ^ uVar62 + uVar64;
            uVar32 = uVar32 ^ uVar52 + uVar56;
            uVar48 = uVar48 ^ uVar27 + uVar54;
            uVar42 = uVar20 >> 0x10 | uVar20 << 0x10;
            uVar43 = uVar43 ^ uVar28 + uVar50;
            uVar40 = uVar32 >> 0x10 | uVar32 << 0x10;
            uVar63 = uVar48 >> 0x10 | uVar48 << 0x10;
            uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
            uStack_2d8 = uVar42 + uStack_2d8;
            iVar38 = iVar38 + -1;
            uVar30 = uVar40 + uVar30;
            uVar33 = uVar63 + uVar33;
            uVar20 = uStack_2d8 ^ uVar64;
            uVar58 = uVar43 + uVar58;
            uVar32 = uVar30 ^ uVar56;
            uVar48 = uVar33 ^ uVar54;
            uVar34 = uVar20 >> 0x14 | uVar20 << 0xc;
            uVar20 = uVar58 ^ uVar50;
            uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
            uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
            uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
            uVar62 = uVar34 + uVar62 + uVar64;
            uVar52 = uVar32 + uVar52 + uVar56;
            uVar27 = uVar48 + uVar27 + uVar54;
            uVar28 = uVar20 + uVar28 + uVar50;
            uVar42 = uVar62 ^ uVar42;
            uVar40 = uVar52 ^ uVar40;
            uVar63 = uVar27 ^ uVar63;
            uVar42 = uVar42 >> 0x18 | uVar42 << 8;
            uVar43 = uVar28 ^ uVar43;
            uVar40 = uVar40 >> 0x18 | uVar40 << 8;
            uVar63 = uVar63 >> 0x18 | uVar63 << 8;
            uVar43 = uVar43 >> 0x18 | uVar43 << 8;
            uStack_2d8 = uVar42 + uStack_2d8;
            uVar30 = uVar40 + uVar30;
            uVar33 = uVar63 + uVar33;
            uVar34 = uStack_2d8 ^ uVar34;
            uVar58 = uVar43 + uVar58;
            uVar32 = uVar30 ^ uVar32;
            uVar48 = uVar33 ^ uVar48;
            uVar20 = uVar58 ^ uVar20;
            uVar32 = uVar32 >> 0x19 | uVar32 << 7;
            uVar48 = uVar48 >> 0x19 | uVar48 << 7;
            uVar20 = uVar20 >> 0x19 | uVar20 << 7;
            uVar34 = uVar34 >> 0x19 | uVar34 << 7;
            uVar62 = uVar32 + uVar62;
            uVar52 = uVar48 + uVar52;
            uVar27 = uVar20 + uVar27;
            uVar28 = uVar28 + uVar34;
            uVar43 = uVar43 ^ uVar62;
            uVar42 = uVar52 ^ uVar42;
            uVar40 = uVar27 ^ uVar40;
            uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
            uVar63 = uVar28 ^ uVar63;
            uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
            uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
            uVar63 = uVar63 >> 0x10 | uVar63 << 0x10;
            uVar33 = uVar43 + uVar33;
            uVar58 = uVar42 + uVar58;
            uStack_2d8 = uVar40 + uStack_2d8;
            uVar32 = uVar33 ^ uVar32;
            uVar48 = uVar58 ^ uVar48;
            uVar20 = uStack_2d8 ^ uVar20;
            uVar30 = uVar63 + uVar30;
            uVar49 = uVar32 >> 0x14 | uVar32 << 0xc;
            uVar34 = uVar30 ^ uVar34;
            uVar47 = uVar48 >> 0x14 | uVar48 << 0xc;
            uVar44 = uVar20 >> 0x14 | uVar20 << 0xc;
            uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
            uVar62 = uVar49 + uVar62;
            uVar52 = uVar47 + uVar52;
            uVar27 = uVar44 + uVar27;
            uVar28 = uVar34 + uVar28;
            uVar43 = uVar62 ^ uVar43;
            uVar42 = uVar52 ^ uVar42;
            uVar40 = uVar27 ^ uVar40;
            uVar43 = uVar43 >> 0x18 | uVar43 << 8;
            uVar63 = uVar28 ^ uVar63;
            uVar20 = uVar42 >> 0x18 | uVar42 << 8;
            uVar32 = uVar40 >> 0x18 | uVar40 << 8;
            uVar48 = uVar63 >> 0x18 | uVar63 << 8;
            uVar33 = uVar43 + uVar33;
            uVar58 = uVar20 + uVar58;
            uStack_2d8 = uVar32 + uStack_2d8;
            uVar49 = uVar33 ^ uVar49;
            uVar30 = uVar48 + uVar30;
            uVar47 = uVar58 ^ uVar47;
            uVar44 = uStack_2d8 ^ uVar44;
            uVar56 = uVar49 >> 0x19 | uVar49 << 7;
            uVar34 = uVar30 ^ uVar34;
            uVar54 = uVar47 >> 0x19 | uVar47 << 7;
            uVar50 = uVar44 >> 0x19 | uVar44 << 7;
            uVar64 = uVar34 >> 0x19 | uVar34 << 7;
          } while (iVar38 != 0);
          iVar38 = uVar52 + 0x3320646e;
          iVar2 = uVar30 + 0x7b03ee4a;
          iVar3 = uVar56 + 0x4bee3988;
          iVar4 = uVar58 + 0xf4dac623;
          iVar5 = uVar28 + 0x6b206574;
          iVar6 = uVar50 + 0x93ad20e9;
          uStack_1c0 = CONCAT17((char)((uint)iVar2 >> 0x18),
                                CONCAT16((char)((uint)iVar2 >> 0x10),
                                         CONCAT15((char)((uint)iVar2 >> 8),
                                                  CONCAT14((char)iVar2,uStack_2d8 + 0xc25665ba)))) ^
                       0x60f0f2e39ca55b2c;
          uStack_1b0 = CONCAT22(0x94,(ushort)(byte)((byte)uVar42 ^ 1) << 8);
          uStack_1b8 = CONCAT17((char)((uint)iVar4 >> 0x18),
                                CONCAT16((char)((uint)iVar4 >> 0x10),
                                         CONCAT15((char)((uint)iVar4 >> 8),
                                                  CONCAT14((char)iVar4,uVar33 + 0x754a8186)))) ^
                       0xd06c7238c1faf513;
          uStack_1b0 = (uint3)(CONCAT12((char)(uVar42 >> 8),
                                        (short)CONCAT31(uStack_1b0._1_3_,(char)(uVar42 >> 0x18))) ^
                              0x940000) ^ 0xab;
          uStack_1d8 = CONCAT17((char)((uint)iVar5 >> 0x18),
                                CONCAT16((char)((uint)iVar5 >> 0x10),
                                         CONCAT15((char)((uint)iVar5 >> 8),
                                                  CONCAT14((char)iVar5,uVar27 + 0x79622d32)))) ^
                       0x98ec3afb8703dfa5;
          uStack_1e0 = CONCAT17((char)((uint)iVar38 >> 0x18),
                                CONCAT16((char)((uint)iVar38 >> 0x10),
                                         CONCAT15((char)((uint)iVar38 >> 8),
                                                  CONCAT14((char)iVar38,uVar62 + 0x61707865)))) ^
                       0x7146e315b7554973;
          uStack_1c8 = CONCAT17((char)((uint)iVar6 >> 0x18),
                                CONCAT16((char)((uint)iVar6 >> 0x10),
                                         CONCAT15((char)((uint)iVar6 >> 8),
                                                  CONCAT14((char)iVar6,uVar54 + 0x1238e50e)))) ^
                       0xc6f2f7cb598d826b;
          uStack_1d0 = CONCAT17((char)((uint)iVar3 >> 0x18),
                                CONCAT16((char)((uint)iVar3 >> 0x10),
                                         CONCAT15((char)((uint)iVar3 >> 8),
                                                  CONCAT14((char)iVar3,uVar64 + 0xbbe22926)))) ^
                       0x364656a91bc97866;
          sVar57 = strlen((char *)&uStack_1e0);
          if (sVar57 < 0xfffffffffffffff8) {
            if (sVar57 < 0x17) {
              pvVar53 = (void *)((ulong)&uStack_298 | 1);
              uStack_298 = CONCAT71(uStack_298._1_7_,(char)((int)sVar57 << 1));
              if (sVar57 != 0) goto LAB_00550674;
            }
            else {
              uVar23 = 0x19;
              if ((sVar57 | 7) != 0x17) {
                uVar23 = (sVar57 | 7) + 1;
              }
              pvVar53 = (void *)FUN_00860984(uVar23);
              uStack_298 = uVar23 | 1;
              sStack_290 = sVar57;
              pvStack_288 = pvVar53;
LAB_00550674:
              memcpy(pvVar53,&uStack_1e0,sVar57);
            }
            *(undefined1 *)((long)pvVar53 + sVar57) = 0;
            FUN_0053085c(uVar25,&uStack_298,uVar51,param_4,0xffffffff);
            if ((uStack_298 & 1) != 0) {
              pvVar53 = pvStack_288;
              goto LAB_0055073c;
            }
            goto LAB_00550744;
          }
          goto LAB_0055086c;
        }
        if (puStack_270 < puStack_268) {
          puVar60 = puStack_270 + 1;
          *puStack_270 = (int)uStack_308;
          goto LAB_0054fb54;
        }
        sVar57 = (long)puStack_270 - (long)puStack_278;
        uVar36 = ((long)sVar57 >> 2) + 1;
        if (uVar36 >> 0x3e != 0) goto LAB_00550800;
        uVar37 = (long)puStack_268 - (long)puStack_278 >> 1;
        if (uVar37 <= uVar36) {
          uVar37 = uVar36;
        }
        if (0x7ffffffffffffffb < (ulong)((long)puStack_268 - (long)puStack_278)) {
          uVar37 = 0x3fffffffffffffff;
        }
        if (uVar37 >> 0x3e != 0) goto LAB_005507e8;
        lVar24 = FUN_00860984(uVar37 << 2);
        puVar7 = (undefined4 *)(lVar24 + uVar37 * 4);
        puVar8 = (undefined4 *)(lVar24 + sVar57);
        __dest_00 = puVar8 + -((long)sVar57 >> 2);
        puVar60 = puVar8 + 1;
        *puVar8 = (int)uStack_308;
        memcpy(__dest_00,puVar9,sVar57);
        puStack_278 = __dest_00;
        puStack_268 = puVar7;
        if (puVar9 != (undefined4 *)0x0) {
          free(puVar9);
        }
LAB_0054fb54:
        bVar19 = uVar23 != uVar41;
        uVar23 = uVar23 + 1;
        puStack_270 = puVar60;
      } while (bVar19);
      plStack_328 = (long *)(param_3 + 0xd0);
      pvVar53 = (void *)*plStack_328;
      if (uVar35 <= (ulong)(*(long *)(param_3 + 0xe0) - (long)pvVar53)) goto joined_r0x005506cc;
      if (uVar55 >> 0x3e == 0) goto LAB_00550210;
      goto LAB_005508a4;
    }
    puStack_278 = (undefined4 *)0x0;
    puStack_270 = (undefined4 *)0x0;
    pvVar53 = *(void **)(param_3 + 0xd0);
    puStack_268 = (undefined4 *)0x0;
    if ((ulong)(*(long *)(param_3 + 0xe0) - (long)pvVar53) < uVar35) {
LAB_00550210:
      lVar61 = *(long *)(param_3 + 0xd8);
      __dest_01 = (void *)FUN_00860984(lVar11 - lVar10);
      sVar57 = lVar61 - (long)pvVar53;
      memcpy(__dest_01,pvVar53,sVar57);
      *(ulong *)(param_3 + 0xe0) = (long)__dest_01 + uVar35;
      *(void **)(param_3 + 0xd0) = __dest_01;
      *(size_t *)(param_3 + 0xd8) = (long)__dest_01 + sVar57;
      if (pvVar53 != (void *)0x0) {
        free(pvVar53);
      }
joined_r0x005506cc:
      if (lVar11 != lVar10) {
        uVar35 = (ulong)abStack_218[0];
        uVar23 = 0;
        do {
          plStack_328 = (long *)(param_3 + 0xd0);
          uVar27 = 0x79622d32;
          uVar28 = 0x6b206574;
          if ((ulong)(byte)pcStack_260[uVar23] + (long)(int)puStack_278[uVar23 >> (uVar35 & 0x3f)]
              >> 0x1f != 0) {
            uVar20 = 0;
            uVar43 = 0x7d;
            uVar48 = 0xc37d02d0;
            uVar32 = 0xa9219bd1;
            iVar38 = 10;
            do {
              uVar20 = uVar20 ^ uVar62 + uVar64;
              uVar32 = uVar32 ^ uVar52 + uVar56;
              uVar48 = uVar48 ^ uVar27 + uVar54;
              uVar42 = uVar20 >> 0x10 | uVar20 << 0x10;
              uVar43 = uVar43 ^ uVar28 + uVar50;
              uVar40 = uVar32 >> 0x10 | uVar32 << 0x10;
              uVar34 = uVar48 >> 0x10 | uVar48 << 0x10;
              uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
              uVar63 = uVar42 + uVar63;
              iVar38 = iVar38 + -1;
              uVar30 = uVar40 + uVar30;
              uVar33 = uVar34 + uVar33;
              uVar20 = uVar63 ^ uVar64;
              uVar58 = uVar43 + uVar58;
              uVar32 = uVar30 ^ uVar56;
              uVar48 = uVar33 ^ uVar54;
              uVar49 = uVar20 >> 0x14 | uVar20 << 0xc;
              uVar20 = uVar58 ^ uVar50;
              uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
              uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
              uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
              uVar62 = uVar49 + uVar62 + uVar64;
              uVar52 = uVar32 + uVar52 + uVar56;
              uVar27 = uVar48 + uVar27 + uVar54;
              uVar28 = uVar20 + uVar28 + uVar50;
              uVar42 = uVar62 ^ uVar42;
              uVar40 = uVar52 ^ uVar40;
              uVar34 = uVar27 ^ uVar34;
              uVar42 = uVar42 >> 0x18 | uVar42 << 8;
              uVar43 = uVar28 ^ uVar43;
              uVar40 = uVar40 >> 0x18 | uVar40 << 8;
              uVar34 = uVar34 >> 0x18 | uVar34 << 8;
              uVar43 = uVar43 >> 0x18 | uVar43 << 8;
              uVar63 = uVar42 + uVar63;
              uVar30 = uVar40 + uVar30;
              uVar33 = uVar34 + uVar33;
              uVar49 = uVar63 ^ uVar49;
              uVar58 = uVar43 + uVar58;
              uVar32 = uVar30 ^ uVar32;
              uVar48 = uVar33 ^ uVar48;
              uVar20 = uVar58 ^ uVar20;
              uVar32 = uVar32 >> 0x19 | uVar32 << 7;
              uVar48 = uVar48 >> 0x19 | uVar48 << 7;
              uVar20 = uVar20 >> 0x19 | uVar20 << 7;
              uVar49 = uVar49 >> 0x19 | uVar49 << 7;
              uVar62 = uVar32 + uVar62;
              uVar52 = uVar48 + uVar52;
              uVar27 = uVar20 + uVar27;
              uVar28 = uVar28 + uVar49;
              uVar43 = uVar43 ^ uVar62;
              uVar42 = uVar52 ^ uVar42;
              uVar40 = uVar27 ^ uVar40;
              uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
              uVar34 = uVar28 ^ uVar34;
              uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
              uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
              uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
              uVar33 = uVar43 + uVar33;
              uVar58 = uVar42 + uVar58;
              uVar63 = uVar40 + uVar63;
              uVar32 = uVar33 ^ uVar32;
              uVar48 = uVar58 ^ uVar48;
              uVar20 = uVar63 ^ uVar20;
              uVar30 = uVar34 + uVar30;
              uVar47 = uVar32 >> 0x14 | uVar32 << 0xc;
              uVar49 = uVar30 ^ uVar49;
              uVar44 = uVar48 >> 0x14 | uVar48 << 0xc;
              uVar26 = uVar20 >> 0x14 | uVar20 << 0xc;
              uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
              uVar62 = uVar47 + uVar62;
              uVar52 = uVar44 + uVar52;
              uVar27 = uVar26 + uVar27;
              uVar28 = uVar49 + uVar28;
              uVar43 = uVar62 ^ uVar43;
              uVar42 = uVar52 ^ uVar42;
              uVar40 = uVar27 ^ uVar40;
              uVar43 = uVar43 >> 0x18 | uVar43 << 8;
              uVar34 = uVar28 ^ uVar34;
              uVar20 = uVar42 >> 0x18 | uVar42 << 8;
              uVar32 = uVar40 >> 0x18 | uVar40 << 8;
              uVar48 = uVar34 >> 0x18 | uVar34 << 8;
              uVar33 = uVar43 + uVar33;
              uVar58 = uVar20 + uVar58;
              uVar63 = uVar32 + uVar63;
              uVar47 = uVar33 ^ uVar47;
              uVar30 = uVar48 + uVar30;
              uVar44 = uVar58 ^ uVar44;
              uVar26 = uVar63 ^ uVar26;
              uVar56 = uVar47 >> 0x19 | uVar47 << 7;
              uVar49 = uVar30 ^ uVar49;
              uVar54 = uVar44 >> 0x19 | uVar44 << 7;
              uVar50 = uVar26 >> 0x19 | uVar26 << 7;
              uVar64 = uVar49 >> 0x19 | uVar49 << 7;
            } while (iVar38 != 0);
            iVar38 = uVar52 + 0x3320646e;
            iVar2 = uVar56 + 0x4bee3988;
            iVar3 = uVar28 + 0x6b206574;
            iVar4 = uVar50 + 0x93ad20e9;
            uStack_1f0 = (uint3)((int3)uVar63 + 0x5665baU ^ 0x32) ^ 0x3e8c00;
            uStack_208 = CONCAT17((char)((uint)iVar3 >> 0x18),
                                  CONCAT16((char)((uint)iVar3 >> 0x10),
                                           CONCAT15((char)((uint)iVar3 >> 8),
                                                    CONCAT14((char)iVar3,uVar27 + 0x79622d32)))) ^
                         0x7ccc9bce7cd7975;
            uStack_210 = CONCAT17((char)((uint)iVar38 >> 0x18),
                                  CONCAT16((char)((uint)iVar38 >> 0x10),
                                           CONCAT15((char)((uint)iVar38 >> 8),
                                                    CONCAT14((char)iVar38,uVar62 + 0x61707865)))) ^
                         0xcfd5bc8cd1835a89;
            uStack_1f8 = CONCAT17((char)((uint)iVar4 >> 0x18),
                                  CONCAT16((char)((uint)iVar4 >> 0x10),
                                           CONCAT15((char)((uint)iVar4 >> 8),
                                                    CONCAT14((char)iVar4,uVar54 + 0x1238e50e)))) ^
                         0xbee361d2741153c;
            uStack_200 = CONCAT17((char)((uint)iVar2 >> 0x18),
                                  CONCAT16((char)((uint)iVar2 >> 0x10),
                                           CONCAT15((char)((uint)iVar2 >> 8),
                                                    CONCAT14((char)iVar2,uVar64 + 0xbbe22926)))) ^
                         0x88c74c5f063e3809;
            sVar57 = strlen((char *)&uStack_210);
            if (0xfffffffffffffff7 < sVar57) goto LAB_00550888;
            if (sVar57 < 0x17) {
              pvVar53 = (void *)((ulong)&uStack_2b0 | 1);
              uStack_2b0 = CONCAT71(uStack_2b0._1_7_,(char)((int)sVar57 << 1));
              if (sVar57 != 0) goto LAB_00550700;
            }
            else {
              uVar35 = 0x19;
              if ((sVar57 | 7) != 0x17) {
                uVar35 = (sVar57 | 7) + 1;
              }
              pvVar53 = (void *)FUN_00860984(uVar35);
              uStack_2b0 = uVar35 | 1;
              sStack_2a8 = sVar57;
              pvStack_2a0 = pvVar53;
LAB_00550700:
              memcpy(pvVar53,&uStack_210,sVar57);
            }
            *(undefined1 *)((long)pvVar53 + sVar57) = 0;
            FUN_0053085c(uVar25,&uStack_2b0,uVar39,param_4,uVar23 & 0xffffffff);
            if ((uStack_2b0 & 1) != 0) {
              pvVar53 = pvStack_2a0;
LAB_0055073c:
              free(pvVar53);
            }
LAB_00550744:
            puVar22 = (undefined8 *)0x0;
            goto LAB_00550748;
          }
          puVar9 = *(undefined4 **)(param_3 + 0xd8);
          uVar45 = (undefined4)
                   ((ulong)(byte)pcStack_260[uVar23] +
                   (long)(int)puStack_278[uVar23 >> (uVar35 & 0x3f)]);
          if (puVar9 < *(undefined4 **)(param_3 + 0xe0)) {
            puVar60 = puVar9 + 1;
            *puVar9 = uVar45;
            goto LAB_0055029c;
          }
          pvVar53 = (void *)*plStack_328;
          sVar57 = (long)puVar9 - (long)pvVar53;
          uVar41 = ((long)sVar57 >> 2) + 1;
          if (uVar41 >> 0x3e != 0) goto LAB_0055081c;
          uVar37 = (long)*(undefined4 **)(param_3 + 0xe0) - (long)pvVar53;
          uVar36 = (long)uVar37 >> 1;
          if (uVar36 <= uVar41) {
            uVar36 = uVar41;
          }
          if (0x7ffffffffffffffb < uVar37) {
            uVar36 = 0x3fffffffffffffff;
          }
          if (uVar36 >> 0x3e != 0) goto LAB_00550838;
          lVar61 = FUN_00860984(uVar36 << 2);
          puVar9 = (undefined4 *)(lVar61 + sVar57);
          puVar60 = puVar9 + 1;
          *puVar9 = uVar45;
          memcpy(puVar9 + -((long)sVar57 >> 2),pvVar53,sVar57);
          *(undefined4 **)(param_3 + 0xd0) = puVar9 + -((long)sVar57 >> 2);
          *(undefined4 **)(param_3 + 0xd8) = puVar60;
          *(ulong *)(param_3 + 0xe0) = lVar61 + uVar36 * 4;
          if (pvVar53 != (void *)0x0) {
            free(pvVar53);
          }
LAB_0055029c:
          uVar23 = uVar23 + 1;
          *(undefined4 **)(param_3 + 0xd8) = puVar60;
        } while (uVar55 != uVar23);
      }
    }
    puVar22 = (undefined8 *)0x1;
LAB_00550748:
    if (puStack_278 != (undefined4 *)0x0) {
      puStack_270 = puStack_278;
      free(puStack_278);
    }
LAB_0055076c:
    if (pcStack_260 != (char *)0x0) {
      pcStack_258 = pcStack_260;
      free(pcStack_260);
    }
  }
  if (*(long *)(lVar21 + 0x28) == lStack_c8) {
    return puVar22;
  }
LAB_005509b0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

