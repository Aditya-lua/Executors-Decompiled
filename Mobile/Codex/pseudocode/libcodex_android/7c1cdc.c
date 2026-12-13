// function: FUN_007c1cdc
// address: 0x7c1cdc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_007c1cdc(long param_1,long param_2,long param_3)

{
  int iVar1;
  undefined8 *puVar2;
  uint *puVar3;
  void *__src;
  long lVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined2 *puVar32;
  uint5 uVar33;
  uint uVar34;
  undefined8 uVar35;
  ulong *puVar36;
  size_t sVar37;
  void *pvVar38;
  uint uVar39;
  undefined *puVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  long lVar48;
  ulong uVar49;
  uint uVar50;
  int iVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  uint uVar58;
  uint uVar59;
  uint uVar60;
  long lVar61;
  uint uVar62;
  int iVar63;
  ulong uVar64;
  uint uVar65;
  uint uVar66;
  undefined8 uVar67;
  uint uVar68;
  ulong uVar69;
  uint uVar70;
  undefined2 *puVar71;
  undefined1 auVar72 [16];
  uint local_598;
  uint local_590;
  undefined8 uStack_550;
  ulong uStack_548;
  void *pvStack_540;
  undefined8 uStack_538;
  undefined1 uStack_530;
  undefined8 uStack_528;
  long lStack_520;
  ulong uStack_510;
  ulong uStack_508;
  void *pvStack_500;
  undefined8 uStack_4f8;
  undefined1 uStack_4f0;
  undefined8 uStack_4e8;
  long lStack_4e0;
  byte abStack_4d8 [16];
  void *pvStack_4c8;
  byte abStack_4c0 [16];
  void *pvStack_4b0;
  byte abStack_4a8 [16];
  void *pvStack_498;
  ulong uStack_490;
  size_t sStack_488;
  void *pvStack_480;
  undefined8 uStack_478;
  undefined1 uStack_470;
  undefined8 uStack_468;
  long lStack_460;
  byte abStack_450 [16];
  void *pvStack_440;
  byte abStack_438 [16];
  void *pvStack_428;
  byte abStack_420 [16];
  void *pvStack_410;
  byte abStack_408 [16];
  void *pvStack_3f8;
  byte abStack_3f0 [16];
  void *pvStack_3e0;
  byte abStack_3d8 [16];
  void *pvStack_3c8;
  byte abStack_3c0 [16];
  void *pvStack_3b0;
  byte abStack_3a8 [16];
  void *pvStack_398;
  ulong uStack_390;
  ulong uStack_388;
  void *pvStack_380;
  undefined8 uStack_378;
  undefined1 uStack_370;
  undefined8 uStack_368;
  long lStack_360;
  byte abStack_358 [16];
  void *pvStack_348;
  ulong uStack_340;
  ulong uStack_338;
  undefined2 *puStack_330;
  undefined8 uStack_328;
  ulong uStack_320;
  void *pvStack_318;
  undefined8 uStack_310;
  ulong uStack_308;
  void *pvStack_300;
  long local_2f0;
  long local_2e8;
  long local_2e0;
  undefined4 *local_2d8;
  long local_2d0;
  long local_2c8;
  long local_2c0;
  undefined4 local_2b8 [2];
  uint uStack_2b0;
  ushort uStack_2ac;
  uint uStack_2a0;
  undefined1 uStack_29c;
  uint uStack_290;
  undefined1 uStack_28c;
  uint uStack_280;
  undefined1 uStack_27c;
  uint uStack_270;
  ushort uStack_26c;
  uint uStack_260;
  undefined1 uStack_25c;
  uint uStack_250;
  byte bStack_24c;
  byte bStack_24b;
  undefined1 uStack_24a;
  uint uStack_240;
  ushort uStack_23c;
  uint uStack_230;
  byte bStack_22c;
  byte bStack_22b;
  undefined1 uStack_22a;
  uint uStack_220;
  undefined1 uStack_21c;
  uint local_210;
  undefined1 local_20c;
  uint uStack_200;
  ushort uStack_1fc;
  uint uStack_1f0;
  byte bStack_1ec;
  byte bStack_1eb;
  undefined1 uStack_1ea;
  uint7 uStack_1e0;
  byte bStack_1d9;
  byte bStack_1d8;
  byte bStack_1d7;
  undefined1 uStack_1d6;
  uint5 uStack_1d0;
  uint3 uStack_1cb;
  uint uStack_1c8;
  undefined1 uStack_1c4;
  ulong local_1c0;
  ulong uStack_1b8;
  ushort local_1b0;
  ulong uStack_1a0;
  ushort uStack_198;
  ulong local_190;
  ulong uStack_188;
  ushort local_180;
  uint5 uStack_170;
  uint3 uStack_16b;
  uint uStack_168;
  undefined1 uStack_164;
  ulong uStack_160;
  uint5 uStack_158;
  uint3 uStack_153;
  uint uStack_150;
  undefined1 uStack_14c;
  uint5 uStack_140;
  uint3 uStack_13b;
  uint uStack_138;
  undefined1 uStack_134;
  ulong uStack_130;
  undefined1 uStack_128;
  uint5 uStack_120;
  uint3 uStack_11b;
  uint uStack_118;
  undefined1 uStack_114;
  ulong uStack_110;
  ulong uStack_108;
  ushort uStack_100;
  ulong uStack_f0;
  ulong uStack_e8;
  undefined1 uStack_e0;
  ulong uStack_d0;
  uint5 uStack_c8;
  uint3 uStack_c3;
  uint uStack_c0;
  undefined1 uStack_bc;
  ulong uStack_b0;
  undefined1 uStack_a8;
  uint5 uStack_a0;
  uint3 uStack_9b;
  uint uStack_98;
  undefined1 uStack_94;
  ulong uStack_90;
  long local_88;
  
  lVar11 = tpidr_el0;
  local_88 = *(long *)(lVar11 + 0x28);
  uVar50 = 0;
  uVar68 = 0xbbe22926;
  uVar66 = 0x4bee3988;
  uVar70 = 0x1238e50e;
  uVar65 = 0x93ad20e9;
  uVar52 = 0xc25665ba;
  uVar62 = 0x7b03ee4a;
  uVar59 = 0x754a8186;
  local_2d8 = local_2b8;
  local_2b8[0] = *(undefined4 *)(param_3 + 0x1c);
  uVar60 = 0xf4dac623;
  uStack_1ea = 0;
  uVar53 = 0x13;
  uVar54 = 0x91e97643;
  uVar55 = 0x73291d47;
  iVar63 = 10;
  uVar47 = 0x61707865;
  uVar56 = 0x3320646e;
  uVar46 = 0x79622d32;
  uVar42 = 0x6b206574;
  uVar34 = uVar68;
  uVar57 = uVar52;
  uVar58 = uVar66;
  uVar44 = uVar62;
  uVar41 = uVar70;
  uVar43 = uVar59;
  uVar45 = uVar65;
  uVar39 = uVar60;
  do {
    uVar50 = uVar50 ^ uVar47 + uVar34;
    uVar55 = uVar55 ^ uVar56 + uVar58;
    uVar54 = uVar54 ^ uVar46 + uVar41;
    uVar7 = uVar50 >> 0x10 | uVar50 << 0x10;
    uVar53 = uVar53 ^ uVar42 + uVar45;
    uVar8 = uVar55 >> 0x10 | uVar55 << 0x10;
    uVar9 = uVar54 >> 0x10 | uVar54 << 0x10;
    uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
    uVar57 = uVar7 + uVar57;
    iVar63 = iVar63 + -1;
    uVar44 = uVar8 + uVar44;
    uVar43 = uVar9 + uVar43;
    uVar50 = uVar57 ^ uVar34;
    uVar55 = uVar44 ^ uVar58;
    uVar39 = uVar53 + uVar39;
    uVar54 = uVar43 ^ uVar41;
    uVar10 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar50 = uVar39 ^ uVar45;
    uVar54 = uVar54 >> 0x14 | uVar54 << 0xc;
    uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar47 = uVar10 + uVar47 + uVar34;
    uVar56 = uVar55 + uVar56 + uVar58;
    uVar46 = uVar54 + uVar46 + uVar41;
    uVar42 = uVar50 + uVar42 + uVar45;
    uVar7 = uVar47 ^ uVar7;
    uVar8 = uVar56 ^ uVar8;
    uVar9 = uVar46 ^ uVar9;
    uVar58 = uVar7 >> 0x18 | uVar7 << 8;
    uVar53 = uVar42 ^ uVar53;
    uVar41 = uVar8 >> 0x18 | uVar8 << 8;
    uVar45 = uVar9 >> 0x18 | uVar9 << 8;
    uVar53 = uVar53 >> 0x18 | uVar53 << 8;
    uVar57 = uVar58 + uVar57;
    uVar44 = uVar41 + uVar44;
    uVar43 = uVar45 + uVar43;
    uVar10 = uVar57 ^ uVar10;
    uVar55 = uVar44 ^ uVar55;
    uVar39 = uVar53 + uVar39;
    uVar54 = uVar43 ^ uVar54;
    uVar55 = uVar55 >> 0x19 | uVar55 << 7;
    uVar50 = uVar39 ^ uVar50;
    uVar54 = uVar54 >> 0x19 | uVar54 << 7;
    uVar50 = uVar50 >> 0x19 | uVar50 << 7;
    uVar34 = uVar10 >> 0x19 | uVar10 << 7;
    uVar47 = uVar55 + uVar47;
    uVar56 = uVar54 + uVar56;
    uVar46 = uVar50 + uVar46;
    uVar42 = uVar42 + uVar34;
    uVar53 = uVar53 ^ uVar47;
    uVar58 = uVar56 ^ uVar58;
    uVar41 = uVar46 ^ uVar41;
    uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
    uVar45 = uVar42 ^ uVar45;
    uVar58 = uVar58 >> 0x10 | uVar58 << 0x10;
    uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
    uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
    uVar43 = uVar53 + uVar43;
    uVar39 = uVar58 + uVar39;
    uVar57 = uVar41 + uVar57;
    uVar55 = uVar43 ^ uVar55;
    uVar54 = uVar39 ^ uVar54;
    uVar50 = uVar57 ^ uVar50;
    uVar44 = uVar45 + uVar44;
    uVar7 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar34 = uVar44 ^ uVar34;
    uVar8 = uVar54 >> 0x14 | uVar54 << 0xc;
    uVar9 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar47 = uVar7 + uVar47;
    uVar56 = uVar8 + uVar56;
    uVar46 = uVar9 + uVar46;
    uVar42 = uVar34 + uVar42;
    uVar53 = uVar47 ^ uVar53;
    uVar58 = uVar56 ^ uVar58;
    uVar41 = uVar46 ^ uVar41;
    uVar53 = uVar53 >> 0x18 | uVar53 << 8;
    uVar45 = uVar42 ^ uVar45;
    uVar50 = uVar58 >> 0x18 | uVar58 << 8;
    uVar55 = uVar41 >> 0x18 | uVar41 << 8;
    uVar54 = uVar45 >> 0x18 | uVar45 << 8;
    uVar43 = uVar53 + uVar43;
    uVar39 = uVar50 + uVar39;
    uVar57 = uVar55 + uVar57;
    uVar7 = uVar43 ^ uVar7;
    uVar44 = uVar54 + uVar44;
    uVar8 = uVar39 ^ uVar8;
    uVar9 = uVar57 ^ uVar9;
    uVar58 = uVar7 >> 0x19 | uVar7 << 7;
    uVar34 = uVar44 ^ uVar34;
    uVar41 = uVar8 >> 0x19 | uVar8 << 7;
    uVar45 = uVar9 >> 0x19 | uVar9 << 7;
    uVar34 = uVar34 >> 0x19 | uVar34 << 7;
  } while (iVar63 != 0);
  iVar63 = uVar47 + 0x61707865;
  auVar72[4] = (char)iVar63;
  auVar72._0_4_ = iVar63;
  auVar72[5] = (char)((uint)iVar63 >> 8);
  auVar72[6] = (char)((uint)iVar63 >> 0x10);
  auVar72[7] = (char)((uint)iVar63 >> 0x18);
  auVar72._8_4_ = iVar63;
  auVar72._12_4_ = iVar63;
  auVar72 = NEON_ushl(auVar72,ZEXT816(0xffffffe8fffffff0),4);
  bStack_1eb = (byte)(uVar56 + 0x646e >> 8) ^ 5;
  bStack_1ec = (byte)(uVar56 + 0x646e) ^ 0x24;
  uVar53 = 0x39;
  uVar54 = 0xbfa5cf6a;
  uVar55 = 0xc5113034;
  iVar51 = 10;
  uVar47 = 0x61707865;
  uVar46 = 0x3320646e;
  uVar56 = 0x79622d32;
  uVar42 = 0x6b206574;
  local_20c = 0;
  uStack_1f0 = CONCAT13(auVar72[4],CONCAT12(auVar72[0],(short)iVar63)) ^ 0x6f412592;
  uVar50 = 0;
  uVar57 = uVar52;
  uVar58 = uVar66;
  uVar41 = uVar70;
  uVar45 = uVar65;
  uVar34 = uVar68;
  uVar44 = uVar62;
  uVar43 = uVar59;
  uVar39 = uVar60;
  do {
    uVar50 = uVar50 ^ uVar47 + uVar34;
    uVar55 = uVar55 ^ uVar46 + uVar58;
    uVar54 = uVar54 ^ uVar56 + uVar41;
    uVar7 = uVar50 >> 0x10 | uVar50 << 0x10;
    uVar53 = uVar53 ^ uVar42 + uVar45;
    uVar8 = uVar55 >> 0x10 | uVar55 << 0x10;
    uVar9 = uVar54 >> 0x10 | uVar54 << 0x10;
    uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
    uVar57 = uVar7 + uVar57;
    iVar51 = iVar51 + -1;
    uVar44 = uVar8 + uVar44;
    uVar43 = uVar9 + uVar43;
    uVar50 = uVar57 ^ uVar34;
    uVar39 = uVar53 + uVar39;
    uVar55 = uVar44 ^ uVar58;
    uVar54 = uVar43 ^ uVar41;
    uVar10 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar50 = uVar39 ^ uVar45;
    uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar54 = uVar54 >> 0x14 | uVar54 << 0xc;
    uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar47 = uVar10 + uVar47 + uVar34;
    uVar46 = uVar55 + uVar46 + uVar58;
    uVar56 = uVar54 + uVar56 + uVar41;
    uVar42 = uVar50 + uVar42 + uVar45;
    uVar7 = uVar47 ^ uVar7;
    uVar8 = uVar46 ^ uVar8;
    uVar9 = uVar56 ^ uVar9;
    uVar58 = uVar7 >> 0x18 | uVar7 << 8;
    uVar53 = uVar42 ^ uVar53;
    uVar41 = uVar8 >> 0x18 | uVar8 << 8;
    uVar45 = uVar9 >> 0x18 | uVar9 << 8;
    uVar53 = uVar53 >> 0x18 | uVar53 << 8;
    uVar57 = uVar58 + uVar57;
    uVar44 = uVar41 + uVar44;
    uVar43 = uVar45 + uVar43;
    uVar10 = uVar57 ^ uVar10;
    uVar39 = uVar53 + uVar39;
    uVar55 = uVar44 ^ uVar55;
    uVar54 = uVar43 ^ uVar54;
    uVar50 = uVar39 ^ uVar50;
    uVar55 = uVar55 >> 0x19 | uVar55 << 7;
    uVar54 = uVar54 >> 0x19 | uVar54 << 7;
    uVar50 = uVar50 >> 0x19 | uVar50 << 7;
    uVar34 = uVar10 >> 0x19 | uVar10 << 7;
    uVar47 = uVar55 + uVar47;
    uVar46 = uVar54 + uVar46;
    uVar56 = uVar50 + uVar56;
    uVar42 = uVar42 + uVar34;
    uVar53 = uVar53 ^ uVar47;
    uVar58 = uVar46 ^ uVar58;
    uVar41 = uVar56 ^ uVar41;
    uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
    uVar45 = uVar42 ^ uVar45;
    uVar7 = uVar58 >> 0x10 | uVar58 << 0x10;
    uVar58 = uVar41 >> 0x10 | uVar41 << 0x10;
    uVar41 = uVar45 >> 0x10 | uVar45 << 0x10;
    uVar43 = uVar53 + uVar43;
    uVar39 = uVar7 + uVar39;
    uVar57 = uVar58 + uVar57;
    uVar55 = uVar43 ^ uVar55;
    uVar54 = uVar39 ^ uVar54;
    uVar50 = uVar57 ^ uVar50;
    uVar44 = uVar41 + uVar44;
    uVar45 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar34 = uVar44 ^ uVar34;
    uVar8 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar9 = uVar54 >> 0x14 | uVar54 << 0xc;
    uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar47 = uVar45 + uVar47;
    uVar56 = uVar8 + uVar56;
    uVar46 = uVar9 + uVar46;
    uVar42 = uVar34 + uVar42;
    uVar53 = uVar47 ^ uVar53;
    uVar58 = uVar56 ^ uVar58;
    uVar7 = uVar46 ^ uVar7;
    uVar53 = uVar53 >> 0x18 | uVar53 << 8;
    uVar41 = uVar42 ^ uVar41;
    uVar55 = uVar58 >> 0x18 | uVar58 << 8;
    uVar50 = uVar7 >> 0x18 | uVar7 << 8;
    uVar54 = uVar41 >> 0x18 | uVar41 << 8;
    uVar43 = uVar53 + uVar43;
    uVar57 = uVar55 + uVar57;
    uVar39 = uVar50 + uVar39;
    uVar45 = uVar43 ^ uVar45;
    uVar8 = uVar57 ^ uVar8;
    uVar44 = uVar54 + uVar44;
    uVar9 = uVar39 ^ uVar9;
    uVar58 = uVar45 >> 0x19 | uVar45 << 7;
    uVar34 = uVar44 ^ uVar34;
    uVar41 = uVar9 >> 0x19 | uVar9 << 7;
    uVar45 = uVar8 >> 0x19 | uVar8 << 7;
    uVar34 = uVar34 >> 0x19 | uVar34 << 7;
  } while (iVar51 != 0);
  iVar63 = uVar47 + 0x61707865;
  auVar12[4] = (char)iVar63;
  auVar12._0_4_ = iVar63;
  auVar12[5] = (char)((uint)iVar63 >> 8);
  auVar12[6] = (char)((uint)iVar63 >> 0x10);
  auVar12[7] = (char)((uint)iVar63 >> 0x18);
  auVar12._8_4_ = iVar63;
  auVar12._12_4_ = iVar63;
  auVar72 = NEON_ushl(auVar12,ZEXT816(0xffffffe8fffffff0),4);
  uVar50 = 0;
  uVar53 = 0x50;
  uVar54 = 0x387870d6;
  uVar55 = 0x17b0c855;
  uVar47 = 0x61707865;
  uVar46 = 0x3320646e;
  uVar56 = 0x79622d32;
  uVar42 = 0x6b206574;
  iVar51 = 10;
  local_210 = CONCAT13(auVar72[4],CONCAT12(auVar72[0],(short)iVar63)) ^ 0xa5623a4c;
  uVar39 = uVar52;
  uVar58 = uVar66;
  uVar41 = uVar70;
  uVar45 = uVar65;
  uVar34 = uVar68;
  uVar44 = uVar62;
  uVar43 = uVar59;
  uVar57 = uVar60;
  do {
    uVar50 = uVar50 ^ uVar47 + uVar34;
    uVar55 = uVar55 ^ uVar46 + uVar58;
    uVar54 = uVar54 ^ uVar56 + uVar41;
    uVar7 = uVar50 >> 0x10 | uVar50 << 0x10;
    uVar53 = uVar53 ^ uVar42 + uVar45;
    uVar9 = uVar55 >> 0x10 | uVar55 << 0x10;
    uVar8 = uVar54 >> 0x10 | uVar54 << 0x10;
    uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
    uVar39 = uVar7 + uVar39;
    iVar51 = iVar51 + -1;
    uVar44 = uVar9 + uVar44;
    uVar43 = uVar8 + uVar43;
    uVar50 = uVar39 ^ uVar34;
    uVar55 = uVar44 ^ uVar58;
    uVar54 = uVar43 ^ uVar41;
    uVar57 = uVar53 + uVar57;
    uVar10 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar50 = uVar57 ^ uVar45;
    uVar54 = uVar54 >> 0x14 | uVar54 << 0xc;
    uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar47 = uVar10 + uVar47 + uVar34;
    uVar56 = uVar54 + uVar56 + uVar41;
    uVar46 = uVar55 + uVar46 + uVar58;
    uVar42 = uVar50 + uVar42 + uVar45;
    uVar7 = uVar47 ^ uVar7;
    uVar8 = uVar56 ^ uVar8;
    uVar9 = uVar46 ^ uVar9;
    uVar41 = uVar7 >> 0x18 | uVar7 << 8;
    uVar53 = uVar42 ^ uVar53;
    uVar45 = uVar8 >> 0x18 | uVar8 << 8;
    uVar58 = uVar9 >> 0x18 | uVar9 << 8;
    uVar53 = uVar53 >> 0x18 | uVar53 << 8;
    uVar39 = uVar41 + uVar39;
    uVar43 = uVar45 + uVar43;
    uVar44 = uVar58 + uVar44;
    uVar10 = uVar39 ^ uVar10;
    uVar54 = uVar43 ^ uVar54;
    uVar57 = uVar53 + uVar57;
    uVar55 = uVar44 ^ uVar55;
    uVar54 = uVar54 >> 0x19 | uVar54 << 7;
    uVar50 = uVar57 ^ uVar50;
    uVar55 = uVar55 >> 0x19 | uVar55 << 7;
    uVar50 = uVar50 >> 0x19 | uVar50 << 7;
    uVar34 = uVar10 >> 0x19 | uVar10 << 7;
    uVar47 = uVar55 + uVar47;
    uVar46 = uVar54 + uVar46;
    uVar56 = uVar50 + uVar56;
    uVar42 = uVar42 + uVar34;
    uVar53 = uVar53 ^ uVar47;
    uVar58 = uVar56 ^ uVar58;
    uVar41 = uVar46 ^ uVar41;
    uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
    uVar45 = uVar42 ^ uVar45;
    uVar58 = uVar58 >> 0x10 | uVar58 << 0x10;
    uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
    uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
    uVar43 = uVar53 + uVar43;
    uVar39 = uVar58 + uVar39;
    uVar57 = uVar41 + uVar57;
    uVar55 = uVar43 ^ uVar55;
    uVar50 = uVar39 ^ uVar50;
    uVar44 = uVar45 + uVar44;
    uVar54 = uVar57 ^ uVar54;
    uVar7 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar34 = uVar44 ^ uVar34;
    uVar8 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar9 = uVar54 >> 0x14 | uVar54 << 0xc;
    uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar47 = uVar7 + uVar47;
    uVar56 = uVar8 + uVar56;
    uVar46 = uVar9 + uVar46;
    uVar42 = uVar34 + uVar42;
    uVar53 = uVar47 ^ uVar53;
    uVar58 = uVar56 ^ uVar58;
    uVar41 = uVar46 ^ uVar41;
    uVar53 = uVar53 >> 0x18 | uVar53 << 8;
    uVar45 = uVar42 ^ uVar45;
    uVar55 = uVar58 >> 0x18 | uVar58 << 8;
    uVar50 = uVar41 >> 0x18 | uVar41 << 8;
    uVar54 = uVar45 >> 0x18 | uVar45 << 8;
    uVar43 = uVar53 + uVar43;
    uVar39 = uVar55 + uVar39;
    uVar57 = uVar50 + uVar57;
    uVar7 = uVar43 ^ uVar7;
    uVar8 = uVar39 ^ uVar8;
    uVar44 = uVar54 + uVar44;
    uVar9 = uVar57 ^ uVar9;
    uVar58 = uVar7 >> 0x19 | uVar7 << 7;
    uVar34 = uVar44 ^ uVar34;
    uVar41 = uVar9 >> 0x19 | uVar9 << 7;
    uVar45 = uVar8 >> 0x19 | uVar8 << 7;
    uVar34 = uVar34 >> 0x19 | uVar34 << 7;
  } while (iVar51 != 0);
  iVar63 = uVar46 + 0x3320646e;
  iVar51 = uVar42 + 0x6b206574;
  uVar41 = 0x1238e50e;
  uStack_188 = CONCAT17((char)((uint)iVar51 >> 0x18),
                        CONCAT16((char)((uint)iVar51 >> 0x10),
                                 CONCAT15((char)((uint)iVar51 >> 8),
                                          CONCAT14((char)iVar51,uVar56 + 0x79622d32)))) ^
               0x86ef509c6dac6362;
  uVar45 = 0x93ad20e9;
  uVar55 = 0;
  uVar58 = 0x53;
  uVar53 = 0x92fafaf2;
  uVar54 = 0xa3783046;
  iVar51 = 10;
  uVar56 = 0x61707865;
  uVar46 = 0x3320646e;
  uVar42 = 0x79622d32;
  uVar50 = 0x6b206574;
  local_180 = (ushort)(byte)((char)uVar34 + 0x26U ^ 0xc3);
  local_190 = CONCAT17((char)((uint)iVar63 >> 0x18),
                       CONCAT16((char)((uint)iVar63 >> 0x10),
                                CONCAT15((char)((uint)iVar63 >> 8),
                                         CONCAT14((char)iVar63,uVar47 + 0x61707865)))) ^
              0x92501f7d9d6cc653;
  uVar39 = uVar52;
  uVar47 = uVar66;
  uVar34 = uVar68;
  uVar43 = uVar59;
  uVar57 = uVar60;
  uVar44 = uVar62;
  do {
    uVar55 = uVar55 ^ uVar56 + uVar34;
    uVar54 = uVar54 ^ uVar46 + uVar47;
    uVar53 = uVar53 ^ uVar42 + uVar41;
    uVar7 = uVar55 >> 0x10 | uVar55 << 0x10;
    uVar58 = uVar58 ^ uVar50 + uVar45;
    uVar8 = uVar54 >> 0x10 | uVar54 << 0x10;
    uVar9 = uVar53 >> 0x10 | uVar53 << 0x10;
    uVar58 = uVar58 >> 0x10 | uVar58 << 0x10;
    uVar39 = uVar7 + uVar39;
    iVar51 = iVar51 + -1;
    uVar44 = uVar8 + uVar44;
    uVar43 = uVar9 + uVar43;
    uVar55 = uVar39 ^ uVar34;
    uVar57 = uVar58 + uVar57;
    uVar54 = uVar44 ^ uVar47;
    uVar53 = uVar43 ^ uVar41;
    uVar10 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar55 = uVar57 ^ uVar45;
    uVar54 = uVar54 >> 0x14 | uVar54 << 0xc;
    uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
    uVar56 = uVar10 + uVar56 + uVar34;
    uVar46 = uVar54 + uVar46 + uVar47;
    uVar50 = uVar55 + uVar50 + uVar45;
    uVar7 = uVar56 ^ uVar7;
    uVar42 = uVar53 + uVar42 + uVar41;
    uVar8 = uVar46 ^ uVar8;
    uVar45 = uVar7 >> 0x18 | uVar7 << 8;
    uVar58 = uVar50 ^ uVar58;
    uVar9 = uVar42 ^ uVar9;
    uVar41 = uVar8 >> 0x18 | uVar8 << 8;
    uVar47 = uVar58 >> 0x18 | uVar58 << 8;
    uVar58 = uVar9 >> 0x18 | uVar9 << 8;
    uVar39 = uVar45 + uVar39;
    uVar44 = uVar41 + uVar44;
    uVar10 = uVar39 ^ uVar10;
    uVar57 = uVar47 + uVar57;
    uVar43 = uVar58 + uVar43;
    uVar54 = uVar44 ^ uVar54;
    uVar55 = uVar57 ^ uVar55;
    uVar53 = uVar43 ^ uVar53;
    uVar54 = uVar54 >> 0x19 | uVar54 << 7;
    uVar55 = uVar55 >> 0x19 | uVar55 << 7;
    uVar53 = uVar53 >> 0x19 | uVar53 << 7;
    uVar34 = uVar10 >> 0x19 | uVar10 << 7;
    uVar56 = uVar54 + uVar56;
    uVar42 = uVar55 + uVar42;
    uVar46 = uVar53 + uVar46;
    uVar50 = uVar50 + uVar34;
    uVar47 = uVar47 ^ uVar56;
    uVar41 = uVar42 ^ uVar41;
    uVar45 = uVar46 ^ uVar45;
    uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
    uVar58 = uVar50 ^ uVar58;
    uVar7 = uVar41 >> 0x10 | uVar41 << 0x10;
    uVar41 = uVar45 >> 0x10 | uVar45 << 0x10;
    uVar45 = uVar58 >> 0x10 | uVar58 << 0x10;
    uVar43 = uVar47 + uVar43;
    uVar39 = uVar7 + uVar39;
    uVar57 = uVar41 + uVar57;
    uVar54 = uVar43 ^ uVar54;
    uVar55 = uVar39 ^ uVar55;
    uVar44 = uVar45 + uVar44;
    uVar53 = uVar57 ^ uVar53;
    uVar8 = uVar54 >> 0x14 | uVar54 << 0xc;
    uVar34 = uVar44 ^ uVar34;
    uVar9 = uVar53 >> 0x14 | uVar53 << 0xc;
    uVar10 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar56 = uVar8 + uVar56;
    uVar46 = uVar9 + uVar46;
    uVar42 = uVar10 + uVar42;
    uVar50 = uVar34 + uVar50;
    uVar47 = uVar56 ^ uVar47;
    uVar41 = uVar46 ^ uVar41;
    uVar7 = uVar42 ^ uVar7;
    uVar58 = uVar47 >> 0x18 | uVar47 << 8;
    uVar45 = uVar50 ^ uVar45;
    uVar55 = uVar41 >> 0x18 | uVar41 << 8;
    uVar54 = uVar7 >> 0x18 | uVar7 << 8;
    uVar53 = uVar45 >> 0x18 | uVar45 << 8;
    uVar43 = uVar58 + uVar43;
    uVar57 = uVar55 + uVar57;
    uVar39 = uVar54 + uVar39;
    uVar8 = uVar43 ^ uVar8;
    uVar44 = uVar53 + uVar44;
    uVar9 = uVar57 ^ uVar9;
    uVar10 = uVar39 ^ uVar10;
    uVar47 = uVar8 >> 0x19 | uVar8 << 7;
    uVar34 = uVar44 ^ uVar34;
    uVar41 = uVar9 >> 0x19 | uVar9 << 7;
    uVar45 = uVar10 >> 0x19 | uVar10 << 7;
    uVar34 = uVar34 >> 0x19 | uVar34 << 7;
  } while (iVar51 != 0);
  iVar63 = uVar46 + 0x3320646e;
  iVar51 = uVar50 + 0x6b206574;
  uStack_1b8 = CONCAT17((char)((uint)iVar51 >> 0x18),
                        CONCAT16((char)((uint)iVar51 >> 0x10),
                                 CONCAT15((char)((uint)iVar51 >> 8),
                                          CONCAT14((char)iVar51,uVar42 + 0x79622d32)))) ^
               0x76e3bde1a4bc0067;
  local_1b0 = (ushort)(byte)((char)uVar34 + 0x26U ^ 0xe7);
  local_1c0 = CONCAT17((char)((uint)iVar63 >> 0x18),
                       CONCAT16((char)((uint)iVar63 >> 0x10),
                                CONCAT15((char)((uint)iVar63 >> 8),
                                         CONCAT14((char)iVar63,uVar56 + 0x61707865)))) ^
              0xe5bc92f906a2c971;
  uVar35 = 1;
  local_2f0 = param_3;
  local_2e8 = param_1;
  local_2e0 = param_2;
  local_2d0 = param_3;
  local_2c8 = param_1;
  local_2c0 = param_2;
  switch(*(undefined4 *)(param_2 + 8)) {
  case 2:
    FUN_007bca30(&uStack_490,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xd));
    uStack_24a = 0;
    uVar55 = 0x93ad20e9;
    uVar50 = 0x1238e50e;
    uVar43 = 0xc25665ba;
    uVar56 = 0;
    uVar52 = 0x3f;
    uVar42 = 0xf38df85f;
    uVar46 = 0x7906f1ea;
    iVar63 = 10;
    uVar47 = 0x6b206574;
    uVar44 = 0x79622d32;
    uVar57 = 0x3320646e;
    uVar39 = 0x61707865;
    do {
      uVar56 = uVar56 ^ uVar39 + uVar68;
      uVar46 = uVar46 ^ uVar57 + uVar66;
      uVar42 = uVar42 ^ uVar44 + uVar50;
      uVar58 = uVar56 >> 0x10 | uVar56 << 0x10;
      uVar52 = uVar52 ^ uVar47 + uVar55;
      uVar54 = uVar46 >> 0x10 | uVar46 << 0x10;
      uVar53 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar43 = uVar58 + uVar43;
      iVar63 = iVar63 + -1;
      uVar62 = uVar54 + uVar62;
      uVar59 = uVar53 + uVar59;
      uVar56 = uVar43 ^ uVar68;
      uVar60 = uVar52 + uVar60;
      uVar46 = uVar62 ^ uVar66;
      uVar42 = uVar59 ^ uVar50;
      uVar41 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar56 = uVar60 ^ uVar55;
      uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar57 = uVar46 + uVar57 + uVar66;
      uVar39 = uVar41 + uVar39 + uVar68;
      uVar44 = uVar42 + uVar44 + uVar50;
      uVar47 = uVar56 + uVar47 + uVar55;
      uVar54 = uVar57 ^ uVar54;
      uVar53 = uVar44 ^ uVar53;
      uVar52 = uVar47 ^ uVar52;
      uVar58 = uVar39 ^ uVar58;
      uVar55 = uVar54 >> 0x18 | uVar54 << 8;
      uVar54 = uVar53 >> 0x18 | uVar53 << 8;
      uVar52 = uVar52 >> 0x18 | uVar52 << 8;
      uVar50 = uVar58 >> 0x18 | uVar58 << 8;
      uVar62 = uVar55 + uVar62;
      uVar59 = uVar54 + uVar59;
      uVar60 = uVar52 + uVar60;
      uVar43 = uVar50 + uVar43;
      uVar46 = uVar62 ^ uVar46;
      uVar42 = uVar59 ^ uVar42;
      uVar56 = uVar60 ^ uVar56;
      uVar41 = uVar43 ^ uVar41;
      uVar46 = uVar46 >> 0x19 | uVar46 << 7;
      uVar42 = uVar42 >> 0x19 | uVar42 << 7;
      uVar56 = uVar56 >> 0x19 | uVar56 << 7;
      uVar53 = uVar41 >> 0x19 | uVar41 << 7;
      uVar39 = uVar46 + uVar39;
      uVar57 = uVar42 + uVar57;
      uVar44 = uVar56 + uVar44;
      uVar47 = uVar47 + uVar53;
      uVar52 = uVar52 ^ uVar39;
      uVar50 = uVar57 ^ uVar50;
      uVar55 = uVar44 ^ uVar55;
      uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar54 = uVar47 ^ uVar54;
      uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar59 = uVar52 + uVar59;
      uVar60 = uVar50 + uVar60;
      uVar43 = uVar55 + uVar43;
      uVar46 = uVar59 ^ uVar46;
      uVar42 = uVar60 ^ uVar42;
      uVar56 = uVar43 ^ uVar56;
      uVar62 = uVar54 + uVar62;
      uVar66 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar53 = uVar62 ^ uVar53;
      uVar58 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar41 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
      uVar39 = uVar66 + uVar39;
      uVar57 = uVar58 + uVar57;
      uVar44 = uVar41 + uVar44;
      uVar52 = uVar39 ^ uVar52;
      uVar47 = uVar53 + uVar47;
      uVar50 = uVar57 ^ uVar50;
      uVar55 = uVar44 ^ uVar55;
      uVar52 = uVar52 >> 0x18 | uVar52 << 8;
      uVar54 = uVar47 ^ uVar54;
      uVar56 = uVar50 >> 0x18 | uVar50 << 8;
      uVar46 = uVar55 >> 0x18 | uVar55 << 8;
      uVar42 = uVar54 >> 0x18 | uVar54 << 8;
      uVar59 = uVar52 + uVar59;
      uVar60 = uVar56 + uVar60;
      uVar43 = uVar46 + uVar43;
      uVar66 = uVar59 ^ uVar66;
      uVar62 = uVar42 + uVar62;
      uVar58 = uVar60 ^ uVar58;
      uVar41 = uVar43 ^ uVar41;
      uVar66 = uVar66 >> 0x19 | uVar66 << 7;
      uVar53 = uVar62 ^ uVar53;
      uVar50 = uVar58 >> 0x19 | uVar58 << 7;
      uVar55 = uVar41 >> 0x19 | uVar41 << 7;
      uVar68 = uVar53 >> 0x19 | uVar53 << 7;
    } while (iVar63 != 0);
    iVar63 = uVar39 + 0x61707865;
    auVar31[4] = (char)iVar63;
    auVar31._0_4_ = iVar63;
    auVar31[5] = (char)((uint)iVar63 >> 8);
    auVar31[6] = (char)((uint)iVar63 >> 0x10);
    auVar31[7] = (char)((uint)iVar63 >> 0x18);
    auVar31._8_4_ = iVar63;
    auVar31._12_4_ = iVar63;
    auVar72 = NEON_ushl(auVar31,ZEXT816(0xffffffe8fffffff0),4);
    bStack_24c = (byte)(uVar57 + 0x646e) ^ 0xc6;
    bStack_24b = (byte)(uVar57 + 0x646e >> 8) ^ 0x5d;
    uStack_250 = CONCAT13(auVar72[4],CONCAT12(auVar72[0],(short)iVar63)) ^ 0xdb3a60d9;
    FUN_00311508(&uStack_390,&uStack_490,&uStack_250);
    FUN_005dafcc(param_3,&uStack_390);
    goto LAB_007c5674;
  case 3:
    FUN_007bca30(&uStack_510,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xd));
    FUN_00311508(&uStack_490,&uStack_510,&DAT_00151c98);
    uVar50 = 0;
    uVar53 = 0x40;
    uVar55 = 0xdd633d77;
    uVar54 = 0x4c464285;
    iVar63 = 10;
    uVar47 = 0x61707865;
    uVar56 = 0x3320646e;
    uVar46 = 0x79622d32;
    uVar42 = 0x6b206574;
    uStack_25c = 0;
    uVar57 = uVar52;
    uVar41 = uVar66;
    uVar58 = uVar70;
    uVar45 = uVar65;
    uVar34 = uVar68;
    uVar44 = uVar62;
    uVar43 = uVar59;
    uVar39 = uVar60;
    do {
      uVar50 = uVar50 ^ uVar47 + uVar34;
      uVar55 = uVar55 ^ uVar46 + uVar58;
      uVar54 = uVar54 ^ uVar56 + uVar41;
      uVar7 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar53 = uVar53 ^ uVar42 + uVar45;
      uVar9 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar8 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
      uVar57 = uVar7 + uVar57;
      iVar63 = iVar63 + -1;
      uVar43 = uVar9 + uVar43;
      uVar44 = uVar8 + uVar44;
      uVar50 = uVar57 ^ uVar34;
      uVar55 = uVar43 ^ uVar58;
      uVar39 = uVar53 + uVar39;
      uVar54 = uVar44 ^ uVar41;
      uVar10 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar50 = uVar39 ^ uVar45;
      uVar54 = uVar54 >> 0x14 | uVar54 << 0xc;
      uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
      uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar47 = uVar10 + uVar47 + uVar34;
      uVar56 = uVar54 + uVar56 + uVar41;
      uVar46 = uVar55 + uVar46 + uVar58;
      uVar42 = uVar50 + uVar42 + uVar45;
      uVar7 = uVar47 ^ uVar7;
      uVar8 = uVar56 ^ uVar8;
      uVar9 = uVar46 ^ uVar9;
      uVar58 = uVar7 >> 0x18 | uVar7 << 8;
      uVar53 = uVar42 ^ uVar53;
      uVar41 = uVar8 >> 0x18 | uVar8 << 8;
      uVar45 = uVar9 >> 0x18 | uVar9 << 8;
      uVar53 = uVar53 >> 0x18 | uVar53 << 8;
      uVar57 = uVar58 + uVar57;
      uVar44 = uVar41 + uVar44;
      uVar43 = uVar45 + uVar43;
      uVar10 = uVar57 ^ uVar10;
      uVar39 = uVar53 + uVar39;
      uVar54 = uVar44 ^ uVar54;
      uVar55 = uVar43 ^ uVar55;
      uVar50 = uVar39 ^ uVar50;
      uVar54 = uVar54 >> 0x19 | uVar54 << 7;
      uVar55 = uVar55 >> 0x19 | uVar55 << 7;
      uVar50 = uVar50 >> 0x19 | uVar50 << 7;
      uVar34 = uVar10 >> 0x19 | uVar10 << 7;
      uVar47 = uVar54 + uVar47;
      uVar56 = uVar55 + uVar56;
      uVar46 = uVar50 + uVar46;
      uVar42 = uVar42 + uVar34;
      uVar53 = uVar53 ^ uVar47;
      uVar58 = uVar56 ^ uVar58;
      uVar41 = uVar46 ^ uVar41;
      uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
      uVar45 = uVar42 ^ uVar45;
      uVar58 = uVar58 >> 0x10 | uVar58 << 0x10;
      uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
      uVar43 = uVar53 + uVar43;
      uVar39 = uVar58 + uVar39;
      uVar57 = uVar41 + uVar57;
      uVar54 = uVar43 ^ uVar54;
      uVar55 = uVar39 ^ uVar55;
      uVar50 = uVar57 ^ uVar50;
      uVar44 = uVar45 + uVar44;
      uVar7 = uVar54 >> 0x14 | uVar54 << 0xc;
      uVar8 = uVar55 >> 0x14 | uVar55 << 0xc;
      uVar34 = uVar44 ^ uVar34;
      uVar9 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
      uVar47 = uVar7 + uVar47;
      uVar56 = uVar8 + uVar56;
      uVar46 = uVar9 + uVar46;
      uVar42 = uVar34 + uVar42;
      uVar53 = uVar47 ^ uVar53;
      uVar58 = uVar56 ^ uVar58;
      uVar41 = uVar46 ^ uVar41;
      uVar53 = uVar53 >> 0x18 | uVar53 << 8;
      uVar45 = uVar42 ^ uVar45;
      uVar50 = uVar58 >> 0x18 | uVar58 << 8;
      uVar54 = uVar41 >> 0x18 | uVar41 << 8;
      uVar55 = uVar45 >> 0x18 | uVar45 << 8;
      uVar43 = uVar53 + uVar43;
      uVar39 = uVar50 + uVar39;
      uVar57 = uVar54 + uVar57;
      uVar7 = uVar43 ^ uVar7;
      uVar8 = uVar39 ^ uVar8;
      uVar44 = uVar55 + uVar44;
      uVar9 = uVar57 ^ uVar9;
      uVar58 = uVar8 >> 0x19 | uVar8 << 7;
      uVar34 = uVar44 ^ uVar34;
      uVar41 = uVar7 >> 0x19 | uVar7 << 7;
      uVar45 = uVar9 >> 0x19 | uVar9 << 7;
      uVar34 = uVar34 >> 0x19 | uVar34 << 7;
    } while (iVar63 != 0);
    iVar63 = uVar47 + 0x61707865;
    auVar29[4] = (char)iVar63;
    auVar29._0_4_ = iVar63;
    auVar29[5] = (char)((uint)iVar63 >> 8);
    auVar29[6] = (char)((uint)iVar63 >> 0x10);
    auVar29[7] = (char)((uint)iVar63 >> 0x18);
    auVar29._8_4_ = iVar63;
    auVar29._12_4_ = iVar63;
    auVar72 = NEON_ushl(auVar29,ZEXT816(0xffffffe8fffffff0),4);
    uVar47 = 0;
    uVar42 = 0x41;
    uVar46 = 0x92d9ed5a;
    uVar56 = 0x7717eed7;
    iVar51 = 10;
    uVar44 = 0x6b206574;
    uVar57 = 0x79622d32;
    uVar39 = 0x3320646e;
    uVar43 = 0x61707865;
    uStack_260 = CONCAT13(auVar72[4],CONCAT12(auVar72[0],(short)iVar63)) ^ 0x187055d1;
    do {
      uVar47 = uVar47 ^ uVar43 + uVar68;
      uVar56 = uVar56 ^ uVar39 + uVar66;
      uVar46 = uVar46 ^ uVar57 + uVar70;
      uVar50 = uVar47 >> 0x10 | uVar47 << 0x10;
      uVar42 = uVar42 ^ uVar44 + uVar65;
      uVar55 = uVar56 >> 0x10 | uVar56 << 0x10;
      uVar54 = uVar46 >> 0x10 | uVar46 << 0x10;
      uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar52 = uVar50 + uVar52;
      iVar51 = iVar51 + -1;
      uVar62 = uVar55 + uVar62;
      uVar59 = uVar54 + uVar59;
      uVar47 = uVar52 ^ uVar68;
      uVar60 = uVar42 + uVar60;
      uVar56 = uVar62 ^ uVar66;
      uVar46 = uVar59 ^ uVar70;
      uVar53 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar47 = uVar60 ^ uVar65;
      uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar43 = uVar53 + uVar43 + uVar68;
      uVar39 = uVar56 + uVar39 + uVar66;
      uVar57 = uVar46 + uVar57 + uVar70;
      uVar44 = uVar47 + uVar44 + uVar65;
      uVar50 = uVar43 ^ uVar50;
      uVar55 = uVar39 ^ uVar55;
      uVar54 = uVar57 ^ uVar54;
      uVar50 = uVar50 >> 0x18 | uVar50 << 8;
      uVar42 = uVar44 ^ uVar42;
      uVar55 = uVar55 >> 0x18 | uVar55 << 8;
      uVar54 = uVar54 >> 0x18 | uVar54 << 8;
      uVar42 = uVar42 >> 0x18 | uVar42 << 8;
      uVar52 = uVar50 + uVar52;
      uVar62 = uVar55 + uVar62;
      uVar59 = uVar54 + uVar59;
      uVar53 = uVar52 ^ uVar53;
      uVar60 = uVar42 + uVar60;
      uVar56 = uVar62 ^ uVar56;
      uVar46 = uVar59 ^ uVar46;
      uVar47 = uVar60 ^ uVar47;
      uVar56 = uVar56 >> 0x19 | uVar56 << 7;
      uVar46 = uVar46 >> 0x19 | uVar46 << 7;
      uVar47 = uVar47 >> 0x19 | uVar47 << 7;
      uVar53 = uVar53 >> 0x19 | uVar53 << 7;
      uVar43 = uVar56 + uVar43;
      uVar39 = uVar46 + uVar39;
      uVar57 = uVar47 + uVar57;
      uVar44 = uVar44 + uVar53;
      uVar42 = uVar42 ^ uVar43;
      uVar50 = uVar39 ^ uVar50;
      uVar55 = uVar57 ^ uVar55;
      uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar54 = uVar44 ^ uVar54;
      uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar59 = uVar42 + uVar59;
      uVar60 = uVar50 + uVar60;
      uVar52 = uVar55 + uVar52;
      uVar56 = uVar59 ^ uVar56;
      uVar46 = uVar60 ^ uVar46;
      uVar47 = uVar52 ^ uVar47;
      uVar62 = uVar54 + uVar62;
      uVar66 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar53 = uVar62 ^ uVar53;
      uVar58 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar41 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
      uVar43 = uVar66 + uVar43;
      uVar39 = uVar58 + uVar39;
      uVar57 = uVar41 + uVar57;
      uVar44 = uVar53 + uVar44;
      uVar42 = uVar43 ^ uVar42;
      uVar50 = uVar39 ^ uVar50;
      uVar55 = uVar57 ^ uVar55;
      uVar42 = uVar42 >> 0x18 | uVar42 << 8;
      uVar54 = uVar44 ^ uVar54;
      uVar47 = uVar50 >> 0x18 | uVar50 << 8;
      uVar56 = uVar55 >> 0x18 | uVar55 << 8;
      uVar46 = uVar54 >> 0x18 | uVar54 << 8;
      uVar59 = uVar42 + uVar59;
      uVar60 = uVar47 + uVar60;
      uVar52 = uVar56 + uVar52;
      uVar66 = uVar59 ^ uVar66;
      uVar62 = uVar46 + uVar62;
      uVar58 = uVar60 ^ uVar58;
      uVar41 = uVar52 ^ uVar41;
      uVar66 = uVar66 >> 0x19 | uVar66 << 7;
      uVar53 = uVar62 ^ uVar53;
      uVar70 = uVar58 >> 0x19 | uVar58 << 7;
      uVar65 = uVar41 >> 0x19 | uVar41 << 7;
      uVar68 = uVar53 >> 0x19 | uVar53 << 7;
    } while (iVar51 != 0);
    iVar63 = uVar43 + 0x61707865;
    puVar3 = &uStack_270;
    if ((*(uint *)(param_2 + 0xc) & 0xff0000) != 0) {
      puVar3 = &uStack_260;
    }
    auVar30[4] = (char)iVar63;
    auVar30._0_4_ = iVar63;
    auVar30[5] = (char)((uint)iVar63 >> 8);
    auVar30[6] = (char)((uint)iVar63 >> 0x10);
    auVar30[7] = (char)((uint)iVar63 >> 0x18);
    auVar30._8_4_ = iVar63;
    auVar30._12_4_ = iVar63;
    auVar72 = NEON_ushl(auVar30,ZEXT816(0xffffffe8fffffff0),4);
    uStack_26c = (ushort)(byte)((char)uVar39 + 0x6eU ^ 0xf8);
    uStack_270 = CONCAT13(auVar72[4],CONCAT12(auVar72[0],(short)iVar63)) ^ 0xbafa88bd;
    FUN_00311508(&uStack_390,&uStack_490,puVar3);
    FUN_005dafcc(param_3,&uStack_390);
    if ((uStack_390 & 1) != 0) {
      free(pvStack_380);
    }
    goto joined_r0x007c9cec;
  case 4:
    FUN_007bca30(&uStack_510,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xd));
    FUN_00311508(&uStack_490,&uStack_510,&DAT_00151c98);
    FUN_007f04fc(&uStack_550,SUB81((double)(int)*(short *)(param_2 + 0xe),0));
    FUN_00601b8c(&uStack_390,&uStack_490,&uStack_550);
    FUN_005dafcc(param_3,&uStack_390);
    break;
  case 5:
    if ((int)*(uint *)(param_2 + 0xc) < 0) goto LAB_007c5ec0;
    FUN_007bca30(&uStack_510,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(uint *)(param_2 + 0xc) >> 8 & 0xff);
    FUN_00311508(&uStack_490,&uStack_510,&DAT_00151c98);
    FUN_007d5498(&uStack_550,param_1,(long)*(short *)(param_2 + 0xe),0);
    FUN_00601b8c(&uStack_390,&uStack_490,&uStack_550);
    FUN_005dafcc(param_3,&uStack_390);
    break;
  case 6:
    if ((*(uint *)(param_2 + 0xc) >> 8 & 0xff) == (*(uint *)(param_2 + 0xc) >> 0x10 & 0xff))
    goto LAB_007c9d54;
    FUN_007bca30(&uStack_510,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138));
    FUN_00311508(&uStack_490,&uStack_510,&DAT_00151c98);
    FUN_007bd160(&uStack_550,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xe));
    FUN_00601b8c(&uStack_390,&uStack_490,&uStack_550);
    FUN_005dafcc(param_3,&uStack_390);
    break;
  case 7:
    FUN_007bca30(&uStack_510,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xd));
    FUN_00311508(&uStack_490,&uStack_510,&DAT_00151c98);
    FUN_007bcaa4(&uStack_310,*(undefined8 *)(param_1 + 8),
                 *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x80),
                 *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x88),*(undefined4 *)(param_2 + 0x10));
    if ((uStack_310 & 1) == 0) {
      uVar64 = uStack_310 >> 1 & 0x7f;
      pvVar38 = (void *)((long)&uStack_310 + 1);
    }
    else {
      uVar64 = uStack_308;
      pvVar38 = pvStack_300;
    }
    FUN_007d7448(&uStack_550,pvVar38,uVar64);
    FUN_00601b8c(&uStack_390,&uStack_490,&uStack_550);
    FUN_005dafcc(param_3,&uStack_390);
    if ((uStack_390 & 1) != 0) {
      free(pvStack_380);
    }
    if ((uStack_550 & 1) != 0) {
      free(pvStack_540);
    }
    goto joined_r0x007c8548;
  case 8:
    FUN_007bcaa4(&uStack_550,*(undefined8 *)(param_1 + 8),
                 *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x80),
                 *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x88),*(undefined4 *)(param_2 + 0x10));
    if ((uStack_550 & 1) == 0) {
      uVar64 = uStack_550 >> 1 & 0x7f;
      pvVar38 = (void *)((long)&uStack_550 + 1);
    }
    else {
      uVar64 = uStack_548;
      pvVar38 = pvStack_540;
    }
    FUN_007d7448(&uStack_510,pvVar38,uVar64);
    FUN_00311508(&uStack_490,&uStack_510,&DAT_00151c98);
    FUN_007bd160(&uStack_310,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xd));
    FUN_00601b8c(&uStack_390,&uStack_490,&uStack_310);
    FUN_005dafcc(param_3,&uStack_390);
    if ((uStack_390 & 1) != 0) {
      free(pvStack_380);
    }
    if ((uStack_310 & 1) != 0) {
      free(pvStack_300);
    }
    if ((uStack_490 & 1) == 0) goto LAB_007c8b5c;
    free(pvStack_480);
