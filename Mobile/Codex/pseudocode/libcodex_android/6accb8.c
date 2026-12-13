// function: FUN_006accb8
// address: 0x6accb8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_006accb8(undefined4 *param_1,undefined8 *param_2,uint param_3,uint param_4,uint param_5,
                 uint param_6,undefined8 *param_7,undefined8 param_8,long param_9)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  bool bVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  ulong uVar15;
  size_t sVar16;
  undefined4 *puVar17;
  undefined8 uVar18;
  uint uVar19;
  ulong extraout_x1;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  long lVar34;
  uint uVar35;
  void *pvVar36;
  undefined4 *puVar37;
  uint uVar38;
  int *piVar39;
  uint uVar40;
  undefined1 uVar41;
  undefined1 uVar42;
  undefined1 uVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined4 uVar49;
  undefined4 uVar50;
  undefined1 auVar51 [16];
  uint local_2718;
  uint local_2714;
  uint local_26f4;
  uint local_26f0;
  uint local_26ec;
  uint local_26e8;
  uint local_26e4;
  byte local_26c0 [16];
  void *local_26b0;
  byte local_26a8 [16];
  void *local_2698;
  byte local_2690 [16];
  void *local_2680;
  byte local_2678 [16];
  void *local_2668;
  byte local_2660 [16];
  void *local_2650;
  byte local_2648 [16];
  void *local_2638;
  byte local_2630 [16];
  void *local_2620;
  undefined2 local_2618 [4];
  undefined8 uStack_2610;
  undefined8 local_2608;
  undefined1 auStack_2600 [232];
  byte local_2518 [16];
  void *local_2508;
  undefined1 auStack_2500 [232];
  byte local_2418 [16];
  void *local_2408;
  undefined4 auStack_2400 [58];
  undefined1 auStack_2318 [232];
  undefined1 auStack_2230 [232];
  undefined1 auStack_2148 [232];
  byte local_2060 [16];
  void *local_2050;
  undefined1 auStack_2048 [232];
  byte local_1f60 [16];
  void *local_1f50;
  undefined4 auStack_1f48 [58];
  undefined1 auStack_1e60 [232];
  undefined1 auStack_1d78 [232];
  byte local_1c90 [16];
  void *local_1c80;
  undefined1 auStack_1c78 [232];
  byte local_1b90 [16];
  void *local_1b80;
  undefined4 auStack_1b78 [58];
  undefined1 auStack_1a90 [232];
  undefined1 auStack_19a8 [232];
  byte local_18c0 [16];
  void *local_18b0;
  undefined1 auStack_18a8 [232];
  byte local_17c0 [16];
  void *local_17b0;
  undefined4 auStack_17a8 [58];
  undefined1 auStack_16c0 [232];
  undefined1 auStack_15d8 [232];
  undefined1 auStack_14f0 [232];
  byte local_1408 [16];
  void *local_13f8;
  undefined4 local_13f0 [2];
  undefined8 local_13e8;
  undefined8 uStack_13e0;
  undefined8 local_13d8;
  undefined8 local_13d0;
  undefined8 uStack_13c8;
  undefined8 local_13c0;
  undefined4 local_13b8;
  undefined2 local_13b4;
  undefined8 local_13b0;
  undefined8 uStack_13a8;
  undefined8 local_13a0;
  undefined8 local_1398;
  undefined8 uStack_1390;
  undefined8 local_1388;
  undefined2 local_1380;
  undefined8 local_1378;
  undefined8 uStack_1370;
  undefined8 uStack_1368;
  undefined8 uStack_1360;
  undefined8 local_1358;
  undefined8 uStack_1350;
  undefined8 local_1338;
  undefined8 local_1320;
  undefined8 uStack_1318;
  undefined8 local_1310;
  undefined1 auStack_1308 [232];
  undefined1 auStack_1220 [232];
  byte local_1138 [16];
  void *local_1128;
  undefined4 local_1120 [2];
  undefined8 local_1118;
  undefined8 uStack_1110;
  undefined8 local_1108;
  undefined8 local_1100;
  undefined8 uStack_10f8;
  undefined8 local_10f0;
  undefined4 local_10e8;
  undefined2 local_10e4;
  undefined8 local_10e0;
  undefined8 uStack_10d8;
  undefined8 local_10d0;
  undefined8 local_10c8;
  undefined8 uStack_10c0;
  undefined8 local_10b8;
  undefined2 local_10b0;
  undefined8 local_10a8;
  undefined8 uStack_10a0;
  undefined8 local_1098;
  undefined8 uStack_1090;
  undefined8 local_1088;
  undefined8 uStack_1080;
  undefined8 local_1078;
  undefined8 uStack_1070;
  undefined8 local_1068;
  undefined8 local_1050;
  undefined8 uStack_1048;
  undefined8 local_1040;
  undefined1 auStack_1038 [232];
  undefined1 auStack_f50 [232];
  byte local_e68 [16];
  void *local_e58;
  undefined4 local_e50 [2];
  undefined8 local_e48;
  undefined8 uStack_e40;
  undefined8 local_e38;
  undefined8 local_e30;
  undefined8 uStack_e28;
  undefined8 local_e20;
  undefined4 local_e18;
  undefined2 local_e14;
  undefined8 local_e10;
  undefined8 uStack_e08;
  undefined8 local_e00;
  undefined8 local_df8;
  undefined8 uStack_df0;
  undefined8 local_de8;
  undefined2 local_de0;
  undefined8 local_dd8;
  undefined8 uStack_dd0;
  undefined8 local_dc8;
  undefined8 uStack_dc0;
  undefined8 local_db8;
  undefined8 uStack_db0;
  undefined8 local_da8;
  undefined8 uStack_da0;
  undefined8 local_d98;
  undefined8 local_d80;
  undefined8 uStack_d78;
  undefined8 local_d70;
  undefined1 auStack_d68 [232];
  byte local_c80 [16];
  void *local_c70;
  undefined4 local_c68 [2];
  undefined8 local_c60;
  undefined8 uStack_c58;
  undefined8 local_c50;
  undefined8 local_c48;
  undefined8 uStack_c40;
  undefined8 local_c38;
  undefined4 local_c30;
  undefined2 local_c2c;
  undefined8 local_c28;
  undefined8 uStack_c20;
  undefined8 local_c18;
  undefined8 local_c10;
  undefined8 uStack_c08;
  undefined8 local_c00;
  undefined2 local_bf8;
  undefined8 local_bf0;
  undefined8 uStack_be8;
  undefined8 local_be0;
  undefined8 uStack_bd8;
  undefined8 local_bd0;
  undefined8 uStack_bc8;
  undefined8 local_bc0;
  undefined8 uStack_bb8;
  undefined8 local_bb0;
  undefined8 local_b98;
  undefined8 uStack_b90;
  undefined8 local_b88;
  undefined1 auStack_b80 [232];
  byte local_a98 [16];
  void *local_a88;
  byte local_a80;
  undefined1 uStack_a7f;
  undefined8 uStack_a78;
  void *local_a70;
  byte local_a68;
  undefined1 uStack_a67;
  undefined8 uStack_a60;
  void *local_a58;
  undefined4 local_a50 [4];
  undefined8 uStack_a40;
  void *local_a38;
  undefined8 local_a30;
  undefined8 local_a28;
  undefined8 local_a20;
  undefined4 local_a18;
  undefined1 local_a14;
  undefined1 local_a13;
  undefined8 local_a10;
  undefined8 uStack_a08;
  undefined8 uStack_a00;
  undefined8 local_9f0;
  void *pvStack_9e8;
  undefined2 local_9e0;
  undefined8 local_9d8;
  undefined8 uStack_9d0;
  undefined8 local_9c8;
  undefined8 uStack_9c0;
  undefined8 local_9b8;
  undefined8 uStack_9b0;
  undefined8 local_9a8;
  undefined8 uStack_9a0;
  undefined8 local_998;
  undefined4 local_990;
  undefined2 local_98c;
  undefined4 local_988;
  undefined2 local_984;
  undefined8 local_980;
  undefined8 local_978;
  undefined8 local_970;
  byte local_968 [16];
  void *local_958;
  undefined4 local_950 [2];
  undefined8 local_948;
  undefined8 uStack_940;
  undefined8 local_938;
  undefined8 local_930;
  undefined8 uStack_928;
  undefined8 local_920;
  undefined4 local_918;
  undefined2 local_914;
  undefined8 local_910;
  undefined8 uStack_908;
  undefined8 local_900;
  undefined8 local_8f8;
  undefined8 uStack_8f0;
  undefined8 local_8e8;
  undefined2 local_8e0;
  undefined8 local_8d8;
  undefined8 uStack_8d0;
  undefined8 local_8c8;
  undefined8 uStack_8c0;
  undefined8 local_8b8;
  undefined8 uStack_8b0;
  undefined8 local_8a8;
  undefined8 uStack_8a0;
  undefined8 local_898;
  undefined8 local_880;
  undefined8 uStack_878;
  undefined8 local_870;
  undefined1 auStack_868 [232];
  undefined4 local_780 [2];
  undefined8 local_778;
  undefined8 uStack_770;
  undefined8 local_768;
  undefined8 local_760;
  undefined8 uStack_758;
  undefined8 local_750;
  undefined4 local_748;
  undefined2 local_744;
  undefined8 local_740;
  undefined8 uStack_738;
  undefined8 local_730;
  undefined8 local_728;
  undefined8 uStack_720;
  undefined8 local_718;
  undefined2 local_710;
  undefined8 local_708;
  undefined8 uStack_700;
  undefined8 local_6f8;
  undefined8 uStack_6f0;
  undefined8 local_6e8;
  undefined8 uStack_6e0;
  undefined8 local_6d8;
  undefined8 uStack_6d0;
  undefined8 local_6c8;
  undefined8 local_6b0;
  undefined8 uStack_6a8;
  undefined8 local_6a0;
  undefined4 local_698 [2];
  ulong local_690;
  undefined8 uStack_688;
  void *local_680;
  undefined8 uStack_678;
  undefined8 local_670;
  undefined8 uStack_668;
  undefined4 local_660;
  byte local_65c;
  byte local_65b;
  undefined8 local_658;
  undefined8 uStack_650;
  undefined8 local_648;
  undefined8 uStack_640;
  undefined8 local_638;
  undefined8 uStack_630;
  undefined2 local_628;
  undefined8 local_620;
  undefined8 uStack_618;
  undefined8 local_610;
  undefined8 uStack_608;
  undefined8 local_600;
  undefined8 uStack_5f8;
  undefined8 local_5f0;
  undefined8 uStack_5e8;
  undefined8 local_5e0;
  undefined4 local_5d8;
  undefined2 local_5d4;
  undefined4 local_5d0;
  undefined2 local_5cc;
  undefined8 local_5c8;
  undefined8 local_5c0;
  undefined8 local_5b8;
  undefined8 local_5b0;
  undefined8 uStack_5a8;
  undefined8 local_5a0;
  undefined8 local_598;
  undefined1 auStack_588 [32];
  undefined4 local_568 [2];
  undefined8 local_560;
  undefined8 uStack_558;
  undefined8 local_550;
  undefined8 local_548;
  undefined8 uStack_540;
  undefined8 local_538;
  undefined4 local_530;
  undefined2 local_52c;
  undefined8 local_528;
  undefined8 uStack_520;
  undefined8 local_518;
  undefined8 local_510;
  undefined8 uStack_508;
  undefined8 local_500;
  undefined2 local_4f8;
  undefined8 local_4f0;
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  undefined8 local_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  undefined8 local_4b0;
  undefined8 local_498;
  undefined8 uStack_490;
  undefined8 local_488;
  undefined8 local_480;
  undefined8 uStack_478;
  undefined8 local_470;
  undefined8 local_468;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 local_450;
  undefined8 local_448;
  long local_440;
  undefined8 uStack_438;
  undefined8 local_430;
  undefined8 local_428;
  byte local_420;
  undefined1 uStack_41f;
  undefined6 uStack_41e;
  undefined8 uStack_418;
  void *local_410;
  byte local_408;
  undefined1 uStack_407;
  undefined6 uStack_406;
  undefined8 uStack_400;
  void *local_3f8;
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 local_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined8 local_3b8;
  undefined1 auStack_3a8 [32];
  ulong local_388;
  size_t sStack_380;
  void *local_378;
  ulong local_370;
  size_t sStack_368;
  void *local_360;
  ulong local_358;
  size_t sStack_350;
  void *local_348;
  ulong local_340;
  size_t sStack_338;
  void *local_330;
  uint local_328 [2];
  long local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 local_308;
  undefined1 auStack_300 [28];
  byte local_2e4;
  byte local_2e3;
  long local_288;
  long local_278;
  byte local_238;
  undefined4 local_228 [2];
  undefined8 local_220;
  undefined8 uStack_218;
  void *local_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined4 local_1f0;
  ushort local_1ec;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  ulong uStack_1d0;
  size_t sStack_1c8;
  void *pvStack_1c0;
  undefined2 local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  long local_190;
  undefined8 uStack_188;
  long local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined4 uStack_168;
  undefined2 uStack_164;
  undefined2 uStack_162;
  undefined4 uStack_160;
  undefined2 uStack_15c;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined4 local_118;
  char local_f8;
  uint local_f0;
  undefined1 local_ec;
  uint local_e0;
  ushort local_dc;
  uint local_d0;
  undefined1 local_cc;
  uint uStack_c0;
  byte bStack_bc;
  byte bStack_bb;
  undefined1 uStack_ba;
  uint uStack_b0;
  byte bStack_ac;
  byte bStack_ab;
  undefined1 uStack_aa;
  ulong local_a0;
  undefined1 local_98;
  ulong local_90;
  ushort local_88;
  long local_78;
  
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  local_328[0] = param_3;
  uVar15 = FUN_00521fd4(*param_2,1,*(undefined4 *)(param_2 + 4));
  if ((uVar15 & 1) == 0) {
    *(undefined1 *)param_1 = 0;
    *(undefined1 *)(param_1 + 0x3a) = 0;
    if (*(long *)(lVar6 + 0x28) == local_78) {
      return;
    }
    goto LAB_006b1530;
  }
  if (0x1ff < *(uint *)(param_2 + 0xb3)) {
    *(undefined1 *)param_1 = 0;
    *(undefined1 *)(param_1 + 0x3a) = 0;
    if (*(long *)(lVar6 + 0x28) == local_78) {
      return;
    }
    goto LAB_006b1530;
  }
  uVar25 = 0;
  local_26f4 = 0xbbe22926;
  local_26f0 = 0x93ad20e9;
  uVar24 = 0x61707865;
  uVar38 = 0xc25665ba;
  local_26e4 = 0x7b03ee4a;
  local_26ec = 0x1238e50e;
  local_26e8 = 0x4bee3988;
  uVar35 = 0x754a8186;
  local_cc = 0;
  uVar40 = 0xf4dac623;
  uVar23 = 0x3320646e;
  uVar22 = 0x79622d32;
  local_2718 = 0x79622d32;
  uVar28 = 0x1805c09d;
  uVar29 = 0xb1c9cf7b;
  *(uint *)(param_2 + 0xb3) = *(uint *)(param_2 + 0xb3) + 1;
  local_2714 = 0x6b206574;
  uVar27 = 2;
  uVar19 = 0x6b206574;
  iVar14 = 10;
  uVar21 = local_26f0;
  uVar32 = local_26f4;
  uVar31 = local_26e8;
  uVar20 = local_26e4;
  uVar30 = uVar38;
  uVar12 = local_26ec;
  uVar13 = uVar35;
  uVar33 = uVar40;
  do {
    uVar25 = uVar25 ^ uVar24 + uVar32;
    uVar28 = uVar28 ^ uVar22 + uVar12;
    uVar29 = uVar29 ^ uVar23 + uVar31;
    uVar2 = uVar25 >> 0x10 | uVar25 << 0x10;
    uVar27 = uVar27 ^ uVar19 + uVar21;
    uVar3 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar4 = uVar29 >> 0x10 | uVar29 << 0x10;
    uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar30 = uVar2 + uVar30;
    iVar14 = iVar14 + -1;
    uVar13 = uVar3 + uVar13;
    uVar20 = uVar4 + uVar20;
    uVar25 = uVar30 ^ uVar32;
    uVar28 = uVar13 ^ uVar12;
    uVar33 = uVar27 + uVar33;
    uVar29 = uVar20 ^ uVar31;
    uVar5 = uVar25 >> 0x14 | uVar25 << 0xc;
    uVar25 = uVar33 ^ uVar21;
    uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
    uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
    uVar24 = uVar5 + uVar24 + uVar32;
    uVar23 = uVar29 + uVar23 + uVar31;
    uVar22 = uVar28 + uVar22 + uVar12;
    uVar19 = uVar25 + uVar19 + uVar21;
    uVar2 = uVar24 ^ uVar2;
    uVar4 = uVar23 ^ uVar4;
    uVar3 = uVar22 ^ uVar3;
    uVar12 = uVar2 >> 0x18 | uVar2 << 8;
    uVar27 = uVar19 ^ uVar27;
    uVar31 = uVar4 >> 0x18 | uVar4 << 8;
    uVar21 = uVar3 >> 0x18 | uVar3 << 8;
    uVar27 = uVar27 >> 0x18 | uVar27 << 8;
    uVar30 = uVar12 + uVar30;
    uVar20 = uVar31 + uVar20;
    uVar13 = uVar21 + uVar13;
    uVar5 = uVar30 ^ uVar5;
    uVar33 = uVar27 + uVar33;
    uVar29 = uVar20 ^ uVar29;
    uVar28 = uVar13 ^ uVar28;
    uVar25 = uVar33 ^ uVar25;
    uVar29 = uVar29 >> 0x19 | uVar29 << 7;
    uVar28 = uVar28 >> 0x19 | uVar28 << 7;
    uVar25 = uVar25 >> 0x19 | uVar25 << 7;
    uVar32 = uVar5 >> 0x19 | uVar5 << 7;
    uVar24 = uVar29 + uVar24;
    uVar23 = uVar28 + uVar23;
    uVar22 = uVar25 + uVar22;
    uVar19 = uVar19 + uVar32;
    uVar27 = uVar27 ^ uVar24;
    uVar12 = uVar23 ^ uVar12;
    uVar31 = uVar22 ^ uVar31;
    uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar21 = uVar19 ^ uVar21;
    uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
    uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
    uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
    uVar13 = uVar27 + uVar13;
    uVar33 = uVar12 + uVar33;
    uVar30 = uVar31 + uVar30;
    uVar29 = uVar13 ^ uVar29;
    uVar28 = uVar33 ^ uVar28;
    uVar25 = uVar30 ^ uVar25;
    uVar20 = uVar21 + uVar20;
    uVar2 = uVar29 >> 0x14 | uVar29 << 0xc;
    uVar4 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar32 = uVar20 ^ uVar32;
    uVar3 = uVar25 >> 0x14 | uVar25 << 0xc;
    uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
    uVar24 = uVar2 + uVar24;
    uVar23 = uVar4 + uVar23;
    uVar22 = uVar3 + uVar22;
    uVar19 = uVar32 + uVar19;
    uVar27 = uVar24 ^ uVar27;
    uVar12 = uVar23 ^ uVar12;
    uVar31 = uVar22 ^ uVar31;
    uVar27 = uVar27 >> 0x18 | uVar27 << 8;
    uVar21 = uVar19 ^ uVar21;
    uVar25 = uVar12 >> 0x18 | uVar12 << 8;
    uVar29 = uVar31 >> 0x18 | uVar31 << 8;
    uVar28 = uVar21 >> 0x18 | uVar21 << 8;
    uVar13 = uVar27 + uVar13;
    uVar33 = uVar25 + uVar33;
    uVar30 = uVar29 + uVar30;
    uVar2 = uVar13 ^ uVar2;
    uVar4 = uVar33 ^ uVar4;
    uVar20 = uVar28 + uVar20;
    uVar3 = uVar30 ^ uVar3;
    uVar12 = uVar4 >> 0x19 | uVar4 << 7;
    uVar32 = uVar20 ^ uVar32;
    uVar31 = uVar2 >> 0x19 | uVar2 << 7;
    uVar21 = uVar3 >> 0x19 | uVar3 << 7;
    uVar32 = uVar32 >> 0x19 | uVar32 << 7;
  } while (iVar14 != 0);
  iVar14 = uVar24 + 0x61707865;
  auVar51[4] = (char)iVar14;
  auVar51._0_4_ = iVar14;
  auVar51[5] = (char)((uint)iVar14 >> 8);
  auVar51[6] = (char)((uint)iVar14 >> 0x10);
  auVar51[7] = (char)((uint)iVar14 >> 0x18);
  auVar51._8_4_ = iVar14;
  auVar51._12_4_ = iVar14;
  auVar51 = NEON_ushl(auVar51,ZEXT816(0xffffffe8fffffff0),4);
  uVar27 = 3;
  uVar29 = 0x8403a986;
  uVar28 = 0xf46f58c3;
  iVar26 = 10;
  uVar24 = 0x61707865;
  uVar23 = 0x3320646e;
  uVar22 = 0x79622d32;
  uVar19 = 0x6b206574;
  local_d0 = CONCAT13(auVar51[4],CONCAT12(auVar51[0],(short)iVar14)) ^ 0x68e13a9b;
  uVar25 = 0;
  uVar31 = local_26e8;
  uVar20 = local_26e4;
  uVar12 = local_26ec;
  uVar21 = local_26f0;
  uVar32 = local_26f4;
  uVar30 = uVar38;
  uVar13 = uVar35;
  uVar33 = uVar40;
  do {
    uVar25 = uVar25 ^ uVar24 + uVar32;
    uVar28 = uVar28 ^ uVar23 + uVar31;
    uVar29 = uVar29 ^ uVar22 + uVar12;
    uVar2 = uVar25 >> 0x10 | uVar25 << 0x10;
    uVar27 = uVar27 ^ uVar19 + uVar21;
    uVar4 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar3 = uVar29 >> 0x10 | uVar29 << 0x10;
    uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar30 = uVar2 + uVar30;
    iVar26 = iVar26 + -1;
    uVar20 = uVar4 + uVar20;
    uVar13 = uVar3 + uVar13;
    uVar25 = uVar30 ^ uVar32;
    uVar28 = uVar20 ^ uVar31;
    uVar29 = uVar13 ^ uVar12;
    uVar33 = uVar27 + uVar33;
    uVar5 = uVar25 >> 0x14 | uVar25 << 0xc;
    uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar25 = uVar33 ^ uVar21;
    uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
    uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
    uVar24 = uVar5 + uVar24 + uVar32;
    uVar23 = uVar28 + uVar23 + uVar31;
    uVar22 = uVar29 + uVar22 + uVar12;
    uVar19 = uVar25 + uVar19 + uVar21;
    uVar2 = uVar24 ^ uVar2;
    uVar4 = uVar23 ^ uVar4;
    uVar3 = uVar22 ^ uVar3;
    uVar12 = uVar2 >> 0x18 | uVar2 << 8;
    uVar27 = uVar19 ^ uVar27;
    uVar31 = uVar4 >> 0x18 | uVar4 << 8;
    uVar21 = uVar3 >> 0x18 | uVar3 << 8;
    uVar27 = uVar27 >> 0x18 | uVar27 << 8;
    uVar30 = uVar12 + uVar30;
    uVar20 = uVar31 + uVar20;
    uVar13 = uVar21 + uVar13;
    uVar5 = uVar30 ^ uVar5;
    uVar28 = uVar20 ^ uVar28;
    uVar29 = uVar13 ^ uVar29;
    uVar33 = uVar27 + uVar33;
    uVar28 = uVar28 >> 0x19 | uVar28 << 7;
    uVar29 = uVar29 >> 0x19 | uVar29 << 7;
    uVar25 = uVar33 ^ uVar25;
    uVar32 = uVar5 >> 0x19 | uVar5 << 7;
    uVar25 = uVar25 >> 0x19 | uVar25 << 7;
    uVar24 = uVar28 + uVar24;
    uVar23 = uVar29 + uVar23;
    uVar22 = uVar25 + uVar22;
    uVar19 = uVar19 + uVar32;
    uVar27 = uVar27 ^ uVar24;
    uVar12 = uVar23 ^ uVar12;
    uVar31 = uVar22 ^ uVar31;
    uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar21 = uVar19 ^ uVar21;
    uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
    uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
    uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
    uVar13 = uVar27 + uVar13;
    uVar33 = uVar12 + uVar33;
    uVar30 = uVar31 + uVar30;
    uVar28 = uVar13 ^ uVar28;
    uVar29 = uVar33 ^ uVar29;
    uVar20 = uVar21 + uVar20;
    uVar25 = uVar30 ^ uVar25;
    uVar2 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar4 = uVar29 >> 0x14 | uVar29 << 0xc;
    uVar32 = uVar20 ^ uVar32;
    uVar3 = uVar25 >> 0x14 | uVar25 << 0xc;
    uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
    puVar37 = (undefined4 *)(ulong)uVar32;
    uVar24 = uVar2 + uVar24;
    uVar23 = uVar4 + uVar23;
    uVar22 = uVar3 + uVar22;
    uVar19 = uVar32 + uVar19;
    uVar27 = uVar24 ^ uVar27;
    uVar12 = uVar23 ^ uVar12;
    uVar31 = uVar22 ^ uVar31;
    uVar27 = uVar27 >> 0x18 | uVar27 << 8;
    uVar21 = uVar19 ^ uVar21;
    uVar25 = uVar12 >> 0x18 | uVar12 << 8;
    uVar28 = uVar31 >> 0x18 | uVar31 << 8;
    uVar29 = uVar21 >> 0x18 | uVar21 << 8;
    uVar13 = uVar27 + uVar13;
    uVar33 = uVar25 + uVar33;
    uVar30 = uVar28 + uVar30;
    uVar2 = uVar13 ^ uVar2;
    uVar4 = uVar33 ^ uVar4;
    uVar20 = uVar29 + uVar20;
    uVar3 = uVar30 ^ uVar3;
    uVar12 = uVar4 >> 0x19 | uVar4 << 7;
    uVar31 = uVar2 >> 0x19 | uVar2 << 7;
    uVar21 = uVar3 >> 0x19 | uVar3 << 7;
    uVar32 = (uVar20 ^ uVar32) >> 0x19 | (uVar20 ^ uVar32) << 7;
  } while (iVar26 != 0);
  iVar14 = uVar23 + 0x3320646e;
  local_88 = (ushort)(byte)((char)uVar22 + 0x32U ^ 0x94);
  local_90 = CONCAT17((char)((uint)iVar14 >> 0x18),
                      CONCAT16((char)((uint)iVar14 >> 0x10),
                               CONCAT15((char)((uint)iVar14 >> 8),
                                        CONCAT14((char)iVar14,uVar24 + 0x61707865)))) ^
             0x4dcfd03e448f875;
  if (param_3 == param_5) {
    sVar16 = strlen((char *)&local_d0);
    if (sVar16 < 0xfffffffffffffff8) {
      if (sVar16 < 0x17) {
        pvVar36 = (void *)((ulong)&local_340 | 1);
        local_340 = CONCAT71(local_340._1_7_,(char)((int)sVar16 << 1));
        if (sVar16 != 0) goto LAB_006ae380;
      }
      else {
        uVar15 = 0x19;
        if ((sVar16 | 7) != 0x17) {
          uVar15 = (sVar16 | 7) + 1;
        }
                    /* try { // try from 006ae364 to 006ae36b has its CatchHandler @ 006b1500 */
        pvVar36 = (void *)FUN_00860984(uVar15);
        local_340 = uVar15 | 1;
        sStack_338 = sVar16;
        local_330 = pvVar36;
LAB_006ae380:
        memcpy(pvVar36,&local_d0,sVar16);
      }
      *(undefined1 *)((long)pvVar36 + sVar16) = 0;
      sVar16 = strlen((char *)&local_90);
      if (sVar16 < 0xfffffffffffffff8) {
        if (sVar16 < 0x17) {
          pvVar36 = (void *)((ulong)&local_358 | 1);
          local_358 = CONCAT71(local_358._1_7_,(char)((int)sVar16 << 1));
          if (sVar16 != 0) goto LAB_006ae400;
        }
        else {
          uVar15 = 0x19;
          if ((sVar16 | 7) != 0x17) {
            uVar15 = (sVar16 | 7) + 1;
          }
                    /* try { // try from 006ae3e4 to 006ae3eb has its CatchHandler @ 006b14d8 */
          pvVar36 = (void *)FUN_00860984(uVar15);
          local_358 = uVar15 | 1;
          sStack_350 = sVar16;
          local_348 = pvVar36;
LAB_006ae400:
          memcpy(pvVar36,&local_90,sVar16);
        }
        *(undefined1 *)((long)pvVar36 + sVar16) = 0;
        sStack_1c8 = sStack_350;
        uStack_1d0 = local_358;
        uVar49 = (undefined4)sStack_338;
        uVar50 = (undefined4)(sStack_338 >> 0x20);
        uVar41 = (undefined1)local_340;
        uVar42 = (undefined1)(local_340 >> 8);
        uVar43 = (undefined1)(local_340 >> 0x10);
        uVar44 = (undefined1)(local_340 >> 0x18);
        uVar45 = (undefined1)(local_340 >> 0x20);
        uVar46 = (undefined1)(local_340 >> 0x28);
        uVar47 = (undefined1)(local_340 >> 0x30);
        uVar48 = (undefined1)(local_340 >> 0x38);
        local_210 = local_330;
        pvVar36 = local_348;
        goto LAB_006ae5c0;
      }
    }
    else {
      if (*(long *)(lVar6 + 0x28) != local_78) goto LAB_006b1530;
                    /* try { // try from 006b0acc to 006b0ad7 has its CatchHandler @ 006b1500 */
      FUN_001f3b50(&local_340);
    }
    if (*(long *)(lVar6 + 0x28) != local_78) goto LAB_006b1530;
                    /* try { // try from 006b0aec to 006b0af7 has its CatchHandler @ 006b14d8 */
    FUN_001f3b50(&local_358);
LAB_006b0af8:
    free(local_26b0);
joined_r0x006b0a14:
    if ((local_2630[0] & 1) != 0) {
      free(local_2620);
    }
    if ((local_2648[0] & 1) != 0) {
      free(local_2638);
    }
    if ((local_26a8[0] & 1) != 0) {
      free(local_2698);
    }
    if ((local_2660[0] & 1) != 0) {
      free(local_2650);
    }
    if ((local_2678[0] & 1) != 0) {
      free(local_2668);
    }
    if ((local_2690[0] & 1) != 0) {
      free(local_2680);
    }
                    /* try { // try from 006b0a50 to 006b0a5f has its CatchHandler @ 006b108c */
    FUN_006b1534(param_1,local_698);
    puVar17 = local_698;
LAB_006b0a68:
    FUN_00526810(puVar17);
LAB_006b0a6c:
    if (local_238 == 1) {
      FUN_00526810(&local_320);
    }
    if (*(char *)(puVar37 + 0x3a) == '\x01') {
      FUN_00526810(local_228);
    }
    FUN_00526810(local_568);
  }
  else {
    uVar25 = 0;
    uVar27 = 4;
    uVar29 = 0xceff52;
    uVar28 = 0xbc2e1124;
    iVar14 = 10;
    uVar24 = 0x61707865;
    uVar23 = 0x3320646e;
    uVar22 = 0x79622d32;
    uVar19 = 0x6b206574;
    uVar31 = local_26e8;
    uVar12 = local_26ec;
    uVar30 = uVar38;
    uVar13 = uVar35;
    uVar33 = uVar40;
    uVar32 = local_26f4;
    uVar20 = local_26e4;
    uVar21 = local_26f0;
    do {
      uVar25 = uVar25 ^ uVar24 + uVar32;
      uVar28 = uVar28 ^ uVar23 + uVar31;
      uVar29 = uVar29 ^ uVar22 + uVar12;
      uVar2 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar27 = uVar27 ^ uVar19 + uVar21;
      uVar4 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar3 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar30 = uVar2 + uVar30;
      iVar14 = iVar14 + -1;
      uVar20 = uVar4 + uVar20;
      uVar13 = uVar3 + uVar13;
      uVar25 = uVar30 ^ uVar32;
      uVar33 = uVar27 + uVar33;
      uVar28 = uVar20 ^ uVar31;
      uVar29 = uVar13 ^ uVar12;
      uVar5 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar25 = uVar33 ^ uVar21;
      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar24 = uVar5 + uVar24 + uVar32;
      uVar23 = uVar28 + uVar23 + uVar31;
      uVar22 = uVar29 + uVar22 + uVar12;
      uVar19 = uVar25 + uVar19 + uVar21;
      uVar2 = uVar24 ^ uVar2;
      uVar4 = uVar23 ^ uVar4;
      uVar3 = uVar22 ^ uVar3;
      uVar12 = uVar2 >> 0x18 | uVar2 << 8;
      uVar27 = uVar19 ^ uVar27;
      uVar31 = uVar4 >> 0x18 | uVar4 << 8;
      uVar21 = uVar3 >> 0x18 | uVar3 << 8;
      uVar27 = uVar27 >> 0x18 | uVar27 << 8;
      uVar30 = uVar12 + uVar30;
      uVar20 = uVar31 + uVar20;
      uVar13 = uVar21 + uVar13;
      uVar5 = uVar30 ^ uVar5;
      uVar33 = uVar27 + uVar33;
      uVar28 = uVar20 ^ uVar28;
      uVar29 = uVar13 ^ uVar29;
      uVar25 = uVar33 ^ uVar25;
      uVar28 = uVar28 >> 0x19 | uVar28 << 7;
      uVar29 = uVar29 >> 0x19 | uVar29 << 7;
      uVar25 = uVar25 >> 0x19 | uVar25 << 7;
      uVar32 = uVar5 >> 0x19 | uVar5 << 7;
      uVar24 = uVar28 + uVar24;
      uVar23 = uVar29 + uVar23;
      uVar22 = uVar25 + uVar22;
      uVar19 = uVar19 + uVar32;
      uVar27 = uVar27 ^ uVar24;
      uVar12 = uVar23 ^ uVar12;
      uVar31 = uVar22 ^ uVar31;
      uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar21 = uVar19 ^ uVar21;
      uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
      uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar13 = uVar27 + uVar13;
      uVar33 = uVar12 + uVar33;
      uVar30 = uVar31 + uVar30;
      uVar28 = uVar13 ^ uVar28;
      uVar29 = uVar33 ^ uVar29;
      uVar25 = uVar30 ^ uVar25;
      uVar20 = uVar21 + uVar20;
      uVar2 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar4 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar32 = uVar20 ^ uVar32;
      uVar3 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
      uVar24 = uVar2 + uVar24;
      uVar23 = uVar4 + uVar23;
      uVar22 = uVar3 + uVar22;
      uVar19 = uVar32 + uVar19;
      uVar27 = uVar24 ^ uVar27;
      uVar12 = uVar23 ^ uVar12;
      uVar31 = uVar22 ^ uVar31;
      uVar27 = uVar27 >> 0x18 | uVar27 << 8;
      uVar21 = uVar19 ^ uVar21;
      uVar25 = uVar12 >> 0x18 | uVar12 << 8;
      uVar28 = uVar31 >> 0x18 | uVar31 << 8;
      uVar29 = uVar21 >> 0x18 | uVar21 << 8;
      uVar13 = uVar27 + uVar13;
      uVar33 = uVar25 + uVar33;
      uVar30 = uVar28 + uVar30;
      uVar2 = uVar13 ^ uVar2;
      uVar4 = uVar33 ^ uVar4;
      uVar20 = uVar29 + uVar20;
      uVar3 = uVar30 ^ uVar3;
      uVar12 = uVar4 >> 0x19 | uVar4 << 7;
      uVar32 = uVar20 ^ uVar32;
      uVar31 = uVar2 >> 0x19 | uVar2 << 7;
      uVar21 = uVar3 >> 0x19 | uVar3 << 7;
      uVar32 = uVar32 >> 0x19 | uVar32 << 7;
    } while (iVar14 != 0);
    iVar14 = uVar24 + 0x61707865;
    puVar37 = local_228;
    auVar7[4] = (char)iVar14;
    auVar7._0_4_ = iVar14;
    auVar7[5] = (char)((uint)iVar14 >> 8);
    auVar7[6] = (char)((uint)iVar14 >> 0x10);
    auVar7[7] = (char)((uint)iVar14 >> 0x18);
    auVar7._8_4_ = iVar14;
    auVar7._12_4_ = iVar14;
    auVar51 = NEON_ushl(auVar7,ZEXT816(0xffffffe8fffffff0),4);
    local_dc = (ushort)(byte)((char)uVar23 + 0x6eU ^ 0xfe);
    local_e0 = CONCAT13(auVar51[4],CONCAT12(auVar51[0],(short)iVar14)) ^ 0x99438da3;
    if (local_328[0] == param_6) {
      sVar16 = strlen((char *)&local_e0);
      if (0xfffffffffffffff7 < sVar16) {
        if (*(long *)(lVar6 + 0x28) != local_78) goto LAB_006b1530;
                    /* try { // try from 006b0ba0 to 006b0bab has its CatchHandler @ 006b14d4 */
        FUN_001f3b50(&local_370);
LAB_006b0bac:
        if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* try { // try from 006b0bc0 to 006b0bcb has its CatchHandler @ 006b14b4 */
          uVar18 = FUN_001f3b50(&local_388);
                    /* catch() { ... } // from try @ 006b02e8 with catch @ 006b0bcc */
          FUN_00526810(local_698);
          FUN_00526810(auStack_2600);
          if ((local_2518[0] & 1) != 0) {
            free(local_2508);
          }
          FUN_00526810(auStack_2230);
          FUN_00526810(auStack_2500);
          if ((local_2418[0] & 1) != 0) {
            free(local_2408);
          }
          FUN_00526810(auStack_2318);
          FUN_00526810(auStack_2400);
          if (local_238 == 1) {
            FUN_00526810(&local_320);
          }
          if ((char)local_140 == '\x01') {
            FUN_00526810(local_228);
          }
          FUN_00526810(local_568);
          *(int *)(param_2 + 0xb3) = *(int *)(param_2 + 0xb3) + -1;
          if (*(long *)(lVar6 + 0x28) == local_78) {
            FUN_0085cbfc(uVar18);
          }
        }
        goto LAB_006b1530;
      }
      if (sVar16 < 0x17) {
        pvVar36 = (void *)((ulong)&local_370 | 1);
        local_370 = CONCAT71(local_370._1_7_,(char)((int)sVar16 << 1));
        if (sVar16 != 0) goto LAB_006ae4b8;
      }
      else {
        uVar15 = 0x19;
        if ((sVar16 | 7) != 0x17) {
          uVar15 = (sVar16 | 7) + 1;
        }
                    /* try { // try from 006ae49c to 006ae4a3 has its CatchHandler @ 006b14d4 */
        pvVar36 = (void *)FUN_00860984(uVar15);
        local_370 = uVar15 | 1;
        sStack_368 = sVar16;
        local_360 = pvVar36;
LAB_006ae4b8:
        memcpy(pvVar36,&local_e0,sVar16);
      }
      *(undefined1 *)((long)pvVar36 + sVar16) = 0;
      sVar16 = strlen((char *)&local_90);
      if (0xfffffffffffffff7 < sVar16) goto LAB_006b0bac;
      if (sVar16 < 0x17) {
        pvVar36 = (void *)((ulong)&local_388 | 1);
        local_388 = CONCAT71(local_388._1_7_,(char)((int)sVar16 << 1));
        if (sVar16 != 0) goto LAB_006ae538;
      }
      else {
        uVar15 = 0x19;
        if ((sVar16 | 7) != 0x17) {
          uVar15 = (sVar16 | 7) + 1;
        }
                    /* try { // try from 006ae51c to 006ae523 has its CatchHandler @ 006b14b4 */
        pvVar36 = (void *)FUN_00860984(uVar15);
        local_388 = uVar15 | 1;
        sStack_380 = sVar16;
        local_378 = pvVar36;
LAB_006ae538:
        memcpy(pvVar36,&local_90,sVar16);
      }
      *(undefined1 *)((long)pvVar36 + sVar16) = 0;
      sStack_1c8 = sStack_380;
      uStack_1d0 = local_388;
      uVar49 = (undefined4)sStack_368;
      uVar50 = (undefined4)(sStack_368 >> 0x20);
      uVar41 = (undefined1)local_370;
      uVar42 = (undefined1)(local_370 >> 8);
      uVar43 = (undefined1)(local_370 >> 0x10);
      uVar44 = (undefined1)(local_370 >> 0x18);
      uVar45 = (undefined1)(local_370 >> 0x20);
      uVar46 = (undefined1)(local_370 >> 0x28);
      uVar47 = (undefined1)(local_370 >> 0x30);
      uVar48 = (undefined1)(local_370 >> 0x38);
      local_210 = local_360;
      pvVar36 = local_378;
LAB_006ae5c0:
      uStack_15c = 0xff;
      uStack_160 = 0xffffffff;
      uStack_164 = 0;
      uStack_168 = 0xffffffff;
      local_170 = 0xffffffff;
      local_1b8 = 0;
      local_1f0 = 100;
      local_228[0] = 2;
      local_1ec = 0x101;
      uStack_218 = 0;
      *param_1 = 2;
      *(ulong *)(param_1 + 4) = CONCAT44(uVar50,uVar49);
      *(ulong *)(param_1 + 2) =
           CONCAT17(uVar48,CONCAT16(uVar47,CONCAT15(uVar46,CONCAT14(uVar45,CONCAT13(uVar44,CONCAT12(
                                                  uVar43,CONCAT11(uVar42,uVar41)))))));
      *(void **)(param_1 + 6) = local_210;
      *(undefined8 *)(param_1 + 8) = 0;
      param_1[0xe] = 100;
      *(size_t *)(param_1 + 0x18) = sStack_1c8;
      *(ulong *)(param_1 + 0x16) = uStack_1d0;
      *(void **)(param_1 + 0x1a) = pvVar36;
      local_220 = 0;
      *(undefined2 *)(param_1 + 0x1c) = 0;
      *(undefined8 *)(param_1 + 10) = 0;
      *(undefined8 *)(param_1 + 0xc) = 0;
      local_1f8 = 0;
      local_208 = 0;
      local_210 = (void *)0x0;
      local_200 = 0;
      *(undefined2 *)(param_1 + 0xf) = 0x101;
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(undefined8 *)(param_1 + 0x12) = 0;
      *(undefined8 *)(param_1 + 0x14) = 0;
      uStack_1e0 = 0;
      local_1e8 = 0;
      sStack_1c8 = 0;
      local_1d8 = 0;
      uStack_1d0 = 0;
      *(undefined8 *)(param_1 + 0x1e) = 0;
      *(undefined8 *)(param_1 + 0x20) = 0;
      pvStack_1c0 = (void *)0x0;
      local_1b0 = 0;
      *(undefined8 *)(param_1 + 0x22) = 0;
      *(undefined8 *)(param_1 + 0x24) = 0;
      uStack_1a8 = 0;
      local_1a0 = 0;
      *(undefined8 *)(param_1 + 0x26) = 0;
      *(undefined8 *)(param_1 + 0x28) = 0;
      uStack_198 = 0;
      local_190 = 0;
      *(undefined8 *)(param_1 + 0x2a) = 0;
      *(undefined8 *)(param_1 + 0x2c) = 0;
      uStack_178 = 0;
      uStack_188 = 0;
      local_180 = 0;
      *(ulong *)((long)param_1 + 0xc6) = CONCAT26(0xff,CONCAT42(0xffffffff,uStack_162));
      *(ulong *)(param_1 + 0x30) = CONCAT26(uStack_162,0xffffffff);
      *(undefined8 *)(param_1 + 0x2e) = 0xffffffff;
      *(undefined8 *)(param_1 + 0x34) = 0;
      *(undefined8 *)(param_1 + 0x36) = 0;
      *(undefined8 *)(param_1 + 0x38) = 0;
      local_150 = 0;
      local_158 = 0;
      local_148 = 0;
      *(undefined1 *)(param_1 + 0x3a) = 1;
      FUN_00526810(local_228);
    }
    else {
                    /* try { // try from 006ae248 to 006ae25f has its CatchHandler @ 006b14b0 */
      if ((local_328[0] < param_4) &&
         (FUN_005243c4(param_8,local_328,local_328), (extraout_x1 & 1) != 0)) {
        uVar15 = (ulong)local_328[0];
        if (((ulong)((long)(param_2[0x16] - param_2[0x15]) >> 2) <= uVar15) ||
           ((uVar13 = *(uint *)(param_2[0x15] + uVar15 * 4), uVar13 == 0xffffffff ||
            (lVar34 = param_2[0x12], lVar34 == 0)))) goto LAB_006aecf8;
                    /* try { // try from 006ae28c to 006ae29b has its CatchHandler @ 006b14ac */
        FUN_00635a80(auStack_3a8,param_7);
                    /* try { // try from 006ae29c to 006ae2bb has its CatchHandler @ 006b1498 */
        FUN_006a8c30(local_228,param_2,uVar15,param_4,auStack_3a8);
        FUN_006395cc(auStack_3a8);
        if (local_f8 == '\x01') {
                    /* try { // try from 006ae2d4 to 006ae2e3 has its CatchHandler @ 006b1480 */
          FUN_006b1628(param_8,local_328);
          local_3c0 = local_130;
          local_130 = 0;
          uStack_3c8 = uStack_138;
          local_3d0 = local_140;
          uStack_138 = 0;
          local_140 = 0;
          local_3b8 = local_128;
                    /* try { // try from 006ae314 to 006ae337 has its CatchHandler @ 006b146c */
          FUN_006accb8(param_1,param_2,local_118,param_4,param_5,param_6,&local_3d0,param_8,param_9)
          ;
          FUN_006395cc(&local_3d0);
          FUN_006ac3fc(local_228);
          goto LAB_006aed00;
        }
        piVar39 = (int *)(lVar34 + (ulong)uVar13 * 0x18);
        FUN_006ac3fc(local_228);
        if (piVar39[2] == 3) {
          if (*(char *)((long)piVar39 + 0xf) == '\0') goto LAB_006ae768;
                    /* try { // try from 006ae81c to 006ae82b has its CatchHandler @ 006b143c */
          FUN_00635a80(&local_320,param_7);
          puVar1 = &local_e0;
          if (*(char *)((long)piVar39 + 0xe) != '\0') {
            puVar1 = &local_d0;
          }
                    /* try { // try from 006ae844 to 006ae84f has its CatchHandler @ 006b1438 */
          FUN_0029a058(&local_408,puVar1);
          local_ec = 0;
          uVar24 = 0;
          uVar19 = 5;
          uVar22 = 0x706c16f3;
          uVar23 = 0x85d0cfb2;
          iVar14 = 10;
          uVar13 = 0x61707865;
          uVar30 = 0x3320646e;
          uVar20 = 0x6b206574;
          uVar33 = 0x79622d32;
          do {
            uVar24 = uVar24 ^ uVar13 + local_26f4;
            uVar23 = uVar23 ^ uVar30 + local_26e8;
            uVar22 = uVar22 ^ uVar33 + local_26ec;
            uVar29 = uVar24 >> 0x10 | uVar24 << 0x10;
            uVar19 = uVar19 ^ uVar20 + local_26f0;
            uVar25 = uVar23 >> 0x10 | uVar23 << 0x10;
            uVar28 = uVar22 >> 0x10 | uVar22 << 0x10;
            uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
            uVar38 = uVar29 + uVar38;
            iVar14 = iVar14 + -1;
            local_26e4 = uVar25 + local_26e4;
            uVar35 = uVar28 + uVar35;
            uVar24 = uVar38 ^ local_26f4;
            uVar40 = uVar19 + uVar40;
            uVar23 = local_26e4 ^ local_26e8;
            uVar22 = uVar35 ^ local_26ec;
            uVar27 = uVar24 >> 0x14 | uVar24 << 0xc;
            uVar24 = uVar40 ^ local_26f0;
            uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
            uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
            uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
            uVar30 = uVar23 + uVar30 + local_26e8;
            uVar13 = uVar27 + uVar13 + local_26f4;
            uVar33 = uVar22 + uVar33 + local_26ec;
            uVar20 = uVar24 + uVar20 + local_26f0;
            uVar25 = uVar30 ^ uVar25;
            uVar28 = uVar33 ^ uVar28;
            uVar19 = uVar20 ^ uVar19;
            uVar29 = uVar13 ^ uVar29;
            uVar12 = uVar25 >> 0x18 | uVar25 << 8;
            uVar28 = uVar28 >> 0x18 | uVar28 << 8;
            uVar19 = uVar19 >> 0x18 | uVar19 << 8;
            uVar25 = uVar29 >> 0x18 | uVar29 << 8;
            local_26e4 = uVar12 + local_26e4;
            uVar35 = uVar28 + uVar35;
            uVar40 = uVar19 + uVar40;
            uVar38 = uVar25 + uVar38;
            uVar23 = local_26e4 ^ uVar23;
            uVar22 = uVar35 ^ uVar22;
            uVar24 = uVar40 ^ uVar24;
            uVar27 = uVar38 ^ uVar27;
            uVar23 = uVar23 >> 0x19 | uVar23 << 7;
            uVar22 = uVar22 >> 0x19 | uVar22 << 7;
            uVar24 = uVar24 >> 0x19 | uVar24 << 7;
            uVar29 = uVar27 >> 0x19 | uVar27 << 7;
            uVar13 = uVar23 + uVar13;
            uVar30 = uVar22 + uVar30;
            uVar33 = uVar24 + uVar33;
            uVar20 = uVar20 + uVar29;
            uVar19 = uVar19 ^ uVar13;
            uVar25 = uVar30 ^ uVar25;
            uVar12 = uVar33 ^ uVar12;
            uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
            uVar28 = uVar20 ^ uVar28;
            uVar27 = uVar25 >> 0x10 | uVar25 << 0x10;
            uVar25 = uVar12 >> 0x10 | uVar12 << 0x10;
            uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
            uVar35 = uVar19 + uVar35;
            uVar40 = uVar27 + uVar40;
            uVar38 = uVar25 + uVar38;
            uVar23 = uVar35 ^ uVar23;
            uVar22 = uVar40 ^ uVar22;
            uVar24 = uVar38 ^ uVar24;
            local_26e4 = uVar28 + local_26e4;
            uVar12 = uVar23 >> 0x14 | uVar23 << 0xc;
            uVar29 = local_26e4 ^ uVar29;
            uVar31 = uVar24 >> 0x14 | uVar24 << 0xc;
            uVar21 = uVar22 >> 0x14 | uVar22 << 0xc;
            uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
            uVar13 = uVar12 + uVar13;
            uVar33 = uVar31 + uVar33;
            uVar30 = uVar21 + uVar30;
            uVar19 = uVar13 ^ uVar19;
            uVar20 = uVar29 + uVar20;
            uVar25 = uVar33 ^ uVar25;
            uVar27 = uVar30 ^ uVar27;
            uVar19 = uVar19 >> 0x18 | uVar19 << 8;
            uVar28 = uVar20 ^ uVar28;
            uVar23 = uVar25 >> 0x18 | uVar25 << 8;
            uVar24 = uVar27 >> 0x18 | uVar27 << 8;
            uVar22 = uVar28 >> 0x18 | uVar28 << 8;
            uVar35 = uVar19 + uVar35;
            uVar38 = uVar23 + uVar38;
            uVar40 = uVar24 + uVar40;
            uVar12 = uVar35 ^ uVar12;
            uVar31 = uVar38 ^ uVar31;
            local_26e4 = uVar22 + local_26e4;
            uVar21 = uVar40 ^ uVar21;
            local_26e8 = uVar12 >> 0x19 | uVar12 << 7;
            uVar29 = local_26e4 ^ uVar29;
            local_26ec = uVar21 >> 0x19 | uVar21 << 7;
            local_26f0 = uVar31 >> 0x19 | uVar31 << 7;
            local_26f4 = uVar29 >> 0x19 | uVar29 << 7;
          } while (iVar14 != 0);
          iVar14 = uVar13 + 0x61707865;
          auVar10[4] = (char)iVar14;
          auVar10._0_4_ = iVar14;
          auVar10[5] = (char)((uint)iVar14 >> 8);
          auVar10[6] = (char)((uint)iVar14 >> 0x10);
          auVar10[7] = (char)((uint)iVar14 >> 0x18);
          auVar10._8_4_ = iVar14;
          auVar10._12_4_ = iVar14;
          auVar51 = NEON_ushl(auVar10,ZEXT816(0xffffffe8fffffff0),4);
          local_f0 = CONCAT13(auVar51[4],CONCAT12(auVar51[0],(short)iVar14)) ^ 0x87dfcd8e;
                    /* try { // try from 006aea70 to 006aea7f has its CatchHandler @ 006b13fc */
          FUN_0029a058(&local_420,&local_f0);
          uStack_168 = 0xffffffff;
          uStack_160 = 0xffffffff;
          uStack_1e0 = 0;
          local_1e8 = 0;
          uStack_1a8 = 0;
          local_1b0 = 0;
          local_1d8 = 0;
          uStack_198 = 0;
          local_1a0 = 0;
          uStack_188 = 0;
          local_190 = 0;
          uStack_178 = 0;
          local_180 = 0;
          uStack_15c = 0xff;
          local_228[0] = 2;
          local_1f0 = 100;
          local_170 = 0xffffffff;
          local_220 = CONCAT62(uStack_406,CONCAT11(uStack_407,local_408));
          uStack_218 = uStack_400;
          uStack_1d0 = CONCAT62(uStack_41e,CONCAT11(uStack_41f,local_420));
          local_210 = local_3f8;
          local_1b8 = 0;
          uStack_164 = 0;
          local_148 = 0;
          local_158 = 0;
          local_150 = 0;
          local_1f8 = 0;
          local_200 = 0;
          local_208 = 0;
          local_408 = 0;
          uStack_407 = 0;
          sStack_1c8 = uStack_418;
          pvStack_1c0 = local_410;
          local_420 = 0;
          uStack_41f = 0;
          local_1ec = 0x101;
          FUN_005db5b4(local_320 + (ulong)*(byte *)((long)piVar39 + 0xd) * 0xe8,local_228);
          FUN_00526810(local_228);
          if ((local_420 & 1) != 0) {
            free(local_410);
          }
          if ((local_408 & 1) != 0) {
            free(local_3f8);
          }
                    /* try { // try from 006aebc0 to 006aebe7 has its CatchHandler @ 006b1454 */
          iVar14 = FUN_005780d4(piVar39[3],*piVar39);
          if ((iVar14 < 0) || ((int)param_4 < iVar14)) {
            *(undefined1 *)param_1 = 0;
            *(undefined1 *)(param_1 + 0x3a) = 0;
          }
          else {
            FUN_006b1628(param_8,local_328);
            local_430 = local_310;
            uStack_438 = uStack_318;
            local_440 = local_320;
            local_310 = 0;
            uStack_318 = 0;
            local_320 = 0;
            local_428 = local_308;
                    /* try { // try from 006aec14 to 006aec3b has its CatchHandler @ 006b13e4 */
            FUN_006accb8(param_1,param_2,iVar14,param_4,param_5,param_6,&local_440,param_8,param_9);
            FUN_006395cc(&local_440);
          }
          FUN_006395cc(&local_320);
          goto LAB_006aed00;
        }
        if (piVar39[2] == 0x49) {
          local_228[0] = 0;
                    /* try { // try from 006ae6d8 to 006ae703 has its CatchHandler @ 006b1468 */
          uVar15 = FUN_0064e2ac(param_2,local_328[0],param_4,param_7,local_228);
          if ((uVar15 & 1) == 0) goto LAB_006aecf8;
          FUN_006b1628(param_8,local_328);
          local_3e0 = param_7[2];
          local_3d8 = param_7[3];
          uStack_3e8 = param_7[1];
          local_3f0 = *param_7;
          param_7[1] = 0;
          param_7[2] = 0;
          *param_7 = 0;
                    /* try { // try from 006ae730 to 006ae74f has its CatchHandler @ 006b1424 */
          FUN_006accb8(param_1,param_2,local_228[0],param_4,param_5,param_6,&local_3f0,param_8,
                       param_9);
          FUN_006395cc(&local_3f0);
          goto LAB_006aed00;
        }
LAB_006ae768:
                    /* try { // try from 006ae768 to 006ae79f has its CatchHandler @ 006b1494 */
        uVar15 = FUN_00642ffc(param_2,piVar39);
        if ((uVar15 & 1) != 0) {
LAB_006ae778:
          uVar15 = FUN_006431e8(param_2,piVar39,param_7,0);
          if ((uVar15 & 1) == 0) goto LAB_006aecf8;
          FUN_006b1628(param_8,local_328);
          iVar14 = piVar39[1];
          local_450 = param_7[2];
          local_448 = param_7[3];
          uStack_458 = param_7[1];
          local_460 = *param_7;
          param_7[1] = 0;
          param_7[2] = 0;
          *param_7 = 0;
                    /* try { // try from 006ae7cc to 006ae7eb has its CatchHandler @ 006b1440 */
          FUN_006accb8(param_1,param_2,iVar14,param_4,param_5,param_6,&local_460,param_8,param_9);
          FUN_006395cc(&local_460);
          goto LAB_006aed00;
        }
        iVar14 = piVar39[2];
        if (iVar14 < 0x43) {
          if (iVar14 == 0x14) goto LAB_006ae778;
          if (iVar14 == 0x15) {
LAB_006aec64:
            if (((piVar39[3] & 0xff0000U) != 0) && ((piVar39[3] & 0xff000000U) == 0x2000000))
            goto LAB_006ae778;
            if (iVar14 == 0x43) goto LAB_006aec90;
          }
          if (iVar14 == 0x17) goto LAB_006aec90;
        }
        else {
          if (iVar14 == 0x43) {
LAB_006aec90:
                    /* try { // try from 006aec98 to 006aec9b has its CatchHandler @ 006b13f8 */
            uVar13 = FUN_005780d4(piVar39[3],*piVar39);
            uVar15 = (ulong)uVar13;
            if ((((((int)uVar13 <= *piVar39) ||
                  ((ulong)((long)(param_2[0x16] - param_2[0x15]) >> 2) <= uVar15)) ||
                 (*(int *)(param_2[0x15] + uVar15 * 4) == -1)) || (param_2[0x12] == 0)) ||
               (((uVar13 != param_6 && (param_4 < uVar13)) && (uVar13 != param_5))))
            goto LAB_006aecf8;
                    /* try { // try from 006aedac to 006aedbb has its CatchHandler @ 006b135c */
            FUN_006b1628(param_8,local_328);
            local_470 = param_7[2];
            local_468 = param_7[3];
            uStack_478 = param_7[1];
            local_480 = *param_7;
            param_7[1] = 0;
            param_7[2] = 0;
            *param_7 = 0;
                    /* try { // try from 006aede4 to 006aee03 has its CatchHandler @ 006b1348 */
            FUN_006accb8(param_1,param_2,uVar15,param_4,param_5,param_6,&local_480,param_8,param_9);
            FUN_006395cc(&local_480);
            goto LAB_006aed00;
          }
          if (iVar14 == 0x55) goto LAB_006ae778;
          if (iVar14 == 0x57) goto LAB_006aec64;
        }
                    /* try { // try from 006aed5c to 006aed5f has its CatchHandler @ 006b1494 */
        uVar15 = FUN_007e21dc();
                    /* try { // try from 006aed6c to 006aed6f has its CatchHandler @ 006b13dc */
        if (((uVar15 & 1) == 0) || (iVar14 = FUN_005780d4(piVar39[3],*piVar39), iVar14 < 0)) {
          *(undefined1 *)param_1 = 0;
          *(undefined1 *)(param_1 + 0x3a) = 0;
          goto LAB_006aed00;
        }
        if (param_9 == 0) {
          bVar11 = false;
        }
        else {
                    /* try { // try from 006aed80 to 006aed8b has its CatchHandler @ 006b13e0 */
          lVar34 = FUN_006846d8(param_9,piVar39);
          bVar11 = lVar34 != 0;
        }
                    /* try { // try from 006aee1c to 006aee33 has its CatchHandler @ 006b13e0 */
        FUN_006407ac(local_568,param_2,piVar39,param_7,bVar11);
                    /* try { // try from 006aee34 to 006aee43 has its CatchHandler @ 006b1388 */
        FUN_00635a80(auStack_588,param_7);
                    /* try { // try from 006aee44 to 006aee6f has its CatchHandler @ 006b1374 */
        FUN_006accb8(local_228,param_2,iVar14,param_4,param_5,param_6,auStack_588,param_8,param_9);
        FUN_006395cc(auStack_588);
        iVar14 = piVar39[1];
        local_5a0 = param_7[2];
        local_598 = param_7[3];
        uStack_5a8 = param_7[1];
        local_5b0 = *param_7;
        param_7[1] = 0;
        param_7[2] = 0;
        *param_7 = 0;
                    /* try { // try from 006aeea8 to 006aeecb has its CatchHandler @ 006b1360 */
        FUN_006accb8(&local_320,param_2,iVar14,param_4,param_5,param_6,&local_5b0,param_8,param_9);
        FUN_006395cc(&local_5b0);
                    /* try { // try from 006aeed8 to 006aef43 has its CatchHandler @ 006b1390 */
        FUN_006b1628(param_8,local_328);
        if (((char)local_140 == '\x01') && ((local_238 & 1) != 0)) {
          uVar15 = FUN_00244bc8(&local_220,&local_d0);
          if (((uVar15 & 1) != 0) &&
             (uVar15 = FUN_00244bc8(&uStack_318,&local_e0), (uVar15 & 1) != 0)) {
            FUN_006b1534(param_1,local_568);
            goto LAB_006b0a6c;
          }
          uVar15 = FUN_00244bc8(&local_220,&local_e0);
          if (((uVar15 & 1) == 0) ||
             (uVar15 = FUN_00244bc8(&uStack_318,&local_d0), uVar18 = uStack_558, (uVar15 & 1) == 0))
          {
            uVar15 = FUN_0037ec18(&local_220,&uStack_318);
            uVar18 = uStack_558;
            if ((uVar15 & 1) != 0) {
              local_950[0] = local_568[0];
              uStack_558 = 0;
              local_938 = local_550;
              uStack_940 = uVar18;
              local_948 = local_560;
              local_914 = local_52c;
              uStack_928 = uStack_540;
              local_930 = local_548;
              local_920 = local_538;
              local_560 = 0;
              uStack_908 = uStack_520;
              local_910 = local_528;
              local_918 = local_530;
              uStack_8f0 = uStack_508;
              local_8f8 = local_510;
              local_900 = local_518;
              uStack_8d0 = uStack_4e8;
              local_8d8 = local_4f0;
              local_8e8 = local_500;
              uStack_8c0 = uStack_4d8;
              local_8c8 = local_4e0;
              local_8e0 = local_4f8;
              uStack_8b0 = uStack_4c8;
              local_8b8 = local_4d0;
              uStack_8a0 = uStack_4b8;
              local_8a8 = local_4c0;
              local_550 = 0;
              local_898 = local_4b0;
              local_548 = 0;
              uStack_540 = 0;
              local_538 = 0;
              uStack_520 = 0;
              local_528 = 0;
              local_518 = 0;
              local_510 = 0;
              uStack_508 = 0;
              local_500 = 0;
              uStack_4e8 = 0;
              local_4f0 = 0;
              uStack_4d8 = 0;
              local_4e0 = 0;
              uStack_4c8 = 0;
              local_4d0 = 0;
              uStack_4b8 = 0;
              local_4c0 = 0;
              uStack_878 = uStack_490;
              local_880 = local_498;
              local_870 = local_488;
              uStack_490 = 0;
              local_498 = 0;
              local_488 = 0;
                    /* try { // try from 006af228 to 006af23b has its CatchHandler @ 006b1334 */
              FUN_0029a058(local_968,&DAT_00154253);
                    /* try { // try from 006af23c to 006af24b has its CatchHandler @ 006b130c */
              FUN_0029a058(&local_a68,&local_e0);
              uVar24 = 0;
              local_98 = 0;
              uVar19 = 6;
              uVar22 = 0x3b58147a;
              uVar23 = 0x79afd6f3;
              iVar14 = 10;
              uVar13 = 0x61707865;
              uVar33 = 0x3320646e;
              uVar20 = 0x6b206574;
              uVar30 = 0x79622d32;
              do {
                uVar24 = uVar24 ^ uVar13 + local_26f4;
                uVar23 = uVar23 ^ uVar33 + local_26e8;
                uVar22 = uVar22 ^ uVar30 + local_26ec;
                uVar25 = uVar24 >> 0x10 | uVar24 << 0x10;
                uVar19 = uVar19 ^ uVar20 + local_26f0;
                uVar28 = uVar23 >> 0x10 | uVar23 << 0x10;
                uVar29 = uVar22 >> 0x10 | uVar22 << 0x10;
                uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
                uVar38 = uVar25 + uVar38;
                iVar14 = iVar14 + -1;
                local_26e4 = uVar28 + local_26e4;
                uVar35 = uVar29 + uVar35;
                uVar24 = uVar38 ^ local_26f4;
                uVar23 = local_26e4 ^ local_26e8;
                uVar22 = uVar35 ^ local_26ec;
                uVar40 = uVar19 + uVar40;
                uVar27 = uVar24 >> 0x14 | uVar24 << 0xc;
                uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
                uVar24 = uVar40 ^ local_26f0;
                uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
                uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
                uVar13 = uVar27 + uVar13 + local_26f4;
                uVar33 = uVar23 + uVar33 + local_26e8;
                uVar30 = uVar22 + uVar30 + local_26ec;
                uVar20 = uVar24 + uVar20 + local_26f0;
                uVar25 = uVar13 ^ uVar25;
                uVar28 = uVar33 ^ uVar28;
                uVar29 = uVar30 ^ uVar29;
                uVar25 = uVar25 >> 0x18 | uVar25 << 8;
                uVar19 = uVar20 ^ uVar19;
                uVar28 = uVar28 >> 0x18 | uVar28 << 8;
                uVar29 = uVar29 >> 0x18 | uVar29 << 8;
                uVar19 = uVar19 >> 0x18 | uVar19 << 8;
                uVar38 = uVar25 + uVar38;
                local_26e4 = uVar28 + local_26e4;
                uVar35 = uVar29 + uVar35;
                uVar27 = uVar38 ^ uVar27;
                uVar23 = local_26e4 ^ uVar23;
                uVar22 = uVar35 ^ uVar22;
                uVar40 = uVar19 + uVar40;
                uVar23 = uVar23 >> 0x19 | uVar23 << 7;
                uVar22 = uVar22 >> 0x19 | uVar22 << 7;
                uVar24 = uVar40 ^ uVar24;
                uVar27 = uVar27 >> 0x19 | uVar27 << 7;
                uVar24 = uVar24 >> 0x19 | uVar24 << 7;
                uVar13 = uVar23 + uVar13;
                uVar33 = uVar22 + uVar33;
                uVar30 = uVar24 + uVar30;
                uVar20 = uVar20 + uVar27;
                uVar19 = uVar19 ^ uVar13;
                uVar25 = uVar33 ^ uVar25;
                uVar28 = uVar30 ^ uVar28;
                uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
                uVar29 = uVar20 ^ uVar29;
                uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
                uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
                uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
                uVar35 = uVar19 + uVar35;
                uVar40 = uVar25 + uVar40;
                uVar38 = uVar28 + uVar38;
                uVar23 = uVar35 ^ uVar23;
                uVar22 = uVar40 ^ uVar22;
                local_26e4 = uVar29 + local_26e4;
                uVar24 = uVar38 ^ uVar24;
                uVar12 = uVar23 >> 0x14 | uVar23 << 0xc;
                uVar27 = local_26e4 ^ uVar27;
                uVar31 = uVar22 >> 0x14 | uVar22 << 0xc;
                uVar21 = uVar24 >> 0x14 | uVar24 << 0xc;
                uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
                uVar13 = uVar12 + uVar13;
                uVar33 = uVar31 + uVar33;
                uVar30 = uVar21 + uVar30;
                uVar20 = uVar27 + uVar20;
                uVar19 = uVar13 ^ uVar19;
                uVar25 = uVar33 ^ uVar25;
                uVar28 = uVar30 ^ uVar28;
                uVar19 = uVar19 >> 0x18 | uVar19 << 8;
                uVar29 = uVar20 ^ uVar29;
                uVar24 = uVar25 >> 0x18 | uVar25 << 8;
                uVar23 = uVar28 >> 0x18 | uVar28 << 8;
                uVar22 = uVar29 >> 0x18 | uVar29 << 8;
                uVar35 = uVar19 + uVar35;
                uVar40 = uVar24 + uVar40;
                uVar38 = uVar23 + uVar38;
                uVar12 = uVar35 ^ uVar12;
                local_26e4 = uVar22 + local_26e4;
                uVar31 = uVar40 ^ uVar31;
                uVar21 = uVar38 ^ uVar21;
                local_26e8 = uVar12 >> 0x19 | uVar12 << 7;
                uVar27 = local_26e4 ^ uVar27;
                local_26ec = uVar31 >> 0x19 | uVar31 << 7;
                local_26f0 = uVar21 >> 0x19 | uVar21 << 7;
                local_26f4 = uVar27 >> 0x19 | uVar27 << 7;
              } while (iVar14 != 0);
              iVar14 = uVar33 + 0x3320646e;
              local_a0 = CONCAT17((char)((uint)iVar14 >> 0x18),
                                  CONCAT16((char)((uint)iVar14 >> 0x10),
                                           CONCAT15((char)((uint)iVar14 >> 8),
                                                    CONCAT14((char)iVar14,uVar13 + 0x61707865)))) ^
                         0xc320f42774cded62;
                    /* try { // try from 006af468 to 006af477 has its CatchHandler @ 006b12f4 */
              FUN_0029a058(&local_a80,&local_a0);
              local_990 = 0xffffffff;
              local_988 = 0xffffffff;
              local_984 = 0xff;
              uStack_a08 = 0;
              local_a10 = 0;
              uStack_a00 = 0;
              uStack_9d0 = 0;
              local_9d8 = 0;
              uStack_9c0 = 0;
              local_9c8 = 0;
              uStack_9b0 = 0;
              local_9b8 = 0;
              uStack_9a0 = 0;
              local_9a8 = 0;
              local_a50[0] = 2;
              local_a18 = 100;
              local_a14 = 1;
              local_998 = 0xffffffff;
              local_9e0 = 0;
              uStack_a40 = uStack_a60;
              local_a38 = local_a58;
              local_98c = 0;
              local_970 = 0;
              local_980 = 0;
              local_978 = 0;
              local_a20 = 0;
              local_a28 = 0;
              local_a30 = 0;
              local_a68 = 0;
              uStack_a67 = 0;
              local_9f0 = uStack_a78;
              pvStack_9e8 = local_a70;
              local_a80 = 0;
              uStack_a7f = 0;
              local_a13 = 1;
                    /* try { // try from 006af524 to 006af54b has its CatchHandler @ 006b126c */
              FUN_00611318(auStack_868,param_2,local_950,local_968,local_a50);
                    /* try { // try from 006af54c to 006af55f has its CatchHandler @ 006b1258 */
              FUN_0029a058(local_a98,&DAT_00151b0d);
                    /* try { // try from 006af560 to 006af573 has its CatchHandler @ 006b1230 */
              FUN_005dad10(auStack_b80,local_228);
                    /* try { // try from 006af574 to 006af59b has its CatchHandler @ 006b121c */
              FUN_00611318(local_698,param_2,auStack_868,local_a98,auStack_b80);
                    /* try { // try from 006af59c to 006af5ab has its CatchHandler @ 006b1208 */
              FUN_006b1534(param_1,local_698);
              FUN_00526810(local_698);
              FUN_00526810(auStack_b80);
              if ((local_a98[0] & 1) != 0) {
                free(local_a88);
              }
              FUN_00526810(auStack_868);
              FUN_00526810(local_a50);
              if ((local_a80 & 1) != 0) {
                free(local_a70);
              }
              if ((local_a68 & 1) != 0) {
                free(local_a58);
              }
              if ((local_968[0] & 1) != 0) {
                free(local_958);
              }
              puVar17 = local_950;
              goto LAB_006b0a68;
            }
            uVar15 = FUN_00244bc8(&local_220,&local_d0);
            if ((uVar15 & 1) != 0) {
              local_c68[0] = local_568[0];
              local_c50 = local_550;
              uStack_c58 = uStack_558;
              local_c60 = local_560;
              uStack_558 = 0;
              local_c38 = local_538;
              uStack_c40 = uStack_540;
              local_c48 = local_548;
              local_c2c = local_52c;
              local_c30 = local_530;
              local_560 = 0;
              local_c00 = local_500;
              uStack_c20 = uStack_520;
              local_c28 = local_528;
              local_550 = 0;
              uStack_c08 = uStack_508;
              local_c10 = local_510;
              local_c18 = local_518;
              uStack_be8 = uStack_4e8;
              local_bf0 = local_4f0;
              local_bf8 = local_4f8;
              uStack_bd8 = uStack_4d8;
              local_be0 = local_4e0;
              uStack_bc8 = uStack_4c8;
              local_bd0 = local_4d0;
              local_548 = 0;
              uStack_bb8 = uStack_4b8;
              local_bc0 = local_4c0;
              uStack_540 = 0;
              local_bb0 = local_4b0;
              local_538 = 0;
              uStack_520 = 0;
              local_528 = 0;
              local_518 = 0;
              local_510 = 0;
              uStack_508 = 0;
              local_500 = 0;
              uStack_4e8 = 0;
              local_4f0 = 0;
              uStack_4d8 = 0;
              local_4e0 = 0;
              uStack_4c8 = 0;
              local_4d0 = 0;
              uStack_4b8 = 0;
              local_4c0 = 0;
              uStack_b90 = uStack_490;
              local_b98 = local_498;
              local_b88 = local_488;
              uStack_490 = 0;
              local_498 = 0;
              local_488 = 0;
                    /* try { // try from 006af794 to 006af7a7 has its CatchHandler @ 006b11cc */
              FUN_0029a058(local_c80,&DAT_00151b0d);
                    /* try { // try from 006af7a8 to 006af7bb has its CatchHandler @ 006b11a4 */
              FUN_005dad10(auStack_d68,&local_320);
                    /* try { // try from 006af7bc to 006af7e3 has its CatchHandler @ 006b1190 */
              FUN_00611318(local_698,param_2,local_c68,local_c80,auStack_d68);
                    /* try { // try from 006af7e4 to 006af7f3 has its CatchHandler @ 006b117c */
              FUN_006b1534(param_1,local_698);
              FUN_00526810(local_698);
              FUN_00526810(auStack_d68);
              if ((local_c80[0] & 1) != 0) {
                free(local_c70);
              }
              puVar17 = local_c68;
              goto LAB_006b0a68;
            }
            uVar15 = FUN_00244bc8(&uStack_318,&local_e0);
            uVar18 = uStack_558;
            if ((uVar15 & 1) != 0) {
              local_e50[0] = local_568[0];
              uStack_558 = 0;
              local_e38 = local_550;
              uStack_e40 = uVar18;
              local_e48 = local_560;
              local_e14 = local_52c;
              uStack_e28 = uStack_540;
              local_e30 = local_548;
              local_e20 = local_538;
              local_560 = 0;
              uStack_e08 = uStack_520;
              local_e10 = local_528;
              local_e00 = local_518;
              uStack_df0 = uStack_508;
              local_df8 = local_510;
              local_de0 = local_4f8;
              uStack_dd0 = uStack_4e8;
              local_dd8 = local_4f0;
              uStack_dc0 = uStack_4d8;
              local_dc8 = local_4e0;
              local_e18 = local_530;
              uStack_db0 = uStack_4c8;
              local_db8 = local_4d0;
              local_550 = 0;
              uStack_da0 = uStack_4b8;
              local_da8 = local_4c0;
              local_548 = 0;
              local_d98 = local_4b0;
              uStack_540 = 0;
              local_538 = 0;
              uStack_520 = 0;
              local_528 = 0;
              local_de8 = local_500;
              local_518 = 0;
              local_510 = 0;
              uStack_508 = 0;
              local_500 = 0;
              uStack_4e8 = 0;
              local_4f0 = 0;
              uStack_4d8 = 0;
              local_4e0 = 0;
              uStack_4c8 = 0;
              local_4d0 = 0;
              uStack_4b8 = 0;
              local_4c0 = 0;
              uStack_d78 = uStack_490;
              local_d80 = local_498;
              local_d70 = local_488;
              uStack_490 = 0;
              local_498 = 0;
              local_488 = 0;
                    /* try { // try from 006af96c to 006af97f has its CatchHandler @ 006b1168 */
              FUN_0029a058(local_e68,&DAT_00154253);
                    /* try { // try from 006af980 to 006af993 has its CatchHandler @ 006b1140 */
              FUN_005dad10(auStack_f50,local_228);
                    /* try { // try from 006af994 to 006af9bb has its CatchHandler @ 006b112c */
              FUN_00611318(local_698,param_2,local_e50,local_e68,auStack_f50);
                    /* try { // try from 006af9bc to 006af9cb has its CatchHandler @ 006b1118 */
              FUN_006b1534(param_1,local_698);
              FUN_00526810(local_698);
              FUN_00526810(auStack_f50);
              if ((local_e68[0] & 1) != 0) {
                free(local_e58);
              }
              puVar17 = local_e50;
              goto LAB_006b0a68;
            }
            uVar15 = FUN_00244bc8(&local_220,&local_e0);
            uVar18 = uStack_558;
            if ((uVar15 & 1) != 0) {
              local_1120[0] = local_568[0];
              uStack_558 = 0;
              local_1108 = local_550;
              uStack_1110 = uVar18;
              local_1118 = local_560;
              local_10e4 = local_52c;
              uStack_10f8 = uStack_540;
              local_1100 = local_548;
              local_10f0 = local_538;
              local_560 = 0;
              uStack_10d8 = uStack_520;
              local_10e0 = local_528;
              local_10d0 = local_518;
              uStack_10c0 = uStack_508;
              local_10c8 = local_510;
              local_10b0 = local_4f8;
              uStack_10a0 = uStack_4e8;
              local_10a8 = local_4f0;
              uStack_1090 = uStack_4d8;
              local_1098 = local_4e0;
              local_10e8 = local_530;
              uStack_1080 = uStack_4c8;
              local_1088 = local_4d0;
              local_550 = 0;
              uStack_1070 = uStack_4b8;
              local_1078 = local_4c0;
              local_548 = 0;
              local_1068 = local_4b0;
              uStack_540 = 0;
              local_538 = 0;
              uStack_520 = 0;
              local_528 = 0;
              local_10b8 = local_500;
              local_518 = 0;
              local_510 = 0;
              uStack_508 = 0;
              local_500 = 0;
              uStack_4e8 = 0;
              local_4f0 = 0;
              uStack_4d8 = 0;
              local_4e0 = 0;
              uStack_4c8 = 0;
              local_4d0 = 0;
              uStack_4b8 = 0;
              local_4c0 = 0;
              uStack_1048 = uStack_490;
              local_1050 = local_498;
              local_1040 = local_488;
              uStack_490 = 0;
              local_498 = 0;
              local_488 = 0;
                    /* try { // try from 006afb88 to 006afb9f has its CatchHandler @ 006b1104 */
              FUN_0062ee40(auStack_1038,param_2,local_1120);
                    /* try { // try from 006afba0 to 006afbb3 has its CatchHandler @ 006b10f0 */
              FUN_0029a058(local_1138,&DAT_00154253);
                    /* try { // try from 006afbb4 to 006afbc7 has its CatchHandler @ 006b10c8 */
              FUN_005dad10(auStack_1220,&local_320);
                    /* try { // try from 006afbc8 to 006afbef has its CatchHandler @ 006b10b4 */
              FUN_00611318(local_698,param_2,auStack_1038,local_1138,auStack_1220);
                    /* try { // try from 006afbf0 to 006afbff has its CatchHandler @ 006b10a0 */
              FUN_006b1534(param_1,local_698);
              FUN_00526810(local_698);
              FUN_00526810(auStack_1220);
              if ((local_1138[0] & 1) != 0) {
                free(local_1128);
              }
              FUN_00526810(auStack_1038);
              puVar17 = local_1120;
              goto LAB_006b0a68;
            }
            uVar15 = FUN_00244bc8(&uStack_318,&local_d0);
            if ((uVar15 & 1) != 0) {
              local_13f0[0] = local_568[0];
              local_13c0 = local_538;
              uStack_13e0 = uStack_558;
              local_13e8 = local_560;
              local_13b8 = local_530;
              local_13d8 = local_550;
              uStack_13c8 = uStack_540;
              local_13d0 = local_548;
              local_13b4 = local_52c;
              uStack_558 = 0;
              local_560 = 0;
              local_550 = 0;
              uStack_13a8 = uStack_520;
              local_13b0 = local_528;
              local_13a0 = local_518;
              uStack_1390 = uStack_508;
              local_1398 = local_510;
              local_1380 = local_4f8;
              uStack_1370 = uStack_4e8;
              local_1378 = local_4f0;
              uStack_1360 = uStack_4d8;
              uStack_1368 = local_4e0;
              uStack_1350 = uStack_4c8;
              local_1358 = local_4d0;
              local_548 = 0;
              local_1338 = local_4b0;
              uStack_540 = 0;
              local_538 = 0;
              uStack_520 = 0;
              local_528 = 0;
              local_1388 = local_500;
              local_518 = 0;
              local_510 = 0;
              uStack_508 = 0;
              local_500 = 0;
              uStack_4e8 = 0;
              local_4f0 = 0;
              uStack_4d8 = 0;
              local_4e0 = 0;
              uStack_4c8 = 0;
              local_4d0 = 0;
              uStack_4b8 = 0;
              local_4c0 = 0;
              uStack_1318 = uStack_490;
              local_1320 = local_498;
              local_1310 = local_488;
              uStack_490 = 0;
              local_498 = 0;
              local_488 = 0;
                    /* try { // try from 006afd84 to 006afd9b has its CatchHandler @ 006b1078 */
              FUN_0062ee40(auStack_1308,param_2,local_13f0);
                    /* try { // try from 006afd9c to 006afdaf has its CatchHandler @ 006b1064 */
              FUN_0029a058(local_1408,&DAT_00151b0d);
                    /* try { // try from 006afdb0 to 006afdc3 has its CatchHandler @ 006b1044 */
              FUN_005dad10(auStack_14f0,local_228);
                    /* try { // try from 006afdc4 to 006afdeb has its CatchHandler @ 006b1030 */
              FUN_00611318(local_698,param_2,auStack_1308,local_1408,auStack_14f0);
                    /* try { // try from 006afdec to 006afdfb has its CatchHandler @ 006b101c */
              FUN_006b1534(param_1,local_698);
              FUN_00526810(local_698);
              FUN_00526810(auStack_14f0);
              if ((local_1408[0] & 1) != 0) {
                free(local_13f8);
              }
              FUN_00526810(auStack_1308);
              puVar17 = local_13f0;
              goto LAB_006b0a68;
            }
            uVar15 = FUN_00244bc8(auStack_300,&DAT_00151b0d);
                    /* try { // try from 006afe70 to 006afe7f has its CatchHandler @ 006b1018 */
            if (((((uVar15 & 1) != 0) && (local_288 != 0)) && (local_278 != 0)) &&
               (uVar15 = FUN_006b1728(param_2,local_278,local_228), (uVar15 & 1) != 0)) {
                    /* try { // try from 006afe84 to 006afe97 has its CatchHandler @ 006b0ecc */
              FUN_005dad10(auStack_17a8,local_568);
                    /* try { // try from 006afe98 to 006afeaf has its CatchHandler @ 006b0ec4 */
              FUN_0062ee40(auStack_16c0,param_2,auStack_17a8);
                    /* try { // try from 006afeb0 to 006afec3 has its CatchHandler @ 006b0ea4 */
              FUN_0029a058(local_17c0,&DAT_00154253);
                    /* try { // try from 006afec8 to 006afed3 has its CatchHandler @ 006b0e90 */
              FUN_005dad10(auStack_18a8,local_288);
                    /* try { // try from 006afed4 to 006afefb has its CatchHandler @ 006b0e70 */
              FUN_00611318(auStack_15d8,param_2,auStack_16c0,local_17c0,auStack_18a8);
                    /* try { // try from 006afefc to 006aff0f has its CatchHandler @ 006b0e34 */
              FUN_0029a058(local_18c0,&DAT_00151b0d);
                    /* try { // try from 006aff10 to 006aff1f has its CatchHandler @ 006b0e10 */
              FUN_005dad10(auStack_19a8,local_228);
                    /* try { // try from 006aff20 to 006aff43 has its CatchHandler @ 006b0e00 */
              FUN_00611318(local_698,param_2,auStack_15d8,local_18c0,auStack_19a8);
                    /* try { // try from 006aff44 to 006aff53 has its CatchHandler @ 006b0dec */
              FUN_006b1534(param_1,local_698);
              FUN_00526810(local_698);
              FUN_00526810(auStack_19a8);
              if ((local_18c0[0] & 1) != 0) {
                free(local_18b0);
              }
              FUN_00526810(auStack_15d8);
              FUN_00526810(auStack_18a8);
              if ((local_17c0[0] & 1) != 0) {
                free(local_17b0);
              }
              FUN_00526810(auStack_16c0);
              puVar17 = auStack_17a8;
              goto LAB_006b0a68;
            }
            uVar15 = FUN_00244bc8(&local_208,&DAT_00151b0d);
                    /* try { // try from 006afffc to 006b000b has its CatchHandler @ 006b1018 */
            if ((((uVar15 & 1) != 0) && (local_190 != 0)) &&
               ((local_180 != 0 &&
                (uVar15 = FUN_006b1728(param_2,local_180,&local_320), (uVar15 & 1) != 0)))) {
                    /* try { // try from 006b0010 to 006b001f has its CatchHandler @ 006b0de8 */
              FUN_005dad10(auStack_1b78,local_568);
                    /* try { // try from 006b0020 to 006b002f has its CatchHandler @ 006b0dd8 */
              FUN_0029a058(local_1b90,&DAT_00154253);
                    /* try { // try from 006b0034 to 006b003b has its CatchHandler @ 006b0dc8 */
              FUN_005dad10(auStack_1c78,local_190);
                    /* try { // try from 006b003c to 006b0053 has its CatchHandler @ 006b0db0 */
              FUN_00611318(auStack_1a90,param_2,auStack_1b78,local_1b90,auStack_1c78);
                    /* try { // try from 006b0054 to 006b0063 has its CatchHandler @ 006b0d80 */
              FUN_0029a058(local_1c90,&DAT_00151b0d);
                    /* try { // try from 006b0064 to 006b0073 has its CatchHandler @ 006b0d60 */
              FUN_005dad10(auStack_1d78,&local_320);
                    /* try { // try from 006b0074 to 006b008f has its CatchHandler @ 006b0d50 */
              FUN_00611318(local_698,param_2,auStack_1a90,local_1c90,auStack_1d78);
                    /* try { // try from 006b0090 to 006b009f has its CatchHandler @ 006b0d3c */
              FUN_006b1534(param_1,local_698);
              FUN_00526810(local_698);
              FUN_00526810(auStack_1d78);
              if ((local_1c90[0] & 1) != 0) {
                free(local_1c80);
              }
              FUN_00526810(auStack_1a90);
              FUN_00526810(auStack_1c78);
              if ((local_1b90[0] & 1) != 0) {
                free(local_1b80);
              }
              puVar17 = auStack_1b78;
              goto LAB_006b0a68;
            }
            uVar15 = FUN_00244bc8(auStack_300,&DAT_00154253);
                    /* try { // try from 006b0120 to 006b012f has its CatchHandler @ 006b1018 */
            if ((((uVar15 & 1) != 0) && (local_288 != 0)) &&
               ((local_278 != 0 &&
                (uVar15 = FUN_006b1728(param_2,local_278,local_228), (uVar15 & 1) != 0)))) {
                    /* try { // try from 006b0134 to 006b0143 has its CatchHandler @ 006b0d38 */
              FUN_005dad10(auStack_1f48,local_568);
                    /* try { // try from 006b0144 to 006b0153 has its CatchHandler @ 006b0d28 */
              FUN_0029a058(local_1f60,&DAT_00151b0d);
                    /* try { // try from 006b0158 to 006b015f has its CatchHandler @ 006b0d08 */
              FUN_005dad10(auStack_2048,local_288);
                    /* try { // try from 006b0160 to 006b0177 has its CatchHandler @ 006b0cf0 */
              FUN_00611318(auStack_1e60,param_2,auStack_1f48,local_1f60,auStack_2048);
                    /* try { // try from 006b0178 to 006b0187 has its CatchHandler @ 006b0cd0 */
              FUN_0029a058(local_2060,&DAT_00154253);
                    /* try { // try from 006b0188 to 006b0197 has its CatchHandler @ 006b0cb0 */
              FUN_005dad10(auStack_2148,local_228);
                    /* try { // try from 006b0198 to 006b01b3 has its CatchHandler @ 006b0ca0 */
              FUN_00611318(local_698,param_2,auStack_1e60,local_2060,auStack_2148);
                    /* try { // try from 006b01b4 to 006b01c3 has its CatchHandler @ 006b0c8c */
              FUN_006b1534(param_1,local_698);
              FUN_00526810(local_698);
              FUN_00526810(auStack_2148);
              if ((local_2060[0] & 1) != 0) {
                free(local_2050);
              }
              FUN_00526810(auStack_1e60);
              FUN_00526810(auStack_2048);
              if ((local_1f60[0] & 1) != 0) {
                free(local_1f50);
              }
              puVar17 = auStack_1f48;
              goto LAB_006b0a68;
            }
            uVar15 = FUN_00244bc8(&local_208,&DAT_00154253);
                    /* try { // try from 006b0244 to 006b0253 has its CatchHandler @ 006b1018 */
            if (((((uVar15 & 1) != 0) && (local_190 != 0)) && (local_180 != 0)) &&
               (uVar15 = FUN_006b1728(param_2,local_180,&local_320), (uVar15 & 1) != 0)) {
                    /* try { // try from 006b0258 to 006b0267 has its CatchHandler @ 006b0c88 */
              FUN_005dad10(auStack_2400,local_568);
                    /* try { // try from 006b0268 to 006b0277 has its CatchHandler @ 006b0c80 */
              FUN_0062ee40(auStack_2318,param_2,auStack_2400);
                    /* try { // try from 006b0278 to 006b0287 has its CatchHandler @ 006b0c68 */
              FUN_0029a058(local_2418,&DAT_00151b0d);
                    /* try { // try from 006b028c to 006b0293 has its CatchHandler @ 006b0c58 */
              FUN_005dad10(auStack_2500,local_190);
                    /* try { // try from 006b0294 to 006b02ab has its CatchHandler @ 006b0c40 */
              FUN_00611318(auStack_2230,param_2,auStack_2318,local_2418,auStack_2500);
                    /* try { // try from 006b02ac to 006b02bb has its CatchHandler @ 006b0c10 */
              FUN_0029a058(local_2518,&DAT_00154253);
                    /* try { // try from 006b02bc to 006b02cb has its CatchHandler @ 006b0bf0 */
              FUN_005dad10(auStack_2600,&local_320);
                    /* try { // try from 006b02cc to 006b02e7 has its CatchHandler @ 006b0be0 */
              FUN_00611318(local_698,param_2,auStack_2230,local_2518,auStack_2600);
                    /* try { // try from 006b02e8 to 006b02f7 has its CatchHandler @ 006b0bcc */
              FUN_006b1534(param_1,local_698);
              FUN_00526810(local_698);
              FUN_00526810(auStack_2600);
              if ((local_2518[0] & 1) != 0) {
                free(local_2508);
              }
              FUN_00526810(auStack_2230);
              FUN_00526810(auStack_2500);
              if ((local_2418[0] & 1) != 0) {
                free(local_2408);
              }
              FUN_00526810(auStack_2318);
              puVar17 = auStack_2400;
              goto LAB_006b0a68;
            }
            local_628 = 0;
            local_5d4 = 0;
            uStack_650 = 0;
            local_658 = 0;
            uStack_668 = 0;
            local_670 = 0;
            uStack_640 = 0;
            local_648 = 0;
            uStack_678 = 0;
            local_680 = (void *)0x0;
            uStack_630 = 0;
            local_638 = 0;
            local_5d8 = 0xffffffff;
            local_5d0 = 0xffffffff;
            local_5cc = 0xff;
            uStack_688 = 0;
            local_690 = 0;
            uStack_618 = 0;
            local_620 = 0;
            uStack_608 = 0;
            local_610 = 0;
            uStack_5f8 = 0;
            local_600 = 0;
            uStack_5e8 = 0;
            local_5f0 = 0;
            local_5e0 = 0xffffffff;
            local_5b8 = 0;
            local_5c8 = 0;
            local_5c0 = 0;
            local_698[0] = 8;
            local_660 = 0;
            local_65c = 0;
            if (((char)local_52c == '\x01') && ((local_1ec & 1) != 0)) {
              local_65c = local_2e4;
            }
            local_65c = local_65c & 1;
            local_65b = 0;
            if ((local_52c._1_1_ == '\x01') && ((local_1ec & 0x100) != 0)) {
              local_65b = local_2e3;
            }
            local_65b = local_65b & 1;
                    /* try { // try from 006b045c to 006b0467 has its CatchHandler @ 006b108c */
            FUN_0024480c(&uStack_640,&local_90);
                    /* try { // try from 006b0468 to 006b047f has its CatchHandler @ 006b1014 */
            FUN_0060a64c(local_2690,param_2,local_568,0);
                    /* try { // try from 006b0480 to 006b0493 has its CatchHandler @ 006b0ff4 */
            FUN_00406950(local_2678,&DAT_0014ff34,local_2690);
            uStack_aa = 0;
            uVar25 = 0;
            uVar27 = 0;
            uVar29 = 0xe9773607;
            uVar28 = 0x48078eb4;
            iVar14 = 10;
            uVar23 = 0x61707865;
            uVar24 = 0x3320646e;
            uVar22 = 0x79622d32;
            uVar19 = 0x6b206574;
            uVar32 = local_26f4;
            uVar31 = local_26e8;
            uVar12 = local_26ec;
            uVar30 = uVar38;
            uVar13 = uVar35;
            uVar33 = uVar40;
            uVar20 = local_26e4;
            uVar21 = local_26f0;
            do {
              uVar25 = uVar25 ^ uVar23 + uVar32;
              uVar28 = uVar28 ^ uVar24 + uVar31;
              uVar29 = uVar29 ^ uVar22 + uVar12;
              uVar2 = uVar25 >> 0x10 | uVar25 << 0x10;
              uVar27 = uVar27 ^ uVar19 + uVar21;
              uVar4 = uVar28 >> 0x10 | uVar28 << 0x10;
              uVar3 = uVar29 >> 0x10 | uVar29 << 0x10;
              uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
              uVar30 = uVar2 + uVar30;
              iVar14 = iVar14 + -1;
              uVar20 = uVar4 + uVar20;
              uVar13 = uVar3 + uVar13;
              uVar25 = uVar30 ^ uVar32;
              uVar33 = uVar27 + uVar33;
              uVar28 = uVar20 ^ uVar31;
              uVar29 = uVar13 ^ uVar12;
              uVar5 = uVar25 >> 0x14 | uVar25 << 0xc;
              uVar25 = uVar33 ^ uVar21;
              uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
              uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
              uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
              uVar23 = uVar5 + uVar23 + uVar32;
              uVar24 = uVar28 + uVar24 + uVar31;
              uVar22 = uVar29 + uVar22 + uVar12;
              uVar19 = uVar25 + uVar19 + uVar21;
              uVar2 = uVar23 ^ uVar2;
              uVar4 = uVar24 ^ uVar4;
              uVar3 = uVar22 ^ uVar3;
              uVar27 = uVar19 ^ uVar27;
              uVar12 = uVar2 >> 0x18 | uVar2 << 8;
              uVar31 = uVar4 >> 0x18 | uVar4 << 8;
              uVar21 = uVar3 >> 0x18 | uVar3 << 8;
              uVar27 = uVar27 >> 0x18 | uVar27 << 8;
              uVar30 = uVar12 + uVar30;
              uVar20 = uVar31 + uVar20;
              uVar13 = uVar21 + uVar13;
              uVar33 = uVar27 + uVar33;
              uVar5 = uVar30 ^ uVar5;
              uVar28 = uVar20 ^ uVar28;
              uVar29 = uVar13 ^ uVar29;
              uVar25 = uVar33 ^ uVar25;
              uVar28 = uVar28 >> 0x19 | uVar28 << 7;
              uVar29 = uVar29 >> 0x19 | uVar29 << 7;
              uVar25 = uVar25 >> 0x19 | uVar25 << 7;
              uVar32 = uVar5 >> 0x19 | uVar5 << 7;
              uVar23 = uVar28 + uVar23;
              uVar24 = uVar29 + uVar24;
              uVar22 = uVar25 + uVar22;
              uVar19 = uVar19 + uVar32;
              uVar27 = uVar27 ^ uVar23;
              uVar12 = uVar24 ^ uVar12;
              uVar31 = uVar22 ^ uVar31;
              uVar2 = uVar27 >> 0x10 | uVar27 << 0x10;
              uVar21 = uVar19 ^ uVar21;
              uVar27 = uVar12 >> 0x10 | uVar12 << 0x10;
              uVar12 = uVar31 >> 0x10 | uVar31 << 0x10;
              uVar31 = uVar21 >> 0x10 | uVar21 << 0x10;
              uVar13 = uVar2 + uVar13;
              uVar33 = uVar27 + uVar33;
              uVar30 = uVar12 + uVar30;
              uVar28 = uVar13 ^ uVar28;
              uVar29 = uVar33 ^ uVar29;
              uVar25 = uVar30 ^ uVar25;
              uVar20 = uVar31 + uVar20;
              uVar21 = uVar29 >> 0x14 | uVar29 << 0xc;
              uVar32 = uVar20 ^ uVar32;
              uVar4 = uVar28 >> 0x14 | uVar28 << 0xc;
              uVar3 = uVar25 >> 0x14 | uVar25 << 0xc;
              uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
              uVar24 = uVar21 + uVar24;
              uVar23 = uVar4 + uVar23;
              uVar22 = uVar3 + uVar22;
              uVar27 = uVar24 ^ uVar27;
              uVar19 = uVar32 + uVar19;
              uVar2 = uVar23 ^ uVar2;
              uVar12 = uVar22 ^ uVar12;
              uVar31 = uVar19 ^ uVar31;
              uVar25 = uVar27 >> 0x18 | uVar27 << 8;
              uVar27 = uVar2 >> 0x18 | uVar2 << 8;
              uVar28 = uVar12 >> 0x18 | uVar12 << 8;
              uVar29 = uVar31 >> 0x18 | uVar31 << 8;
              uVar33 = uVar25 + uVar33;
              uVar13 = uVar27 + uVar13;
              uVar30 = uVar28 + uVar30;
              uVar21 = uVar33 ^ uVar21;
              uVar20 = uVar29 + uVar20;
              uVar4 = uVar13 ^ uVar4;
              uVar3 = uVar30 ^ uVar3;
              uVar12 = uVar21 >> 0x19 | uVar21 << 7;
              uVar32 = uVar20 ^ uVar32;
              uVar31 = uVar4 >> 0x19 | uVar4 << 7;
              uVar21 = uVar3 >> 0x19 | uVar3 << 7;
              uVar32 = uVar32 >> 0x19 | uVar32 << 7;
            } while (iVar14 != 0);
            iVar14 = uVar23 + 0x61707865;
            auVar8[4] = (char)iVar14;
            auVar8._0_4_ = iVar14;
            auVar8[5] = (char)((uint)iVar14 >> 8);
            auVar8[6] = (char)((uint)iVar14 >> 0x10);
            auVar8[7] = (char)((uint)iVar14 >> 0x18);
            auVar8._8_4_ = iVar14;
            auVar8._12_4_ = iVar14;
            auVar51 = NEON_ushl(auVar8,ZEXT816(0xffffffe8fffffff0),4);
            bStack_ac = (byte)(uVar24 + 0x646e) ^ 0xdb;
            bStack_ab = (byte)(uVar24 + 0x646e >> 8) ^ 0x7c;
            uStack_b0 = CONCAT13(auVar51[4],CONCAT12(auVar51[0],(short)iVar14)) ^ 0x53628c6f;
                    /* try { // try from 006b06f8 to 006b0707 has its CatchHandler @ 006b0fe4 */
            FUN_00311508(local_2660,local_2678,&uStack_b0);
                    /* try { // try from 006b0708 to 006b071f has its CatchHandler @ 006b0fd4 */
            FUN_0060a64c(local_26a8,param_2,local_228,0);
                    /* try { // try from 006b0720 to 006b072f has its CatchHandler @ 006b0fc4 */
            FUN_00601b8c(local_2648,local_2660,local_26a8);
            uStack_ba = 0;
            uVar30 = 0;
            uVar23 = 1;
            uVar24 = 0x662536c2;
            uVar20 = 0x9feaddff;
            iVar14 = 10;
            uVar13 = 0x61707865;
            uVar33 = 0x3320646e;
            do {
              iVar14 = iVar14 + -1;
              uVar30 = uVar30 ^ uVar13 + local_26f4;
              uVar20 = uVar20 ^ uVar33 + local_26e8;
              uVar24 = uVar24 ^ local_2718 + local_26ec;
              uVar25 = uVar30 >> 0x10 | uVar30 << 0x10;
              uVar23 = uVar23 ^ local_2714 + local_26f0;
              uVar22 = uVar20 >> 0x10 | uVar20 << 0x10;
              uVar19 = uVar24 >> 0x10 | uVar24 << 0x10;
              uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
              uVar38 = uVar25 + uVar38;
              uVar35 = uVar19 + uVar35;
              local_26e4 = uVar22 + local_26e4;
              uVar30 = uVar38 ^ local_26f4;
              uVar20 = local_26e4 ^ local_26e8;
              uVar24 = uVar35 ^ local_26ec;
              uVar40 = uVar23 + uVar40;
              uVar28 = uVar30 >> 0x14 | uVar30 << 0xc;
              uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
              uVar30 = uVar40 ^ local_26f0;
              uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
              uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
              uVar33 = uVar20 + uVar33 + local_26e8;
              uVar13 = uVar28 + uVar13 + local_26f4;
              local_2718 = uVar24 + local_2718 + local_26ec;
              local_2714 = uVar30 + local_2714 + local_26f0;
              uVar22 = uVar33 ^ uVar22;
              uVar19 = local_2718 ^ uVar19;
              uVar23 = local_2714 ^ uVar23;
              uVar22 = uVar22 >> 0x18 | uVar22 << 8;
              uVar25 = uVar13 ^ uVar25;
              uVar29 = uVar19 >> 0x18 | uVar19 << 8;
              uVar23 = uVar23 >> 0x18 | uVar23 << 8;
              uVar19 = uVar25 >> 0x18 | uVar25 << 8;
              local_26e4 = uVar22 + local_26e4;
              uVar35 = uVar29 + uVar35;
              uVar20 = local_26e4 ^ uVar20;
              uVar40 = uVar23 + uVar40;
              uVar38 = uVar19 + uVar38;
              uVar20 = uVar20 >> 0x19 | uVar20 << 7;
              uVar30 = uVar40 ^ uVar30;
              uVar28 = uVar38 ^ uVar28;
              uVar24 = uVar35 ^ uVar24;
              uVar30 = uVar30 >> 0x19 | uVar30 << 7;
              uVar24 = uVar24 >> 0x19 | uVar24 << 7;
              uVar25 = uVar28 >> 0x19 | uVar28 << 7;
              uVar13 = uVar20 + uVar13;
              local_2718 = uVar30 + local_2718;
              uVar23 = uVar23 ^ uVar13;
              uVar33 = uVar24 + uVar33;
              uVar22 = local_2718 ^ uVar22;
              uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
              local_2714 = local_2714 + uVar25;
              uVar19 = uVar33 ^ uVar19;
              uVar28 = uVar22 >> 0x10 | uVar22 << 0x10;
              uVar29 = local_2714 ^ uVar29;
              uVar22 = uVar19 >> 0x10 | uVar19 << 0x10;
              uVar35 = uVar23 + uVar35;
              uVar19 = uVar29 >> 0x10 | uVar29 << 0x10;
              uVar38 = uVar28 + uVar38;
              uVar20 = uVar35 ^ uVar20;
              uVar40 = uVar22 + uVar40;
              uVar30 = uVar38 ^ uVar30;
              uVar29 = uVar20 >> 0x14 | uVar20 << 0xc;
              uVar24 = uVar40 ^ uVar24;
              local_26e4 = uVar19 + local_26e4;
              uVar12 = uVar30 >> 0x14 | uVar30 << 0xc;
              uVar27 = uVar24 >> 0x14 | uVar24 << 0xc;
              uVar25 = local_26e4 ^ uVar25;
              uVar13 = uVar29 + uVar13;
              uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
              uVar23 = uVar13 ^ uVar23;
              uVar33 = uVar27 + uVar33;
              uVar23 = uVar23 >> 0x18 | uVar23 << 8;
              local_2718 = uVar12 + local_2718;
              local_2714 = uVar25 + local_2714;
              uVar22 = uVar33 ^ uVar22;
              uVar28 = local_2718 ^ uVar28;
              uVar19 = local_2714 ^ uVar19;
              uVar30 = uVar22 >> 0x18 | uVar22 << 8;
              uVar35 = uVar23 + uVar35;
              uVar20 = uVar28 >> 0x18 | uVar28 << 8;
              uVar24 = uVar19 >> 0x18 | uVar19 << 8;
              uVar29 = uVar35 ^ uVar29;
              uVar40 = uVar30 + uVar40;
              local_26e8 = uVar29 >> 0x19 | uVar29 << 7;
              uVar27 = uVar40 ^ uVar27;
              uVar38 = uVar20 + uVar38;
              uVar12 = uVar38 ^ uVar12;
              local_26e4 = uVar24 + local_26e4;
              local_26ec = uVar27 >> 0x19 | uVar27 << 7;
              local_26f0 = uVar12 >> 0x19 | uVar12 << 7;
              uVar25 = local_26e4 ^ uVar25;
              local_26f4 = uVar25 >> 0x19 | uVar25 << 7;
            } while (iVar14 != 0);
            iVar14 = uVar13 + 0x61707865;
            auVar9[4] = (char)iVar14;
            auVar9._0_4_ = iVar14;
            auVar9[5] = (char)((uint)iVar14 >> 8);
            auVar9[6] = (char)((uint)iVar14 >> 0x10);
            auVar9[7] = (char)((uint)iVar14 >> 0x18);
            auVar9._8_4_ = iVar14;
            auVar9._12_4_ = iVar14;
            auVar51 = NEON_ushl(auVar9,ZEXT816(0xffffffe8fffffff0),4);
            bStack_bc = (byte)(uVar33 + 0x646e) ^ 0x57;
            bStack_bb = (byte)(uVar33 + 0x646e >> 8) ^ 0xc3;
            uStack_c0 = CONCAT13(auVar51[4],CONCAT12(auVar51[0],(short)iVar14)) ^ 0x30950c14;
                    /* try { // try from 006b0998 to 006b09a7 has its CatchHandler @ 006b0f54 */
            FUN_00311508(local_2630,local_2648,&uStack_c0);
                    /* try { // try from 006b09a8 to 006b09bf has its CatchHandler @ 006b0f2c */
            FUN_0060a64c(local_26c0,param_2,&local_320,0);
                    /* try { // try from 006b09c0 to 006b09cf has its CatchHandler @ 006b0ed0 */
            FUN_00601b8c(local_2618,local_2630,local_26c0);
            if ((local_690 & 1) != 0) {
              free(local_680);
            }
            local_2618[0] = 0;
            uStack_688 = uStack_2610;
            local_680 = (void *)local_2608;
            if ((local_26c0[0] & 1) != 0) goto LAB_006b0af8;
            goto joined_r0x006b0a14;
          }
          local_780[0] = local_568[0];
          uStack_558 = 0;
          local_768 = local_550;
          uStack_770 = uVar18;
          local_778 = local_560;
          local_744 = local_52c;
          uStack_758 = uStack_540;
          local_760 = local_548;
          local_750 = local_538;
          local_560 = 0;
          uStack_738 = uStack_520;
          local_740 = local_528;
          local_730 = local_518;
          uStack_720 = uStack_508;
          local_728 = local_510;
          local_710 = local_4f8;
          uStack_700 = uStack_4e8;
          local_708 = local_4f0;
          uStack_6f0 = uStack_4d8;
          local_6f8 = local_4e0;
          local_748 = local_530;
          uStack_6e0 = uStack_4c8;
          local_6e8 = local_4d0;
          local_550 = 0;
          uStack_6d0 = uStack_4b8;
          local_6d8 = local_4c0;
          local_548 = 0;
          local_6c8 = local_4b0;
          uStack_540 = 0;
          local_538 = 0;
          uStack_520 = 0;
          local_528 = 0;
          local_718 = local_500;
          local_518 = 0;
          local_510 = 0;
          uStack_508 = 0;
          local_500 = 0;
          uStack_4e8 = 0;
          local_4f0 = 0;
          uStack_4d8 = 0;
          local_4e0 = 0;
          uStack_4c8 = 0;
          local_4d0 = 0;
          uStack_4b8 = 0;
          local_4c0 = 0;
          uStack_6a8 = uStack_490;
          local_6b0 = local_498;
          local_6a0 = local_488;
          uStack_490 = 0;
          local_498 = 0;
          local_488 = 0;
                    /* try { // try from 006af0a4 to 006af0bb has its CatchHandler @ 006b11f4 */
          FUN_0062ee40(local_698,param_2,local_780);
                    /* try { // try from 006af0bc to 006af0cb has its CatchHandler @ 006b11e0 */
          FUN_006b1534(param_1,local_698);
          FUN_00526810(local_698);
          puVar17 = local_780;
          goto LAB_006b0a68;
        }
        *(undefined1 *)param_1 = 0;
        *(undefined1 *)(param_1 + 0x3a) = 0;
        goto LAB_006b0a6c;
      }
LAB_006aecf8:
      *(undefined1 *)param_1 = 0;
      *(undefined1 *)(param_1 + 0x3a) = 0;
    }
  }
LAB_006aed00:
  *(int *)(param_2 + 0xb3) = *(int *)(param_2 + 0xb3) + -1;
  if (*(long *)(lVar6 + 0x28) == local_78) {
    return;
  }
LAB_006b1530:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

