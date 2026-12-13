// function: FUN_005deb18
// address: 0x5deb18
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x005e1e38) */

byte FUN_005deb18(long *param_1,uint param_2,uint param_3,undefined4 param_4,uint *param_5,
                 byte *param_6,byte param_7,undefined4 param_8)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  long **pplVar14;
  byte bVar15;
  byte bVar16;
  uint uVar17;
  undefined4 uVar18;
  int iVar19;
  long *plVar20;
  long *plVar21;
  void *pvVar22;
  size_t __n;
  undefined8 *puVar23;
  long lVar24;
  undefined8 uVar25;
  ulong extraout_x1;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  byte *pbVar29;
  long lVar30;
  undefined8 uVar31;
  long *plVar32;
  ulong *puVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  uint uVar36;
  uint *puVar37;
  ulong *puVar38;
  ulong uVar39;
  ulong uVar40;
  undefined8 *puVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  long lVar48;
  undefined4 *puVar49;
  undefined4 *puVar50;
  void *pvVar51;
  uint uVar52;
  uint *puVar53;
  uint *puVar54;
  bool bVar55;
  uint uVar56;
  void *pvVar57;
  byte *pbVar58;
  uint uVar59;
  size_t sVar60;
  uint uVar61;
  uint *puVar62;
  byte *pbVar63;
  uint uVar64;
  ulong uVar65;
  long *plVar66;
  uint uVar67;
  ulong uVar68;
  uint **ppuVar69;
  byte *pbVar70;
  uint uVar71;
  ulong uVar72;
  uint *puVar73;
  long *plVar74;
  undefined1 auVar75 [16];
  ulong local_920 [4];
  byte local_900 [16];
  byte local_8f0 [16];
  byte local_8e0 [32];
  byte local_8c0 [32];
  undefined4 local_8a0 [60];
  byte local_7b0 [32];
  ulong local_790 [4];
  byte local_770 [32];
  byte local_750 [32];
  long local_730 [2];
  ulong local_720 [2];
  ulong local_710 [2];
  uint auStack_700 [60];
  uint local_610 [4];
  undefined8 local_600 [2];
  long local_5f0 [2];
  undefined8 local_5e0 [4];
  undefined8 local_5c0 [2];
  long local_5b0 [2];
  undefined8 local_5a0 [4];
  byte local_580 [16];
  ulong local_570 [4];
  byte local_550 [16];
  byte local_540 [16];
  ulong local_530 [4];
  byte local_510 [16];
  byte local_500 [16];
  uint local_4f0 [4];
  long local_4e0 [4];
  undefined1 local_4c0 [16];
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  long local_490 [4];
  undefined8 local_470;
  undefined8 local_468;
  undefined8 local_460;
  long local_450 [8];
  long *local_410;
  undefined8 *puStack_408;
  uint *local_400;
  long *plStack_3f8;
  undefined1 *local_3f0;
  long local_3e0 [2];
  long local_3d0 [2];
  undefined8 local_3c0 [4];
  undefined1 auStack_3a0 [16];
  byte local_390 [16];
  uint local_380 [4];
  byte local_370 [16];
  byte local_360 [16];
  byte *local_350 [2];
  uint *local_340 [2];
  undefined4 local_330 [4];
  uint local_320 [4];
  uint local_310 [4];
  uint local_300;
  ushort local_2fc;
  byte *local_2e8;
  ulong *local_2e0;
  byte *local_2d8;
  byte *local_2d0;
  ulong *local_2c8;
  byte *local_2c0;
  undefined8 *local_2b8;
  long *local_2b0;
  byte *local_2a8;
  long *local_2a0;
  undefined8 *local_298;
  undefined4 local_28c;
  long local_288;
  byte *local_280;
  byte *local_278;
  undefined4 *local_270;
  uint *local_268;
  undefined8 *local_260;
  long *local_258;
  long **local_250;
  undefined8 *local_248;
  long *local_240;
  byte *local_238;
  undefined8 local_230;
  undefined8 uStack_228;
  uint local_218;
  uint local_214;
  uint local_210;
  uint local_20c;
  uint local_208;
  uint local_204;
  uint local_200;
  uint local_1fc;
  byte **local_1f8;
  long *local_1f0;
  byte *local_1e8;
  uint *local_1e0;
  ulong *local_1d8;
  long *local_1d0;
  ulong *local_1c8;
  ulong *local_1c0;
  ulong *local_1b8;
  byte *local_1b0;
  byte *local_1a8;
  byte *local_1a0;
  uint *local_198;
  uint *local_190;
  byte *local_188;
  uint *local_180;
  byte *local_178;
  undefined8 *local_170;
  byte *local_168;
  undefined8 *local_160;
  long *local_158;
  byte *local_150;
  long *local_148;
  uint *local_140;
  uint **local_138;
  uint *local_130;
  long *local_128;
  uint local_11c;
  undefined4 local_118;
  byte local_110 [4];
  byte local_10c [4];
  uint *local_108;
  uint *local_100;
  uint *local_f8;
  uint local_f0;
  ushort local_ec;
  uint local_e0;
  byte local_dc;
  byte local_db;
  undefined1 uStack_da;
  uint local_d0;
  ushort local_cc;
  uint *local_c0;
  byte *pbStack_b8;
  byte *local_b0;
  uint *puStack_a8;
  uint **local_a0;
  undefined8 *local_98;
  uint **ppuStack_90;
  long local_88;
  undefined1 auStack_80 [16];
  
  local_288 = tpidr_el0;
  local_88 = *(long *)(local_288 + 0x28);
  uVar28 = 0;
  uVar26 = 0x6b206574;
  uVar71 = 0x61707865;
  local_118 = 0xd454310b;
  local_11c = (int)auStack_80 - 0x94U ^ 0x9f7f28f3;
  local_1fc = 0xbbe22926;
  local_204 = 0x1238e50e;
  local_200 = 0x4bee3988;
  local_208 = 0x93ad20e9;
  local_20c = 0xc25665ba;
  local_210 = 0x7b03ee4a;
  local_214 = 0x754a8186;
  uVar36 = 0x79622d32;
  local_218 = 0xf4dac623;
  uVar42 = 0x4b;
  uVar43 = 0x72a49514;
  uVar44 = 0xe5f35fba;
  iVar19 = 10;
  uVar45 = 0x3320646e;
  uVar67 = 0x79622d32;
  uVar59 = 0x6b206574;
  uVar64 = local_208;
  uVar61 = local_210;
  uVar56 = local_204;
  uVar17 = local_214;
  uVar27 = local_1fc;
  uVar52 = local_218;
  uVar46 = local_20c;
  uVar47 = local_200;
  do {
    uVar28 = uVar28 ^ uVar71 + uVar27;
    uVar44 = uVar44 ^ uVar45 + uVar47;
    uVar43 = uVar43 ^ uVar67 + uVar56;
    uVar2 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar42 = uVar42 ^ uVar59 + uVar64;
    uVar3 = uVar44 >> 0x10 | uVar44 << 0x10;
    uVar4 = uVar43 >> 0x10 | uVar43 << 0x10;
    uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
    uVar46 = uVar2 + uVar46;
    iVar19 = iVar19 + -1;
    uVar61 = uVar3 + uVar61;
    uVar17 = uVar4 + uVar17;
    uVar28 = uVar46 ^ uVar27;
    uVar52 = uVar42 + uVar52;
    uVar44 = uVar61 ^ uVar47;
    uVar43 = uVar17 ^ uVar56;
    uVar5 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar28 = uVar52 ^ uVar64;
    uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
    uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
    uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar71 = uVar5 + uVar71 + uVar27;
    uVar45 = uVar44 + uVar45 + uVar47;
    uVar67 = uVar43 + uVar67 + uVar56;
    uVar59 = uVar28 + uVar59 + uVar64;
    uVar2 = uVar71 ^ uVar2;
    uVar3 = uVar45 ^ uVar3;
    uVar4 = uVar67 ^ uVar4;
    uVar47 = uVar2 >> 0x18 | uVar2 << 8;
    uVar42 = uVar59 ^ uVar42;
    uVar56 = uVar3 >> 0x18 | uVar3 << 8;
    uVar64 = uVar4 >> 0x18 | uVar4 << 8;
    uVar42 = uVar42 >> 0x18 | uVar42 << 8;
    uVar46 = uVar47 + uVar46;
    uVar61 = uVar56 + uVar61;
    uVar17 = uVar64 + uVar17;
    uVar5 = uVar46 ^ uVar5;
    uVar52 = uVar42 + uVar52;
    uVar44 = uVar61 ^ uVar44;
    uVar43 = uVar17 ^ uVar43;
    uVar28 = uVar52 ^ uVar28;
    uVar44 = uVar44 >> 0x19 | uVar44 << 7;
    uVar43 = uVar43 >> 0x19 | uVar43 << 7;
    uVar28 = uVar28 >> 0x19 | uVar28 << 7;
    uVar27 = uVar5 >> 0x19 | uVar5 << 7;
    uVar71 = uVar44 + uVar71;
    uVar45 = uVar43 + uVar45;
    uVar67 = uVar28 + uVar67;
    uVar59 = uVar59 + uVar27;
    uVar42 = uVar42 ^ uVar71;
    uVar47 = uVar45 ^ uVar47;
    uVar56 = uVar67 ^ uVar56;
    uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
    uVar64 = uVar59 ^ uVar64;
    uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
    uVar56 = uVar56 >> 0x10 | uVar56 << 0x10;
    uVar64 = uVar64 >> 0x10 | uVar64 << 0x10;
    uVar17 = uVar42 + uVar17;
    uVar52 = uVar47 + uVar52;
    uVar46 = uVar56 + uVar46;
    uVar44 = uVar17 ^ uVar44;
    uVar43 = uVar52 ^ uVar43;
    uVar28 = uVar46 ^ uVar28;
    uVar61 = uVar64 + uVar61;
    uVar2 = uVar44 >> 0x14 | uVar44 << 0xc;
    uVar27 = uVar61 ^ uVar27;
    uVar3 = uVar43 >> 0x14 | uVar43 << 0xc;
    uVar4 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
    uVar71 = uVar2 + uVar71;
    uVar45 = uVar3 + uVar45;
    uVar67 = uVar4 + uVar67;
    uVar59 = uVar27 + uVar59;
    uVar42 = uVar71 ^ uVar42;
    uVar47 = uVar45 ^ uVar47;
    uVar56 = uVar67 ^ uVar56;
    uVar42 = uVar42 >> 0x18 | uVar42 << 8;
    uVar64 = uVar59 ^ uVar64;
    uVar28 = uVar47 >> 0x18 | uVar47 << 8;
    uVar44 = uVar56 >> 0x18 | uVar56 << 8;
    uVar43 = uVar64 >> 0x18 | uVar64 << 8;
    uVar17 = uVar42 + uVar17;
    uVar52 = uVar28 + uVar52;
    uVar46 = uVar44 + uVar46;
    uVar2 = uVar17 ^ uVar2;
    uVar61 = uVar43 + uVar61;
    uVar3 = uVar52 ^ uVar3;
    uVar4 = uVar46 ^ uVar4;
    uVar27 = uVar61 ^ uVar27;
    uVar47 = uVar2 >> 0x19 | uVar2 << 7;
    uVar56 = uVar3 >> 0x19 | uVar3 << 7;
    uVar64 = uVar4 >> 0x19 | uVar4 << 7;
    uVar27 = uVar27 >> 0x19 | uVar27 << 7;
  } while (iVar19 != 0);
  iVar19 = uVar71 + 0x61707865;
  uStack_228 = 0;
  local_230 = 0xffffffe8fffffff0;
  auVar75[4] = (char)iVar19;
  auVar75._0_4_ = iVar19;
  auVar75[5] = (char)((uint)iVar19 >> 8);
  auVar75[6] = (char)((uint)iVar19 >> 0x10);
  auVar75[7] = (char)((uint)iVar19 >> 0x18);
  auVar75._8_4_ = iVar19;
  auVar75._12_4_ = iVar19;
  auVar75 = NEON_ushl(auVar75,ZEXT816(0xffffffe8fffffff0),4);
  local_ec = (ushort)(byte)((char)uVar45 + 0x6eU ^ 0xb5);
  local_268 = &local_300;
  local_f0 = CONCAT13(auVar75[4],CONCAT12(auVar75[0],(short)iVar19)) ^ 0x1e337d4b;
  uVar67 = 0;
  uVar44 = 0x4c;
  uVar28 = 0xf2d18e46;
  uVar59 = 0x165cd969;
  iVar19 = 10;
  uVar71 = 0x61707865;
  uVar45 = 0x3320646e;
  uVar46 = local_20c;
  uVar43 = local_200;
  uVar61 = local_210;
  uVar42 = local_204;
  uVar17 = local_214;
  uVar47 = local_208;
  uVar52 = local_218;
  uVar56 = local_1fc;
  do {
    uVar67 = uVar67 ^ uVar71 + uVar56;
    uVar59 = uVar59 ^ uVar45 + uVar43;
    uVar28 = uVar28 ^ uVar36 + uVar42;
    uVar64 = uVar67 >> 0x10 | uVar67 << 0x10;
    uVar44 = uVar44 ^ uVar26 + uVar47;
    uVar27 = uVar59 >> 0x10 | uVar59 << 0x10;
    uVar2 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
    uVar46 = uVar64 + uVar46;
    iVar19 = iVar19 + -1;
    uVar61 = uVar27 + uVar61;
    uVar17 = uVar2 + uVar17;
    uVar67 = uVar46 ^ uVar56;
    uVar59 = uVar61 ^ uVar43;
    uVar28 = uVar17 ^ uVar42;
    uVar52 = uVar44 + uVar52;
    uVar3 = uVar67 >> 0x14 | uVar67 << 0xc;
    uVar59 = uVar59 >> 0x14 | uVar59 << 0xc;
    uVar67 = uVar52 ^ uVar47;
    uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
    uVar71 = uVar3 + uVar71 + uVar56;
    uVar45 = uVar59 + uVar45 + uVar43;
    uVar36 = uVar28 + uVar36 + uVar42;
    uVar26 = uVar67 + uVar26 + uVar47;
    uVar64 = uVar71 ^ uVar64;
    uVar27 = uVar45 ^ uVar27;
    uVar2 = uVar36 ^ uVar2;
    uVar43 = uVar64 >> 0x18 | uVar64 << 8;
    uVar44 = uVar26 ^ uVar44;
    uVar42 = uVar27 >> 0x18 | uVar27 << 8;
    uVar47 = uVar2 >> 0x18 | uVar2 << 8;
    uVar44 = uVar44 >> 0x18 | uVar44 << 8;
    uVar46 = uVar43 + uVar46;
    uVar61 = uVar42 + uVar61;
    uVar17 = uVar47 + uVar17;
    uVar3 = uVar46 ^ uVar3;
    uVar59 = uVar61 ^ uVar59;
    uVar28 = uVar17 ^ uVar28;
    uVar52 = uVar44 + uVar52;
    uVar59 = uVar59 >> 0x19 | uVar59 << 7;
    uVar28 = uVar28 >> 0x19 | uVar28 << 7;
    uVar67 = uVar52 ^ uVar67;
    uVar56 = uVar3 >> 0x19 | uVar3 << 7;
    uVar67 = uVar67 >> 0x19 | uVar67 << 7;
    uVar71 = uVar59 + uVar71;
    uVar45 = uVar28 + uVar45;
    uVar36 = uVar67 + uVar36;
    uVar26 = uVar26 + uVar56;
    uVar44 = uVar44 ^ uVar71;
    uVar43 = uVar45 ^ uVar43;
    uVar42 = uVar36 ^ uVar42;
    uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
    uVar47 = uVar26 ^ uVar47;
    uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
    uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
    uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
    uVar17 = uVar44 + uVar17;
    uVar52 = uVar43 + uVar52;
    uVar46 = uVar42 + uVar46;
    uVar59 = uVar17 ^ uVar59;
    uVar61 = uVar47 + uVar61;
    uVar28 = uVar52 ^ uVar28;
    uVar67 = uVar46 ^ uVar67;
    uVar64 = uVar59 >> 0x14 | uVar59 << 0xc;
    uVar56 = uVar61 ^ uVar56;
    uVar27 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar2 = uVar67 >> 0x14 | uVar67 << 0xc;
    uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
    uVar71 = uVar64 + uVar71;
    uVar45 = uVar27 + uVar45;
    uVar36 = uVar2 + uVar36;
    uVar26 = uVar56 + uVar26;
    uVar44 = uVar71 ^ uVar44;
    uVar43 = uVar45 ^ uVar43;
    uVar42 = uVar36 ^ uVar42;
    uVar47 = uVar26 ^ uVar47;
    uVar44 = uVar44 >> 0x18 | uVar44 << 8;
    uVar67 = uVar43 >> 0x18 | uVar43 << 8;
    uVar59 = uVar42 >> 0x18 | uVar42 << 8;
    uVar28 = uVar47 >> 0x18 | uVar47 << 8;
    uVar17 = uVar44 + uVar17;
    uVar52 = uVar67 + uVar52;
    uVar46 = uVar59 + uVar46;
    uVar61 = uVar28 + uVar61;
    uVar64 = uVar17 ^ uVar64;
    uVar27 = uVar52 ^ uVar27;
    uVar2 = uVar46 ^ uVar2;
    uVar56 = uVar61 ^ uVar56;
    uVar43 = uVar64 >> 0x19 | uVar64 << 7;
    uVar42 = uVar27 >> 0x19 | uVar27 << 7;
    uVar47 = uVar2 >> 0x19 | uVar2 << 7;
    uVar56 = uVar56 >> 0x19 | uVar56 << 7;
  } while (iVar19 != 0);
  iVar19 = uVar71 + 0x61707865;
  auVar9[4] = (char)iVar19;
  auVar9._0_4_ = iVar19;
  auVar9[5] = (char)((uint)iVar19 >> 8);
  auVar9[6] = (char)((uint)iVar19 >> 0x10);
  auVar9[7] = (char)((uint)iVar19 >> 0x18);
  auVar9._8_4_ = iVar19;
  auVar9._12_4_ = iVar19;
  auVar75 = NEON_ushl(auVar9,ZEXT816(0xffffffe8fffffff0),4);
  local_2fc = (ushort)(byte)((char)uVar45 + 0x6eU ^ 0xa6);
  local_300 = CONCAT13(auVar75[4],CONCAT12(auVar75[0],(short)iVar19)) ^ 0x637308b9;
  local_140 = local_320;
  local_1a8 = (byte *)local_330;
  local_138 = local_340;
  local_1f8 = local_350;
  local_168 = local_360;
  local_280 = local_370;
  local_1e0 = local_380;
  local_178 = local_390;
  local_260 = local_3c0;
  local_240 = local_3d0;
  local_258 = local_3e0;
  local_1f0 = local_450;
  local_148 = local_490;
  local_2a0 = local_4e0;
  local_190 = local_4f0;
  local_150 = local_500;
  local_2e8 = local_510;
  local_2e0 = local_530;
  local_2d0 = local_540;
  local_2d8 = local_550;
  local_2c8 = local_570;
  local_2a8 = local_580;
  local_298 = local_5a0;
  local_2b0 = local_5b0;
  local_2b8 = local_5c0;
  local_170 = local_5e0;
  local_158 = local_5f0;
  local_160 = local_600;
  local_130 = local_610;
  local_198 = auStack_700;
  local_1b8 = local_710;
  local_1c0 = local_720;
  local_1d0 = local_730;
  local_2c0 = local_750;
  local_1d8 = local_790;
  local_278 = local_7b0;
  local_270 = local_8a0;
  local_188 = local_8c0;
  local_1a0 = local_8e0;
  local_1e8 = local_8f0;
  local_238 = local_900;
  local_1c8 = local_920;
  local_360[0] = param_7 & 1;
  local_370[0] = (byte)param_8 & 1;
  local_380[0] = (int)((ulong)(*(long *)(param_5 + 2) - *(long *)param_5) >> 3) * 0x4f72c235;
  uVar40 = (param_1[0x13] - param_1[0x12] >> 3) * -0x5555555555555555;
  if (*(byte *)param_1[2] <= local_380[0]) {
    local_380[0] = (uint)*(byte *)param_1[2];
  }
  uVar72 = CONCAT44(0,local_380[0]);
  local_350[0] = param_6;
  local_340[0] = param_5;
  local_330[0] = param_4;
  local_320[0] = param_3;
  local_310[0] = param_2;
  local_28c = param_8;
  local_1b0 = param_6;
  local_180 = param_5;
  local_128 = param_1;
  if (local_380[0] == 0) {
    uVar68 = 0;
LAB_005dfd50:
    uVar40 = uVar40 * uVar68;
    if (0x5555555555555554 < uVar40) {
      uVar40 = 0x5555555555555555;
    }
    uVar40 = FUN_00521fd4(*param_1,uVar40 * 3,(int)param_1[4]);
  }
  else {
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar72;
    auVar8._8_8_ = 0;
    auVar8._0_8_ = uVar40;
    uVar68 = uVar72;
    if (SUB168(auVar7 * auVar8,8) == 0) goto LAB_005dfd50;
    uVar40 = FUN_00521fd4(*param_1,0xffffffffffffffff,(int)param_1[4]);
  }
  if ((uVar40 & 1) == 0) {
    bVar15 = 0;
    goto LAB_005e29e8;
  }
  *local_178 = 0;
  puVar23 = local_260;
  local_260[1] = 0;
  puVar23[2] = 0;
  *puVar23 = 0;
                    /* try { // try from 005dfd90 to 005dfd9f has its CatchHandler @ 005e2d3c */
  FUN_005e3020(local_240,param_1);
  plVar66 = local_258;
                    /* try { // try from 005dfda0 to 005dfdb3 has its CatchHandler @ 005e2d34 */
  FUN_005e3020(local_258,param_1);
  puVar73 = local_140;
  plVar20 = local_1f0;
  uVar17 = local_310[0];
  local_468 = 0;
  local_460 = 0;
  puStack_408 = local_260;
  uVar40 = (ulong)local_310[0];
  local_470 = 0;
  local_400 = local_180;
  plStack_3f8 = local_240;
  local_410 = param_1;
  local_3f0 = auStack_3a0;
  local_180 = local_310;
  *local_1f0 = (long)param_1;
  plVar20[1] = (long)puVar73;
  pbVar63 = local_168;
  plVar20[6] = (long)auStack_3a0;
  plVar20[2] = (long)pbVar63;
  plVar20[3] = (long)local_310;
  plVar20[4] = (long)local_1a8;
  plVar20[5] = (long)plVar66;
  plVar66 = local_148;
  lVar48 = param_1[0x15];
  lVar24 = param_1[0x16];
  local_148[1] = 0;
  *plVar66 = 0;
  plVar66[3] = 0;
  plVar66[2] = 0;
  if ((uVar40 < (ulong)(lVar24 - lVar48 >> 2)) &&
     (uVar52 = *(uint *)(lVar48 + uVar40 * 4), uVar40 = (ulong)uVar52, uVar52 != 0xffffffff)) {
    puVar73 = (uint *)param_1[0x12];
    puVar62 = (uint *)param_1[0x13];
  }
  else {
    puVar73 = (uint *)param_1[0x12];
    puVar62 = (uint *)param_1[0x13];
    if ((long)puVar62 - (long)puVar73 == 0) {
      puVar54 = puVar62;
    }
    else {
      uVar40 = ((long)puVar62 - (long)puVar73 >> 3) * -0x5555555555555555;
      puVar54 = puVar73;
      do {
        uVar68 = uVar40 >> 1;
        if (puVar54[uVar68 * 6] < uVar17) {
          puVar54 = puVar54 + uVar68 * 6 + 6;
          uVar68 = uVar40 + ~uVar68;
        }
        uVar40 = uVar68;
      } while (uVar40 != 0);
    }
    uVar40 = ((long)puVar54 - (long)puVar73 >> 3) * -0x5555555555555555;
  }
  local_248 = &local_470;
  if (uVar40 < (ulong)(((long)puVar62 - (long)puVar73 >> 3) * -0x5555555555555555)) {
    lVar48 = uVar40 * 0x18;
    do {
      plVar66 = local_128;
      if (*local_140 <= *(uint *)((long)puVar73 + lVar48)) break;
                    /* try { // try from 005dfef4 to 005dff13 has its CatchHandler @ 005e2f20 */
      FUN_005fbbac(local_128,(long)puVar73 + lVar48,local_148,1,0,1);
      puVar73 = (uint *)plVar66[0x12];
      uVar40 = uVar40 + 1;
      lVar48 = lVar48 + 0x18;
    } while (uVar40 < (ulong)((plVar66[0x13] - (long)puVar73 >> 3) * -0x5555555555555555));
    uVar72 = (ulong)*local_1e0;
    param_1 = local_128;
  }
  puVar73 = local_180;
  plVar66 = local_2a0;
  local_4c0[0] = 0;
  local_1b0 = local_770;
  *local_2a0 = (long)param_1;
  plVar66[1] = (long)local_4c0;
  plVar66[2] = (long)puVar73;
  plVar66[3] = (long)&local_4b0;
  puVar73 = local_190;
  uStack_4a8 = 0;
  local_4b0 = 0;
  uStack_498 = 0;
  uStack_4a0 = 0;
  *local_190 = 0;
  if ((int)uVar72 != 0) {
    uVar40 = 0;
    local_250 = &local_410;
LAB_005dffc8:
    uVar17 = (uint)uVar40;
    uVar68 = (ulong)(uVar17 & 0xff);
    puVar62 = *local_138;
    iVar19 = *(int *)(*(long *)puVar62 + uVar68 * 0xe8);
    *local_150 = (byte)uVar40;
    pplVar14 = local_250;
    if ((iVar19 == 0) && ((*local_168 & 1) == 0)) goto LAB_005dffb8;
    uVar52 = uVar17 >> 6 & 3;
    uVar65 = 1L << (uVar40 & 0x3f);
    uVar39 = local_148[uVar52] & uVar65;
    if (uVar39 == 0) goto LAB_005dffb4;
                    /* try { // try from 005e0030 to 005e0047 has its CatchHandler @ 005e2ef4 */
    bVar15 = FUN_005e3230(local_250,uVar40,*local_180,*local_180,*local_140);
                    /* try { // try from 005e006c to 005e007b has its CatchHandler @ 005e2ef0 */
    bVar16 = FUN_005e3230(pplVar14,uVar40,*(undefined4 *)local_1a8,0,
                          (ulong)(*(long *)(local_128[2] + 0x70) - *(long *)(local_128[2] + 0x68))
                          >> 2);
    puVar23 = local_248;
    pbVar63 = local_2a8;
    if (iVar19 == 0) {
      if ((bVar16 & 1) == 0) goto LAB_005dff9c;
      uVar28 = 0;
      uVar42 = 0x41;
      uVar43 = 0xaf080a45;
      uVar44 = 0x68c97c1d;
      iVar19 = 10;
      uVar67 = 0x61707865;
      uVar59 = 0x3320646e;
      uVar36 = 0x79622d32;
      uVar26 = 0x6b206574;
      uVar27 = local_1fc;
      uVar45 = local_210;
      uVar71 = local_20c;
      uVar47 = local_204;
      uVar64 = local_208;
      uVar56 = local_200;
      uVar46 = local_214;
      uVar61 = local_218;
      do {
        uVar28 = uVar28 ^ uVar67 + uVar27;
        uVar44 = uVar44 ^ uVar59 + uVar56;
        uVar43 = uVar43 ^ uVar36 + uVar47;
        uVar2 = uVar28 >> 0x10 | uVar28 << 0x10;
        uVar42 = uVar42 ^ uVar26 + uVar64;
        uVar3 = uVar44 >> 0x10 | uVar44 << 0x10;
        uVar4 = uVar43 >> 0x10 | uVar43 << 0x10;
        uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar71 = uVar2 + uVar71;
        iVar19 = iVar19 + -1;
        uVar45 = uVar3 + uVar45;
        uVar46 = uVar4 + uVar46;
        uVar28 = uVar71 ^ uVar27;
        uVar61 = uVar42 + uVar61;
        uVar44 = uVar45 ^ uVar56;
        uVar43 = uVar46 ^ uVar47;
        uVar5 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar28 = uVar61 ^ uVar64;
        uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
        uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
        uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar67 = uVar5 + uVar67 + uVar27;
        uVar59 = uVar44 + uVar59 + uVar56;
        uVar36 = uVar43 + uVar36 + uVar47;
        uVar26 = uVar28 + uVar26 + uVar64;
        uVar2 = uVar67 ^ uVar2;
        uVar3 = uVar59 ^ uVar3;
        uVar4 = uVar36 ^ uVar4;
        uVar47 = uVar2 >> 0x18 | uVar2 << 8;
        uVar42 = uVar26 ^ uVar42;
        uVar56 = uVar3 >> 0x18 | uVar3 << 8;
        uVar64 = uVar4 >> 0x18 | uVar4 << 8;
        uVar42 = uVar42 >> 0x18 | uVar42 << 8;
        uVar71 = uVar47 + uVar71;
        uVar45 = uVar56 + uVar45;
        uVar46 = uVar64 + uVar46;
        uVar5 = uVar71 ^ uVar5;
        uVar61 = uVar42 + uVar61;
        uVar44 = uVar45 ^ uVar44;
        uVar43 = uVar46 ^ uVar43;
        uVar28 = uVar61 ^ uVar28;
        uVar44 = uVar44 >> 0x19 | uVar44 << 7;
        uVar43 = uVar43 >> 0x19 | uVar43 << 7;
        uVar28 = uVar28 >> 0x19 | uVar28 << 7;
        uVar27 = uVar5 >> 0x19 | uVar5 << 7;
        uVar67 = uVar44 + uVar67;
        uVar59 = uVar43 + uVar59;
        uVar36 = uVar28 + uVar36;
        uVar26 = uVar26 + uVar27;
        uVar42 = uVar42 ^ uVar67;
        uVar47 = uVar59 ^ uVar47;
        uVar56 = uVar36 ^ uVar56;
        uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar64 = uVar26 ^ uVar64;
        uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
        uVar56 = uVar56 >> 0x10 | uVar56 << 0x10;
        uVar64 = uVar64 >> 0x10 | uVar64 << 0x10;
        uVar46 = uVar42 + uVar46;
        uVar61 = uVar47 + uVar61;
        uVar71 = uVar56 + uVar71;
        uVar44 = uVar46 ^ uVar44;
        uVar43 = uVar61 ^ uVar43;
        uVar28 = uVar71 ^ uVar28;
        uVar45 = uVar64 + uVar45;
        uVar2 = uVar44 >> 0x14 | uVar44 << 0xc;
        uVar3 = uVar43 >> 0x14 | uVar43 << 0xc;
        uVar27 = uVar45 ^ uVar27;
        uVar4 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
        uVar67 = uVar2 + uVar67;
        uVar59 = uVar3 + uVar59;
        uVar36 = uVar4 + uVar36;
        uVar26 = uVar27 + uVar26;
        uVar42 = uVar67 ^ uVar42;
        uVar47 = uVar59 ^ uVar47;
        uVar56 = uVar36 ^ uVar56;
        uVar42 = uVar42 >> 0x18 | uVar42 << 8;
        uVar64 = uVar26 ^ uVar64;
        uVar28 = uVar47 >> 0x18 | uVar47 << 8;
        uVar44 = uVar56 >> 0x18 | uVar56 << 8;
        uVar43 = uVar64 >> 0x18 | uVar64 << 8;
        uVar46 = uVar42 + uVar46;
        uVar61 = uVar28 + uVar61;
        uVar71 = uVar44 + uVar71;
        uVar2 = uVar46 ^ uVar2;
        uVar3 = uVar61 ^ uVar3;
        uVar45 = uVar43 + uVar45;
        uVar4 = uVar71 ^ uVar4;
        uVar47 = uVar3 >> 0x19 | uVar3 << 7;
        uVar27 = uVar45 ^ uVar27;
        uVar56 = uVar2 >> 0x19 | uVar2 << 7;
        uVar64 = uVar4 >> 0x19 | uVar4 << 7;
        uVar27 = uVar27 >> 0x19 | uVar27 << 7;
      } while (iVar19 != 0);
      auVar12._8_8_ = uStack_228;
      auVar12._0_8_ = local_230;
      iVar19 = uVar67 + 0x61707865;
      auVar11[4] = (char)iVar19;
      auVar11._0_4_ = iVar19;
      auVar11[5] = (char)((uint)iVar19 >> 8);
      auVar11[6] = (char)((uint)iVar19 >> 0x10);
      auVar11[7] = (char)((uint)iVar19 >> 0x18);
      auVar11._8_4_ = iVar19;
      auVar11._12_4_ = iVar19;
      auVar75 = NEON_ushl(auVar11,auVar12,4);
      local_cc = (ushort)(byte)((char)uVar59 + 0x6eU ^ 0xdf);
      local_d0 = CONCAT13(auVar75[4],CONCAT12(auVar75[0],(short)iVar19)) ^ 0xe8e131f2;
      if (((*local_280 & 1) != 0) &&
         (lVar48 = *local_2a0, (uint)*(byte *)(*(long *)(lVar48 + 0x10) + 1) <= (uVar17 & 0xff))) {
        if (*(char *)local_2a0[1] == '\x01') {
          lVar24 = local_2a0[3];
        }
        else {
          lVar24 = local_2a0[3];
          *(char *)local_2a0[1] = '\x01';
          puVar73 = *(uint **)(lVar48 + 0x90);
          puVar54 = *(uint **)(lVar48 + 0x98);
          if (puVar73 != puVar54) {
            puVar53 = (uint *)local_2a0[2];
            do {
              if (*puVar53 <= *puVar73) break;
                    /* try { // try from 005e0430 to 005e044b has its CatchHandler @ 005e2d44 */
              FUN_005fbbac(lVar48,puVar73,lVar24,1,1,0);
              puVar73 = puVar73 + 6;
            } while (puVar73 != puVar54);
          }
        }
        plVar66 = local_128;
        if ((*(ulong *)(lVar24 + (ulong)uVar52 * 8) & uVar65) != 0) goto LAB_005e0464;
        uVar72 = local_128[0x5e];
        if (uVar72 != 0) {
          uVar39 = uVar72 - 1;
          if ((uVar72 & uVar39) == 0) {
            uVar65 = (ulong)((uint)uVar72 - 1 & uVar17 & 0xff);
          }
          else {
            uVar65 = (ulong)(uVar17 & 0xff);
            if (uVar72 <= uVar68) {
              uVar52 = (uint)uVar72 & 0xff;
              uVar46 = 0;
              if ((uVar72 & 0xff) != 0) {
                uVar46 = (uVar17 & 0xff) / uVar52;
              }
              uVar65 = (ulong)((uVar17 & 0xff) - uVar46 * uVar52);
            }
          }
          plVar20 = *(long **)(local_128[0x5d] + uVar65 * 8);
          if ((plVar20 != (long *)0x0) && (plVar20 = (long *)*plVar20, plVar20 != (long *)0x0)) {
            if ((uVar72 & uVar39) == 0) {
              do {
                if (plVar20[1] == uVar68) {
                  if ((uint)*(byte *)(plVar20 + 2) == (uVar17 & 0xff)) goto LAB_005e0bb8;
                }
                else if ((plVar20[1] & uVar39) != uVar65) break;
                plVar20 = (long *)*plVar20;
              } while (plVar20 != (long *)0x0);
            }
            else {
              do {
                uVar39 = plVar20[1];
                if (uVar39 == uVar68) {
                  if ((uint)*(byte *)(plVar20 + 2) == (uVar17 & 0xff)) goto LAB_005e0bb8;
                }
                else {
                  if (uVar72 <= uVar39) {
                    uVar6 = 0;
                    if (uVar72 != 0) {
                      uVar6 = uVar39 / uVar72;
                    }
                    uVar39 = uVar39 - uVar6 * uVar72;
                  }
                  if (uVar39 != uVar65) break;
                }
                plVar20 = (long *)*plVar20;
              } while (plVar20 != (long *)0x0);
            }
          }
        }
        bVar15 = 0;
        goto LAB_005e0bc4;
      }
LAB_005e0464:
      puVar23 = (undefined8 *)*local_1f0;
      puVar73 = (uint *)local_1f0[1];
      if (((((ulong)*puVar73 < (ulong)((long)(puVar23[0x16] - puVar23[0x15]) >> 2)) &&
           (uVar17 = *(uint *)(puVar23[0x15] + (ulong)*puVar73 * 4), uVar17 != 0xffffffff)) &&
          (puVar23[0x12] != 0)) &&
         (((*(byte *)local_1f0[2] & 1) != 0 &&
          (puVar50 = (undefined4 *)(puVar23[0x12] + (ulong)uVar17 * 0x18), puVar50[2] == 0x18)))) {
                    /* try { // try from 005e04c8 to 005e050b has its CatchHandler @ 005e2e60 */
        uVar17 = FUN_005780d4(puVar50[3],*puVar50);
        ppuVar69 = (uint **)local_1f0[3];
        if ((uVar17 != *(uint *)ppuVar69) ||
           (puVar62 = (uint *)local_1f0[4], puVar50[1] != *puVar62)) goto LAB_005e0e3c;
        local_108 = (uint *)FUN_00860984(8);
        local_100 = local_108 + 2;
        *local_108 = uVar17;
        *(undefined1 *)(local_108 + 1) = 0;
        lVar48 = local_1f0[5];
        plVar66 = *(long **)(lVar48 + 8);
        puVar54 = (uint *)plVar66[3];
        puVar53 = (uint *)plVar66[4];
        if (puVar54 != puVar53) {
          do {
            puVar37 = puVar54 + 1;
            *(undefined1 *)(*plVar66 + (ulong)*puVar54) = 0;
            puVar54 = puVar37;
          } while (puVar37 != puVar53);
          puVar54 = (uint *)plVar66[3];
        }
        plVar66[4] = (long)puVar54;
        pbStack_b8 = local_10c;
        local_b0 = local_110;
        ppuStack_90 = &local_108;
        local_10c[0] = 0;
        local_110[0] = 0;
        local_f8 = local_100;
        local_c0 = puVar62;
        puStack_a8 = puVar73;
        local_a0 = ppuVar69;
        local_98 = puVar23;
        if (local_108 == local_100) {
          bVar15 = 1;
          if (local_108 != (uint *)0x0) goto LAB_005e07a4;
          local_100 = (uint *)&DAT_00000008;
        }
        else {
          do {
            puVar73 = local_100 + -2;
            uVar17 = local_100[-1];
            local_100 = puVar73;
            if (((ulong)((long)(puVar23[0x16] - puVar23[0x15]) >> 2) <= (ulong)*puVar73) ||
               (uVar52 = *(uint *)(puVar23[0x15] + (ulong)*puVar73 * 4), uVar52 == 0xffffffff))
            goto LAB_005e079c;
            uVar18 = 1;
            if ((uVar17 & 1) != 0) {
              uVar18 = 2;
            }
                    /* try { // try from 005e05c4 to 005e05df has its CatchHandler @ 005e2efc */
            uVar72 = FUN_005ecc74(*(undefined8 *)(lVar48 + 8),uVar52,uVar18);
            if ((uVar72 & 1) != 0) {
              uVar72 = FUN_00521fd4(*puVar23,1,*(undefined4 *)(puVar23 + 4));
              if ((uVar72 & 1) == 0) goto LAB_005e079c;
              puVar50 = (undefined4 *)(puVar23[0x12] + (ulong)uVar52 * 0x18);
              if ((uVar17 & 1) == 0) {
                    /* try { // try from 005e05f8 to 005e0607 has its CatchHandler @ 005e2d28 */
                uVar72 = FUN_005fb648(puVar23,puVar50,uVar40);
                if ((uVar72 & 1) != 0) goto LAB_005e079c;
                    /* try { // try from 005e060c to 005e061b has its CatchHandler @ 005e2d24 */
                uVar72 = FUN_005fbab8(puVar23,puVar50,uVar40);
                if ((uVar72 & 1) != 0) goto LAB_005e0620;
                uVar17 = FUN_005ecda0(puVar50,uVar40);
              }
              else {
LAB_005e0620:
                uVar17 = 1;
              }
              iVar19 = puVar50[2];
              if ((iVar19 - 0x3bU < 0x12) && ((1 << (ulong)(iVar19 - 0x3bU & 0x1f) & 0x20005U) != 0)
                 ) {
                uVar52 = 0;
                uVar46 = 1;
              }
              else if (iVar19 == 3) {
                uVar46 = 0;
                uVar52 = (uint)(*(char *)((long)puVar50 + 0xf) != '\0');
              }
              else {
                uVar46 = 0;
                uVar52 = 0;
              }
                    /* try { // try from 005e069c to 005e076f has its CatchHandler @ 005e2ef8 */
              uVar72 = FUN_007e21dc();
              uVar61 = (uint)(iVar19 - 0x17U < 0x2d) &
                       (uint)(0x100000000003 >> ((ulong)(iVar19 - 0x17U) & 0x3f));
              if (((uVar72 & 1) == 0) && (uVar72 = FUN_007e21fc(puVar50[2]), (uVar72 & 1) == 0)) {
                iVar19 = puVar50[2];
                if (2 < iVar19 - 0x38U) {
                  bVar55 = false;
                  if ((0x20 < iVar19 - 0x3cU) ||
                     ((1L << ((ulong)(iVar19 - 0x3cU) & 0x3f) & 0x12000e101U) == 0))
                  goto LAB_005e06c8;
                }
                if ((uVar61 | uVar46 | uVar52) == 1) goto LAB_005e0730;
LAB_005e0744:
                uVar18 = FUN_005780d4(puVar50[3],*puVar50);
                FUN_005edc30(&local_c0,uVar18,uVar17 & 1);
LAB_005e0760:
                uVar18 = puVar50[1];
              }
              else {
                iVar19 = puVar50[2];
                bVar55 = true;
LAB_005e06c8:
                if (iVar19 == 0x16) goto LAB_005e0770;
                if ((uVar61 == 0 && uVar46 == 0) && uVar52 == 0) {
                  if (bVar55) goto LAB_005e0744;
                  goto LAB_005e0760;
                }
LAB_005e0730:
                uVar18 = FUN_005780d4(puVar50[3],*puVar50);
              }
              FUN_005edc30(&local_c0,uVar18,uVar17 & 1);
            }
LAB_005e0770:
          } while ((local_108 != local_100) && ((local_110[0] & 1) == 0));
          if ((local_110[0] & 1) == 0) {
            bVar15 = local_10c[0] ^ 1;
          }
          else {
LAB_005e079c:
            bVar15 = 2;
          }
          if (local_108 != (uint *)0x0) {
LAB_005e07a4:
            local_100 = local_108;
            free(local_108);
          }
        }
        plVar66 = local_128;
        if (bVar15 != 0) {
          if (bVar15 == 1) goto LAB_005dff9c;
          goto LAB_005e0e3c;
        }
        uVar40 = local_128[0x5e];
        uVar72 = (ulong)*local_150;
        uVar17 = (uint)*local_150;
        if (uVar40 != 0) {
          uVar68 = uVar40 - 1;
          if ((uVar40 & uVar68) == 0) {
            uVar39 = (uint)uVar40 - 1 & uVar72;
            plVar20 = *(long **)(local_128[0x5d] + uVar39 * 8);
          }
          else {
            uVar39 = uVar72;
            if (uVar40 <= uVar72) {
              uVar52 = (uint)uVar40 & 0xff;
              uVar46 = 0;
              if ((uVar40 & 0xff) != 0) {
                uVar46 = uVar17 / uVar52;
              }
              uVar39 = (ulong)(uVar17 - uVar46 * uVar52);
            }
            plVar20 = *(long **)(local_128[0x5d] + uVar39 * 8);
          }
          if ((plVar20 != (long *)0x0) && (plVar20 = (long *)*plVar20, plVar20 != (long *)0x0)) {
            if ((uVar40 & uVar68) == 0) {
              do {
                if (plVar20[1] == uVar72) {
                  if (*(byte *)(plVar20 + 2) == uVar17) goto LAB_005e08e4;
                }
                else if ((plVar20[1] & uVar68) != uVar39) break;
                plVar20 = (long *)*plVar20;
              } while (plVar20 != (long *)0x0);
            }
            else {
              do {
                uVar68 = plVar20[1];
                if (uVar68 == uVar72) {
                  if (*(byte *)(plVar20 + 2) == uVar17) goto LAB_005e08e4;
                }
                else {
                  if (uVar40 <= uVar68) {
                    uVar65 = 0;
                    if (uVar40 != 0) {
                      uVar65 = uVar68 / uVar40;
                    }
                    uVar68 = uVar68 - uVar65 * uVar40;
                  }
                  if (uVar68 != uVar39) break;
                }
                plVar20 = (long *)*plVar20;
              } while (plVar20 != (long *)0x0);
            }
          }
        }
        bVar15 = 0;
        goto LAB_005e08f0;
      }
LAB_005e0e3c:
      bVar15 = *local_178;
      *(undefined1 *)((long)local_128 + 0x59c) = 1;
      goto LAB_005e28fc;
    }
    if (((bVar15 | bVar16) & 1) != 0) {
      *local_2a8 = (byte)uVar40;
      puVar50 = (undefined4 *)puVar23[1];
      puVar49 = (undefined4 *)puVar23[2];
      pbVar63[1] = uVar39 != 0;
      pbVar63[2] = bVar15 & 1;
      pbVar63[3] = bVar16 & 1;
      uVar18 = *(undefined4 *)pbVar63;
      if (puVar50 < puVar49) {
        puVar49 = puVar50 + 1;
        *puVar50 = uVar18;
      }
      else {
        pvVar57 = (void *)*puVar23;
        sVar60 = (long)puVar50 - (long)pvVar57;
        uVar40 = ((long)sVar60 >> 2) + 1;
        if (uVar40 >> 0x3e != 0) goto LAB_005e2b0c;
        uVar68 = (long)puVar49 - (long)pvVar57;
        uVar72 = (long)uVar68 >> 1;
        if (uVar72 <= uVar40) {
          uVar72 = uVar40;
        }
        if (0x7ffffffffffffffb < uVar68) {
          uVar72 = 0x3fffffffffffffff;
        }
        if (uVar72 >> 0x3e != 0) goto LAB_005e2af0;
                    /* try { // try from 005e0104 to 005e0107 has its CatchHandler @ 005e2d20 */
        lVar48 = FUN_00860984(uVar72 << 2);
        puVar50 = (undefined4 *)(lVar48 + sVar60);
        puVar49 = puVar50 + 1;
        *puVar50 = uVar18;
        memcpy(puVar50 + -((long)sVar60 >> 2),pvVar57,sVar60);
        *puVar23 = puVar50 + -((long)sVar60 >> 2);
        puVar23[2] = lVar48 + uVar72 * 4;
        if (pvVar57 != (void *)0x0) {
          free(pvVar57);
        }
      }
      puVar23[1] = puVar49;
    }
    goto LAB_005dff9c;
  }