joined_r0x007c8b94:
    if ((uStack_510 & 1) == 0) goto joined_r0x007c85c4;
LAB_007c88d8:
    free(pvStack_500);
    if ((uStack_550 & 1) == 0) goto LAB_007c9d54;
    goto LAB_007c8b6c;
  case 9:
    FUN_007bca30(&uStack_510,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xd));
    FUN_00311508(&uStack_490,&uStack_510,&DAT_00151c98);
    FUN_007d2844(&uStack_550,param_1,*(undefined1 *)(param_2 + 0xe));
    FUN_00601b8c(&uStack_390,&uStack_490,&uStack_550);
    FUN_005dafcc(param_3,&uStack_390);
    break;
  case 10:
    FUN_007d2844(&uStack_510,param_1,*(undefined1 *)(param_2 + 0xe));
    FUN_00311508(&uStack_490,&uStack_510,&DAT_00151c98);
    FUN_007bd160(&uStack_550,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xd));
    FUN_00601b8c(&uStack_390,&uStack_490,&uStack_550);
    FUN_005dafcc(param_3,&uStack_390);
    break;
  default:
LAB_007c5ec0:
    uVar35 = 0;
    goto LAB_007c9d58;
  case 0xc:
    FUN_007bca30(&uStack_510,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xd));
    FUN_00311508(&uStack_490,&uStack_510,&DAT_00151c98);
    FUN_007d7668(&uStack_550,param_1,*(undefined4 *)(param_2 + 0x10));
    FUN_00601b8c(&uStack_390,&uStack_490,&uStack_550);
    FUN_005dafcc(param_3,&uStack_390);
    break;
  case 0xd:
    FUN_007bca30(&uStack_328,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xd));
    FUN_00311508(&uStack_310,&uStack_328,&DAT_00151c98);
    FUN_007bd160(&uStack_340,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xe));
    FUN_00601b8c(&uStack_550,&uStack_310,&uStack_340);
    FUN_00311508(&uStack_510,&uStack_550,&DAT_0014f685);
    FUN_007bd160(abStack_358,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xf));
    FUN_00601b8c(&uStack_490,&uStack_510,abStack_358);
    FUN_00311508(&uStack_390,&uStack_490,&DAT_0015390b);
    FUN_005dafcc(param_3,&uStack_390);
    goto LAB_007c780c;
  case 0xe:
    FUN_007bd160(&uStack_310,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xe));
    FUN_00311508(&uStack_550,&uStack_310,&DAT_0014f685);
    FUN_007bd160(&uStack_328,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xf));
    FUN_00601b8c(&uStack_510,&uStack_550,&uStack_328);
    FUN_00311508(&uStack_490,&uStack_510,&local_210);
    FUN_007bd160(&uStack_340,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xd));
    FUN_00601b8c(&uStack_390,&uStack_490,&uStack_340);
    FUN_005dafcc(param_3,&uStack_390);
    goto LAB_007c8408;
  case 0xf:
    FUN_007bca30(&uStack_510,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xd));
    FUN_00311508(&uStack_490,&uStack_510,&DAT_00151c98);
    FUN_007bd160(&uStack_310,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xe));
    FUN_007bcaa4(&uStack_328,*(undefined8 *)(param_1 + 8),
                 *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x80),
                 *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x88),*(undefined4 *)(param_2 + 0x10));
    if ((uStack_328 & 1) == 0) {
      uVar64 = uStack_328 >> 1 & 0x7f;
      pvVar38 = (void *)((long)&uStack_328 + 1);
    }
    else {
      uVar64 = uStack_320;
      pvVar38 = pvStack_318;
    }
    FUN_007bd1dc(&uStack_550,&uStack_310,pvVar38,uVar64);
    FUN_00601b8c(&uStack_390,&uStack_490,&uStack_550);
    FUN_005dafcc(param_3,&uStack_390);
    goto LAB_007c6310;
  case 0x10:
    FUN_007bd160(&uStack_550,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xe));
    FUN_007bcaa4(&uStack_310,*(undefined8 *)(param_1 + 8),
                 *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x80),
                 *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x88),*(undefined4 *)(param_2 + 0x10));
    if ((uStack_310 & 1) == 0) {
      uVar64 = uStack_310 >> 1 & 0x7f;
      pvVar38 = (void *)((long)&uStack_310 + 1);
    }
    else {
      uVar64 = uStack_308;
      pvVar38 = pvStack_300;
    }
    FUN_007bd1dc(&uStack_510,&uStack_550,pvVar38,uVar64);
    FUN_00311508(&uStack_490,&uStack_510,&DAT_00151c98);
    FUN_007bd160(&uStack_328,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xd));
    FUN_00601b8c(&uStack_390,&uStack_490,&uStack_328);
    FUN_005dafcc(param_3,&uStack_390);
    goto LAB_007c7730;
  case 0x11:
    FUN_007bca30(&uStack_328,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xd));
    FUN_00311508(&uStack_310,&uStack_328,&DAT_00151c98);
    FUN_007bd160(&uStack_340,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xe));
    FUN_00601b8c(&uStack_550,&uStack_310,&uStack_340);
    FUN_00311508(&uStack_510,&uStack_550,&DAT_0014f685);
    FUN_0081d2f4(abStack_358,*(byte *)(param_2 + 0xf) + 1);
    FUN_00601b8c(&uStack_490,&uStack_510,abStack_358);
    FUN_00311508(&uStack_390,&uStack_490,&DAT_0015390b);
    FUN_005dafcc(param_3,&uStack_390);
LAB_007c780c:
    if ((uStack_390 & 1) != 0) {
      free(pvStack_380);
    }
    if ((uStack_490 & 1) != 0) {
      free(pvStack_480);
    }
    if ((abStack_358[0] & 1) != 0) {
      free(pvStack_348);
    }
    if ((uStack_510 & 1) != 0) {
      free(pvStack_500);
    }
    if ((uStack_550 & 1) != 0) {
      free(pvStack_540);
    }
    if ((uStack_340 & 1) != 0) {
      free(puStack_330);
    }
    if ((uStack_310 & 1) != 0) {
      free(pvStack_300);
    }
    if ((uStack_328 & 1) != 0) {
      free(pvStack_318);
    }
    goto LAB_007c9d54;
  case 0x12:
    FUN_007bd160(&uStack_310,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xe));
    FUN_00311508(&uStack_550,&uStack_310,&DAT_0014f685);
    FUN_0081d2f4(&uStack_328,*(byte *)(param_2 + 0xf) + 1);
    FUN_00601b8c(&uStack_510,&uStack_550,&uStack_328);
    FUN_00311508(&uStack_490,&uStack_510,&local_210);
    FUN_007bd160(&uStack_340,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xd));
    FUN_00601b8c(&uStack_390,&uStack_490,&uStack_340);
    FUN_005dafcc(param_3,&uStack_390);
    goto LAB_007c8408;
  case 0x17:
  case 0x18:
  case 0x43:
    goto LAB_007c9d58;
  case 0x21:
    puVar40 = &DAT_0014bf11;
    uVar35 = 1;
    goto code_r0x007c84fc;
  case 0x22:
    puVar40 = &DAT_001564c4;
    goto code_r0x007c7e00;
  case 0x23:
    puVar40 = &DAT_00155583;
    goto code_r0x007c7e00;
  case 0x24:
    puVar40 = &DAT_0014d92a;
    goto code_r0x007c7e00;
  case 0x25:
    puVar40 = &DAT_0014c07a;
    goto code_r0x007c7e00;
  case 0x26:
    puVar40 = &DAT_00156d6d;
code_r0x007c7e00:
    func_0x007d79d8(&local_2d0,puVar40,1);
    uVar35 = 1;
    goto LAB_007c9d58;
  case 0x27:
    puVar40 = &DAT_0014bf11;
    goto code_r0x007c7f1c;
  case 0x28:
    puVar40 = &DAT_001564c4;
    goto code_r0x007c7f1c;
  case 0x29:
    puVar40 = &DAT_00155583;
    goto code_r0x007c7f1c;
  case 0x2a:
    puVar40 = &DAT_0014d92a;
    goto code_r0x007c7f1c;
  case 0x2b:
    puVar40 = &DAT_0014c07a;
    goto code_r0x007c7f1c;
  case 0x2c:
    puVar40 = &DAT_00156d6d;
