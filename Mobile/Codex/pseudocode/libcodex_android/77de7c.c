// function: FUN_0077de7c
// address: 0x77de7c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x00781a0c) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0077de7c(undefined4 *param_1,undefined8 *param_2,uint param_3,uint param_4,long param_5,
                 undefined8 param_6,int param_7,ulong param_8,int param_9,undefined1 param_10)

{
  undefined *puVar1;
  undefined8 *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 uVar13;
  bool bVar14;
  bool bVar15;
  byte bVar16;
  byte bVar17;
  uint uVar18;
  uint uVar19;
  ulong uVar20;
  size_t sVar21;
  long *plVar22;
  undefined8 *******pppppppuVar23;
  undefined8 ******ppppppuVar24;
  ulong uVar25;
  void *__ptr;
  undefined8 **ppuVar26;
  undefined8 uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  int iVar42;
  int iVar43;
  undefined8 *******pppppppuVar44;
  long *plVar45;
  long *plVar46;
  long *plVar47;
  long *plVar48;
  uint uVar49;
  long *plVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  long lVar57;
  uint *puVar58;
  void *pvVar59;
  undefined8 *******pppppppuVar60;
  undefined8 *******pppppppuVar61;
  void *pvVar62;
  uint uVar63;
  uint uVar64;
  undefined1 auVar65 [16];
  uint local_11bc;
  byte local_1198;
  undefined1 uStack_1197;
  undefined6 uStack_1196;
  undefined8 uStack_1190;
  void *local_1188;
  byte local_1180;
  undefined1 uStack_117f;
  undefined6 uStack_117e;
  long lStack_1178;
  void *local_1170;
  byte local_1168;
  undefined1 uStack_1167;
  undefined6 uStack_1166;
  undefined8 uStack_1160;
  void *local_1158;
  byte local_1150;
  undefined1 uStack_114f;
  undefined6 uStack_114e;
  long lStack_1148;
  void *local_1140;
  byte local_1138;
  undefined1 uStack_1137;
  undefined6 uStack_1136;
  undefined8 uStack_1130;
  void *local_1128;
  byte local_1120;
  undefined1 uStack_111f;
  undefined6 uStack_111e;
  long lStack_1118;
  void *local_1110;
  undefined4 local_1108 [2];
  undefined8 *******local_1100;
  ulong uStack_10f8;
  undefined8 local_10f0;
  undefined8 local_10e8;
  undefined8 uStack_10e0;
  undefined8 local_10d8;
  undefined4 local_10d0;
  ushort local_10cc;
  undefined8 local_10c8;
  undefined8 uStack_10c0;
  undefined8 local_10b8;
  undefined8 local_10b0;
  undefined8 uStack_10a8;
  undefined8 local_10a0;
  ushort local_1098;
  undefined8 local_1090;
  undefined8 uStack_1088;
  undefined8 local_1080;
  undefined8 uStack_1078;
  undefined8 local_1070;
  undefined8 uStack_1068;
  long local_1060;
  undefined8 uStack_1058;
  undefined8 local_1050;
  undefined8 local_1038;
  undefined8 uStack_1030;
  undefined8 local_1028;
  byte local_1020 [16];
  void *local_1010;
  undefined4 local_1008 [2];
  undefined8 *******local_1000;
  long lStack_ff8;
  undefined8 local_ff0;
  undefined8 local_fe8;
  undefined8 uStack_fe0;
  undefined8 local_fd8;
  undefined4 local_fd0;
  ushort local_fcc;
  undefined8 local_fc8;
  undefined8 uStack_fc0;
  undefined8 local_fb8;
  undefined8 local_fb0;
  undefined8 uStack_fa8;
  undefined8 local_fa0;
  ushort local_f98;
  undefined8 local_f90;
  undefined8 uStack_f88;
  undefined8 local_f80;
  undefined8 uStack_f78;
  undefined8 local_f70;
  undefined8 uStack_f68;
  undefined8 local_f60;
  undefined8 uStack_f58;
  undefined8 local_f50;
  long local_f38;
  long lStack_f30;
  undefined8 local_f28;
  byte local_f20 [16];
  void *local_f10;
  byte local_f08 [16];
  void *local_ef8;
  byte local_ef0 [16];
  void *local_ee0;
  byte local_ed8 [16];
  void *local_ec8;
  byte local_ec0 [16];
  void *local_eb0;
  byte local_ea8 [16];
  void *local_e98;
  undefined4 *local_e90 [2];
  void *local_e80;
  void *local_e78;
  void *pvStack_e70;
  undefined8 local_e68;
  undefined1 auStack_e60 [232];
  byte local_d78 [16];
  void *local_d68;
  undefined1 auStack_d60 [232];
  byte local_c78 [16];
  void *local_c68;
  undefined8 *local_c60;
  undefined8 *******local_c58;
  long lStack_c50;
  undefined8 local_c48;
  undefined8 local_c40;
  undefined8 uStack_c38;
  undefined8 local_c30;
  undefined4 local_c28;
  ushort local_c24;
  undefined8 local_c20;
  undefined8 uStack_c18;
  undefined8 local_c10;
  undefined8 local_c08;
  undefined8 uStack_c00;
  undefined8 local_bf8;
  ushort local_bf0;
  undefined8 local_be8;
  undefined8 uStack_be0;
  undefined8 local_bd8;
  undefined8 uStack_bd0;
  undefined8 local_bc8;
  undefined8 uStack_bc0;
  undefined8 local_bb8;
  undefined8 uStack_bb0;
  undefined8 local_ba8;
  long local_b90;
  long lStack_b88;
  undefined8 local_b80;
  undefined1 auStack_b78 [232];
  undefined4 local_a90 [2];
  undefined8 *******local_a88;
  ulong uStack_a80;
  undefined8 local_a78;
  undefined8 local_a70;
  undefined8 uStack_a68;
  undefined8 local_a60;
  undefined4 local_a58;
  ushort local_a54;
  undefined8 local_a50;
  undefined8 uStack_a48;
  undefined8 local_a40;
  undefined8 local_a38;
  undefined8 uStack_a30;
  undefined8 local_a28;
  ushort local_a20;
  undefined8 local_a18;
  undefined8 uStack_a10;
  undefined8 local_a08;
  undefined8 uStack_a00;
  undefined8 local_9f8;
  undefined8 uStack_9f0;
  long local_9e8;
  undefined8 uStack_9e0;
  undefined8 local_9d8;
  undefined8 local_9c0;
  undefined8 uStack_9b8;
  undefined8 local_9b0;
  byte local_9a8 [16];
  void *local_998;
  undefined8 *local_990;
  undefined8 *******local_988;
  long lStack_980;
  undefined8 local_978;
  undefined8 local_970;
  undefined8 uStack_968;
  undefined8 local_960;
  undefined4 local_958;
  ushort local_954;
  undefined8 local_950;
  undefined8 uStack_948;
  undefined8 local_940;
  undefined8 local_938;
  undefined8 uStack_930;
  undefined8 local_928;
  ushort local_920;
  undefined8 local_918;
  undefined8 uStack_910;
  undefined8 local_908;
  undefined8 uStack_900;
  undefined8 local_8f8;
  undefined8 uStack_8f0;
  undefined8 local_8e8;
  undefined8 uStack_8e0;
  undefined8 local_8d8;
  long local_8c0;
  long lStack_8b8;
  undefined8 local_8b0;
  undefined1 auStack_8a8 [232];
  undefined4 local_7c0 [2];
  undefined8 *******local_7b8;
  ulong uStack_7b0;
  undefined8 local_7a8;
  undefined8 local_7a0;
  undefined8 uStack_798;
  undefined8 local_790;
  undefined4 local_788;
  ushort local_784;
  undefined8 local_780;
  undefined8 uStack_778;
  undefined8 local_770;
  undefined8 local_768;
  undefined8 uStack_760;
  undefined8 local_758;
  ushort local_750;
  undefined8 local_748;
  undefined8 uStack_740;
  undefined8 local_738;
  undefined8 uStack_730;
  undefined8 local_728;
  undefined8 uStack_720;
  long local_718;
  undefined8 uStack_710;
  undefined8 local_708;
  undefined8 local_6f0;
  undefined8 uStack_6e8;
  undefined8 local_6e0;
  byte local_6d8 [16];
  void *local_6c8;
  undefined8 *local_6c0;
  undefined8 *******local_6b8;
  long lStack_6b0;
  undefined8 local_6a8;
  undefined8 local_6a0;
  undefined8 uStack_698;
  undefined8 local_690;
  undefined4 local_688;
  ushort local_684;
  undefined8 local_680;
  undefined8 uStack_678;
  undefined8 local_670;
  undefined8 local_668;
  undefined8 uStack_660;
  undefined8 local_658;
  ushort local_650;
  undefined8 local_648;
  undefined8 uStack_640;
  undefined8 local_638;
  undefined8 uStack_630;
  undefined8 local_628;
  undefined8 uStack_620;
  undefined8 local_618;
  undefined8 uStack_610;
  undefined8 local_608;
  long local_5f0;
  long lStack_5e8;
  undefined8 local_5e0;
  long *local_5d8;
  ulong local_5d0;
  size_t sStack_5c8;
  void *local_5c0;
  ulong local_5b8;
  size_t sStack_5b0;
  void *local_5a8;
  int local_59c;
  uint local_598;
  undefined1 auStack_590 [40];
  undefined1 auStack_568 [40];
  undefined8 *local_540;
  byte bStack_504;
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  short local_4d0;
  undefined8 local_4c8;
  undefined8 uStack_4c0;
  undefined8 local_4b8;
  undefined8 uStack_4b0;
  undefined8 local_4a8;
  undefined8 uStack_4a0;
  undefined8 local_498;
  undefined8 uStack_490;
  undefined8 local_488;
  undefined4 local_480;
  undefined2 local_47c;
  undefined4 local_478;
  undefined2 local_474;
  undefined8 local_470;
  undefined8 local_468;
  undefined8 local_460;
  undefined1 auStack_458 [40];
  long *local_430;
  undefined8 *******local_428;
  ulong uStack_420;
  undefined8 local_418;
  undefined8 local_410;
  undefined8 uStack_408;
  undefined8 local_400;
  undefined4 local_3f8;
  ushort local_3f4;
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 local_3d8;
  undefined8 uStack_3d0;
  undefined8 local_3c8;
  ushort local_3c0;
  undefined8 local_3b8;
  undefined8 uStack_3b0;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  undefined8 uStack_390;
  long local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  byte bStack_363;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 local_350;
  byte local_348;
  undefined1 auStack_340 [40];
  undefined1 auStack_318 [40];
  undefined1 auStack_2f0 [40];
  long *local_2c8;
  undefined8 *******local_2c0;
  long lStack_2b8;
  undefined8 local_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined4 local_290;
  undefined2 local_28c;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  ushort local_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  uint uStack_200;
  byte bStack_1fc;
  char cStack_1fb;
  long local_1f8;
  long lStack_1f0;
  undefined8 local_1e8;
  byte local_1e0;
  undefined8 *******local_1d8;
  undefined8 *******local_1d0;
  long lStack_1c8;
  void *local_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined4 local_1a0;
  undefined2 local_19c;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  void *local_170;
  undefined2 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined4 uStack_118;
  undefined2 uStack_114;
  undefined2 uStack_112;
  undefined4 uStack_110;
  undefined2 uStack_10c;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  char local_f0;
  char local_e8;
  byte local_e0;
  undefined8 local_d8;
  uint local_d0;
  ushort local_cc;
  uint local_c0;
  undefined1 local_bc;
  uint uStack_b0;
  byte bStack_ac;
  byte bStack_ab;
  undefined1 uStack_aa;
  uint uStack_a0;
  byte bStack_9c;
  byte bStack_9b;
  undefined1 uStack_9a;
  ulong local_90;
  ushort local_88;
  long local_78;
  
  lVar9 = tpidr_el0;
  local_78 = *(long *)(lVar9 + 0x28);
  local_59c = param_7;
  local_598 = param_4;
  local_d8 = param_8;
  if (param_7 < 0x21) {
    puVar2 = (undefined8 *)param_2[1];
    uVar19 = *(uint *)*param_2 + 1;
    *(uint *)*param_2 = uVar19;
    if ((0xa0 < uVar19) ||
       (uVar20 = FUN_00521fd4(*puVar2,1,*(undefined4 *)(puVar2 + 4)), (uVar20 & 1) == 0))
    goto LAB_0077f2e4;
    uVar49 = 0;
    uVar35 = 0xbbe22926;
    uVar33 = 0x4bee3988;
    uVar37 = 0x1238e50e;
    uVar38 = 0x3320646e;
    uVar41 = 0x93ad20e9;
    uVar36 = 0x79622d32;
    uVar31 = 0xc25665ba;
    uVar64 = 0xbbe22926;
    uVar29 = 0x7b03ee4a;
    local_bc = 0;
    uVar39 = 0xf4dac623;
    uVar40 = 0x61707865;
    uVar63 = 0x754a8186;
    uVar51 = 0xc;
    uVar52 = 0x370907f8;
    uVar53 = 0x5e7ef7f1;
    iVar42 = 10;
    uVar30 = 0x6b206574;
    uVar34 = uVar41;
    uVar19 = uVar63;
    uVar18 = uVar39;
    uVar56 = uVar35;
    uVar54 = uVar31;
    uVar55 = uVar33;
    uVar32 = uVar29;
    uVar28 = uVar37;
    do {
      uVar49 = uVar49 ^ uVar40 + uVar56;
      uVar52 = uVar52 ^ uVar36 + uVar28;
      uVar53 = uVar53 ^ uVar38 + uVar55;
      uVar5 = uVar49 >> 0x10 | uVar49 << 0x10;
      uVar51 = uVar51 ^ uVar30 + uVar34;
      uVar6 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar7 = uVar53 >> 0x10 | uVar53 << 0x10;
      uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
      uVar54 = uVar5 + uVar54;
      iVar42 = iVar42 + -1;
      uVar19 = uVar6 + uVar19;
      uVar32 = uVar7 + uVar32;
      uVar49 = uVar54 ^ uVar56;
      uVar52 = uVar19 ^ uVar28;
      uVar18 = uVar51 + uVar18;
      uVar53 = uVar32 ^ uVar55;
      uVar8 = uVar49 >> 0x14 | uVar49 << 0xc;
      uVar49 = uVar18 ^ uVar34;
      uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
      uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
      uVar40 = uVar8 + uVar40 + uVar56;
      uVar38 = uVar53 + uVar38 + uVar55;
      uVar36 = uVar52 + uVar36 + uVar28;
      uVar30 = uVar49 + uVar30 + uVar34;
      uVar5 = uVar40 ^ uVar5;
      uVar7 = uVar38 ^ uVar7;
      uVar6 = uVar36 ^ uVar6;
      uVar28 = uVar5 >> 0x18 | uVar5 << 8;
      uVar51 = uVar30 ^ uVar51;
      uVar55 = uVar7 >> 0x18 | uVar7 << 8;
      uVar34 = uVar6 >> 0x18 | uVar6 << 8;
      uVar51 = uVar51 >> 0x18 | uVar51 << 8;
      uVar54 = uVar28 + uVar54;
      uVar32 = uVar55 + uVar32;
      uVar19 = uVar34 + uVar19;
      uVar8 = uVar54 ^ uVar8;
      uVar18 = uVar51 + uVar18;
      uVar53 = uVar32 ^ uVar53;
      uVar52 = uVar19 ^ uVar52;
      uVar49 = uVar18 ^ uVar49;
      uVar53 = uVar53 >> 0x19 | uVar53 << 7;
      uVar52 = uVar52 >> 0x19 | uVar52 << 7;
      uVar49 = uVar49 >> 0x19 | uVar49 << 7;
      uVar56 = uVar8 >> 0x19 | uVar8 << 7;
      uVar40 = uVar53 + uVar40;
      uVar38 = uVar52 + uVar38;
      uVar36 = uVar49 + uVar36;
      uVar30 = uVar30 + uVar56;
      uVar51 = uVar51 ^ uVar40;
      uVar28 = uVar38 ^ uVar28;
      uVar55 = uVar36 ^ uVar55;
      uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
      uVar34 = uVar30 ^ uVar34;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
      uVar19 = uVar51 + uVar19;
      uVar18 = uVar28 + uVar18;
      uVar54 = uVar55 + uVar54;
      uVar53 = uVar19 ^ uVar53;
      uVar52 = uVar18 ^ uVar52;
      uVar49 = uVar54 ^ uVar49;
      uVar32 = uVar34 + uVar32;
      uVar5 = uVar53 >> 0x14 | uVar53 << 0xc;
      uVar7 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar56 = uVar32 ^ uVar56;
      uVar6 = uVar49 >> 0x14 | uVar49 << 0xc;
      uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar40 = uVar5 + uVar40;
      uVar38 = uVar7 + uVar38;
      uVar36 = uVar6 + uVar36;
      uVar30 = uVar56 + uVar30;
      uVar51 = uVar40 ^ uVar51;
      uVar28 = uVar38 ^ uVar28;
      uVar55 = uVar36 ^ uVar55;
      uVar51 = uVar51 >> 0x18 | uVar51 << 8;
      uVar34 = uVar30 ^ uVar34;
      uVar49 = uVar28 >> 0x18 | uVar28 << 8;
      uVar53 = uVar55 >> 0x18 | uVar55 << 8;
      uVar52 = uVar34 >> 0x18 | uVar34 << 8;
      uVar19 = uVar51 + uVar19;
      uVar18 = uVar49 + uVar18;
      uVar54 = uVar53 + uVar54;
      uVar5 = uVar19 ^ uVar5;
      uVar7 = uVar18 ^ uVar7;
      uVar32 = uVar52 + uVar32;
      uVar6 = uVar54 ^ uVar6;
      uVar28 = uVar7 >> 0x19 | uVar7 << 7;
      uVar56 = uVar32 ^ uVar56;
      uVar55 = uVar5 >> 0x19 | uVar5 << 7;
      uVar34 = uVar6 >> 0x19 | uVar6 << 7;
      uVar56 = uVar56 >> 0x19 | uVar56 << 7;
    } while (iVar42 != 0);
    iVar42 = uVar40 + 0x61707865;
    auVar65[4] = (char)iVar42;
    auVar65._0_4_ = iVar42;
    auVar65[5] = (char)((uint)iVar42 >> 8);
    auVar65[6] = (char)((uint)iVar42 >> 0x10);
    auVar65[7] = (char)((uint)iVar42 >> 0x18);
    auVar65._8_4_ = iVar42;
    auVar65._12_4_ = iVar42;
    auVar65 = NEON_ushl(auVar65,ZEXT816(0xffffffe8fffffff0),4);
    uVar49 = 0;
    uVar51 = 0xd;
    uVar53 = 0xffb67d85;
    uVar52 = 0x2aa25f3b;
    iVar43 = 10;
    uVar40 = 0x61707865;
    uVar38 = 0x3320646e;
    uVar36 = 0x79622d32;
    uVar30 = 0x6b206574;
    local_c0 = CONCAT13(auVar65[4],CONCAT12(auVar65[0],(short)iVar42)) ^ 0x4f0f6f38;
    uVar54 = uVar31;
    uVar32 = uVar29;
    uVar19 = uVar63;
    uVar34 = uVar41;
    uVar18 = uVar39;
    uVar55 = uVar33;
    uVar28 = uVar37;
    uVar56 = uVar64;
    do {
      uVar49 = uVar49 ^ uVar40 + uVar56;
      uVar52 = uVar52 ^ uVar38 + uVar55;
      uVar53 = uVar53 ^ uVar36 + uVar28;
      uVar5 = uVar49 >> 0x10 | uVar49 << 0x10;
      uVar51 = uVar51 ^ uVar30 + uVar34;
      uVar7 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar6 = uVar53 >> 0x10 | uVar53 << 0x10;
      uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
      uVar54 = uVar5 + uVar54;
      iVar43 = iVar43 + -1;
      uVar32 = uVar7 + uVar32;
      uVar19 = uVar6 + uVar19;
      uVar49 = uVar54 ^ uVar56;
      uVar52 = uVar32 ^ uVar55;
      uVar53 = uVar19 ^ uVar28;
      uVar18 = uVar51 + uVar18;
      uVar8 = uVar49 >> 0x14 | uVar49 << 0xc;
      uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar49 = uVar18 ^ uVar34;
      uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
      uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
      uVar40 = uVar8 + uVar40 + uVar56;
      uVar38 = uVar52 + uVar38 + uVar55;
      uVar36 = uVar53 + uVar36 + uVar28;
      uVar30 = uVar49 + uVar30 + uVar34;
      uVar5 = uVar40 ^ uVar5;
      uVar7 = uVar38 ^ uVar7;
      uVar6 = uVar36 ^ uVar6;
      uVar28 = uVar5 >> 0x18 | uVar5 << 8;
      uVar51 = uVar30 ^ uVar51;
      uVar55 = uVar7 >> 0x18 | uVar7 << 8;
      uVar34 = uVar6 >> 0x18 | uVar6 << 8;
      uVar51 = uVar51 >> 0x18 | uVar51 << 8;
      uVar54 = uVar28 + uVar54;
      uVar32 = uVar55 + uVar32;
      uVar19 = uVar34 + uVar19;
      uVar8 = uVar54 ^ uVar8;
      uVar52 = uVar32 ^ uVar52;
      uVar53 = uVar19 ^ uVar53;
      uVar18 = uVar51 + uVar18;
      uVar52 = uVar52 >> 0x19 | uVar52 << 7;
      uVar53 = uVar53 >> 0x19 | uVar53 << 7;
      uVar49 = uVar18 ^ uVar49;
      uVar56 = uVar8 >> 0x19 | uVar8 << 7;
      uVar49 = uVar49 >> 0x19 | uVar49 << 7;
      uVar40 = uVar52 + uVar40;
      uVar38 = uVar53 + uVar38;
      uVar36 = uVar49 + uVar36;
      uVar30 = uVar30 + uVar56;
      uVar51 = uVar51 ^ uVar40;
      uVar28 = uVar38 ^ uVar28;
      uVar55 = uVar36 ^ uVar55;
      uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
      uVar34 = uVar30 ^ uVar34;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
      uVar19 = uVar51 + uVar19;
      uVar18 = uVar28 + uVar18;
      uVar54 = uVar55 + uVar54;
      uVar52 = uVar19 ^ uVar52;
      uVar53 = uVar18 ^ uVar53;
      uVar32 = uVar34 + uVar32;
      uVar49 = uVar54 ^ uVar49;
      uVar5 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar7 = uVar53 >> 0x14 | uVar53 << 0xc;
      uVar56 = uVar32 ^ uVar56;
      uVar6 = uVar49 >> 0x14 | uVar49 << 0xc;
      uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar40 = uVar5 + uVar40;
      uVar38 = uVar7 + uVar38;
      uVar36 = uVar6 + uVar36;
      uVar30 = uVar56 + uVar30;
      uVar51 = uVar40 ^ uVar51;
      uVar28 = uVar38 ^ uVar28;
      uVar55 = uVar36 ^ uVar55;
      uVar51 = uVar51 >> 0x18 | uVar51 << 8;
      uVar34 = uVar30 ^ uVar34;
      uVar49 = uVar28 >> 0x18 | uVar28 << 8;
      uVar52 = uVar55 >> 0x18 | uVar55 << 8;
      uVar53 = uVar34 >> 0x18 | uVar34 << 8;
      uVar19 = uVar51 + uVar19;
      uVar18 = uVar49 + uVar18;
      uVar54 = uVar52 + uVar54;
      uVar5 = uVar19 ^ uVar5;
      uVar7 = uVar18 ^ uVar7;
      uVar32 = uVar53 + uVar32;
      uVar6 = uVar54 ^ uVar6;
      uVar28 = uVar7 >> 0x19 | uVar7 << 7;
      uVar56 = uVar32 ^ uVar56;
      uVar55 = uVar5 >> 0x19 | uVar5 << 7;
      uVar34 = uVar6 >> 0x19 | uVar6 << 7;
      uVar56 = uVar56 >> 0x19 | uVar56 << 7;
    } while (iVar43 != 0);
    iVar42 = uVar40 + 0x61707865;
    auVar10[4] = (char)iVar42;
    auVar10._0_4_ = iVar42;
    auVar10[5] = (char)((uint)iVar42 >> 8);
    auVar10[6] = (char)((uint)iVar42 >> 0x10);
    auVar10[7] = (char)((uint)iVar42 >> 0x18);
    auVar10._8_4_ = iVar42;
    auVar10._12_4_ = iVar42;
    auVar65 = NEON_ushl(auVar10,ZEXT816(0xffffffe8fffffff0),4);
    local_cc = (ushort)(byte)((char)uVar38 + 0x6eU ^ 0x53);
    uVar49 = 0;
    uVar51 = 0x11;
    uVar53 = 0x1854291b;
    uVar52 = 0xb6b0e0f1;
    iVar43 = 10;
    uVar40 = 0x61707865;
    uVar38 = 0x3320646e;
    uVar36 = 0x79622d32;
    uVar30 = 0x6b206574;
    local_d0 = CONCAT13(auVar65[4],CONCAT12(auVar65[0],(short)iVar42)) ^ 0x303214ff;
    uVar54 = uVar31;
    uVar19 = uVar63;
    uVar55 = uVar33;
    uVar32 = uVar29;
    uVar28 = uVar37;
    uVar34 = uVar41;
    uVar18 = uVar39;
    do {
      uVar49 = uVar49 ^ uVar40 + uVar64;
      uVar52 = uVar52 ^ uVar38 + uVar55;
      uVar53 = uVar53 ^ uVar36 + uVar28;
      uVar56 = uVar49 >> 0x10 | uVar49 << 0x10;
      uVar51 = uVar51 ^ uVar30 + uVar34;
      uVar5 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar7 = uVar53 >> 0x10 | uVar53 << 0x10;
      uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
      uVar54 = uVar56 + uVar54;
      iVar43 = iVar43 + -1;
      uVar32 = uVar5 + uVar32;
      uVar19 = uVar7 + uVar19;
      uVar49 = uVar54 ^ uVar64;
      uVar52 = uVar32 ^ uVar55;
      uVar53 = uVar19 ^ uVar28;
      uVar18 = uVar51 + uVar18;
      uVar6 = uVar49 >> 0x14 | uVar49 << 0xc;
      uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar49 = uVar18 ^ uVar34;
      uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
      uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
      uVar40 = uVar6 + uVar40 + uVar64;
      uVar38 = uVar52 + uVar38 + uVar55;
      uVar36 = uVar53 + uVar36 + uVar28;
      uVar30 = uVar49 + uVar30 + uVar34;
      uVar56 = uVar40 ^ uVar56;
      uVar5 = uVar38 ^ uVar5;
      uVar7 = uVar36 ^ uVar7;
      uVar28 = uVar56 >> 0x18 | uVar56 << 8;
      uVar51 = uVar30 ^ uVar51;
      uVar55 = uVar5 >> 0x18 | uVar5 << 8;
      uVar34 = uVar7 >> 0x18 | uVar7 << 8;
      uVar51 = uVar51 >> 0x18 | uVar51 << 8;
      uVar54 = uVar28 + uVar54;
      uVar32 = uVar55 + uVar32;
      uVar19 = uVar34 + uVar19;
      uVar6 = uVar54 ^ uVar6;
      uVar52 = uVar32 ^ uVar52;
      uVar53 = uVar19 ^ uVar53;
      uVar18 = uVar51 + uVar18;
      uVar52 = uVar52 >> 0x19 | uVar52 << 7;
      uVar53 = uVar53 >> 0x19 | uVar53 << 7;
      uVar49 = uVar18 ^ uVar49;
      uVar56 = uVar6 >> 0x19 | uVar6 << 7;
      uVar49 = uVar49 >> 0x19 | uVar49 << 7;
      uVar40 = uVar52 + uVar40;
      uVar38 = uVar53 + uVar38;
      uVar36 = uVar49 + uVar36;
      uVar30 = uVar30 + uVar56;
      uVar51 = uVar51 ^ uVar40;
      uVar28 = uVar38 ^ uVar28;
      uVar55 = uVar36 ^ uVar55;
      uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
      uVar34 = uVar30 ^ uVar34;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
      uVar19 = uVar51 + uVar19;
      uVar18 = uVar28 + uVar18;
      uVar54 = uVar55 + uVar54;
      uVar52 = uVar19 ^ uVar52;
      uVar53 = uVar18 ^ uVar53;
      uVar32 = uVar34 + uVar32;
      uVar49 = uVar54 ^ uVar49;
      uVar64 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar5 = uVar53 >> 0x14 | uVar53 << 0xc;
      uVar56 = uVar32 ^ uVar56;
      uVar7 = uVar49 >> 0x14 | uVar49 << 0xc;
      uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
      uVar40 = uVar64 + uVar40;
      uVar38 = uVar5 + uVar38;
      uVar36 = uVar7 + uVar36;
      uVar30 = uVar56 + uVar30;
      uVar51 = uVar40 ^ uVar51;
      uVar28 = uVar38 ^ uVar28;
      uVar55 = uVar36 ^ uVar55;
      uVar51 = uVar51 >> 0x18 | uVar51 << 8;
      uVar34 = uVar30 ^ uVar34;
      uVar49 = uVar28 >> 0x18 | uVar28 << 8;
      uVar52 = uVar55 >> 0x18 | uVar55 << 8;
      uVar53 = uVar34 >> 0x18 | uVar34 << 8;
      uVar19 = uVar51 + uVar19;
      uVar18 = uVar49 + uVar18;
      uVar54 = uVar52 + uVar54;
      uVar64 = uVar19 ^ uVar64;
      uVar5 = uVar18 ^ uVar5;
      uVar32 = uVar53 + uVar32;
      uVar7 = uVar54 ^ uVar7;
      uVar28 = uVar5 >> 0x19 | uVar5 << 7;
      uVar56 = uVar32 ^ uVar56;
      uVar55 = uVar64 >> 0x19 | uVar64 << 7;
      uVar34 = uVar7 >> 0x19 | uVar7 << 7;
      uVar64 = uVar56 >> 0x19 | uVar56 << 7;
    } while (iVar43 != 0);
    iVar42 = uVar38 + 0x3320646e;
    local_88 = (ushort)(byte)((char)uVar36 + 0x32U ^ 0x77);
    local_90 = CONCAT17((char)((uint)iVar42 >> 0x18),
                        CONCAT16((char)((uint)iVar42 >> 0x10),
                                 CONCAT15((char)((uint)iVar42 >> 8),
                                          CONCAT14((char)iVar42,uVar40 + 0x61707865)))) ^
               0xf8f5ffbad28817ca;
    if (((local_d8._4_1_ != '\0') && (param_9 != 0)) && (param_3 == (uint)local_d8)) {
      puVar58 = &local_d0;
      if (param_9 != 3) {
        puVar58 = &local_c0;
      }
      sVar21 = strlen((char *)puVar58);
      if (sVar21 < 0xfffffffffffffff8) {
        if (sVar21 < 0x17) {
          pvVar62 = (void *)((ulong)&local_5b8 | 1);
          local_5b8 = CONCAT71(local_5b8._1_7_,(char)((int)sVar21 << 1));
          if (sVar21 != 0) goto LAB_0077f744;
        }
        else {
          uVar20 = 0x19;
          if ((sVar21 | 7) != 0x17) {
            uVar20 = (sVar21 | 7) + 1;
          }
          pvVar62 = (void *)FUN_00860984(uVar20);
          local_5b8 = uVar20 | 1;
          sStack_5b0 = sVar21;
          local_5a8 = pvVar62;
LAB_0077f744:
          memcpy(pvVar62,puVar58,sVar21);
        }
        *(undefined1 *)((long)pvVar62 + sVar21) = 0;
        sVar21 = strlen((char *)&local_90);
        if (sVar21 < 0xfffffffffffffff8) {
          if (sVar21 < 0x17) {
            pvVar62 = (void *)((ulong)&local_5d0 | 1);
            local_5d0 = CONCAT71(local_5d0._1_7_,(char)((int)sVar21 << 1));
            if (sVar21 != 0) goto LAB_0077f7b8;
          }
          else {
            uVar20 = 0x19;
            if ((sVar21 | 7) != 0x17) {
              uVar20 = (sVar21 | 7) + 1;
            }
                    /* try { // try from 0077f79c to 0077f7a3 has its CatchHandler @ 007821ec */
            pvVar62 = (void *)FUN_00860984(uVar20);
            local_5d0 = uVar20 | 1;
            sStack_5c8 = sVar21;
            local_5c0 = pvVar62;
LAB_0077f7b8:
            memcpy(pvVar62,&local_90,sVar21);
          }
          local_1a0 = 100;
          local_120 = 0xffffffff;
          uStack_118 = 0xffffffff;
          uStack_110 = 0xffffffff;
          uStack_10c = 0xff;
          *(undefined1 *)((long)pvVar62 + sVar21) = 0;
          local_1d8 = (undefined8 *******)CONCAT44(local_1d8._4_4_,2);
          *param_1 = 2;
          *(void **)(param_1 + 6) = local_5a8;
          *(undefined8 *)(param_1 + 8) = 0;
          param_1[0xe] = 100;
          local_168 = 0;
          *(size_t *)(param_1 + 4) = sStack_5b0;
          *(ulong *)(param_1 + 2) = local_5b8;
          *(void **)(param_1 + 0x1a) = local_5c0;
          uStack_114 = 0;
          local_19c = 0x101;
          *(size_t *)(param_1 + 0x18) = sStack_5c8;
          *(ulong *)(param_1 + 0x16) = local_5d0;
          *(undefined2 *)(param_1 + 0x1c) = 0;
          lStack_1c8 = 0;
          local_1d0 = (undefined8 *******)0x0;
          *(undefined8 *)(param_1 + 10) = 0;
          *(undefined8 *)(param_1 + 0xc) = 0;
          local_1a8 = 0;
          local_1b8 = 0;
          local_1c0 = (void *)0x0;
          uStack_1b0 = 0;
          *(undefined2 *)(param_1 + 0xf) = 0x101;
          *(undefined8 *)(param_1 + 0x10) = 0;
          *(undefined8 *)(param_1 + 0x12) = 0;
          *(undefined8 *)(param_1 + 0x14) = 0;
          uStack_190 = 0;
          local_198 = 0;
          uStack_178 = 0;
          local_188 = 0;
          local_180 = 0;
          local_170 = (void *)0x0;
          *(undefined8 *)(param_1 + 0x1e) = 0;
          *(undefined8 *)(param_1 + 0x20) = 0;
          uStack_158 = 0;
          local_160 = 0;
          *(undefined8 *)(param_1 + 0x22) = 0;
          *(undefined8 *)(param_1 + 0x24) = 0;
          uStack_148 = 0;
          local_150 = 0;
          *(undefined8 *)(param_1 + 0x26) = 0;
          *(undefined8 *)(param_1 + 0x28) = 0;
          uStack_138 = 0;
          local_140 = 0;
          *(undefined8 *)(param_1 + 0x2a) = 0;
          *(undefined8 *)(param_1 + 0x2c) = 0;
          uStack_128 = 0;
          local_130 = 0;
          *(ulong *)((long)param_1 + 0xc6) = CONCAT26(0xff,CONCAT42(0xffffffff,uStack_112));
          *(ulong *)(param_1 + 0x30) = CONCAT26(uStack_112,0xffffffff);
          *(undefined8 *)(param_1 + 0x2e) = 0xffffffff;
          *(undefined8 *)(param_1 + 0x34) = 0;
          *(undefined8 *)(param_1 + 0x36) = 0;
          *(undefined8 *)(param_1 + 0x38) = 0;
          uStack_100 = 0;
          local_108 = 0;
          local_f8 = 0;
          *(undefined1 *)(param_1 + 0x3a) = 1;
          FUN_00526810(&local_1d8);
          goto LAB_0077f2f0;
        }
      }
      else {
        if (*(long *)(lVar9 + 0x28) != local_78) goto LAB_00782268;
        FUN_001f3b50(&local_5b8);
      }
      if (*(long *)(lVar9 + 0x28) == local_78) {
                    /* try { // try from 00781b80 to 00781b87 has its CatchHandler @ 007821ec */
        uVar27 = FUN_001f3b50(&local_5d0);
                    /* catch() { ... } // from try @ 00780fe8 with catch @ 00781b88 */
        FUN_00526810(&local_540);
        FUN_00526810(auStack_e60);
        if ((local_d78[0] & 1) != 0) {
          free(local_d68);
        }
        FUN_00526810(auStack_b78);
        FUN_00526810(auStack_d60);
        if ((local_c78[0] & 1) != 0) {
          free(local_c68);
        }
        FUN_00526810(&local_c60);
        if (local_348 == 1) {
          FUN_00526810(&local_430);
        }
        if (local_1e0 == 1) {
          FUN_00526810(&local_2c8);
        }
        if (cRam00000000bbe22a16 == '\x01') {
          FUN_00526810(&local_1d0);
        }
        FUN_0067aa98(&local_5d8);
        if (*(long *)(lVar9 + 0x28) == local_78) {
          FUN_0085cbfc(uVar27);
        }
      }
      goto LAB_00782268;
    }
    plVar22 = (long *)FUN_00860984(0x20);
    plVar22[1] = 0;
    plVar22[2] = 0;
    *plVar22 = 0;
                    /* try { // try from 0077f36c to 0077f36f has its CatchHandler @ 007821dc */
    FUN_00654dd0();
    uVar19 = local_598;
    plVar22[3] = *(long *)(param_5 + 0x18);
    local_5d8 = plVar22;
    if (param_3 == local_598) {
                    /* try { // try from 0077f398 to 0077f3af has its CatchHandler @ 007821b0 */
      FUN_0062f1c0(&local_1d8,puVar2,plVar22,param_10,param_3);
      pppppppuVar61 = &local_1d8;
      *(long *)(param_1 + 4) = lStack_1c8;
      *(undefined8 ********)(param_1 + 2) = local_1d0;
      *param_1 = (uint)local_1d8;
      *(undefined8 *)(param_1 + 10) = uStack_1b0;
      *(undefined8 *)(param_1 + 8) = local_1b8;
      *(undefined8 *)(param_1 + 0xc) = local_1a8;
      *(undefined8 *)(param_1 + 0x12) = uStack_190;
      *(undefined8 *)(param_1 + 0x10) = local_198;
      *(undefined2 *)(param_1 + 0xf) = local_19c;
      *(undefined8 *)(param_1 + 0x18) = uStack_178;
      *(undefined8 *)(param_1 + 0x16) = local_180;
      *(undefined8 *)(param_1 + 0x14) = local_188;
      *(undefined8 *)(param_1 + 0x20) = uStack_158;
      *(undefined8 *)(param_1 + 0x1e) = local_160;
      *(undefined2 *)(param_1 + 0x1c) = local_168;
      *(undefined8 *)(param_1 + 0x24) = uStack_148;
      *(undefined8 *)(param_1 + 0x22) = local_150;
      *(void **)(param_1 + 6) = local_1c0;
      *(undefined8 *)(param_1 + 0x28) = uStack_138;
      *(undefined8 *)(param_1 + 0x26) = local_140;
      *(ulong *)((long)param_1 + 0xc6) = CONCAT26(uStack_10c,CONCAT42(uStack_110,uStack_112));
      *(undefined8 *)(param_1 + 0x2c) = uStack_128;
      *(undefined8 *)(param_1 + 0x2a) = local_130;
      param_1[0xe] = local_1a0;
      *(ulong *)(param_1 + 0x30) = CONCAT26(uStack_112,CONCAT24(uStack_114,uStack_118));
      *(undefined8 *)(param_1 + 0x2e) = local_120;
      *(undefined8 *)(param_1 + 0x38) = local_f8;
      lStack_1c8 = 0;
      local_1d0 = (undefined8 *******)0x0;
      local_1c0 = (void *)0x0;
      local_1b8 = 0;
      uStack_1b0 = 0;
      local_1a8 = 0;
      uStack_190 = 0;
      local_198 = 0;
      *(void **)(param_1 + 0x1a) = local_170;
      local_188 = 0;
      local_180 = 0;
      uStack_178 = 0;
      local_170 = (void *)0x0;
      uStack_158 = 0;
      local_160 = 0;
      uStack_148 = 0;
      local_150 = 0;
      uStack_138 = 0;
      local_140 = 0;
      uStack_128 = 0;
      local_130 = 0;
      *(undefined8 *)(param_1 + 0x36) = uStack_100;
      *(undefined8 *)(param_1 + 0x34) = local_108;
      uStack_100 = 0;
      local_108 = 0;
      local_f8 = 0;
      *(undefined1 *)(param_1 + 0x3a) = 1;
LAB_0077f4c0:
      FUN_00526810(pppppppuVar61);
    }
    else {
      if ((local_d8 & 0x100000000) == 0) {
        plVar46 = (long *)param_2[2];
        lStack_1c8 = 0;
        local_1d0 = (undefined8 *******)0x0;
        local_430 = (long *)CONCAT44(local_430._4_4_,param_3);
                    /* try { // try from 0077f4fc to 0077f513 has its CatchHandler @ 007821a4 */
        local_1d8 = &local_1d0;
        FUN_007760ec(&local_2c8,&local_430,1,&local_540);
        if (lStack_2b8 != 0) {
          do {
            plVar47 = local_2c8;
            plVar50 = local_2c8;
            plVar45 = (long *)local_2c8[1];
            if ((long *)local_2c8[1] == (long *)0x0) {
              do {
                plVar48 = (long *)plVar50[2];
                bVar15 = plVar50 != (long *)*plVar48;
                plVar50 = plVar48;
              } while (bVar15);
            }
            else {
              do {
                plVar48 = plVar45;
                plVar45 = (long *)*plVar48;
              } while ((long *)*plVar48 != (long *)0x0);
            }
            uVar18 = *(uint *)((long)local_2c8 + 0x1c);
            lStack_2b8 = lStack_2b8 + -1;
            local_2c8 = plVar48;
            FUN_0029a100(local_2c0,plVar47);
            free(plVar47);
            if (uVar18 < uVar19) {
              plVar47 = (long *)(*plVar46 + 8);
              plVar50 = (long *)*plVar47;
              if (plVar50 == (long *)0x0) break;
              plVar45 = plVar47;
              do {
                lVar57 = 8;
                if (uVar18 <= *(uint *)(plVar50 + 4)) {
                  lVar57 = 0;
                  plVar45 = plVar50;
                }
                plVar50 = *(long **)((long)plVar50 + lVar57);
              } while (plVar50 != (long *)0x0);
              if ((plVar45 == plVar47) || (uVar18 < *(uint *)(plVar45 + 4))) break;
              puVar3 = (uint *)plVar45[7];
              for (puVar58 = (uint *)plVar45[6]; puVar58 != puVar3; puVar58 = puVar58 + 1) {
                uVar18 = *puVar58;
                if (uVar19 < uVar18) goto LAB_0077fb7c;
                pppppppuVar44 = local_1d0;
                pppppppuVar61 = &local_1d0;
                while( true ) {
                  pppppppuVar60 = pppppppuVar61;
                  if (pppppppuVar44 == (undefined8 *******)0x0) break;
                  while( true ) {
                    pppppppuVar23 = pppppppuVar44;
                    if (uVar18 < *(uint *)((long)pppppppuVar23 + 0x1c)) break;
                    if (uVar18 <= *(uint *)((long)pppppppuVar23 + 0x1c)) goto LAB_0077f698;
                    pppppppuVar44 = (undefined8 *******)pppppppuVar23[1];
                    if ((undefined8 *******)pppppppuVar23[1] == (undefined8 *******)0x0) {
                      pppppppuVar61 = pppppppuVar23 + 1;
                      pppppppuVar60 = pppppppuVar23;
                      goto LAB_0077f64c;
                    }
                  }
                  pppppppuVar44 = (undefined8 *******)*pppppppuVar23;
                  pppppppuVar61 = pppppppuVar23;
                }
LAB_0077f64c:
                    /* try { // try from 0077f64c to 0077f6f3 has its CatchHandler @ 0078220c */
                pppppppuVar23 = (undefined8 *******)FUN_00860984(0x28);
                *(uint *)((long)pppppppuVar23 + 0x1c) = uVar18;
                *(undefined4 *)(pppppppuVar23 + 4) = 0;
                *pppppppuVar23 = (undefined8 ******)0x0;
                pppppppuVar23[1] = (undefined8 ******)0x0;
                pppppppuVar23[2] = pppppppuVar60;
                *pppppppuVar61 = pppppppuVar23;
                if ((undefined8 *******)*local_1d8 != (undefined8 *******)0x0) {
                  local_1d8 = (undefined8 *******)*local_1d8;
                }
                FUN_006bea84(local_1d0,pppppppuVar23);
                lStack_1c8 = lStack_1c8 + 1;
LAB_0077f698:
                *(int *)(pppppppuVar23 + 4) = *(int *)(pppppppuVar23 + 4) + 1;
                pppppppuVar61 = &local_2c0;
                pppppppuVar44 = local_2c0;
                while( true ) {
                  pppppppuVar60 = pppppppuVar61;
                  if (pppppppuVar44 == (undefined8 *******)0x0) break;
                  while( true ) {
                    pppppppuVar60 = pppppppuVar44;
                    if (uVar18 < *(uint *)((long)pppppppuVar60 + 0x1c)) break;
                    if (uVar18 <= *(uint *)((long)pppppppuVar60 + 0x1c)) goto LAB_0077f5f8;
                    pppppppuVar44 = (undefined8 *******)pppppppuVar60[1];
                    if ((undefined8 *******)pppppppuVar60[1] == (undefined8 *******)0x0) {
                      pppppppuVar61 = pppppppuVar60 + 1;
                      goto LAB_0077f6e8;
                    }
                  }
                  pppppppuVar44 = (undefined8 *******)*pppppppuVar60;
                  pppppppuVar61 = pppppppuVar60;
                }
LAB_0077f6e8:
                ppppppuVar24 = (undefined8 ******)FUN_00860984(0x20);
                *(uint *)((long)ppppppuVar24 + 0x1c) = uVar18;
                *ppppppuVar24 = (undefined8 *****)0x0;
                ppppppuVar24[1] = (undefined8 *****)0x0;
                ppppppuVar24[2] = pppppppuVar60;
                *pppppppuVar61 = ppppppuVar24;
                if ((long *)*local_2c8 != (long *)0x0) {
                  local_2c8 = (long *)*local_2c8;
                }
                FUN_006bea84(local_2c0);
                lStack_2b8 = lStack_2b8 + 1;
LAB_0077f5f8:
              }
            }
          } while (lStack_2b8 != 0);
        }
        if ((undefined8 ********)local_1d8 == &local_1d0) {
LAB_0077fb7c:
          uVar20 = 0;
        }
        else {
          pppppppuVar61 = local_1d8;
          do {
            if (((param_3 < *(uint *)((long)pppppppuVar61 + 0x1c)) &&
                (*(uint *)((long)pppppppuVar61 + 0x1c) < uVar19)) &&
               (1 < *(uint *)(pppppppuVar61 + 4))) {
              local_540 = (undefined8 *)CONCAT44(local_540._4_4_,param_3);
                    /* try { // try from 0077f978 to 0077f98b has its CatchHandler @ 007821b8 */
              FUN_007760ec(&local_430,&local_540,1,&local_e78);
              if (uStack_420 != 0) {
                bVar15 = false;
                do {
                  while( true ) {
                    plVar47 = local_430;
                    plVar50 = local_430;
                    plVar45 = (long *)local_430[1];
                    if ((long *)local_430[1] == (long *)0x0) {
                      do {
                        plVar48 = (long *)plVar50[2];
                        bVar14 = plVar50 != (long *)*plVar48;
                        plVar50 = plVar48;
                      } while (bVar14);
                    }
                    else {
                      do {
                        plVar48 = plVar45;
                        plVar45 = (long *)*plVar48;
                      } while ((long *)*plVar48 != (long *)0x0);
                    }
                    uVar18 = *(uint *)((long)local_430 + 0x1c);
                    uStack_420 = uStack_420 - 1;
                    local_430 = plVar48;
                    FUN_0029a100(local_428,plVar47);
                    free(plVar47);
                    if (uVar18 != *(uint *)((long)pppppppuVar61 + 0x1c)) break;
                    bVar15 = true;
                    if (uStack_420 == 0) goto LAB_00780e0c;
                  }
                  if (uVar18 != uVar19) {
                    if (*(uint *)((long)pppppppuVar61 + 0x1c) < uVar18) goto LAB_0077fb30;
                    plVar47 = (long *)(*plVar46 + 8);
                    plVar50 = (long *)*plVar47;
                    if (plVar50 == (long *)0x0) goto LAB_0077fb30;
                    plVar45 = plVar47;
                    do {
                      lVar57 = 8;
                      if (uVar18 <= *(uint *)(plVar50 + 4)) {
                        lVar57 = 0;
                        plVar45 = plVar50;
                      }
                      plVar50 = *(long **)((long)plVar50 + lVar57);
                    } while (plVar50 != (long *)0x0);
                    if ((plVar45 == plVar47) || (uVar18 < *(uint *)(plVar45 + 4)))
                    goto LAB_0077fb30;
                    puVar3 = (uint *)plVar45[7];
                    for (puVar58 = (uint *)plVar45[6]; puVar58 != puVar3; puVar58 = puVar58 + 1) {
                      uVar18 = *puVar58;
                      if ((uVar18 != uVar19) && (*(uint *)((long)pppppppuVar61 + 0x1c) < uVar18))
                      goto LAB_0077fb30;
                      pppppppuVar44 = &local_428;
                      pppppppuVar60 = &local_428;
                      if (local_428 != (undefined8 *******)0x0) {
                        pppppppuVar23 = local_428;
                        do {
                          while( true ) {
                            pppppppuVar44 = pppppppuVar23;
                            if (*(uint *)((long)pppppppuVar44 + 0x1c) <= uVar18) break;
                            pppppppuVar23 = (undefined8 *******)*pppppppuVar44;
                            pppppppuVar60 = pppppppuVar44;
                            if ((undefined8 *******)*pppppppuVar44 == (undefined8 *******)0x0)
                            goto LAB_0077fae4;
                          }
                          if (uVar18 <= *(uint *)((long)pppppppuVar44 + 0x1c)) goto LAB_0077fa78;
                          pppppppuVar23 = (undefined8 *******)pppppppuVar44[1];
                        } while ((undefined8 *******)pppppppuVar44[1] != (undefined8 *******)0x0);
                        pppppppuVar60 = pppppppuVar44 + 1;
                      }
LAB_0077fae4:
                    /* try { // try from 0077fae4 to 0077faef has its CatchHandler @ 00782214 */
                      ppppppuVar24 = (undefined8 ******)FUN_00860984(0x20);
                      *(uint *)((long)ppppppuVar24 + 0x1c) = uVar18;
                      *ppppppuVar24 = (undefined8 *****)0x0;
                      ppppppuVar24[1] = (undefined8 *****)0x0;
                      ppppppuVar24[2] = pppppppuVar44;
                      *pppppppuVar60 = ppppppuVar24;
                      if ((long *)*local_430 != (long *)0x0) {
                        local_430 = (long *)*local_430;
                      }
                      FUN_006bea84(local_428);
                      uStack_420 = uStack_420 + 1;
LAB_0077fa78:
                    }
                  }
                } while (uStack_420 != 0);
                if (bVar15) {
                  uVar18 = *(uint *)((long)pppppppuVar61 + 0x1c);
LAB_00780e0c:
                  FUN_006bea3c(&local_430,local_428);
                  uVar20 = (ulong)uVar18 | 0x100000000;
                  goto LAB_0077fba8;
                }
              }
LAB_0077fb30:
              FUN_006bea3c(&local_430,local_428);
            }
            pppppppuVar44 = (undefined8 *******)pppppppuVar61[1];
            pppppppuVar60 = pppppppuVar61;
            if ((undefined8 *******)pppppppuVar61[1] == (undefined8 *******)0x0) {
              do {
                pppppppuVar61 = (undefined8 *******)pppppppuVar60[2];
                bVar15 = pppppppuVar60 != (undefined8 *******)*pppppppuVar61;
                pppppppuVar60 = pppppppuVar61;
              } while (bVar15);
            }
            else {
              do {
                pppppppuVar61 = pppppppuVar44;
                pppppppuVar44 = (undefined8 *******)*pppppppuVar61;
              } while ((undefined8 *******)*pppppppuVar61 != (undefined8 *******)0x0);
            }
          } while ((undefined8 ********)pppppppuVar61 != &local_1d0);
          uVar20 = 0;
        }
LAB_0077fba8:
        FUN_006bea3c(&local_2c8,local_2c0);
        FUN_0078af84(&local_1d8,local_1d0);
        if (uVar20 >> 0x20 != 0) {
                    /* try { // try from 0077fbe8 to 0077fc03 has its CatchHandler @ 0078219c */
          FUN_007822dc(&local_1d8,param_2[3],param_3,uVar20 & 0xffffffff,local_598,plVar22,param_10)
          ;
          uVar19 = local_598;
          if ((uint)local_1d8 == 1) {
            if (local_e8 != '\x01') goto LAB_00780164;
            lVar57 = param_2[4];
                    /* try { // try from 0077fcc4 to 0077fcd3 has its CatchHandler @ 0078209c */
            FUN_005d68f0(auStack_340,param_6);
                    /* try { // try from 0077fce0 to 0077fd17 has its CatchHandler @ 0078207c */
            FUN_007771e4(&local_2c8,*(undefined8 *)(lVar57 + 0x20),param_3,uVar19,plVar22,
                         auStack_340,local_59c + 1,uVar20,1,param_10);
            FUN_005ca754(auStack_340);
            uVar19 = local_598;
            lVar57 = param_2[4];
            FUN_0078226c(auStack_458,param_6);
                    /* try { // try from 0077fd44 to 0077fd6b has its CatchHandler @ 00782014 */
            FUN_007771e4(&local_430,*(undefined8 *)(lVar57 + 0x20),uVar20 & 0xffffffff,uVar19,
                         plVar22,auStack_458,local_59c + 1,0,0,param_10);
            FUN_005ca754(auStack_458);
                    /* try { // try from 0077fd90 to 0077fdbb has its CatchHandler @ 00781f24 */
            if (((local_1e0 != 1) || (local_348 != 1)) ||
               (uVar20 = FUN_00783a34(&local_2c8,&local_430), (uVar20 & 1) != 0)) goto LAB_0078010c;
            bVar16 = FUN_00783bac(*(undefined8 *)param_2[6],&local_2c8);
            if ((bVar16 & (int)local_1d0 == 2) == 1) {
              uVar20 = FUN_00244bc8(&lStack_1c8,&local_d0);
              uVar13 = local_260;
              uVar27 = local_278;
              if ((uVar20 & 1) == 0) {
                local_990._0_4_ = (uint)local_2c8;
                lStack_980 = lStack_2b8;
                local_988 = local_2c0;
                local_978 = local_2b0;
                uStack_968 = uStack_2a0;
                local_970 = local_2a8;
                local_960 = local_298;
                uStack_948 = uStack_280;
                local_950 = local_288;
                local_2c0 = (undefined8 *******)0x0;
                lStack_2b8 = 0;
                uStack_930 = uStack_268;
                local_938 = local_270;
                local_2b0 = 0;
                local_2a8 = 0;
                uStack_910 = uStack_248;
                local_918 = local_250;
                uStack_2a0 = 0;
                local_298 = 0;
                uStack_900 = uStack_238;
                local_908 = local_240;
                local_958 = local_290;
                uStack_8f0 = uStack_228;
                local_8f8 = local_230;
                local_954 = local_28c;
                local_288 = 0;
                uStack_280 = 0;
                local_278 = 0;
                local_270 = 0;
                uStack_268 = 0;
                local_260 = 0;
                uStack_8e0 = uStack_218;
                local_8e8 = local_220;
                local_940 = uVar27;
                local_8d8 = local_210;
                local_928 = uVar13;
                local_920 = local_258;
                uStack_248 = 0;
                local_250 = 0;
                uStack_238 = 0;
                local_240 = 0;
                uStack_228 = 0;
                local_230 = 0;
                uStack_218 = 0;
                local_220 = 0;
                lStack_8b8 = lStack_1f0;
                local_8c0 = local_1f8;
                local_8b0 = local_1e8;
                lStack_1f0 = 0;
                local_1f8 = 0;
                local_1e8 = 0;
                    /* try { // try from 007812bc to 007812cb has its CatchHandler @ 00781dec */
                FUN_0062ee40(auStack_8a8,puVar2,&local_990);
                    /* try { // try from 007812cc to 007812db has its CatchHandler @ 00781de4 */
                FUN_0029a058(local_9a8,&DAT_00151b0d);
                uStack_a80 = uStack_420;
                uStack_420 = 0;
                local_a90[0] = (int)local_430;
                local_a88 = local_428;
                local_a60 = local_400;
                uStack_a68 = uStack_408;
                local_a70 = local_410;
                local_a54 = local_3f4;
                uStack_a48 = uStack_3e8;
                local_a50 = local_3f0;
                local_a40 = local_3e0;
                uStack_a30 = uStack_3d0;
                local_a38 = local_3d8;
                local_a78 = local_418;
                uStack_a10 = uStack_3b0;
                local_a18 = local_3b8;
                local_a20 = local_3c0;
                uStack_a00 = uStack_3a0;
                local_a08 = local_3a8;
                local_a58 = local_3f8;
                uStack_9f0 = uStack_390;
                local_9f8 = local_398;
                uStack_9e0 = uStack_380;
                local_9e8 = local_388;
                local_428 = (undefined8 *******)0x0;
                local_9d8 = local_378;
                local_418 = 0;
                local_410 = 0;
                uStack_408 = 0;
                local_400 = 0;
                uStack_3e8 = 0;
                local_3f0 = 0;
                local_a28 = local_3c8;
                local_3e0 = 0;
                local_3d8 = 0;
                uStack_3d0 = 0;
                local_3c8 = 0;
                uStack_3b0 = 0;
                local_3b8 = 0;
                uStack_3a0 = 0;
                local_3a8 = 0;
                uStack_390 = 0;
                local_398 = 0;
                uStack_380 = 0;
                local_388 = 0;
                uStack_9b8 = uStack_358;
                local_9c0 = local_360;
                local_9b0 = local_350;
                uStack_358 = 0;
                local_360 = 0;
                local_350 = 0;
                    /* try { // try from 007813e0 to 007813f7 has its CatchHandler @ 00781ddc */
                FUN_00611318(&local_540,puVar2,auStack_8a8,local_9a8,local_a90);
              }
              else {
                local_6c0._0_4_ = (uint)local_2c8;
                lStack_6b0 = lStack_2b8;
                local_6b8 = local_2c0;
                local_6a8 = local_2b0;
                uStack_698 = uStack_2a0;
                local_6a0 = local_2a8;
                local_690 = local_298;
                uStack_678 = uStack_280;
                local_680 = local_288;
                local_2c0 = (undefined8 *******)0x0;
                lStack_2b8 = 0;
                uStack_660 = uStack_268;
                local_668 = local_270;
                local_2b0 = 0;
                local_2a8 = 0;
                uStack_640 = uStack_248;
                local_648 = local_250;
                uStack_2a0 = 0;
                local_298 = 0;
                uStack_630 = uStack_238;
                local_638 = local_240;
                local_688 = local_290;
                uStack_620 = uStack_228;
                local_628 = local_230;
                local_684 = local_28c;
                local_288 = 0;
                uStack_280 = 0;
                local_278 = 0;
                local_270 = 0;
                uStack_268 = 0;
                local_260 = 0;
                uStack_610 = uStack_218;
                local_618 = local_220;
                local_670 = uVar27;
                local_608 = local_210;
                local_658 = uVar13;
                local_650 = local_258;
                uStack_248 = 0;
                local_250 = 0;
                uStack_238 = 0;
                local_240 = 0;
                uStack_228 = 0;
                local_230 = 0;
                uStack_218 = 0;
                local_220 = 0;
                lStack_5e8 = lStack_1f0;
                local_5f0 = local_1f8;
                local_5e0 = local_1e8;
                lStack_1f0 = 0;
                local_1f8 = 0;
                local_1e8 = 0;
                    /* try { // try from 0077fef0 to 0077feff has its CatchHandler @ 00781e04 */
                FUN_0029a058(local_6d8,&DAT_00154253);
                uStack_7b0 = uStack_420;
                uStack_420 = 0;
                local_7c0[0] = (int)local_430;
                local_7b8 = local_428;
                local_790 = local_400;
                uStack_798 = uStack_408;
                local_7a0 = local_410;
                local_784 = local_3f4;
                uStack_778 = uStack_3e8;
                local_780 = local_3f0;
                local_770 = local_3e0;
                uStack_760 = uStack_3d0;
                local_768 = local_3d8;
                local_7a8 = local_418;
                uStack_740 = uStack_3b0;
                local_748 = local_3b8;
                local_750 = local_3c0;
                uStack_730 = uStack_3a0;
                local_738 = local_3a8;
                local_788 = local_3f8;
                uStack_720 = uStack_390;
                local_728 = local_398;
                uStack_710 = uStack_380;
                local_718 = local_388;
                local_428 = (undefined8 *******)0x0;
                local_708 = local_378;
                local_418 = 0;
                local_410 = 0;
                uStack_408 = 0;
                local_400 = 0;
                uStack_3e8 = 0;
                local_3f0 = 0;
                local_758 = local_3c8;
                local_3e0 = 0;
                local_3d8 = 0;
                uStack_3d0 = 0;
                local_3c8 = 0;
                uStack_3b0 = 0;
                local_3b8 = 0;
                uStack_3a0 = 0;
                local_3a8 = 0;
                uStack_390 = 0;
                local_398 = 0;
                uStack_380 = 0;
                local_388 = 0;
                uStack_6e8 = uStack_358;
                local_6f0 = local_360;
                local_6e0 = local_350;
                uStack_358 = 0;
                local_360 = 0;
                local_350 = 0;
                    /* try { // try from 00780004 to 0078001b has its CatchHandler @ 00781dfc */
                FUN_00611318(&local_540,puVar2,&local_6c0,local_6d8,local_7c0);
              }
                    /* try { // try from 007813f8 to 00781403 has its CatchHandler @ 00781e0c */
              FUN_006b1534(param_1,&local_540);
              FUN_00526810(&local_540);
              if ((uVar20 & 1) == 0) {
                FUN_00526810(local_a90);
                if ((local_9a8[0] & 1) != 0) {
                  free(local_998);
                }
                FUN_00526810(auStack_8a8);
                ppuVar26 = &local_990;
              }
              else {
                FUN_00526810(local_7c0);
                if ((local_6d8[0] & 1) != 0) {
                  free(local_6c8);
                }
                ppuVar26 = &local_6c0;
              }
            }
            else {
              if ((((int)local_430 == 8) &&
                  (uVar20 = FUN_00244bc8(&local_410,&DAT_00151b0d), (uVar20 & 1) != 0)) &&
                 (local_388 != 0)) {
                    /* try { // try from 00780e64 to 00780e6b has its CatchHandler @ 00781f24 */
                uVar20 = FUN_00783f1c(*(undefined8 *)param_2[7],local_388,&local_1d0);
                uVar27 = local_2b0;
                if ((uVar20 & 1) != 0) {
                  local_2b0 = 0;
                  local_c60._0_4_ = (uint)local_2c8;
                  local_c48 = uVar27;
                  lStack_c50 = lStack_2b8;
                  local_c58 = local_2c0;
                  local_c30 = local_298;
                  uStack_c38 = uStack_2a0;
                  local_c40 = local_2a8;
                  local_c24 = local_28c;
                  uStack_c18 = uStack_280;
                  local_c20 = local_288;
                  local_c10 = local_278;
                  uStack_c00 = uStack_268;
                  local_c08 = local_270;
                  local_bf0 = local_258;
                  uStack_be0 = uStack_248;
                  local_be8 = local_250;
                  local_c28 = local_290;
                  uStack_bd0 = uStack_238;
                  local_bd8 = local_240;
                  uStack_bc0 = uStack_228;
                  local_bc8 = local_230;
                  lStack_2b8 = 0;
                  uStack_bb0 = uStack_218;
                  local_bb8 = local_220;
                  local_2c0 = (undefined8 *******)0x0;
                  local_ba8 = local_210;
                  local_2a8 = 0;
                  uStack_2a0 = 0;
                  local_298 = 0;
                  uStack_280 = 0;
                  local_288 = 0;
                  local_bf8 = local_260;
                  local_278 = 0;
                  local_270 = 0;
                  uStack_268 = 0;
                  local_260 = 0;
                  uStack_248 = 0;
                  local_250 = 0;
                  uStack_238 = 0;
                  local_240 = 0;
                  uStack_228 = 0;
                  local_230 = 0;
                  uStack_218 = 0;
                  local_220 = 0;
                  lStack_b88 = lStack_1f0;
                  local_b90 = local_1f8;
                  local_b80 = local_1e8;
                  lStack_1f0 = 0;
                  local_1f8 = 0;
                  local_1e8 = 0;
                    /* try { // try from 00780f80 to 00780f8f has its CatchHandler @ 00781c20 */
                  FUN_0029a058(local_c78,&DAT_00154253);
                    /* try { // try from 00780f94 to 00780f9b has its CatchHandler @ 00781c10 */
                  FUN_005dad10(auStack_d60,local_398);
                    /* try { // try from 00780f9c to 00780fb3 has its CatchHandler @ 00781bf8 */
                  FUN_00611318(auStack_b78,puVar2,&local_c60,local_c78,auStack_d60);
                    /* try { // try from 00780fb4 to 00780fc3 has its CatchHandler @ 00781bc8 */
                  FUN_0029a058(local_d78,&DAT_00151b0d);
                    /* try { // try from 00780fc4 to 00780fcf has its CatchHandler @ 00781ba8 */
                  FUN_005dad10(auStack_e60,&local_1d0);
                    /* try { // try from 00780fd0 to 00780fe7 has its CatchHandler @ 00781b98 */
                  FUN_00611318(&local_540,puVar2,auStack_b78,local_d78,auStack_e60);
                    /* try { // try from 00780fe8 to 00780ff3 has its CatchHandler @ 00781b88 */
                  FUN_006b1534(param_1,&local_540);
                  FUN_00526810(&local_540);
                  FUN_00526810(auStack_e60);
                  if ((local_d78[0] & 1) != 0) {
                    free(local_d68);
                  }
                  FUN_00526810(auStack_b78);
                  FUN_00526810(auStack_d60);
                  if ((local_c78[0] & 1) != 0) {
                    free(local_c68);
                  }
                  ppuVar26 = &local_c60;
                  goto LAB_00781b40;
                }
              }
              local_47c = 0;
              local_460 = 0;
              uStack_4c0 = 0;
              local_4c8 = 0;
              uStack_4b0 = 0;
              local_4b8 = 0;
              uStack_4a0 = 0;
              local_4a8 = 0;
              uStack_490 = 0;
              local_498 = 0;
              local_480 = 0xffffffff;
              local_478 = 0xffffffff;
              local_474 = 0xff;
              uStack_4e8 = 0;
              uStack_4d8 = 0;
              local_4e0 = 0;
              local_488 = 0xffffffff;
              local_470 = 0;
              local_468 = 0;
              local_540 = (undefined8 *)CONCAT44(local_540._4_4_,8);
              bStack_504 = 0;
              if (((char)local_28c == '\x01') && ((local_3f4 & 1) != 0)) {
                bStack_504 = local_198._4_1_;
              }
              bVar16 = 0;
              if ((local_28c._1_1_ == '\x01') && ((local_3f4 & 0x100) != 0)) {
                bVar16 = local_198._5_1_;
              }
              bStack_504 = bStack_504 & 1;
              bVar17 = 1;
              if (((local_258 & 0x100) == 0) && ((local_3c0 & 0x100) == 0)) {
                bVar17 = local_160._1_1_;
              }
              local_4d0 = (ushort)(bVar17 & 1) << 8;
                    /* try { // try from 00781150 to 007811bf has its CatchHandler @ 00781ef4 */
              FUN_0081c768(&uStack_4e8,&local_3d8);
              if ((cStack_1fb == '\x01') && ((bStack_363 & 1) != 0)) {
                local_474 = CONCAT11(local_108._5_1_,(undefined1)local_474);
                if (local_108._5_1_ != '\x01') goto LAB_0078149c;
                uVar20 = FUN_0062b538(&local_2c8,&local_470);
                if (((uVar20 & 1) == 0) ||
                   (uVar20 = FUN_0062b538(&local_430,&local_470), (uVar20 & 1) == 0)) {
                  local_474 = local_474 & 0xff;
LAB_00781494:
                  local_468 = local_470;
                  goto LAB_0078149c;
                }
                bVar17 = FUN_0062b538(&local_1d0,&local_470);
                local_474 = CONCAT11(bVar17,(undefined1)local_474) & 0x1ff;
                if ((bVar17 & 1) == 0) goto LAB_00781494;
LAB_007814b0:
                    /* try { // try from 007814b0 to 007814c7 has its CatchHandler @ 00781dd8 */
                FUN_0060a64c(local_ef0,puVar2,&local_2c8,0);
                    /* try { // try from 007814c8 to 007814db has its CatchHandler @ 00781db8 */
                FUN_00406950(local_ed8,&DAT_0014ff34,local_ef0);
                uStack_9a = 0;
                uVar49 = 0;
                uVar51 = 1;
                uVar53 = 0x110f801d;
                uVar52 = 0x28ec5339;
                iVar42 = 10;
                uVar38 = 0x61707865;
                uVar40 = 0x3320646e;
                uVar36 = 0x79622d32;
                uVar30 = 0x6b206574;
                uVar56 = uVar35;
                uVar54 = uVar31;
                uVar55 = uVar33;
                uVar28 = uVar37;
                uVar19 = uVar63;
                uVar18 = uVar39;
                uVar32 = uVar29;
                uVar34 = uVar41;
                do {
                  uVar49 = uVar49 ^ uVar38 + uVar56;
                  uVar52 = uVar52 ^ uVar40 + uVar55;
                  uVar53 = uVar53 ^ uVar36 + uVar28;
                  uVar64 = uVar49 >> 0x10 | uVar49 << 0x10;
                  uVar51 = uVar51 ^ uVar30 + uVar34;
                  uVar5 = uVar52 >> 0x10 | uVar52 << 0x10;
                  uVar7 = uVar53 >> 0x10 | uVar53 << 0x10;
                  uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
                  uVar54 = uVar64 + uVar54;
                  iVar42 = iVar42 + -1;
                  uVar32 = uVar5 + uVar32;
                  uVar19 = uVar7 + uVar19;
                  uVar49 = uVar54 ^ uVar56;
                  uVar18 = uVar51 + uVar18;
                  uVar52 = uVar32 ^ uVar55;
                  uVar53 = uVar19 ^ uVar28;
                  uVar6 = uVar49 >> 0x14 | uVar49 << 0xc;
                  uVar49 = uVar18 ^ uVar34;
                  uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
                  uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
                  uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
                  uVar38 = uVar6 + uVar38 + uVar56;
                  uVar40 = uVar52 + uVar40 + uVar55;
                  uVar36 = uVar53 + uVar36 + uVar28;
                  uVar30 = uVar49 + uVar30 + uVar34;
                  uVar64 = uVar38 ^ uVar64;
                  uVar5 = uVar40 ^ uVar5;
                  uVar7 = uVar36 ^ uVar7;
                  uVar51 = uVar30 ^ uVar51;
                  uVar28 = uVar64 >> 0x18 | uVar64 << 8;
                  uVar55 = uVar5 >> 0x18 | uVar5 << 8;
                  uVar34 = uVar7 >> 0x18 | uVar7 << 8;
                  uVar51 = uVar51 >> 0x18 | uVar51 << 8;
                  uVar54 = uVar28 + uVar54;
                  uVar32 = uVar55 + uVar32;
                  uVar19 = uVar34 + uVar19;
                  uVar18 = uVar51 + uVar18;
                  uVar6 = uVar54 ^ uVar6;
                  uVar52 = uVar32 ^ uVar52;
                  uVar53 = uVar19 ^ uVar53;
                  uVar49 = uVar18 ^ uVar49;
                  uVar52 = uVar52 >> 0x19 | uVar52 << 7;
                  uVar53 = uVar53 >> 0x19 | uVar53 << 7;
                  uVar49 = uVar49 >> 0x19 | uVar49 << 7;
                  uVar56 = uVar6 >> 0x19 | uVar6 << 7;
                  uVar38 = uVar52 + uVar38;
                  uVar40 = uVar53 + uVar40;
                  uVar36 = uVar49 + uVar36;
                  uVar30 = uVar30 + uVar56;
                  uVar51 = uVar51 ^ uVar38;
                  uVar28 = uVar40 ^ uVar28;
                  uVar55 = uVar36 ^ uVar55;
                  uVar64 = uVar51 >> 0x10 | uVar51 << 0x10;
                  uVar34 = uVar30 ^ uVar34;
                  uVar51 = uVar28 >> 0x10 | uVar28 << 0x10;
                  uVar28 = uVar55 >> 0x10 | uVar55 << 0x10;
                  uVar55 = uVar34 >> 0x10 | uVar34 << 0x10;
                  uVar19 = uVar64 + uVar19;
                  uVar18 = uVar51 + uVar18;
                  uVar54 = uVar28 + uVar54;
                  uVar52 = uVar19 ^ uVar52;
                  uVar53 = uVar18 ^ uVar53;
                  uVar49 = uVar54 ^ uVar49;
                  uVar32 = uVar55 + uVar32;
                  uVar34 = uVar53 >> 0x14 | uVar53 << 0xc;
                  uVar56 = uVar32 ^ uVar56;
                  uVar5 = uVar52 >> 0x14 | uVar52 << 0xc;
                  uVar7 = uVar49 >> 0x14 | uVar49 << 0xc;
                  uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
                  uVar40 = uVar34 + uVar40;
                  uVar38 = uVar5 + uVar38;
                  uVar36 = uVar7 + uVar36;
                  uVar51 = uVar40 ^ uVar51;
                  uVar30 = uVar56 + uVar30;
                  uVar64 = uVar38 ^ uVar64;
                  uVar28 = uVar36 ^ uVar28;
                  uVar55 = uVar30 ^ uVar55;
                  uVar49 = uVar51 >> 0x18 | uVar51 << 8;
                  uVar51 = uVar64 >> 0x18 | uVar64 << 8;
                  uVar52 = uVar28 >> 0x18 | uVar28 << 8;
                  uVar53 = uVar55 >> 0x18 | uVar55 << 8;
                  uVar18 = uVar49 + uVar18;
                  uVar19 = uVar51 + uVar19;
                  uVar54 = uVar52 + uVar54;
                  uVar34 = uVar18 ^ uVar34;
                  uVar32 = uVar53 + uVar32;
                  uVar5 = uVar19 ^ uVar5;
                  uVar7 = uVar54 ^ uVar7;
                  uVar28 = uVar34 >> 0x19 | uVar34 << 7;
                  uVar56 = uVar32 ^ uVar56;
                  uVar55 = uVar5 >> 0x19 | uVar5 << 7;
                  uVar34 = uVar7 >> 0x19 | uVar7 << 7;
                  uVar56 = uVar56 >> 0x19 | uVar56 << 7;
                } while (iVar42 != 0);
                iVar42 = uVar38 + 0x61707865;
                auVar11[4] = (char)iVar42;
                auVar11._0_4_ = iVar42;
                auVar11[5] = (char)((uint)iVar42 >> 8);
                auVar11[6] = (char)((uint)iVar42 >> 0x10);
                auVar11[7] = (char)((uint)iVar42 >> 0x18);
                auVar11._8_4_ = iVar42;
                auVar11._12_4_ = iVar42;
                auVar65 = NEON_ushl(auVar11,ZEXT816(0xffffffe8fffffff0),4);
                bStack_9c = (byte)(uVar40 + 0x646e) ^ 0xca;
                bStack_9b = (byte)(uVar40 + 0x646e >> 8) ^ 0x78;
                uStack_a0 = CONCAT13(auVar65[4],CONCAT12(auVar65[0],(short)iVar42)) ^ 0xe3afc6a5;
                    /* try { // try from 00781740 to 0078174f has its CatchHandler @ 00781da8 */
                FUN_00311508(local_ec0,local_ed8,&uStack_a0);
                    /* try { // try from 00781750 to 00781763 has its CatchHandler @ 00781d98 */
                FUN_0060a64c(local_f08,puVar2,&local_430,0);
                    /* try { // try from 00781764 to 00781773 has its CatchHandler @ 00781d88 */
                FUN_00601b8c(local_ea8,local_ec0,local_f08);
                uStack_aa = 0;
                uVar40 = 0;
                uVar30 = 2;
                uVar36 = 0x3656f5f0;
                uVar38 = 0x8ab22d50;
                iVar42 = 10;
                uVar19 = 0x61707865;
                uVar18 = 0x3320646e;
                uVar32 = 0x6b206574;
                uVar54 = 0x79622d32;
                do {
                  uVar40 = uVar40 ^ uVar19 + uVar35;
                  uVar38 = uVar38 ^ uVar18 + uVar33;
                  uVar36 = uVar36 ^ uVar54 + uVar37;
                  uVar53 = uVar40 >> 0x10 | uVar40 << 0x10;
                  uVar30 = uVar30 ^ uVar32 + uVar41;
                  uVar49 = uVar38 >> 0x10 | uVar38 << 0x10;
                  uVar52 = uVar36 >> 0x10 | uVar36 << 0x10;
                  uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
                  uVar31 = uVar53 + uVar31;
                  iVar42 = iVar42 + -1;
                  uVar29 = uVar49 + uVar29;
                  uVar63 = uVar52 + uVar63;
                  uVar40 = uVar31 ^ uVar35;
                  uVar38 = uVar29 ^ uVar33;
                  uVar36 = uVar63 ^ uVar37;
                  uVar39 = uVar30 + uVar39;
                  uVar51 = uVar40 >> 0x14 | uVar40 << 0xc;
                  uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
                  uVar40 = uVar39 ^ uVar41;
                  uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
                  uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
                  uVar18 = uVar38 + uVar18 + uVar33;
                  uVar19 = uVar51 + uVar19 + uVar35;
                  uVar54 = uVar36 + uVar54 + uVar37;
                  uVar32 = uVar40 + uVar32 + uVar41;
                  uVar49 = uVar18 ^ uVar49;
                  uVar52 = uVar54 ^ uVar52;
                  uVar53 = uVar19 ^ uVar53;
                  uVar30 = uVar32 ^ uVar30;
                  uVar28 = uVar49 >> 0x18 | uVar49 << 8;
                  uVar52 = uVar52 >> 0x18 | uVar52 << 8;
                  uVar49 = uVar53 >> 0x18 | uVar53 << 8;
                  uVar30 = uVar30 >> 0x18 | uVar30 << 8;
                  uVar29 = uVar28 + uVar29;
                  uVar63 = uVar52 + uVar63;
                  uVar31 = uVar49 + uVar31;
                  uVar38 = uVar29 ^ uVar38;
                  uVar36 = uVar63 ^ uVar36;
                  uVar39 = uVar30 + uVar39;
                  uVar51 = uVar31 ^ uVar51;
                  uVar38 = uVar38 >> 0x19 | uVar38 << 7;
                  uVar36 = uVar36 >> 0x19 | uVar36 << 7;
                  uVar40 = uVar39 ^ uVar40;
                  uVar53 = uVar51 >> 0x19 | uVar51 << 7;
                  uVar40 = uVar40 >> 0x19 | uVar40 << 7;
                  uVar19 = uVar38 + uVar19;
                  uVar18 = uVar36 + uVar18;
                  uVar32 = uVar32 + uVar53;
                  uVar30 = uVar30 ^ uVar19;
                  uVar49 = uVar18 ^ uVar49;
                  uVar54 = uVar40 + uVar54;
                  uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
                  uVar52 = uVar32 ^ uVar52;
                  uVar28 = uVar54 ^ uVar28;
                  uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
                  uVar51 = uVar52 >> 0x10 | uVar52 << 0x10;
                  uVar52 = uVar28 >> 0x10 | uVar28 << 0x10;
                  uVar63 = uVar30 + uVar63;
                  uVar39 = uVar49 + uVar39;
                  uVar31 = uVar52 + uVar31;
                  uVar38 = uVar63 ^ uVar38;
                  uVar36 = uVar39 ^ uVar36;
                  uVar29 = uVar51 + uVar29;
                  uVar40 = uVar31 ^ uVar40;
                  uVar28 = uVar38 >> 0x14 | uVar38 << 0xc;
                  uVar53 = uVar29 ^ uVar53;
                  uVar55 = uVar36 >> 0x14 | uVar36 << 0xc;
                  uVar34 = uVar40 >> 0x14 | uVar40 << 0xc;
                  uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
                  uVar19 = uVar28 + uVar19;
                  uVar18 = uVar55 + uVar18;
                  uVar54 = uVar34 + uVar54;
                  uVar30 = uVar19 ^ uVar30;
                  uVar32 = uVar53 + uVar32;
                  uVar49 = uVar18 ^ uVar49;
                  uVar52 = uVar54 ^ uVar52;
                  uVar30 = uVar30 >> 0x18 | uVar30 << 8;
                  uVar51 = uVar32 ^ uVar51;
                  uVar40 = uVar49 >> 0x18 | uVar49 << 8;
                  uVar38 = uVar52 >> 0x18 | uVar52 << 8;
                  uVar36 = uVar51 >> 0x18 | uVar51 << 8;
                  uVar63 = uVar30 + uVar63;
                  uVar39 = uVar40 + uVar39;
                  uVar31 = uVar38 + uVar31;
                  uVar28 = uVar63 ^ uVar28;
                  uVar29 = uVar36 + uVar29;
                  uVar55 = uVar39 ^ uVar55;
                  uVar34 = uVar31 ^ uVar34;
                  uVar33 = uVar28 >> 0x19 | uVar28 << 7;
                  uVar53 = uVar29 ^ uVar53;
                  uVar37 = uVar55 >> 0x19 | uVar55 << 7;
                  uVar41 = uVar34 >> 0x19 | uVar34 << 7;
                  uVar35 = uVar53 >> 0x19 | uVar53 << 7;
                } while (iVar42 != 0);
                iVar42 = uVar19 + 0x61707865;
                auVar12[4] = (char)iVar42;
                auVar12._0_4_ = iVar42;
                auVar12[5] = (char)((uint)iVar42 >> 8);
                auVar12[6] = (char)((uint)iVar42 >> 0x10);
                auVar12[7] = (char)((uint)iVar42 >> 0x18);
                auVar12._8_4_ = iVar42;
                auVar12._12_4_ = iVar42;
                auVar65 = NEON_ushl(auVar12,ZEXT816(0xffffffe8fffffff0),4);
                bStack_ac = (byte)(uVar18 + 0x646e) ^ 0xea;
                bStack_ab = (byte)(uVar18 + 0x646e >> 8) ^ 0x9a;
                uStack_b0 = CONCAT13(auVar65[4],CONCAT12(auVar65[0],(short)iVar42)) ^ 0x8c077d02;
                    /* try { // try from 007819d0 to 007819df has its CatchHandler @ 00781d18 */
                FUN_00311508(local_e90,local_ea8,&uStack_b0);
                    /* try { // try from 007819e0 to 007819f3 has its CatchHandler @ 00781cf0 */
                FUN_0060a64c(local_f20,puVar2,&local_1d0,0);
                    /* try { // try from 007819f4 to 00781a03 has its CatchHandler @ 00781c94 */
                FUN_00601b8c(&local_e78,local_e90,local_f20);
                local_e78 = (void *)((ulong)local_e78 & 0xffffffffffff0000);
                if ((local_f20[0] & 1) != 0) {
                  free(local_f10);
                }
                if (((ulong)local_e90[0] & 1) != 0) {
                  free(local_e80);
                }
                if ((local_ea8[0] & 1) != 0) {
                  free(local_e98);
                }
                if ((local_f08[0] & 1) != 0) {
                  free(local_ef8);
                }
                if ((local_ec0[0] & 1) != 0) {
                  free(local_eb0);
                }
                if ((local_ed8[0] & 1) != 0) {
                  free(local_ec8);
                }
                if ((local_ef0[0] & 1) != 0) {
                  free(local_ee0);
                }
                    /* try { // try from 00781a7c to 00781b3b has its CatchHandler @ 00781ef4 */
                uVar20 = FUN_00632108(puVar2,&local_540);
                if ((uVar20 & 1) != 0) goto LAB_00781a8c;
                FUN_006b1534(param_1,&local_540);
              }
              else {
                local_474 = local_474 & 0xff;
LAB_0078149c:
                if ((bStack_504 == 1) && ((bVar16 & 1) != 0)) goto LAB_007814b0;
LAB_00781a8c:
                *(undefined1 *)param_1 = 0;
                *(undefined1 *)(param_1 + 0x3a) = 0;
              }
              ppuVar26 = &local_540;
            }
LAB_00781b40:
            FUN_00526810(ppuVar26);
LAB_00780118:
            if (local_348 == 1) {
              FUN_00526810(&local_430);
            }
          }
          else {
            if ((uint)local_1d8 != 4) {
              if (((uint)local_1d8 & 0xfffffffe) != 2) {
                if (local_e8 == '\x01') {
                  FUN_00526810(&local_1d0);
                }
                goto LAB_00780164;
              }
              lVar57 = param_2[4];
                    /* try { // try from 00780034 to 0078003f has its CatchHandler @ 00782098 */
              FUN_005d68f0(auStack_568,param_6);
                    /* try { // try from 00780050 to 0078007f has its CatchHandler @ 00782064 */
              FUN_007771e4(&local_2c8,*(undefined8 *)(lVar57 + 0x20),param_3,uVar19,plVar22,
                           auStack_568,local_59c + 1,uVar20,(uint)local_1d8,param_10);
              FUN_005ca754(auStack_568);
              uVar19 = local_598;
              lVar57 = param_2[4];
              FUN_0078226c(auStack_590,param_6);
                    /* try { // try from 007800a8 to 007800cf has its CatchHandler @ 00782004 */
              FUN_007771e4(&local_430,*(undefined8 *)(lVar57 + 0x20),uVar20 & 0xffffffff,uVar19,
                           plVar22,auStack_590,local_59c + 1,0,0,param_10);
              FUN_005ca754(auStack_590);
              if ((local_1e0 == 1) && ((local_348 & 1) != 0)) {
                    /* try { // try from 007800f8 to 00780107 has its CatchHandler @ 00781f20 */
                uVar20 = FUN_00783a34(&local_2c8,&local_430);
                uVar27 = local_298;
                if ((uVar20 & 1) == 0) {
                  local_298 = 0;
                  local_1008[0] = (uint)local_2c8;
                  local_fd8 = uVar27;
                  lStack_ff8 = lStack_2b8;
                  local_1000 = local_2c0;
                  local_ff0 = local_2b0;
                  uStack_fe0 = uStack_2a0;
                  local_fe8 = local_2a8;
                  local_fcc = local_28c;
                  uStack_fc0 = uStack_280;
                  local_fc8 = local_288;
                  local_fb8 = local_278;
                  uStack_fa8 = uStack_268;
                  local_fb0 = local_270;
                  local_f98 = local_258;
                  uStack_f88 = uStack_248;
                  local_f90 = local_250;
                  uStack_f78 = uStack_238;
                  local_f80 = local_240;
                  local_fd0 = local_290;
                  uStack_f68 = uStack_228;
                  local_f70 = local_230;
                  local_f28 = local_1e8;
                  uStack_f58 = uStack_218;
                  local_f60 = local_220;
                  local_fa0 = local_260;
                  local_f50 = local_210;
                  lStack_2b8 = 0;
                  puVar1 = &DAT_00154253;
                  if ((uint)local_1d8 != 2) {
                    puVar1 = &DAT_00151b0d;
                  }
                  local_2c0 = (undefined8 *******)0x0;
                  local_2b0 = 0;
                  local_2a8 = 0;
                  uStack_2a0 = 0;
                  uStack_280 = 0;
                  local_288 = 0;
                  local_278 = 0;
                  local_270 = 0;
                  uStack_268 = 0;
                  local_260 = 0;
                  uStack_248 = 0;
                  local_250 = 0;
                  uStack_238 = 0;
                  local_240 = 0;
                  uStack_228 = 0;
                  local_230 = 0;
                  uStack_218 = 0;
                  local_220 = 0;
                  lStack_f30 = lStack_1f0;
                  local_f38 = local_1f8;
                  lStack_1f0 = 0;
                  local_1f8 = 0;
                  local_1e8 = 0;
                    /* try { // try from 00780ca0 to 00780ca7 has its CatchHandler @ 00781edc */
                  FUN_0029a058(local_1020,puVar1);
                  uStack_10f8 = uStack_420;
                  uStack_420 = 0;
                  local_1100 = local_428;
                  local_1108[0] = (int)local_430;
                  uStack_10e0 = uStack_408;
                  local_10e8 = local_410;
                  local_10f0 = local_418;
                  uStack_10c0 = uStack_3e8;
                  local_10c8 = local_3f0;
                  local_10cc = local_3f4;
                  uStack_10a8 = uStack_3d0;
                  local_10b0 = local_3d8;
                  local_10b8 = local_3e0;
                  uStack_1088 = uStack_3b0;
                  local_1090 = local_3b8;
                  local_10d8 = local_400;
                  uStack_1078 = uStack_3a0;
                  local_1080 = local_3a8;
                  local_1098 = local_3c0;
                  uStack_1068 = uStack_390;
                  local_1070 = local_398;
                  local_10d0 = local_3f8;
                  uStack_1058 = uStack_380;
                  local_1060 = local_388;
                  local_1050 = local_378;
                  local_428 = (undefined8 *******)0x0;
                  local_418 = 0;
                  local_410 = 0;
                  uStack_408 = 0;
                  local_400 = 0;
                  uStack_3e8 = 0;
                  local_3f0 = 0;
                  local_10a0 = local_3c8;
                  local_3e0 = 0;
                  local_3d8 = 0;
                  uStack_3d0 = 0;
                  local_3c8 = 0;
                  uStack_3b0 = 0;
                  local_3b8 = 0;
                  uStack_3a0 = 0;
                  local_3a8 = 0;
                  uStack_390 = 0;
                  local_398 = 0;
                  uStack_380 = 0;
                  local_388 = 0;
                  uStack_1030 = uStack_358;
                  local_1038 = local_360;
                  local_1028 = local_350;
                  uStack_358 = 0;
                  local_360 = 0;
                  local_350 = 0;
                    /* try { // try from 00780da8 to 00780dbf has its CatchHandler @ 00781eac */
                  FUN_00611318(&local_540,puVar2,local_1008,local_1020,local_1108);
                  FUN_00526810(local_1108);
                  if ((local_1020[0] & 1) != 0) {
                    free(local_1010);
                  }
                  FUN_00526810(local_1008);
                    /* try { // try from 00780de8 to 00780df3 has its CatchHandler @ 00781f04 */
                  uVar20 = FUN_00632108(puVar2,&local_540);
                  if ((uVar20 & 1) == 0) {
                    /* try { // try from 0078104c to 00781057 has its CatchHandler @ 00781f04 */
                    FUN_006b1534(param_1,&local_540);
                  }
                  else {
                    *(undefined1 *)param_1 = 0;
                    *(undefined1 *)(param_1 + 0x3a) = 0;
                  }
                  FUN_00526810(&local_540);
                  goto LAB_00780118;
                }
              }
LAB_0078010c:
              *(undefined1 *)param_1 = 0;
              *(undefined1 *)(param_1 + 0x3a) = 0;
              goto LAB_00780118;
            }
            lVar57 = param_2[4];
                    /* try { // try from 0077fc1c to 0077fc2b has its CatchHandler @ 00782154 */
            FUN_005d68f0(auStack_2f0,param_6);
                    /* try { // try from 0077fc38 to 0077fc67 has its CatchHandler @ 00782138 */
            FUN_007771e4(&local_2c8,*(undefined8 *)(lVar57 + 0x20),param_3,uVar20 & 0xffffffff,
                         plVar22,auStack_2f0,local_59c + 1,0,0,local_e0);
            FUN_005ca754(auStack_2f0);
                    /* try { // try from 0077fc8c to 0077fc9b has its CatchHandler @ 00782038 */
            if (((local_1e0 == 1) && ((uint)local_2c8 != 0xb)) &&
               (uVar25 = FUN_00632108(puVar2,&local_2c8), (uVar25 & 1) == 0)) {
              if (((uStack_200 == 0xffffffff) &&
                  (((char)local_28c != '\x01' || ((local_28c & 0x100) == 0)))) &&
                 (local_1f8 == lStack_1f0)) {
                bStack_1fc = local_e0;
                uStack_200 = param_3;
              }
                    /* try { // try from 00780a74 to 00780a7f has its CatchHandler @ 00781fb8 */
              FUN_00692b10(&local_430,plVar22);
                    /* try { // try from 00780a98 to 00780aa3 has its CatchHandler @ 00781f9c */
              FUN_005f20e4(*local_430 + (ulong)local_e0 * 0xe8,&local_2c8);
              plVar22 = local_430;
              uVar19 = local_598;
              lVar57 = param_2[4];
              FUN_0078226c(auStack_318,param_6);
                    /* try { // try from 00780acc to 00780af7 has its CatchHandler @ 00781f7c */
              FUN_007771e4(param_1,*(undefined8 *)(lVar57 + 0x20),uVar20 & 0xffffffff,uVar19,plVar22
                           ,auStack_318,local_59c + 1,0,0,param_10);
              FUN_005ca754(auStack_318);
              FUN_0067aa98(&local_430);
            }
            else {
              *(undefined1 *)param_1 = 0;
              *(undefined1 *)(param_1 + 0x3a) = 0;
            }
          }
          if (local_1e0 == 1) {
            FUN_00526810(&local_2c8);
          }
          if (local_e8 == '\x01') {
            pppppppuVar61 = &local_1d0;
            goto LAB_0077f4c0;
          }
          goto LAB_007809d4;
        }
      }
LAB_00780164:
      pvStack_e70 = (void *)0x0;
      local_e78 = (void *)0x0;
      local_e68 = 0;
      local_11bc = param_3;
      if (param_3 < local_598) {
        do {
          if ((local_d8._4_1_ == '\x01') && (local_11bc == (uint)local_d8)) {
            if (local_e78 != pvStack_e70) goto LAB_00780688;
            puVar58 = &local_d0;
            if (param_9 != 3) {
              puVar58 = &local_c0;
            }
                    /* try { // try from 0078043c to 00780443 has its CatchHandler @ 00782000 */
            FUN_0029a058(&local_1120,puVar58);
                    /* try { // try from 00780444 to 0078044f has its CatchHandler @ 00781fe8 */
            FUN_0029a058(&local_1138,&local_90);
            uStack_118 = 0xffffffff;
            uStack_110 = 0xffffffff;
            uStack_10c = 0xff;
            uStack_190 = 0;
            local_198 = 0;
            local_188 = 0;
            uStack_158 = 0;
            local_160 = 0;
            uStack_148 = 0;
            local_150 = 0;
            uStack_138 = 0;
            local_140 = 0;
            uStack_128 = 0;
            local_130 = 0;
            local_1d8 = (undefined8 *******)CONCAT44(local_1d8._4_4_,2);
            local_1a0 = 100;
            local_1c0 = local_1110;
            local_120 = 0xffffffff;
            local_1d0 = (undefined8 *******)CONCAT62(uStack_111e,CONCAT11(uStack_111f,local_1120));
            lStack_1c8 = lStack_1118;
            local_180 = CONCAT62(uStack_1136,CONCAT11(uStack_1137,local_1138));
            local_168 = 0;
            uStack_114 = 0;
            local_f8 = 0;
            local_108 = 0;
            uStack_100 = 0;
            local_1a8 = 0;
            uStack_1b0 = 0;
            local_1b8 = 0;
            local_1120 = 0;
            uStack_111f = 0;
            uStack_178 = uStack_1130;
            local_170 = local_1128;
            local_1138 = 0;
            uStack_1137 = 0;
            local_19c = 0x101;
                    /* try { // try from 007804f0 to 007804ff has its CatchHandler @ 00781fbc */
            FUN_006b1534(param_1,&local_1d8);
            FUN_00526810(&local_1d8);
            if ((local_1138 & 1) != 0) {
              free(local_1128);
            }
            if ((local_1120 & 1) == 0) goto LAB_007809bc;
            local_1140 = local_1110;
            goto LAB_007807e8;
          }
          if ((((ulong)((long)(puVar2[0x16] - puVar2[0x15]) >> 2) <= (ulong)local_11bc) ||
              (uVar19 = *(uint *)(puVar2[0x15] + (ulong)local_11bc * 4), uVar19 == 0xffffffff)) ||
             (local_e90[0] = (undefined4 *)(puVar2[0x12] + (ulong)uVar19 * 0x18), puVar2[0x12] == 0)
             ) goto LAB_00780688;
          iVar42 = local_e90[0][2];
          if (iVar42 == 3) {
            if (*(char *)((long)local_e90[0] + 0xf) == '\0') goto LAB_0078022c;
                    /* try { // try from 007802cc to 007802f7 has its CatchHandler @ 007821a0 */
            uVar20 = FUN_007840f0(param_2[8],local_e90[0],plVar22,param_6,&local_1d8);
            if ((uVar20 & 1) == 0) {
LAB_00780300:
              bVar15 = true;
              *(undefined1 *)param_1 = 0;
              *(undefined1 *)(param_1 + 0x3a) = 0;
            }
            else {
              local_11bc = FUN_005780d4(local_e90[0][3],*local_e90[0]);
              bVar15 = false;
            }
LAB_00780410:
            if (bVar15) goto LAB_007809bc;
          }
          else {
            if ((iVar42 != 0x43) && (iVar42 != 0x17)) {
LAB_0078022c:
              uVar20 = FUN_007e21dc();
              if ((uVar20 & 1) == 0) {
                local_2c8 = (long *)((ulong)local_2c8 & 0xffffffff00000000);
                    /* try { // try from 00780240 to 00780253 has its CatchHandler @ 007821ac */
                uVar20 = FUN_007840f0(param_2[8],local_e90[0],plVar22,param_6,&local_2c8);
                if ((uVar20 & 1) == 0) goto LAB_00780300;
                switch(local_e90[0][2]) {
                case 0:
                case 6:
                case 0xe:
                case 0x10:
                case 0x12:
                case 0x35:
                case 0x36:
                case 0x37:
                case 0x45:
                case 0x54:
                  break;
                default:
                  uVar19 = local_e90[0][3];
LAB_00780328:
                    /* try { // try from 00780348 to 0078034f has its CatchHandler @ 00781f54 */
                  if (((ulong)(uVar19 >> 8 & 0xff) <
                       (ulong)((plVar22[1] - *plVar22 >> 3) * 0x34f72c234f72c235)) &&
                     (uVar20 = FUN_005fbab8(puVar2,local_e90[0],uVar19 >> 8), (uVar20 & 1) != 0)) {
                    uVar19 = local_e90[0][3];
LAB_0078035c:
                    uVar19 = uVar19 >> 8;
                    goto code_r0x00780360;
                  }
                  break;
                case 0x3c:
                case 0x44:
                case 0x49:
                case 0x4a:
                case 0x4b:
                case 0x59:
                case 0x5c:
                  lVar57 = FUN_005cb1d8(puVar2,(ulong)local_2c8 & 0xffffffff);
                  if (((lVar57 != 0) &&
                      ((ulong)(byte)(*(uint *)(lVar57 + 0xc) >> 8) <
                       (ulong)((plVar22[1] - *plVar22 >> 3) * 0x34f72c234f72c235))) &&
                     (uVar20 = FUN_005fbab8(puVar2,lVar57,*(uint *)(lVar57 + 0xc) >> 8),
                     (uVar20 & 1) != 0)) {
                    uVar19 = *(uint *)(lVar57 + 0xc);
                    goto LAB_0078035c;
                  }
                  break;
                case 0x3f:
                  uVar19 = local_e90[0][3];
                  if ((uVar19 & 0xff0000) != 0) goto LAB_00780328;
                  if ((((ulong)((long)(puVar2[0x16] - puVar2[0x15]) >> 2) <=
                        (ulong)(uint)local_e90[0][1]) ||
                      (uVar19 = *(uint *)(puVar2[0x15] + (ulong)(uint)local_e90[0][1] * 4),
                      uVar19 == 0xffffffff)) ||
                     ((puVar2[0x12] == 0 ||
                      (uVar18 = *(uint *)(puVar2[0x12] + (ulong)uVar19 * 0x18 + 0xc),
                      uVar19 = uVar18 >> 8,
                      (ulong)((plVar22[1] - *plVar22 >> 3) * 0x34f72c234f72c235) <=
                      (ulong)(byte)(uVar18 >> 8))))) break;
code_r0x00780360:
                  lVar57 = *plVar22 + (ulong)(uVar19 & 0xff) * 0xe8;
                  if (((*(byte *)(lVar57 + 0x3c) & 1) == 0) && (*(int *)(lVar57 + 200) != -1)) {
                    local_1d8 = (undefined8 *******)
                                (ulong)CONCAT41(*(int *)(lVar57 + 200),
                                                *(undefined1 *)(lVar57 + 0xcc));
                    /* try { // try from 00780390 to 0078039f has its CatchHandler @ 00781f1c */
                    FUN_00723194(&local_e78,&local_1d8);
                  }
                }
                local_11bc = (uint)local_2c8;
                bVar15 = false;
                goto LAB_00780410;
              }
              if (local_e78 != pvStack_e70) {
                    /* try { // try from 00780808 to 0078081f has its CatchHandler @ 00781f50 */
                FUN_006407ac(&local_1d8,puVar2,local_e90[0],plVar22,0);
                    /* try { // try from 00780820 to 0078082f has its CatchHandler @ 00781f4c */
                uVar20 = FUN_00785d8c(&local_1d8,&local_e78);
                if ((uVar20 & 1) == 0) goto LAB_007809a4;
                FUN_00526810(&local_1d8);
              }
                    /* try { // try from 0078084c to 0078084f has its CatchHandler @ 00781f78 */
              uVar19 = FUN_005780d4(local_e90[0][3],*local_e90[0]);
              local_540 = &local_d8;
              uVar4 = local_e90[0][1];
                    /* try { // try from 007808ac to 007808c3 has its CatchHandler @ 00781f74 */
              FUN_00786104(&local_1d8,&local_540,uVar19,1);
                    /* try { // try from 007808c4 to 007808db has its CatchHandler @ 00781f58 */
              FUN_00786104(&local_2c8,&local_540,uVar4,0);
              if ((local_f0 == '\x01') && ((local_1e0 & 1) != 0)) {
                    /* try { // try from 00780918 to 00780937 has its CatchHandler @ 00781e7c */
                FUN_007878d8(&local_430,param_2[10],local_e90[0],plVar22,&local_1d8,&local_2c8,
                             uVar19 == local_598,param_9,param_10);
                    /* try { // try from 0078095c to 0078096f has its CatchHandler @ 00781c30 */
                if ((local_348 == 1) &&
                   (((((ulong)local_428 & 1) == 0 || (uStack_420 < 0x4001)) &&
                    (uVar20 = FUN_00632108(puVar2,&local_430), (uVar20 & 1) == 0)))) {
                  FUN_0078ae7c(param_1,&local_430);
                }
                else {
                  *(undefined1 *)param_1 = 0;
                  *(undefined1 *)(param_1 + 0x3a) = 0;
                }
                if (local_348 == 1) {
                  FUN_00526810(&local_430);
                }
              }
              else {
                *(undefined1 *)param_1 = 0;
                *(undefined1 *)(param_1 + 0x3a) = 0;
              }
              if (local_1e0 == 1) {
                FUN_00526810(&local_2c8);
              }
              if (local_f0 == '\x01') goto LAB_007809b0;
              goto LAB_007809bc;
            }
                    /* try { // try from 00780198 to 0078022f has its CatchHandler @ 007821bc */
            local_11bc = FUN_005780d4(local_e90[0][3],*local_e90[0]);
          }
        } while (local_11bc < local_598);
        param_3 = local_11bc;
      }
      if (param_3 == local_598) {
        if (local_d8._4_1_ == '\0') {
                    /* try { // try from 0078069c to 007806b3 has its CatchHandler @ 00782180 */
          FUN_0062f1c0(&local_1d8,puVar2,plVar22,param_10,param_3);
                    /* try { // try from 007806b4 to 007806d7 has its CatchHandler @ 00782184 */
          uVar20 = FUN_00785d8c(&local_1d8,&local_e78);
          if ((uVar20 & 1) == 0) {
LAB_007809a4:
            *(undefined1 *)param_1 = 0;
            *(undefined1 *)(param_1 + 0x3a) = 0;
          }
          else {
            FUN_006b1534(param_1,&local_1d8);
          }
LAB_007809b0:
          FUN_00526810(&local_1d8);
        }
        else {
          if ((local_e78 != pvStack_e70) || (param_9 != 1)) goto LAB_00780688;
                    /* try { // try from 00780568 to 00780573 has its CatchHandler @ 00782134 */
          FUN_0029a058(&local_1150,&local_d0);
                    /* try { // try from 00780574 to 0078057f has its CatchHandler @ 00782114 */
          FUN_0029a058(&local_1168,&local_90);
          uStack_118 = 0xffffffff;
          uStack_110 = 0xffffffff;
          uStack_10c = 0xff;
          uStack_190 = 0;
          local_198 = 0;
          local_188 = 0;
          uStack_158 = 0;
          local_160 = 0;
          uStack_148 = 0;
          local_150 = 0;
          uStack_138 = 0;
          local_140 = 0;
          uStack_128 = 0;
          local_130 = 0;
          local_1d8 = (undefined8 *******)CONCAT44(local_1d8._4_4_,2);
          local_1a0 = 100;
          local_1c0 = local_1140;
          local_120 = 0xffffffff;
          local_1d0 = (undefined8 *******)CONCAT62(uStack_114e,CONCAT11(uStack_114f,local_1150));
          lStack_1c8 = lStack_1148;
          local_180 = CONCAT62(uStack_1166,CONCAT11(uStack_1167,local_1168));
          local_168 = 0;
          uStack_114 = 0;
          local_f8 = 0;
          local_108 = 0;
          uStack_100 = 0;
          local_1a8 = 0;
          uStack_1b0 = 0;
          local_1b8 = 0;
          local_1150 = 0;
          uStack_114f = 0;
          uStack_178 = uStack_1160;
          local_170 = local_1158;
          local_1168 = 0;
          uStack_1167 = 0;
          local_19c = 0x101;
                    /* try { // try from 00780620 to 0078062f has its CatchHandler @ 007820e8 */
          FUN_006b1534(param_1,&local_1d8);
          FUN_00526810(&local_1d8);
          if ((local_1168 & 1) != 0) {
            free(local_1158);
          }
          if ((local_1150 & 1) != 0) goto LAB_007807e8;
        }
      }
      else if (((local_d8._4_1_ == '\0') || (param_3 != (uint)local_d8)) ||
              (local_e78 != pvStack_e70)) {
LAB_00780688:
        *(undefined1 *)param_1 = 0;
        *(undefined1 *)(param_1 + 0x3a) = 0;
      }
      else {
        puVar58 = &local_d0;
        if (param_9 != 3) {
          puVar58 = &local_c0;
        }
                    /* try { // try from 007806f0 to 007806f7 has its CatchHandler @ 007820e4 */
        FUN_0029a058(&local_1180,puVar58);
                    /* try { // try from 007806f8 to 00780703 has its CatchHandler @ 007820cc */
        FUN_0029a058(&local_1198,&local_90);
        uStack_118 = 0xffffffff;
        uStack_110 = 0xffffffff;
        uStack_10c = 0xff;
        uStack_190 = 0;
        local_198 = 0;
        local_188 = 0;
        uStack_158 = 0;
        local_160 = 0;
        uStack_148 = 0;
        local_150 = 0;
        uStack_138 = 0;
        local_140 = 0;
        uStack_128 = 0;
        local_130 = 0;
        local_1d8 = (undefined8 *******)CONCAT44(local_1d8._4_4_,2);
        local_1a0 = 100;
        local_1c0 = local_1170;
        local_120 = 0xffffffff;
        local_1d0 = (undefined8 *******)CONCAT62(uStack_117e,CONCAT11(uStack_117f,local_1180));
        lStack_1c8 = lStack_1178;
        local_180 = CONCAT62(uStack_1196,CONCAT11(uStack_1197,local_1198));
        local_168 = 0;
        uStack_114 = 0;
        local_f8 = 0;
        local_108 = 0;
        uStack_100 = 0;
        local_1a8 = 0;
        uStack_1b0 = 0;
        local_1b8 = 0;
        local_1180 = 0;
        uStack_117f = 0;
        uStack_178 = uStack_1190;
        local_170 = local_1188;
        local_1198 = 0;
        uStack_1197 = 0;
        local_19c = 0x101;
                    /* try { // try from 007807a4 to 007807b3 has its CatchHandler @ 007820a0 */
        FUN_006b1534(param_1,&local_1d8);
        FUN_00526810(&local_1d8);
        if ((local_1198 & 1) != 0) {
          free(local_1188);
        }
        if ((local_1180 & 1) != 0) {
          local_1140 = local_1170;
LAB_007807e8:
          free(local_1140);
        }
      }
LAB_007809bc:
      if (local_e78 != (void *)0x0) {
        pvStack_e70 = local_e78;
        free(local_e78);
      }
    }
LAB_007809d4:
    plVar22 = local_5d8;
    local_5d8 = (long *)0x0;
    if (plVar22 != (long *)0x0) {
      pvVar62 = (void *)*plVar22;
      if (pvVar62 != (void *)0x0) {
        pvVar59 = (void *)plVar22[1];
        __ptr = pvVar62;
        if (pvVar62 != pvVar59) {
          do {
            pvVar59 = (void *)((long)pvVar59 + -0xe8);
            FUN_00526810(pvVar59);
          } while (pvVar59 != pvVar62);
          __ptr = (void *)*plVar22;
        }
        plVar22[1] = (long)pvVar62;
        free(__ptr);
      }
      free(plVar22);
    }
  }
  else {
LAB_0077f2e4:
    *(undefined1 *)param_1 = 0;
    *(undefined1 *)(param_1 + 0x3a) = 0;
  }
LAB_0077f2f0:
  if (*(long *)(lVar9 + 0x28) == local_78) {
    return;
  }
LAB_00782268:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