LAB_005e0d7c:
  plVar66 = local_128;
  puVar73 = local_198;
  pbVar29 = local_280;
  puVar23 = local_298;
  puVar62 = *local_138;
  pbVar63 = (byte *)*local_248;
  if ((*local_280 & 1) != 0) {
    lVar48 = local_248[1];
    uVar40 = lVar48 - (long)pbVar63 >> 2;
    local_c0 = puVar62;
    if (0x80 < (long)uVar40) {
      uVar72 = uVar40;
      do {
        pvVar57 = (void *)FUN_0085b168(uVar72 << 2,&DAT_00177e0b);
        if (pvVar57 != (void *)0x0) {
          FUN_005f9a90(pbVar63,lVar48,&local_c0,uVar40,pvVar57,uVar72);
          free(pvVar57);
          goto LAB_005e0e80;
        }
        uVar72 = uVar72 >> 1;
      } while (uVar72 != 0);
    }
    FUN_005f9a90(pbVar63,lVar48,&local_c0,uVar40,0,0);
LAB_005e0e80:
    pbVar70 = local_1b0;
    puVar41 = local_298;
    bVar15 = *pbVar29;
    *local_298 = pbVar29;
    puVar41[1] = puVar62;
    pbVar58 = local_278;
    puVar41[2] = plVar66;
    plVar20 = local_2b0;
    puVar23 = local_2b8;
    if (bVar15 == 1) {
      *local_2b0 = (long)pbVar63;
      pbVar29 = (byte *)local_248[1];
      *puVar23 = pbVar29;
      if (pbVar63 != pbVar29) {
LAB_005e0f18:
        if (*(char *)*puVar41 != '\x01') goto LAB_005e0f00;
        plVar32 = (long *)(*(long *)*local_138 + (ulong)*pbVar63 * 0xe8);
        if ((int)plVar32[0x19] == -1) goto LAB_005e0f00;
        plVar66 = (long *)puVar41[1];
        local_150 = (byte *)puVar41[2];
        lVar48 = *plVar66;
        lVar24 = plVar66[1];
        local_148 = plVar32;
        if (lVar24 - lVar48 == 0) {
          plVar66 = (long *)0x0;
          plVar20 = (long *)0x0;
          if (lVar48 == lVar24) goto LAB_005e1850;
LAB_005e0fbc:
          plVar32 = plVar20;
          do {
            while (plVar66 <= plVar20) {
              sVar60 = (long)plVar20 - (long)plVar32;
              uVar40 = ((long)sVar60 >> 3) * -0x5555555555555555 + 1;
              if (0xaaaaaaaaaaaaaaa < uVar40) goto LAB_005e2a70;
              lVar30 = (long)plVar66 - (long)plVar32 >> 3;
              uVar72 = lVar30 * 0x5555555555555556;
              if (uVar72 <= uVar40) {
                uVar72 = uVar40;
              }
              if (0x555555555555554 < (ulong)(lVar30 * -0x5555555555555555)) {
                uVar72 = 0xaaaaaaaaaaaaaaa;
              }
              if (0xaaaaaaaaaaaaaaa < uVar72) goto LAB_005e2a8c;
                    /* try { // try from 005e1040 to 005e1043 has its CatchHandler @ 005e2f24 */
              lVar30 = FUN_00860984(uVar72 * 0x18);
              plVar66 = (long *)(lVar30 + uVar72 * 0x18);
              uVar40 = SUB168(SEXT816((long)sVar60) * SEXT816(-0x2aaaaaaaaaaaaaab),8);
              plVar74 = (long *)(lVar30 + sVar60);
              *plVar74 = lVar48;
              plVar74[1] = 0;
              plVar20 = plVar74 + 3;
              plVar21 = plVar74 + ((uVar40 >> 2) - ((long)uVar40 >> 0x3f)) * 3;
              *(undefined1 *)(plVar74 + 2) = 1;
              memcpy(plVar21,plVar32,sVar60);
              if (plVar32 != (long *)0x0) {
                free(plVar32);
              }
              lVar48 = lVar48 + 0xe8;
              plVar32 = plVar21;
              if (lVar48 == lVar24) goto LAB_005e10a8;
            }
            *plVar20 = lVar48;
            plVar20[1] = 0;
            *(undefined1 *)(plVar20 + 2) = 1;
            plVar20 = plVar20 + 3;
            lVar48 = lVar48 + 0xe8;
          } while (lVar48 != lVar24);
LAB_005e10a8:
          local_a0 = (uint **)CONCAT44(local_a0._4_4_,0x3f800000);
          pbStack_b8 = (byte *)0x0;
          local_c0 = (uint *)0x0;
          puStack_a8 = (uint *)0x0;
          local_b0 = (byte *)0x0;
          if (plVar32 == plVar20) {
            bVar55 = true;
            puVar62 = local_198;
            puVar54 = local_c0;
            pbVar63 = local_b0;
            pbVar70 = local_1b0;
            goto joined_r0x005e18b0;
          }
          local_1a8 = (byte *)((long)local_148 + 9);
LAB_005e10f0:
          plVar74 = plVar20 + -3;
          puVar73 = (uint *)*plVar74;
          if (puVar73 == (uint *)0x0) goto LAB_005e10e4;
          uVar40 = plVar20[-2];
          if (0x200 < uVar40) goto LAB_005e1890;
          bVar15 = *(byte *)(plVar20 + -1);
                    /* try { // try from 005e1114 to 005e111b has its CatchHandler @ 005e2ee0 */
          uVar72 = FUN_00521fd4(*(undefined8 *)local_150,1,*(undefined4 *)(local_150 + 0x20));
          if ((uVar72 & 1) == 0) goto LAB_005e1890;
          uVar17 = *(uint *)(local_148 + 0x19);
          pbVar70 = local_1b0;
          puVar62 = local_198;
          puVar54 = local_c0;
          pbVar63 = local_b0;
          if ((puVar73[0x32] == uVar17) &&
             ((char)puVar73[0x33] == *(char *)((long)local_148 + 0xcc))) {
            if ((bVar15 & 1) != 0) goto LAB_005e10e4;
            bVar55 = false;
            goto joined_r0x005e18b0;
          }
          uVar52 = *puVar73;
          if (uVar52 < 0x10) {
            uVar46 = 1 << (ulong)(uVar52 & 0x1f);
            if ((uVar46 & 0x8c00) == 0) {
              if ((uVar46 & 0x300) == 0) {
                if (uVar52 != 0xc) goto LAB_005e1238;
                if (*(uint **)(puVar73 + 0x1e) != (uint *)0x0) {
                    /* try { // try from 005e11f8 to 005e1207 has its CatchHandler @ 005e2cd0 */
                  local_108 = *(uint **)(puVar73 + 0x1e);
                  FUN_005f0018(&local_c0,&local_108,&local_108);
                  if ((extraout_x1 & 1) != 0) {
                    pbVar63 = (byte *)**(long **)(puVar73 + 0x1e);
                    local_168 = (byte *)(*(long **)(puVar73 + 0x1e))[1];
                    if (pbVar63 != local_168) {
                      puVar73 = (uint *)(uVar40 + 1);
                      plVar20 = plVar74;
                      local_190 = puVar73;
                      do {
                        lVar48 = *(long *)pbVar63;
                        if (lVar48 == 0) {
LAB_005e12a8:
                          lVar48 = *(long *)(pbVar63 + 0x10);
                        }
                        else {
                          if (plVar20 < plVar66) {
                            *plVar20 = lVar48;
                            plVar20[1] = (long)puVar73;
                            *(undefined1 *)(plVar20 + 2) = 0;
                            plVar20 = plVar20 + 3;
                            goto LAB_005e12a8;
                          }
                          sVar60 = (long)plVar20 - (long)plVar32;
                          uVar40 = ((long)sVar60 >> 3) * -0x5555555555555555 + 1;
                          if (0xaaaaaaaaaaaaaaa < uVar40) goto LAB_005e2b60;
                          lVar24 = (long)plVar66 - (long)plVar32 >> 3;
                          uVar72 = lVar24 * 0x5555555555555556;
                          if (uVar72 <= uVar40) {
                            uVar72 = uVar40;
                          }
                          if (0x555555555555554 < (ulong)(lVar24 * -0x5555555555555555)) {
                            uVar72 = 0xaaaaaaaaaaaaaaa;
                          }
                          if (0xaaaaaaaaaaaaaaa < uVar72) goto LAB_005e2b44;
                    /* try { // try from 005e130c to 005e130f has its CatchHandler @ 005e2d10 */
                          lVar24 = FUN_00860984(uVar72 * 0x18);
                          puVar73 = local_190;
                          plVar66 = (long *)(lVar24 + uVar72 * 0x18);
                          uVar40 = SUB168(SEXT816((long)sVar60) * SEXT816(-0x2aaaaaaaaaaaaaab),8);
                          plVar74 = (long *)(lVar24 + sVar60);
                          *(undefined1 *)(plVar74 + 2) = 0;
                          plVar20 = plVar74 + 3;
                          *plVar74 = lVar48;
                          plVar74[1] = (long)local_190;
                          memcpy(plVar74 + ((uVar40 >> 2) - ((long)uVar40 >> 0x3f)) * 3,plVar32,
                                 sVar60);
                          if (plVar32 != (long *)0x0) {
                            free(plVar32);
                          }
                          lVar48 = *(long *)(pbVar63 + 0x10);
                          plVar32 = plVar74 + ((uVar40 >> 2) - ((long)uVar40 >> 0x3f)) * 3;
                        }
                        if (lVar48 != 0) {
                          if (plVar20 < plVar66) {
                            *plVar20 = lVar48;
                            plVar20[1] = (long)puVar73;
                            *(undefined1 *)(plVar20 + 2) = 0;
                            plVar20 = plVar20 + 3;
                          }
                          else {
                            sVar60 = (long)plVar20 - (long)plVar32;
                            uVar40 = ((long)sVar60 >> 3) * -0x5555555555555555 + 1;
                            if (0xaaaaaaaaaaaaaaa < uVar40) goto LAB_005e2b98;
                            lVar24 = (long)plVar66 - (long)plVar32 >> 3;
                            uVar72 = lVar24 * 0x5555555555555556;
                            if (uVar72 <= uVar40) {
                              uVar72 = uVar40;
                            }
                            if (0x555555555555554 < (ulong)(lVar24 * -0x5555555555555555)) {
                              uVar72 = 0xaaaaaaaaaaaaaaa;
                            }
                            if (0xaaaaaaaaaaaaaaa < uVar72) goto LAB_005e2b7c;
                    /* try { // try from 005e13d4 to 005e13d7 has its CatchHandler @ 005e2d0c */
                            lVar24 = FUN_00860984(uVar72 * 0x18);
                            puVar73 = local_190;
                            plVar66 = (long *)(lVar24 + uVar72 * 0x18);
                            uVar40 = SUB168(SEXT816((long)sVar60) * SEXT816(-0x2aaaaaaaaaaaaaab),8);
                            plVar74 = (long *)(lVar24 + sVar60);
                            *(undefined1 *)(plVar74 + 2) = 0;
                            plVar20 = plVar74 + 3;
                            *plVar74 = lVar48;
                            plVar74[1] = (long)local_190;
                            memcpy(plVar74 + ((uVar40 >> 2) - ((long)uVar40 >> 0x3f)) * 3,plVar32,
                                   sVar60);
                            if (plVar32 != (long *)0x0) {
                              free(plVar32);
                            }
                            plVar32 = plVar74 + ((uVar40 >> 2) - ((long)uVar40 >> 0x3f)) * 3;
                          }
                        }
                        pbVar63 = pbVar63 + 0x28;
                      } while (pbVar63 != local_168);
                      goto LAB_005e1838;
                    }
                  }
                }
                goto LAB_005e1834;
              }
              lVar48 = *(long *)(puVar73 + 0x26);
              if (lVar48 != 0) {
                if (plVar74 < plVar66) {
                  plVar20[-3] = lVar48;
                  plVar20[-2] = uVar40 + 1;
                  *(byte *)(plVar20 + -1) = bVar15 & 1;
                  plVar21 = plVar32;
                }
                else {
                  sVar60 = (long)plVar74 - (long)plVar32;
                  uVar72 = ((long)sVar60 >> 3) * -0x5555555555555555 + 1;
                  if (0xaaaaaaaaaaaaaaa < uVar72) goto LAB_005e2bf4;
                  lVar24 = (long)plVar66 - (long)plVar32 >> 3;
                  uVar68 = lVar24 * 0x5555555555555556;
                  if (uVar68 <= uVar72) {
                    uVar68 = uVar72;
                  }
                  if (0x555555555555554 < (ulong)(lVar24 * -0x5555555555555555)) {
                    uVar68 = 0xaaaaaaaaaaaaaaa;
                  }
                  if (0xaaaaaaaaaaaaaaa < uVar68) goto LAB_005e2bd8;
                  local_168 = (byte *)((long)plVar66 - (long)plVar32);
                    /* try { // try from 005e15b0 to 005e15b3 has its CatchHandler @ 005e2ccc */
                  plVar21 = (long *)FUN_00860984(uVar68 * 0x18);
                  plVar66 = plVar21 + uVar68 * 3;
                  plVar74 = (long *)((long)plVar21 + sVar60);
                  *plVar74 = lVar48;
                  plVar74[1] = uVar40 + 1;
                  plVar20 = plVar74 + 3;
                  *(byte *)(plVar74 + 2) = bVar15 & 1;
                  memcpy(plVar21,plVar32,sVar60);
                  if (plVar32 != (long *)0x0) {
                    free(plVar32);
                  }
                }
                plVar32 = plVar21;
                plVar74 = plVar20;
              }
              lVar48 = *(long *)(puVar73 + 0x2a);
              if (lVar48 == 0) goto LAB_005e1834;
              if (plVar66 <= plVar74) {
                sVar60 = (long)plVar74 - (long)plVar32;
                uVar72 = ((long)sVar60 >> 3) * -0x5555555555555555 + 1;
                if (uVar72 < 0xaaaaaaaaaaaaaab) {
                  lVar24 = (long)plVar66 - (long)plVar32 >> 3;
                  uVar68 = lVar24 * 0x5555555555555556;
                  if (uVar68 <= uVar72) {
                    uVar68 = uVar72;
                  }
                  if (0x555555555555554 < (ulong)(lVar24 * -0x5555555555555555)) {
                    uVar68 = 0xaaaaaaaaaaaaaaa;
                  }
                  if (uVar68 < 0xaaaaaaaaaaaaaab) {
                    /* try { // try from 005e168c to 005e168f has its CatchHandler @ 005e2cc8 */
                    plVar21 = (long *)FUN_00860984(uVar68 * 0x18);
                    plVar66 = plVar21 + uVar68 * 3;
                    plVar20 = (long *)((long)plVar21 + sVar60);
                    *plVar20 = lVar48;
                    plVar20[1] = uVar40 + 1;
                    *(byte *)(plVar20 + 2) = bVar15 & 1;
                    memcpy(plVar21,plVar32,sVar60);
                    plVar74 = plVar32;
joined_r0x005e1818:
                    plVar32 = plVar21;
                    plVar20 = plVar20 + 3;
                    if (plVar74 != (long *)0x0) {
                      free(plVar74);
                    }
                    goto LAB_005e1838;
                  }
                  goto LAB_005e2c10;
                }
                goto LAB_005e2c2c;
              }
              *plVar74 = lVar48;
              plVar74[1] = uVar40 + 1;
              plVar20 = plVar74 + 3;
              *(byte *)(plVar74 + 2) = bVar15 & 1;
              goto LAB_005e1838;
            }
            if (*(char *)((long)puVar73 + 0xcd) != '\x01') {
              bVar15 = *(byte *)(local_148 + 1);
              sVar60 = (ulong)(bVar15 >> 1);
              if ((bVar15 & 1) != 0) {
                sVar60 = local_148[2];
              }
              if (sVar60 != 0) {
                uVar40 = (ulong)(byte)((byte)puVar73[2] >> 1);
                pvVar57 = (void *)((long)puVar73 + 9);
                if (((byte)puVar73[2] & 1) != 0) {
                  uVar40 = *(ulong *)(puVar73 + 4);
                  pvVar57 = *(void **)(puVar73 + 6);
                }
                pbVar63 = local_1a8;
                if ((bVar15 & 1) != 0) {
                  pbVar63 = (byte *)local_148[3];
                }
                if ((long)sVar60 <= (long)uVar40) {
                  bVar15 = *pbVar63;
                  pvVar51 = (void *)((long)pvVar57 + uVar40);
                  pvVar22 = pvVar57;
                  do {
                    pvVar22 = memchr(pvVar22,(uint)bVar15,(uVar40 - sVar60) + 1);
                    if (pvVar22 == (void *)0x0) break;
                    iVar19 = memcmp(pvVar22,pbVar63,sVar60);
                    if (iVar19 == 0) goto LAB_005e1820;
                    pvVar22 = (void *)((long)pvVar22 + 1);
                    uVar40 = (long)pvVar51 - (long)pvVar22;
                  } while ((long)sVar60 <= (long)uVar40);
                }
                goto LAB_005e1834;
              }
LAB_005e1900:
              bVar55 = false;
              goto joined_r0x005e18b0;
            }
            puVar33 = *(ulong **)(puVar73 + 0x34);
            puVar38 = *(ulong **)(puVar73 + 0x36);
            if (puVar33 != puVar38) {
              do {
                if (*puVar33 == (ulong)CONCAT41(uVar17,*(undefined1 *)((long)local_148 + 0xcc)))
                goto LAB_005e16d8;
                puVar33 = puVar33 + 1;
              } while (puVar33 != puVar38);
            }
          }
          else {
LAB_005e1238:
            if (uVar52 == 4) {
              if (((char)puVar73[0xf] != '\x01') || ((*(byte *)((long)puVar73 + 0x3d) & 1) == 0)) {
                if (*(char *)((long)puVar73 + 0xcd) == '\x01') {
                  puVar33 = *(ulong **)(puVar73 + 0x34);
                  puVar38 = *(ulong **)(puVar73 + 0x36);
                  if (puVar33 != puVar38) {
                    do {
                      if (*puVar33 ==
                          (ulong)CONCAT41(uVar17,*(undefined1 *)((long)local_148 + 0xcc)))
                      goto LAB_005e16d8;
                      puVar33 = puVar33 + 1;
                    } while (puVar33 != puVar38);
                  }
                }
                else {
                  bVar15 = *(byte *)(local_148 + 1);
                  sVar60 = (ulong)(bVar15 >> 1);
                  if ((bVar15 & 1) != 0) {
                    sVar60 = local_148[2];
                  }
                  if (sVar60 == 0) goto LAB_005e1900;
                  uVar40 = (ulong)(byte)((byte)puVar73[2] >> 1);
                  pvVar57 = (void *)((long)puVar73 + 9);
                  if (((byte)puVar73[2] & 1) != 0) {
                    uVar40 = *(ulong *)(puVar73 + 4);
                    pvVar57 = *(void **)(puVar73 + 6);
                  }
                  pbVar63 = local_1a8;
                  if ((bVar15 & 1) != 0) {
                    pbVar63 = (byte *)local_148[3];
                  }
                  if ((long)sVar60 <= (long)uVar40) {
                    bVar15 = *pbVar63;
                    pvVar51 = (void *)((long)pvVar57 + uVar40);
                    pvVar22 = pvVar57;
                    do {
                      pvVar22 = memchr(pvVar22,(uint)bVar15,(uVar40 - sVar60) + 1);
                      if (pvVar22 == (void *)0x0) break;
                      iVar19 = memcmp(pvVar22,pbVar63,sVar60);
                      if (iVar19 == 0) goto LAB_005e1820;
                      pvVar22 = (void *)((long)pvVar22 + 1);
                      uVar40 = (long)pvVar51 - (long)pvVar22;
                    } while ((long)sVar60 <= (long)uVar40);
                  }
                }
              }
            }
            else if (uVar52 == 7) {
              lVar48 = *(long *)(puVar73 + 0x26);
              if (lVar48 == 0) goto LAB_005e1834;
              if (plVar74 < plVar66) {
                plVar20[-3] = lVar48;
                plVar20[-2] = uVar40 + 1;
                *(byte *)(plVar20 + -1) = bVar15 & 1;
                goto LAB_005e1838;
              }
              sVar60 = (long)plVar74 - (long)plVar32;
              uVar72 = ((long)sVar60 >> 3) * -0x5555555555555555 + 1;
              if (uVar72 < 0xaaaaaaaaaaaaaab) {
                lVar24 = (long)plVar66 - (long)plVar32 >> 3;
                uVar68 = lVar24 * 0x5555555555555556;
                if (uVar68 <= uVar72) {
                  uVar68 = uVar72;
                }
                if (0x555555555555554 < (ulong)(lVar24 * -0x5555555555555555)) {
                  uVar68 = 0xaaaaaaaaaaaaaaa;
                }
                if (uVar68 < 0xaaaaaaaaaaaaaab) {
                    /* try { // try from 005e17ec to 005e17ef has its CatchHandler @ 005e2ca8 */
                  plVar21 = (long *)FUN_00860984(uVar68 * 0x18);
                  plVar66 = plVar21 + uVar68 * 3;
                  plVar20 = (long *)((long)plVar21 + sVar60);
                  *plVar20 = lVar48;
                  plVar20[1] = uVar40 + 1;
                  *(byte *)(plVar20 + 2) = bVar15 & 1;
                  memcpy(plVar21,plVar32,sVar60);
                  plVar74 = plVar32;
                  goto joined_r0x005e1818;
                }
                goto LAB_005e2c6c;
              }
              goto LAB_005e2c88;
            }
          }
          goto LAB_005e1834;
        }
        lVar30 = lVar24 - lVar48 >> 3;
        if ((ulong)(lVar30 * 0x34f72c234f72c235) < 0xaaaaaaaaaaaaaab) {
                    /* try { // try from 005e0f94 to 005e0f97 has its CatchHandler @ 005e2d18 */
          plVar20 = (long *)FUN_00860984(lVar30 * -0x8d3dcb08d3dcb08);
          lVar48 = *plVar66;
          lVar24 = plVar66[1];
          plVar66 = plVar20 + lVar30 * -0x11a7b9611a7b961;
          if (lVar48 != lVar24) goto LAB_005e0fbc;
LAB_005e1850:
          local_a0 = (uint **)CONCAT44(local_a0._4_4_,0x3f800000);
          bVar55 = true;
          pbStack_b8 = (byte *)0x0;
          local_c0 = (uint *)0x0;
          puStack_a8 = (uint *)0x0;
          local_b0 = (byte *)0x0;
          puVar62 = local_198;
          puVar54 = local_c0;
          pbVar63 = local_b0;
          plVar32 = plVar20;
          goto joined_r0x005e18b0;
        }
        goto LAB_005e2b28;
      }
    }
    goto LAB_005e1930;
  }
  *local_298 = local_280;
  puVar23[1] = puVar62;
  puVar23[2] = plVar66;
  pbVar58 = local_278;
  pbVar70 = local_1b0;
  puVar73 = local_198;