code_r0x007c7f1c:
    func_0x007d80dc(&local_2f0,puVar40,1);
    uVar35 = 1;
    goto LAB_007c9d58;
  case 0x2d:
    puVar40 = &DAT_00154253;
    uVar35 = 3;
    goto code_r0x007c84fc;
  case 0x2e:
    puVar40 = &DAT_00151b0d;
    goto code_r0x007c84f4;
  case 0x2f:
    puVar40 = &DAT_00154253;
    uVar35 = 3;
    goto code_r0x007c7f44;
  case 0x30:
    puVar40 = &DAT_00151b0d;
    goto code_r0x007c7f3c;
  case 0x31:
    uVar47 = 0;
    uVar42 = 0x42;
    uVar46 = 0xd8e9d73d;
    uVar56 = 0x7e76977;
    iVar63 = 10;
    uVar44 = 0x6b206574;
    uVar57 = 0x79622d32;
    uVar39 = 0x3320646e;
    uVar43 = 0x61707865;
    uStack_27c = 0;
    do {
      uVar47 = uVar47 ^ uVar43 + uVar68;
      uVar56 = uVar56 ^ uVar39 + uVar66;
      uVar46 = uVar46 ^ uVar57 + uVar70;
      uVar50 = uVar47 >> 0x10 | uVar47 << 0x10;
      uVar42 = uVar42 ^ uVar44 + uVar65;
      uVar55 = uVar56 >> 0x10 | uVar56 << 0x10;
      uVar54 = uVar46 >> 0x10 | uVar46 << 0x10;
      uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar52 = uVar50 + uVar52;
      iVar63 = iVar63 + -1;
      uVar62 = uVar55 + uVar62;
      uVar59 = uVar54 + uVar59;
      uVar47 = uVar52 ^ uVar68;
      uVar60 = uVar42 + uVar60;
      uVar56 = uVar62 ^ uVar66;
      uVar46 = uVar59 ^ uVar70;
      uVar53 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar47 = uVar60 ^ uVar65;
      uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar43 = uVar53 + uVar43 + uVar68;
      uVar39 = uVar56 + uVar39 + uVar66;
      uVar57 = uVar46 + uVar57 + uVar70;
      uVar44 = uVar47 + uVar44 + uVar65;
      uVar50 = uVar43 ^ uVar50;
      uVar55 = uVar39 ^ uVar55;
      uVar54 = uVar57 ^ uVar54;
      uVar50 = uVar50 >> 0x18 | uVar50 << 8;
      uVar42 = uVar44 ^ uVar42;
      uVar55 = uVar55 >> 0x18 | uVar55 << 8;
      uVar54 = uVar54 >> 0x18 | uVar54 << 8;
      uVar42 = uVar42 >> 0x18 | uVar42 << 8;
      uVar52 = uVar50 + uVar52;
      uVar62 = uVar55 + uVar62;
      uVar59 = uVar54 + uVar59;
      uVar53 = uVar52 ^ uVar53;
      uVar60 = uVar42 + uVar60;
      uVar56 = uVar62 ^ uVar56;
      uVar46 = uVar59 ^ uVar46;
      uVar47 = uVar60 ^ uVar47;
      uVar56 = uVar56 >> 0x19 | uVar56 << 7;
      uVar46 = uVar46 >> 0x19 | uVar46 << 7;
      uVar47 = uVar47 >> 0x19 | uVar47 << 7;
      uVar53 = uVar53 >> 0x19 | uVar53 << 7;
      uVar43 = uVar56 + uVar43;
      uVar39 = uVar46 + uVar39;
      uVar57 = uVar47 + uVar57;
      uVar44 = uVar44 + uVar53;
      uVar42 = uVar42 ^ uVar43;
      uVar50 = uVar39 ^ uVar50;
      uVar55 = uVar57 ^ uVar55;
      uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar54 = uVar44 ^ uVar54;
      uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar59 = uVar42 + uVar59;
      uVar60 = uVar50 + uVar60;
      uVar52 = uVar55 + uVar52;
      uVar56 = uVar59 ^ uVar56;
      uVar46 = uVar60 ^ uVar46;
      uVar47 = uVar52 ^ uVar47;
      uVar62 = uVar54 + uVar62;
      uVar66 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar53 = uVar62 ^ uVar53;
      uVar58 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar41 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
      uVar43 = uVar66 + uVar43;
      uVar39 = uVar58 + uVar39;
      uVar57 = uVar41 + uVar57;
      uVar44 = uVar53 + uVar44;
      uVar42 = uVar43 ^ uVar42;
      uVar50 = uVar39 ^ uVar50;
      uVar55 = uVar57 ^ uVar55;
      uVar42 = uVar42 >> 0x18 | uVar42 << 8;
      uVar54 = uVar44 ^ uVar54;
      uVar47 = uVar50 >> 0x18 | uVar50 << 8;
      uVar56 = uVar55 >> 0x18 | uVar55 << 8;
      uVar46 = uVar54 >> 0x18 | uVar54 << 8;
      uVar59 = uVar42 + uVar59;
      uVar60 = uVar47 + uVar60;
      uVar52 = uVar56 + uVar52;
      uVar66 = uVar59 ^ uVar66;
      uVar62 = uVar46 + uVar62;
      uVar58 = uVar60 ^ uVar58;
      uVar41 = uVar52 ^ uVar41;
      uVar66 = uVar66 >> 0x19 | uVar66 << 7;
      uVar53 = uVar62 ^ uVar53;
      uVar70 = uVar58 >> 0x19 | uVar58 << 7;
      uVar65 = uVar41 >> 0x19 | uVar41 << 7;
      uVar68 = uVar53 >> 0x19 | uVar53 << 7;
    } while (iVar63 != 0);
    iVar63 = uVar43 + 0x61707865;
    auVar28[4] = (char)iVar63;
    auVar28._0_4_ = iVar63;
    auVar28[5] = (char)((uint)iVar63 >> 8);
    auVar28[6] = (char)((uint)iVar63 >> 0x10);
    auVar28[7] = (char)((uint)iVar63 >> 0x18);
    auVar28._8_4_ = iVar63;
    auVar28._12_4_ = iVar63;
    auVar72 = NEON_ushl(auVar28,ZEXT816(0xffffffe8fffffff0),4);
    uStack_280 = CONCAT13(auVar72[4],CONCAT12(auVar72[0],(short)iVar63)) ^ 0x53d940d2;
    if (((*(uint *)(param_2 + 0xc) >> 0x18) - (*(uint *)(param_2 + 0xc) >> 0x10 & 0xff)) + 1 < 0x41)
    {
      FUN_007bd160(&uStack_390,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138));
      uVar43 = *(uint *)(param_2 + 0xc);
      uVar39 = uVar43 >> 0x10 & 0xff;
      if (uVar39 < uVar43 >> 0x18) {
        uVar64 = (ulong)(uVar43 >> 0x10) & 0xff;
        lVar48 = (uVar64 + (ulong)(byte)(uVar43 >> 0x10) * 4) * 0x10;
        do {
          uVar69 = uStack_510;
          uVar64 = uVar64 + 1;
          lVar61 = *(long *)(param_1 + 0x130);
          if (uVar64 < (ulong)((*(long *)(param_1 + 0x138) - lVar61 >> 4) * -0x3333333333333333)) {
            lVar4 = lVar61 + lVar48;
            bVar6 = *(byte *)(lVar4 + 0x70);
            uVar49 = (ulong)(bVar6 >> 1);
            if ((bVar6 & 1) != 0) {
              uVar49 = *(ulong *)(lVar4 + 0x78);
            }
            if (uVar49 == 0) goto LAB_007c8244;
            if ((bVar6 & 1) == 0) {
              pvStack_500 = *(void **)(lVar4 + 0x80);
              uStack_508 = *(ulong *)(lVar4 + 0x78);
              uStack_510 = *(ulong *)(lVar4 + 0x70);
            }
            else {
              FUN_0024a7cc(&uStack_510,*(undefined8 *)(lVar61 + lVar48 + 0x80));
            }
          }
          else {
LAB_007c8244:
            uStack_510 = CONCAT71(uStack_510._1_7_,6);
            uVar49 = uStack_510;
            *(undefined2 *)((ulong)&uStack_510 | 1) = 0x696e;
            *(undefined1 *)((undefined2 *)((ulong)&uStack_510 | 1) + 1) = 0x6c;
            uStack_510._5_3_ = SUB83(uVar69,5);
            uStack_510._0_5_ = (uint5)(uint)uVar49;
          }
          sVar37 = strlen((char *)&uStack_280);
          puVar36 = (ulong *)FUN_0081bf60(&uStack_510,0,&uStack_280,sVar37);
          pvStack_480 = (void *)puVar36[2];
          sStack_488 = puVar36[1];
          uStack_490 = *puVar36;
          puVar36[1] = 0;
          puVar36[2] = 0;
          *puVar36 = 0;
          sVar37 = uStack_490 >> 1 & 0x7f;
          pvVar38 = (void *)((ulong)&uStack_490 | 1);
          if ((uStack_490 & 1) != 0) {
            sVar37 = sStack_488;
            pvVar38 = pvStack_480;
          }
          FUN_0081c200(&uStack_390,pvVar38,sVar37);
          if ((uStack_490 & 1) != 0) {
            free(pvStack_480);
          }
          if ((uStack_510 & 1) != 0) {
            free(pvStack_500);
          }
          lVar48 = lVar48 + 0x50;
        } while (uVar64 < *(uint *)(param_2 + 0xc) >> 0x18);
        uVar39 = *(uint *)(param_2 + 0xc) >> 0x10 & 0xff;
      }
      FUN_007bca30(&uStack_550,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                   uVar39);
      FUN_00311508(&uStack_510,&uStack_550,&DAT_00151c98);
      FUN_00512694(&uStack_490,&uStack_510,&uStack_390);
      FUN_005dafcc(param_3,&uStack_490);
      if ((uStack_490 & 1) != 0) {
        free(pvStack_480);
      }
      if ((uStack_510 & 1) != 0) {
        free(pvStack_500);
      }
      if ((uStack_550 & 1) != 0) {
        free(pvStack_540);
      }
      if ((uStack_390 & 1) == 0) {
        if ((*(uint *)(param_2 + 0xc) >> 8 & 0xff) != (*(uint *)(param_2 + 0xc) >> 0x10 & 0xff))
        goto LAB_007c9c8c;
      }
      else {
        free(pvStack_380);
        if ((*(uint *)(param_2 + 0xc) >> 8 & 0xff) != (*(uint *)(param_2 + 0xc) >> 0x10 & 0xff))
        goto LAB_007c9c8c;
      }
    }
    else {
      FUN_0029a058(&uStack_390,&DAT_00150390);
      FUN_005dafcc(param_3,&uStack_390);
      if (((byte)uStack_390 & 1) != 0) {
        free(pvStack_380);
      }
      uVar35 = *(undefined8 *)(param_3 + 0x18);
      auVar72 = *(undefined1 (*) [16])(param_3 + 0x28);
      if (*(long *)(param_3 + 0x30) != 0) {
        FUN_0085c940(1,*(long *)(param_3 + 0x30) + 8);
      }
      uVar67 = *(undefined8 *)(param_1 + 0x58);
      uStack_388 = 0;
      uStack_390 = 0;
      iVar63 = (int)((ulong)uVar35 >> 0x20) + 1;
      pvStack_380 = (void *)0x0;
      uStack_370 = 0;
      uStack_368 = auVar72._0_8_;
      uStack_378 = CONCAT17((char)((uint)iVar63 >> 0x18),
                            CONCAT16((char)((uint)iVar63 >> 0x10),
                                     CONCAT15((char)((uint)iVar63 >> 8),
                                              CONCAT14((char)iVar63,(int)uVar35))));
      lStack_360 = auVar72._8_8_;
      FUN_0029a058(abStack_3a8,&DAT_0014bbc8);
      FUN_005d451c(&uStack_490,uVar67,abStack_3a8);
      if ((abStack_3a8[0] & 1) != 0) {
        free(pvStack_398);
      }
      FUN_0081cea8(&uStack_310,&uStack_1f0,&uStack_490);
      FUN_00311508(&uStack_550,&uStack_310,&DAT_00151c98);
      FUN_007bd160(&uStack_328,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                   *(undefined1 *)(param_2 + 0xf));
      FUN_00601b8c(&uStack_510,&uStack_550,&uStack_328);
      FUN_005dafcc(&uStack_390,&uStack_510);
      if ((uStack_510 & 1) == 0) {
        if ((uStack_328 & 1) != 0) goto LAB_007c9718;
LAB_007c87ac:
        if ((uStack_550 & 1) != 0) goto LAB_007c9730;
LAB_007c87b4:
        if ((uStack_310 & 1) != 0) goto LAB_007c9748;
LAB_007c87bc:
        uVar39 = *(uint *)(param_2 + 0xc) >> 0x18;
        uVar43 = *(uint *)(param_2 + 0xc) >> 0x10 & 0xff;
        if (uVar43 < uVar39) goto LAB_007c976c;
      }
      else {
        free(pvStack_500);
        if ((uStack_328 & 1) == 0) goto LAB_007c87ac;
LAB_007c9718:
        free(pvStack_318);
        if ((uStack_550 & 1) == 0) goto LAB_007c87b4;
LAB_007c9730:
        free(pvStack_540);
        if ((uStack_310 & 1) == 0) goto LAB_007c87bc;
LAB_007c9748:
        free(pvStack_300);
        uVar39 = *(uint *)(param_2 + 0xc) >> 0x18;
        uVar43 = *(uint *)(param_2 + 0xc) >> 0x10 & 0xff;
        if (uVar43 < uVar39) {
LAB_007c976c:
          do {
            uVar43 = uVar39 - uVar43;
            uStack_510 = 0;
            uStack_508 = 0;
            pvStack_500 = (void *)0x0;
            if (0x1f < uVar43) {
              uVar43 = 0x20;
            }
            uVar57 = uVar39 - uVar43;
            if (uVar57 < uVar39) {
              uVar64 = (ulong)uVar57;
              lVar48 = uVar64 * 0x50;
              do {
                uVar69 = uStack_310;
                lVar61 = *(long *)(param_1 + 0x130);
                if (uVar64 < (ulong)((*(long *)(param_1 + 0x138) - lVar61 >> 4) *
                                    -0x3333333333333333)) {
                  lVar4 = lVar61 + lVar48;
                  bVar6 = *(byte *)(lVar4 + 0x20);
                  uVar49 = (ulong)(bVar6 >> 1);
                  if ((bVar6 & 1) != 0) {
                    uVar49 = *(ulong *)(lVar4 + 0x28);
                  }
                  if (uVar49 == 0) goto LAB_007c9860;
                  if ((bVar6 & 1) == 0) {
                    pvStack_300 = *(void **)(lVar4 + 0x30);
                    uStack_308 = *(ulong *)(lVar4 + 0x28);
                    uStack_310 = *(ulong *)(lVar4 + 0x20);
                  }
                  else {
                    FUN_0024a7cc(&uStack_310,*(undefined8 *)(lVar61 + lVar48 + 0x30));
                  }
                }
                else {
LAB_007c9860:
                  uStack_310 = CONCAT71(uStack_310._1_7_,6);
                  uVar35 = uStack_310;
                  *(undefined2 *)((ulong)&uStack_310 | 1) = 0x696e;
                  *(undefined1 *)((undefined2 *)((ulong)&uStack_310 | 1) + 1) = 0x6c;
                  uStack_310._5_3_ = SUB83(uVar69,5);
                  uStack_310._0_4_ = (uint)uVar35;
                  uStack_310._0_5_ = (uint5)(uint)uStack_310;
                }
                sVar37 = strlen((char *)&uStack_280);
                puVar36 = (ulong *)FUN_0081c200(&uStack_310,&uStack_280,sVar37);
                pvStack_540 = (void *)puVar36[2];
                uStack_548 = puVar36[1];
                uStack_550 = *puVar36;
                puVar36[1] = 0;
                puVar36[2] = 0;
                *puVar36 = 0;
                uVar69 = uStack_550 >> 1 & 0x7f;
                pvVar38 = (void *)((ulong)&uStack_550 | 1);
                if ((uStack_550 & 1) != 0) {
                  uVar69 = uStack_548;
                  pvVar38 = pvStack_540;
                }
                FUN_0081c200(&uStack_510,pvVar38,uVar69);
                if ((uStack_550 & 1) != 0) {
                  free(pvStack_540);
                }
                if ((uStack_310 & 1) != 0) {
                  free(pvStack_300);
                }
                uVar43 = uVar43 - 1;
                uVar64 = uVar64 + 1;
                lVar48 = lVar48 + 0x50;
              } while (uVar43 != 0);
            }
            uVar64 = uStack_490;
            sVar37 = uStack_490 >> 1 & 0x7f;
            if ((uStack_490 & 1) != 0) {
              sVar37 = sStack_488;
            }
            uVar69 = sVar37 + 3;
            if (0xfffffffffffffff7 < uVar69) {
              if (*(long *)(lVar11 + 0x28) == local_88) {
                uVar35 = FUN_001f3b50(&uStack_328);
                if ((uStack_510 & 1) != 0) {
                  free(pvStack_500);
                }
                FUN_006624fc(&uStack_390);
                if ((uStack_490 & 1) != 0) {
                  free(pvStack_480);
                }
                if (*(long *)(lVar11 + 0x28) == local_88) {
                  FUN_0085cbfc(uVar35);
                }
              }
              goto LAB_007cc6e4;
            }
            if (uVar69 < 0x17) {
              uStack_320 = 0;
              pvStack_318 = (void *)0x0;
              uStack_328 = (ulong)(byte)((int)uVar69 << 1);
              pvVar38 = (void *)((ulong)&uStack_328 | 1);
              if (sVar37 != 0) goto LAB_007c9988;
            }
            else {
              uVar49 = 0x19;
              if ((uVar69 | 7) != 0x17) {
                uVar49 = (uVar69 | 7) + 1;
              }
              pvVar38 = (void *)FUN_00860984(uVar49);
              uStack_328 = uVar49 | 1;
              uStack_320 = uVar69;
              pvStack_318 = pvVar38;
LAB_007c9988:
              __src = (void *)((ulong)&uStack_490 | 1);
              if ((uVar64 & 1) != 0) {
                __src = pvStack_480;
              }
              memmove(pvVar38,__src,sVar37);
            }
            *(undefined4 *)((long)pvVar38 + sVar37) = 0x203d20;
            pvVar38 = (void *)((ulong)&uStack_510 | 1);
            uVar64 = uStack_510 >> 1 & 0x7f;
            if ((uStack_510 & 1) != 0) {
              pvVar38 = pvStack_500;
              uVar64 = uStack_508;
            }
            puVar36 = (ulong *)FUN_0081c200(&uStack_328,pvVar38,uVar64);
            pvStack_300 = (void *)puVar36[2];
            uStack_308 = puVar36[1];
            uStack_310 = *puVar36;
            puVar36[1] = 0;
            puVar36[2] = 0;
            *puVar36 = 0;
            sVar37 = uStack_490 >> 1 & 0x7f;
            pvVar38 = (void *)((ulong)&uStack_490 | 1);
            if ((uStack_490 & 1) != 0) {
              sVar37 = sStack_488;
              pvVar38 = pvStack_480;
            }
            puVar36 = (ulong *)FUN_0081c200(&uStack_310,pvVar38,sVar37);
            pvStack_540 = (void *)puVar36[2];
            uStack_548 = puVar36[1];
            uStack_550 = *puVar36;
            puVar36[1] = 0;
            puVar36[2] = 0;
            *puVar36 = 0;
            FUN_005dafcc(&uStack_390,&uStack_550);
            if ((uStack_550 & 1) != 0) {
              free(pvStack_540);
            }
            if ((uStack_310 & 1) != 0) {
              free(pvStack_300);
            }
            if ((uStack_328 & 1) != 0) {
              free(pvStack_318);
            }
            if ((uStack_510 & 1) != 0) {
              free(pvStack_500);
            }
            uVar43 = (uint)*(byte *)(param_2 + 0xe);
            uVar39 = uVar57;
          } while (*(byte *)(param_2 + 0xe) < uVar57);
        }
      }
      FUN_007bca30(&uStack_310,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138));
      FUN_00311508(&uStack_550,&uStack_310,&DAT_00151c98);
      FUN_00512694(&uStack_510,&uStack_550,&uStack_490);
      FUN_005dafcc(&uStack_390,&uStack_510);
      if ((uStack_510 & 1) != 0) {
        free(pvStack_500);
      }
      if ((uStack_550 & 1) != 0) {
        free(pvStack_540);
      }
      if ((uStack_310 & 1) != 0) {
        free(pvStack_300);
      }
      FUN_00662260(param_3,&uStack_390);
      FUN_0029a058(&uStack_510,&DAT_001571f4);
      FUN_005dafcc(param_3,&uStack_510);
      if ((uStack_510 & 1) != 0) {
        free(pvStack_500);
      }
      if ((uStack_490 & 1) != 0) {
        free(pvStack_480);
      }
      FUN_006624fc(&uStack_390);
      if ((*(uint *)(param_2 + 0xc) >> 8 & 0xff) != (*(uint *)(param_2 + 0xc) >> 0x10 & 0xff)) {
LAB_007c9c8c:
        FUN_007bca30(&uStack_510,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138));
        FUN_00311508(&uStack_490,&uStack_510,&DAT_00151c98);
        FUN_007bd160(&uStack_550,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                     *(undefined1 *)(param_2 + 0xe));
        FUN_00601b8c(&uStack_390,&uStack_490,&uStack_550);
        FUN_005dafcc(param_3,&uStack_390);
        break;
      }
    }
    goto LAB_007c9d54;
  case 0x32:
    FUN_007bca30(&uStack_510,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xd));
    uVar55 = 0x93ad20e9;
    uVar50 = 0x1238e50e;
    uVar43 = 0xc25665ba;
    uVar56 = 0;
    uVar52 = 0x43;
    uVar42 = 0x22aa1efc;
    uVar46 = 0x7c129218;
    iVar63 = 10;
    uVar47 = 0x6b206574;
    uVar44 = 0x79622d32;
    uVar57 = 0x3320646e;
    uVar39 = 0x61707865;
    do {
      uVar56 = uVar56 ^ uVar39 + uVar68;
      uVar46 = uVar46 ^ uVar57 + uVar66;
      uVar42 = uVar42 ^ uVar44 + uVar50;
      uVar58 = uVar56 >> 0x10 | uVar56 << 0x10;
      uVar52 = uVar52 ^ uVar47 + uVar55;
      uVar54 = uVar46 >> 0x10 | uVar46 << 0x10;
      uVar53 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar43 = uVar58 + uVar43;
      iVar63 = iVar63 + -1;
      uVar62 = uVar54 + uVar62;
      uVar59 = uVar53 + uVar59;
      uVar56 = uVar43 ^ uVar68;
      uVar60 = uVar52 + uVar60;
      uVar46 = uVar62 ^ uVar66;
      uVar42 = uVar59 ^ uVar50;
      uVar41 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar56 = uVar60 ^ uVar55;
      uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar57 = uVar46 + uVar57 + uVar66;
      uVar39 = uVar41 + uVar39 + uVar68;
      uVar44 = uVar42 + uVar44 + uVar50;
      uVar47 = uVar56 + uVar47 + uVar55;
      uVar54 = uVar57 ^ uVar54;
      uVar53 = uVar44 ^ uVar53;
      uVar52 = uVar47 ^ uVar52;
      uVar58 = uVar39 ^ uVar58;
      uVar55 = uVar54 >> 0x18 | uVar54 << 8;
      uVar54 = uVar53 >> 0x18 | uVar53 << 8;
      uVar52 = uVar52 >> 0x18 | uVar52 << 8;
      uVar50 = uVar58 >> 0x18 | uVar58 << 8;
      uVar62 = uVar55 + uVar62;
      uVar59 = uVar54 + uVar59;
      uVar60 = uVar52 + uVar60;
      uVar43 = uVar50 + uVar43;
      uVar46 = uVar62 ^ uVar46;
      uVar42 = uVar59 ^ uVar42;
      uVar56 = uVar60 ^ uVar56;
      uVar41 = uVar43 ^ uVar41;
      uVar46 = uVar46 >> 0x19 | uVar46 << 7;
      uVar42 = uVar42 >> 0x19 | uVar42 << 7;
      uVar56 = uVar56 >> 0x19 | uVar56 << 7;
      uVar53 = uVar41 >> 0x19 | uVar41 << 7;
      uVar39 = uVar46 + uVar39;
      uVar57 = uVar42 + uVar57;
      uVar44 = uVar56 + uVar44;
      uVar47 = uVar47 + uVar53;
      uVar52 = uVar52 ^ uVar39;
      uVar50 = uVar57 ^ uVar50;
      uVar55 = uVar44 ^ uVar55;
      uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar54 = uVar47 ^ uVar54;
      uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar59 = uVar52 + uVar59;
      uVar60 = uVar50 + uVar60;
      uVar43 = uVar55 + uVar43;
      uVar46 = uVar59 ^ uVar46;
      uVar42 = uVar60 ^ uVar42;
      uVar56 = uVar43 ^ uVar56;
      uVar62 = uVar54 + uVar62;
      uVar66 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar53 = uVar62 ^ uVar53;
      uVar58 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar41 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
      uVar39 = uVar66 + uVar39;
      uVar57 = uVar58 + uVar57;
      uVar44 = uVar41 + uVar44;
      uVar52 = uVar39 ^ uVar52;
      uVar47 = uVar53 + uVar47;
      uVar50 = uVar57 ^ uVar50;
      uVar55 = uVar44 ^ uVar55;
      uVar52 = uVar52 >> 0x18 | uVar52 << 8;
      uVar54 = uVar47 ^ uVar54;
      uVar56 = uVar50 >> 0x18 | uVar50 << 8;
      uVar46 = uVar55 >> 0x18 | uVar55 << 8;
      uVar42 = uVar54 >> 0x18 | uVar54 << 8;
      uVar59 = uVar52 + uVar59;
      uVar60 = uVar56 + uVar60;
      uVar43 = uVar46 + uVar43;
      uVar66 = uVar59 ^ uVar66;
      uVar62 = uVar42 + uVar62;
      uVar58 = uVar60 ^ uVar58;
      uVar41 = uVar43 ^ uVar41;
      uVar66 = uVar66 >> 0x19 | uVar66 << 7;
      uVar53 = uVar62 ^ uVar53;
      uVar50 = uVar58 >> 0x19 | uVar58 << 7;
      uVar55 = uVar41 >> 0x19 | uVar41 << 7;
      uVar68 = uVar53 >> 0x19 | uVar53 << 7;
    } while (iVar63 != 0);
    iVar63 = uVar39 + 0x61707865;
    auVar27[4] = (char)iVar63;
    auVar27._0_4_ = iVar63;
    auVar27[5] = (char)((uint)iVar63 >> 8);
    auVar27[6] = (char)((uint)iVar63 >> 0x10);
    auVar27[7] = (char)((uint)iVar63 >> 0x18);
    auVar27._8_4_ = iVar63;
    auVar27._12_4_ = iVar63;
    auVar72 = NEON_ushl(auVar27,ZEXT816(0xffffffe8fffffff0),4);
    uStack_90 = (ulong)(CONCAT34((int3)uVar57 + 0x20646e,
                                 CONCAT13(auVar72[4],CONCAT12(auVar72[0],(short)iVar63))) ^
                       0x9c00000000) ^ 0x4aae00235188d9;
    FUN_00311508(&uStack_490,&uStack_510,&uStack_90);
    FUN_007bd160(&uStack_550,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xe));
    FUN_00601b8c(&uStack_390,&uStack_490,&uStack_550);
    FUN_005dafcc(param_3,&uStack_390);
    break;
  case 0x33:
    FUN_007bca30(&uStack_510,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xd));
    uVar55 = 0x93ad20e9;
    uVar50 = 0x1238e50e;
    uVar43 = 0xc25665ba;
    uVar56 = 0;
    uVar52 = 0x44;
    uVar42 = 0xb903197a;
    uVar46 = 0xb0386e09;
    iVar63 = 10;
    uVar47 = 0x6b206574;
    uVar44 = 0x79622d32;
    uVar57 = 0x3320646e;
    uVar39 = 0x61707865;
    uStack_28c = 0;
    do {
      uVar56 = uVar56 ^ uVar39 + uVar68;
      uVar46 = uVar46 ^ uVar57 + uVar66;
      uVar42 = uVar42 ^ uVar44 + uVar50;
      uVar58 = uVar56 >> 0x10 | uVar56 << 0x10;
      uVar52 = uVar52 ^ uVar47 + uVar55;
      uVar54 = uVar46 >> 0x10 | uVar46 << 0x10;
      uVar53 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar43 = uVar58 + uVar43;
      iVar63 = iVar63 + -1;
      uVar62 = uVar54 + uVar62;
      uVar59 = uVar53 + uVar59;
      uVar56 = uVar43 ^ uVar68;
      uVar60 = uVar52 + uVar60;
      uVar46 = uVar62 ^ uVar66;
      uVar42 = uVar59 ^ uVar50;
      uVar41 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar56 = uVar60 ^ uVar55;
      uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar57 = uVar46 + uVar57 + uVar66;
      uVar39 = uVar41 + uVar39 + uVar68;
      uVar44 = uVar42 + uVar44 + uVar50;
      uVar47 = uVar56 + uVar47 + uVar55;
      uVar54 = uVar57 ^ uVar54;
      uVar53 = uVar44 ^ uVar53;
      uVar52 = uVar47 ^ uVar52;
      uVar58 = uVar39 ^ uVar58;
      uVar55 = uVar54 >> 0x18 | uVar54 << 8;
      uVar54 = uVar53 >> 0x18 | uVar53 << 8;
      uVar52 = uVar52 >> 0x18 | uVar52 << 8;
      uVar50 = uVar58 >> 0x18 | uVar58 << 8;
      uVar62 = uVar55 + uVar62;
      uVar59 = uVar54 + uVar59;
      uVar60 = uVar52 + uVar60;
      uVar43 = uVar50 + uVar43;
      uVar46 = uVar62 ^ uVar46;
      uVar42 = uVar59 ^ uVar42;
      uVar56 = uVar60 ^ uVar56;
      uVar41 = uVar43 ^ uVar41;
      uVar46 = uVar46 >> 0x19 | uVar46 << 7;
      uVar42 = uVar42 >> 0x19 | uVar42 << 7;
      uVar56 = uVar56 >> 0x19 | uVar56 << 7;
      uVar53 = uVar41 >> 0x19 | uVar41 << 7;
      uVar39 = uVar46 + uVar39;
      uVar57 = uVar42 + uVar57;
      uVar44 = uVar56 + uVar44;
      uVar47 = uVar47 + uVar53;
      uVar52 = uVar52 ^ uVar39;
      uVar50 = uVar57 ^ uVar50;
      uVar55 = uVar44 ^ uVar55;
      uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar54 = uVar47 ^ uVar54;
      uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar59 = uVar52 + uVar59;
      uVar60 = uVar50 + uVar60;
      uVar43 = uVar55 + uVar43;
      uVar46 = uVar59 ^ uVar46;
      uVar42 = uVar60 ^ uVar42;
      uVar56 = uVar43 ^ uVar56;
      uVar62 = uVar54 + uVar62;
      uVar66 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar53 = uVar62 ^ uVar53;
      uVar58 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar41 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
      uVar39 = uVar66 + uVar39;
      uVar57 = uVar58 + uVar57;
      uVar44 = uVar41 + uVar44;
      uVar52 = uVar39 ^ uVar52;
      uVar47 = uVar53 + uVar47;
      uVar50 = uVar57 ^ uVar50;
      uVar55 = uVar44 ^ uVar55;
      uVar52 = uVar52 >> 0x18 | uVar52 << 8;
      uVar54 = uVar47 ^ uVar54;
      uVar56 = uVar50 >> 0x18 | uVar50 << 8;
      uVar46 = uVar55 >> 0x18 | uVar55 << 8;
      uVar42 = uVar54 >> 0x18 | uVar54 << 8;
      uVar59 = uVar52 + uVar59;
      uVar60 = uVar56 + uVar60;
      uVar43 = uVar46 + uVar43;
      uVar66 = uVar59 ^ uVar66;
      uVar62 = uVar42 + uVar62;
      uVar58 = uVar60 ^ uVar58;
      uVar41 = uVar43 ^ uVar41;
      uVar66 = uVar66 >> 0x19 | uVar66 << 7;
      uVar53 = uVar62 ^ uVar53;
      uVar50 = uVar58 >> 0x19 | uVar58 << 7;
      uVar55 = uVar41 >> 0x19 | uVar41 << 7;
      uVar68 = uVar53 >> 0x19 | uVar53 << 7;
    } while (iVar63 != 0);
    iVar63 = uVar39 + 0x61707865;
    auVar26[4] = (char)iVar63;
    auVar26._0_4_ = iVar63;
    auVar26[5] = (char)((uint)iVar63 >> 8);
    auVar26[6] = (char)((uint)iVar63 >> 0x10);
    auVar26[7] = (char)((uint)iVar63 >> 0x18);
    auVar26._8_4_ = iVar63;
    auVar26._12_4_ = iVar63;
    auVar72 = NEON_ushl(auVar26,ZEXT816(0xffffffe8fffffff0),4);
    uStack_290 = CONCAT13(auVar72[4],CONCAT12(auVar72[0],(short)iVar63)) ^ 0xc85d6cdb;
    FUN_00311508(&uStack_490,&uStack_510,&uStack_290);
    FUN_007bd160(&uStack_550,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xe));
    FUN_00601b8c(&uStack_390,&uStack_490,&uStack_550);
    FUN_005dafcc(param_3,&uStack_390);
    break;
  case 0x34:
    FUN_007bca30(&uStack_510,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xd));
    uVar55 = 0x93ad20e9;
    uVar50 = 0x1238e50e;
    uVar43 = 0xc25665ba;
    uVar56 = 0;
    uVar52 = 0x45;
    uVar42 = 0xeb96f5c5;
    uVar46 = 0x6ecaf832;
    iVar63 = 10;
    uVar47 = 0x6b206574;
    uVar44 = 0x79622d32;
    uVar57 = 0x3320646e;
    uVar39 = 0x61707865;
    uStack_29c = 0;
    do {
      uVar56 = uVar56 ^ uVar39 + uVar68;
      uVar46 = uVar46 ^ uVar57 + uVar66;
      uVar42 = uVar42 ^ uVar44 + uVar50;
      uVar58 = uVar56 >> 0x10 | uVar56 << 0x10;
      uVar52 = uVar52 ^ uVar47 + uVar55;
      uVar54 = uVar46 >> 0x10 | uVar46 << 0x10;
      uVar53 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar43 = uVar58 + uVar43;
      iVar63 = iVar63 + -1;
      uVar62 = uVar54 + uVar62;
      uVar59 = uVar53 + uVar59;
      uVar56 = uVar43 ^ uVar68;
      uVar60 = uVar52 + uVar60;
      uVar46 = uVar62 ^ uVar66;
      uVar42 = uVar59 ^ uVar50;
      uVar41 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar56 = uVar60 ^ uVar55;
      uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar57 = uVar46 + uVar57 + uVar66;
      uVar39 = uVar41 + uVar39 + uVar68;
      uVar44 = uVar42 + uVar44 + uVar50;
      uVar47 = uVar56 + uVar47 + uVar55;
      uVar54 = uVar57 ^ uVar54;
      uVar53 = uVar44 ^ uVar53;
      uVar52 = uVar47 ^ uVar52;
      uVar58 = uVar39 ^ uVar58;
      uVar55 = uVar54 >> 0x18 | uVar54 << 8;
      uVar54 = uVar53 >> 0x18 | uVar53 << 8;
      uVar52 = uVar52 >> 0x18 | uVar52 << 8;
      uVar50 = uVar58 >> 0x18 | uVar58 << 8;
      uVar62 = uVar55 + uVar62;
      uVar59 = uVar54 + uVar59;
      uVar60 = uVar52 + uVar60;
      uVar43 = uVar50 + uVar43;
      uVar46 = uVar62 ^ uVar46;
      uVar42 = uVar59 ^ uVar42;
      uVar56 = uVar60 ^ uVar56;
      uVar41 = uVar43 ^ uVar41;
      uVar46 = uVar46 >> 0x19 | uVar46 << 7;
      uVar42 = uVar42 >> 0x19 | uVar42 << 7;
      uVar56 = uVar56 >> 0x19 | uVar56 << 7;
      uVar53 = uVar41 >> 0x19 | uVar41 << 7;
      uVar39 = uVar46 + uVar39;
      uVar57 = uVar42 + uVar57;
      uVar44 = uVar56 + uVar44;
      uVar47 = uVar47 + uVar53;
      uVar52 = uVar52 ^ uVar39;
      uVar50 = uVar57 ^ uVar50;
      uVar55 = uVar44 ^ uVar55;
      uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar54 = uVar47 ^ uVar54;
      uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar59 = uVar52 + uVar59;
      uVar60 = uVar50 + uVar60;
      uVar43 = uVar55 + uVar43;
      uVar46 = uVar59 ^ uVar46;
      uVar42 = uVar60 ^ uVar42;
      uVar56 = uVar43 ^ uVar56;
      uVar62 = uVar54 + uVar62;
      uVar66 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar53 = uVar62 ^ uVar53;
      uVar58 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar41 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
      uVar39 = uVar66 + uVar39;
      uVar57 = uVar58 + uVar57;
      uVar44 = uVar41 + uVar44;
      uVar52 = uVar39 ^ uVar52;
      uVar47 = uVar53 + uVar47;
      uVar50 = uVar57 ^ uVar50;
      uVar55 = uVar44 ^ uVar55;
      uVar52 = uVar52 >> 0x18 | uVar52 << 8;
      uVar54 = uVar47 ^ uVar54;
      uVar56 = uVar50 >> 0x18 | uVar50 << 8;
      uVar46 = uVar55 >> 0x18 | uVar55 << 8;
      uVar42 = uVar54 >> 0x18 | uVar54 << 8;
      uVar59 = uVar52 + uVar59;
      uVar60 = uVar56 + uVar60;
      uVar43 = uVar46 + uVar43;
      uVar66 = uVar59 ^ uVar66;
      uVar62 = uVar42 + uVar62;
      uVar58 = uVar60 ^ uVar58;
      uVar41 = uVar43 ^ uVar41;
      uVar66 = uVar66 >> 0x19 | uVar66 << 7;
      uVar53 = uVar62 ^ uVar53;
      uVar50 = uVar58 >> 0x19 | uVar58 << 7;
      uVar55 = uVar41 >> 0x19 | uVar41 << 7;
      uVar68 = uVar53 >> 0x19 | uVar53 << 7;
    } while (iVar63 != 0);
    iVar63 = uVar39 + 0x61707865;
    auVar25[4] = (char)iVar63;
    auVar25._0_4_ = iVar63;
    auVar25[5] = (char)((uint)iVar63 >> 8);
    auVar25[6] = (char)((uint)iVar63 >> 0x10);
    auVar25[7] = (char)((uint)iVar63 >> 0x18);
    auVar25._8_4_ = iVar63;
    auVar25._12_4_ = iVar63;
    auVar72 = NEON_ushl(auVar25,ZEXT816(0xffffffe8fffffff0),4);
    uStack_2a0 = CONCAT13(auVar72[4],CONCAT12(auVar72[0],(short)iVar63)) ^ 0xb11153a6;
    FUN_00311508(&uStack_490,&uStack_510,&uStack_2a0);
    FUN_007bd160(&uStack_550,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xe));
    FUN_00601b8c(&uStack_390,&uStack_490,&uStack_550);
    FUN_005dafcc(param_3,&uStack_390);
    break;
  case 0x35:
    FUN_007bca30(&uStack_490,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xd));
    uVar55 = 0x93ad20e9;
    uVar50 = 0x1238e50e;
    uVar43 = 0xc25665ba;
    uVar56 = 0;
    uVar52 = 0x14;
    uVar42 = 0xc5632d97;
    uVar46 = 0x1cdef2b6;
    iVar63 = 10;
    uVar47 = 0x6b206574;
    uVar44 = 0x79622d32;
    uVar57 = 0x3320646e;
    uVar39 = 0x61707865;
    do {
      uVar56 = uVar56 ^ uVar39 + uVar68;
      uVar46 = uVar46 ^ uVar57 + uVar66;
      uVar42 = uVar42 ^ uVar44 + uVar50;
      uVar58 = uVar56 >> 0x10 | uVar56 << 0x10;
      uVar52 = uVar52 ^ uVar47 + uVar55;
      uVar54 = uVar46 >> 0x10 | uVar46 << 0x10;
      uVar53 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar43 = uVar58 + uVar43;
      iVar63 = iVar63 + -1;
      uVar62 = uVar54 + uVar62;
      uVar59 = uVar53 + uVar59;
      uVar56 = uVar43 ^ uVar68;
      uVar60 = uVar52 + uVar60;
      uVar46 = uVar62 ^ uVar66;
      uVar42 = uVar59 ^ uVar50;
      uVar41 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar56 = uVar60 ^ uVar55;
      uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar57 = uVar46 + uVar57 + uVar66;
      uVar39 = uVar41 + uVar39 + uVar68;
      uVar44 = uVar42 + uVar44 + uVar50;
      uVar47 = uVar56 + uVar47 + uVar55;
      uVar54 = uVar57 ^ uVar54;
      uVar53 = uVar44 ^ uVar53;
      uVar52 = uVar47 ^ uVar52;
      uVar58 = uVar39 ^ uVar58;
      uVar55 = uVar54 >> 0x18 | uVar54 << 8;
      uVar54 = uVar53 >> 0x18 | uVar53 << 8;
      uVar52 = uVar52 >> 0x18 | uVar52 << 8;
      uVar50 = uVar58 >> 0x18 | uVar58 << 8;
      uVar62 = uVar55 + uVar62;
      uVar59 = uVar54 + uVar59;
      uVar60 = uVar52 + uVar60;
      uVar43 = uVar50 + uVar43;
      uVar46 = uVar62 ^ uVar46;
      uVar42 = uVar59 ^ uVar42;
      uVar56 = uVar60 ^ uVar56;
      uVar41 = uVar43 ^ uVar41;
      uVar46 = uVar46 >> 0x19 | uVar46 << 7;
      uVar42 = uVar42 >> 0x19 | uVar42 << 7;
      uVar56 = uVar56 >> 0x19 | uVar56 << 7;
      uVar53 = uVar41 >> 0x19 | uVar41 << 7;
      uVar39 = uVar46 + uVar39;
      uVar57 = uVar42 + uVar57;
      uVar44 = uVar56 + uVar44;
      uVar47 = uVar47 + uVar53;
      uVar52 = uVar52 ^ uVar39;
      uVar50 = uVar57 ^ uVar50;
      uVar55 = uVar44 ^ uVar55;
      uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar54 = uVar47 ^ uVar54;
      uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar59 = uVar52 + uVar59;
      uVar60 = uVar50 + uVar60;
      uVar43 = uVar55 + uVar43;
      uVar46 = uVar59 ^ uVar46;
      uVar42 = uVar60 ^ uVar42;
      uVar56 = uVar43 ^ uVar56;
      uVar62 = uVar54 + uVar62;
      uVar66 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar53 = uVar62 ^ uVar53;
      uVar58 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar41 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
      uVar39 = uVar66 + uVar39;
      uVar57 = uVar58 + uVar57;
      uVar44 = uVar41 + uVar44;
      uVar52 = uVar39 ^ uVar52;
      uVar47 = uVar53 + uVar47;
      uVar50 = uVar57 ^ uVar50;
      uVar55 = uVar44 ^ uVar55;
      uVar52 = uVar52 >> 0x18 | uVar52 << 8;
      uVar54 = uVar47 ^ uVar54;
      uVar56 = uVar50 >> 0x18 | uVar50 << 8;
      uVar46 = uVar55 >> 0x18 | uVar55 << 8;
      uVar42 = uVar54 >> 0x18 | uVar54 << 8;
      uVar59 = uVar52 + uVar59;
      uVar60 = uVar56 + uVar60;
      uVar43 = uVar46 + uVar43;
      uVar66 = uVar59 ^ uVar66;
      uVar62 = uVar42 + uVar62;
      uVar58 = uVar60 ^ uVar58;
      uVar41 = uVar43 ^ uVar41;
      uVar66 = uVar66 >> 0x19 | uVar66 << 7;
      uVar53 = uVar62 ^ uVar53;
      uVar50 = uVar58 >> 0x19 | uVar58 << 7;
      uVar55 = uVar41 >> 0x19 | uVar41 << 7;
      uVar68 = uVar53 >> 0x19 | uVar53 << 7;
    } while (iVar63 != 0);
    iVar63 = uVar39 + 0x61707865;
    auVar24[4] = (char)iVar63;
    auVar24._0_4_ = iVar63;
    auVar24[5] = (char)((uint)iVar63 >> 8);
    auVar24[6] = (char)((uint)iVar63 >> 0x10);
    auVar24[7] = (char)((uint)iVar63 >> 0x18);
    auVar24._8_4_ = iVar63;
    auVar24._12_4_ = iVar63;
    auVar72 = NEON_ushl(auVar24,ZEXT816(0xffffffe8fffffff0),4);
    uStack_1fc = (ushort)(byte)((char)uVar57 + 0x6eU ^ 0x93);
    uStack_200 = CONCAT13(auVar72[4],CONCAT12(auVar72[0],(short)iVar63)) ^ 0xcfec9ec0;
    FUN_00311508(&uStack_390,&uStack_490,&uStack_200);
    FUN_005dafcc(param_3,&uStack_390);