LAB_005e1938:
  puVar41 = local_170;
  *local_170 = pbVar29;
  puVar41[1] = plVar66;
  puVar23 = local_248;
  puVar41[2] = puVar62;
  puVar41 = local_160;
  pbVar29 = (byte *)puVar23[1];
  *local_158 = (long)pbVar63;
  *puVar41 = pbVar29;
  if (pbVar63 != pbVar29) {
    local_150 = (byte *)(plVar66 + 0x5d);
    local_148 = plVar66 + 0x62;
    local_168 = (byte *)((long)local_1d8 + 1);
    local_190 = (uint *)(pbVar58 + 1);
LAB_005e19cc:
    bVar15 = *pbVar63;
    lVar48 = *(long *)puVar62;
    *(byte *)local_130 = bVar15;
                    /* try { // try from 005e19e4 to 005e19eb has its CatchHandler @ 005e2f28 */
    FUN_005dad10(puVar73,lVar48 + (ulong)bVar15 * 0xe8);
    if ((pbVar63[1] != 1) || (((pbVar63[2] & 1) == 0 && (pbVar63[3] != 1)))) goto LAB_005e19a4;
    uVar40 = (plVar66[0x34] - plVar66[0x33] >> 3) * -0x71c71c71c71c71c7;
    uVar52 = *local_130;
    uVar17 = *local_180;
    if (uVar40 < 2) {
      uVar40 = 1;
    }
                    /* try { // try from 005e1a50 to 005e1a53 has its CatchHandler @ 005e2f1c */
    uVar40 = FUN_00521fd4(*plVar66,uVar40,(int)plVar66[4]);
    pbVar63 = local_1a0;
    puVar38 = local_1b8;
    puVar33 = local_1c0;
    if ((uVar40 & 1) == 0) {
LAB_005e1af4:
      uVar40 = 0;
      uVar72 = 0;
    }
    else {
      lVar48 = plVar66[0x34] - plVar66[0x33];
      if (lVar48 == 0) goto LAB_005e1af4;
      uVar68 = 0;
      uVar39 = 0;
      uVar40 = 0;
      uVar72 = 0;
      pbVar29 = (byte *)(plVar66[0x33] + 0x20);
      do {
        if ((((*pbVar29 == (byte)uVar52) && (*(uint *)(pbVar29 + -8) <= uVar17)) &&
            (uVar17 < *(uint *)(pbVar29 + -4))) && (pbVar29[0x21] == 1)) {
          uVar39 = uVar68 >> 8;
          uVar72 = uVar68 & 0xff;
          uVar40 = 1;
        }
        uVar68 = uVar68 + 1;
        pbVar29 = pbVar29 + 0x48;
      } while ((lVar48 >> 3) * -0x71c71c71c71c71c7 != uVar68);
      uVar72 = uVar72 | uVar39 << 8;
    }
    *(char *)(local_1b8 + 1) = (char)uVar40;
    *local_1b8 = uVar72;
    *local_1c0 = uVar72;
    puVar33[1] = uVar40;
    if ((int)uVar40 != 1) {
      uVar40 = plVar66[0x5e];
      uVar72 = (ulong)(byte)*local_130;
      uVar17 = (uint)(byte)*local_130;
      if (uVar40 != 0) {
        uVar68 = uVar40 - 1;
        if ((uVar40 & uVar68) == 0) {
          uVar39 = (uint)uVar40 - 1 & uVar72;
          plVar20 = *(long **)(*(long *)local_150 + uVar39 * 8);
        }
        else {
          uVar39 = uVar72;
          if (uVar40 <= uVar72) {
            uVar52 = (uint)uVar40 & 0xff;
            uVar46 = 0;
            if ((uVar40 & 0xff) != 0) {
              uVar46 = uVar17 / uVar52;
            }
            uVar39 = (ulong)(uVar17 - uVar46 * uVar52);
          }
          plVar20 = *(long **)(*(long *)local_150 + uVar39 * 8);
        }
        if ((plVar20 != (long *)0x0) && (plVar20 = (long *)*plVar20, plVar20 != (long *)0x0)) {
          if ((uVar40 & uVar68) == 0) {
            do {
              if (plVar20[1] == uVar72) {
                if (*(byte *)(plVar20 + 2) == uVar17) goto LAB_005e2168;
              }
              else if ((plVar20[1] & uVar68) != uVar39) break;
              plVar20 = (long *)*plVar20;
            } while (plVar20 != (long *)0x0);
          }
          else {
            do {
              uVar68 = plVar20[1];
              if (uVar68 == uVar72) {
                if (*(byte *)(plVar20 + 2) == uVar17) goto LAB_005e2168;
              }
              else {
                if (uVar40 <= uVar68) {
                  uVar65 = 0;
                  if (uVar40 != 0) {
                    uVar65 = uVar68 / uVar40;
                  }
                  uVar68 = uVar68 - uVar65 * uVar40;
                }
                if (uVar68 != uVar39) break;
              }
              plVar20 = (long *)*plVar20;
            } while (plVar20 != (long *)0x0);
          }
        }
      }
      uVar40 = plVar66[99];
      *local_1e8 = 0;
      puVar73 = local_140;
      goto joined_r0x005e217c;
    }
    lVar48 = plVar66[0x33] + *puVar38 * 0x48;
    bVar15 = *(byte *)(lVar48 + 0x41);
    *local_1d0 = lVar48;
    if ((bVar15 & 1) == 0) {
      pbVar63 = *local_1f8;
      uVar36 = 0;
      uVar44 = 0x49;
      uStack_da = 0;
      uVar28 = 0x4c71f894;
      uVar26 = 0x8d295615;
      iVar19 = 10;
      uVar45 = 0x61707865;
      uVar71 = 0x3320646e;
      uVar67 = 0x79622d32;
      uVar59 = 0x6b206574;
      uVar56 = local_1fc;
      uVar61 = local_210;
      uVar46 = local_20c;
      uVar43 = local_204;
      uVar47 = local_208;
      uVar42 = local_200;
      uVar17 = local_214;
      uVar52 = local_218;
      do {
        uVar36 = uVar36 ^ uVar45 + uVar56;
        uVar26 = uVar26 ^ uVar71 + uVar42;
        uVar28 = uVar28 ^ uVar67 + uVar43;
        uVar64 = uVar36 >> 0x10 | uVar36 << 0x10;
        uVar44 = uVar44 ^ uVar59 + uVar47;
        uVar27 = uVar26 >> 0x10 | uVar26 << 0x10;
        uVar2 = uVar28 >> 0x10 | uVar28 << 0x10;
        uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
        uVar46 = uVar64 + uVar46;
        iVar19 = iVar19 + -1;
        uVar61 = uVar27 + uVar61;
        uVar17 = uVar2 + uVar17;
        uVar36 = uVar46 ^ uVar56;
        uVar52 = uVar44 + uVar52;
        uVar26 = uVar61 ^ uVar42;
        uVar28 = uVar17 ^ uVar43;
        uVar3 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar36 = uVar52 ^ uVar47;
        uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar45 = uVar3 + uVar45 + uVar56;
        uVar71 = uVar26 + uVar71 + uVar42;
        uVar67 = uVar28 + uVar67 + uVar43;
        uVar59 = uVar36 + uVar59 + uVar47;
        uVar64 = uVar45 ^ uVar64;
        uVar27 = uVar71 ^ uVar27;
        uVar2 = uVar67 ^ uVar2;
        uVar44 = uVar59 ^ uVar44;
        uVar43 = uVar64 >> 0x18 | uVar64 << 8;
        uVar42 = uVar27 >> 0x18 | uVar27 << 8;
        uVar47 = uVar2 >> 0x18 | uVar2 << 8;
        uVar44 = uVar44 >> 0x18 | uVar44 << 8;
        uVar46 = uVar43 + uVar46;
        uVar61 = uVar42 + uVar61;
        uVar17 = uVar47 + uVar17;
        uVar52 = uVar44 + uVar52;
        uVar3 = uVar46 ^ uVar3;
        uVar26 = uVar61 ^ uVar26;
        uVar28 = uVar17 ^ uVar28;
        uVar36 = uVar52 ^ uVar36;
        uVar26 = uVar26 >> 0x19 | uVar26 << 7;
        uVar28 = uVar28 >> 0x19 | uVar28 << 7;
        uVar36 = uVar36 >> 0x19 | uVar36 << 7;
        uVar56 = uVar3 >> 0x19 | uVar3 << 7;
        uVar45 = uVar26 + uVar45;
        uVar71 = uVar28 + uVar71;
        uVar67 = uVar36 + uVar67;
        uVar59 = uVar59 + uVar56;
        uVar44 = uVar44 ^ uVar45;
        uVar43 = uVar71 ^ uVar43;
        uVar42 = uVar67 ^ uVar42;
        uVar64 = uVar44 >> 0x10 | uVar44 << 0x10;
        uVar47 = uVar59 ^ uVar47;
        uVar44 = uVar43 >> 0x10 | uVar43 << 0x10;
        uVar43 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar42 = uVar47 >> 0x10 | uVar47 << 0x10;
        uVar17 = uVar64 + uVar17;
        uVar52 = uVar44 + uVar52;
        uVar46 = uVar43 + uVar46;
        uVar26 = uVar17 ^ uVar26;
        uVar28 = uVar52 ^ uVar28;
        uVar36 = uVar46 ^ uVar36;
        uVar61 = uVar42 + uVar61;
        uVar47 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar56 = uVar61 ^ uVar56;
        uVar27 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar2 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
        uVar71 = uVar47 + uVar71;
        uVar45 = uVar27 + uVar45;
        uVar67 = uVar2 + uVar67;
        uVar44 = uVar71 ^ uVar44;
        uVar59 = uVar56 + uVar59;
        uVar64 = uVar45 ^ uVar64;
        uVar43 = uVar67 ^ uVar43;
        uVar42 = uVar59 ^ uVar42;
        uVar36 = uVar44 >> 0x18 | uVar44 << 8;
        uVar44 = uVar64 >> 0x18 | uVar64 << 8;
        uVar26 = uVar43 >> 0x18 | uVar43 << 8;
        uVar28 = uVar42 >> 0x18 | uVar42 << 8;
        uVar52 = uVar36 + uVar52;
        uVar17 = uVar44 + uVar17;
        uVar46 = uVar26 + uVar46;
        uVar47 = uVar52 ^ uVar47;
        uVar61 = uVar28 + uVar61;
        uVar27 = uVar17 ^ uVar27;
        uVar2 = uVar46 ^ uVar2;
        uVar43 = uVar47 >> 0x19 | uVar47 << 7;
        uVar56 = uVar61 ^ uVar56;
        uVar42 = uVar27 >> 0x19 | uVar27 << 7;
        uVar47 = uVar2 >> 0x19 | uVar2 << 7;
        uVar56 = uVar56 >> 0x19 | uVar56 << 7;
      } while (iVar19 != 0);
      auVar13._8_8_ = uStack_228;
      auVar13._0_8_ = local_230;
      iVar19 = uVar45 + 0x61707865;
      auVar10[4] = (char)iVar19;
      auVar10._0_4_ = iVar19;
      auVar10[5] = (char)((uint)iVar19 >> 8);
      auVar10[6] = (char)((uint)iVar19 >> 0x10);
      auVar10[7] = (char)((uint)iVar19 >> 0x18);
      auVar10._8_4_ = iVar19;
      auVar10._12_4_ = iVar19;
      auVar75 = NEON_ushl(auVar10,auVar13,4);
      local_dc = (byte)(uVar71 + 0x646e) ^ 0x8a;
      local_db = (byte)(uVar71 + 0x646e >> 8) ^ 0x70;
      local_e0 = CONCAT13(auVar75[4],CONCAT12(auVar75[0],(short)iVar19)) ^ 0x4caefe97;
      __n = strlen((char *)&local_e0);
      puVar33 = local_1d8;
      bVar15 = *(byte *)(lVar48 + 0x28);
      sVar60 = (ulong)(bVar15 >> 1);
      if ((bVar15 & 1) != 0) {
        sVar60 = *(size_t *)(lVar48 + 0x30);
      }
      uVar40 = sVar60 + __n;
      if (0xfffffffffffffff7 < uVar40) goto LAB_005e2acc;
      if (uVar40 < 0x17) {
        *local_1d8 = 0;
        puVar33[1] = 0;
        puVar33[2] = 0;
        *(byte *)puVar33 = (byte)((int)uVar40 << 1);
        pbVar29 = local_168;
        plVar66 = local_128;
      }
      else {
        uVar72 = 0x19;
        if ((uVar40 | 7) != 0x17) {
          uVar72 = (uVar40 | 7) + 1;
        }
                    /* try { // try from 005e2040 to 005e2047 has its CatchHandler @ 005e2d1c */
        pbVar29 = (byte *)FUN_00860984(uVar72);
        puVar33 = local_1d8;
        *local_1d8 = uVar72 | 1;
        puVar33[1] = uVar40;
        puVar33[2] = (ulong)pbVar29;
        plVar66 = local_128;
      }
      local_128 = plVar66;
      if (__n != 0) {
        memcpy(pbVar29,&local_e0,__n);
      }
      if (sVar60 != 0) {
        pvVar57 = (void *)(lVar48 + 0x29);
        if ((bVar15 & 1) != 0) {
          pvVar57 = *(void **)(lVar48 + 0x38);
        }
        memmove(pbVar29 + __n,pvVar57,sVar60);
      }
      puVar73 = local_198;
      (pbVar29 + __n)[sVar60] = 0;
                    /* try { // try from 005e1e78 to 005e1e97 has its CatchHandler @ 005e2e44 */
      puVar23 = (undefined8 *)FUN_0081c200(local_1d8,&DAT_00151c98,3);
      pbVar29 = local_278;
      uVar34 = puVar23[1];
      uVar25 = *puVar23;
      *(undefined8 *)(pbVar70 + 0x10) = puVar23[2];
      *(undefined8 *)(pbVar70 + 8) = uVar34;
      *(undefined8 *)pbVar70 = uVar25;
      puVar23[1] = 0;
      puVar23[2] = 0;
      *puVar23 = 0;
                    /* try { // try from 005e1eb4 to 005e1ecb has its CatchHandler @ 005e2e04 */
      FUN_0060a64c(local_278,plVar66,puVar73,*(undefined4 *)(pbVar63 + 0x1c));
      puVar62 = local_190;
      uVar40 = (ulong)(*pbVar29 >> 1);
      if ((*pbVar29 & 1) != 0) {
        puVar62 = *(uint **)(pbVar29 + 0x10);
        uVar40 = *(ulong *)(pbVar29 + 8);
      }
                    /* try { // try from 005e1ef0 to 005e1ef7 has its CatchHandler @ 005e2dc4 */
      puVar23 = (undefined8 *)FUN_0081c200(pbVar70,puVar62,uVar40);
      pbVar58 = local_2c0;
      uVar34 = puVar23[1];
      uVar25 = *puVar23;
      *(undefined8 *)(local_2c0 + 0x10) = puVar23[2];
      *(undefined8 *)(pbVar58 + 8) = uVar34;
      *(undefined8 *)pbVar58 = uVar25;
      puVar23[1] = 0;
      puVar23[2] = 0;
      *puVar23 = 0;
                    /* try { // try from 005e1f18 to 005e1f23 has its CatchHandler @ 005e2d58 */
      FUN_005dafcc(pbVar63,pbVar58);
      pbVar63 = local_1a0;
      if ((*pbVar58 & 1) == 0) {
        if ((*pbVar29 & 1) == 0) goto LAB_005e1f3c;
LAB_005e2094:
        free(*(void **)(pbVar29 + 0x10));
        if ((*pbVar70 & 1) != 0) goto LAB_005e20ac;
LAB_005e1f44:
        bVar15 = (byte)*local_1d8;
      }
      else {
        free(*(void **)(pbVar58 + 0x10));
        if ((*pbVar29 & 1) != 0) goto LAB_005e2094;
LAB_005e1f3c:
        if ((*pbVar70 & 1) == 0) goto LAB_005e1f44;
LAB_005e20ac:
        free(*(void **)(pbVar70 + 0x10));
        bVar15 = (byte)*local_1d8;
      }
      if ((bVar15 & 1) != 0) {
        free((void *)local_1d8[2]);
      }
      *(undefined1 *)(lVar48 + 0x41) = 1;
    }
    local_c0 = local_130;
                    /* try { // try from 005e1f7c to 005e202b has its CatchHandler @ 005e2f30 */
    lVar24 = FUN_005f9734(plVar66 + 0x4e,local_130,&DAT_0015a82d,&local_c0,&local_108);
    pbVar29 = (byte *)(lVar24 + 0x18);
    pbVar58 = (byte *)(lVar48 + 0x28);
    if (pbVar29 != pbVar58) {
      bVar15 = *pbVar58;
      if ((*pbVar29 & 1) == 0) {
        if ((bVar15 & 1) == 0) {
          uVar34 = *(undefined8 *)(lVar48 + 0x30);
          uVar25 = *(undefined8 *)pbVar58;
          *(undefined8 *)(lVar24 + 0x28) = *(undefined8 *)(lVar48 + 0x38);
          *(undefined8 *)(lVar24 + 0x20) = uVar34;
          *(undefined8 *)pbVar29 = uVar25;
        }
        else {
                    /* try { // try from 005e2408 to 005e2477 has its CatchHandler @ 005e2f30 */
          FUN_0026a954(pbVar29,*(undefined8 *)(lVar48 + 0x38),*(undefined8 *)(lVar48 + 0x30));
        }
      }
      else {
        uVar40 = (ulong)(bVar15 >> 1);
        lVar24 = lVar48 + 0x29;
        if ((bVar15 & 1) != 0) {
          uVar40 = *(ulong *)(lVar48 + 0x30);
          lVar24 = *(long *)(lVar48 + 0x38);
        }
        FUN_0026a9fc(pbVar29,lVar24,uVar40);
      }
    }
    FUN_005f8274(local_128 + 0x5d,local_130,local_130);
    FUN_005f8274(local_128 + 0x62,local_130,local_130);
    local_c0 = local_130;
    lVar48 = FUN_005f9420(local_128 + 0x67,local_130,&DAT_0015a82d,&local_c0,&local_108);
    uVar17 = *(uint *)(lVar48 + 0x14);
    uVar52 = *local_140;
    local_c0 = local_130;
    lVar48 = FUN_005f9420(local_128 + 0x67,local_130,&DAT_0015a82d,&local_c0,&local_108);
    pbVar29 = local_188;
    lVar24 = *local_1d0;
    if (uVar17 <= uVar52) {
      uVar17 = uVar52;
    }
    *(uint *)(lVar48 + 0x14) = uVar17;
    pbVar58 = (byte *)(lVar24 + 0x28);
    bVar15 = *pbVar58;
    if ((bVar15 & 1) == 0) {
      uVar25 = *(undefined8 *)pbVar58;
      uVar34 = *(undefined8 *)(lVar24 + 0x38);
      *(undefined8 *)(local_188 + 8) = *(undefined8 *)(lVar24 + 0x30);
      *(undefined8 *)pbVar29 = uVar25;
      *(undefined8 *)(pbVar29 + 0x10) = uVar34;
      if ((bVar15 & 1) == 0) goto LAB_005e24b8;
LAB_005e24e4:
                    /* try { // try from 005e24e8 to 005e24ef has its CatchHandler @ 005e2d48 */
      FUN_0024a7cc(pbVar63,*(undefined8 *)(lVar24 + 0x38),*(undefined8 *)(lVar24 + 0x30));
    }
    else {
                    /* try { // try from 005e24d0 to 005e24db has its CatchHandler @ 005e2d50 */
      FUN_0024a7cc(local_188,*(undefined8 *)(lVar24 + 0x38),*(undefined8 *)(lVar24 + 0x30));
      if ((*pbVar58 & 1) != 0) goto LAB_005e24e4;
LAB_005e24b8:
      uVar25 = *(undefined8 *)pbVar58;
      uVar34 = *(undefined8 *)(lVar24 + 0x38);
      *(undefined8 *)(pbVar63 + 8) = *(undefined8 *)(lVar24 + 0x30);
      *(undefined8 *)pbVar63 = uVar25;
      *(undefined8 *)(pbVar63 + 0x10) = uVar34;
    }
    puVar50 = local_270;
    uVar35 = *(undefined8 *)(pbVar63 + 0x10);
    local_270[0xe] = 100;
    *(undefined1 *)(puVar50 + 0xf) = 1;
    puVar50[0x30] = 0xffffffff;
    puVar50[0x32] = 0xffffffff;
    *(undefined2 *)(puVar50 + 0x33) = 0xff;
    pbVar29 = local_188;
    *(undefined8 *)(puVar50 + 0x12) = 0;
    *(undefined8 *)(puVar50 + 0x10) = 0;
    *(undefined8 *)(puVar50 + 0x16) = 0;
    *(undefined8 *)(puVar50 + 0x14) = 0;
    *(undefined8 *)(puVar50 + 0x1a) = 0;
    *(undefined8 *)(puVar50 + 0x18) = 0;
    *(undefined8 *)(puVar50 + 0x20) = 0;
    *(undefined8 *)(puVar50 + 0x1e) = 0;
    *(undefined8 *)(puVar50 + 0x24) = 0;
    *(undefined8 *)(puVar50 + 0x22) = 0;
    *(undefined8 *)(puVar50 + 0x28) = 0;
    *(undefined8 *)(puVar50 + 0x26) = 0;
    *(undefined8 *)(puVar50 + 0x2c) = 0;
    *(undefined8 *)(puVar50 + 0x2a) = 0;
    uVar34 = *(undefined8 *)(pbVar29 + 8);
    uVar25 = *(undefined8 *)pbVar29;
    *puVar50 = 5;
    uVar31 = *(undefined8 *)(pbVar29 + 0x10);
    *(undefined8 *)(puVar50 + 4) = uVar34;
    *(undefined8 *)(puVar50 + 2) = uVar25;
    uVar34 = *(undefined8 *)(pbVar63 + 8);
    uVar25 = *(undefined8 *)pbVar63;
    *(undefined8 *)(puVar50 + 6) = uVar31;
    *(undefined8 *)(puVar50 + 8) = 0;
    *(undefined8 *)(puVar50 + 0x18) = uVar34;
    *(undefined8 *)(puVar50 + 0x16) = uVar25;
    *(undefined8 *)(puVar50 + 0x1a) = uVar35;
    *(undefined2 *)(puVar50 + 0x1c) = 0;
    *(undefined8 *)(puVar50 + 0x2e) = 0xffffffff;
    *(undefined2 *)(puVar50 + 0x31) = 0;
    uVar40 = (ulong)(*(byte *)(puVar50 + 0x16) >> 1);
    if ((*(byte *)(puVar50 + 0x16) & 1) != 0) {
      uVar40 = *(ulong *)(puVar50 + 0x18);
    }
    *(undefined8 *)(puVar50 + 0x36) = 0;
    *(undefined8 *)(puVar50 + 0x38) = 0;
    *(undefined8 *)(puVar50 + 0x34) = 0;
    *(undefined8 *)(puVar50 + 10) = 0;
    *(undefined8 *)(puVar50 + 0xc) = 0;
    pbVar29[0] = 0;
    pbVar29[1] = 0;
    pbVar63[0] = 0;
    pbVar63[1] = 0;
    *(undefined1 *)((long)puVar50 + 0x3d) = 0;
    if (uVar40 != 0) {
                    /* try { // try from 005e25a4 to 005e25af has its CatchHandler @ 005e2e68 */
      uVar25 = FUN_002edbfc(puVar50 + 0x10,puVar50 + 0x16);
      *(undefined8 *)(puVar50 + 0x12) = uVar25;
    }
    puVar62 = *local_138;
    FUN_005db5b4(*(long *)puVar62 + (ulong)(byte)*local_130 * 0xe8,puVar50);
    FUN_00526810(puVar50);
    if ((*pbVar63 & 1) != 0) {
      free(*(void **)(pbVar63 + 0x10));
    }
    if ((*local_188 & 1) != 0) {
      free(*(void **)(local_188 + 0x10));
    }
    cVar1 = *(char *)*local_170;
    *local_178 = 1;
    if ((cVar1 != '\x01') || (puVar73[0x32] == 0xffffffff)) goto LAB_005e19a4;
    lVar48 = *(long *)puVar62;
    uVar17 = *local_130;
    puVar54 = (uint *)local_170[1];
    local_108 = (uint *)CONCAT71(local_108._1_7_,1);
                    /* try { // try from 005e2670 to 005e2677 has its CatchHandler @ 005e2f30 */
    local_a0 = (uint **)FUN_00860984(0x30);
    local_a0[2] = puVar54;
    local_a0[3] = puVar73;
    *local_a0 = (uint *)&DAT_0086f9f0;
    local_a0[1] = (uint *)&local_108;
    local_a0[4] = (uint *)(lVar48 + (ulong)(byte)uVar17 * 0xe8);
    local_a0[5] = (uint *)&local_c0;
    lVar48 = *(long *)local_170[2];
    lVar24 = ((long *)local_170[2])[1];
    if (lVar48 == lVar24) goto LAB_005e28bc;
    do {
      if (local_a0 == (uint **)0x0) goto LAB_005e2a54;
                    /* try { // try from 005e26c4 to 005e26cb has its CatchHandler @ 005e2f54 */
      (**(code **)(*local_a0 + 0xc))(local_a0,lVar48);
      puVar54 = local_108;
      lVar48 = lVar48 + 0xe8;
    } while (lVar48 != lVar24);
    if (local_a0 == &local_c0) {
      (**(code **)(*local_a0 + 8))();
    }
    else if (local_a0 != (uint **)0x0) {
      (**(code **)(*local_a0 + 10))();
    }
    if (((ulong)puVar54 & 1) != 0) goto LAB_005e19a4;
    bVar15 = 1;
    goto LAB_005e2a2c;
  }
LAB_005e28f0:
  bVar15 = *local_178;
LAB_005e28fc:
  puVar23 = local_260;
  if ((void *)*local_248 != (void *)0x0) {
    free((void *)*local_248);
  }
  plVar66 = (long *)local_258[1];
  if (plVar66 != (long *)0x0) {
    puVar73 = (uint *)plVar66[3];
    puVar62 = (uint *)plVar66[4];
    if (puVar73 != puVar62) {
      do {
        puVar54 = puVar73 + 1;
        *(undefined1 *)(*plVar66 + (ulong)*puVar73) = 0;
        puVar73 = puVar54;
      } while (puVar54 != puVar62);
      puVar73 = (uint *)plVar66[3];
    }
    plVar66[4] = (long)puVar73;
  }
  lVar48 = *local_258;
  if (lVar48 != 0) {
    *(long *)(lVar48 + 0x610) = *(long *)(lVar48 + 0x610) + -1;
  }
  plVar66 = (long *)local_240[1];
  if (plVar66 != (long *)0x0) {
    puVar73 = (uint *)plVar66[3];
    puVar62 = (uint *)plVar66[4];
    if (puVar73 != puVar62) {
      do {
        puVar54 = puVar73 + 1;
        *(undefined1 *)(*plVar66 + (ulong)*puVar73) = 0;
        puVar73 = puVar54;
      } while (puVar54 != puVar62);
      puVar73 = (uint *)plVar66[3];
    }
    plVar66[4] = (long)puVar73;
  }
  lVar48 = *local_240;
  if (lVar48 != 0) {
    *(long *)(lVar48 + 0x610) = *(long *)(lVar48 + 0x610) + -1;
  }
  pvVar57 = (void *)*puVar23;
  if (pvVar57 != (void *)0x0) {
    puVar23[1] = pvVar57;
    free(pvVar57);
  }