LAB_007c5674:
    if ((uStack_390 & 1) != 0) {
      free(pvStack_380);
    }
joined_r0x007c6df8:
    if ((uStack_490 & 1) != 0) {
LAB_007c75e0:
      free(pvStack_480);
    }
    goto LAB_007c9d54;
  case 0x36:
    if ((int)*(uint *)(param_2 + 0xc) < 0) goto LAB_007c5ec0;
    FUN_007bca30(&uStack_510,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(uint *)(param_2 + 0xc) >> 8 & 0xff);
    FUN_00311508(&uStack_490,&uStack_510,&DAT_00151c98);
    FUN_007d5498(&uStack_550,param_1,(long)*(short *)(param_2 + 0xe),0);
    FUN_00601b8c(&uStack_390,&uStack_490,&uStack_550);
    FUN_005dafcc(param_3,&uStack_390);
    break;
  case 0x37:
    uVar43 = *(uint *)(param_2 + 0xc) >> 0x18;
    uVar39 = uVar43 - 1;
    if (uVar39 == 0) goto LAB_007c9d54;
    if (uVar43 != 0) {
      uVar35 = 0;
      if ((*(uint *)(param_2 + 0x10) == 0) ||
         ((ulong)*(uint *)(param_2 + 0x10) + (ulong)uVar39 >> 0x1f != 0)) goto LAB_007c9d58;
      if (uVar39 != 0) {
        uVar64 = 0;
        puVar71 = (undefined2 *)((ulong)&uStack_340 | 1);
        do {
          uVar69 = uStack_310;
          if ((ulong)*(byte *)(param_2 + 0xd) <
              (ulong)((*(long *)(param_1 + 0x138) - *(long *)(param_1 + 0x130) >> 4) *
                     -0x3333333333333333)) {
            lVar48 = *(long *)(param_1 + 0x130) + (ulong)*(byte *)(param_2 + 0xd) * 0x50;
            bVar6 = *(byte *)(lVar48 + 0x20);
            uVar49 = (ulong)(bVar6 >> 1);
            if ((bVar6 & 1) != 0) {
              uVar49 = *(ulong *)(lVar48 + 0x28);
            }
            if (uVar49 == 0) goto LAB_007c938c;
            if ((bVar6 & 1) == 0) {
              pvStack_300 = *(void **)(lVar48 + 0x30);
              uStack_308 = *(ulong *)(lVar48 + 0x28);
              uStack_310 = *(ulong *)(lVar48 + 0x20);
            }
            else {
              FUN_0024a7cc(&uStack_310,*(undefined8 *)(lVar48 + 0x30));
            }
          }
          else {
LAB_007c938c:
            uStack_310 = CONCAT71(uStack_310._1_7_,6);
            uVar35 = uStack_310;
            *(undefined2 *)((ulong)&uStack_310 | 1) = 0x696e;
            *(undefined1 *)((undefined2 *)((ulong)&uStack_310 | 1) + 1) = 0x6c;
            uStack_310._5_3_ = SUB83(uVar69,5);
            uStack_310._0_4_ = (uint)uVar35;
            uStack_310._0_5_ = (uint5)(uint)uStack_310;
          }
          puVar36 = (ulong *)FUN_0081c200(&uStack_310,&DAT_0014f685,1);
          pvStack_540 = (void *)puVar36[2];
          uStack_548 = puVar36[1];
          uStack_550 = *puVar36;
          puVar36[1] = 0;
          puVar36[2] = 0;
          *puVar36 = 0;
          FUN_0081d3b8(&uStack_328,uVar64 + *(uint *)(param_2 + 0x10));
          uVar69 = uStack_328 >> 1 & 0x7f;
          pvVar38 = (void *)((ulong)&uStack_328 | 1);
          if ((uStack_328 & 1) != 0) {
            uVar69 = uStack_320;
            pvVar38 = pvStack_318;
          }
          puVar36 = (ulong *)FUN_0081c200(&uStack_550,pvVar38,uVar69);
          pvStack_500 = (void *)puVar36[2];
          uStack_508 = puVar36[1];
          uStack_510 = *puVar36;
          puVar36[1] = 0;
          puVar36[2] = 0;
          *puVar36 = 0;
          sVar37 = strlen((char *)&local_210);
          puVar36 = (ulong *)FUN_0081c200(&uStack_510,&local_210,sVar37);
          uVar69 = uStack_340;
          pvStack_480 = (void *)puVar36[2];
          sStack_488 = puVar36[1];
          uStack_490 = *puVar36;
          puVar36[1] = 0;
          puVar36[2] = 0;
          *puVar36 = 0;
          uVar49 = (ulong)((int)uVar64 + (uint)*(byte *)(param_2 + 0xe));
          if (uVar49 < (ulong)((*(long *)(param_1 + 0x138) - *(long *)(param_1 + 0x130) >> 4) *
                              -0x3333333333333333)) {
            lVar48 = *(long *)(param_1 + 0x130) + uVar49 * 0x50;
            bVar6 = *(byte *)(lVar48 + 0x20);
            uVar49 = (ulong)(bVar6 >> 1);
            if ((bVar6 & 1) != 0) {
              uVar49 = *(ulong *)(lVar48 + 0x28);
            }
            if (uVar49 == 0) goto LAB_007c94ac;
            if ((bVar6 & 1) == 0) {
              puStack_330 = *(undefined2 **)(lVar48 + 0x30);
              uStack_338 = *(ulong *)(lVar48 + 0x28);
              uStack_340 = *(ulong *)(lVar48 + 0x20);
            }
            else {
              FUN_0024a7cc(&uStack_340,*(undefined8 *)(lVar48 + 0x30));
            }
          }
          else {
LAB_007c94ac:
            uStack_340 = CONCAT71(uStack_340._1_7_,6);
            uVar49 = uStack_340;
            *puVar71 = 0x696e;
            *(undefined1 *)(puVar71 + 1) = 0x6c;
            uStack_340._5_3_ = SUB83(uVar69,5);
            uStack_340._0_4_ = (uint)uVar49;
            uStack_340._0_5_ = (uint5)(uint)uStack_340;
          }
          uVar69 = uStack_340 >> 1 & 0x7f;
          puVar32 = puVar71;
          if ((uStack_340 & 1) != 0) {
            uVar69 = uStack_338;
            puVar32 = puStack_330;
          }
          puVar36 = (ulong *)FUN_0081c200(&uStack_490,puVar32,uVar69);
          pvStack_380 = (void *)puVar36[2];
          uStack_388 = puVar36[1];
          uStack_390 = *puVar36;
          puVar36[1] = 0;
          puVar36[2] = 0;
          *puVar36 = 0;
          FUN_005dafcc(param_3,&uStack_390);
          if ((uStack_390 & 1) != 0) {
            free(pvStack_380);
          }
          if ((uStack_340 & 1) != 0) {
            free(puStack_330);
          }
          if ((uStack_490 & 1) != 0) {
            free(pvStack_480);
          }
          if ((uStack_510 & 1) != 0) {
            free(pvStack_500);
          }
          if ((uStack_328 & 1) != 0) {
            free(pvStack_318);
          }
          if ((uStack_550 & 1) != 0) {
            free(pvStack_540);
          }
          if ((uStack_310 & 1) != 0) {
            free(pvStack_300);
          }
          uVar64 = uVar64 + 1;
          uVar35 = 1;
        } while (uVar39 != uVar64);
        goto LAB_007c9d58;
      }
      goto LAB_007c9d54;
    }
    if (*(char *)(param_1 + 0x181) != '\x01') goto LAB_007c5ec0;
    uVar39 = *(uint *)(param_1 + 0x184);
    uVar57 = *(uint *)(param_2 + 0xc) >> 0x10 & 0xff;
    uVar35 = 0;
    uVar43 = 0;
    if (uVar57 <= uVar39) {
      uVar43 = uVar39 - uVar57;
    }
    if ((*(uint *)(param_2 + 0x10) == 0) ||
       (uVar64 = (ulong)*(uint *)(param_2 + 0x10) + (ulong)uVar43, uVar64 >> 0x1f != 0))
    goto LAB_007c9d58;
    if (uVar57 < uVar39) {
      uVar69 = 0;
      puVar71 = (undefined2 *)((ulong)&uStack_340 | 1);
      do {
        if ((ulong)*(byte *)(param_2 + 0xd) <
            (ulong)((*(long *)(param_1 + 0x138) - *(long *)(param_1 + 0x130) >> 4) *
                   -0x3333333333333333)) {
          lVar48 = *(long *)(param_1 + 0x130) + (ulong)*(byte *)(param_2 + 0xd) * 0x50;
          bVar6 = *(byte *)(lVar48 + 0x20);
          uVar49 = (ulong)(bVar6 >> 1);
          if ((bVar6 & 1) != 0) {
            uVar49 = *(ulong *)(lVar48 + 0x28);
          }
          if (uVar49 == 0) goto LAB_007c5f3c;
          if ((bVar6 & 1) == 0) {
            pvStack_300 = *(void **)(lVar48 + 0x30);
            uStack_308 = *(ulong *)(lVar48 + 0x28);
            uStack_310 = *(ulong *)(lVar48 + 0x20);
          }
          else {
            FUN_0024a7cc(&uStack_310,*(undefined8 *)(lVar48 + 0x30));
          }
        }
        else {
LAB_007c5f3c:
          uStack_310._0_5_ = (uint5)(uint)uStack_310;
          uStack_310 = CONCAT71(uStack_310._1_7_,6);
          *(undefined2 *)((ulong)&uStack_310 | 1) = 0x696e;
          *(undefined1 *)((undefined2 *)((ulong)&uStack_310 | 1) + 1) = 0x6c;
        }
        puVar36 = (ulong *)FUN_0081c200(&uStack_310,&DAT_0014f685,1);
        pvStack_540 = (void *)puVar36[2];
        uStack_548 = puVar36[1];
        uStack_550 = *puVar36;
        puVar36[1] = 0;
        puVar36[2] = 0;
        *puVar36 = 0;
        FUN_0081d3b8(&uStack_328,uVar69 + *(uint *)(param_2 + 0x10));
        uVar49 = uStack_328 >> 1 & 0x7f;
        pvVar38 = (void *)((ulong)&uStack_328 | 1);
        if ((uStack_328 & 1) != 0) {
          uVar49 = uStack_320;
          pvVar38 = pvStack_318;
        }
        puVar36 = (ulong *)FUN_0081c200(&uStack_550,pvVar38,uVar49);
        pvStack_500 = (void *)puVar36[2];
        uStack_508 = puVar36[1];
        uStack_510 = *puVar36;
        puVar36[1] = 0;
        puVar36[2] = 0;
        *puVar36 = 0;
        sVar37 = strlen((char *)&local_210);
        puVar36 = (ulong *)FUN_0081c200(&uStack_510,&local_210,sVar37);
        pvStack_480 = (void *)puVar36[2];
        sStack_488 = puVar36[1];
        uStack_490 = *puVar36;
        puVar36[1] = 0;
        puVar36[2] = 0;
        *puVar36 = 0;
        uVar49 = (ulong)((int)uVar69 + (uint)*(byte *)(param_2 + 0xe));
        if (uVar49 < (ulong)((*(long *)(param_1 + 0x138) - *(long *)(param_1 + 0x130) >> 4) *
                            -0x3333333333333333)) {
          lVar48 = *(long *)(param_1 + 0x130) + uVar49 * 0x50;
          bVar6 = *(byte *)(lVar48 + 0x20);
          uVar49 = (ulong)(bVar6 >> 1);
          if ((bVar6 & 1) != 0) {
            uVar49 = *(ulong *)(lVar48 + 0x28);
          }
          if (uVar49 == 0) goto LAB_007c6078;
          if ((bVar6 & 1) == 0) {
            puStack_330 = *(undefined2 **)(lVar48 + 0x30);
            uStack_338 = *(ulong *)(lVar48 + 0x28);
            uStack_340 = *(ulong *)(lVar48 + 0x20);
          }
          else {
            FUN_0024a7cc(&uStack_340,*(undefined8 *)(lVar48 + 0x30));
          }
        }
        else {
LAB_007c6078:
          uStack_340._0_5_ = (uint5)(uint)uStack_340;
          uStack_340 = CONCAT71(uStack_340._1_7_,6);
          *puVar71 = 0x696e;
          *(undefined1 *)(puVar71 + 1) = 0x6c;
        }
        uVar49 = uStack_340 >> 1 & 0x7f;
        puVar32 = puVar71;
        if ((uStack_340 & 1) != 0) {
          uVar49 = uStack_338;
          puVar32 = puStack_330;
        }
        puVar36 = (ulong *)FUN_0081c200(&uStack_490,puVar32,uVar49);
        pvStack_380 = (void *)puVar36[2];
        uStack_388 = puVar36[1];
        uStack_390 = *puVar36;
        puVar36[1] = 0;
        puVar36[2] = 0;
        *puVar36 = 0;
        FUN_005dafcc(param_3,&uStack_390);
        if ((uStack_390 & 1) != 0) {
          free(pvStack_380);
        }
        if ((uStack_340 & 1) != 0) {
          free(puStack_330);
        }
        if ((uStack_490 & 1) != 0) {
          free(pvStack_480);
        }
        if ((uStack_510 & 1) != 0) {
          free(pvStack_500);
        }
        if ((uStack_328 & 1) != 0) {
          free(pvStack_318);
        }
        if ((uStack_550 & 1) != 0) {
          free(pvStack_540);
        }
        if ((uStack_310 & 1) != 0) {
          free(pvStack_300);
        }
        uVar69 = uVar69 + 1;
      } while (uVar69 < uVar43);
    }
    uVar35 = *(undefined8 *)(param_1 + 0x58);
    FUN_0029a058(abStack_3c0,&DAT_0014bbc4);
    FUN_005d451c(&uStack_490,uVar35,abStack_3c0);
    if ((abStack_3c0[0] & 1) != 0) {
      free(pvStack_3b0);
    }
    uVar50 = 0;
    uVar53 = 0x3c;
    uVar55 = 0xf485d990;
    uVar54 = 0x997b4ed4;
    iVar63 = 10;
    uVar56 = 0x61707865;
    uVar47 = 0x3320646e;
    uVar46 = 0x79622d32;
    uVar42 = 0x6b206574;
    uStack_21c = 0;
    uVar45 = uVar68;
    uVar57 = uVar52;
    uVar41 = uVar66;
    uVar58 = uVar70;
    uVar43 = uVar59;
    uVar39 = uVar60;
    uVar44 = uVar62;
    do {
      uVar50 = uVar50 ^ uVar56 + uVar45;
      uVar55 = uVar55 ^ uVar46 + uVar58;
      uVar54 = uVar54 ^ uVar47 + uVar41;
      uVar8 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar53 = uVar53 ^ uVar42 + uVar65;
      uVar7 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar34 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
      uVar57 = uVar8 + uVar57;
      iVar63 = iVar63 + -1;
      uVar43 = uVar7 + uVar43;
      uVar44 = uVar34 + uVar44;
      uVar50 = uVar57 ^ uVar45;
      uVar55 = uVar43 ^ uVar58;
      uVar39 = uVar53 + uVar39;
      uVar54 = uVar44 ^ uVar41;
      uVar9 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar50 = uVar39 ^ uVar65;
      uVar54 = uVar54 >> 0x14 | uVar54 << 0xc;
      uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
      uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar47 = uVar54 + uVar47 + uVar41;
      uVar56 = uVar9 + uVar56 + uVar45;
      uVar46 = uVar55 + uVar46 + uVar58;
      uVar42 = uVar50 + uVar42 + uVar65;
      uVar34 = uVar47 ^ uVar34;
      uVar7 = uVar46 ^ uVar7;
      uVar53 = uVar42 ^ uVar53;
      uVar8 = uVar56 ^ uVar8;
      uVar41 = uVar34 >> 0x18 | uVar34 << 8;
      uVar45 = uVar7 >> 0x18 | uVar7 << 8;
      uVar53 = uVar53 >> 0x18 | uVar53 << 8;
      uVar58 = uVar8 >> 0x18 | uVar8 << 8;
      uVar44 = uVar41 + uVar44;
      uVar43 = uVar45 + uVar43;
      uVar39 = uVar53 + uVar39;
      uVar57 = uVar58 + uVar57;
      uVar54 = uVar44 ^ uVar54;
      uVar55 = uVar43 ^ uVar55;
      uVar50 = uVar39 ^ uVar50;
      uVar9 = uVar57 ^ uVar9;
      uVar54 = uVar54 >> 0x19 | uVar54 << 7;
      uVar55 = uVar55 >> 0x19 | uVar55 << 7;
      uVar50 = uVar50 >> 0x19 | uVar50 << 7;
      uVar34 = uVar9 >> 0x19 | uVar9 << 7;
      uVar56 = uVar54 + uVar56;
      uVar47 = uVar55 + uVar47;
      uVar46 = uVar50 + uVar46;
      uVar42 = uVar42 + uVar34;
      uVar53 = uVar53 ^ uVar56;
      uVar58 = uVar47 ^ uVar58;
      uVar41 = uVar46 ^ uVar41;
      uVar65 = uVar53 >> 0x10 | uVar53 << 0x10;
      uVar45 = uVar42 ^ uVar45;
      uVar53 = uVar58 >> 0x10 | uVar58 << 0x10;
      uVar58 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar41 = uVar45 >> 0x10 | uVar45 << 0x10;
      uVar43 = uVar65 + uVar43;
      uVar39 = uVar53 + uVar39;
      uVar57 = uVar58 + uVar57;
      uVar54 = uVar43 ^ uVar54;
      uVar55 = uVar39 ^ uVar55;
      uVar50 = uVar57 ^ uVar50;
      uVar44 = uVar41 + uVar44;
      uVar45 = uVar55 >> 0x14 | uVar55 << 0xc;
      uVar34 = uVar44 ^ uVar34;
      uVar7 = uVar54 >> 0x14 | uVar54 << 0xc;
      uVar8 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
      uVar47 = uVar45 + uVar47;
      uVar56 = uVar7 + uVar56;
      uVar46 = uVar8 + uVar46;
      uVar53 = uVar47 ^ uVar53;
      uVar42 = uVar34 + uVar42;
      uVar65 = uVar56 ^ uVar65;
      uVar58 = uVar46 ^ uVar58;
      uVar41 = uVar42 ^ uVar41;
      uVar50 = uVar53 >> 0x18 | uVar53 << 8;
      uVar53 = uVar65 >> 0x18 | uVar65 << 8;
      uVar54 = uVar58 >> 0x18 | uVar58 << 8;
      uVar55 = uVar41 >> 0x18 | uVar41 << 8;
      uVar39 = uVar50 + uVar39;
      uVar43 = uVar53 + uVar43;
      uVar57 = uVar54 + uVar57;
      uVar45 = uVar39 ^ uVar45;
      uVar44 = uVar55 + uVar44;
      uVar7 = uVar43 ^ uVar7;
      uVar8 = uVar57 ^ uVar8;
      uVar58 = uVar45 >> 0x19 | uVar45 << 7;
      uVar34 = uVar44 ^ uVar34;
      uVar41 = uVar7 >> 0x19 | uVar7 << 7;
      uVar65 = uVar8 >> 0x19 | uVar8 << 7;
      uVar45 = uVar34 >> 0x19 | uVar34 << 7;
    } while (iVar63 != 0);
    iVar63 = uVar56 + 0x61707865;
    auVar21[4] = (char)iVar63;
    auVar21._0_4_ = iVar63;
    auVar21[5] = (char)((uint)iVar63 >> 8);
    auVar21[6] = (char)((uint)iVar63 >> 0x10);
    auVar21[7] = (char)((uint)iVar63 >> 0x18);
    auVar21._8_4_ = iVar63;
    auVar21._12_4_ = iVar63;
    auVar72 = NEON_ushl(auVar21,ZEXT816(0xffffffe8fffffff0),4);
    uStack_220 = CONCAT13(auVar72[4],CONCAT12(auVar72[0],(short)iVar63)) ^ 0x31067066;
    FUN_0081cea8(&uStack_310,&uStack_220,&uStack_490);
    uStack_22a = 0;
    uVar58 = 0x93ad20e9;
    uVar42 = 0;
    uVar54 = 0x3d;
    uVar55 = 0x74dc5e71;
    uVar50 = 0xb307ca28;
    iVar63 = 10;
    uVar47 = 0x61707865;
    uVar44 = 0x3320646e;
    uVar56 = 0x79622d32;
    uVar46 = 0x6b206574;
    uVar53 = uVar66;
    uVar41 = uVar68;
    uVar43 = uVar59;
    uVar39 = uVar60;
    uVar57 = uVar62;
    do {
      uVar42 = uVar42 ^ uVar47 + uVar41;
      uVar50 = uVar50 ^ uVar44 + uVar53;
      uVar55 = uVar55 ^ uVar56 + uVar70;
      uVar45 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar54 = uVar54 ^ uVar46 + uVar58;
      uVar34 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar65 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar52 = uVar45 + uVar52;
      iVar63 = iVar63 + -1;
      uVar57 = uVar34 + uVar57;
      uVar43 = uVar65 + uVar43;
      uVar42 = uVar52 ^ uVar41;
      uVar39 = uVar54 + uVar39;
      uVar50 = uVar57 ^ uVar53;
      uVar55 = uVar43 ^ uVar70;
      uVar7 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar42 = uVar39 ^ uVar58;
      uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
      uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar47 = uVar7 + uVar47 + uVar41;
      uVar44 = uVar50 + uVar44 + uVar53;
      uVar56 = uVar55 + uVar56 + uVar70;
      uVar46 = uVar42 + uVar46 + uVar58;
      uVar45 = uVar47 ^ uVar45;
      uVar34 = uVar44 ^ uVar34;
      uVar65 = uVar56 ^ uVar65;
      uVar54 = uVar46 ^ uVar54;
      uVar53 = uVar45 >> 0x18 | uVar45 << 8;
      uVar58 = uVar34 >> 0x18 | uVar34 << 8;
      uVar41 = uVar65 >> 0x18 | uVar65 << 8;
      uVar54 = uVar54 >> 0x18 | uVar54 << 8;
      uVar52 = uVar53 + uVar52;
      uVar57 = uVar58 + uVar57;
      uVar43 = uVar41 + uVar43;
      uVar39 = uVar54 + uVar39;
      uVar7 = uVar52 ^ uVar7;
      uVar50 = uVar57 ^ uVar50;
      uVar55 = uVar43 ^ uVar55;
      uVar42 = uVar39 ^ uVar42;
      uVar50 = uVar50 >> 0x19 | uVar50 << 7;
      uVar55 = uVar55 >> 0x19 | uVar55 << 7;
      uVar42 = uVar42 >> 0x19 | uVar42 << 7;
      uVar45 = uVar7 >> 0x19 | uVar7 << 7;
      uVar47 = uVar50 + uVar47;
      uVar44 = uVar55 + uVar44;
      uVar56 = uVar42 + uVar56;
      uVar46 = uVar46 + uVar45;
      uVar54 = uVar54 ^ uVar47;
      uVar53 = uVar44 ^ uVar53;
      uVar58 = uVar56 ^ uVar58;
      uVar34 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar41 = uVar46 ^ uVar41;
      uVar54 = uVar53 >> 0x10 | uVar53 << 0x10;
      uVar53 = uVar58 >> 0x10 | uVar58 << 0x10;
      uVar58 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar43 = uVar34 + uVar43;
      uVar39 = uVar54 + uVar39;
      uVar52 = uVar53 + uVar52;
      uVar50 = uVar43 ^ uVar50;
      uVar55 = uVar39 ^ uVar55;
      uVar42 = uVar52 ^ uVar42;
      uVar57 = uVar58 + uVar57;
      uVar41 = uVar55 >> 0x14 | uVar55 << 0xc;
      uVar45 = uVar57 ^ uVar45;
      uVar65 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar7 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
      uVar44 = uVar41 + uVar44;
      uVar47 = uVar65 + uVar47;
      uVar56 = uVar7 + uVar56;
      uVar54 = uVar44 ^ uVar54;
      uVar46 = uVar45 + uVar46;
      uVar34 = uVar47 ^ uVar34;
      uVar53 = uVar56 ^ uVar53;
      uVar58 = uVar46 ^ uVar58;
      uVar42 = uVar54 >> 0x18 | uVar54 << 8;
      uVar54 = uVar34 >> 0x18 | uVar34 << 8;
      uVar50 = uVar53 >> 0x18 | uVar53 << 8;
      uVar55 = uVar58 >> 0x18 | uVar58 << 8;
      uVar39 = uVar42 + uVar39;
      uVar43 = uVar54 + uVar43;
      uVar52 = uVar50 + uVar52;
      uVar41 = uVar39 ^ uVar41;
      uVar57 = uVar55 + uVar57;
      uVar65 = uVar43 ^ uVar65;
      uVar7 = uVar52 ^ uVar7;
      uVar70 = uVar41 >> 0x19 | uVar41 << 7;
      uVar45 = uVar57 ^ uVar45;
      uVar53 = uVar65 >> 0x19 | uVar65 << 7;
      uVar58 = uVar7 >> 0x19 | uVar7 << 7;
      uVar41 = uVar45 >> 0x19 | uVar45 << 7;
    } while (iVar63 != 0);
    iVar63 = uVar47 + 0x61707865;
    auVar22[4] = (char)iVar63;
    auVar22._0_4_ = iVar63;
    auVar22[5] = (char)((uint)iVar63 >> 8);
    auVar22[6] = (char)((uint)iVar63 >> 0x10);
    auVar22[7] = (char)((uint)iVar63 >> 0x18);
    auVar22._8_4_ = iVar63;
    auVar22._12_4_ = iVar63;
    auVar72 = NEON_ushl(auVar22,ZEXT816(0xffffffe8fffffff0),4);
    bStack_22c = (byte)(uVar44 + 0x646e) ^ 0x6e;
    bStack_22b = (byte)(uVar44 + 0x646e >> 8) ^ 0x1b;
    uStack_230 = CONCAT13(auVar72[4],CONCAT12(auVar72[0],(short)iVar63)) ^ 0xdaa23f4;
    FUN_00311508(&uStack_550,&uStack_310,&uStack_230);
    FUN_00512694(&uStack_510,&uStack_550,param_1 + 0x168);
    uVar44 = 0x79622d32;
    uVar57 = 0x3320646e;
    uVar55 = 0x93ad20e9;
    uVar50 = 0x1238e50e;
    uVar43 = 0xc25665ba;
    uVar56 = 0;
    uVar52 = 0x3e;
    uVar42 = 0x27ee03f4;
    uVar46 = 0x24817948;
    iVar63 = 10;
    uVar47 = 0x6b206574;
    uVar39 = 0x61707865;
    do {
      uVar56 = uVar56 ^ uVar39 + uVar68;
      uVar46 = uVar46 ^ uVar57 + uVar66;
      uVar42 = uVar42 ^ uVar44 + uVar50;
      uVar58 = uVar56 >> 0x10 | uVar56 << 0x10;
      uVar52 = uVar52 ^ uVar47 + uVar55;
      uVar54 = uVar46 >> 0x10 | uVar46 << 0x10;
      uVar53 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar43 = uVar58 + uVar43;
      iVar63 = iVar63 + -1;
      uVar62 = uVar54 + uVar62;
      uVar59 = uVar53 + uVar59;
      uVar56 = uVar43 ^ uVar68;
      uVar60 = uVar52 + uVar60;
      uVar46 = uVar62 ^ uVar66;
      uVar42 = uVar59 ^ uVar50;
      uVar41 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar56 = uVar60 ^ uVar55;
      uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar57 = uVar46 + uVar57 + uVar66;
      uVar39 = uVar41 + uVar39 + uVar68;
      uVar44 = uVar42 + uVar44 + uVar50;
      uVar47 = uVar56 + uVar47 + uVar55;
      uVar54 = uVar57 ^ uVar54;
      uVar53 = uVar44 ^ uVar53;
      uVar52 = uVar47 ^ uVar52;
      uVar58 = uVar39 ^ uVar58;
      uVar55 = uVar54 >> 0x18 | uVar54 << 8;
      uVar54 = uVar53 >> 0x18 | uVar53 << 8;
      uVar52 = uVar52 >> 0x18 | uVar52 << 8;
      uVar50 = uVar58 >> 0x18 | uVar58 << 8;
      uVar62 = uVar55 + uVar62;
      uVar59 = uVar54 + uVar59;
      uVar60 = uVar52 + uVar60;
      uVar43 = uVar50 + uVar43;
      uVar46 = uVar62 ^ uVar46;
      uVar42 = uVar59 ^ uVar42;
      uVar56 = uVar60 ^ uVar56;
      uVar41 = uVar43 ^ uVar41;
      uVar46 = uVar46 >> 0x19 | uVar46 << 7;
      uVar42 = uVar42 >> 0x19 | uVar42 << 7;
      uVar56 = uVar56 >> 0x19 | uVar56 << 7;
      uVar53 = uVar41 >> 0x19 | uVar41 << 7;
      uVar39 = uVar46 + uVar39;
      uVar57 = uVar42 + uVar57;
      uVar44 = uVar56 + uVar44;
      uVar47 = uVar47 + uVar53;
      uVar52 = uVar52 ^ uVar39;
      uVar50 = uVar57 ^ uVar50;
      uVar55 = uVar44 ^ uVar55;
      uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar54 = uVar47 ^ uVar54;
      uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar59 = uVar52 + uVar59;
      uVar60 = uVar50 + uVar60;
      uVar43 = uVar55 + uVar43;
      uVar46 = uVar59 ^ uVar46;
      uVar42 = uVar60 ^ uVar42;
      uVar56 = uVar43 ^ uVar56;
      uVar62 = uVar54 + uVar62;
      uVar66 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar53 = uVar62 ^ uVar53;
      uVar58 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar41 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
      uVar39 = uVar66 + uVar39;
      uVar57 = uVar58 + uVar57;
      uVar44 = uVar41 + uVar44;
      uVar52 = uVar39 ^ uVar52;
      uVar47 = uVar53 + uVar47;
      uVar50 = uVar57 ^ uVar50;
      uVar55 = uVar44 ^ uVar55;
      uVar52 = uVar52 >> 0x18 | uVar52 << 8;
      uVar54 = uVar47 ^ uVar54;
      uVar56 = uVar50 >> 0x18 | uVar50 << 8;
      uVar46 = uVar55 >> 0x18 | uVar55 << 8;
      uVar42 = uVar54 >> 0x18 | uVar54 << 8;
      uVar59 = uVar52 + uVar59;
      uVar60 = uVar56 + uVar60;
      uVar43 = uVar46 + uVar43;
      uVar66 = uVar59 ^ uVar66;
      uVar62 = uVar42 + uVar62;
      uVar58 = uVar60 ^ uVar58;
      uVar41 = uVar43 ^ uVar41;
      uVar66 = uVar66 >> 0x19 | uVar66 << 7;
      uVar53 = uVar62 ^ uVar53;
      uVar50 = uVar58 >> 0x19 | uVar58 << 7;
      uVar55 = uVar41 >> 0x19 | uVar41 << 7;
      uVar68 = uVar53 >> 0x19 | uVar53 << 7;
    } while (iVar63 != 0);
    iVar63 = uVar39 + 0x61707865;
    auVar23[4] = (char)iVar63;
    auVar23._0_4_ = iVar63;
    auVar23[5] = (char)((uint)iVar63 >> 8);
    auVar23[6] = (char)((uint)iVar63 >> 0x10);
    auVar23[7] = (char)((uint)iVar63 >> 0x18);
    auVar23._8_4_ = iVar63;
    auVar23._12_4_ = iVar63;
    auVar72 = NEON_ushl(auVar23,ZEXT816(0xffffffe8fffffff0),4);
    uStack_23c = (ushort)(byte)((char)uVar57 + 0x6eU ^ 0x2e);
    uStack_240 = CONCAT13(auVar72[4],CONCAT12(auVar72[0],(short)iVar63)) ^ 0xa9e02fd8;
    FUN_00311508(&uStack_390,&uStack_510,&uStack_240);
    FUN_005dafcc(param_3,&uStack_390);
    if ((uStack_390 & 1) == 0) {
      if ((uStack_510 & 1) != 0) goto LAB_007ca748;
LAB_007ca544:
      if ((uStack_550 & 1) != 0) goto LAB_007ca760;
LAB_007ca54c:
      if ((uStack_310 & 1) != 0) goto LAB_007ca778;
LAB_007ca554:
      lVar48 = *(long *)(param_3 + 0x30);
      uVar35 = *(undefined8 *)(param_3 + 0x18);
      auVar72 = *(undefined1 (*) [16])(param_3 + 0x28);
    }
    else {
      free(pvStack_380);
      if ((uStack_510 & 1) == 0) goto LAB_007ca544;
LAB_007ca748:
      free(pvStack_500);
      if ((uStack_550 & 1) == 0) goto LAB_007ca54c;
LAB_007ca760:
      free(pvStack_540);
      if ((uStack_310 & 1) == 0) goto LAB_007ca554;
LAB_007ca778:
      free(pvStack_300);
      lVar48 = *(long *)(param_3 + 0x30);
      uVar35 = *(undefined8 *)(param_3 + 0x18);
      auVar72 = *(undefined1 (*) [16])(param_3 + 0x28);
    }
    if (lVar48 != 0) {
      FUN_0085c940(1,lVar48 + 8);
    }
    uStack_388 = 0;
    uStack_390 = 0;
    iVar63 = (int)((ulong)uVar35 >> 0x20) + 1;
    pvStack_380 = (void *)0x0;
    uStack_370 = 0;
    lStack_360 = auVar72._8_8_;
    uStack_368 = auVar72._0_8_;
    uStack_378 = CONCAT17((char)((uint)iVar63 >> 0x18),
                          CONCAT16((char)((uint)iVar63 >> 0x10),
                                   CONCAT15((char)((uint)iVar63 >> 8),
                                            CONCAT14((char)iVar63,(int)uVar35))));
    FUN_007bd160(abStack_420,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xd));
    FUN_00311508(abStack_408,abStack_420,&DAT_0014f685);
    FUN_0081d3b8(abStack_438,uVar64 - 1);
    FUN_00601b8c(abStack_3f0,abStack_408,abStack_438);
    FUN_00311508(abStack_3d8,abStack_3f0,&DAT_0014c82a);
    FUN_00512694(abStack_358,abStack_3d8,&uStack_490);
    FUN_00311508(&uStack_340,abStack_358,&local_210);
    FUN_00512694(&uStack_328,&uStack_340,param_1 + 0x168);
    FUN_00311508(&uStack_310,&uStack_328,&DAT_0014f685);
    FUN_00512694(&uStack_550,&uStack_310,&uStack_490);
    FUN_00311508(&uStack_510,&uStack_550,&DAT_0015390b);
    FUN_005dafcc(&uStack_390,&uStack_510);
    if ((uStack_510 & 1) != 0) {
      free(pvStack_500);
    }
    if ((uStack_550 & 1) != 0) {
      free(pvStack_540);
    }
    if ((uStack_310 & 1) != 0) {
      free(pvStack_300);
    }
    if ((uStack_328 & 1) != 0) {
      free(pvStack_318);
    }
    if ((uStack_340 & 1) != 0) {
      free(puStack_330);
    }
    if ((abStack_358[0] & 1) != 0) {
      free(pvStack_348);
    }
    if ((abStack_3d8[0] & 1) != 0) {
      free(pvStack_3c8);
    }
    if ((abStack_3f0[0] & 1) != 0) {
      free(pvStack_3e0);
    }
    if ((abStack_438[0] & 1) != 0) {
      free(pvStack_428);
    }
    if ((abStack_408[0] & 1) != 0) {
      free(pvStack_3f8);
    }
    if ((abStack_420[0] & 1) != 0) {
      free(pvStack_410);
    }
    FUN_00662260(param_3,&uStack_390);
    FUN_0029a058(&uStack_510,&DAT_001571f4);
    FUN_005dafcc(param_3,&uStack_510);
    if ((uStack_510 & 1) != 0) {
      free(pvStack_500);
    }
    *(undefined1 *)(param_1 + 0x181) = 0;
    FUN_006624fc(&uStack_390);
    if ((uStack_490 & 1) == 0) goto LAB_007c9d54;
    goto LAB_007c75e0;
  case 0x38:
    bVar6 = *(byte *)(param_2 + 0xd);
    FUN_007bca30(&uStack_550,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),bVar6
                );
    uVar55 = 0x93ad20e9;
    uVar50 = 0x1238e50e;
    uVar43 = 0xc25665ba;
    uStack_94 = 0;
    uVar56 = 0;
    uVar52 = 0x46;
    uVar42 = 0x94a58131;
    uVar46 = 0xf2164b00;
    iVar63 = 10;
    uVar47 = 0x6b206574;
    uVar44 = 0x79622d32;
    uVar57 = 0x3320646e;
    uVar39 = 0x61707865;
    do {
      uVar56 = uVar56 ^ uVar39 + uVar68;
      uVar46 = uVar46 ^ uVar57 + uVar66;
      uVar42 = uVar42 ^ uVar44 + uVar50;
      uVar54 = uVar56 >> 0x10 | uVar56 << 0x10;
      uVar52 = uVar52 ^ uVar47 + uVar55;
      uVar53 = uVar46 >> 0x10 | uVar46 << 0x10;
      uVar58 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar43 = uVar54 + uVar43;
      iVar63 = iVar63 + -1;
      uVar62 = uVar53 + uVar62;
      uVar59 = uVar58 + uVar59;
      uVar56 = uVar43 ^ uVar68;
      uVar60 = uVar52 + uVar60;
      uVar46 = uVar62 ^ uVar66;
      uVar42 = uVar59 ^ uVar50;
      uVar41 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar56 = uVar60 ^ uVar55;
      uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar39 = uVar41 + uVar39 + uVar68;
      uVar57 = uVar46 + uVar57 + uVar66;
      uVar44 = uVar42 + uVar44 + uVar50;
      uVar47 = uVar56 + uVar47 + uVar55;
      uVar54 = uVar39 ^ uVar54;
      uVar53 = uVar57 ^ uVar53;
      uVar58 = uVar44 ^ uVar58;
      uVar50 = uVar54 >> 0x18 | uVar54 << 8;
      uVar52 = uVar47 ^ uVar52;
      uVar55 = uVar53 >> 0x18 | uVar53 << 8;
      uVar54 = uVar58 >> 0x18 | uVar58 << 8;
      uVar52 = uVar52 >> 0x18 | uVar52 << 8;
      uVar43 = uVar50 + uVar43;
      uVar62 = uVar55 + uVar62;
      uVar59 = uVar54 + uVar59;
      uVar41 = uVar43 ^ uVar41;
      uVar60 = uVar52 + uVar60;
      uVar46 = uVar62 ^ uVar46;
      uVar42 = uVar59 ^ uVar42;
      uVar56 = uVar60 ^ uVar56;
      uVar46 = uVar46 >> 0x19 | uVar46 << 7;
      uVar42 = uVar42 >> 0x19 | uVar42 << 7;
      uVar56 = uVar56 >> 0x19 | uVar56 << 7;
      uVar53 = uVar41 >> 0x19 | uVar41 << 7;
      uVar39 = uVar46 + uVar39;
      uVar57 = uVar42 + uVar57;
      uVar44 = uVar56 + uVar44;
      uVar47 = uVar47 + uVar53;
      uVar52 = uVar52 ^ uVar39;
      uVar50 = uVar57 ^ uVar50;
      uVar55 = uVar44 ^ uVar55;
      uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar54 = uVar47 ^ uVar54;
      uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar59 = uVar52 + uVar59;
      uVar60 = uVar50 + uVar60;
      uVar43 = uVar55 + uVar43;
      uVar46 = uVar59 ^ uVar46;
      uVar42 = uVar60 ^ uVar42;
      uVar56 = uVar43 ^ uVar56;
      uVar62 = uVar54 + uVar62;
      uVar66 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar53 = uVar62 ^ uVar53;
      uVar58 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar41 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
      uVar39 = uVar66 + uVar39;
      uVar57 = uVar58 + uVar57;
      uVar44 = uVar41 + uVar44;
      uVar47 = uVar53 + uVar47;
      uVar52 = uVar39 ^ uVar52;
      uVar50 = uVar57 ^ uVar50;
      uVar55 = uVar44 ^ uVar55;
      uVar52 = uVar52 >> 0x18 | uVar52 << 8;
      uVar54 = uVar47 ^ uVar54;
      uVar56 = uVar50 >> 0x18 | uVar50 << 8;
      uVar46 = uVar55 >> 0x18 | uVar55 << 8;
      uVar42 = uVar54 >> 0x18 | uVar54 << 8;
      uVar59 = uVar52 + uVar59;
      uVar60 = uVar56 + uVar60;
      uVar43 = uVar46 + uVar43;
      uVar66 = uVar59 ^ uVar66;
      uVar62 = uVar42 + uVar62;
      uVar58 = uVar60 ^ uVar58;
      uVar41 = uVar43 ^ uVar41;
      uVar66 = uVar66 >> 0x19 | uVar66 << 7;
      uVar53 = uVar62 ^ uVar53;
      uVar50 = uVar58 >> 0x19 | uVar58 << 7;
      uVar55 = uVar41 >> 0x19 | uVar41 << 7;
      uVar68 = uVar53 >> 0x19 | uVar53 << 7;
    } while (iVar63 != 0);
    iVar63 = uVar44 + 0x79622d32;
    iVar51 = uVar57 + 0x3320646e;
    auVar20[4] = (char)iVar63;
    auVar20._0_4_ = iVar63;
    auVar20[5] = (char)((uint)iVar63 >> 8);
    auVar20[6] = (char)((uint)iVar63 >> 0x10);
    auVar20[7] = (char)((uint)iVar63 >> 0x18);
    auVar20._8_4_ = iVar63;
    auVar20._12_4_ = iVar63;
    auVar72 = NEON_ushl(auVar20,ZEXT816(0xffffffe8fffffff0),4);
    uVar33 = CONCAT14((char)iVar51,uVar39 + 0x61707865);
    uStack_a0 = uVar33 ^ 0x1ee123ce49;
    uStack_9b = (uint3)(CONCAT17((char)((uint)iVar51 >> 0x18),
                                 CONCAT16((char)((uint)iVar51 >> 0x10),
                                          CONCAT15((char)((uint)iVar51 >> 8),uVar33))) >> 0x28) ^
                0x171be8;
    uStack_98 = CONCAT13(auVar72[4],CONCAT12(auVar72[0],(short)iVar63)) ^ 0x2ab4b88a;
    FUN_00311508(&uStack_510,&uStack_550,&uStack_a0);
    FUN_007bd160(&uStack_310,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),bVar6
                );
    FUN_00601b8c(&uStack_490,&uStack_510,&uStack_310);
    FUN_00311508(&uStack_390,&uStack_490,&DAT_0014fd04);
    FUN_005dafcc(param_3,&uStack_390);
    if ((uStack_390 & 1) != 0) {
      free(pvStack_380);
    }
    if ((uStack_490 & 1) != 0) {
      free(pvStack_480);
    }
    if ((uStack_310 & 1) != 0) {
      free(pvStack_300);
    }
    if ((uStack_510 & 1) != 0) {
      free(pvStack_500);
    }
    if ((uStack_550 & 1) != 0) {
      free(pvStack_540);
    }
    FUN_007bca30(&uStack_550,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 bVar6 + 1);
    FUN_00311508(&uStack_510,&uStack_550,&uStack_a0);
    FUN_007bd160(&uStack_310,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 bVar6 + 1);
    FUN_00601b8c(&uStack_490,&uStack_510,&uStack_310);
    FUN_00311508(&uStack_390,&uStack_490,&DAT_0014fd04);
    FUN_005dafcc(param_3,&uStack_390);
    if ((uStack_390 & 1) != 0) {
      free(pvStack_380);
    }
    if ((uStack_490 & 1) != 0) {
      free(pvStack_480);
    }
    if ((uStack_310 & 1) != 0) {
      free(pvStack_300);
    }
    if ((uStack_510 & 1) != 0) {
      free(pvStack_500);
    }
    if ((uStack_550 & 1) != 0) {
      free(pvStack_540);
    }
    FUN_007bca30(&uStack_550,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 bVar6 + 2);
    FUN_00311508(&uStack_510,&uStack_550,&uStack_a0);
    FUN_007bd160(&uStack_310,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 bVar6 + 2);
    FUN_00601b8c(&uStack_490,&uStack_510,&uStack_310);
    FUN_00311508(&uStack_390,&uStack_490,&DAT_0014fd04);
    FUN_005dafcc(param_3,&uStack_390);
    if ((uStack_390 & 1) != 0) {
      free(pvStack_380);
    }
    if ((uStack_490 & 1) != 0) {
      free(pvStack_480);
    }
    if ((uStack_310 & 1) != 0) {
      free(pvStack_300);
      goto joined_r0x007c8b94;
    }