LAB_005e29e8:
  if (*(long *)(local_288 + 0x28) == local_88) {
    return bVar15 & 1;
  }
LAB_005e301c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_005e0bb8:
  bVar15 = 1;
LAB_005e0bc4:
  pbVar63 = *local_1f8;
  uVar17 = *local_140;
  *local_2e8 = bVar15;
  sVar60 = strlen((char *)&local_d0);
  if (0xfffffffffffffff7 < sVar60) goto LAB_005e2c48;
  if (sVar60 < 0x17) {
    pbVar29 = (byte *)((long)local_2e0 + 1);
    *(byte *)local_2e0 = (byte)((int)sVar60 << 1);
    if (sVar60 != 0) goto LAB_005e0c4c;
  }
  else {
    uVar72 = 0x19;
    if ((sVar60 | 7) != 0x17) {
      uVar72 = (sVar60 | 7) + 1;
    }
                    /* try { // try from 005e0c2c to 005e0c33 has its CatchHandler @ 005e2ca4 */
    pbVar29 = (byte *)FUN_00860984(uVar72);
    puVar33 = local_2e0;
    local_2e0[1] = sVar60;
    puVar33[2] = (ulong)pbVar29;
    *puVar33 = uVar72 | 1;
LAB_005e0c4c:
    memcpy(pbVar29,&local_d0,sVar60);
  }
  puVar33 = local_2e0;
  pbVar29[sVar60] = 0;
                    /* try { // try from 005e0c60 to 005e0c83 has its CatchHandler @ 005e2cb0 */
  FUN_005db858(plVar66,uVar40,puVar62,pbVar63,uVar17,local_2e0);
  if ((*puVar33 & 1) != 0) {
    free((void *)puVar33[2]);
  }
  *local_178 = (*local_178 | *local_2e8 ^ 0xff) & 1;
  goto LAB_005dff9c;
LAB_005e08e4:
  bVar15 = 1;
LAB_005e08f0:
  uVar40 = local_128[99];
  *local_2d0 = bVar15;
  if (uVar40 != 0) {
    uVar68 = uVar40 - 1;
    if ((uVar40 & uVar68) == 0) {
      uVar39 = (uint)uVar40 - 1 & uVar72;
      plVar20 = *(long **)(plVar66[0x62] + uVar39 * 8);
    }
    else {
      uVar39 = uVar72;
      if (uVar40 <= uVar72) {
        uVar52 = (uint)uVar40 & 0xff;
        uVar46 = 0;
        if ((uVar40 & 0xff) != 0) {
          uVar46 = uVar17 / uVar52;
        }
        uVar39 = (ulong)(uVar17 - uVar46 * uVar52);
      }
      plVar20 = *(long **)(plVar66[0x62] + uVar39 * 8);
    }
    if ((plVar20 != (long *)0x0) && (plVar20 = (long *)*plVar20, plVar20 != (long *)0x0)) {
      if ((uVar40 & uVar68) == 0) {
        do {
          if (plVar20[1] == uVar72) {
            if (*(byte *)(plVar20 + 2) == uVar17) goto LAB_005e09cc;
          }
          else if ((plVar20[1] & uVar68) != uVar39) break;
          plVar20 = (long *)*plVar20;
        } while (plVar20 != (long *)0x0);
      }
      else {
        do {
          uVar68 = plVar20[1];
          if (uVar68 == uVar72) {
            if (*(byte *)(plVar20 + 2) == uVar17) goto LAB_005e09cc;
          }
          else {
            if (uVar40 <= uVar68) {
              uVar65 = 0;
              if (uVar40 != 0) {
                uVar65 = uVar68 / uVar40;
              }
              uVar68 = uVar68 - uVar65 * uVar40;
            }
            if (uVar68 != uVar39) break;
          }
          plVar20 = (long *)*plVar20;
        } while (plVar20 != (long *)0x0);
      }
    }
  }
  bVar15 = 0;