LAB_007c8b5c:
    if ((uStack_510 & 1) != 0) goto LAB_007c88d8;
    goto joined_r0x007c85c4;
  case 0x39:
    bVar6 = *(byte *)(param_2 + 0xd);
    FUN_007bca30(&uStack_310,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 bVar6 + 2);
    FUN_00311508(&uStack_550,&uStack_310,&DAT_00151c98);
    FUN_007bd160(&uStack_328,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 bVar6 + 2);
    FUN_00601b8c(&uStack_510,&uStack_550,&uStack_328);
    FUN_00311508(&uStack_490,&uStack_510,&DAT_0014c82a);
    FUN_007bd160(&uStack_340,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 bVar6 + 1);
    FUN_00601b8c(&uStack_390,&uStack_490,&uStack_340);
    FUN_005dafcc(param_3,&uStack_390);
    goto LAB_007c8408;
  case 0x3a:
    uStack_388 = 0;
    uStack_390 = 0;
    uVar43 = *(uint *)(param_2 + 0xc);
    bVar6 = *(byte *)(param_2 + 0x10);
    pvStack_380 = (void *)0x0;
    uVar64 = (ulong)(uVar43 >> 8) & 0xff;
    if (bVar6 != 0) {
      if (uVar64 + 3 <
          (ulong)((*(long *)(param_1 + 0x138) - *(long *)(param_1 + 0x130) >> 4) *
                 -0x3333333333333333)) {
        lVar48 = *(long *)(param_1 + 0x130) + (uVar64 + 3) * 0x50;
        bVar5 = *(byte *)(lVar48 + 0x20);
        uVar69 = (ulong)(bVar5 >> 1);
        if ((bVar5 & 1) != 0) {
          uVar69 = *(ulong *)(lVar48 + 0x28);
        }
        if (uVar69 == 0) goto code_r0x007c8f74;
        if ((bVar5 & 1) == 0) {
          pvStack_480 = *(void **)(lVar48 + 0x30);
          sStack_488 = *(size_t *)(lVar48 + 0x28);
          uStack_490 = *(ulong *)(lVar48 + 0x20);
        }
        else {
          FUN_0024a7cc(&uStack_490,*(undefined8 *)(lVar48 + 0x30));
        }
      }
      else {
code_r0x007c8f74:
        uVar69 = uStack_490 >> 0x10;
        uStack_490 = CONCAT62((uint6)uVar69 & 0xffffffffff00,0x5f02);
      }
      sVar37 = uStack_490 >> 1 & 0x7f;
      pvVar38 = (void *)((ulong)&uStack_490 | 1);
      if ((uStack_490 & 1) != 0) {
        sVar37 = sStack_488;
        pvVar38 = pvStack_480;
      }
      FUN_0081c200(&uStack_390,pvVar38,sVar37);
      if ((uStack_490 & 1) != 0) {
        free(pvStack_480);
      }
      if (bVar6 != 1) {
        uVar49 = (ulong)(uVar43 >> 8) & 0xff;
        lVar61 = (ulong)bVar6 - 1;
        uVar69 = uVar49 + 4;
        lVar48 = uVar49 * 0x50 + 0x170;
        do {
          FUN_0081c200(&uStack_390,&DAT_0014cf5b,2);
          lVar4 = *(long *)(param_1 + 0x130);
          if (uVar69 < (ulong)((*(long *)(param_1 + 0x138) - lVar4 >> 4) * -0x3333333333333333)) {
            puVar2 = (undefined8 *)(lVar4 + lVar48);
            bVar6 = (byte)puVar2[-2];
            uVar49 = (ulong)(bVar6 >> 1);
            if ((bVar6 & 1) != 0) {
              uVar49 = puVar2[-1];
            }
            if (uVar49 == 0) goto LAB_007c96ac;
            if ((bVar6 & 1) == 0) {
              pvStack_480 = (void *)*puVar2;
              sStack_488 = puVar2[-1];
              uStack_490 = puVar2[-2];
            }
            else {
              FUN_0024a7cc(&uStack_490,*(undefined8 *)(lVar4 + lVar48));
            }
          }
          else {
LAB_007c96ac:
            uStack_490 = CONCAT53(uStack_490._3_5_,0x5f02);
          }
          sVar37 = uStack_490 >> 1 & 0x7f;
          pvVar38 = (void *)((ulong)&uStack_490 | 1);
          if ((uStack_490 & 1) != 0) {
            sVar37 = sStack_488;
            pvVar38 = pvStack_480;
          }
          FUN_0081c200(&uStack_390,pvVar38,sVar37);
          if ((uStack_490 & 1) != 0) {
            free(pvStack_480);
          }
          lVar61 = lVar61 + -1;
          lVar48 = lVar48 + 0x50;
          uVar69 = uVar69 + 1;
        } while (lVar61 != 0);
      }
    }
    FUN_0037eb18(abStack_358,&uStack_390,&DAT_00151c98);
    FUN_007bd160(abStack_3d8,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 uVar64);
    FUN_00601b8c(&uStack_340,abStack_358,abStack_3d8);
    FUN_00311508(&uStack_328,&uStack_340,&DAT_00151d81);
    iVar63 = (int)uVar64;
    FUN_007bd160(abStack_3f0,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 iVar63 + 1);
    FUN_00601b8c(&uStack_310,&uStack_328,abStack_3f0);
    FUN_00311508(&uStack_550,&uStack_310,&DAT_0014cf5b);
    FUN_007bd160(abStack_408,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 iVar63 + 2);
    FUN_00601b8c(&uStack_510,&uStack_550,abStack_408);
    FUN_00311508(&uStack_490,&uStack_510,&DAT_0014fd04);
    FUN_005dafcc(param_3,&uStack_490);
    if ((uStack_490 & 1) != 0) {
      free(pvStack_480);
    }
    if ((uStack_510 & 1) != 0) {
      free(pvStack_500);
    }
    if ((abStack_408[0] & 1) != 0) {
      free(pvStack_3f8);
    }
    if ((uStack_550 & 1) != 0) {
      free(pvStack_540);
    }
    if ((uStack_310 & 1) != 0) {
      free(pvStack_300);
    }
    if ((abStack_3f0[0] & 1) != 0) {
      free(pvStack_3e0);
    }
    if ((uStack_328 & 1) != 0) {
      free(pvStack_318);
    }
    if ((uStack_340 & 1) != 0) {
      free(puStack_330);
    }
    if ((abStack_3d8[0] & 1) != 0) {
      free(pvStack_3c8);
    }
    if ((abStack_358[0] & 1) != 0) {
      free(pvStack_348);
    }
    FUN_007bca30(&uStack_550,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 iVar63 + 2);
    FUN_00311508(&uStack_510,&uStack_550,&DAT_00151c98);
    FUN_007bd160(&uStack_310,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 iVar63 + 3);
    FUN_00601b8c(&uStack_490,&uStack_510,&uStack_310);
    FUN_005dafcc(param_3,&uStack_490);
    if ((uStack_490 & 1) != 0) {
      free(pvStack_480);
    }
    if ((uStack_310 & 1) != 0) {
      free(pvStack_300);
    }
    if ((uStack_510 & 1) != 0) {
      free(pvStack_500);
    }
    if ((uStack_550 & 1) != 0) {
      free(pvStack_540);
    }
    if ((uStack_390 & 1) != 0) {
      free(pvStack_380);
    }
    goto LAB_007c9d54;
  case 0x3b:
    bVar6 = *(byte *)(param_2 + 0xd);
    FUN_007bd160(&uStack_490,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),bVar6
                );
    uVar43 = (uint)bVar6;
    FUN_007bd160(&uStack_510,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 uVar43 + 1);
    FUN_0081cea8(&uStack_328,&DAT_0014ff34,&uStack_490);
    FUN_00311508(&uStack_310,&uStack_328,&local_1c0);
    FUN_00512694(&uStack_550,&uStack_310,&uStack_510);
    FUN_00311508(&uStack_390,&uStack_550,&local_190);
    FUN_005dafcc(param_3,&uStack_390);
    if (((byte)uStack_390 & 1) == 0) {
      if ((uStack_550 & 1) != 0) goto LAB_007c8958;
LAB_007c69dc:
      if ((uStack_310 & 1) != 0) goto LAB_007c8970;
LAB_007c69e4:
      if ((uStack_328 & 1) != 0) goto LAB_007c8988;
LAB_007c69ec:
      lVar48 = *(long *)(param_3 + 0x30);
      uVar35 = *(undefined8 *)(param_3 + 0x18);
      auVar72 = *(undefined1 (*) [16])(param_3 + 0x28);
    }
    else {
      free(pvStack_380);
      if ((uStack_550 & 1) == 0) goto LAB_007c69dc;
LAB_007c8958:
      free(pvStack_540);
      if ((uStack_310 & 1) == 0) goto LAB_007c69e4;
LAB_007c8970:
      free(pvStack_300);
      if ((uStack_328 & 1) == 0) goto LAB_007c69ec;
LAB_007c8988:
      free(pvStack_318);
      lVar48 = *(long *)(param_3 + 0x30);
      uVar35 = *(undefined8 *)(param_3 + 0x18);
      auVar72 = *(undefined1 (*) [16])(param_3 + 0x28);
    }
    if (lVar48 != 0) {
      FUN_0085c940(1,lVar48 + 8);
    }
    uStack_388 = 0;
    uStack_390 = 0;
    pvStack_380 = (void *)0x0;
    iVar63 = (int)((ulong)uVar35 >> 0x20) + 1;
    uStack_370 = 0;
    lStack_360 = auVar72._8_8_;
    uStack_368 = auVar72._0_8_;
    uStack_378 = CONCAT17((char)((uint)iVar63 >> 0x18),
                          CONCAT16((char)((uint)iVar63 >> 0x10),
                                   CONCAT15((char)((uint)iVar63 >> 8),
                                            CONCAT14((char)iVar63,(int)uVar35))));
    FUN_007bca30(abStack_408,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 uVar43);
    FUN_00311508(abStack_3f0,abStack_408,&DAT_0014cf5b);
    FUN_007bca30(abStack_420,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 uVar43 + 1);
    FUN_00601b8c(abStack_3d8,abStack_3f0,abStack_420);
    FUN_00311508(abStack_358,abStack_3d8,&DAT_0014cf5b);
    FUN_007bca30(abStack_438,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 uVar43 + 2);
    FUN_00601b8c(&uStack_340,abStack_358,abStack_438);
    uStack_1d6 = 0;
    uVar47 = 0;
    uVar42 = 0x55;
    uVar46 = 0xea6726d;
    uVar56 = 0x5841b1fb;
    iVar63 = 10;
    uVar44 = 0x6b206574;
    uVar57 = 0x79622d32;
    uVar39 = 0x3320646e;
    uVar43 = 0x61707865;
    do {
      uVar47 = uVar47 ^ uVar43 + uVar68;
      uVar56 = uVar56 ^ uVar39 + uVar66;
      uVar46 = uVar46 ^ uVar57 + uVar70;
      uVar50 = uVar47 >> 0x10 | uVar47 << 0x10;
      uVar42 = uVar42 ^ uVar44 + uVar65;
      uVar55 = uVar56 >> 0x10 | uVar56 << 0x10;
      uVar54 = uVar46 >> 0x10 | uVar46 << 0x10;
      uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar52 = uVar50 + uVar52;
      iVar63 = iVar63 + -1;
      uVar62 = uVar55 + uVar62;
      uVar59 = uVar54 + uVar59;
      uVar47 = uVar52 ^ uVar68;
      uVar60 = uVar42 + uVar60;
      uVar56 = uVar62 ^ uVar66;
      uVar46 = uVar59 ^ uVar70;
      uVar53 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar47 = uVar60 ^ uVar65;
      uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar43 = uVar53 + uVar43 + uVar68;
      uVar39 = uVar56 + uVar39 + uVar66;
      uVar57 = uVar46 + uVar57 + uVar70;
      uVar44 = uVar47 + uVar44 + uVar65;
      uVar50 = uVar43 ^ uVar50;
      uVar55 = uVar39 ^ uVar55;
      uVar54 = uVar57 ^ uVar54;
      uVar50 = uVar50 >> 0x18 | uVar50 << 8;
      uVar42 = uVar44 ^ uVar42;
      uVar55 = uVar55 >> 0x18 | uVar55 << 8;
      uVar54 = uVar54 >> 0x18 | uVar54 << 8;
      uVar42 = uVar42 >> 0x18 | uVar42 << 8;
      uVar52 = uVar50 + uVar52;
      uVar62 = uVar55 + uVar62;
      uVar59 = uVar54 + uVar59;
      uVar53 = uVar52 ^ uVar53;
      uVar60 = uVar42 + uVar60;
      uVar56 = uVar62 ^ uVar56;
      uVar46 = uVar59 ^ uVar46;
      uVar47 = uVar60 ^ uVar47;
      uVar56 = uVar56 >> 0x19 | uVar56 << 7;
      uVar46 = uVar46 >> 0x19 | uVar46 << 7;
      uVar47 = uVar47 >> 0x19 | uVar47 << 7;
      uVar53 = uVar53 >> 0x19 | uVar53 << 7;
      uVar43 = uVar56 + uVar43;
      uVar39 = uVar46 + uVar39;
      uVar57 = uVar47 + uVar57;
      uVar44 = uVar44 + uVar53;
      uVar42 = uVar42 ^ uVar43;
      uVar50 = uVar39 ^ uVar50;
      uVar55 = uVar57 ^ uVar55;
      uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar54 = uVar44 ^ uVar54;
      uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar59 = uVar42 + uVar59;
      uVar60 = uVar50 + uVar60;
      uVar52 = uVar55 + uVar52;
      uVar56 = uVar59 ^ uVar56;
      uVar46 = uVar60 ^ uVar46;
      uVar47 = uVar52 ^ uVar47;
      uVar62 = uVar54 + uVar62;
      uVar66 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar53 = uVar62 ^ uVar53;
      uVar58 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar41 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
      uVar43 = uVar66 + uVar43;
      uVar39 = uVar58 + uVar39;
      uVar57 = uVar41 + uVar57;
      uVar44 = uVar53 + uVar44;
      uVar42 = uVar43 ^ uVar42;
      uVar50 = uVar39 ^ uVar50;
      uVar55 = uVar57 ^ uVar55;
      uVar42 = uVar42 >> 0x18 | uVar42 << 8;
      uVar54 = uVar44 ^ uVar54;
      uVar47 = uVar50 >> 0x18 | uVar50 << 8;
      uVar56 = uVar55 >> 0x18 | uVar55 << 8;
      uVar46 = uVar54 >> 0x18 | uVar54 << 8;
      uVar59 = uVar42 + uVar59;
      uVar60 = uVar47 + uVar60;
      uVar52 = uVar56 + uVar52;
      uVar66 = uVar59 ^ uVar66;
      uVar62 = uVar46 + uVar62;
      uVar58 = uVar60 ^ uVar58;
      uVar41 = uVar52 ^ uVar41;
      uVar66 = uVar66 >> 0x19 | uVar66 << 7;
      uVar53 = uVar62 ^ uVar53;
      uVar70 = uVar58 >> 0x19 | uVar58 << 7;
      uVar65 = uVar41 >> 0x19 | uVar41 << 7;
      uVar68 = uVar53 >> 0x19 | uVar53 << 7;
    } while (iVar63 != 0);
    iVar63 = uVar39 + 0x3320646e;
    bStack_1d8 = (byte)(uVar57 + 0x2d32) ^ 0xd0;
    bStack_1d7 = (byte)(uVar57 + 0x2d32 >> 8) ^ 0x8d;
    bStack_1d9 = (byte)((uint)iVar63 >> 0x18) ^ 0xc0;
    uStack_1e0 = CONCAT16((char)((uint)iVar63 >> 0x10),
                          CONCAT15((char)((uint)iVar63 >> 8),
                                   CONCAT14((char)iVar63,uVar43 + 0x61707865))) ^ 0x1885a703d612c8;
    FUN_00311508(&uStack_328,&uStack_340,&uStack_1e0);
    FUN_00512694(&uStack_310,&uStack_328,&uStack_510);
    FUN_00311508(&uStack_550,&uStack_310,&DAT_0014fd04);
    FUN_005dafcc(&uStack_390,&uStack_550);
    if ((uStack_550 & 1) != 0) {
      free(pvStack_540);
    }
    if ((uStack_310 & 1) != 0) {
      free(pvStack_300);
    }
    if ((uStack_328 & 1) != 0) {
      free(pvStack_318);
    }
    if ((uStack_340 & 1) != 0) {
      free(puStack_330);
    }
    if ((abStack_438[0] & 1) != 0) {
      free(pvStack_428);
    }
    if ((abStack_358[0] & 1) != 0) {
      free(pvStack_348);
    }
    if ((abStack_3d8[0] & 1) != 0) {
      free(pvStack_3c8);
    }
    if ((abStack_420[0] & 1) != 0) {
      free(pvStack_410);
    }
    if ((abStack_3f0[0] & 1) != 0) {
      free(pvStack_3e0);
    }
    if ((abStack_408[0] & 1) != 0) {
      free(pvStack_3f8);
    }
    FUN_00662260(param_3,&uStack_390);
    FUN_0029a058(&uStack_550,&DAT_001571f4);
    FUN_005dafcc(param_3,&uStack_550);
    if ((uStack_550 & 1) == 0) goto LAB_007c75c8;