LAB_005e09d8:
  puVar73 = *local_138;
  pbVar63 = *local_1f8;
  uVar17 = *local_140;
  *local_2d8 = bVar15;
  sVar60 = strlen((char *)&local_d0);
  if (0xfffffffffffffff7 < sVar60) goto LAB_005e2bb4;
  if (sVar60 < 0x17) {
    pbVar29 = (byte *)((long)local_2c8 + 1);
    *(byte *)local_2c8 = (byte)((int)sVar60 << 1);
    if (sVar60 != 0) goto LAB_005e0a68;
  }
  else {
    uVar40 = 0x19;
    if ((sVar60 | 7) != 0x17) {
      uVar40 = (sVar60 | 7) + 1;
    }
                    /* try { // try from 005e0a48 to 005e0a4f has its CatchHandler @ 005e2cd4 */
    pbVar29 = (byte *)FUN_00860984(uVar40);
    puVar33 = local_2c8;
    local_2c8[1] = sVar60;
    puVar33[2] = (ulong)pbVar29;
    *puVar33 = uVar40 | 1;
LAB_005e0a68:
    memcpy(pbVar29,&local_d0,sVar60);
  }
  puVar33 = local_2c8;
  pbVar29[sVar60] = 0;
                    /* try { // try from 005e0a7c to 005e0a9f has its CatchHandler @ 005e2ce4 */
  FUN_005db858(plVar66,uVar72,puVar73,pbVar63,uVar17,local_2c8);
  if ((*puVar33 & 1) != 0) {
    free((void *)puVar33[2]);
  }
  bVar15 = 1;
  if (((*local_178 & 1) == 0) && ((*local_2d0 & 1) != 0)) {
    if (((*local_2d8 & 1) == 0) && (uVar40 = local_128[99], uVar40 != 0)) {
      uVar68 = uVar40 - 1;
      uVar72 = (ulong)*local_150;
      uVar52 = (uint)uVar40;
      uVar17 = (uint)*local_150;
      if ((uVar40 & uVar68) == 0) {
        uVar39 = uVar52 - 1 & uVar72;
      }
      else {
        uVar39 = uVar72;
        if (uVar40 <= uVar72) {
          uVar46 = 0;
          if (uVar52 != 0) {
            uVar46 = uVar17 / uVar52;
          }
          uVar39 = (ulong)(uVar17 - uVar46 * uVar52);
        }
      }
      plVar66 = *(long **)(local_128[0x62] + uVar39 * 8);
      if ((plVar66 != (long *)0x0) && (plVar66 = (long *)*plVar66, plVar66 != (long *)0x0)) {
        if ((uVar40 & uVar68) == 0) {
          do {
            if (plVar66[1] == uVar72) {
              if (*(byte *)(plVar66 + 2) == uVar17) goto LAB_005e0d60;
            }
            else if ((plVar66[1] & uVar68) != uVar39) goto LAB_005e0d68;
            plVar66 = (long *)*plVar66;
            bVar15 = 0;
          } while (plVar66 != (long *)0x0);
        }
        else {
          do {
            uVar68 = plVar66[1];
            if (uVar68 == uVar72) {
              if (*(byte *)(plVar66 + 2) == uVar17) goto LAB_005e0d60;
            }
            else {
              if (uVar40 <= uVar68) {
                uVar65 = 0;
                if (uVar40 != 0) {
                  uVar65 = uVar68 / uVar40;
                }
                uVar68 = uVar68 - uVar65 * uVar40;
              }
              if (uVar68 != uVar39) goto LAB_005e0d68;
            }
            plVar66 = (long *)*plVar66;
            bVar15 = 0;
          } while (plVar66 != (long *)0x0);
        }
        goto LAB_005e0d6c;
      }
    }
LAB_005e0d68:
    bVar15 = 0;
  }
LAB_005e0d6c:
  *local_178 = bVar15;
LAB_005dff9c:
  uVar17 = *local_190;
  uVar72 = (ulong)*local_1e0;
LAB_005dffb4:
  puVar73 = local_190;
LAB_005dffb8:
  uVar17 = uVar17 + 1;
  uVar40 = (ulong)uVar17;
  *puVar73 = uVar17;
  if ((uint)uVar72 <= uVar17) goto LAB_005e0d7c;
  goto LAB_005dffc8;
LAB_005e09cc:
  bVar15 = 1;
  goto LAB_005e09d8;
LAB_005e0d60:
  bVar15 = 1;
  goto LAB_005e0d6c;
LAB_005e16d8:
  if (puVar33 != puVar38) {
    bVar55 = false;
    goto joined_r0x005e18b0;
  }
  goto LAB_005e1834;
LAB_005e1820:
  if ((pvVar22 != pvVar51) && ((long)pvVar22 - (long)pvVar57 != -1)) {
LAB_005e1890:
    bVar55 = false;
    puVar62 = local_198;
    puVar54 = local_c0;
    pbVar63 = local_b0;
    pbVar70 = local_1b0;
    goto joined_r0x005e18b0;
  }