LAB_007c6dc4:
    free(pvStack_540);
    FUN_006624fc(&uStack_390);
    goto joined_r0x007c75d4;
  case 0x3d:
    bVar6 = *(byte *)(param_2 + 0xd);
    FUN_007bd160(&uStack_490,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),bVar6
                );
    uVar43 = (uint)bVar6;
    FUN_007bd160(&uStack_510,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 uVar43 + 1);
    FUN_0081cea8(&uStack_328,&DAT_0014ff34,&uStack_490);
    FUN_00311508(&uStack_310,&uStack_328,&local_1c0);
    FUN_00512694(&uStack_550,&uStack_310,&uStack_510);
    FUN_00311508(&uStack_390,&uStack_550,&local_190);
    FUN_005dafcc(param_3,&uStack_390);
    if (((byte)uStack_390 & 1) == 0) {
      if ((uStack_550 & 1) != 0) goto LAB_007c89c4;
LAB_007c7258:
      if ((uStack_310 & 1) != 0) goto LAB_007c89dc;
LAB_007c7260:
      if ((uStack_328 & 1) != 0) goto LAB_007c89f4;
LAB_007c7268:
      lVar48 = *(long *)(param_3 + 0x30);
      uVar35 = *(undefined8 *)(param_3 + 0x18);
      auVar72 = *(undefined1 (*) [16])(param_3 + 0x28);
    }
    else {
      free(pvStack_380);
      if ((uStack_550 & 1) == 0) goto LAB_007c7258;
LAB_007c89c4:
      free(pvStack_540);
      if ((uStack_310 & 1) == 0) goto LAB_007c7260;
LAB_007c89dc:
      free(pvStack_300);
      if ((uStack_328 & 1) == 0) goto LAB_007c7268;
LAB_007c89f4:
      free(pvStack_318);
      lVar48 = *(long *)(param_3 + 0x30);
      uVar35 = *(undefined8 *)(param_3 + 0x18);
      auVar72 = *(undefined1 (*) [16])(param_3 + 0x28);
    }
    if (lVar48 != 0) {
      FUN_0085c940(1,lVar48 + 8);
    }
    uStack_388 = 0;
    uStack_390 = 0;
    pvStack_380 = (void *)0x0;
    iVar63 = (int)((ulong)uVar35 >> 0x20) + 1;
    uStack_370 = 0;
    lStack_360 = auVar72._8_8_;
    uStack_368 = auVar72._0_8_;
    uStack_378 = CONCAT17((char)((uint)iVar63 >> 0x18),
                          CONCAT16((char)((uint)iVar63 >> 0x10),
                                   CONCAT15((char)((uint)iVar63 >> 8),
                                            CONCAT14((char)iVar63,(int)uVar35))));
    FUN_007bca30(&uStack_340,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 uVar43);
    FUN_00311508(&uStack_328,&uStack_340,&DAT_0014cf5b);
    FUN_007bca30(abStack_358,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 uVar43 + 2);
    FUN_00601b8c(&uStack_310,&uStack_328,abStack_358);
    uVar47 = 0;
    uStack_1c4 = 0;
    uVar42 = 0x54;
    uVar46 = 0x24d3bfcd;
    uVar56 = 0x7f6483fe;
    iVar63 = 10;
    uVar44 = 0x6b206574;
    uVar57 = 0x79622d32;
    uVar39 = 0x3320646e;
    uVar43 = 0x61707865;
    do {
      uVar47 = uVar47 ^ uVar43 + uVar68;
      uVar56 = uVar56 ^ uVar39 + uVar66;
      uVar46 = uVar46 ^ uVar57 + uVar70;
      uVar50 = uVar47 >> 0x10 | uVar47 << 0x10;
      uVar42 = uVar42 ^ uVar44 + uVar65;
      uVar55 = uVar56 >> 0x10 | uVar56 << 0x10;
      uVar54 = uVar46 >> 0x10 | uVar46 << 0x10;
      uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar52 = uVar50 + uVar52;
      iVar63 = iVar63 + -1;
      uVar62 = uVar55 + uVar62;
      uVar59 = uVar54 + uVar59;
      uVar47 = uVar52 ^ uVar68;
      uVar60 = uVar42 + uVar60;
      uVar56 = uVar62 ^ uVar66;
      uVar46 = uVar59 ^ uVar70;
      uVar53 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar47 = uVar60 ^ uVar65;
      uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar43 = uVar53 + uVar43 + uVar68;
      uVar39 = uVar56 + uVar39 + uVar66;
      uVar57 = uVar46 + uVar57 + uVar70;
      uVar44 = uVar47 + uVar44 + uVar65;
      uVar50 = uVar43 ^ uVar50;
      uVar55 = uVar39 ^ uVar55;
      uVar54 = uVar57 ^ uVar54;
      uVar50 = uVar50 >> 0x18 | uVar50 << 8;
      uVar42 = uVar44 ^ uVar42;
      uVar55 = uVar55 >> 0x18 | uVar55 << 8;
      uVar54 = uVar54 >> 0x18 | uVar54 << 8;
      uVar42 = uVar42 >> 0x18 | uVar42 << 8;
      uVar52 = uVar50 + uVar52;
      uVar62 = uVar55 + uVar62;
      uVar59 = uVar54 + uVar59;
      uVar53 = uVar52 ^ uVar53;
      uVar60 = uVar42 + uVar60;
      uVar56 = uVar62 ^ uVar56;
      uVar46 = uVar59 ^ uVar46;
      uVar47 = uVar60 ^ uVar47;
      uVar56 = uVar56 >> 0x19 | uVar56 << 7;
      uVar46 = uVar46 >> 0x19 | uVar46 << 7;
      uVar47 = uVar47 >> 0x19 | uVar47 << 7;
      uVar53 = uVar53 >> 0x19 | uVar53 << 7;
      uVar43 = uVar56 + uVar43;
      uVar39 = uVar46 + uVar39;
      uVar57 = uVar47 + uVar57;
      uVar44 = uVar44 + uVar53;
      uVar42 = uVar42 ^ uVar43;
      uVar50 = uVar39 ^ uVar50;
      uVar55 = uVar57 ^ uVar55;
      uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar54 = uVar44 ^ uVar54;
      uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar59 = uVar42 + uVar59;
      uVar60 = uVar50 + uVar60;
      uVar52 = uVar55 + uVar52;
      uVar56 = uVar59 ^ uVar56;
      uVar46 = uVar60 ^ uVar46;
      uVar47 = uVar52 ^ uVar47;
      uVar62 = uVar54 + uVar62;
      uVar66 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar53 = uVar62 ^ uVar53;
      uVar58 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar41 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
      uVar43 = uVar66 + uVar43;
      uVar39 = uVar58 + uVar39;
      uVar57 = uVar41 + uVar57;
      uVar44 = uVar53 + uVar44;
      uVar42 = uVar43 ^ uVar42;
      uVar50 = uVar39 ^ uVar50;
      uVar55 = uVar57 ^ uVar55;
      uVar42 = uVar42 >> 0x18 | uVar42 << 8;
      uVar54 = uVar44 ^ uVar54;
      uVar47 = uVar50 >> 0x18 | uVar50 << 8;
      uVar56 = uVar55 >> 0x18 | uVar55 << 8;
      uVar46 = uVar54 >> 0x18 | uVar54 << 8;
      uVar59 = uVar42 + uVar59;
      uVar60 = uVar47 + uVar60;
      uVar52 = uVar56 + uVar52;
      uVar66 = uVar59 ^ uVar66;
      uVar62 = uVar46 + uVar62;
      uVar58 = uVar60 ^ uVar58;
      uVar41 = uVar52 ^ uVar41;
      uVar66 = uVar66 >> 0x19 | uVar66 << 7;
      uVar53 = uVar62 ^ uVar53;
      uVar70 = uVar58 >> 0x19 | uVar58 << 7;
      uVar65 = uVar41 >> 0x19 | uVar41 << 7;
      uVar68 = uVar53 >> 0x19 | uVar53 << 7;
    } while (iVar63 != 0);
    iVar63 = uVar57 + 0x79622d32;
    iVar51 = uVar39 + 0x3320646e;
    auVar19[4] = (char)iVar63;
    auVar19._0_4_ = iVar63;
    auVar19[5] = (char)((uint)iVar63 >> 8);
    auVar19[6] = (char)((uint)iVar63 >> 0x10);
    auVar19[7] = (char)((uint)iVar63 >> 0x18);
    auVar19._8_4_ = iVar63;
    auVar19._12_4_ = iVar63;
    auVar72 = NEON_ushl(auVar19,ZEXT816(0xffffffe8fffffff0),4);
    uVar33 = CONCAT14((char)iVar51,uVar43 + 0x61707865);
    uStack_1d0 = uVar33 ^ 0x49496425c2;
    uStack_1cb = (uint3)(CONCAT17((char)((uint)iVar51 >> 0x18),
                                  CONCAT16((char)((uint)iVar51 >> 0x10),
                                           CONCAT15((char)((uint)iVar51 >> 8),uVar33))) >> 0x28) ^
                 0x431361;
    uStack_1c8 = CONCAT13(auVar72[4],CONCAT12(auVar72[0],(short)iVar63)) ^ 0x64bf22fd;
    FUN_00311508(&uStack_550,&uStack_310,&uStack_1d0);
    FUN_005dafcc(&uStack_390,&uStack_550);
    if ((uStack_550 & 1) != 0) {
      free(pvStack_540);
    }
    if ((uStack_310 & 1) != 0) {
      free(pvStack_300);
    }
    if ((abStack_358[0] & 1) != 0) {
      free(pvStack_348);
    }
    if ((uStack_328 & 1) != 0) {
      free(pvStack_318);
    }
    if ((uStack_340 & 1) != 0) {
      free(puStack_330);
    }
    FUN_00662260(param_3,&uStack_390);
    FUN_0029a058(&uStack_550,&DAT_001571f4);
    FUN_005dafcc(param_3,&uStack_550);
    if ((uStack_550 & 1) != 0) goto LAB_007c6dc4;
LAB_007c75c8:
    FUN_006624fc(&uStack_390);
joined_r0x007c75d4:
    if ((uStack_510 & 1) != 0) {
      free(pvStack_500);
    }
    goto joined_r0x007c6df8;
  case 0x42:
    FUN_007bca30(&uStack_510,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xd));
    FUN_00311508(&uStack_490,&uStack_510,&DAT_00151c98);
    FUN_007d5498(&uStack_550,param_1,*(undefined4 *)(param_2 + 0x10),0);
    FUN_00601b8c(&uStack_390,&uStack_490,&uStack_550);
    FUN_005dafcc(param_3,&uStack_390);
    break;
  case 0x47:
    FUN_007bca30(&uStack_310,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xd));
    FUN_00311508(&uStack_550,&uStack_310,&DAT_00151c98);
    FUN_007d8768(&uStack_328,param_1,*(undefined1 *)(param_2 + 0xe));
    FUN_00601b8c(&uStack_510,&uStack_550,&uStack_328);
    FUN_00311508(&uStack_490,&uStack_510,&DAT_0014f940);
    FUN_007bd160(&uStack_340,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xf));
    FUN_00601b8c(&uStack_390,&uStack_490,&uStack_340);
    FUN_005dafcc(param_3,&uStack_390);
    goto LAB_007c8408;
  case 0x48:
    FUN_007bca30(&uStack_310,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xd));
    FUN_00311508(&uStack_550,&uStack_310,&DAT_00151c98);
    FUN_007d8768(&uStack_328,param_1,*(undefined1 *)(param_2 + 0xe));
    FUN_00601b8c(&uStack_510,&uStack_550,&uStack_328);
    FUN_00311508(&uStack_490,&uStack_510,&DAT_00154e02);
    FUN_007bd160(&uStack_340,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xf));
    FUN_00601b8c(&uStack_390,&uStack_490,&uStack_340);
    FUN_005dafcc(param_3,&uStack_390);
LAB_007c8408:
    if ((uStack_390 & 1) != 0) {
      free(pvStack_380);
    }
    if ((uStack_340 & 1) != 0) {
      free(puStack_330);
    }
    if ((uStack_490 & 1) != 0) {
      free(pvStack_480);
    }
    if ((uStack_510 & 1) != 0) {
      free(pvStack_500);
    }
    if ((uStack_328 & 1) != 0) {
      free(pvStack_318);
    }
    if ((uStack_550 & 1) != 0) {
      free(pvStack_540);
    }
joined_r0x007c8f6c:
    if ((uStack_310 & 1) != 0) {
      free(pvStack_300);
    }
    goto LAB_007c9d54;
  case 0x4c:
    bVar6 = *(byte *)(param_2 + 0xd);
    FUN_007bd160(&uStack_310,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),bVar6
                );
    FUN_007bca30(&uStack_328,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),bVar6
                );
    FUN_007bca30(&uStack_340,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 bVar6 + 1);
    FUN_007bca30(abStack_358,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 bVar6 + 2);
    uVar50 = 0;
    uVar53 = 0x47;
    uVar55 = 0x869dcc61;
    uVar54 = 0xec786ed;
    iVar63 = 10;
    uVar47 = 0x61707865;
    uVar56 = 0x3320646e;
    uVar46 = 0x79622d32;
    uVar42 = 0x6b206574;
    uStack_a8 = 0;
    uVar34 = uVar68;
    uVar57 = uVar52;
    uVar41 = uVar66;
    uVar58 = uVar70;
    uVar43 = uVar59;
    uVar39 = uVar60;
    uVar44 = uVar62;
    uVar45 = uVar65;
    do {
      uVar50 = uVar50 ^ uVar47 + uVar34;
      uVar55 = uVar55 ^ uVar46 + uVar58;
      uVar54 = uVar54 ^ uVar56 + uVar41;
      uVar7 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar53 = uVar53 ^ uVar42 + uVar45;
      uVar9 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar8 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
      uVar57 = uVar7 + uVar57;
      iVar63 = iVar63 + -1;
      uVar43 = uVar9 + uVar43;
      uVar44 = uVar8 + uVar44;
      uVar50 = uVar57 ^ uVar34;
      uVar55 = uVar43 ^ uVar58;
      uVar39 = uVar53 + uVar39;
      uVar54 = uVar44 ^ uVar41;
      uVar10 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar50 = uVar39 ^ uVar45;
      uVar54 = uVar54 >> 0x14 | uVar54 << 0xc;
      uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
      uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar47 = uVar10 + uVar47 + uVar34;
      uVar56 = uVar54 + uVar56 + uVar41;
      uVar46 = uVar55 + uVar46 + uVar58;
      uVar42 = uVar50 + uVar42 + uVar45;
      uVar7 = uVar47 ^ uVar7;
      uVar8 = uVar56 ^ uVar8;
      uVar9 = uVar46 ^ uVar9;
      uVar58 = uVar7 >> 0x18 | uVar7 << 8;
      uVar53 = uVar42 ^ uVar53;
      uVar41 = uVar8 >> 0x18 | uVar8 << 8;
      uVar45 = uVar9 >> 0x18 | uVar9 << 8;
      uVar53 = uVar53 >> 0x18 | uVar53 << 8;
      uVar57 = uVar58 + uVar57;
      uVar44 = uVar41 + uVar44;
      uVar43 = uVar45 + uVar43;
      uVar10 = uVar57 ^ uVar10;
      uVar39 = uVar53 + uVar39;
      uVar54 = uVar44 ^ uVar54;
      uVar55 = uVar43 ^ uVar55;
      uVar50 = uVar39 ^ uVar50;
      uVar54 = uVar54 >> 0x19 | uVar54 << 7;
      uVar55 = uVar55 >> 0x19 | uVar55 << 7;
      uVar50 = uVar50 >> 0x19 | uVar50 << 7;
      uVar34 = uVar10 >> 0x19 | uVar10 << 7;
      uVar47 = uVar54 + uVar47;
      uVar56 = uVar55 + uVar56;
      uVar46 = uVar50 + uVar46;
      uVar42 = uVar42 + uVar34;
      uVar53 = uVar53 ^ uVar47;
      uVar58 = uVar56 ^ uVar58;
      uVar41 = uVar46 ^ uVar41;
      uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
      uVar45 = uVar42 ^ uVar45;
      uVar58 = uVar58 >> 0x10 | uVar58 << 0x10;
      uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
      uVar43 = uVar53 + uVar43;
      uVar39 = uVar58 + uVar39;
      uVar57 = uVar41 + uVar57;
      uVar54 = uVar43 ^ uVar54;
      uVar55 = uVar39 ^ uVar55;
      uVar50 = uVar57 ^ uVar50;
      uVar44 = uVar45 + uVar44;
      uVar7 = uVar54 >> 0x14 | uVar54 << 0xc;
      uVar8 = uVar55 >> 0x14 | uVar55 << 0xc;
      uVar34 = uVar44 ^ uVar34;
      uVar9 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
      uVar47 = uVar7 + uVar47;
      uVar56 = uVar8 + uVar56;
      uVar46 = uVar9 + uVar46;
      uVar42 = uVar34 + uVar42;
      uVar53 = uVar47 ^ uVar53;
      uVar58 = uVar56 ^ uVar58;
      uVar41 = uVar46 ^ uVar41;
      uVar53 = uVar53 >> 0x18 | uVar53 << 8;
      uVar45 = uVar42 ^ uVar45;
      uVar50 = uVar58 >> 0x18 | uVar58 << 8;
      uVar54 = uVar41 >> 0x18 | uVar41 << 8;
      uVar55 = uVar45 >> 0x18 | uVar45 << 8;
      uVar43 = uVar53 + uVar43;
      uVar39 = uVar50 + uVar39;
      uVar57 = uVar54 + uVar57;
      uVar7 = uVar43 ^ uVar7;
      uVar8 = uVar39 ^ uVar8;
      uVar44 = uVar55 + uVar44;
      uVar9 = uVar57 ^ uVar9;
      uVar58 = uVar8 >> 0x19 | uVar8 << 7;
      uVar34 = uVar44 ^ uVar34;
      uVar41 = uVar7 >> 0x19 | uVar7 << 7;
      uVar45 = uVar9 >> 0x19 | uVar9 << 7;
      uVar34 = uVar34 >> 0x19 | uVar34 << 7;
    } while (iVar63 != 0);
    iVar63 = uVar56 + 0x3320646e;
    uStack_b0 = CONCAT17((char)((uint)iVar63 >> 0x18),
                         CONCAT16((char)((uint)iVar63 >> 0x10),
                                  CONCAT15((char)((uint)iVar63 >> 8),
                                           CONCAT14((char)iVar63,uVar47 + 0x61707865)))) ^
                0x8b81e5204ee61325;
    FUN_0081cea8(&uStack_490,&uStack_b0,&uStack_310);
    uStack_bc = 0;
    uVar41 = 0x1238e50e;
    uVar45 = 0x93ad20e9;
    uVar50 = 0;
    uVar53 = 0x48;
    uVar54 = 0x6108086c;
    uVar55 = 0x8db36e9a;
    iVar63 = 10;
    uVar47 = 0x61707865;
    uVar56 = 0x3320646e;
    uVar46 = 0x79622d32;
    uVar42 = 0x6b206574;
    uVar57 = uVar52;
    uVar58 = uVar66;
    uVar34 = uVar68;
    uVar44 = uVar62;
    uVar39 = uVar59;
    uVar43 = uVar60;
    do {
      uVar50 = uVar50 ^ uVar47 + uVar34;
      uVar55 = uVar55 ^ uVar56 + uVar58;
      uVar54 = uVar54 ^ uVar46 + uVar41;
      uVar7 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar53 = uVar53 ^ uVar42 + uVar45;
      uVar9 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar8 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
      uVar57 = uVar7 + uVar57;
      iVar63 = iVar63 + -1;
      uVar44 = uVar9 + uVar44;
      uVar39 = uVar8 + uVar39;
      uVar50 = uVar57 ^ uVar34;
      uVar55 = uVar44 ^ uVar58;
      uVar54 = uVar39 ^ uVar41;
      uVar43 = uVar53 + uVar43;
      uVar10 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar50 = uVar43 ^ uVar45;
      uVar54 = uVar54 >> 0x14 | uVar54 << 0xc;
      uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
      uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar47 = uVar10 + uVar47 + uVar34;
      uVar46 = uVar54 + uVar46 + uVar41;
      uVar56 = uVar55 + uVar56 + uVar58;
      uVar42 = uVar50 + uVar42 + uVar45;
      uVar7 = uVar47 ^ uVar7;
      uVar8 = uVar46 ^ uVar8;
      uVar9 = uVar56 ^ uVar9;
      uVar58 = uVar7 >> 0x18 | uVar7 << 8;
      uVar53 = uVar42 ^ uVar53;
      uVar45 = uVar8 >> 0x18 | uVar8 << 8;
      uVar41 = uVar9 >> 0x18 | uVar9 << 8;
      uVar53 = uVar53 >> 0x18 | uVar53 << 8;
      uVar57 = uVar58 + uVar57;
      uVar39 = uVar45 + uVar39;
      uVar44 = uVar41 + uVar44;
      uVar10 = uVar57 ^ uVar10;
      uVar54 = uVar39 ^ uVar54;
      uVar43 = uVar53 + uVar43;
      uVar55 = uVar44 ^ uVar55;
      uVar54 = uVar54 >> 0x19 | uVar54 << 7;
      uVar50 = uVar43 ^ uVar50;
      uVar55 = uVar55 >> 0x19 | uVar55 << 7;
      uVar34 = uVar10 >> 0x19 | uVar10 << 7;
      uVar50 = uVar50 >> 0x19 | uVar50 << 7;
      uVar56 = uVar54 + uVar56;
      uVar47 = uVar55 + uVar47;
      uVar46 = uVar50 + uVar46;
      uVar42 = uVar42 + uVar34;
      uVar58 = uVar56 ^ uVar58;
      uVar53 = uVar53 ^ uVar47;
      uVar41 = uVar46 ^ uVar41;
      uVar45 = uVar42 ^ uVar45;
      uVar58 = uVar58 >> 0x10 | uVar58 << 0x10;
      uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
      uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
      uVar43 = uVar58 + uVar43;
      uVar39 = uVar53 + uVar39;
      uVar57 = uVar41 + uVar57;
      uVar54 = uVar43 ^ uVar54;
      uVar44 = uVar45 + uVar44;
      uVar55 = uVar39 ^ uVar55;
      uVar50 = uVar57 ^ uVar50;
      uVar34 = uVar44 ^ uVar34;
      uVar7 = uVar55 >> 0x14 | uVar55 << 0xc;
      uVar8 = uVar54 >> 0x14 | uVar54 << 0xc;
      uVar9 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
      uVar47 = uVar7 + uVar47;
      uVar56 = uVar8 + uVar56;
      uVar46 = uVar9 + uVar46;
      uVar42 = uVar34 + uVar42;
      uVar53 = uVar47 ^ uVar53;
      uVar58 = uVar56 ^ uVar58;
      uVar41 = uVar46 ^ uVar41;
      uVar45 = uVar42 ^ uVar45;
      uVar53 = uVar53 >> 0x18 | uVar53 << 8;
      uVar50 = uVar58 >> 0x18 | uVar58 << 8;
      uVar55 = uVar41 >> 0x18 | uVar41 << 8;
      uVar54 = uVar45 >> 0x18 | uVar45 << 8;
      uVar39 = uVar53 + uVar39;
      uVar43 = uVar50 + uVar43;
      uVar57 = uVar55 + uVar57;
      uVar44 = uVar54 + uVar44;
      uVar7 = uVar39 ^ uVar7;
      uVar8 = uVar43 ^ uVar8;
      uVar9 = uVar57 ^ uVar9;
      uVar34 = uVar44 ^ uVar34;
      uVar58 = uVar7 >> 0x19 | uVar7 << 7;
      uVar41 = uVar8 >> 0x19 | uVar8 << 7;
      uVar45 = uVar9 >> 0x19 | uVar9 << 7;
      uVar34 = uVar34 >> 0x19 | uVar34 << 7;
    } while (iVar63 != 0);
    iVar63 = uVar34 + 0xbbe22926;
    auVar13[4] = (char)iVar63;
    auVar13._0_4_ = iVar63;
    auVar13[5] = (char)((uint)iVar63 >> 8);
    auVar13[6] = (char)((uint)iVar63 >> 0x10);
    auVar13[7] = (char)((uint)iVar63 >> 0x18);
    auVar13._8_4_ = iVar63;
    auVar13._12_4_ = iVar63;
    auVar72 = NEON_ushl(auVar13,ZEXT816(0xffffffe8fffffff0),4);
    iVar51 = uVar56 + 0x3320646e;
    iVar1 = uVar42 + 0x6b206574;
    uStack_d0 = CONCAT17((char)((uint)iVar51 >> 0x18),
                         CONCAT16((char)((uint)iVar51 >> 0x10),
                                  CONCAT15((char)((uint)iVar51 >> 8),
                                           CONCAT14((char)iVar51,uVar47 + 0x61707865)))) ^
                0xe17b380cec8d6e4f;
    uVar33 = CONCAT14((char)iVar1,uVar46 + 0x79622d32);
    uStack_c8 = uVar33 ^ 0xae06bb26d9;
    uStack_c3 = (uint3)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                 CONCAT16((char)((uint)iVar1 >> 0x10),
                                          CONCAT15((char)((uint)iVar1 >> 8),uVar33))) >> 0x28) ^
                0x964812;
    uStack_c0 = CONCAT13(auVar72[4],CONCAT12(auVar72[0],(short)iVar63)) ^ 0x3ff127b4;
    FUN_00311508(&uStack_390,&uStack_490,&uStack_d0);
    FUN_005dafcc(param_3,&uStack_390);
    if (((byte)uStack_390 & 1) == 0) {
      if ((uStack_490 & 1) != 0) goto LAB_007c891c;
LAB_007c389c:
      lVar48 = *(long *)(param_3 + 0x30);
      uVar35 = *(undefined8 *)(param_3 + 0x18);
      auVar72 = *(undefined1 (*) [16])(param_3 + 0x28);
    }
    else {
      free(pvStack_380);
      if ((uStack_490 & 1) == 0) goto LAB_007c389c;
LAB_007c891c:
      free(pvStack_480);
      lVar48 = *(long *)(param_3 + 0x30);
      uVar35 = *(undefined8 *)(param_3 + 0x18);
      auVar72 = *(undefined1 (*) [16])(param_3 + 0x28);
    }
    if (lVar48 != 0) {
      FUN_0085c940(1,lVar48 + 8);
    }
    uStack_388 = 0;
    uStack_390 = 0;
    pvStack_380 = (void *)0x0;
    iVar63 = (int)((ulong)uVar35 >> 0x20) + 1;
    uVar67 = *(undefined8 *)(param_1 + 0x58);
    uStack_370 = 0;
    lStack_360 = auVar72._8_8_;
    uStack_368 = auVar72._0_8_;
    uStack_378 = CONCAT17((char)((uint)iVar63 >> 0x18),
                          CONCAT16((char)((uint)iVar63 >> 0x10),
                                   CONCAT15((char)((uint)iVar63 >> 8),
                                            CONCAT14((char)iVar63,(int)uVar35))));
    FUN_0029a058(abStack_450,&DAT_00152797);
    FUN_005d451c(abStack_3d8,uVar67,abStack_450);
    if ((abStack_450[0] & 1) != 0) {
      free(pvStack_440);
    }
    FUN_0081cea8(abStack_3f0,&uStack_1f0,abStack_3d8);
    uVar42 = 0;
    uVar54 = 0x49;
    uVar55 = 0xdbbfe61c;
    uVar50 = 0x36a4a9de;
    iVar63 = 10;
    uVar44 = 0x61707865;
    uVar47 = 0x3320646e;
    uVar56 = 0x79622d32;
    uVar46 = 0x6b206574;
    uStack_e0 = 0;
    uVar41 = uVar68;
    uVar53 = uVar66;
    uVar43 = uVar59;
    uVar39 = uVar60;
    uVar57 = uVar62;
    uVar58 = uVar65;
    do {
      uVar42 = uVar42 ^ uVar44 + uVar41;
      uVar50 = uVar50 ^ uVar47 + uVar53;
      uVar55 = uVar55 ^ uVar56 + uVar70;
      uVar45 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar54 = uVar54 ^ uVar46 + uVar58;
      uVar34 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar7 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar52 = uVar45 + uVar52;
      iVar63 = iVar63 + -1;
      uVar57 = uVar34 + uVar57;
      uVar43 = uVar7 + uVar43;
      uVar42 = uVar52 ^ uVar41;
      uVar39 = uVar54 + uVar39;
      uVar50 = uVar57 ^ uVar53;
      uVar55 = uVar43 ^ uVar70;
      uVar8 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar42 = uVar39 ^ uVar58;
      uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
      uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar44 = uVar8 + uVar44 + uVar41;
      uVar47 = uVar50 + uVar47 + uVar53;
      uVar56 = uVar55 + uVar56 + uVar70;
      uVar46 = uVar42 + uVar46 + uVar58;
      uVar45 = uVar44 ^ uVar45;
      uVar34 = uVar47 ^ uVar34;
      uVar7 = uVar56 ^ uVar7;
      uVar53 = uVar45 >> 0x18 | uVar45 << 8;
      uVar54 = uVar46 ^ uVar54;
      uVar58 = uVar34 >> 0x18 | uVar34 << 8;
      uVar41 = uVar7 >> 0x18 | uVar7 << 8;
      uVar54 = uVar54 >> 0x18 | uVar54 << 8;
      uVar52 = uVar53 + uVar52;
      uVar57 = uVar58 + uVar57;
      uVar43 = uVar41 + uVar43;
      uVar8 = uVar52 ^ uVar8;
      uVar39 = uVar54 + uVar39;
      uVar50 = uVar57 ^ uVar50;
      uVar55 = uVar43 ^ uVar55;
      uVar42 = uVar39 ^ uVar42;
      uVar50 = uVar50 >> 0x19 | uVar50 << 7;
      uVar55 = uVar55 >> 0x19 | uVar55 << 7;
      uVar42 = uVar42 >> 0x19 | uVar42 << 7;
      uVar45 = uVar8 >> 0x19 | uVar8 << 7;
      uVar44 = uVar50 + uVar44;
      uVar47 = uVar55 + uVar47;
      uVar56 = uVar42 + uVar56;
      uVar46 = uVar46 + uVar45;
      uVar54 = uVar54 ^ uVar44;
      uVar53 = uVar47 ^ uVar53;
      uVar58 = uVar56 ^ uVar58;
      uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar41 = uVar46 ^ uVar41;
      uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
      uVar58 = uVar58 >> 0x10 | uVar58 << 0x10;
      uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar43 = uVar54 + uVar43;
      uVar39 = uVar53 + uVar39;
      uVar52 = uVar58 + uVar52;
      uVar50 = uVar43 ^ uVar50;
      uVar55 = uVar39 ^ uVar55;
      uVar42 = uVar52 ^ uVar42;
      uVar57 = uVar41 + uVar57;
      uVar34 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar70 = uVar55 >> 0x14 | uVar55 << 0xc;
      uVar45 = uVar57 ^ uVar45;
      uVar7 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
      uVar44 = uVar34 + uVar44;
      uVar47 = uVar70 + uVar47;
      uVar56 = uVar7 + uVar56;
      uVar46 = uVar45 + uVar46;
      uVar54 = uVar44 ^ uVar54;
      uVar53 = uVar47 ^ uVar53;
      uVar58 = uVar56 ^ uVar58;
      uVar54 = uVar54 >> 0x18 | uVar54 << 8;
      uVar41 = uVar46 ^ uVar41;
      uVar42 = uVar53 >> 0x18 | uVar53 << 8;
      uVar50 = uVar58 >> 0x18 | uVar58 << 8;
      uVar55 = uVar41 >> 0x18 | uVar41 << 8;
      uVar43 = uVar54 + uVar43;
      uVar39 = uVar42 + uVar39;
      uVar52 = uVar50 + uVar52;
      uVar34 = uVar43 ^ uVar34;
      uVar70 = uVar39 ^ uVar70;
      uVar57 = uVar55 + uVar57;
      uVar7 = uVar52 ^ uVar7;
      uVar70 = uVar70 >> 0x19 | uVar70 << 7;
      uVar45 = uVar57 ^ uVar45;
      uVar53 = uVar34 >> 0x19 | uVar34 << 7;
      uVar58 = uVar7 >> 0x19 | uVar7 << 7;
      uVar41 = uVar45 >> 0x19 | uVar45 << 7;
    } while (iVar63 != 0);
    iVar63 = uVar47 + 0x3320646e;
    iVar51 = uVar46 + 0x6b206574;
    uStack_e8 = CONCAT17((char)((uint)iVar51 >> 0x18),
                         CONCAT16((char)((uint)iVar51 >> 0x10),
                                  CONCAT15((char)((uint)iVar51 >> 8),
                                           CONCAT14((char)iVar51,uVar56 + 0x79622d32)))) ^
                0xfe523c58cf03265b;
    uStack_f0 = CONCAT17((char)((uint)iVar63 >> 0x18),
                         CONCAT16((char)((uint)iVar63 >> 0x10),
                                  CONCAT15((char)((uint)iVar63 >> 8),
                                           CONCAT14((char)iVar63,uVar44 + 0x61707865)))) ^
                0x6a090e367301999e;
    FUN_00311508(&uStack_550,abStack_3f0,&uStack_f0);
    FUN_00512694(&uStack_510,&uStack_550,&uStack_310);
    FUN_00311508(&uStack_490,&uStack_510,&DAT_0014fd04);
    FUN_005dafcc(&uStack_390,&uStack_490);
    local_598 = 0xc25665ba;
    if ((uStack_490 & 1) != 0) {
      free(pvStack_480);
    }
    if ((uStack_510 & 1) != 0) {
      free(pvStack_500);
    }
    if ((uStack_550 & 1) != 0) {
      free(pvStack_540);
    }
    if ((abStack_3f0[0] & 1) != 0) {
      free(pvStack_3e0);
    }
    FUN_0081cea8(abStack_3f0,&uStack_b0,abStack_3d8);
    uVar42 = 0;
    uVar55 = 0x4a;
    uVar50 = 0x460f2ac9;
    uVar52 = 0x31d6ad07;
    iVar63 = 10;
    uVar44 = 0x61707865;
    uVar47 = 0x3320646e;
    uVar53 = 0x1238e50e;
    uVar56 = 0x79622d32;
    uVar58 = 0x93ad20e9;
    uVar46 = 0x6b206574;
    uVar41 = uVar68;
    uVar54 = uVar66;
    uVar43 = uVar59;
    uVar39 = uVar60;
    uVar57 = uVar62;
    do {
      uVar42 = uVar42 ^ uVar44 + uVar41;
      uVar52 = uVar52 ^ uVar47 + uVar54;
      uVar50 = uVar50 ^ uVar56 + uVar53;
      uVar45 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar55 = uVar55 ^ uVar46 + uVar58;
      uVar34 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar70 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
      local_598 = uVar45 + local_598;
      iVar63 = iVar63 + -1;
      uVar57 = uVar34 + uVar57;
      uVar43 = uVar70 + uVar43;
      uVar42 = local_598 ^ uVar41;
      uVar52 = uVar57 ^ uVar54;
      uVar39 = uVar55 + uVar39;
      uVar50 = uVar43 ^ uVar53;
      uVar7 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar42 = uVar39 ^ uVar58;
      uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar44 = uVar7 + uVar44 + uVar41;
      uVar47 = uVar52 + uVar47 + uVar54;
      uVar56 = uVar50 + uVar56 + uVar53;
      uVar46 = uVar42 + uVar46 + uVar58;
      uVar45 = uVar44 ^ uVar45;
      uVar34 = uVar47 ^ uVar34;
      uVar70 = uVar56 ^ uVar70;
      uVar54 = uVar45 >> 0x18 | uVar45 << 8;
      uVar55 = uVar46 ^ uVar55;
      uVar53 = uVar34 >> 0x18 | uVar34 << 8;
      uVar58 = uVar70 >> 0x18 | uVar70 << 8;
      uVar55 = uVar55 >> 0x18 | uVar55 << 8;
      local_598 = uVar54 + local_598;
      uVar57 = uVar53 + uVar57;
      uVar43 = uVar58 + uVar43;
      uVar7 = local_598 ^ uVar7;
      uVar52 = uVar57 ^ uVar52;
      uVar39 = uVar55 + uVar39;
      uVar50 = uVar43 ^ uVar50;
      uVar52 = uVar52 >> 0x19 | uVar52 << 7;
      uVar42 = uVar39 ^ uVar42;
      uVar50 = uVar50 >> 0x19 | uVar50 << 7;
      uVar41 = uVar7 >> 0x19 | uVar7 << 7;
      uVar42 = uVar42 >> 0x19 | uVar42 << 7;
      uVar44 = uVar52 + uVar44;
      uVar47 = uVar50 + uVar47;
      uVar56 = uVar42 + uVar56;
      uVar46 = uVar46 + uVar41;
      uVar55 = uVar55 ^ uVar44;
      uVar54 = uVar47 ^ uVar54;
      uVar53 = uVar56 ^ uVar53;
      uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar58 = uVar46 ^ uVar58;
      uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
      uVar58 = uVar58 >> 0x10 | uVar58 << 0x10;
      uVar43 = uVar55 + uVar43;
      uVar39 = uVar54 + uVar39;
      local_598 = uVar53 + local_598;
      uVar52 = uVar43 ^ uVar52;
      uVar57 = uVar58 + uVar57;
      uVar50 = uVar39 ^ uVar50;
      uVar42 = local_598 ^ uVar42;
      uVar45 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar41 = uVar57 ^ uVar41;
      uVar34 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar70 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar44 = uVar45 + uVar44;
      uVar47 = uVar34 + uVar47;
      uVar56 = uVar70 + uVar56;
      uVar46 = uVar41 + uVar46;
      uVar55 = uVar44 ^ uVar55;
      uVar54 = uVar47 ^ uVar54;
      uVar53 = uVar56 ^ uVar53;
      uVar55 = uVar55 >> 0x18 | uVar55 << 8;
      uVar58 = uVar46 ^ uVar58;
      uVar42 = uVar54 >> 0x18 | uVar54 << 8;
      uVar52 = uVar53 >> 0x18 | uVar53 << 8;
      uVar50 = uVar58 >> 0x18 | uVar58 << 8;
      uVar43 = uVar55 + uVar43;
      uVar39 = uVar42 + uVar39;
      local_598 = uVar52 + local_598;
      uVar45 = uVar43 ^ uVar45;
      uVar57 = uVar50 + uVar57;
      uVar34 = uVar39 ^ uVar34;
      uVar70 = local_598 ^ uVar70;
      uVar41 = uVar57 ^ uVar41;
      uVar54 = uVar45 >> 0x19 | uVar45 << 7;
      uVar53 = uVar34 >> 0x19 | uVar34 << 7;
      uVar58 = uVar70 >> 0x19 | uVar70 << 7;
      uVar41 = uVar41 >> 0x19 | uVar41 << 7;
    } while (iVar63 != 0);
    iVar63 = uVar47 + 0x3320646e;
    iVar51 = uVar46 + 0x6b206574;
    uStack_100 = (ushort)(byte)((char)uVar41 + 0x26U ^ 0x4f);
    uStack_108 = CONCAT17((char)((uint)iVar51 >> 0x18),
                          CONCAT16((char)((uint)iVar51 >> 0x10),
                                   CONCAT15((char)((uint)iVar51 >> 8),
                                            CONCAT14((char)iVar51,uVar56 + 0x79622d32)))) ^
                 0xa40d3d3dc55492d;
    uStack_110 = CONCAT17((char)((uint)iVar63 >> 0x18),
                          CONCAT16((char)((uint)iVar63 >> 0x10),
                                   CONCAT15((char)((uint)iVar63 >> 8),
                                            CONCAT14((char)iVar63,uVar44 + 0x61707865)))) ^
                 0x25474e0852eeb2c5;
    FUN_00311508(&uStack_550,abStack_3f0,&uStack_110);
    FUN_00512694(&uStack_510,&uStack_550,abStack_3d8);
    uVar41 = 0x93ad20e9;
    local_590 = 0x1238e50e;
    uVar58 = 0x1238e50e;
    local_598 = 0xc25665ba;
    uVar52 = 0;
    uStack_114 = 0;
    uVar54 = 0x4b;
    uVar55 = 0xa3083b3a;
    uVar50 = 0xb777a57;
    iVar63 = 10;
    uVar47 = 0x61707865;
    uVar56 = 0x3320646e;
    uVar46 = 0x79622d32;
    uVar42 = 0x6b206574;
    uVar53 = uVar66;
    uVar57 = local_598;
    uVar45 = uVar68;
    uVar39 = uVar59;
    uVar44 = uVar62;
    uVar43 = uVar60;
    do {
      uVar52 = uVar52 ^ uVar47 + uVar45;
      uVar50 = uVar50 ^ uVar56 + uVar53;
      uVar55 = uVar55 ^ uVar46 + uVar58;
      uVar34 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar54 = uVar54 ^ uVar42 + uVar41;
      uVar70 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar7 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar57 = uVar34 + uVar57;
      iVar63 = iVar63 + -1;
      uVar44 = uVar70 + uVar44;
      uVar39 = uVar7 + uVar39;
      uVar52 = uVar57 ^ uVar45;
      uVar50 = uVar44 ^ uVar53;
      uVar55 = uVar39 ^ uVar58;
      uVar43 = uVar54 + uVar43;
      uVar8 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar52 = uVar43 ^ uVar41;
      uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
      uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar47 = uVar8 + uVar47 + uVar45;
      uVar56 = uVar50 + uVar56 + uVar53;
      uVar46 = uVar55 + uVar46 + uVar58;
      uVar42 = uVar52 + uVar42 + uVar41;
      uVar34 = uVar47 ^ uVar34;
      uVar70 = uVar56 ^ uVar70;
      uVar7 = uVar46 ^ uVar7;
      uVar53 = uVar34 >> 0x18 | uVar34 << 8;
      uVar54 = uVar42 ^ uVar54;
      uVar58 = uVar70 >> 0x18 | uVar70 << 8;
      uVar41 = uVar7 >> 0x18 | uVar7 << 8;
      uVar54 = uVar54 >> 0x18 | uVar54 << 8;
      uVar57 = uVar53 + uVar57;
      uVar44 = uVar58 + uVar44;
      uVar39 = uVar41 + uVar39;
      uVar8 = uVar57 ^ uVar8;
      uVar50 = uVar44 ^ uVar50;
      uVar55 = uVar39 ^ uVar55;
      uVar43 = uVar54 + uVar43;
      uVar55 = uVar55 >> 0x19 | uVar55 << 7;
      uVar52 = uVar43 ^ uVar52;
      uVar50 = uVar50 >> 0x19 | uVar50 << 7;
      uVar45 = uVar8 >> 0x19 | uVar8 << 7;
      uVar52 = uVar52 >> 0x19 | uVar52 << 7;
      uVar56 = uVar55 + uVar56;
      uVar47 = uVar50 + uVar47;
      uVar46 = uVar52 + uVar46;
      uVar42 = uVar42 + uVar45;
      uVar53 = uVar56 ^ uVar53;
      uVar54 = uVar54 ^ uVar47;
      uVar58 = uVar46 ^ uVar58;
      uVar41 = uVar42 ^ uVar41;
      uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
      uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar58 = uVar58 >> 0x10 | uVar58 << 0x10;
      uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar43 = uVar53 + uVar43;
      uVar39 = uVar54 + uVar39;
      uVar57 = uVar58 + uVar57;
      uVar55 = uVar43 ^ uVar55;
      uVar44 = uVar41 + uVar44;
      uVar50 = uVar39 ^ uVar50;
      uVar52 = uVar57 ^ uVar52;
      uVar45 = uVar44 ^ uVar45;
      uVar34 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar70 = uVar55 >> 0x14 | uVar55 << 0xc;
      uVar7 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
      uVar47 = uVar34 + uVar47;
      uVar56 = uVar70 + uVar56;
      uVar46 = uVar7 + uVar46;
      uVar42 = uVar45 + uVar42;
      uVar54 = uVar47 ^ uVar54;
      uVar53 = uVar56 ^ uVar53;
      uVar58 = uVar46 ^ uVar58;
      uVar41 = uVar42 ^ uVar41;
      uVar54 = uVar54 >> 0x18 | uVar54 << 8;
      uVar52 = uVar53 >> 0x18 | uVar53 << 8;
      uVar50 = uVar58 >> 0x18 | uVar58 << 8;
      uVar55 = uVar41 >> 0x18 | uVar41 << 8;
      uVar39 = uVar54 + uVar39;
      uVar43 = uVar52 + uVar43;
      uVar57 = uVar50 + uVar57;
      uVar44 = uVar55 + uVar44;
      uVar34 = uVar39 ^ uVar34;
      uVar70 = uVar43 ^ uVar70;
      uVar7 = uVar57 ^ uVar7;
      uVar45 = uVar44 ^ uVar45;
      uVar53 = uVar34 >> 0x19 | uVar34 << 7;
      uVar58 = uVar70 >> 0x19 | uVar70 << 7;
      uVar41 = uVar7 >> 0x19 | uVar7 << 7;
      uVar45 = uVar45 >> 0x19 | uVar45 << 7;
    } while (iVar63 != 0);
    iVar63 = uVar46 + 0x79622d32;
    iVar51 = uVar56 + 0x3320646e;
    auVar14[4] = (char)iVar63;
    auVar14._0_4_ = iVar63;
    auVar14[5] = (char)((uint)iVar63 >> 8);
    auVar14[6] = (char)((uint)iVar63 >> 0x10);
    auVar14[7] = (char)((uint)iVar63 >> 0x18);
    auVar14._8_4_ = iVar63;
    auVar14._12_4_ = iVar63;
    auVar72 = NEON_ushl(auVar14,ZEXT816(0xffffffe8fffffff0),4);
    uVar33 = CONCAT14((char)iVar51,uVar47 + 0x61707865);
    uStack_120 = uVar33 ^ 0x1bb9b71b5b;
    uStack_11b = (uint3)(CONCAT17((char)((uint)iVar51 >> 0x18),
                                  CONCAT16((char)((uint)iVar51 >> 0x10),
                                           CONCAT15((char)((uint)iVar51 >> 8),uVar33))) >> 0x28) ^
                 0x44e77b;
    uStack_118 = CONCAT13(auVar72[4],CONCAT12(auVar72[0],(short)iVar63)) ^ 0xa969e8ed;
    FUN_00311508(&uStack_490,&uStack_510,&uStack_120);
    FUN_005dafcc(&uStack_390,&uStack_490);
    if (((byte)uStack_490 & 1) != 0) {
      free(pvStack_480);
    }
    if ((uStack_510 & 1) != 0) {
      free(pvStack_500);
    }
    if ((uStack_550 & 1) != 0) {
      free(pvStack_540);
    }
    uVar35 = uStack_378;
    uStack_468 = uStack_368;
    lStack_460 = lStack_360;
    if ((abStack_3f0[0] & 1) != 0) {
      free(pvStack_3e0);
      uVar35 = uStack_378;
      uStack_468 = uStack_368;
      lStack_460 = lStack_360;
    }
    uStack_378 = uVar35;
    uStack_368 = uStack_468;
    lStack_360 = lStack_460;
    if (lStack_460 != 0) {
      FUN_0085c940(1,lStack_460 + 8);
    }
    iVar63 = (int)((ulong)uVar35 >> 0x20) + 1;
    uStack_490 = 0;
    sStack_488 = 0;
    pvStack_480 = (void *)0x0;
    uStack_470 = 0;
    uStack_478 = CONCAT17((char)((uint)iVar63 >> 0x18),
                          CONCAT16((char)((uint)iVar63 >> 0x10),
                                   CONCAT15((char)((uint)iVar63 >> 8),
                                            CONCAT14((char)iVar63,(int)uVar35))));
    FUN_0037eb18(abStack_4d8,&uStack_328,&DAT_0014cf5b);
    FUN_00512694(abStack_4c0,abStack_4d8,&uStack_340);
    FUN_00311508(abStack_4a8,abStack_4c0,&DAT_0014cf5b);
    FUN_00512694(abStack_438,abStack_4a8,abStack_358);
    FUN_00311508(abStack_420,abStack_438,&DAT_00151c98);
    FUN_00512694(abStack_408,abStack_420,abStack_3d8);
    uVar42 = 0;
    uVar55 = 0x4c;
    uVar52 = 0x7b60209a;
    uVar50 = 0xecf2cf3;
    iVar63 = 10;
    uVar44 = 0x61707865;
    uVar47 = 0x3320646e;
    uVar56 = 0x79622d32;
    uVar46 = 0x6b206574;
    uStack_128 = 0;
    uVar58 = uVar68;
    uVar54 = uVar66;
    uVar43 = uVar59;
    uVar39 = uVar60;
    uVar57 = uVar62;
    uVar53 = uVar65;
    do {
      uVar42 = uVar42 ^ uVar44 + uVar58;
      uVar52 = uVar52 ^ uVar56 + local_590;
      uVar50 = uVar50 ^ uVar47 + uVar54;
      uVar41 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar55 = uVar55 ^ uVar46 + uVar53;
      uVar34 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar45 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
      local_598 = uVar41 + local_598;
      iVar63 = iVar63 + -1;
      uVar43 = uVar34 + uVar43;
      uVar57 = uVar45 + uVar57;
      uVar42 = local_598 ^ uVar58;
      uVar52 = uVar43 ^ local_590;
      uVar39 = uVar55 + uVar39;
      uVar50 = uVar57 ^ uVar54;
      uVar70 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar42 = uVar39 ^ uVar53;
      uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar44 = uVar70 + uVar44 + uVar58;
      uVar47 = uVar50 + uVar47 + uVar54;
      uVar56 = uVar52 + uVar56 + local_590;
      uVar46 = uVar42 + uVar46 + uVar53;
      uVar41 = uVar44 ^ uVar41;
      uVar45 = uVar47 ^ uVar45;
      uVar34 = uVar56 ^ uVar34;
      uVar54 = uVar41 >> 0x18 | uVar41 << 8;
      uVar55 = uVar46 ^ uVar55;
      uVar53 = uVar45 >> 0x18 | uVar45 << 8;
      uVar58 = uVar34 >> 0x18 | uVar34 << 8;
      uVar55 = uVar55 >> 0x18 | uVar55 << 8;
      local_598 = uVar54 + local_598;
      uVar57 = uVar53 + uVar57;
      uVar43 = uVar58 + uVar43;
      uVar70 = local_598 ^ uVar70;
      uVar39 = uVar55 + uVar39;
      uVar50 = uVar57 ^ uVar50;
      uVar52 = uVar43 ^ uVar52;
      uVar42 = uVar39 ^ uVar42;
      uVar50 = uVar50 >> 0x19 | uVar50 << 7;
      uVar52 = uVar52 >> 0x19 | uVar52 << 7;
      uVar42 = uVar42 >> 0x19 | uVar42 << 7;
      uVar41 = uVar70 >> 0x19 | uVar70 << 7;
      uVar44 = uVar50 + uVar44;
      uVar47 = uVar52 + uVar47;
      uVar56 = uVar42 + uVar56;
      uVar46 = uVar46 + uVar41;
      uVar55 = uVar55 ^ uVar44;
      uVar54 = uVar47 ^ uVar54;
      uVar53 = uVar56 ^ uVar53;
      uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar58 = uVar46 ^ uVar58;
      uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
      uVar58 = uVar58 >> 0x10 | uVar58 << 0x10;
      uVar43 = uVar55 + uVar43;
      uVar39 = uVar54 + uVar39;
      local_598 = uVar53 + local_598;
      uVar50 = uVar43 ^ uVar50;
      uVar52 = uVar39 ^ uVar52;
      uVar42 = local_598 ^ uVar42;
      uVar57 = uVar58 + uVar57;
      uVar45 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar34 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar41 = uVar57 ^ uVar41;
      uVar70 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar44 = uVar45 + uVar44;
      uVar47 = uVar34 + uVar47;
      uVar56 = uVar70 + uVar56;
      uVar46 = uVar41 + uVar46;
      uVar55 = uVar44 ^ uVar55;
      uVar54 = uVar47 ^ uVar54;
      uVar53 = uVar56 ^ uVar53;
      uVar55 = uVar55 >> 0x18 | uVar55 << 8;
      uVar58 = uVar46 ^ uVar58;
      uVar42 = uVar54 >> 0x18 | uVar54 << 8;
      uVar50 = uVar53 >> 0x18 | uVar53 << 8;
      uVar52 = uVar58 >> 0x18 | uVar58 << 8;
      uVar43 = uVar55 + uVar43;
      uVar39 = uVar42 + uVar39;
      local_598 = uVar50 + local_598;
      uVar45 = uVar43 ^ uVar45;
      uVar34 = uVar39 ^ uVar34;
      uVar57 = uVar52 + uVar57;
      uVar70 = local_598 ^ uVar70;
      local_590 = uVar34 >> 0x19 | uVar34 << 7;
      uVar41 = uVar57 ^ uVar41;
      uVar54 = uVar45 >> 0x19 | uVar45 << 7;
      uVar53 = uVar70 >> 0x19 | uVar70 << 7;
      uVar58 = uVar41 >> 0x19 | uVar41 << 7;
    } while (iVar63 != 0);
    iVar63 = uVar47 + 0x3320646e;
    uStack_130 = CONCAT17((char)((uint)iVar63 >> 0x18),
                          CONCAT16((char)((uint)iVar63 >> 0x10),
                                   CONCAT15((char)((uint)iVar63 >> 8),
                                            CONCAT14((char)iVar63,uVar44 + 0x61707865)))) ^
                 0x8e9b1cdb5e162d2e;
    FUN_00311508(abStack_3f0,abStack_408,&uStack_130);
    FUN_00512694(&uStack_550,abStack_3f0,&uStack_310);
    FUN_00311508(&uStack_510,&uStack_550,&DAT_0014fd04);
    FUN_005dafcc(&uStack_490,&uStack_510);
    local_598 = 0xc25665ba;
    if ((uStack_510 & 1) != 0) {
      free(pvStack_500);
    }
    if ((uStack_550 & 1) != 0) {
      free(pvStack_540);
    }
    if ((abStack_3f0[0] & 1) != 0) {
      free(pvStack_3e0);
    }
    if ((abStack_408[0] & 1) != 0) {
      free(pvStack_3f8);
    }
    if ((abStack_420[0] & 1) != 0) {
      free(pvStack_410);
    }
    if ((abStack_438[0] & 1) != 0) {
      free(pvStack_428);
    }
    if ((abStack_4a8[0] & 1) != 0) {
      free(pvStack_498);
    }
    if ((abStack_4c0[0] & 1) != 0) {
      free(pvStack_4b0);
    }
    if ((abStack_4d8[0] & 1) != 0) {
      free(pvStack_4c8);
    }
    FUN_00662260(&uStack_390,&uStack_490);
    uVar42 = 0;
    uStack_134 = 0;
    uVar55 = 0x4d;
    uVar50 = 0xa1adf5a4;
    uVar52 = 0xa83ce50a;
    iVar63 = 10;
    uVar44 = 0x61707865;
    uVar47 = 0x3320646e;
    uVar53 = 0x1238e50e;
    uVar56 = 0x79622d32;
    uVar58 = 0x93ad20e9;
    uVar46 = 0x6b206574;
    uVar41 = uVar68;
    uVar54 = uVar66;
    uVar39 = uVar59;
    uVar57 = uVar62;
    uVar43 = uVar60;
    do {
      uVar42 = uVar42 ^ uVar44 + uVar41;
      uVar52 = uVar52 ^ uVar47 + uVar54;
      uVar50 = uVar50 ^ uVar56 + uVar53;
      uVar45 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar55 = uVar55 ^ uVar46 + uVar58;
      uVar34 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar70 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
      local_598 = uVar45 + local_598;
      iVar63 = iVar63 + -1;
      uVar57 = uVar34 + uVar57;
      uVar39 = uVar70 + uVar39;
      uVar42 = local_598 ^ uVar41;
      uVar52 = uVar57 ^ uVar54;
      uVar50 = uVar39 ^ uVar53;
      uVar43 = uVar55 + uVar43;
      uVar7 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar42 = uVar43 ^ uVar58;
      uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar44 = uVar7 + uVar44 + uVar41;
      uVar47 = uVar52 + uVar47 + uVar54;
      uVar56 = uVar50 + uVar56 + uVar53;
      uVar46 = uVar42 + uVar46 + uVar58;
      uVar45 = uVar44 ^ uVar45;
      uVar34 = uVar47 ^ uVar34;
      uVar70 = uVar56 ^ uVar70;
      uVar54 = uVar45 >> 0x18 | uVar45 << 8;
      uVar55 = uVar46 ^ uVar55;
      uVar53 = uVar34 >> 0x18 | uVar34 << 8;
      uVar58 = uVar70 >> 0x18 | uVar70 << 8;
      uVar55 = uVar55 >> 0x18 | uVar55 << 8;
      local_598 = uVar54 + local_598;
      uVar57 = uVar53 + uVar57;
      uVar39 = uVar58 + uVar39;
      uVar7 = local_598 ^ uVar7;
      uVar52 = uVar57 ^ uVar52;
      uVar50 = uVar39 ^ uVar50;
      uVar43 = uVar55 + uVar43;
      uVar50 = uVar50 >> 0x19 | uVar50 << 7;
      uVar42 = uVar43 ^ uVar42;
      uVar52 = uVar52 >> 0x19 | uVar52 << 7;
      uVar41 = uVar7 >> 0x19 | uVar7 << 7;
      uVar42 = uVar42 >> 0x19 | uVar42 << 7;
      uVar47 = uVar50 + uVar47;
      uVar44 = uVar52 + uVar44;
      uVar56 = uVar42 + uVar56;
      uVar46 = uVar46 + uVar41;
      uVar54 = uVar47 ^ uVar54;
      uVar55 = uVar55 ^ uVar44;
      uVar53 = uVar56 ^ uVar53;
      uVar58 = uVar46 ^ uVar58;
      uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
      uVar58 = uVar58 >> 0x10 | uVar58 << 0x10;
      uVar43 = uVar54 + uVar43;
      uVar39 = uVar55 + uVar39;
      local_598 = uVar53 + local_598;
      uVar50 = uVar43 ^ uVar50;
      uVar57 = uVar58 + uVar57;
      uVar52 = uVar39 ^ uVar52;
      uVar42 = local_598 ^ uVar42;
      uVar41 = uVar57 ^ uVar41;
      uVar45 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar34 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar70 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar44 = uVar45 + uVar44;
      uVar47 = uVar34 + uVar47;
      uVar56 = uVar70 + uVar56;
      uVar46 = uVar41 + uVar46;
      uVar55 = uVar44 ^ uVar55;
      uVar54 = uVar47 ^ uVar54;
      uVar53 = uVar56 ^ uVar53;
      uVar58 = uVar46 ^ uVar58;
      uVar55 = uVar55 >> 0x18 | uVar55 << 8;
      uVar42 = uVar54 >> 0x18 | uVar54 << 8;
      uVar52 = uVar53 >> 0x18 | uVar53 << 8;
      uVar50 = uVar58 >> 0x18 | uVar58 << 8;
      uVar39 = uVar55 + uVar39;
      uVar43 = uVar42 + uVar43;
      local_598 = uVar52 + local_598;
      uVar57 = uVar50 + uVar57;
      uVar45 = uVar39 ^ uVar45;
      uVar34 = uVar43 ^ uVar34;
      uVar70 = local_598 ^ uVar70;
      uVar41 = uVar57 ^ uVar41;
      uVar54 = uVar45 >> 0x19 | uVar45 << 7;
      uVar53 = uVar34 >> 0x19 | uVar34 << 7;
      uVar58 = uVar70 >> 0x19 | uVar70 << 7;
      uVar41 = uVar41 >> 0x19 | uVar41 << 7;
    } while (iVar63 != 0);
    iVar63 = uVar56 + 0x79622d32;
    iVar51 = uVar47 + 0x3320646e;
    auVar15[4] = (char)iVar63;
    auVar15._0_4_ = iVar63;
    auVar15[5] = (char)((uint)iVar63 >> 8);
    auVar15[6] = (char)((uint)iVar63 >> 0x10);
    auVar15[7] = (char)((uint)iVar63 >> 0x18);
    auVar15._8_4_ = iVar63;
    auVar15._12_4_ = iVar63;
    auVar72 = NEON_ushl(auVar15,ZEXT816(0xffffffe8fffffff0),4);
    uVar33 = CONCAT14((char)iVar51,uVar44 + 0x61707865);
    uStack_140 = uVar33 ^ 0x959759a65b;
    uStack_13b = (uint3)(CONCAT17((char)((uint)iVar51 >> 0x18),
                                  CONCAT16((char)((uint)iVar51 >> 0x10),
                                           CONCAT15((char)((uint)iVar51 >> 8),uVar33))) >> 0x28) ^
                 0xbc2340;
    uStack_138 = CONCAT13(auVar72[4],CONCAT12(auVar72[0],(short)iVar63)) ^ 0xdd5b9df9;
    FUN_0081cea8(abStack_408,&uStack_140,abStack_3d8);
    local_598 = 0xc25665ba;
    uStack_14c = 0;
    local_590 = 0x1238e50e;
    uVar58 = 0x1238e50e;
    uVar41 = 0x93ad20e9;
    uVar52 = 0;
    uVar54 = 0x4e;
    uVar55 = 0x6fbbf5a1;
    uVar50 = 0x1f90eb13;
    iVar63 = 10;
    uVar47 = 0x61707865;
    uVar56 = 0x3320646e;
    uVar46 = 0x79622d32;
    uVar42 = 0x6b206574;
    uVar57 = local_598;
    uVar53 = uVar66;
    uVar45 = uVar68;
    uVar44 = uVar62;
    uVar39 = uVar59;
    uVar43 = uVar60;
    do {
      uVar52 = uVar52 ^ uVar47 + uVar45;
      uVar50 = uVar50 ^ uVar56 + uVar53;
      uVar55 = uVar55 ^ uVar46 + uVar58;
      uVar34 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar54 = uVar54 ^ uVar42 + uVar41;
      uVar7 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar70 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar57 = uVar34 + uVar57;
      iVar63 = iVar63 + -1;
      uVar44 = uVar7 + uVar44;
      uVar39 = uVar70 + uVar39;
      uVar52 = uVar57 ^ uVar45;
      uVar50 = uVar44 ^ uVar53;
      uVar55 = uVar39 ^ uVar58;
      uVar43 = uVar54 + uVar43;
      uVar8 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar52 = uVar43 ^ uVar41;
      uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
      uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar47 = uVar8 + uVar47 + uVar45;
      uVar46 = uVar55 + uVar46 + uVar58;
      uVar56 = uVar50 + uVar56 + uVar53;
      uVar42 = uVar52 + uVar42 + uVar41;
      uVar34 = uVar47 ^ uVar34;
      uVar70 = uVar46 ^ uVar70;
      uVar7 = uVar56 ^ uVar7;
      uVar53 = uVar34 >> 0x18 | uVar34 << 8;
      uVar54 = uVar42 ^ uVar54;
      uVar41 = uVar70 >> 0x18 | uVar70 << 8;
      uVar58 = uVar7 >> 0x18 | uVar7 << 8;
      uVar54 = uVar54 >> 0x18 | uVar54 << 8;
      uVar57 = uVar53 + uVar57;
      uVar39 = uVar41 + uVar39;
      uVar44 = uVar58 + uVar44;
      uVar8 = uVar57 ^ uVar8;
      uVar55 = uVar39 ^ uVar55;
      uVar43 = uVar54 + uVar43;
      uVar50 = uVar44 ^ uVar50;
      uVar55 = uVar55 >> 0x19 | uVar55 << 7;
      uVar52 = uVar43 ^ uVar52;
      uVar50 = uVar50 >> 0x19 | uVar50 << 7;
      uVar45 = uVar8 >> 0x19 | uVar8 << 7;
      uVar52 = uVar52 >> 0x19 | uVar52 << 7;
      uVar56 = uVar55 + uVar56;
      uVar47 = uVar50 + uVar47;
      uVar46 = uVar52 + uVar46;
      uVar42 = uVar42 + uVar45;
      uVar53 = uVar56 ^ uVar53;
      uVar54 = uVar54 ^ uVar47;
      uVar58 = uVar46 ^ uVar58;
      uVar41 = uVar42 ^ uVar41;
      uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
      uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar58 = uVar58 >> 0x10 | uVar58 << 0x10;
      uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar43 = uVar53 + uVar43;
      uVar39 = uVar54 + uVar39;
      uVar57 = uVar58 + uVar57;
      uVar55 = uVar43 ^ uVar55;
      uVar44 = uVar41 + uVar44;
      uVar50 = uVar39 ^ uVar50;
      uVar52 = uVar57 ^ uVar52;
      uVar45 = uVar44 ^ uVar45;
      uVar34 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar70 = uVar55 >> 0x14 | uVar55 << 0xc;
      uVar7 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
      uVar47 = uVar34 + uVar47;
      uVar56 = uVar70 + uVar56;
      uVar46 = uVar7 + uVar46;
      uVar42 = uVar45 + uVar42;
      uVar54 = uVar47 ^ uVar54;
      uVar53 = uVar56 ^ uVar53;
      uVar58 = uVar46 ^ uVar58;
      uVar41 = uVar42 ^ uVar41;
      uVar54 = uVar54 >> 0x18 | uVar54 << 8;
      uVar52 = uVar53 >> 0x18 | uVar53 << 8;
      uVar50 = uVar58 >> 0x18 | uVar58 << 8;
      uVar55 = uVar41 >> 0x18 | uVar41 << 8;
      uVar39 = uVar54 + uVar39;
      uVar43 = uVar52 + uVar43;
      uVar57 = uVar50 + uVar57;
      uVar44 = uVar55 + uVar44;
      uVar34 = uVar39 ^ uVar34;
      uVar70 = uVar43 ^ uVar70;
      uVar7 = uVar57 ^ uVar7;
      uVar45 = uVar44 ^ uVar45;
      uVar53 = uVar34 >> 0x19 | uVar34 << 7;
      uVar58 = uVar70 >> 0x19 | uVar70 << 7;
      uVar41 = uVar7 >> 0x19 | uVar7 << 7;
      uVar45 = uVar45 >> 0x19 | uVar45 << 7;
    } while (iVar63 != 0);
    iVar63 = uVar45 + 0xbbe22926;
    iVar51 = uVar56 + 0x3320646e;
    auVar16[4] = (char)iVar63;
    auVar16._0_4_ = iVar63;
    auVar16[5] = (char)((uint)iVar63 >> 8);
    auVar16[6] = (char)((uint)iVar63 >> 0x10);
    auVar16[7] = (char)((uint)iVar63 >> 0x18);
    auVar16._8_4_ = iVar63;
    auVar16._12_4_ = iVar63;
    auVar72 = NEON_ushl(auVar16,ZEXT816(0xffffffe8fffffff0),4);
    iVar1 = uVar42 + 0x6b206574;
    uStack_160 = CONCAT17((char)((uint)iVar51 >> 0x18),
                          CONCAT16((char)((uint)iVar51 >> 0x10),
                                   CONCAT15((char)((uint)iVar51 >> 8),
                                            CONCAT14((char)iVar51,uVar47 + 0x61707865)))) ^
                 0x64ec1a61fcad387f;
    uVar33 = CONCAT14((char)iVar1,uVar46 + 0x79622d32);
    uStack_158 = uVar33 ^ 0x9291058a22;
    uStack_153 = (uint3)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                  CONCAT16((char)((uint)iVar1 >> 0x10),
                                           CONCAT15((char)((uint)iVar1 >> 8),uVar33))) >> 0x28) ^
                 0x644a62;
    uStack_150 = CONCAT13(auVar72[4],CONCAT12(auVar72[0],(short)iVar63)) ^ 0x5b45c0c1;
    FUN_00311508(abStack_3f0,abStack_408,&uStack_160);
    FUN_00512694(&uStack_550,abStack_3f0,abStack_3d8);
    uVar41 = 0x93ad20e9;
    uVar58 = 0x1238e50e;
    uVar52 = 0;
    uStack_164 = 0;
    uVar54 = 0x4f;
    uVar55 = 0xb13f1c75;
    uVar50 = 0xa98b110d;
    iVar63 = 10;
    uVar47 = 0x61707865;
    uVar56 = 0x3320646e;
    uVar46 = 0x79622d32;
    uVar42 = 0x6b206574;
    uVar53 = uVar66;
    uVar57 = local_598;
    uVar45 = uVar68;
    uVar39 = uVar59;
    uVar44 = uVar62;
    uVar43 = uVar60;
    do {
      uVar52 = uVar52 ^ uVar47 + uVar45;
      uVar50 = uVar50 ^ uVar56 + uVar53;
      uVar55 = uVar55 ^ uVar46 + uVar58;
      uVar34 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar54 = uVar54 ^ uVar42 + uVar41;
      uVar70 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar7 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar57 = uVar34 + uVar57;
      iVar63 = iVar63 + -1;
      uVar44 = uVar70 + uVar44;
      uVar39 = uVar7 + uVar39;
      uVar52 = uVar57 ^ uVar45;
      uVar50 = uVar44 ^ uVar53;
      uVar55 = uVar39 ^ uVar58;
      uVar43 = uVar54 + uVar43;
      uVar8 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar52 = uVar43 ^ uVar41;
      uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
      uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar47 = uVar8 + uVar47 + uVar45;
      uVar56 = uVar50 + uVar56 + uVar53;
      uVar46 = uVar55 + uVar46 + uVar58;
      uVar42 = uVar52 + uVar42 + uVar41;
      uVar34 = uVar47 ^ uVar34;
      uVar70 = uVar56 ^ uVar70;
      uVar7 = uVar46 ^ uVar7;
      uVar53 = uVar34 >> 0x18 | uVar34 << 8;
      uVar54 = uVar42 ^ uVar54;
      uVar58 = uVar70 >> 0x18 | uVar70 << 8;
      uVar41 = uVar7 >> 0x18 | uVar7 << 8;
      uVar54 = uVar54 >> 0x18 | uVar54 << 8;
      uVar57 = uVar53 + uVar57;
      uVar44 = uVar58 + uVar44;
      uVar39 = uVar41 + uVar39;
      uVar8 = uVar57 ^ uVar8;
      uVar50 = uVar44 ^ uVar50;
      uVar55 = uVar39 ^ uVar55;
      uVar43 = uVar54 + uVar43;
      uVar55 = uVar55 >> 0x19 | uVar55 << 7;
      uVar52 = uVar43 ^ uVar52;
      uVar50 = uVar50 >> 0x19 | uVar50 << 7;
      uVar45 = uVar8 >> 0x19 | uVar8 << 7;
      uVar52 = uVar52 >> 0x19 | uVar52 << 7;
      uVar56 = uVar55 + uVar56;
      uVar47 = uVar50 + uVar47;
      uVar46 = uVar52 + uVar46;
      uVar42 = uVar42 + uVar45;
      uVar53 = uVar56 ^ uVar53;
      uVar54 = uVar54 ^ uVar47;
      uVar58 = uVar46 ^ uVar58;
      uVar41 = uVar42 ^ uVar41;
      uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
      uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar58 = uVar58 >> 0x10 | uVar58 << 0x10;
      uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar43 = uVar53 + uVar43;
      uVar39 = uVar54 + uVar39;
      uVar57 = uVar58 + uVar57;
      uVar55 = uVar43 ^ uVar55;
      uVar44 = uVar41 + uVar44;
      uVar50 = uVar39 ^ uVar50;
      uVar52 = uVar57 ^ uVar52;
      uVar45 = uVar44 ^ uVar45;
      uVar34 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar70 = uVar55 >> 0x14 | uVar55 << 0xc;
      uVar7 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
      uVar47 = uVar34 + uVar47;
      uVar56 = uVar70 + uVar56;
      uVar46 = uVar7 + uVar46;
      uVar42 = uVar45 + uVar42;
      uVar54 = uVar47 ^ uVar54;
      uVar53 = uVar56 ^ uVar53;
      uVar58 = uVar46 ^ uVar58;
      uVar41 = uVar42 ^ uVar41;
      uVar54 = uVar54 >> 0x18 | uVar54 << 8;
      uVar52 = uVar53 >> 0x18 | uVar53 << 8;
      uVar50 = uVar58 >> 0x18 | uVar58 << 8;
      uVar55 = uVar41 >> 0x18 | uVar41 << 8;
      uVar39 = uVar54 + uVar39;
      uVar43 = uVar52 + uVar43;
      uVar57 = uVar50 + uVar57;
      uVar44 = uVar55 + uVar44;
      uVar34 = uVar39 ^ uVar34;
      uVar70 = uVar43 ^ uVar70;
      uVar7 = uVar57 ^ uVar7;
      uVar45 = uVar44 ^ uVar45;
      uVar53 = uVar34 >> 0x19 | uVar34 << 7;
      uVar58 = uVar70 >> 0x19 | uVar70 << 7;
      uVar41 = uVar7 >> 0x19 | uVar7 << 7;
      uVar45 = uVar45 >> 0x19 | uVar45 << 7;
    } while (iVar63 != 0);
    iVar63 = uVar46 + 0x79622d32;
    iVar51 = uVar56 + 0x3320646e;
    auVar17[4] = (char)iVar63;
    auVar17._0_4_ = iVar63;
    auVar17[5] = (char)((uint)iVar63 >> 8);
    auVar17[6] = (char)((uint)iVar63 >> 0x10);
    auVar17[7] = (char)((uint)iVar63 >> 0x18);
    auVar17._8_4_ = iVar63;
    auVar17._12_4_ = iVar63;
    auVar72 = NEON_ushl(auVar17,ZEXT816(0xffffffe8fffffff0),4);
    uVar33 = CONCAT14((char)iVar51,uVar47 + 0x61707865);
    uStack_170 = uVar33 ^ 0xe095266c61;
    uStack_16b = (uint3)(CONCAT17((char)((uint)iVar51 >> 0x18),
                                  CONCAT16((char)((uint)iVar51 >> 0x10),
                                           CONCAT15((char)((uint)iVar51 >> 8),uVar33))) >> 0x28) ^
                 0x1b23b2;
    uStack_168 = CONCAT13(auVar72[4],CONCAT12(auVar72[0],(short)iVar63)) ^ 0xa27d3593;
    FUN_00311508(&uStack_510,&uStack_550,&uStack_170);
    FUN_005dafcc(&uStack_390,&uStack_510);
    if (((byte)uStack_510 & 1) != 0) {
      free(pvStack_500);
    }
    if ((uStack_550 & 1) != 0) {
      free(pvStack_540);
    }
    if ((abStack_3f0[0] & 1) != 0) {
      free(pvStack_3e0);
    }
    uVar35 = uStack_378;
    uStack_4e8 = uStack_368;
    lStack_4e0 = lStack_360;
    if ((abStack_408[0] & 1) != 0) {
      free(pvStack_3f8);
      uVar35 = uStack_378;
      uStack_4e8 = uStack_368;
      lStack_4e0 = lStack_360;
    }
    uStack_378 = uVar35;
    uStack_368 = uStack_4e8;
    lStack_360 = lStack_4e0;
    if (lStack_4e0 != 0) {
      FUN_0085c940(1,lStack_4e0 + 8);
    }
    iVar63 = (int)((ulong)uVar35 >> 0x20) + 1;
    uStack_510 = 0;
    uStack_508 = 0;
    pvStack_500 = (void *)0x0;
    uStack_4f0 = 0;
    uStack_4f8 = CONCAT17((char)((uint)iVar63 >> 0x18),
                          CONCAT16((char)((uint)iVar63 >> 0x10),
                                   CONCAT15((char)((uint)iVar63 >> 8),
                                            CONCAT14((char)iVar63,(int)uVar35))));
    FUN_0081cea8(abStack_3f0,&uStack_b0,&uStack_310);
    FUN_00311508(&uStack_550,abStack_3f0,&local_190);
    FUN_005dafcc(&uStack_510,&uStack_550);
    if (((byte)uStack_550 & 1) != 0) {
      free(pvStack_540);
    }
    uVar35 = uStack_4f8;
    uStack_528 = uStack_4e8;
    lStack_520 = lStack_4e0;
    if ((abStack_3f0[0] & 1) != 0) {
      free(pvStack_3e0);
      uVar35 = uStack_4f8;
      uStack_528 = uStack_4e8;
      lStack_520 = lStack_4e0;
    }
    uStack_4f8 = uVar35;
    uStack_4e8 = uStack_528;
    lStack_4e0 = lStack_520;
    if (lStack_520 != 0) {
      FUN_0085c940(1,lStack_520 + 8);
    }
    iVar63 = (int)((ulong)uVar35 >> 0x20) + 1;
    uStack_550 = 0;
    uStack_548 = 0;
    pvStack_540 = (void *)0x0;
    uStack_530 = 0;
    uStack_538 = CONCAT17((char)((uint)iVar63 >> 0x18),
                          CONCAT16((char)((uint)iVar63 >> 0x10),
                                   CONCAT15((char)((uint)iVar63 >> 8),
                                            CONCAT14((char)iVar63,(int)uVar35))));
    FUN_0037eb18(abStack_4d8,&uStack_328,&DAT_0014cf5b);
    FUN_00512694(abStack_4c0,abStack_4d8,&uStack_340);
    FUN_00311508(abStack_4a8,abStack_4c0,&DAT_0014cf5b);
    FUN_00512694(abStack_438,abStack_4a8,abStack_358);
    uVar42 = 0;
    uVar55 = 0x51;
    uVar50 = 0xdef0f856;
    uVar52 = 0xe4cce2f8;
    iVar63 = 10;
    uVar44 = 0x61707865;
    uVar47 = 0x3320646e;
    uVar56 = 0x79622d32;
    uVar46 = 0x6b206574;
    uVar53 = uVar68;
    uVar54 = uVar66;
    uVar43 = uVar59;
    uVar39 = uVar60;
    uVar57 = uVar62;
    do {
      uVar42 = uVar42 ^ uVar44 + uVar53;
      uVar52 = uVar52 ^ uVar47 + uVar54;
      uVar50 = uVar50 ^ uVar56 + local_590;
      uVar58 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar55 = uVar55 ^ uVar46 + uVar65;
      uVar41 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar45 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
      local_598 = uVar58 + local_598;
      iVar63 = iVar63 + -1;
      uVar57 = uVar41 + uVar57;
      uVar43 = uVar45 + uVar43;
      uVar42 = local_598 ^ uVar53;
      uVar52 = uVar57 ^ uVar54;
      uVar50 = uVar43 ^ local_590;
      uVar39 = uVar55 + uVar39;
      uVar34 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar42 = uVar39 ^ uVar65;
      uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar44 = uVar34 + uVar44 + uVar53;
      uVar47 = uVar52 + uVar47 + uVar54;
      uVar56 = uVar50 + uVar56 + local_590;
      uVar46 = uVar42 + uVar46 + uVar65;
      uVar58 = uVar44 ^ uVar58;
      uVar41 = uVar47 ^ uVar41;
      uVar45 = uVar56 ^ uVar45;
      uVar54 = uVar58 >> 0x18 | uVar58 << 8;
      uVar55 = uVar46 ^ uVar55;
      uVar53 = uVar41 >> 0x18 | uVar41 << 8;
      uVar58 = uVar45 >> 0x18 | uVar45 << 8;
      uVar55 = uVar55 >> 0x18 | uVar55 << 8;
      local_598 = uVar54 + local_598;
      uVar57 = uVar53 + uVar57;
      uVar43 = uVar58 + uVar43;
      uVar34 = local_598 ^ uVar34;
      uVar52 = uVar57 ^ uVar52;
      uVar50 = uVar43 ^ uVar50;
      uVar39 = uVar55 + uVar39;
      uVar52 = uVar52 >> 0x19 | uVar52 << 7;
      uVar50 = uVar50 >> 0x19 | uVar50 << 7;
      uVar42 = uVar39 ^ uVar42;
      uVar41 = uVar34 >> 0x19 | uVar34 << 7;
      uVar42 = uVar42 >> 0x19 | uVar42 << 7;
      uVar44 = uVar52 + uVar44;
      uVar47 = uVar50 + uVar47;
      uVar56 = uVar42 + uVar56;
      uVar46 = uVar46 + uVar41;
      uVar55 = uVar55 ^ uVar44;
      uVar54 = uVar47 ^ uVar54;
      uVar53 = uVar56 ^ uVar53;
      uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar58 = uVar46 ^ uVar58;
      uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
      uVar58 = uVar58 >> 0x10 | uVar58 << 0x10;
      uVar43 = uVar55 + uVar43;
      uVar39 = uVar54 + uVar39;
      local_598 = uVar53 + local_598;
      uVar52 = uVar43 ^ uVar52;
      uVar50 = uVar39 ^ uVar50;
      uVar57 = uVar58 + uVar57;
      uVar42 = local_598 ^ uVar42;
      uVar45 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar34 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar41 = uVar57 ^ uVar41;
      uVar65 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar44 = uVar45 + uVar44;
      uVar47 = uVar34 + uVar47;
      uVar56 = uVar65 + uVar56;
      uVar46 = uVar41 + uVar46;
      uVar55 = uVar44 ^ uVar55;
      uVar54 = uVar47 ^ uVar54;
      uVar53 = uVar56 ^ uVar53;
      uVar55 = uVar55 >> 0x18 | uVar55 << 8;
      uVar58 = uVar46 ^ uVar58;
      uVar42 = uVar54 >> 0x18 | uVar54 << 8;
      uVar52 = uVar53 >> 0x18 | uVar53 << 8;
      uVar50 = uVar58 >> 0x18 | uVar58 << 8;
      uVar43 = uVar55 + uVar43;
      uVar39 = uVar42 + uVar39;
      local_598 = uVar52 + local_598;
      uVar45 = uVar43 ^ uVar45;
      uVar34 = uVar39 ^ uVar34;
      uVar57 = uVar50 + uVar57;
      uVar65 = local_598 ^ uVar65;
      local_590 = uVar34 >> 0x19 | uVar34 << 7;
      uVar41 = uVar57 ^ uVar41;
      uVar54 = uVar45 >> 0x19 | uVar45 << 7;
      uVar65 = uVar65 >> 0x19 | uVar65 << 7;
      uVar53 = uVar41 >> 0x19 | uVar41 << 7;
    } while (iVar63 != 0);
    iVar63 = uVar47 + 0x3320646e;
    uStack_198 = (ushort)(byte)((char)uVar56 + 0x32U ^ 0xf7);
    uStack_1a0 = CONCAT17((char)((uint)iVar63 >> 0x18),
                          CONCAT16((char)((uint)iVar63 >> 0x10),
                                   CONCAT15((char)((uint)iVar63 >> 8),
                                            CONCAT14((char)iVar63,uVar44 + 0x61707865)))) ^
                 0xeaa7ad406d2c7d14;
    FUN_00311508(abStack_420,abStack_438,&uStack_1a0);
    FUN_00512694(abStack_408,abStack_420,&uStack_310);
    uVar47 = 0x6b206574;
    uVar44 = 0x79622d32;
    uVar57 = 0x3320646e;
    uVar39 = 0x61707865;
    uVar55 = 0x93ad20e9;
    uVar50 = 0x1238e50e;
    uVar43 = 0xc25665ba;
    uVar56 = 0;
    uVar52 = 0x52;
    uVar42 = 0xf4d0d9d2;
    uVar46 = 0x49dad412;
    iVar63 = 10;
    do {
      uVar56 = uVar56 ^ uVar39 + uVar68;
      uVar46 = uVar46 ^ uVar57 + uVar66;
      uVar42 = uVar42 ^ uVar44 + uVar50;
      uVar58 = uVar56 >> 0x10 | uVar56 << 0x10;
      uVar52 = uVar52 ^ uVar47 + uVar55;
      uVar54 = uVar46 >> 0x10 | uVar46 << 0x10;
      uVar53 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar43 = uVar58 + uVar43;
      iVar63 = iVar63 + -1;
      uVar62 = uVar54 + uVar62;
      uVar59 = uVar53 + uVar59;
      uVar56 = uVar43 ^ uVar68;
      uVar60 = uVar52 + uVar60;
      uVar46 = uVar62 ^ uVar66;
      uVar42 = uVar59 ^ uVar50;
      uVar41 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar56 = uVar60 ^ uVar55;
      uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar57 = uVar46 + uVar57 + uVar66;
      uVar39 = uVar41 + uVar39 + uVar68;
      uVar44 = uVar42 + uVar44 + uVar50;
      uVar47 = uVar56 + uVar47 + uVar55;
      uVar54 = uVar57 ^ uVar54;
      uVar53 = uVar44 ^ uVar53;
      uVar52 = uVar47 ^ uVar52;
      uVar58 = uVar39 ^ uVar58;
      uVar55 = uVar54 >> 0x18 | uVar54 << 8;
      uVar54 = uVar53 >> 0x18 | uVar53 << 8;
      uVar52 = uVar52 >> 0x18 | uVar52 << 8;
      uVar50 = uVar58 >> 0x18 | uVar58 << 8;
      uVar62 = uVar55 + uVar62;
      uVar59 = uVar54 + uVar59;
      uVar60 = uVar52 + uVar60;
      uVar43 = uVar50 + uVar43;
      uVar46 = uVar62 ^ uVar46;
      uVar42 = uVar59 ^ uVar42;
      uVar56 = uVar60 ^ uVar56;
      uVar41 = uVar43 ^ uVar41;
      uVar46 = uVar46 >> 0x19 | uVar46 << 7;
      uVar42 = uVar42 >> 0x19 | uVar42 << 7;
      uVar56 = uVar56 >> 0x19 | uVar56 << 7;
      uVar53 = uVar41 >> 0x19 | uVar41 << 7;
      uVar39 = uVar46 + uVar39;
      uVar57 = uVar42 + uVar57;
      uVar44 = uVar56 + uVar44;
      uVar47 = uVar47 + uVar53;
      uVar52 = uVar52 ^ uVar39;
      uVar50 = uVar57 ^ uVar50;
      uVar55 = uVar44 ^ uVar55;
      uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar54 = uVar47 ^ uVar54;
      uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar59 = uVar52 + uVar59;
      uVar60 = uVar50 + uVar60;
      uVar43 = uVar55 + uVar43;
      uVar46 = uVar59 ^ uVar46;
      uVar42 = uVar60 ^ uVar42;
      uVar56 = uVar43 ^ uVar56;
      uVar62 = uVar54 + uVar62;
      uVar66 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar53 = uVar62 ^ uVar53;
      uVar58 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar41 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
      uVar39 = uVar66 + uVar39;
      uVar57 = uVar58 + uVar57;
      uVar44 = uVar41 + uVar44;
      uVar52 = uVar39 ^ uVar52;
      uVar47 = uVar53 + uVar47;
      uVar50 = uVar57 ^ uVar50;
      uVar55 = uVar44 ^ uVar55;
      uVar52 = uVar52 >> 0x18 | uVar52 << 8;
      uVar54 = uVar47 ^ uVar54;
      uVar56 = uVar50 >> 0x18 | uVar50 << 8;
      uVar46 = uVar55 >> 0x18 | uVar55 << 8;
      uVar42 = uVar54 >> 0x18 | uVar54 << 8;
      uVar59 = uVar52 + uVar59;
      uVar60 = uVar56 + uVar60;
      uVar43 = uVar46 + uVar43;
      uVar66 = uVar59 ^ uVar66;
      uVar62 = uVar42 + uVar62;
      uVar58 = uVar60 ^ uVar58;
      uVar41 = uVar43 ^ uVar41;
      uVar66 = uVar66 >> 0x19 | uVar66 << 7;
      uVar53 = uVar62 ^ uVar53;
      uVar50 = uVar58 >> 0x19 | uVar58 << 7;
      uVar55 = uVar41 >> 0x19 | uVar41 << 7;
      uVar68 = uVar53 >> 0x19 | uVar53 << 7;
    } while (iVar63 != 0);
    iVar63 = uVar39 + 0x61707865;
    auVar18[4] = (char)iVar63;
    auVar18._0_4_ = iVar63;
    auVar18[5] = (char)((uint)iVar63 >> 8);
    auVar18[6] = (char)((uint)iVar63 >> 0x10);
    auVar18[7] = (char)((uint)iVar63 >> 0x18);
    auVar18._8_4_ = iVar63;
    auVar18._12_4_ = iVar63;
    auVar72 = NEON_ushl(auVar18,ZEXT816(0xffffffe8fffffff0),4);
    uStack_2ac = (ushort)(byte)((char)uVar57 + 0x6eU ^ 0xe3);
    uStack_2b0 = CONCAT13(auVar72[4],CONCAT12(auVar72[0],(short)iVar63)) ^ 0xeec82321;
    FUN_00311508(abStack_3f0,abStack_408,&uStack_2b0);
    FUN_005dafcc(&uStack_550,abStack_3f0);
    if ((abStack_3f0[0] & 1) != 0) {
      free(pvStack_3e0);
    }
    if ((abStack_408[0] & 1) != 0) {
      free(pvStack_3f8);
    }
    if ((abStack_420[0] & 1) != 0) {
      free(pvStack_410);
    }
    if ((abStack_438[0] & 1) != 0) {
      free(pvStack_428);
    }
    if ((abStack_4a8[0] & 1) != 0) {
      free(pvStack_498);
    }
    if ((abStack_4c0[0] & 1) != 0) {
      free(pvStack_4b0);
    }
    if ((abStack_4d8[0] & 1) != 0) {
      free(pvStack_4c8);
    }
    FUN_00662260(&uStack_510,&uStack_550);
    FUN_0029a058(abStack_3f0,&DAT_001571f4);
    FUN_005dafcc(&uStack_510,abStack_3f0);
    if ((abStack_3f0[0] & 1) != 0) {
      free(pvStack_3e0);
    }
    FUN_00662260(&uStack_390,&uStack_510);
    FUN_0029a058(abStack_3f0,&DAT_001571f4);
    FUN_005dafcc(&uStack_390,abStack_3f0);
    if ((abStack_3f0[0] & 1) != 0) {
      free(pvStack_3e0);
    }
    FUN_00662260(param_3,&uStack_390);
    FUN_0029a058(abStack_3f0,&DAT_001571f4);
    FUN_005dafcc(param_3,abStack_3f0);
    if ((abStack_3f0[0] & 1) != 0) {
      free(pvStack_3e0);
    }
    FUN_006624fc(&uStack_550);
    FUN_006624fc(&uStack_510);
    FUN_006624fc(&uStack_490);
    if ((abStack_3d8[0] & 1) == 0) {
      FUN_006624fc(&uStack_390);
    }
    else {
      free(pvStack_3c8);
      FUN_006624fc(&uStack_390);
    }
    if ((abStack_358[0] & 1) != 0) {
      free(pvStack_348);
    }
    if ((uStack_340 & 1) != 0) {
      free(puStack_330);
    }
    if ((uStack_328 & 1) != 0) {
      free(pvStack_318);
    }
    goto joined_r0x007c8f6c;
  case 0x51:
    puVar40 = &DAT_00158910;