LAB_005e1834:
  plVar20 = plVar74;
LAB_005e1838:
  plVar74 = plVar20;
LAB_005e10e4:
  plVar20 = plVar74;
  if (plVar32 == plVar74) goto LAB_005e1898;
  goto LAB_005e10f0;
LAB_005e1898:
  bVar55 = true;
  puVar62 = local_198;
  puVar54 = local_c0;
  pbVar63 = local_b0;
  pbVar70 = local_1b0;
joined_r0x005e18b0:
  while( true ) {
    puVar73 = local_198;
    local_198 = puVar62;
    if (pbVar63 == (byte *)0x0) break;
    pbVar29 = *(byte **)pbVar63;
    local_c0 = puVar54;
    free(pbVar63);
    puVar62 = local_198;
    puVar54 = local_c0;
    pbVar63 = pbVar29;
    local_198 = puVar73;
  }
  local_c0 = (uint *)0x0;
  if (puVar54 != (uint *)0x0) {
    free(puVar54);
  }
  plVar66 = local_128;
  if (plVar32 != (long *)0x0) {
    free(plVar32);
  }
  puVar41 = local_298;
  plVar20 = local_2b0;
  puVar23 = local_2b8;
  if (!bVar55) {
    if ((*(byte *)(*plVar66 + 200) & 1) == 0) {
      *(undefined1 *)((long)plVar66 + 0x59c) = 1;
    }
    goto LAB_005e28f0;
  }
LAB_005e0f00:
  pbVar29 = (byte *)*puVar23;
  pbVar63 = (byte *)(*plVar20 + 4);
  *plVar20 = (long)pbVar63;
  if (pbVar63 == pbVar29) goto LAB_005e1914;
  goto LAB_005e0f18;
LAB_005e1914:
  puVar62 = *local_138;
  pbVar63 = (byte *)*local_248;
  pbVar58 = local_278;
LAB_005e1930:
  pbVar29 = local_280;
  goto LAB_005e1938;
LAB_005e2168:
  uVar40 = plVar66[99];
  *local_1e8 = 1;
  puVar73 = local_140;
joined_r0x005e217c:
  if (uVar40 != 0) {
    uVar68 = uVar40 - 1;
    if ((uVar40 & uVar68) == 0) {
      uVar39 = (uint)uVar40 - 1 & uVar72;
      plVar20 = *(long **)(*local_148 + uVar39 * 8);
    }
    else {
      uVar39 = uVar72;
      if (uVar40 <= uVar72) {
        uVar52 = (uint)uVar40 & 0xff;
        uVar46 = 0;
        if ((uVar40 & 0xff) != 0) {
          uVar46 = uVar17 / uVar52;
        }
        uVar39 = (ulong)(uVar17 - uVar46 * uVar52);
      }
      plVar20 = *(long **)(*local_148 + uVar39 * 8);
    }
    if ((plVar20 != (long *)0x0) && (plVar20 = (long *)*plVar20, plVar20 != (long *)0x0)) {
      if ((uVar40 & uVar68) == 0) {
        do {
          if (plVar20[1] == uVar72) {
            if (*(byte *)(plVar20 + 2) == uVar17) goto LAB_005e2268;
          }
          else if ((plVar20[1] & uVar68) != uVar39) break;
          plVar20 = (long *)*plVar20;
        } while (plVar20 != (long *)0x0);
      }
      else {
        do {
          uVar68 = plVar20[1];
          if (uVar68 == uVar72) {
            if (*(byte *)(plVar20 + 2) == uVar17) goto LAB_005e2268;
          }
          else {
            if (uVar40 <= uVar68) {
              uVar65 = 0;
              if (uVar40 != 0) {
                uVar65 = uVar68 / uVar40;
              }
              uVar68 = uVar68 - uVar65 * uVar40;
            }
            if (uVar68 != uVar39) break;
          }
          plVar20 = (long *)*plVar20;
        } while (plVar20 != (long *)0x0);
      }
    }
  }
  bVar15 = 0;
LAB_005e2274:
  iVar19 = *(int *)(*(long *)puVar62 + uVar72 * 0xe8);
  pbVar63 = *local_1f8;
  local_140 = puVar73;
  *local_238 = bVar15;
  uVar17 = *puVar73;
  puVar73 = &local_f0;
  if (iVar19 != 0xc) {
    puVar73 = local_268;
  }
  sVar60 = strlen((char *)puVar73);
  if (0xfffffffffffffff7 < sVar60) goto LAB_005e2aa8;
  if (sVar60 < 0x17) {
    pbVar29 = (byte *)((long)local_1c8 + 1);
    *(byte *)local_1c8 = (byte)((int)sVar60 << 1);
    if (sVar60 != 0) goto LAB_005e2320;
  }
  else {
    uVar40 = 0x19;
    if ((sVar60 | 7) != 0x17) {
      uVar40 = (sVar60 | 7) + 1;
    }
                    /* try { // try from 005e22fc to 005e2303 has its CatchHandler @ 005e2eb0 */
    pbVar29 = (byte *)FUN_00860984(uVar40);
    plVar66 = local_128;
    puVar33 = local_1c8;
    local_1c8[1] = sVar60;
    puVar33[2] = (ulong)pbVar29;
    *puVar33 = uVar40 | 1;
LAB_005e2320:
    memcpy(pbVar29,puVar73,sVar60);
  }
  puVar33 = local_1c8;
  pbVar29[sVar60] = 0;
                    /* try { // try from 005e2334 to 005e2357 has its CatchHandler @ 005e2eb4 */
  FUN_005db858(plVar66,uVar72,puVar62,pbVar63,uVar17,local_1c8);
  puVar73 = local_198;
  pbVar70 = local_1b0;
  if ((*puVar33 & 1) != 0) {
    free((void *)puVar33[2]);
  }
  if (((*local_178 & 1) == 0) && ((*local_1e8 & 1) != 0)) {
    uVar40 = (ulong)(byte)*local_130;
    if (((*local_238 & 1) == 0) && (uVar72 = plVar66[99], uVar72 != 0)) {
      uVar68 = uVar72 - 1;
      uVar17 = (uint)uVar72;
      uVar52 = (uint)(byte)*local_130;
      if ((uVar72 & uVar68) == 0) {
        uVar39 = uVar17 - 1 & uVar40;
        plVar66 = *(long **)(*local_148 + uVar39 * 8);
      }
      else {
        uVar39 = uVar40;
        if (uVar72 <= uVar40) {
          uVar46 = 0;
          if (uVar17 != 0) {
            uVar46 = uVar52 / uVar17;
          }
          uVar39 = (ulong)(uVar52 - uVar46 * uVar17);
        }
        plVar66 = *(long **)(*local_148 + uVar39 * 8);
      }
      if ((plVar66 != (long *)0x0) && (plVar66 = (long *)*plVar66, plVar66 != (long *)0x0)) {
        if ((uVar72 & uVar68) == 0) {
          do {
            if (plVar66[1] == uVar40) {
              if (*(byte *)(plVar66 + 2) == uVar52) goto LAB_005e23fc;
            }
            else if ((plVar66[1] & uVar68) != uVar39) break;
            plVar66 = (long *)*plVar66;
          } while (plVar66 != (long *)0x0);
        }
        else {
          do {
            uVar68 = plVar66[1];
            if (uVar68 == uVar40) {
              if (*(byte *)(plVar66 + 2) == uVar52) goto LAB_005e23fc;
            }
            else {
              if (uVar72 <= uVar68) {
                uVar65 = 0;
                if (uVar72 != 0) {
                  uVar65 = uVar68 / uVar72;
                }
                uVar68 = uVar68 - uVar65 * uVar72;
              }
              if (uVar68 != uVar39) break;
            }
            plVar66 = (long *)*plVar66;
          } while (plVar66 != (long *)0x0);
        }
      }
    }
    bVar15 = 0;
  }
  else {
    uVar40 = (ulong)(byte)*local_130;
LAB_005e23fc:
    bVar15 = 1;
  }
  puVar62 = *local_138;
  cVar1 = *(char *)*local_170;
  *local_178 = bVar15;
  if ((cVar1 == '\x01') && (puVar73[0x32] != 0xffffffff)) {
    lVar48 = *(long *)puVar62;
    puVar54 = (uint *)local_170[1];
    local_108 = (uint *)CONCAT71(local_108._1_7_,1);
                    /* try { // try from 005e2810 to 005e2817 has its CatchHandler @ 005e2eb0 */
    local_a0 = (uint **)FUN_00860984(0x30);
    puVar73 = local_198;
    pbVar70 = local_1b0;
    *local_a0 = (uint *)&DAT_0086f9f0;
    local_a0[1] = (uint *)&local_108;
    plVar66 = (long *)local_170[2];
    local_a0[4] = (uint *)(lVar48 + uVar40 * 0xe8);
    local_a0[5] = (uint *)&local_c0;
    local_a0[2] = puVar54;
    local_a0[3] = local_198;
    lVar48 = *plVar66;
    lVar24 = plVar66[1];
    if (lVar48 == lVar24) {
LAB_005e28bc:
      FUN_005f058c();
      goto LAB_005e19a4;
    }
    do {
      if (local_a0 == (uint **)0x0) {
        if (*(long *)(local_288 + 0x28) != local_88) goto LAB_005e301c;
                    /* try { // try from 005e2a50 to 005e2a53 has its CatchHandler @ 005e2f74 */
        FUN_0045d7fc();
        goto LAB_005e2a54;
      }
                    /* try { // try from 005e2878 to 005e287f has its CatchHandler @ 005e2f78 */
      (**(code **)(*local_a0 + 0xc))(local_a0,lVar48);
      puVar54 = local_108;
      lVar48 = lVar48 + 0xe8;
    } while (lVar48 != lVar24);
    if (local_a0 == &local_c0) {
      (**(code **)(*local_a0 + 8))();
    }
    else if (local_a0 != (uint **)0x0) {
      (**(code **)(*local_a0 + 10))();
      if (((ulong)puVar54 & 1) != 0) goto LAB_005e19a4;
      goto LAB_005e2a2c;
    }
    if (((ulong)puVar54 & 1) == 0) {
LAB_005e2a2c:
      FUN_00526810(puVar73);
      goto LAB_005e28fc;
    }
  }
LAB_005e19a4:
  FUN_00526810(puVar73);
  plVar66 = local_128;
  pbVar29 = (byte *)*local_160;
  pbVar63 = (byte *)(*local_158 + 4);
  *local_158 = (long)pbVar63;
  if (pbVar63 == pbVar29) goto LAB_005e28f0;
  goto LAB_005e19cc;
LAB_005e2268:
  bVar15 = 1;
  goto LAB_005e2274;
LAB_005e2a54:
  if (*(long *)(local_288 + 0x28) == local_88) {
                    /* try { // try from 005e2a6c to 005e2a6f has its CatchHandler @ 005e2f50 */
    FUN_0045d7fc();
LAB_005e2a70:
    if (*(long *)(local_288 + 0x28) == local_88) {
                    /* try { // try from 005e2a88 to 005e2aa7 has its CatchHandler @ 005e2f38 */
      FUN_005ef434();
LAB_005e2a8c:
      if (*(long *)(local_288 + 0x28) == local_88) {
        FUN_00266a44();
LAB_005e2aa8:
        if (*(long *)(local_288 + 0x28) == local_88) {
                    /* try { // try from 005e2ac0 to 005e2acb has its CatchHandler @ 005e2edc */
          FUN_001f3b50(local_1c8);
LAB_005e2acc:
          if (*(long *)(local_288 + 0x28) == local_88) {
                    /* try { // try from 005e2ae4 to 005e2aef has its CatchHandler @ 005e2d54 */
            FUN_001f3b50(local_1d8);
LAB_005e2af0:
            if (*(long *)(local_288 + 0x28) == local_88) {
                    /* try { // try from 005e2b08 to 005e2b27 has its CatchHandler @ 005e2e64 */
              FUN_00266a44();
LAB_005e2b0c:
              if (*(long *)(local_288 + 0x28) == local_88) {
                FUN_005ee924();
LAB_005e2b28:
                if (*(long *)(local_288 + 0x28) == local_88) {
                    /* try { // try from 005e2b40 to 005e2b43 has its CatchHandler @ 005e2d14 */
                  FUN_005ef434();
LAB_005e2b44:
                  if (*(long *)(local_288 + 0x28) == local_88) {
                    /* try { // try from 005e2b5c to 005e2b7b has its CatchHandler @ 005e2d30 */
                    FUN_00266a44();
LAB_005e2b60:
                    if (*(long *)(local_288 + 0x28) == local_88) {
                      FUN_005ef434();
LAB_005e2b7c:
                      if (*(long *)(local_288 + 0x28) == local_88) {
                    /* try { // try from 005e2b94 to 005e2bb3 has its CatchHandler @ 005e2d2c */
                        FUN_00266a44();
LAB_005e2b98:
                        if (*(long *)(local_288 + 0x28) == local_88) {
                          FUN_005ef434();
LAB_005e2bb4:
                          if (*(long *)(local_288 + 0x28) == local_88) {
                    /* try { // try from 005e2bcc to 005e2bd7 has its CatchHandler @ 005e2ce0 */
                            FUN_001f3b50(local_2c8);
LAB_005e2bd8:
                            if (*(long *)(local_288 + 0x28) == local_88) {
                    /* try { // try from 005e2bf0 to 005e2c0f has its CatchHandler @ 005e2cdc */
                              FUN_00266a44();
LAB_005e2bf4:
                              if (*(long *)(local_288 + 0x28) == local_88) {
                                FUN_005ef434();
LAB_005e2c10:
                                if (*(long *)(local_288 + 0x28) == local_88) {
                    /* try { // try from 005e2c28 to 005e2c47 has its CatchHandler @ 005e2cd8 */
                                  FUN_00266a44();
LAB_005e2c2c:
                                  if (*(long *)(local_288 + 0x28) == local_88) {
                                    FUN_005ef434();
LAB_005e2c48:
                                    if (*(long *)(local_288 + 0x28) == local_88) {
                    /* try { // try from 005e2c60 to 005e2c6b has its CatchHandler @ 005e2cac */
                                      FUN_001f3b50(local_2e0);
LAB_005e2c6c:
                                      if (*(long *)(local_288 + 0x28) == local_88) {
                    /* try { // try from 005e2c84 to 005e2ca3 has its CatchHandler @ 005e2cc4 */
                                        FUN_00266a44();
LAB_005e2c88:
                                        if (*(long *)(local_288 + 0x28) == local_88) {
                                          uVar25 = FUN_005ef434();
                    /* catch() { ... } // from try @ 005e0c2c with catch @ 005e2ca4 */
                    /* catch() { ... } // from try @ 005e19e4 with catch @ 005e2f28 */
                                          if ((void *)*local_248 != (void *)0x0) {
                                            free((void *)*local_248);
                                          }
                                          FUN_005e3950(local_258);
                                          FUN_005e3950(local_240);
                                          pvVar57 = (void *)*local_260;
                                          if (pvVar57 != (void *)0x0) {
                                            local_260[1] = pvVar57;
                                            free(pvVar57);
                                          }
                                          if (*(long *)(local_288 + 0x28) == local_88) {
                                            FUN_0085cbfc(uVar25);
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_005e301c;
}