code_r0x007c84f4:
    uVar35 = 2;
code_r0x007c84fc:
    func_0x007d79d8(&local_2d0,puVar40,uVar35);
    goto LAB_007c9d54;
  case 0x52:
    puVar40 = &DAT_00158910;
code_r0x007c7f3c:
    uVar35 = 2;
code_r0x007c7f44:
    func_0x007d80dc(&local_2f0,puVar40,uVar35);
    goto LAB_007c9d54;
  case 0x53:
    FUN_007bca30(&uStack_510,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xd));
    FUN_00311508(&uStack_490,&uStack_510,&DAT_00151c98);
    FUN_007bd160(&uStack_310,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xe));
    FUN_007bcaa4(&uStack_328,*(undefined8 *)(param_1 + 8),
                 *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x80),
                 *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x88),*(undefined2 *)(param_2 + 0x10));
    if ((uStack_328 & 1) == 0) {
      uVar64 = uStack_328 >> 1 & 0x7f;
      pvVar38 = (void *)((long)&uStack_328 + 1);
    }
    else {
      uVar64 = uStack_320;
      pvVar38 = pvStack_318;
    }
    FUN_007bd1dc(&uStack_550,&uStack_310,pvVar38,uVar64);
    FUN_00601b8c(&uStack_390,&uStack_490,&uStack_550);
    FUN_005dafcc(param_3,&uStack_390);
LAB_007c6310:
    if ((uStack_390 & 1) != 0) {
      free(pvStack_380);
    }
    if ((uStack_550 & 1) != 0) {
      free(pvStack_540);
    }
    if ((uStack_328 & 1) != 0) {
      free(pvStack_318);
    }
joined_r0x007c8548:
    if ((uStack_310 & 1) != 0) {
      free(pvStack_300);
    }
    goto joined_r0x007c9cec;
  case 0x54:
    FUN_007bd160(&uStack_550,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xe));
    FUN_007bcaa4(&uStack_310,*(undefined8 *)(param_1 + 8),
                 *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x80),
                 *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x88),*(undefined2 *)(param_2 + 0x10));
    if ((uStack_310 & 1) == 0) {
      uVar64 = uStack_310 >> 1 & 0x7f;
      pvVar38 = (void *)((long)&uStack_310 + 1);
    }
    else {
      uVar64 = uStack_308;
      pvVar38 = pvStack_300;
    }
    FUN_007bd1dc(&uStack_510,&uStack_550,pvVar38,uVar64);
    FUN_00311508(&uStack_490,&uStack_510,&DAT_00151c98);
    FUN_007bd160(&uStack_328,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                 *(undefined1 *)(param_2 + 0xd));
    FUN_00601b8c(&uStack_390,&uStack_490,&uStack_328);
    FUN_005dafcc(param_3,&uStack_390);
LAB_007c7730:
    if ((uStack_390 & 1) != 0) {
      free(pvStack_380);
    }
    if ((uStack_328 & 1) != 0) {
      free(pvStack_318);
    }
    if ((uStack_490 & 1) != 0) {
      free(pvStack_480);
    }
    if ((uStack_510 & 1) != 0) {
      free(pvStack_500);
    }
    if ((uStack_310 & 1) != 0) {
      free(pvStack_300);
    }
joined_r0x007c85c4:
    if ((uStack_550 & 1) != 0) {
LAB_007c8b6c:
      free(pvStack_540);
    }
    goto LAB_007c9d54;
  }
  if ((uStack_390 & 1) != 0) {
    free(pvStack_380);
  }
  if ((uStack_550 & 1) != 0) {
    free(pvStack_540);
  }
joined_r0x007c9cec:
  if ((uStack_490 & 1) != 0) {
    free(pvStack_480);
  }
  if ((uStack_510 & 1) != 0) {
    free(pvStack_500);
  }
LAB_007c9d54:
  uVar35 = 1;
LAB_007c9d58:
  if (*(long *)(lVar11 + 0x28) == local_88) {
    return uVar35;
  }
LAB_007cc6e4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

