// function: FUN_0055b984
// address: 0x55b984
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0055b984(undefined8 **param_1,uint param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  size_t sVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  long lVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  uint7 uVar35;
  uint7 uVar36;
  uint5 uVar37;
  uint3 uVar38;
  uint6 uVar39;
  bool bVar40;
  bool bVar41;
  uint uVar42;
  uint uVar43;
  int iVar44;
  uint uVar45;
  int iVar46;
  uint uVar47;
  undefined1 (*pauVar48) [16];
  undefined1 (*pauVar49) [16];
  size_t sVar50;
  ulong *puVar51;
  undefined8 uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  undefined8 *puVar58;
  undefined8 *puVar59;
  ulong uVar60;
  undefined8 *puVar61;
  uint *puVar62;
  ulong uVar63;
  uint uVar64;
  int iVar65;
  uint uVar66;
  uint uVar67;
  byte *pbVar68;
  uint uVar69;
  uint uVar70;
  undefined8 *puVar71;
  uint *puVar72;
  uint *puVar73;
  uint uVar74;
  uint uVar75;
  byte *pbVar76;
  uint uVar77;
  uint uVar78;
  uint uVar79;
  uint uVar80;
  byte *pbVar81;
  uint uVar82;
  uint uVar83;
  uint uVar84;
  ulong uVar85;
  uint uVar86;
  uint uVar87;
  undefined4 uVar88;
  uint uVar89;
  void *pvVar90;
  uint uVar91;
  uint uVar92;
  undefined8 **ppuVar93;
  uint uVar94;
  uint uVar95;
  uint uVar96;
  uint uVar97;
  uint uVar98;
  uint uVar99;
  uint uVar100;
  long lVar101;
  long lVar102;
  undefined8 *puVar103;
  undefined8 *puVar104;
  ulong uVar105;
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined8 uVar128;
  undefined1 auVar130 [13];
  undefined1 auVar129 [12];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar131 [13];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  undefined1 auVar147 [16];
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  undefined1 auVar150 [16];
  undefined1 uVar151;
  undefined1 uVar152;
  undefined1 uVar153;
  undefined1 uVar154;
  undefined1 auVar155 [16];
  undefined1 auVar156 [16];
  undefined1 auVar157 [16];
  byte bVar158;
  uint *local_d80;
  uint *local_d78;
  uint local_d2c;
  byte local_cd0 [16];
  void *local_cc0;
  ulong local_cb8;
  size_t local_cb0;
  void *local_ca8;
  byte abStack_ca0 [16];
  void *pvStack_c90;
  byte abStack_c88 [16];
  void *pvStack_c78;
  byte abStack_c70 [16];
  void *pvStack_c60;
  byte abStack_c58 [16];
  void *pvStack_c48;
  byte abStack_c40 [16];
  void *pvStack_c30;
  byte abStack_c28 [16];
  void *pvStack_c18;
  byte abStack_c10 [16];
  void *pvStack_c00;
  byte abStack_bf8 [16];
  void *pvStack_be8;
  byte abStack_be0 [16];
  void *pvStack_bd0;
  byte abStack_bc8 [16];
  void *pvStack_bb8;
  byte abStack_bb0 [16];
  void *pvStack_ba0;
  byte abStack_b98 [16];
  void *pvStack_b88;
  byte abStack_b80 [16];
  void *pvStack_b70;
  byte abStack_b68 [16];
  void *pvStack_b58;
  byte abStack_b50 [16];
  void *pvStack_b40;
  byte abStack_b38 [16];
  void *pvStack_b28;
  byte abStack_b20 [16];
  void *pvStack_b10;
  byte abStack_b08 [16];
  void *pvStack_af8;
  byte *local_af0;
  byte *local_ae8;
  undefined8 local_ae0;
  void *local_ad8;
  undefined8 local_ad0;
  long local_ac8;
  ulong local_ac0;
  size_t local_ab8;
  void *local_ab0;
  ulong local_aa8;
  size_t local_aa0;
  void *local_a98;
  ulong local_a90;
  size_t local_a88;
  undefined8 **local_a80;
  ulong local_a78;
  size_t local_a70;
  undefined8 **local_a68;
  ulong local_a60;
  size_t local_a58;
  undefined8 **local_a50;
  ulong local_a48;
  size_t local_a40;
  undefined8 **local_a38;
  ulong local_a30;
  size_t local_a28;
  undefined8 **local_a20;
  ulong local_a18;
  size_t local_a10;
  undefined8 **local_a08;
  ulong local_a00;
  undefined8 uStack_9f8;
  void *local_9f0;
  undefined8 *local_9e0;
  ulong local_9d8;
  long local_9d0;
  undefined8 *local_9c8;
  uint local_9c0 [2];
  ulong local_9b8;
  size_t local_9b0;
  void *local_9a8;
  ulong local_9a0;
  size_t local_998;
  void *local_990;
  ulong local_988;
  size_t local_980;
  void *local_978;
  ulong local_970;
  size_t local_968;
  void *local_960;
  ulong local_958;
  size_t local_950;
  void *local_948;
  ulong local_940;
  size_t local_938;
  void *local_930;
  ulong local_928;
  size_t local_920;
  void *local_918;
  ulong local_910;
  size_t local_908;
  void *local_900;
  ulong local_8f8;
  size_t local_8f0;
  void *local_8e8;
  undefined8 *local_8e0;
  ulong local_8d8;
  long local_8d0;
  ulong local_8c0;
  undefined8 uStack_8b8;
  ulong local_8b0;
  ulong uStack_8a8;
  ulong local_8a0;
  uint6 uStack_898;
  ushort uStack_892;
  uint uStack_890;
  byte bStack_88c;
  undefined1 uStack_88b;
  ulong local_880;
  ulong uStack_878;
  ulong local_870;
  ulong uStack_868;
  ulong local_860;
  ulong uStack_858;
  ulong uStack_850;
  uint6 uStack_848;
  ushort uStack_842;
  uint6 uStack_840;
  ushort uStack_83a;
  uint uStack_838;
  byte bStack_834;
  undefined1 uStack_833;
  ulong uStack_830;
  undefined8 uStack_828;
  ulong uStack_820;
  uint6 uStack_818;
  ushort uStack_812;
  uint uStack_810;
  byte bStack_80c;
  undefined1 uStack_80b;
  ulong uStack_800;
  undefined8 uStack_7f8;
  ulong uStack_7f0;
  undefined8 uStack_7e8;
  ulong uStack_7e0;
  ulong uStack_7d8;
  undefined1 uStack_7d0;
  ulong uStack_7c0;
  undefined8 uStack_7b8;
  ulong uStack_7b0;
  undefined8 uStack_7a8;
  uint uStack_7a0;
  ulong uStack_790;
  undefined8 uStack_788;
  ulong uStack_780;
  undefined8 uStack_778;
  ulong uStack_770;
  uint7 uStack_768;
  byte bStack_761;
  uint7 uStack_760;
  byte bStack_759;
  uint uStack_758;
  byte bStack_754;
  byte bStack_753;
  undefined1 uStack_752;
  ulong uStack_750;
  undefined8 uStack_748;
  ulong uStack_740;
  undefined8 uStack_738;
  ulong uStack_730;
  byte bStack_728;
  uint7 uStack_727;
  byte bStack_720;
  uint7 uStack_71f;
  undefined1 uStack_718;
  ulong uStack_710;
  undefined8 uStack_708;
  ulong uStack_700;
  uint6 uStack_6f8;
  ushort uStack_6f2;
  uint6 uStack_6f0;
  ushort uStack_6ea;
  uint uStack_6e8;
  byte bStack_6e4;
  undefined1 uStack_6e3;
  ulong uStack_6e0;
  undefined8 uStack_6d8;
  ulong uStack_6d0;
  undefined5 uStack_6c8;
  undefined3 uStack_6c3;
  uint5 uStack_6c0;
  uint3 uStack_6bb;
  uint uStack_6b8;
  undefined1 uStack_6b4;
  ulong uStack_6b0;
  undefined8 uStack_6a8;
  ulong uStack_6a0;
  uint7 uStack_698;
  byte bStack_691;
  uint7 uStack_690;
  byte bStack_689;
  uint uStack_688;
  byte bStack_684;
  byte bStack_683;
  undefined1 uStack_682;
  ulong uStack_680;
  undefined8 uStack_678;
  ulong uStack_670;
  uint6 uStack_668;
  ushort uStack_662;
  uint6 uStack_660;
  ushort uStack_65a;
  uint uStack_658;
  byte bStack_654;
  undefined1 uStack_653;
  ulong uStack_650;
  uint6 uStack_648;
  ushort uStack_642;
  uint6 uStack_640;
  ushort uStack_63a;
  uint uStack_638;
  byte bStack_634;
  undefined1 uStack_633;
  ulong uStack_630;
  undefined8 uStack_628;
  ulong uStack_620;
  undefined4 uStack_618;
  undefined4 uStack_614;
  uint uStack_610;
  uint uStack_60c;
  byte bStack_608;
  byte bStack_607;
  byte bStack_606;
  undefined1 uStack_605;
  ulong uStack_600;
  undefined8 uStack_5f8;
  ulong uStack_5f0;
  undefined8 uStack_5e8;
  ushort uStack_5e0;
  ulong uStack_5d0;
  undefined8 uStack_5c8;
  ulong uStack_5c0;
  undefined8 uStack_5b8;
  ushort uStack_5b0;
  ulong uStack_5a0;
  undefined8 uStack_598;
  ulong uStack_590;
  uint5 uStack_588;
  uint3 uStack_583;
  uint uStack_580;
  undefined1 uStack_57c;
  ulong uStack_570;
  undefined8 uStack_568;
  ulong uStack_560;
  undefined2 uStack_558;
  undefined6 uStack_556;
  ushort uStack_550;
  uint6 uStack_54e;
  byte bStack_548;
  undefined1 uStack_547;
  ulong uStack_540;
  undefined8 uStack_538;
  ulong uStack_530;
  uint5 uStack_528;
  uint3 uStack_523;
  uint uStack_520;
  undefined1 uStack_51c;
  ulong local_510;
  undefined8 uStack_508;
  ulong local_500;
  undefined5 uStack_4f8;
  undefined3 uStack_4f3;
  uint5 local_4f0;
  uint3 uStack_4eb;
  uint local_4e8;
  undefined1 uStack_4e4;
  ulong local_4e0;
  ulong uStack_4d8;
  ushort local_4d0;
  ulong local_4c0;
  uint local_4b8;
  ulong local_4b0;
  ulong uStack_4a8;
  ulong local_4a0;
  ulong uStack_498;
  ulong local_490;
  uint3 uStack_488;
  uint5 uStack_485;
  uint3 local_480;
  uint5 uStack_47d;
  byte local_478;
  byte local_477;
  undefined1 uStack_476;
  ulong local_470;
  ulong uStack_468;
  ulong local_460;
  ulong uStack_458;
  ulong local_450;
  byte bStack_448;
  uint7 uStack_447;
  byte local_440;
  uint7 uStack_43f;
  undefined1 uStack_438;
  ulong local_430;
  ulong uStack_428;
  ulong local_420;
  ulong uStack_418;
  ulong local_410;
  ulong uStack_408;
  uint local_400;
  ulong local_3f0;
  uint7 uStack_3e8;
  byte bStack_3e1;
  uint7 local_3e0;
  byte bStack_3d9;
  uint local_3d8;
  byte local_3d4;
  byte local_3d3;
  undefined1 uStack_3d2;
  ulong local_3d0;
  ulong uStack_3c8;
  ulong local_3c0;
  undefined1 uStack_3b8;
  undefined1 uStack_3b7;
  undefined1 uStack_3b6;
  undefined1 uStack_3b5;
  undefined1 uStack_3b4;
  undefined1 uStack_3b3;
  undefined1 uStack_3b2;
  byte bStack_3b1;
  uint uStack_3b0;
  undefined1 uStack_3ac;
  ulong local_3a0;
  ulong uStack_398;
  ulong local_390;
  ulong uStack_388;
  ulong local_380;
  ulong uStack_378;
  undefined1 local_370;
  undefined8 local_360 [2];
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined5 uStack_328;
  undefined3 uStack_323;
  undefined5 local_320;
  undefined8 uStack_31b;
  undefined8 local_310 [2];
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined1 local_2c0;
  ulong local_2b0;
  uint5 uStack_2a8;
  uint3 uStack_2a3;
  uint uStack_2a0;
  undefined1 uStack_29c;
  undefined8 *local_290;
  ulong uStack_288;
  void *local_280;
  ulong uStack_278;
  ulong local_270;
  uint7 uStack_268;
  byte bStack_261;
  uint uStack_260;
  byte bStack_25c;
  byte bStack_25b;
  undefined1 uStack_25a;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined2 local_210;
  undefined8 *local_200;
  undefined8 **ppuStack_1f8;
  undefined8 **local_1f0;
  undefined8 **ppuStack_1e8;
  ulong local_1e0;
  uint7 uStack_1d8;
  byte bStack_1d1;
  uint7 local_1d0;
  byte bStack_1c9;
  uint local_1c8;
  byte local_1c4;
  byte local_1c3;
  undefined1 uStack_1c2;
  ulong local_1c0;
  ulong uStack_1b8;
  ulong local_1b0;
  byte bStack_1a8;
  byte bStack_1a7;
  byte bStack_1a6;
  byte bStack_1a5;
  byte bStack_1a4;
  byte bStack_1a3;
  byte bStack_1a2;
  uint uStack_1a1;
  uint5 uStack_19d;
  byte local_198;
  byte local_197;
  undefined1 uStack_196;
  ulong local_190;
  ulong uStack_188;
  ulong local_180;
  undefined8 uStack_178;
  undefined8 *local_170;
  undefined8 **ppuStack_168;
  undefined8 **local_160;
  undefined8 **ppuStack_158;
  ulong local_150;
  uint3 uStack_148;
  uint5 uStack_145;
  uint3 local_140;
  uint5 uStack_13d;
  byte local_138;
  byte local_137;
  undefined1 uStack_136;
  ulong local_130;
  ulong uStack_128;
  ulong uStack_120;
  byte bStack_118;
  byte local_117;
  byte bStack_116;
  byte bStack_115;
  byte bStack_114;
  byte bStack_113;
  undefined1 uStack_112;
  byte bStack_111;
  byte bStack_110;
  uint7 uStack_10f;
  undefined1 uStack_108;
  undefined8 *local_100;
  undefined8 **ppuStack_f8;
  undefined8 **local_f0;
  undefined8 **ppuStack_e8;
  ulong local_e0;
  uint7 uStack_d8;
  byte bStack_d1;
  uint7 local_d0;
  byte bStack_c9;
  uint local_c8;
  byte local_c4;
  byte local_c3;
  undefined1 uStack_c2;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  int local_98;
  int iStack_94;
  int local_90;
  int iStack_8c;
  int local_88;
  int iStack_84;
  long local_78;
  
  lVar16 = tpidr_el0;
  puVar71 = (undefined8 *)0x0;
  local_78 = *(long *)(lVar16 + 0x28);
  local_d78 = (uint *)CONCAT44(local_d78._4_4_,0xfa942b39);
  local_d80 = (uint *)CONCAT44(local_d80._4_4_,0xfa942b39);
  puVar58 = param_1[0x6b] + (ulong)param_2 * 0x23;
  lVar101 = puVar58[0xd];
  lVar102 = puVar58[0xe];
  local_9d8 = 0;
  local_9e0 = (undefined8 *)0x0;
  local_9d0 = 0;
  puVar103 = (undefined8 *)(lVar102 - lVar101 >> 2);
  puVar59 = param_1[0x6f];
  uVar60 = (long)puVar103 + 1;
  local_9c8 = puVar103;
  local_9c0[0] = param_2;
  if (puVar103 != (undefined8 *)0xffffffffffffffff) {
    if ((long)puVar103 < -1) {
      if (*(long *)(lVar16 + 0x28) != *(long *)(lVar16 + 0x28)) goto LAB_005679bc;
      FUN_00542a88(&local_9e0);
LAB_00567250:
      if (*(long *)(lVar16 + 0x28) != local_78) goto LAB_005679bc;
                    /* try { // try from 00567264 to 0056726b has its CatchHandler @ 005678fc */
      FUN_001f3b50(&local_a90);
      goto LAB_0056726c;
    }
    lVar1 = ((ulong)puVar103 >> 6) + 1;
    puVar71 = (undefined8 *)FUN_00860984(lVar1 * 8);
    if ((long)puVar103 < 0x40) {
      *puVar71 = 0;
    }
    else {
      puVar71[(ulong)puVar103 >> 6] = 0;
    }
    local_9e0 = puVar71;
    local_9d8 = uVar60;
    local_9d0 = lVar1;
    if (uVar60 >> 6 != 0) {
      memset(puVar71,0,(uVar60 >> 6) << 3);
    }
    if ((uVar60 & 0x3f) != 0) {
      puVar71[uVar60 >> 6] =
           puVar71[uVar60 >> 6] &
           (0xffffffffffffffffU >> (-(uVar60 & 0x3f) & 0x3f) ^ 0xffffffffffffffff);
    }
  }
  uVar89 = 0x4bee3988;
  uVar99 = 0x1238e50e;
  uVar56 = 0x7b03ee4a;
  uVar86 = 0x754a8186;
  uVar55 = 0xbbe22926;
  uVar98 = 0x93ad20e9;
  uVar94 = 0xc25665ba;
  uVar91 = 0xf4dac623;
  if (lVar102 != lVar101) {
    puVar71 = (undefined8 *)0x0;
LAB_0055c9c4:
    puVar103 = puVar71;
    uVar60 = (ulong)puVar103 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)((long)local_9e0 + uVar60) =
         *(ulong *)((long)local_9e0 + uVar60) | 1L << ((ulong)puVar103 & 0x3f);
    bVar158 = *(byte *)(puVar58[0xd] + (long)puVar103 * 4);
    if (0x5e < bVar158) {
                    /* try { // try from 0055cc3c to 0055cc43 has its CatchHandler @ 005678f0 */
      FUN_0081d2f4(&local_250);
      uStack_29c = 0;
      uVar77 = 0;
      uVar83 = 0x8a;
      uVar43 = 0xea7ba3ea;
      uVar75 = 0xb85bd8a1;
      iVar44 = 10;
      uVar42 = 0x61707865;
      uVar82 = 0x3320646e;
      uVar45 = 0x79622d32;
      uVar74 = 0x6b206574;
      do {
        uVar77 = uVar77 ^ uVar42 + uVar55;
        uVar75 = uVar75 ^ uVar82 + uVar89;
        uVar43 = uVar43 ^ uVar45 + uVar99;
        uVar64 = uVar77 >> 0x10 | uVar77 << 0x10;
        uVar83 = uVar83 ^ uVar74 + uVar98;
        uVar67 = uVar75 >> 0x10 | uVar75 << 0x10;
        uVar92 = uVar43 >> 0x10 | uVar43 << 0x10;
        uVar83 = uVar83 >> 0x10 | uVar83 << 0x10;
        uVar94 = uVar64 + uVar94;
        iVar44 = iVar44 + -1;
        uVar56 = uVar67 + uVar56;
        uVar86 = uVar92 + uVar86;
        uVar77 = uVar94 ^ uVar55;
        uVar75 = uVar56 ^ uVar89;
        uVar43 = uVar86 ^ uVar99;
        uVar91 = uVar83 + uVar91;
        uVar66 = uVar77 >> 0x14 | uVar77 << 0xc;
        uVar75 = uVar75 >> 0x14 | uVar75 << 0xc;
        uVar77 = uVar91 ^ uVar98;
        uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
        uVar77 = uVar77 >> 0x14 | uVar77 << 0xc;
        uVar42 = uVar66 + uVar42 + uVar55;
        uVar82 = uVar75 + uVar82 + uVar89;
        uVar45 = uVar43 + uVar45 + uVar99;
        uVar74 = uVar77 + uVar74 + uVar98;
        uVar64 = uVar42 ^ uVar64;
        uVar67 = uVar82 ^ uVar67;
        uVar92 = uVar45 ^ uVar92;
        uVar99 = uVar64 >> 0x18 | uVar64 << 8;
        uVar83 = uVar74 ^ uVar83;
        uVar98 = uVar67 >> 0x18 | uVar67 << 8;
        uVar55 = uVar92 >> 0x18 | uVar92 << 8;
        uVar89 = uVar83 >> 0x18 | uVar83 << 8;
        uVar94 = uVar99 + uVar94;
        uVar56 = uVar98 + uVar56;
        uVar86 = uVar55 + uVar86;
        uVar66 = uVar94 ^ uVar66;
        uVar75 = uVar56 ^ uVar75;
        uVar43 = uVar86 ^ uVar43;
        uVar91 = uVar89 + uVar91;
        uVar75 = uVar75 >> 0x19 | uVar75 << 7;
        uVar43 = uVar43 >> 0x19 | uVar43 << 7;
        uVar77 = uVar91 ^ uVar77;
        uVar83 = uVar66 >> 0x19 | uVar66 << 7;
        uVar77 = uVar77 >> 0x19 | uVar77 << 7;
        uVar42 = uVar75 + uVar42;
        uVar82 = uVar43 + uVar82;
        uVar45 = uVar77 + uVar45;
        uVar74 = uVar74 + uVar83;
        uVar89 = uVar89 ^ uVar42;
        uVar99 = uVar82 ^ uVar99;
        uVar98 = uVar45 ^ uVar98;
        uVar89 = uVar89 >> 0x10 | uVar89 << 0x10;
        uVar55 = uVar74 ^ uVar55;
        uVar99 = uVar99 >> 0x10 | uVar99 << 0x10;
        uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
        uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
        uVar86 = uVar89 + uVar86;
        uVar91 = uVar99 + uVar91;
        uVar94 = uVar98 + uVar94;
        uVar75 = uVar86 ^ uVar75;
        uVar43 = uVar91 ^ uVar43;
        uVar56 = uVar55 + uVar56;
        uVar77 = uVar94 ^ uVar77;
        uVar64 = uVar75 >> 0x14 | uVar75 << 0xc;
        uVar67 = uVar43 >> 0x14 | uVar43 << 0xc;
        uVar83 = uVar56 ^ uVar83;
        uVar92 = uVar77 >> 0x14 | uVar77 << 0xc;
        uVar66 = uVar83 >> 0x14 | uVar83 << 0xc;
        uVar42 = uVar64 + uVar42;
        uVar82 = uVar67 + uVar82;
        uVar45 = uVar92 + uVar45;
        uVar74 = uVar66 + uVar74;
        uVar89 = uVar42 ^ uVar89;
        uVar99 = uVar82 ^ uVar99;
        uVar98 = uVar45 ^ uVar98;
        uVar83 = uVar89 >> 0x18 | uVar89 << 8;
        uVar55 = uVar74 ^ uVar55;
        uVar77 = uVar99 >> 0x18 | uVar99 << 8;
        uVar75 = uVar98 >> 0x18 | uVar98 << 8;
        uVar43 = uVar55 >> 0x18 | uVar55 << 8;
        uVar86 = uVar83 + uVar86;
        uVar91 = uVar77 + uVar91;
        uVar94 = uVar75 + uVar94;
        uVar64 = uVar86 ^ uVar64;
        uVar67 = uVar91 ^ uVar67;
        uVar56 = uVar43 + uVar56;
        uVar92 = uVar94 ^ uVar92;
        uVar89 = uVar64 >> 0x19 | uVar64 << 7;
        uVar66 = uVar56 ^ uVar66;
        uVar99 = uVar67 >> 0x19 | uVar67 << 7;
        uVar98 = uVar92 >> 0x19 | uVar92 << 7;
        uVar55 = uVar66 >> 0x19 | uVar66 << 7;
      } while (iVar44 != 0);
      iVar44 = uVar55 + 0xbbe22926;
      iVar46 = uVar82 + 0x3320646e;
      auVar155._4_4_ = iVar44;
      auVar155._0_4_ = iVar44;
      auVar155._8_4_ = iVar44;
      auVar155._12_4_ = iVar44;
      iVar2 = uVar74 + 0x6b206574;
      auVar155 = NEON_ushl(auVar155,ZEXT816(0xffffffe8fffffff0),4);
      uStack_2a0 = CONCAT13(auVar155[4],CONCAT12(auVar155[0],(short)iVar44)) ^ 0x34fe37f;
      local_2b0 = CONCAT17((char)((uint)iVar46 >> 0x18),
                           CONCAT16((char)((uint)iVar46 >> 0x10),
                                    CONCAT15((char)((uint)iVar46 >> 8),
                                             CONCAT14((char)iVar46,uVar42 + 0x61707865)))) ^
                  0x2b9ebda15f57b60a;
      uVar37 = CONCAT14((char)iVar2,uVar45 + 0x79622d32);
      uStack_2a8 = uVar37 ^ 0x777cf5175b;
      uStack_2a3 = (uint3)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                    CONCAT16((char)((uint)iVar2 >> 0x10),
                                             CONCAT15((char)((uint)iVar2 >> 8),uVar37))) >> 0x28) ^
                   0x68db33;
      sVar50 = strlen((char *)&local_2b0);
                    /* try { // try from 0055cecc to 0055cedb has its CatchHandler @ 005678d4 */
      pauVar48 = (undefined1 (*) [16])FUN_0081bf60(&local_250,0,&local_2b0,sVar50);
      auVar155 = *pauVar48;
      local_9f0 = *(void **)pauVar48[1];
      *(undefined8 *)(*pauVar48 + 8) = 0;
      *(undefined8 *)pauVar48[1] = 0;
      uStack_9f8 = auVar155._8_8_;
      local_a00 = auVar155._0_8_;
      *(undefined8 *)*pauVar48 = 0;
                    /* try { // try from 0055cef8 to 0055cf07 has its CatchHandler @ 005678b4 */
      FUN_005679c0(param_1,&local_a00,local_9c0[0],(ulong)puVar103 & 0xffffffff);
      if ((local_a00 & 1) != 0) {
        free(local_9f0);
      }
      if (((ulong)local_250 & 1) != 0) {
        ppuVar93 = uStack_240;
        goto LAB_0055ebc0;
      }
      goto LAB_0055ebc8;
    }
    if (bVar158 != 0x3e) {
      if (bVar158 != 1) {
        bVar11 = *(byte *)(param_1 + 7);
        uVar42 = (uint)bVar158;
        local_d2c = (uint)bVar158;
        if (bVar158 < 0x56) {
          if (uVar42 == 0x52 || bVar158 < 0x52) {
            if (uVar42 - 0x47 < 2) {
              if (bVar11 < 5) goto LAB_0055de14;
            }
            else if (local_d2c - 0x51 < 2) {
              if (bVar11 < 4) goto LAB_0055de14;
            }
            else if ((local_d2c == 0x3c) && (bVar11 < 6)) goto LAB_0055de14;
          }
          else if (bVar11 < 9) goto LAB_0055de14;
          goto LAB_0055cac4;
        }
        if (uVar42 < 0x59) {
          if (uVar42 - 0x57 < 2) {
            if (bVar11 < 0xb) goto LAB_0055de14;
            goto LAB_0055cac4;
          }
          if ((uVar42 != 0x56) || (9 < bVar11)) goto LAB_0055cac4;
LAB_0055de14:
          uVar77 = 0;
          uVar83 = 0x8d;
          uVar43 = 0xea9b5172;
          uVar75 = 0xe52cf044;
          iVar44 = 10;
          uVar42 = 0x61707865;
          uVar82 = 0x3320646e;
          uVar45 = 0x79622d32;
          uVar74 = 0x6b206574;
          local_370 = 0;
          do {
            uVar77 = uVar77 ^ uVar42 + uVar55;
            uVar75 = uVar75 ^ uVar82 + uVar89;
            uVar43 = uVar43 ^ uVar45 + uVar99;
            uVar64 = uVar77 >> 0x10 | uVar77 << 0x10;
            uVar83 = uVar83 ^ uVar74 + uVar98;
            uVar67 = uVar75 >> 0x10 | uVar75 << 0x10;
            uVar92 = uVar43 >> 0x10 | uVar43 << 0x10;
            uVar83 = uVar83 >> 0x10 | uVar83 << 0x10;
            uVar94 = uVar64 + uVar94;
            iVar44 = iVar44 + -1;
            uVar56 = uVar67 + uVar56;
            uVar86 = uVar92 + uVar86;
            uVar77 = uVar94 ^ uVar55;
            uVar75 = uVar56 ^ uVar89;
            uVar43 = uVar86 ^ uVar99;
            uVar91 = uVar83 + uVar91;
            uVar66 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar75 = uVar75 >> 0x14 | uVar75 << 0xc;
            uVar77 = uVar91 ^ uVar98;
            uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
            uVar77 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar42 = uVar66 + uVar42 + uVar55;
            uVar82 = uVar75 + uVar82 + uVar89;
            uVar45 = uVar43 + uVar45 + uVar99;
            uVar74 = uVar77 + uVar74 + uVar98;
            uVar64 = uVar42 ^ uVar64;
            uVar67 = uVar82 ^ uVar67;
            uVar92 = uVar45 ^ uVar92;
            uVar99 = uVar64 >> 0x18 | uVar64 << 8;
            uVar83 = uVar74 ^ uVar83;
            uVar98 = uVar67 >> 0x18 | uVar67 << 8;
            uVar55 = uVar92 >> 0x18 | uVar92 << 8;
            uVar89 = uVar83 >> 0x18 | uVar83 << 8;
            uVar94 = uVar99 + uVar94;
            uVar56 = uVar98 + uVar56;
            uVar86 = uVar55 + uVar86;
            uVar66 = uVar94 ^ uVar66;
            uVar75 = uVar56 ^ uVar75;
            uVar43 = uVar86 ^ uVar43;
            uVar91 = uVar89 + uVar91;
            uVar75 = uVar75 >> 0x19 | uVar75 << 7;
            uVar43 = uVar43 >> 0x19 | uVar43 << 7;
            uVar77 = uVar91 ^ uVar77;
            uVar83 = uVar66 >> 0x19 | uVar66 << 7;
            uVar77 = uVar77 >> 0x19 | uVar77 << 7;
            uVar42 = uVar75 + uVar42;
            uVar82 = uVar43 + uVar82;
            uVar45 = uVar77 + uVar45;
            uVar74 = uVar74 + uVar83;
            uVar89 = uVar89 ^ uVar42;
            uVar99 = uVar82 ^ uVar99;
            uVar98 = uVar45 ^ uVar98;
            uVar89 = uVar89 >> 0x10 | uVar89 << 0x10;
            uVar55 = uVar74 ^ uVar55;
            uVar99 = uVar99 >> 0x10 | uVar99 << 0x10;
            uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
            uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
            uVar86 = uVar89 + uVar86;
            uVar91 = uVar99 + uVar91;
            uVar94 = uVar98 + uVar94;
            uVar75 = uVar86 ^ uVar75;
            uVar43 = uVar91 ^ uVar43;
            uVar56 = uVar55 + uVar56;
            uVar77 = uVar94 ^ uVar77;
            uVar64 = uVar75 >> 0x14 | uVar75 << 0xc;
            uVar67 = uVar43 >> 0x14 | uVar43 << 0xc;
            uVar83 = uVar56 ^ uVar83;
            uVar92 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar66 = uVar83 >> 0x14 | uVar83 << 0xc;
            uVar42 = uVar64 + uVar42;
            uVar82 = uVar67 + uVar82;
            uVar45 = uVar92 + uVar45;
            uVar74 = uVar66 + uVar74;
            uVar89 = uVar42 ^ uVar89;
            uVar99 = uVar82 ^ uVar99;
            uVar98 = uVar45 ^ uVar98;
            uVar83 = uVar89 >> 0x18 | uVar89 << 8;
            uVar55 = uVar74 ^ uVar55;
            uVar77 = uVar99 >> 0x18 | uVar99 << 8;
            uVar75 = uVar98 >> 0x18 | uVar98 << 8;
            uVar43 = uVar55 >> 0x18 | uVar55 << 8;
            uVar86 = uVar83 + uVar86;
            uVar91 = uVar77 + uVar91;
            uVar94 = uVar75 + uVar94;
            uVar64 = uVar86 ^ uVar64;
            uVar67 = uVar91 ^ uVar67;
            uVar56 = uVar43 + uVar56;
            uVar92 = uVar94 ^ uVar92;
            uVar89 = uVar64 >> 0x19 | uVar64 << 7;
            uVar66 = uVar56 ^ uVar66;
            uVar99 = uVar67 >> 0x19 | uVar67 << 7;
            uVar98 = uVar92 >> 0x19 | uVar92 << 7;
            uVar55 = uVar66 >> 0x19 | uVar66 << 7;
          } while (iVar44 != 0);
          iVar44 = uVar82 + 0x3320646e;
          iVar46 = uVar74 + 0x6b206574;
          iVar2 = uVar89 + 0x4bee3988;
          iVar3 = uVar56 + 0x7b03ee4a;
          iVar4 = uVar98 + 0x93ad20e9;
          iVar5 = uVar91 + 0xf4dac623;
          uStack_398 = CONCAT17((char)((uint)iVar46 >> 0x18),
                                CONCAT16((char)((uint)iVar46 >> 0x10),
                                         CONCAT15((char)((uint)iVar46 >> 8),
                                                  CONCAT14((char)iVar46,uVar45 + 0x79622d32)))) ^
                       0xdf110eae07c1ee39;
          local_3a0 = CONCAT17((char)((uint)iVar44 >> 0x18),
                               CONCAT16((char)((uint)iVar44 >> 0x10),
                                        CONCAT15((char)((uint)iVar44 >> 8),
                                                 CONCAT14((char)iVar44,uVar42 + 0x61707865)))) ^
                      0x95b7a0ade6616eb3;
          uStack_378 = CONCAT17((char)((uint)iVar5 >> 0x18),
                                CONCAT16((char)((uint)iVar5 >> 0x10),
                                         CONCAT15((char)((uint)iVar5 >> 8),
                                                  CONCAT14((char)iVar5,uVar86 + 0x754a8186)))) ^
                       0xcfc05a323d410a9a;
          uStack_388 = CONCAT17((char)((uint)iVar4 >> 0x18),
                                CONCAT16((char)((uint)iVar4 >> 0x10),
                                         CONCAT15((char)((uint)iVar4 >> 8),
                                                  CONCAT14((char)iVar4,uVar99 + 0x1238e50e)))) ^
                       0xfcbed9a2d0ac4482;
          local_390 = CONCAT17((char)((uint)iVar2 >> 0x18),
                               CONCAT16((char)((uint)iVar2 >> 0x10),
                                        CONCAT15((char)((uint)iVar2 >> 8),
                                                 CONCAT14((char)iVar2,uVar55 + 0xbbe22926)))) ^
                      0x21bd537e30b2d4b6;
          local_380 = CONCAT17((char)((uint)iVar3 >> 0x18),
                               CONCAT16((char)((uint)iVar3 >> 0x10),
                                        CONCAT15((char)((uint)iVar3 >> 8),
                                                 CONCAT14((char)iVar3,uVar94 + 0xc25665ba)))) ^
                      0xcc67eea2b5458d23;
          sVar50 = strlen((char *)&local_3a0);
          if (sVar50 < 0xfffffffffffffff8) {
            if (sVar50 < 0x17) {
              ppuVar93 = (undefined8 **)((ulong)&local_a48 | 1);
              local_a48 = CONCAT71(local_a48._1_7_,(char)((int)sVar50 << 1));
              if (sVar50 != 0) goto LAB_0055eb1c;
            }
            else {
              uVar60 = 0x19;
              if ((sVar50 | 7) != 0x17) {
                uVar60 = (sVar50 | 7) + 1;
              }
                    /* try { // try from 0055eafc to 0055eb03 has its CatchHandler @ 00567904 */
              ppuVar93 = (undefined8 **)FUN_00860984(uVar60);
              local_a48 = uVar60 | 1;
              local_a40 = sVar50;
              local_a38 = ppuVar93;
LAB_0055eb1c:
              memcpy(ppuVar93,&local_3a0,sVar50);
            }
            *(undefined1 *)((long)ppuVar93 + sVar50) = 0;
                    /* try { // try from 0055eb34 to 0055eb43 has its CatchHandler @ 00567838 */
            FUN_005679c0(param_1,&local_a48,local_9c0[0],(ulong)puVar103 & 0xffffffff);
            if ((local_a48 & 1) != 0) {
              ppuVar93 = local_a38;
              goto LAB_0055ebc0;
            }
            goto LAB_0055ebc8;
          }
          puVar51 = &local_a48;
          goto LAB_00567288;
        }
        if (uVar42 == 0x59) {
          if (bVar11 < 0xe) goto LAB_0055de14;
        }
        else if ((uVar42 == 0x5a) && (bVar11 != 100)) goto LAB_0055de14;
LAB_0055cac4:
        uVar42 = FUN_00266610();
        if (0xfffffffd < uVar42 - 3) {
          if ((ulong)uVar42 <= (ulong)((long)local_9c8 - (long)puVar103)) goto code_r0x0055caec;
          uVar77 = 0;
          uVar83 = 0x8f;
          uVar43 = 0x8ad508df;
          uVar75 = 0x88892f4;
          iVar44 = 10;
          uVar42 = 0x61707865;
          uVar82 = 0x3320646e;
          uVar45 = 0x79622d32;
          uVar74 = 0x6b206574;
          uStack_3d2 = 0;
          do {
            uVar77 = uVar77 ^ uVar42 + uVar55;
            uVar75 = uVar75 ^ uVar82 + uVar89;
            uVar43 = uVar43 ^ uVar45 + uVar99;
            uVar64 = uVar77 >> 0x10 | uVar77 << 0x10;
            uVar83 = uVar83 ^ uVar74 + uVar98;
            uVar67 = uVar75 >> 0x10 | uVar75 << 0x10;
            uVar92 = uVar43 >> 0x10 | uVar43 << 0x10;
            uVar83 = uVar83 >> 0x10 | uVar83 << 0x10;
            uVar94 = uVar64 + uVar94;
            iVar44 = iVar44 + -1;
            uVar56 = uVar67 + uVar56;
            uVar86 = uVar92 + uVar86;
            uVar77 = uVar94 ^ uVar55;
            uVar75 = uVar56 ^ uVar89;
            uVar43 = uVar86 ^ uVar99;
            uVar91 = uVar83 + uVar91;
            uVar66 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar75 = uVar75 >> 0x14 | uVar75 << 0xc;
            uVar77 = uVar91 ^ uVar98;
            uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
            uVar77 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar42 = uVar66 + uVar42 + uVar55;
            uVar82 = uVar75 + uVar82 + uVar89;
            uVar45 = uVar43 + uVar45 + uVar99;
            uVar74 = uVar77 + uVar74 + uVar98;
            uVar64 = uVar42 ^ uVar64;
            uVar67 = uVar82 ^ uVar67;
            uVar92 = uVar45 ^ uVar92;
            uVar99 = uVar64 >> 0x18 | uVar64 << 8;
            uVar83 = uVar74 ^ uVar83;
            uVar98 = uVar67 >> 0x18 | uVar67 << 8;
            uVar55 = uVar92 >> 0x18 | uVar92 << 8;
            uVar89 = uVar83 >> 0x18 | uVar83 << 8;
            uVar94 = uVar99 + uVar94;
            uVar56 = uVar98 + uVar56;
            uVar86 = uVar55 + uVar86;
            uVar66 = uVar94 ^ uVar66;
            uVar75 = uVar56 ^ uVar75;
            uVar43 = uVar86 ^ uVar43;
            uVar91 = uVar89 + uVar91;
            uVar75 = uVar75 >> 0x19 | uVar75 << 7;
            uVar43 = uVar43 >> 0x19 | uVar43 << 7;
            uVar77 = uVar91 ^ uVar77;
            uVar83 = uVar66 >> 0x19 | uVar66 << 7;
            uVar77 = uVar77 >> 0x19 | uVar77 << 7;
            uVar42 = uVar75 + uVar42;
            uVar82 = uVar43 + uVar82;
            uVar45 = uVar77 + uVar45;
            uVar74 = uVar74 + uVar83;
            uVar89 = uVar89 ^ uVar42;
            uVar99 = uVar82 ^ uVar99;
            uVar98 = uVar45 ^ uVar98;
            uVar89 = uVar89 >> 0x10 | uVar89 << 0x10;
            uVar55 = uVar74 ^ uVar55;
            uVar99 = uVar99 >> 0x10 | uVar99 << 0x10;
            uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
            uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
            uVar86 = uVar89 + uVar86;
            uVar91 = uVar99 + uVar91;
            uVar94 = uVar98 + uVar94;
            uVar75 = uVar86 ^ uVar75;
            uVar43 = uVar91 ^ uVar43;
            uVar56 = uVar55 + uVar56;
            uVar77 = uVar94 ^ uVar77;
            uVar64 = uVar75 >> 0x14 | uVar75 << 0xc;
            uVar67 = uVar43 >> 0x14 | uVar43 << 0xc;
            uVar83 = uVar56 ^ uVar83;
            uVar92 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar66 = uVar83 >> 0x14 | uVar83 << 0xc;
            uVar42 = uVar64 + uVar42;
            uVar82 = uVar67 + uVar82;
            uVar45 = uVar92 + uVar45;
            uVar74 = uVar66 + uVar74;
            uVar89 = uVar42 ^ uVar89;
            uVar99 = uVar82 ^ uVar99;
            uVar98 = uVar45 ^ uVar98;
            uVar83 = uVar89 >> 0x18 | uVar89 << 8;
            uVar55 = uVar74 ^ uVar55;
            uVar77 = uVar99 >> 0x18 | uVar99 << 8;
            uVar75 = uVar98 >> 0x18 | uVar98 << 8;
            uVar43 = uVar55 >> 0x18 | uVar55 << 8;
            uVar86 = uVar83 + uVar86;
            uVar91 = uVar77 + uVar91;
            uVar94 = uVar75 + uVar94;
            uVar64 = uVar86 ^ uVar64;
            uVar67 = uVar91 ^ uVar67;
            uVar56 = uVar43 + uVar56;
            uVar92 = uVar94 ^ uVar92;
            uVar89 = uVar64 >> 0x19 | uVar64 << 7;
            uVar66 = uVar56 ^ uVar66;
            uVar99 = uVar67 >> 0x19 | uVar67 << 7;
            uVar98 = uVar92 >> 0x19 | uVar92 << 7;
            uVar55 = uVar66 >> 0x19 | uVar66 << 7;
          } while (iVar44 != 0);
          iVar44 = uVar99 + 0x1238e50e;
          auVar106._4_4_ = iVar44;
          auVar106._0_4_ = iVar44;
          auVar106._8_4_ = iVar44;
          auVar106._12_4_ = iVar44;
          iVar46 = uVar82 + 0x3320646e;
          iVar2 = uVar74 + 0x6b206574;
          auVar155 = NEON_ushl(auVar106,ZEXT816(0xffffffe8fffffff0),4);
          local_3f0 = CONCAT17((char)((uint)iVar46 >> 0x18),
                               CONCAT16((char)((uint)iVar46 >> 0x10),
                                        CONCAT15((char)((uint)iVar46 >> 8),
                                                 CONCAT14((char)iVar46,uVar42 + 0x61707865)))) ^
                      0x41935c930deb7d6b;
          iVar46 = uVar89 + 0x4bee3988;
          local_3d4 = (byte)(uVar98 + 0x93ad20e9) ^ 0x1d;
          local_3d8 = CONCAT13(auVar155[4],CONCAT12(auVar155[0],(short)iVar44)) ^ 0x9d386f9b;
          uStack_3e8 = CONCAT16((char)((uint)iVar2 >> 0x10),
                                CONCAT15((char)((uint)iVar2 >> 8),
                                         CONCAT14((char)iVar2,uVar45 + 0x79622d32))) ^
                       0x3be6627f9924de;
          bStack_3e1 = (byte)((uint)iVar2 >> 0x18) ^ 0xb0;
          bStack_3d9 = (byte)((uint)iVar46 >> 0x18) ^ 0x66;
          local_3d3 = (byte)(uVar98 + 0x93ad20e9 >> 8) ^ 0xba;
          local_3e0 = CONCAT16((char)((uint)iVar46 >> 0x10),
                               CONCAT15((char)((uint)iVar46 >> 8),
                                        CONCAT14((char)iVar46,uVar55 + 0xbbe22926))) ^
                      0xb5f0acb9880a3b;
          sVar50 = strlen((char *)&local_3f0);
          if (sVar50 < 0xfffffffffffffff8) {
            if (sVar50 < 0x17) {
              ppuVar93 = (undefined8 **)((ulong)&local_a78 | 1);
              local_a78 = CONCAT71(local_a78._1_7_,(char)((int)sVar50 << 1));
              if (sVar50 != 0) goto LAB_0055eb88;
            }
            else {
              uVar60 = 0x19;
              if ((sVar50 | 7) != 0x17) {
                uVar60 = (sVar50 | 7) + 1;
              }
                    /* try { // try from 0055eb68 to 0055eb6f has its CatchHandler @ 00567900 */
              ppuVar93 = (undefined8 **)FUN_00860984(uVar60);
              local_a78 = uVar60 | 1;
              local_a70 = sVar50;
              local_a68 = ppuVar93;
LAB_0055eb88:
              memcpy(ppuVar93,&local_3f0,sVar50);
            }
            *(undefined1 *)((long)ppuVar93 + sVar50) = 0;
                    /* try { // try from 0055eba0 to 0055ebaf has its CatchHandler @ 00567820 */
            FUN_005679c0(param_1,&local_a78,local_9c0[0],(ulong)puVar103 & 0xffffffff);
            if ((local_a78 & 1) != 0) {
              ppuVar93 = local_a68;
              goto LAB_0055ebc0;
            }
            goto LAB_0055ebc8;
          }
          goto LAB_005672a0;
        }
        uVar77 = 0;
        uStack_3ac = 0;
        uVar83 = 0x8e;
        uVar43 = 0xc9920b95;
        uVar75 = 0x96a43297;
        iVar44 = 10;
        uVar42 = 0x61707865;
        uVar82 = 0x3320646e;
        uVar45 = 0x79622d32;
        uVar74 = 0x6b206574;
        do {
          uVar77 = uVar77 ^ uVar42 + uVar55;
          uVar75 = uVar75 ^ uVar82 + uVar89;
          uVar43 = uVar43 ^ uVar45 + uVar99;
          uVar64 = uVar77 >> 0x10 | uVar77 << 0x10;
          uVar83 = uVar83 ^ uVar74 + uVar98;
          uVar67 = uVar75 >> 0x10 | uVar75 << 0x10;
          uVar92 = uVar43 >> 0x10 | uVar43 << 0x10;
          uVar83 = uVar83 >> 0x10 | uVar83 << 0x10;
          uVar94 = uVar64 + uVar94;
          iVar44 = iVar44 + -1;
          uVar56 = uVar67 + uVar56;
          uVar86 = uVar92 + uVar86;
          uVar77 = uVar94 ^ uVar55;
          uVar75 = uVar56 ^ uVar89;
          uVar43 = uVar86 ^ uVar99;
          uVar91 = uVar83 + uVar91;
          uVar66 = uVar77 >> 0x14 | uVar77 << 0xc;
          uVar75 = uVar75 >> 0x14 | uVar75 << 0xc;
          uVar77 = uVar91 ^ uVar98;
          uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
          uVar77 = uVar77 >> 0x14 | uVar77 << 0xc;
          uVar42 = uVar66 + uVar42 + uVar55;
          uVar82 = uVar75 + uVar82 + uVar89;
          uVar45 = uVar43 + uVar45 + uVar99;
          uVar74 = uVar77 + uVar74 + uVar98;
          uVar64 = uVar42 ^ uVar64;
          uVar67 = uVar82 ^ uVar67;
          uVar92 = uVar45 ^ uVar92;
          uVar99 = uVar64 >> 0x18 | uVar64 << 8;
          uVar83 = uVar74 ^ uVar83;
          uVar98 = uVar67 >> 0x18 | uVar67 << 8;
          uVar55 = uVar92 >> 0x18 | uVar92 << 8;
          uVar89 = uVar83 >> 0x18 | uVar83 << 8;
          uVar94 = uVar99 + uVar94;
          uVar56 = uVar98 + uVar56;
          uVar86 = uVar55 + uVar86;
          uVar66 = uVar94 ^ uVar66;
          uVar75 = uVar56 ^ uVar75;
          uVar43 = uVar86 ^ uVar43;
          uVar91 = uVar89 + uVar91;
          uVar75 = uVar75 >> 0x19 | uVar75 << 7;
          uVar43 = uVar43 >> 0x19 | uVar43 << 7;
          uVar77 = uVar91 ^ uVar77;
          uVar83 = uVar66 >> 0x19 | uVar66 << 7;
          uVar77 = uVar77 >> 0x19 | uVar77 << 7;
          uVar42 = uVar75 + uVar42;
          uVar82 = uVar43 + uVar82;
          uVar45 = uVar77 + uVar45;
          uVar74 = uVar74 + uVar83;
          uVar89 = uVar89 ^ uVar42;
          uVar99 = uVar82 ^ uVar99;
          uVar98 = uVar45 ^ uVar98;
          uVar89 = uVar89 >> 0x10 | uVar89 << 0x10;
          uVar55 = uVar74 ^ uVar55;
          uVar99 = uVar99 >> 0x10 | uVar99 << 0x10;
          uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
          uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
          uVar86 = uVar89 + uVar86;
          uVar91 = uVar99 + uVar91;
          uVar94 = uVar98 + uVar94;
          uVar75 = uVar86 ^ uVar75;
          uVar43 = uVar91 ^ uVar43;
          uVar56 = uVar55 + uVar56;
          uVar77 = uVar94 ^ uVar77;
          uVar64 = uVar75 >> 0x14 | uVar75 << 0xc;
          uVar67 = uVar43 >> 0x14 | uVar43 << 0xc;
          uVar83 = uVar56 ^ uVar83;
          uVar92 = uVar77 >> 0x14 | uVar77 << 0xc;
          uVar66 = uVar83 >> 0x14 | uVar83 << 0xc;
          uVar42 = uVar64 + uVar42;
          uVar82 = uVar67 + uVar82;
          uVar45 = uVar92 + uVar45;
          uVar74 = uVar66 + uVar74;
          uVar89 = uVar42 ^ uVar89;
          uVar99 = uVar82 ^ uVar99;
          uVar98 = uVar45 ^ uVar98;
          uVar83 = uVar89 >> 0x18 | uVar89 << 8;
          uVar55 = uVar74 ^ uVar55;
          uVar77 = uVar99 >> 0x18 | uVar99 << 8;
          uVar75 = uVar98 >> 0x18 | uVar98 << 8;
          uVar43 = uVar55 >> 0x18 | uVar55 << 8;
          uVar86 = uVar83 + uVar86;
          uVar91 = uVar77 + uVar91;
          uVar94 = uVar75 + uVar94;
          uVar64 = uVar86 ^ uVar64;
          uVar67 = uVar91 ^ uVar67;
          uVar56 = uVar43 + uVar56;
          uVar92 = uVar94 ^ uVar92;
          uVar89 = uVar64 >> 0x19 | uVar64 << 7;
          uVar66 = uVar56 ^ uVar66;
          uVar99 = uVar67 >> 0x19 | uVar67 << 7;
          uVar98 = uVar92 >> 0x19 | uVar92 << 7;
          uVar55 = uVar66 >> 0x19 | uVar66 << 7;
        } while (iVar44 != 0);
        iVar44 = uVar82 + 0x3320646e;
        iVar46 = uVar94 + 0xc25665ba;
        auVar132._4_4_ = iVar46;
        auVar132._0_4_ = iVar46;
        auVar132._8_4_ = iVar46;
        auVar132._12_4_ = iVar46;
        iVar2 = uVar89 + 0x4bee3988;
        iVar3 = uVar74 + 0x6b206574;
        auVar155 = NEON_ushl(auVar132,ZEXT816(0xffffffe8fffffff0),4);
        iVar4 = uVar98 + 0x93ad20e9;
        uStack_3b0 = CONCAT13(auVar155[4],CONCAT12(auVar155[0],(short)iVar46)) ^ 0x3720ce13;
        uStack_3c8 = CONCAT17((char)((uint)iVar3 >> 0x18),
                              CONCAT16((char)((uint)iVar3 >> 0x10),
                                       CONCAT15((char)((uint)iVar3 >> 8),
                                                CONCAT14((char)iVar3,uVar45 + 0x79622d32)))) ^
                     0xd656362523e878;
        local_3d0 = CONCAT17((char)((uint)iVar44 >> 0x18),
                             CONCAT16((char)((uint)iVar44 >> 0x10),
                                      CONCAT15((char)((uint)iVar44 >> 8),
                                               CONCAT14((char)iVar44,uVar42 + 0x61707865)))) ^
                    0xa2d906dc119c2efd;
        uVar36 = CONCAT16((char)((uint)iVar4 >> 0x10),
                          CONCAT15((char)((uint)iVar4 >> 8),
                                   CONCAT14((char)iVar4,uVar99 + 0x1238e50e)));
        uVar35 = uVar36 ^ 0xe78d06;
        bStack_3b1 = (byte)((uint)iVar4 >> 0x18) ^ 0xe;
        uStack_3b8 = (undefined1)uVar35;
        uStack_3b7 = (undefined1)(uVar35 >> 8);
        uStack_3b6 = (undefined1)(uVar35 >> 0x10);
        uStack_3b5 = (undefined1)((uVar36 ^ 0x7008e78d06) >> 0x18);
        uStack_3b4 = (undefined1)((uVar36 ^ 0x7008e78d06) >> 0x20);
        uStack_3b3 = (undefined1)((uVar36 ^ 0x55ee7008e78d06) >> 0x28);
        uStack_3b2 = (undefined1)((uVar36 ^ 0x55ee7008e78d06) >> 0x30);
        local_3c0 = CONCAT17((char)((uint)iVar2 >> 0x18),
                             CONCAT16((char)((uint)iVar2 >> 0x10),
                                      CONCAT15((char)((uint)iVar2 >> 8),
                                               CONCAT14((char)iVar2,uVar55 + 0xbbe22926)))) ^
                    0x7768503441cfd473;
        sVar50 = strlen((char *)&local_3d0);
        if (sVar50 < 0xfffffffffffffff8) {
          if (sVar50 < 0x17) {
            ppuVar93 = (undefined8 **)((ulong)&local_a60 | 1);
            local_a60 = CONCAT71(local_a60._1_7_,(char)((int)sVar50 << 1));
            if (sVar50 != 0) goto LAB_0055eab0;
          }
          else {
            uVar60 = 0x19;
            if ((sVar50 | 7) != 0x17) {
              uVar60 = (sVar50 | 7) + 1;
            }
                    /* try { // try from 0055ea90 to 0055ea97 has its CatchHandler @ 00567900 */
            ppuVar93 = (undefined8 **)FUN_00860984(uVar60);
            local_a60 = uVar60 | 1;
            local_a58 = sVar50;
            local_a50 = ppuVar93;
LAB_0055eab0:
            memcpy(ppuVar93,&local_3d0,sVar50);
          }
          *(undefined1 *)((long)ppuVar93 + sVar50) = 0;
                    /* try { // try from 0055eac8 to 0055ead7 has its CatchHandler @ 00567850 */
          FUN_005679c0(param_1,&local_a60,local_9c0[0],(ulong)puVar103 & 0xffffffff);
          if ((local_a60 & 1) != 0) {
            ppuVar93 = local_a50;
            goto LAB_0055ebc0;
          }
          goto LAB_0055ebc8;
        }
        puVar51 = &local_a60;
        goto LAB_005672a4;
      }
      iVar44 = 0;
      uStack_2e8 = 0x5a21dcd14b3db1a8;
      local_2f0 = 0x316692f0d113e32;
      lVar101 = 0;
      uStack_2d8 = 0x8aa8d32ae8dc75d4;
      local_2e0 = 0x5609a361a5d03384;
      bVar41 = true;
      uStack_2c8 = 0x7dbc8695b1149626;
      local_2d0 = 0x34b941cc829bedf9;
      local_2c0 = 0;
      local_310[1] = 0xc29b28ac15f09a4a;
      local_310[0] = 0xc2fa351167177bde;
      uVar42 = 0;
      uStack_2f8 = 0x3ef4784d369807ac;
      local_300 = 0x2cf4d4372cc03f49;
      goto LAB_0055d2e4;
    }
    iVar44 = 0;
    uStack_338 = 0xd83401b8d79d1da0;
    local_340 = 0xf34d76e293543f57;
    uVar82 = 0;
    uStack_328 = 0xd31d482d79;
    local_330 = 0x58b05e7873277619;
    bVar41 = true;
    uStack_31b = 0xb30cda4116275f;
    uStack_323 = 0xaa6724;
    local_320 = 0x8c52d53977;
    local_360[1] = 0xa7bc590647a71276;
    local_360[0] = 0xcf9e690a8b09a3b7;
    uVar42 = 0;
    uStack_348 = 0xf86a54e426b025af;
    local_350 = 0xbbfcc2b9f351f18;
    goto LAB_0055d74c;
  }
  puVar104 = (undefined8 *)0x0;
  puVar103 = (undefined8 *)0x0;
  local_d2c = 0;
  uVar42 = param_2;
  goto LAB_0055cb30;
code_r0x0055caec:
  puVar71 = (undefined8 *)((long)puVar103 + (ulong)uVar42);
  if (local_9c8 <= puVar71) goto code_r0x0055caf8;
  goto LAB_0055c9c4;
LAB_0055d2e4:
  do {
    iVar46 = 10;
    uVar75 = 0x61707865;
    uVar43 = 0x3320646e;
    uVar83 = 0x79622d32;
    uVar64 = 0x6b206574;
    uVar100 = uVar99;
    uVar77 = uVar56;
    uVar87 = uVar89;
    uVar95 = uVar55;
    uVar74 = uVar94;
    uVar82 = uVar86;
    uVar78 = uVar98;
    uVar45 = uVar91;
    uVar67 = uVar42;
    uVar92 = 0x49f3c1ab;
    uVar66 = 0xb0d39347;
    uVar57 = 0x8b;
    do {
      uVar67 = uVar67 ^ uVar75 + uVar95;
      uVar92 = uVar92 ^ uVar43 + uVar87;
      uVar66 = uVar66 ^ uVar83 + uVar100;
      uVar96 = uVar67 >> 0x10 | uVar67 << 0x10;
      uVar57 = uVar57 ^ uVar64 + uVar78;
      uVar69 = uVar92 >> 0x10 | uVar92 << 0x10;
      uVar54 = uVar66 >> 0x10 | uVar66 << 0x10;
      uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
      uVar74 = uVar96 + uVar74;
      iVar46 = iVar46 + -1;
      uVar77 = uVar69 + uVar77;
      uVar82 = uVar54 + uVar82;
      uVar67 = uVar74 ^ uVar95;
      uVar92 = uVar77 ^ uVar87;
      uVar66 = uVar82 ^ uVar100;
      uVar45 = uVar57 + uVar45;
      uVar47 = uVar67 >> 0x14 | uVar67 << 0xc;
      uVar92 = uVar92 >> 0x14 | uVar92 << 0xc;
      uVar67 = uVar45 ^ uVar78;
      uVar66 = uVar66 >> 0x14 | uVar66 << 0xc;
      uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
      uVar75 = uVar47 + uVar75 + uVar95;
      uVar43 = uVar92 + uVar43 + uVar87;
      uVar83 = uVar66 + uVar83 + uVar100;
      uVar64 = uVar67 + uVar64 + uVar78;
      uVar96 = uVar75 ^ uVar96;
      uVar69 = uVar43 ^ uVar69;
      uVar54 = uVar83 ^ uVar54;
      uVar87 = uVar96 >> 0x18 | uVar96 << 8;
      uVar57 = uVar64 ^ uVar57;
      uVar100 = uVar69 >> 0x18 | uVar69 << 8;
      uVar78 = uVar54 >> 0x18 | uVar54 << 8;
      uVar57 = uVar57 >> 0x18 | uVar57 << 8;
      uVar74 = uVar87 + uVar74;
      uVar77 = uVar100 + uVar77;
      uVar82 = uVar78 + uVar82;
      uVar47 = uVar74 ^ uVar47;
      uVar92 = uVar77 ^ uVar92;
      uVar45 = uVar57 + uVar45;
      uVar66 = uVar82 ^ uVar66;
      uVar92 = uVar92 >> 0x19 | uVar92 << 7;
      uVar67 = uVar45 ^ uVar67;
      uVar66 = uVar66 >> 0x19 | uVar66 << 7;
      uVar95 = uVar47 >> 0x19 | uVar47 << 7;
      uVar67 = uVar67 >> 0x19 | uVar67 << 7;
      uVar75 = uVar92 + uVar75;
      uVar43 = uVar66 + uVar43;
      uVar83 = uVar67 + uVar83;
      uVar64 = uVar64 + uVar95;
      uVar57 = uVar57 ^ uVar75;
      uVar87 = uVar43 ^ uVar87;
      uVar100 = uVar83 ^ uVar100;
      uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
      uVar78 = uVar64 ^ uVar78;
      uVar87 = uVar87 >> 0x10 | uVar87 << 0x10;
      uVar100 = uVar100 >> 0x10 | uVar100 << 0x10;
      uVar78 = uVar78 >> 0x10 | uVar78 << 0x10;
      uVar82 = uVar57 + uVar82;
      uVar45 = uVar87 + uVar45;
      uVar74 = uVar100 + uVar74;
      uVar92 = uVar82 ^ uVar92;
      uVar77 = uVar78 + uVar77;
      uVar66 = uVar45 ^ uVar66;
      uVar67 = uVar74 ^ uVar67;
      uVar96 = uVar92 >> 0x14 | uVar92 << 0xc;
      uVar95 = uVar77 ^ uVar95;
      uVar69 = uVar66 >> 0x14 | uVar66 << 0xc;
      uVar54 = uVar67 >> 0x14 | uVar67 << 0xc;
      uVar95 = uVar95 >> 0x14 | uVar95 << 0xc;
      uVar75 = uVar96 + uVar75;
      uVar43 = uVar69 + uVar43;
      uVar83 = uVar54 + uVar83;
      uVar64 = uVar95 + uVar64;
      uVar57 = uVar75 ^ uVar57;
      uVar87 = uVar43 ^ uVar87;
      uVar100 = uVar83 ^ uVar100;
      uVar57 = uVar57 >> 0x18 | uVar57 << 8;
      uVar78 = uVar64 ^ uVar78;
      uVar67 = uVar87 >> 0x18 | uVar87 << 8;
      uVar92 = uVar100 >> 0x18 | uVar100 << 8;
      uVar66 = uVar78 >> 0x18 | uVar78 << 8;
      uVar82 = uVar57 + uVar82;
      uVar45 = uVar67 + uVar45;
      uVar74 = uVar92 + uVar74;
      uVar96 = uVar82 ^ uVar96;
      uVar77 = uVar66 + uVar77;
      uVar69 = uVar45 ^ uVar69;
      uVar54 = uVar74 ^ uVar54;
      uVar87 = uVar96 >> 0x19 | uVar96 << 7;
      uVar95 = uVar77 ^ uVar95;
      uVar100 = uVar69 >> 0x19 | uVar69 << 7;
      uVar78 = uVar54 >> 0x19 | uVar54 << 7;
      uVar95 = uVar95 >> 0x19 | uVar95 << 7;
    } while (iVar46 != 0);
    local_250 = (undefined8 **)CONCAT44(uVar43 + 0x3320646e,uVar75 + 0x61707865);
    uStack_248 = (undefined8 **)CONCAT44(uVar64 + 0x6b206574,uVar83 + 0x79622d32);
    uVar75 = 0x50 - (int)lVar101;
    uStack_240 = (undefined8 **)CONCAT44(uVar87 + 0x4bee3988,uVar95 + 0xbbe22926);
    uStack_238 = (undefined8 **)CONCAT44(uVar78 + 0x93ad20e9,uVar100 + 0x1238e50e);
    local_230 = (undefined8 **)CONCAT44(uVar77 + 0x7b03ee4a,uVar74 + 0xc25665ba);
    uVar74 = iVar44 * -0x40 + 0x50;
    uStack_228 = (undefined8 *)CONCAT44(uVar45 + 0xf4dac623,uVar82 + 0x754a8186);
    local_220 = CONCAT44(uVar92 + 0x49f3c1ab,uVar42 + uVar67);
    uStack_218 = CONCAT44(uVar57 + 0x8b,uVar66 + 0xb0d39347);
    if (0x3f < uVar74) {
      uVar74 = 0x40;
    }
    uVar60 = (ulong)uVar74;
    if (0x3f < uVar75) {
      uVar75 = 0x40;
    }
    if (bVar41) {
      pauVar49 = (undefined1 (*) [16])((long)&local_300 + lVar101);
      uVar105 = uVar60 & 0x40;
      uVar63 = uVar60 & 0x40;
      pauVar48 = (undefined1 (*) [16])&uStack_240;
      do {
        bVar158 = pauVar49[-1][0];
        bVar11 = pauVar49[-1][1];
        bVar22 = pauVar49[-1][2];
        bVar23 = pauVar49[-1][3];
        bVar24 = pauVar49[-1][4];
        bVar25 = pauVar49[-1][5];
        bVar26 = pauVar49[-1][6];
        bVar27 = pauVar49[-1][7];
        bVar28 = pauVar49[-1][9];
        bVar29 = pauVar49[-1][10];
        bVar30 = pauVar49[-1][0xb];
        bVar31 = pauVar49[-1][0xc];
        bVar32 = pauVar49[-1][0xd];
        bVar33 = pauVar49[-1][0xe];
        bVar34 = pauVar49[-1][0xf];
        auVar155 = *pauVar49;
        uVar63 = uVar63 - 0x20;
        uVar128 = *(undefined8 *)(pauVar48[-1] + 8);
        uVar52 = *(undefined8 *)pauVar48[-1];
        auVar106 = *pauVar48;
        pauVar48 = pauVar48 + 2;
        pauVar49[-1][8] = pauVar49[-1][8] ^ (byte)uVar128;
        pauVar49[-1][9] = bVar28 ^ (byte)((ulong)uVar128 >> 8);
        pauVar49[-1][10] = bVar29 ^ (byte)((ulong)uVar128 >> 0x10);
        pauVar49[-1][0xb] = bVar30 ^ (byte)((ulong)uVar128 >> 0x18);
        pauVar49[-1][0xc] = bVar31 ^ (byte)((ulong)uVar128 >> 0x20);
        pauVar49[-1][0xd] = bVar32 ^ (byte)((ulong)uVar128 >> 0x28);
        pauVar49[-1][0xe] = bVar33 ^ (byte)((ulong)uVar128 >> 0x30);
        pauVar49[-1][0xf] = bVar34 ^ (byte)((ulong)uVar128 >> 0x38);
        pauVar49[-1][0] = bVar158 ^ (byte)uVar52;
        pauVar49[-1][1] = bVar11 ^ (byte)((ulong)uVar52 >> 8);
        pauVar49[-1][2] = bVar22 ^ (byte)((ulong)uVar52 >> 0x10);
        pauVar49[-1][3] = bVar23 ^ (byte)((ulong)uVar52 >> 0x18);
        pauVar49[-1][4] = bVar24 ^ (byte)((ulong)uVar52 >> 0x20);
        pauVar49[-1][5] = bVar25 ^ (byte)((ulong)uVar52 >> 0x28);
        pauVar49[-1][6] = bVar26 ^ (byte)((ulong)uVar52 >> 0x30);
        pauVar49[-1][7] = bVar27 ^ (byte)((ulong)uVar52 >> 0x38);
        *(ulong *)(*pauVar49 + 8) =
             CONCAT17(auVar155[0xf] ^ auVar106[0xf],
                      CONCAT16(auVar155[0xe] ^ auVar106[0xe],
                               CONCAT15(auVar155[0xd] ^ auVar106[0xd],
                                        CONCAT14(auVar155[0xc] ^ auVar106[0xc],
                                                 CONCAT13(auVar155[0xb] ^ auVar106[0xb],
                                                          CONCAT12(auVar155[10] ^ auVar106[10],
                                                                   CONCAT11(auVar155[9] ^
                                                                            auVar106[9],
                                                                            auVar155[8] ^
                                                                            auVar106[8])))))));
        *(ulong *)*pauVar49 =
             CONCAT17(auVar155[7] ^ auVar106[7],
                      CONCAT16(auVar155[6] ^ auVar106[6],
                               CONCAT15(auVar155[5] ^ auVar106[5],
                                        CONCAT14(auVar155[4] ^ auVar106[4],
                                                 CONCAT13(auVar155[3] ^ auVar106[3],
                                                          CONCAT12(auVar155[2] ^ auVar106[2],
                                                                   CONCAT11(auVar155[1] ^
                                                                            auVar106[1],
                                                                            auVar155[0] ^
                                                                            auVar106[0])))))));
        pauVar49 = pauVar49 + 2;
      } while (uVar63 != 0);
      if (uVar105 != uVar60) {
        if ((uVar74 >> 4 & 1) != 0) goto LAB_0055d650;
        do {
          *(byte *)((long)local_310 + uVar105 + lVar101 + -0x310 + 0x310) =
               *(byte *)((long)local_310 + uVar105 + lVar101 + -0x310 + 0x310) ^
               *(byte *)((long)&local_250 + uVar105);
          uVar105 = uVar105 + 1;
        } while (uVar105 < uVar75);
      }
    }
    else {
      uVar105 = 0;
LAB_0055d650:
      lVar102 = uVar105 - uVar60;
      puVar71 = (undefined8 *)((long)local_310 + uVar105 + lVar101);
      puVar59 = (undefined8 *)((long)&local_250 + uVar105);
      do {
        uVar128 = *puVar59;
        uVar52 = *puVar71;
        lVar102 = lVar102 + 8;
        *puVar71 = CONCAT17((byte)((ulong)uVar52 >> 0x38) ^ (byte)((ulong)uVar128 >> 0x38),
                            CONCAT16((byte)((ulong)uVar52 >> 0x30) ^ (byte)((ulong)uVar128 >> 0x30),
                                     CONCAT15((byte)((ulong)uVar52 >> 0x28) ^
                                              (byte)((ulong)uVar128 >> 0x28),
                                              CONCAT14((byte)((ulong)uVar52 >> 0x20) ^
                                                       (byte)((ulong)uVar128 >> 0x20),
                                                       CONCAT13((byte)((ulong)uVar52 >> 0x18) ^
                                                                (byte)((ulong)uVar128 >> 0x18),
                                                                CONCAT12((byte)((ulong)uVar52 >>
                                                                               0x10) ^
                                                                         (byte)((ulong)uVar128 >>
                                                                               0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  uVar52 >> 8) ^ (byte)((ulong)uVar128 >> 8),
                                                  (byte)uVar52 ^ (byte)uVar128)))))));
        puVar71 = puVar71 + 1;
        puVar59 = puVar59 + 1;
      } while (lVar102 != 0);
    }
    uVar42 = iVar44 + 1;
    bVar41 = false;
    lVar101 = 0x40;
    iVar44 = 1;
  } while (uVar42 != 2);
  sVar50 = strlen((char *)local_310);
  if (0xfffffffffffffff7 < sVar50) {
LAB_0056726c:
    puVar51 = &local_a18;
    goto LAB_00567288;
  }
  if (sVar50 < 0x17) {
    ppuVar93 = (undefined8 **)((ulong)&local_a18 | 1);
    local_a18 = CONCAT71(local_a18._1_7_,(char)((int)sVar50 << 1));
    if (sVar50 != 0) goto LAB_0055e9d8;
  }
  else {
    uVar60 = 0x19;
    if ((sVar50 | 7) != 0x17) {
      uVar60 = (sVar50 | 7) + 1;
    }
                    /* try { // try from 0055e9b8 to 0055e9bf has its CatchHandler @ 00567904 */
    ppuVar93 = (undefined8 **)FUN_00860984(uVar60);
    local_a18 = uVar60 | 1;
    local_a10 = sVar50;
    local_a08 = ppuVar93;
LAB_0055e9d8:
    memcpy(ppuVar93,local_310,sVar50);
  }
  *(undefined1 *)((long)ppuVar93 + sVar50) = 0;
                    /* try { // try from 0055e9f0 to 0055e9ff has its CatchHandler @ 00567884 */
  FUN_005679c0(param_1,&local_a18,local_9c0[0],(ulong)puVar103 & 0xffffffff);
  if ((local_a18 & 1) != 0) {
    ppuVar93 = local_a08;
LAB_0055ebc0:
    free(ppuVar93);
  }
  goto LAB_0055ebc8;
LAB_0055d74c:
  do {
    iVar46 = 10;
    uVar43 = 0x61707865;
    uVar83 = 0x3320646e;
    uVar64 = 0x79622d32;
    uVar67 = 0x6b206574;
    uVar75 = uVar56;
    uVar100 = uVar89;
    uVar96 = uVar55;
    uVar77 = uVar94;
    uVar78 = uVar99;
    uVar45 = uVar86;
    uVar95 = uVar98;
    uVar74 = uVar91;
    uVar92 = uVar42;
    uVar66 = 0xba595549;
    uVar57 = 0x5b9856a9;
    uVar87 = 0x8c;
    do {
      uVar92 = uVar92 ^ uVar43 + uVar96;
      uVar66 = uVar66 ^ uVar83 + uVar100;
      uVar57 = uVar57 ^ uVar64 + uVar78;
      uVar69 = uVar92 >> 0x10 | uVar92 << 0x10;
      uVar87 = uVar87 ^ uVar67 + uVar95;
      uVar54 = uVar66 >> 0x10 | uVar66 << 0x10;
      uVar47 = uVar57 >> 0x10 | uVar57 << 0x10;
      uVar87 = uVar87 >> 0x10 | uVar87 << 0x10;
      uVar77 = uVar69 + uVar77;
      iVar46 = iVar46 + -1;
      uVar75 = uVar54 + uVar75;
      uVar45 = uVar47 + uVar45;
      uVar92 = uVar77 ^ uVar96;
      uVar66 = uVar75 ^ uVar100;
      uVar74 = uVar87 + uVar74;
      uVar57 = uVar45 ^ uVar78;
      uVar79 = uVar92 >> 0x14 | uVar92 << 0xc;
      uVar66 = uVar66 >> 0x14 | uVar66 << 0xc;
      uVar92 = uVar74 ^ uVar95;
      uVar57 = uVar57 >> 0x14 | uVar57 << 0xc;
      uVar92 = uVar92 >> 0x14 | uVar92 << 0xc;
      uVar43 = uVar79 + uVar43 + uVar96;
      uVar83 = uVar66 + uVar83 + uVar100;
      uVar64 = uVar57 + uVar64 + uVar78;
      uVar67 = uVar92 + uVar67 + uVar95;
      uVar69 = uVar43 ^ uVar69;
      uVar54 = uVar83 ^ uVar54;
      uVar47 = uVar64 ^ uVar47;
      uVar100 = uVar69 >> 0x18 | uVar69 << 8;
      uVar87 = uVar67 ^ uVar87;
      uVar78 = uVar54 >> 0x18 | uVar54 << 8;
      uVar95 = uVar47 >> 0x18 | uVar47 << 8;
      uVar87 = uVar87 >> 0x18 | uVar87 << 8;
      uVar77 = uVar100 + uVar77;
      uVar75 = uVar78 + uVar75;
      uVar45 = uVar95 + uVar45;
      uVar79 = uVar77 ^ uVar79;
      uVar66 = uVar75 ^ uVar66;
      uVar74 = uVar87 + uVar74;
      uVar57 = uVar45 ^ uVar57;
      uVar66 = uVar66 >> 0x19 | uVar66 << 7;
      uVar92 = uVar74 ^ uVar92;
      uVar57 = uVar57 >> 0x19 | uVar57 << 7;
      uVar96 = uVar79 >> 0x19 | uVar79 << 7;
      uVar92 = uVar92 >> 0x19 | uVar92 << 7;
      uVar43 = uVar66 + uVar43;
      uVar83 = uVar57 + uVar83;
      uVar64 = uVar92 + uVar64;
      uVar67 = uVar67 + uVar96;
      uVar87 = uVar87 ^ uVar43;
      uVar100 = uVar83 ^ uVar100;
      uVar78 = uVar64 ^ uVar78;
      uVar87 = uVar87 >> 0x10 | uVar87 << 0x10;
      uVar95 = uVar67 ^ uVar95;
      uVar100 = uVar100 >> 0x10 | uVar100 << 0x10;
      uVar78 = uVar78 >> 0x10 | uVar78 << 0x10;
      uVar95 = uVar95 >> 0x10 | uVar95 << 0x10;
      uVar45 = uVar87 + uVar45;
      uVar74 = uVar100 + uVar74;
      uVar77 = uVar78 + uVar77;
      uVar66 = uVar45 ^ uVar66;
      uVar75 = uVar95 + uVar75;
      uVar57 = uVar74 ^ uVar57;
      uVar92 = uVar77 ^ uVar92;
      uVar69 = uVar66 >> 0x14 | uVar66 << 0xc;
      uVar96 = uVar75 ^ uVar96;
      uVar54 = uVar57 >> 0x14 | uVar57 << 0xc;
      uVar47 = uVar92 >> 0x14 | uVar92 << 0xc;
      uVar96 = uVar96 >> 0x14 | uVar96 << 0xc;
      uVar43 = uVar69 + uVar43;
      uVar83 = uVar54 + uVar83;
      uVar64 = uVar47 + uVar64;
      uVar67 = uVar96 + uVar67;
      uVar87 = uVar43 ^ uVar87;
      uVar100 = uVar83 ^ uVar100;
      uVar78 = uVar64 ^ uVar78;
      uVar87 = uVar87 >> 0x18 | uVar87 << 8;
      uVar95 = uVar67 ^ uVar95;
      uVar92 = uVar100 >> 0x18 | uVar100 << 8;
      uVar66 = uVar78 >> 0x18 | uVar78 << 8;
      uVar57 = uVar95 >> 0x18 | uVar95 << 8;
      uVar45 = uVar87 + uVar45;
      uVar74 = uVar92 + uVar74;
      uVar77 = uVar66 + uVar77;
      uVar69 = uVar45 ^ uVar69;
      uVar75 = uVar57 + uVar75;
      uVar54 = uVar74 ^ uVar54;
      uVar47 = uVar77 ^ uVar47;
      uVar96 = uVar75 ^ uVar96;
      uVar100 = uVar69 >> 0x19 | uVar69 << 7;
      uVar78 = uVar54 >> 0x19 | uVar54 << 7;
      uVar95 = uVar47 >> 0x19 | uVar47 << 7;
      uVar96 = uVar96 >> 0x19 | uVar96 << 7;
    } while (iVar46 != 0);
    local_250 = (undefined8 **)CONCAT44(uVar83 + 0x3320646e,uVar43 + 0x61707865);
    uStack_248 = (undefined8 **)CONCAT44(uVar67 + 0x6b206574,uVar64 + 0x79622d32);
    uStack_240 = (undefined8 **)CONCAT44(uVar100 + 0x4bee3988,uVar96 + 0xbbe22926);
    uStack_238 = (undefined8 **)CONCAT44(uVar95 + 0x93ad20e9,uVar78 + 0x1238e50e);
    local_230 = (undefined8 **)CONCAT44(uVar75 + 0x7b03ee4a,uVar77 + 0xc25665ba);
    uStack_228 = (undefined8 *)CONCAT44(uVar74 + 0xf4dac623,uVar45 + 0x754a8186);
    uVar45 = iVar44 * -0x40 + 0x4c;
    local_220 = CONCAT44(uVar66 + 0xba595549,uVar42 + uVar92);
    uVar42 = 0x4c - uVar82;
    uStack_218 = CONCAT44(uVar87 + 0x8c,uVar57 + 0x5b9856a9);
    if (0x3f < uVar45) {
      uVar45 = 0x40;
    }
    uVar60 = (ulong)uVar45;
    uVar105 = (ulong)uVar82;
    if (0x3f < uVar42) {
      uVar42 = 0x40;
    }
    if (bVar41) {
      uVar85 = uVar60 & 0x40;
      uVar63 = uVar60 & 0x40;
      pauVar48 = (undefined1 (*) [16])&uStack_240;
      pauVar49 = (undefined1 (*) [16])((long)&local_350 + uVar105);
      do {
        bVar158 = pauVar49[-1][0];
        bVar11 = pauVar49[-1][1];
        bVar22 = pauVar49[-1][2];
        bVar23 = pauVar49[-1][3];
        bVar24 = pauVar49[-1][4];
        bVar25 = pauVar49[-1][5];
        bVar26 = pauVar49[-1][6];
        bVar27 = pauVar49[-1][7];
        bVar28 = pauVar49[-1][9];
        bVar29 = pauVar49[-1][10];
        bVar30 = pauVar49[-1][0xb];
        bVar31 = pauVar49[-1][0xc];
        bVar32 = pauVar49[-1][0xd];
        bVar33 = pauVar49[-1][0xe];
        bVar34 = pauVar49[-1][0xf];
        auVar155 = *pauVar49;
        uVar63 = uVar63 - 0x20;
        uVar128 = *(undefined8 *)(pauVar48[-1] + 8);
        uVar52 = *(undefined8 *)pauVar48[-1];
        auVar106 = *pauVar48;
        pauVar48 = pauVar48 + 2;
        pauVar49[-1][8] = pauVar49[-1][8] ^ (byte)uVar128;
        pauVar49[-1][9] = bVar28 ^ (byte)((ulong)uVar128 >> 8);
        pauVar49[-1][10] = bVar29 ^ (byte)((ulong)uVar128 >> 0x10);
        pauVar49[-1][0xb] = bVar30 ^ (byte)((ulong)uVar128 >> 0x18);
        pauVar49[-1][0xc] = bVar31 ^ (byte)((ulong)uVar128 >> 0x20);
        pauVar49[-1][0xd] = bVar32 ^ (byte)((ulong)uVar128 >> 0x28);
        pauVar49[-1][0xe] = bVar33 ^ (byte)((ulong)uVar128 >> 0x30);
        pauVar49[-1][0xf] = bVar34 ^ (byte)((ulong)uVar128 >> 0x38);
        pauVar49[-1][0] = bVar158 ^ (byte)uVar52;
        pauVar49[-1][1] = bVar11 ^ (byte)((ulong)uVar52 >> 8);
        pauVar49[-1][2] = bVar22 ^ (byte)((ulong)uVar52 >> 0x10);
        pauVar49[-1][3] = bVar23 ^ (byte)((ulong)uVar52 >> 0x18);
        pauVar49[-1][4] = bVar24 ^ (byte)((ulong)uVar52 >> 0x20);
        pauVar49[-1][5] = bVar25 ^ (byte)((ulong)uVar52 >> 0x28);
        pauVar49[-1][6] = bVar26 ^ (byte)((ulong)uVar52 >> 0x30);
        pauVar49[-1][7] = bVar27 ^ (byte)((ulong)uVar52 >> 0x38);
        *(ulong *)(*pauVar49 + 8) =
             CONCAT17(auVar155[0xf] ^ auVar106[0xf],
                      CONCAT16(auVar155[0xe] ^ auVar106[0xe],
                               CONCAT15(auVar155[0xd] ^ auVar106[0xd],
                                        CONCAT14(auVar155[0xc] ^ auVar106[0xc],
                                                 CONCAT13(auVar155[0xb] ^ auVar106[0xb],
                                                          CONCAT12(auVar155[10] ^ auVar106[10],
                                                                   CONCAT11(auVar155[9] ^
                                                                            auVar106[9],
                                                                            auVar155[8] ^
                                                                            auVar106[8])))))));
        *(ulong *)*pauVar49 =
             CONCAT17(auVar155[7] ^ auVar106[7],
                      CONCAT16(auVar155[6] ^ auVar106[6],
                               CONCAT15(auVar155[5] ^ auVar106[5],
                                        CONCAT14(auVar155[4] ^ auVar106[4],
                                                 CONCAT13(auVar155[3] ^ auVar106[3],
                                                          CONCAT12(auVar155[2] ^ auVar106[2],
                                                                   CONCAT11(auVar155[1] ^
                                                                            auVar106[1],
                                                                            auVar155[0] ^
                                                                            auVar106[0])))))));
        pauVar49 = pauVar49 + 2;
      } while (uVar63 != 0);
      if (uVar85 != uVar60) {
        uVar63 = uVar85;
        if ((uVar45 >> 3 & 1) != 0) goto LAB_0055da8c;
        goto LAB_0055dacc;
      }
    }
    else {
      uVar63 = 0;
LAB_0055da8c:
      uVar85 = uVar60 & 0x48;
      lVar101 = uVar63 - uVar85;
      puVar71 = (undefined8 *)((long)local_360 + uVar63 + uVar105);
      puVar59 = (undefined8 *)((long)&local_250 + uVar63);
      do {
        uVar128 = *puVar59;
        uVar52 = *puVar71;
        lVar101 = lVar101 + 8;
        *puVar71 = CONCAT17((byte)((ulong)uVar52 >> 0x38) ^ (byte)((ulong)uVar128 >> 0x38),
                            CONCAT16((byte)((ulong)uVar52 >> 0x30) ^ (byte)((ulong)uVar128 >> 0x30),
                                     CONCAT15((byte)((ulong)uVar52 >> 0x28) ^
                                              (byte)((ulong)uVar128 >> 0x28),
                                              CONCAT14((byte)((ulong)uVar52 >> 0x20) ^
                                                       (byte)((ulong)uVar128 >> 0x20),
                                                       CONCAT13((byte)((ulong)uVar52 >> 0x18) ^
                                                                (byte)((ulong)uVar128 >> 0x18),
                                                                CONCAT12((byte)((ulong)uVar52 >>
                                                                               0x10) ^
                                                                         (byte)((ulong)uVar128 >>
                                                                               0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  uVar52 >> 8) ^ (byte)((ulong)uVar128 >> 8),
                                                  (byte)uVar52 ^ (byte)uVar128)))))));
        puVar71 = puVar71 + 1;
        puVar59 = puVar59 + 1;
      } while (lVar101 != 0);
      if (uVar85 != uVar60) {
LAB_0055dacc:
        do {
          *(byte *)((long)local_360 + uVar85 + (uVar105 - 0x360) + 0x360) =
               *(byte *)((long)local_360 + uVar85 + (uVar105 - 0x360) + 0x360) ^
               *(byte *)((long)&local_250 + uVar85);
          uVar85 = uVar85 + 1;
        } while (uVar85 < uVar42);
      }
    }
    uVar42 = iVar44 + 1;
    bVar41 = false;
    uVar82 = 0x40;
    iVar44 = 1;
  } while (uVar42 != 2);
  sVar50 = strlen((char *)local_360);
  if (sVar50 < 0xfffffffffffffff8) {
    if (sVar50 < 0x17) {
      ppuVar93 = (undefined8 **)((ulong)&local_a30 | 1);
      local_a30 = CONCAT71(local_a30._1_7_,(char)((int)sVar50 << 1));
      if (sVar50 != 0) goto LAB_0055ea44;
    }
    else {
      uVar60 = 0x19;
      if ((sVar50 | 7) != 0x17) {
        uVar60 = (sVar50 | 7) + 1;
      }
                    /* try { // try from 0055ea24 to 0055ea2b has its CatchHandler @ 00567904 */
      ppuVar93 = (undefined8 **)FUN_00860984(uVar60);
      local_a30 = uVar60 | 1;
      local_a28 = sVar50;
      local_a20 = ppuVar93;
LAB_0055ea44:
      memcpy(ppuVar93,local_360,sVar50);
    }
    *(undefined1 *)((long)ppuVar93 + sVar50) = 0;
                    /* try { // try from 0055ea5c to 0055ea6b has its CatchHandler @ 0056786c */
    FUN_005679c0(param_1,&local_a30,local_9c0[0],(ulong)puVar103 & 0xffffffff);
    if ((local_a30 & 1) != 0) {
      ppuVar93 = local_a20;
      goto LAB_0055ebc0;
    }
    goto LAB_0055ebc8;
  }
  puVar51 = &local_a30;
LAB_00567288:
  if (*(long *)(lVar16 + 0x28) != local_78) goto LAB_005679bc;
                    /* try { // try from 0056729c to 0056729f has its CatchHandler @ 00567904 */
  FUN_001f3b50(puVar51);
LAB_005672a0:
  puVar51 = &local_a78;
LAB_005672a4:
  if (*(long *)(lVar16 + 0x28) != local_78) goto LAB_005679bc;
                    /* try { // try from 005672b8 to 005672bb has its CatchHandler @ 00567900 */
  FUN_001f3b50(puVar51);
LAB_005672bc:
  if (*(long *)(lVar16 + 0x28) != local_78) goto LAB_005679bc;
                    /* try { // try from 005672d0 to 005672d7 has its CatchHandler @ 0056780c */
  FUN_001f3b50(&local_ac0);
  goto LAB_005672d8;
code_r0x0055cbb4:
  lVar101 = lVar101 + 0x28;
  if (lVar101 == puVar58[0x1e]) goto LAB_0055cbc0;
  goto LAB_0055cb8c;
LAB_00562188:
  if (local_af0 == local_ae8) goto LAB_00560520;
  uVar77 = 0;
  uVar83 = 0xa7;
  uVar43 = 0xc6272fa0;
  uVar75 = 0x7bb1b152;
  iVar44 = 10;
  uVar42 = 0x61707865;
  uVar82 = 0x3320646e;
  uVar45 = 0x79622d32;
  uVar74 = 0x6b206574;
  do {
    uVar77 = uVar77 ^ uVar42 + uVar55;
    uVar75 = uVar75 ^ uVar82 + uVar89;
    uVar43 = uVar43 ^ uVar45 + uVar99;
    uVar64 = uVar77 >> 0x10 | uVar77 << 0x10;
    uVar83 = uVar83 ^ uVar74 + uVar98;
    uVar67 = uVar75 >> 0x10 | uVar75 << 0x10;
    uVar92 = uVar43 >> 0x10 | uVar43 << 0x10;
    uVar83 = uVar83 >> 0x10 | uVar83 << 0x10;
    uVar94 = uVar64 + uVar94;
    iVar44 = iVar44 + -1;
    uVar56 = uVar67 + uVar56;
    uVar86 = uVar92 + uVar86;
    uVar77 = uVar94 ^ uVar55;
    uVar75 = uVar56 ^ uVar89;
    uVar43 = uVar86 ^ uVar99;
    uVar91 = uVar83 + uVar91;
    uVar66 = uVar77 >> 0x14 | uVar77 << 0xc;
    uVar75 = uVar75 >> 0x14 | uVar75 << 0xc;
    uVar77 = uVar91 ^ uVar98;
    uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
    uVar77 = uVar77 >> 0x14 | uVar77 << 0xc;
    uVar42 = uVar66 + uVar42 + uVar55;
    uVar82 = uVar75 + uVar82 + uVar89;
    uVar45 = uVar43 + uVar45 + uVar99;
    uVar74 = uVar77 + uVar74 + uVar98;
    uVar64 = uVar42 ^ uVar64;
    uVar67 = uVar82 ^ uVar67;
    uVar92 = uVar45 ^ uVar92;
    uVar99 = uVar64 >> 0x18 | uVar64 << 8;
    uVar83 = uVar74 ^ uVar83;
    uVar98 = uVar67 >> 0x18 | uVar67 << 8;
    uVar55 = uVar92 >> 0x18 | uVar92 << 8;
    uVar89 = uVar83 >> 0x18 | uVar83 << 8;
    uVar94 = uVar99 + uVar94;
    uVar56 = uVar98 + uVar56;
    uVar86 = uVar55 + uVar86;
    uVar66 = uVar94 ^ uVar66;
    uVar75 = uVar56 ^ uVar75;
    uVar43 = uVar86 ^ uVar43;
    uVar91 = uVar89 + uVar91;
    uVar75 = uVar75 >> 0x19 | uVar75 << 7;
    uVar43 = uVar43 >> 0x19 | uVar43 << 7;
    uVar77 = uVar91 ^ uVar77;
    uVar83 = uVar66 >> 0x19 | uVar66 << 7;
    uVar77 = uVar77 >> 0x19 | uVar77 << 7;
    uVar42 = uVar75 + uVar42;
    uVar82 = uVar43 + uVar82;
    uVar45 = uVar77 + uVar45;
    uVar74 = uVar74 + uVar83;
    uVar89 = uVar89 ^ uVar42;
    uVar99 = uVar82 ^ uVar99;
    uVar98 = uVar45 ^ uVar98;
    uVar89 = uVar89 >> 0x10 | uVar89 << 0x10;
    uVar55 = uVar74 ^ uVar55;
    uVar99 = uVar99 >> 0x10 | uVar99 << 0x10;
    uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
    uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
    uVar86 = uVar89 + uVar86;
    uVar91 = uVar99 + uVar91;
    uVar94 = uVar98 + uVar94;
    uVar75 = uVar86 ^ uVar75;
    uVar43 = uVar91 ^ uVar43;
    uVar56 = uVar55 + uVar56;
    uVar77 = uVar94 ^ uVar77;
    uVar64 = uVar75 >> 0x14 | uVar75 << 0xc;
    uVar67 = uVar43 >> 0x14 | uVar43 << 0xc;
    uVar83 = uVar56 ^ uVar83;
    uVar92 = uVar77 >> 0x14 | uVar77 << 0xc;
    uVar66 = uVar83 >> 0x14 | uVar83 << 0xc;
    uVar42 = uVar64 + uVar42;
    uVar82 = uVar67 + uVar82;
    uVar45 = uVar92 + uVar45;
    uVar74 = uVar66 + uVar74;
    uVar89 = uVar42 ^ uVar89;
    uVar99 = uVar82 ^ uVar99;
    uVar98 = uVar45 ^ uVar98;
    uVar83 = uVar89 >> 0x18 | uVar89 << 8;
    uVar55 = uVar74 ^ uVar55;
    uVar77 = uVar99 >> 0x18 | uVar99 << 8;
    uVar75 = uVar98 >> 0x18 | uVar98 << 8;
    uVar43 = uVar55 >> 0x18 | uVar55 << 8;
    uVar86 = uVar83 + uVar86;
    uVar91 = uVar77 + uVar91;
    uVar94 = uVar75 + uVar94;
    uVar64 = uVar86 ^ uVar64;
    uVar67 = uVar91 ^ uVar67;
    uVar56 = uVar43 + uVar56;
    uVar92 = uVar94 ^ uVar92;
    uVar89 = uVar64 >> 0x19 | uVar64 << 7;
    uVar66 = uVar56 ^ uVar66;
    uVar99 = uVar67 >> 0x19 | uVar67 << 7;
    uVar98 = uVar92 >> 0x19 | uVar92 << 7;
    uVar55 = uVar66 >> 0x19 | uVar66 << 7;
  } while (iVar44 != 0);
  iVar44 = uVar82 + 0x3320646e;
  iVar46 = uVar86 + 0x754a8186;
  auVar135._4_4_ = iVar46;
  auVar135._0_4_ = iVar46;
  auVar135._8_4_ = iVar46;
  auVar135._12_4_ = iVar46;
  iVar2 = uVar89 + 0x4bee3988;
  auVar155 = NEON_ushl(auVar135,ZEXT816(0xffffffe8fffffff0),4);
  iVar3 = uVar74 + 0x6b206574;
  iVar4 = uVar56 + 0x7b03ee4a;
  iVar5 = uVar98 + 0x93ad20e9;
  local_860 = CONCAT17((char)((uint)iVar4 >> 0x18),
                       CONCAT16((char)((uint)iVar4 >> 0x10),
                                CONCAT15((char)((uint)iVar4 >> 8),
                                         CONCAT14((char)iVar4,uVar94 + 0xc25665ba)))) ^
              0x326a0dd175712eab;
  uStack_878 = CONCAT17((char)((uint)iVar3 >> 0x18),
                        CONCAT16((char)((uint)iVar3 >> 0x10),
                                 CONCAT15((char)((uint)iVar3 >> 8),
                                          CONCAT14((char)iVar3,uVar45 + 0x79622d32)))) ^
               0x72581f5918997de2;
  local_880 = CONCAT17((char)((uint)iVar44 >> 0x18),
                       CONCAT16((char)((uint)iVar44 >> 0x10),
                                CONCAT15((char)((uint)iVar44 >> 8),
                                         CONCAT14((char)iVar44,uVar42 + 0x61707865)))) ^
              0x622cb6f1bb719450;
  uStack_868 = CONCAT17((char)((uint)iVar5 >> 0x18),
                        CONCAT16((char)((uint)iVar5 >> 0x10),
                                 CONCAT15((char)((uint)iVar5 >> 8),
                                          CONCAT14((char)iVar5,uVar99 + 0x1238e50e)))) ^
               0x62e6ed3729f67f5;
  local_870 = CONCAT17((char)((uint)iVar2 >> 0x18),
                       CONCAT16((char)((uint)iVar2 >> 0x10),
                                CONCAT15((char)((uint)iVar2 >> 8),
                                         CONCAT14((char)iVar2,uVar55 + 0xbbe22926)))) ^
              0x2c455f8ce0a0c9dd;
  uStack_858 = (ulong)(CONCAT16((char)(uVar91 + 0xf4dac623 >> 0x10),
                                (int6)CONCAT44((int)(CONCAT26(0xbb,(uint6)(ushort)((ushort)(uVar91 +
                                                                                                                                                                                      
                                                  0xf4dac623) ^ 0xba) << 0x20) >> 0x20),
                                               CONCAT13(auVar155[4],
                                                        CONCAT12(auVar155[0],(short)iVar46)))) ^
                      0xad8e) ^ 0xbb20008a240000;
  sVar50 = strlen((char *)&local_880);
  if (0xfffffffffffffff7 < sVar50) goto LAB_0056732c;
  if (sVar50 < 0x17) {
    pvVar90 = (void *)((ulong)&local_cb8 | 1);
    local_cb8 = CONCAT71(local_cb8._1_7_,(char)((int)sVar50 << 1));
    if (sVar50 != 0) goto LAB_0056302c;
  }
  else {
    uVar60 = 0x19;
    if ((sVar50 | 7) != 0x17) {
      uVar60 = (sVar50 | 7) + 1;
    }
                    /* try { // try from 0056300c to 00563013 has its CatchHandler @ 00567868 */
    pvVar90 = (void *)FUN_00860984(uVar60);
    local_cb8 = uVar60 | 1;
    local_cb0 = sVar50;
    local_ca8 = pvVar90;
LAB_0056302c:
    memcpy(pvVar90,&local_880,sVar50);
  }
  *(undefined1 *)((long)pvVar90 + sVar50) = 0;
                    /* try { // try from 00563048 to 0056305b has its CatchHandler @ 005676a8 */
  FUN_005679c0(param_1,&local_cb8,local_9c0[0],(ulong)local_9c8 & 0xffffffff);
  if ((local_cb8 & 1) != 0) {
    pvStack_c78 = local_ca8;
    goto LAB_0056672c;
  }
  goto LAB_00566734;
LAB_00566e44:
  do {
    iVar46 = 10;
    uVar78 = 0x61707865;
    uVar95 = 0x3320646e;
    uVar96 = 0x79622d32;
    uVar69 = 0x6b206574;
    uVar87 = uVar45;
    uVar97 = uVar82;
    uVar57 = uVar64;
    uVar80 = uVar77;
    uVar70 = uVar43;
    uVar53 = uVar83;
    uVar100 = uVar74;
    uVar66 = uVar75;
    uVar54 = uVar67;
    uVar47 = 0xf37f7ca8;
    uVar79 = 0xcd9af844;
    uVar84 = 0xd6;
    do {
      uVar54 = uVar54 ^ uVar78 + uVar97;
      uVar47 = uVar47 ^ uVar95 + uVar80;
      uVar79 = uVar79 ^ uVar96 + uVar70;
      uVar12 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar84 = uVar84 ^ uVar69 + uVar53;
      uVar13 = uVar47 >> 0x10 | uVar47 << 0x10;
      uVar14 = uVar79 >> 0x10 | uVar79 << 0x10;
      uVar84 = uVar84 >> 0x10 | uVar84 << 0x10;
      uVar57 = uVar12 + uVar57;
      iVar46 = iVar46 + -1;
      uVar100 = uVar13 + uVar100;
      uVar66 = uVar14 + uVar66;
      uVar54 = uVar57 ^ uVar97;
      uVar47 = uVar100 ^ uVar80;
      uVar87 = uVar84 + uVar87;
      uVar79 = uVar66 ^ uVar70;
      uVar15 = uVar54 >> 0x14 | uVar54 << 0xc;
      uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar54 = uVar87 ^ uVar53;
      uVar79 = uVar79 >> 0x14 | uVar79 << 0xc;
      uVar54 = uVar54 >> 0x14 | uVar54 << 0xc;
      uVar78 = uVar15 + uVar78 + uVar97;
      uVar95 = uVar47 + uVar95 + uVar80;
      uVar96 = uVar79 + uVar96 + uVar70;
      uVar69 = uVar54 + uVar69 + uVar53;
      uVar12 = uVar78 ^ uVar12;
      uVar13 = uVar95 ^ uVar13;
      uVar70 = uVar12 >> 0x18 | uVar12 << 8;
      uVar84 = uVar69 ^ uVar84;
      uVar80 = uVar13 >> 0x18 | uVar13 << 8;
      uVar14 = uVar96 ^ uVar14;
      uVar84 = uVar84 >> 0x18 | uVar84 << 8;
      uVar53 = uVar14 >> 0x18 | uVar14 << 8;
      uVar57 = uVar70 + uVar57;
      uVar100 = uVar80 + uVar100;
      uVar15 = uVar57 ^ uVar15;
      uVar47 = uVar100 ^ uVar47;
      uVar87 = uVar84 + uVar87;
      uVar66 = uVar53 + uVar66;
      uVar54 = uVar87 ^ uVar54;
      uVar79 = uVar66 ^ uVar79;
      uVar47 = uVar47 >> 0x19 | uVar47 << 7;
      uVar54 = uVar54 >> 0x19 | uVar54 << 7;
      uVar79 = uVar79 >> 0x19 | uVar79 << 7;
      uVar97 = uVar15 >> 0x19 | uVar15 << 7;
      uVar78 = uVar47 + uVar78;
      uVar96 = uVar54 + uVar96;
      uVar95 = uVar79 + uVar95;
      uVar69 = uVar69 + uVar97;
      uVar84 = uVar84 ^ uVar78;
      uVar80 = uVar96 ^ uVar80;
      uVar70 = uVar95 ^ uVar70;
      uVar84 = uVar84 >> 0x10 | uVar84 << 0x10;
      uVar53 = uVar69 ^ uVar53;
      uVar12 = uVar80 >> 0x10 | uVar80 << 0x10;
      uVar80 = uVar70 >> 0x10 | uVar70 << 0x10;
      uVar70 = uVar53 >> 0x10 | uVar53 << 0x10;
      uVar66 = uVar84 + uVar66;
      uVar57 = uVar12 + uVar57;
      uVar87 = uVar80 + uVar87;
      uVar47 = uVar66 ^ uVar47;
      uVar54 = uVar57 ^ uVar54;
      uVar100 = uVar70 + uVar100;
      uVar79 = uVar87 ^ uVar79;
      uVar53 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar97 = uVar100 ^ uVar97;
      uVar13 = uVar79 >> 0x14 | uVar79 << 0xc;
      uVar14 = uVar54 >> 0x14 | uVar54 << 0xc;
      uVar97 = uVar97 >> 0x14 | uVar97 << 0xc;
      uVar78 = uVar53 + uVar78;
      uVar95 = uVar13 + uVar95;
      uVar96 = uVar14 + uVar96;
      uVar84 = uVar78 ^ uVar84;
      uVar69 = uVar97 + uVar69;
      uVar80 = uVar95 ^ uVar80;
      uVar12 = uVar96 ^ uVar12;
      uVar84 = uVar84 >> 0x18 | uVar84 << 8;
      uVar70 = uVar69 ^ uVar70;
      uVar54 = uVar80 >> 0x18 | uVar80 << 8;
      uVar47 = uVar12 >> 0x18 | uVar12 << 8;
      uVar79 = uVar70 >> 0x18 | uVar70 << 8;
      uVar66 = uVar84 + uVar66;
      uVar87 = uVar54 + uVar87;
      uVar57 = uVar47 + uVar57;
      uVar53 = uVar66 ^ uVar53;
      uVar100 = uVar79 + uVar100;
      uVar13 = uVar87 ^ uVar13;
      uVar14 = uVar57 ^ uVar14;
      uVar80 = uVar53 >> 0x19 | uVar53 << 7;
      uVar97 = uVar100 ^ uVar97;
      uVar70 = uVar13 >> 0x19 | uVar13 << 7;
      uVar53 = uVar14 >> 0x19 | uVar14 << 7;
      uVar97 = uVar97 >> 0x19 | uVar97 << 7;
    } while (iVar46 != 0);
    local_c0 = (undefined8 **)CONCAT44(uVar95 + 0x3320646e,uVar78 + 0x61707865);
    uStack_b8 = (undefined8 **)CONCAT44(uVar69 + 0x6b206574,uVar96 + 0x79622d32);
    local_b0 = (undefined8 **)CONCAT44(uVar80 + 0x4bee3988,uVar97 + 0xbbe22926);
    local_a8 = (undefined8 **)CONCAT44(uVar53 + 0x93ad20e9,uVar70 + 0x1238e50e);
    local_a0 = (undefined8 **)CONCAT44(uVar100 + 0x7b03ee4a,uVar57 + 0xc25665ba);
    local_98 = uVar66 + 0x754a8186;
    iStack_94 = uVar87 + 0xf4dac623;
    uVar66 = iVar44 * -0x40 + 0x41;
    local_90 = uVar54 + uVar67;
    iStack_8c = uVar47 + 0xf37f7ca8;
    uVar67 = 0x41 - uVar92;
    local_88 = uVar79 + 0xcd9af844;
    iStack_84 = uVar84 + 0xd6;
    if (0x3f < uVar66) {
      uVar66 = 0x40;
    }
    uVar105 = (ulong)uVar66;
    if (0x3f < uVar67) {
      uVar67 = 0x40;
    }
    if (bVar41) {
      uVar63 = uVar105 & 0x40;
      pauVar48 = (undefined1 (*) [16])&local_b0;
      uVar85 = uVar105 & 0x40;
      pauVar49 = (undefined1 (*) [16])((long)&uStack_240 + (ulong)uVar92);
      do {
        bVar158 = pauVar49[-1][0];
        bVar11 = pauVar49[-1][1];
        bVar22 = pauVar49[-1][2];
        bVar23 = pauVar49[-1][3];
        bVar24 = pauVar49[-1][4];
        bVar25 = pauVar49[-1][5];
        bVar26 = pauVar49[-1][6];
        bVar27 = pauVar49[-1][7];
        bVar28 = pauVar49[-1][9];
        bVar29 = pauVar49[-1][10];
        bVar30 = pauVar49[-1][0xb];
        bVar31 = pauVar49[-1][0xc];
        bVar32 = pauVar49[-1][0xd];
        bVar33 = pauVar49[-1][0xe];
        bVar34 = pauVar49[-1][0xf];
        auVar155 = *pauVar49;
        uVar85 = uVar85 - 0x20;
        uVar128 = *(undefined8 *)(pauVar48[-1] + 8);
        uVar52 = *(undefined8 *)pauVar48[-1];
        auVar106 = *pauVar48;
        pauVar48 = pauVar48 + 2;
        pauVar49[-1][8] = pauVar49[-1][8] ^ (byte)uVar128;
        pauVar49[-1][9] = bVar28 ^ (byte)((ulong)uVar128 >> 8);
        pauVar49[-1][10] = bVar29 ^ (byte)((ulong)uVar128 >> 0x10);
        pauVar49[-1][0xb] = bVar30 ^ (byte)((ulong)uVar128 >> 0x18);
        pauVar49[-1][0xc] = bVar31 ^ (byte)((ulong)uVar128 >> 0x20);
        pauVar49[-1][0xd] = bVar32 ^ (byte)((ulong)uVar128 >> 0x28);
        pauVar49[-1][0xe] = bVar33 ^ (byte)((ulong)uVar128 >> 0x30);
        pauVar49[-1][0xf] = bVar34 ^ (byte)((ulong)uVar128 >> 0x38);
        pauVar49[-1][0] = bVar158 ^ (byte)uVar52;
        pauVar49[-1][1] = bVar11 ^ (byte)((ulong)uVar52 >> 8);
        pauVar49[-1][2] = bVar22 ^ (byte)((ulong)uVar52 >> 0x10);
        pauVar49[-1][3] = bVar23 ^ (byte)((ulong)uVar52 >> 0x18);
        pauVar49[-1][4] = bVar24 ^ (byte)((ulong)uVar52 >> 0x20);
        pauVar49[-1][5] = bVar25 ^ (byte)((ulong)uVar52 >> 0x28);
        pauVar49[-1][6] = bVar26 ^ (byte)((ulong)uVar52 >> 0x30);
        pauVar49[-1][7] = bVar27 ^ (byte)((ulong)uVar52 >> 0x38);
        *(ulong *)(*pauVar49 + 8) =
             CONCAT17(auVar155[0xf] ^ auVar106[0xf],
                      CONCAT16(auVar155[0xe] ^ auVar106[0xe],
                               CONCAT15(auVar155[0xd] ^ auVar106[0xd],
                                        CONCAT14(auVar155[0xc] ^ auVar106[0xc],
                                                 CONCAT13(auVar155[0xb] ^ auVar106[0xb],
                                                          CONCAT12(auVar155[10] ^ auVar106[10],
                                                                   CONCAT11(auVar155[9] ^
                                                                            auVar106[9],
                                                                            auVar155[8] ^
                                                                            auVar106[8])))))));
        *(ulong *)*pauVar49 =
             CONCAT17(auVar155[7] ^ auVar106[7],
                      CONCAT16(auVar155[6] ^ auVar106[6],
                               CONCAT15(auVar155[5] ^ auVar106[5],
                                        CONCAT14(auVar155[4] ^ auVar106[4],
                                                 CONCAT13(auVar155[3] ^ auVar106[3],
                                                          CONCAT12(auVar155[2] ^ auVar106[2],
                                                                   CONCAT11(auVar155[1] ^
                                                                            auVar106[1],
                                                                            auVar155[0] ^
                                                                            auVar106[0])))))));
        pauVar49 = pauVar49 + 2;
      } while (uVar85 != 0);
      if (uVar63 != uVar105) goto LAB_0056714c;
    }
    else {
      uVar63 = 0;
LAB_0056714c:
      lVar101 = (ulong)uVar92 - 0x250;
      do {
        *(byte *)((long)&local_250 + uVar63 + lVar101 + 0x250) =
             *(byte *)((long)&local_250 + uVar63 + lVar101 + 0x250) ^
             *(byte *)((long)&local_c0 + uVar63);
        uVar63 = uVar63 + 1;
      } while (uVar63 < uVar67);
    }
    uVar67 = iVar44 + 1;
    bVar41 = false;
    uVar92 = 0x40;
    iVar44 = 1;
  } while (uVar67 != 2);
  sVar50 = strlen((char *)&local_250);
  if (sVar50 < 0xfffffffffffffff8) {
    if (sVar50 < 0x17) {
      pvVar90 = (void *)((ulong)&local_9a0 | 1);
      local_9a0 = CONCAT71(local_9a0._1_7_,(char)((int)sVar50 << 1));
      if (sVar50 != 0) goto LAB_005671d4;
    }
    else {
      uVar105 = 0x19;
      if ((sVar50 | 7) != 0x17) {
        uVar105 = (sVar50 | 7) + 1;
      }
                    /* try { // try from 005671b8 to 005671bf has its CatchHandler @ 005673f8 */
      pvVar90 = (void *)FUN_00860984(uVar105);
      local_9a0 = uVar105 | 1;
      local_998 = sVar50;
      local_990 = pvVar90;
LAB_005671d4:
      memcpy(pvVar90,&local_250,sVar50);
    }
    *(undefined1 *)((long)pvVar90 + sVar50) = 0;
                    /* try { // try from 005671e8 to 005671fb has its CatchHandler @ 005673e0 */
    FUN_005679c0(param_1,&local_9a0,uVar42,uVar60);
    if ((local_9a0 & 1) != 0) {
      puVar51 = &local_9a0;
      goto LAB_00566384;
    }
    goto joined_r0x00567218;
  }
  goto LAB_005673c4;
code_r0x0055caf8:
  puVar104 = local_9c8;
  puVar71 = local_9e0;
  uVar42 = local_9c0[0];
LAB_0055cb30:
  puVar59 = puVar59 + (ulong)param_2 * 7;
  uVar60 = (ulong)puVar104 >> 3 & 0x1ffffffffffffff8;
  *(ulong *)((long)puVar71 + uVar60) =
       *(ulong *)((long)puVar71 + uVar60) | 1L << ((ulong)puVar104 & 0x3f);
                    /* try { // try from 0055cb5c to 0055cb6f has its CatchHandler @ 00567908 */
  uVar60 = FUN_00567ad8(param_1,puVar58,puVar59,&local_9e0,uVar42);
  if ((uVar60 & 1) == 0) {
LAB_0055ebc8:
    uVar88 = 0;
  }
  else {
    lVar101 = puVar58[0x1d];
    if (lVar101 != puVar58[0x1e]) {
LAB_0055cb8c:
      if ((((ulong)local_9e0[*(uint *)(lVar101 + 0x18) >> 6] >>
            ((ulong)*(uint *)(lVar101 + 0x18) & 0x3f) & 1) != 0) &&
         (((ulong)local_9e0[*(uint *)(lVar101 + 0x1c) >> 6] >>
           ((ulong)*(uint *)(lVar101 + 0x1c) & 0x3f) & 1) != 0)) goto code_r0x0055cbb4;
      uVar77 = 0;
      uVar83 = 0x90;
      uVar43 = 0xcec6afd3;
      uVar75 = 0x412ccfe0;
      iVar44 = 10;
      uVar42 = 0x61707865;
      uVar82 = 0x3320646e;
      uVar45 = 0x79622d32;
      uVar74 = 0x6b206574;
      do {
        uVar77 = uVar77 ^ uVar42 + uVar55;
        uVar75 = uVar75 ^ uVar82 + uVar89;
        uVar43 = uVar43 ^ uVar45 + uVar99;
        uVar64 = uVar77 >> 0x10 | uVar77 << 0x10;
        uVar83 = uVar83 ^ uVar74 + uVar98;
        uVar67 = uVar75 >> 0x10 | uVar75 << 0x10;
        uVar92 = uVar43 >> 0x10 | uVar43 << 0x10;
        uVar83 = uVar83 >> 0x10 | uVar83 << 0x10;
        uVar94 = uVar64 + uVar94;
        iVar44 = iVar44 + -1;
        uVar56 = uVar67 + uVar56;
        uVar86 = uVar92 + uVar86;
        uVar77 = uVar94 ^ uVar55;
        uVar75 = uVar56 ^ uVar89;
        uVar43 = uVar86 ^ uVar99;
        uVar91 = uVar83 + uVar91;
        uVar66 = uVar77 >> 0x14 | uVar77 << 0xc;
        uVar75 = uVar75 >> 0x14 | uVar75 << 0xc;
        uVar77 = uVar91 ^ uVar98;
        uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
        uVar77 = uVar77 >> 0x14 | uVar77 << 0xc;
        uVar42 = uVar66 + uVar42 + uVar55;
        uVar82 = uVar75 + uVar82 + uVar89;
        uVar45 = uVar43 + uVar45 + uVar99;
        uVar74 = uVar77 + uVar74 + uVar98;
        uVar64 = uVar42 ^ uVar64;
        uVar67 = uVar82 ^ uVar67;
        uVar92 = uVar45 ^ uVar92;
        uVar99 = uVar64 >> 0x18 | uVar64 << 8;
        uVar83 = uVar74 ^ uVar83;
        uVar98 = uVar67 >> 0x18 | uVar67 << 8;
        uVar55 = uVar92 >> 0x18 | uVar92 << 8;
        uVar89 = uVar83 >> 0x18 | uVar83 << 8;
        uVar94 = uVar99 + uVar94;
        uVar56 = uVar98 + uVar56;
        uVar86 = uVar55 + uVar86;
        uVar66 = uVar94 ^ uVar66;
        uVar75 = uVar56 ^ uVar75;
        uVar43 = uVar86 ^ uVar43;
        uVar91 = uVar89 + uVar91;
        uVar75 = uVar75 >> 0x19 | uVar75 << 7;
        uVar43 = uVar43 >> 0x19 | uVar43 << 7;
        uVar77 = uVar91 ^ uVar77;
        uVar83 = uVar66 >> 0x19 | uVar66 << 7;
        uVar77 = uVar77 >> 0x19 | uVar77 << 7;
        uVar42 = uVar75 + uVar42;
        uVar82 = uVar43 + uVar82;
        uVar45 = uVar77 + uVar45;
        uVar74 = uVar74 + uVar83;
        uVar89 = uVar89 ^ uVar42;
        uVar99 = uVar82 ^ uVar99;
        uVar98 = uVar45 ^ uVar98;
        uVar89 = uVar89 >> 0x10 | uVar89 << 0x10;
        uVar55 = uVar74 ^ uVar55;
        uVar64 = uVar99 >> 0x10 | uVar99 << 0x10;
        uVar99 = uVar98 >> 0x10 | uVar98 << 0x10;
        uVar98 = uVar55 >> 0x10 | uVar55 << 0x10;
        uVar86 = uVar89 + uVar86;
        uVar91 = uVar64 + uVar91;
        uVar94 = uVar99 + uVar94;
        uVar75 = uVar86 ^ uVar75;
        uVar43 = uVar91 ^ uVar43;
        uVar56 = uVar98 + uVar56;
        uVar77 = uVar94 ^ uVar77;
        uVar55 = uVar75 >> 0x14 | uVar75 << 0xc;
        uVar67 = uVar43 >> 0x14 | uVar43 << 0xc;
        uVar83 = uVar56 ^ uVar83;
        uVar92 = uVar77 >> 0x14 | uVar77 << 0xc;
        uVar66 = uVar83 >> 0x14 | uVar83 << 0xc;
        uVar42 = uVar55 + uVar42;
        uVar82 = uVar67 + uVar82;
        uVar45 = uVar92 + uVar45;
        uVar74 = uVar66 + uVar74;
        uVar89 = uVar42 ^ uVar89;
        uVar64 = uVar82 ^ uVar64;
        uVar99 = uVar45 ^ uVar99;
        uVar83 = uVar89 >> 0x18 | uVar89 << 8;
        uVar98 = uVar74 ^ uVar98;
        uVar77 = uVar64 >> 0x18 | uVar64 << 8;
        uVar75 = uVar99 >> 0x18 | uVar99 << 8;
        uVar43 = uVar98 >> 0x18 | uVar98 << 8;
        uVar86 = uVar83 + uVar86;
        uVar91 = uVar77 + uVar91;
        uVar94 = uVar75 + uVar94;
        uVar55 = uVar86 ^ uVar55;
        uVar67 = uVar91 ^ uVar67;
        uVar56 = uVar43 + uVar56;
        uVar92 = uVar94 ^ uVar92;
        uVar89 = uVar55 >> 0x19 | uVar55 << 7;
        uVar66 = uVar56 ^ uVar66;
        uVar99 = uVar67 >> 0x19 | uVar67 << 7;
        uVar98 = uVar92 >> 0x19 | uVar92 << 7;
        uVar55 = uVar66 >> 0x19 | uVar66 << 7;
      } while (iVar44 != 0);
      iVar44 = uVar82 + 0x3320646e;
      iVar46 = uVar74 + 0x6b206574;
      iVar2 = uVar89 + 0x4bee3988;
      iVar3 = uVar56 + 0x7b03ee4a;
      iVar4 = uVar91 + 0xf4dac623;
      iVar5 = uVar98 + 0x93ad20e9;
      uStack_408 = CONCAT17((char)((uint)iVar4 >> 0x18),
                            CONCAT16((char)((uint)iVar4 >> 0x10),
                                     CONCAT15((char)((uint)iVar4 >> 8),
                                              CONCAT14((char)iVar4,uVar86 + 0x754a8186)))) ^
                   0xc0ffd891d3a5f1b0;
      local_410 = CONCAT17((char)((uint)iVar3 >> 0x18),
                           CONCAT16((char)((uint)iVar3 >> 0x10),
                                    CONCAT15((char)((uint)iVar3 >> 8),
                                             CONCAT14((char)iVar3,uVar94 + 0xc25665ba)))) ^
                  0x37881ba35b5ab3db;
      uStack_428 = CONCAT17((char)((uint)iVar46 >> 0x18),
                            CONCAT16((char)((uint)iVar46 >> 0x10),
                                     CONCAT15((char)((uint)iVar46 >> 8),
                                              CONCAT14((char)iVar46,uVar45 + 0x79622d32)))) ^
                   0x6cf2f78d8f8f52a7;
      local_430 = CONCAT17((char)((uint)iVar44 >> 0x18),
                           CONCAT16((char)((uint)iVar44 >> 0x10),
                                    CONCAT15((char)((uint)iVar44 >> 8),
                                             CONCAT14((char)iVar44,uVar42 + 0x61707865)))) ^
                  0xbc936455af839903;
      local_400 = CONCAT12((char)(uVar64 >> 8),CONCAT11((char)uVar64,(char)(uVar64 >> 0x18))) ^
                  0x77fae4;
      uStack_418 = CONCAT17((char)((uint)iVar5 >> 0x18),
                            CONCAT16((char)((uint)iVar5 >> 0x10),
                                     CONCAT15((char)((uint)iVar5 >> 8),
                                              CONCAT14((char)iVar5,uVar99 + 0x1238e50e)))) ^
                   0x18a4f6ff996127ad;
      local_420 = CONCAT17((char)((uint)iVar2 >> 0x18),
                           CONCAT16((char)((uint)iVar2 >> 0x10),
                                    CONCAT15((char)((uint)iVar2 >> 8),
                                             CONCAT14((char)iVar2,uVar55 + 0xbbe22926)))) ^
                  0x33555588bd47bf03;
      sVar50 = strlen((char *)&local_430);
      if (0xfffffffffffffff7 < sVar50) goto LAB_00567250;
      if (sVar50 < 0x17) {
        ppuVar93 = (undefined8 **)((ulong)&local_a90 | 1);
        local_a90 = CONCAT71(local_a90._1_7_,(char)((int)sVar50 << 1));
        if (sVar50 != 0) goto LAB_0055e964;
      }
      else {
        uVar60 = 0x19;
        if ((sVar50 | 7) != 0x17) {
          uVar60 = (sVar50 | 7) + 1;
        }
                    /* try { // try from 0055e948 to 0055e94f has its CatchHandler @ 005678fc */
        ppuVar93 = (undefined8 **)FUN_00860984(uVar60);
        local_a90 = uVar60 | 1;
        local_a88 = sVar50;
        local_a80 = ppuVar93;
LAB_0055e964:
        memcpy(ppuVar93,&local_430,sVar50);
      }
      *(undefined1 *)((long)ppuVar93 + sVar50) = 0;
                    /* try { // try from 0055e988 to 0055e993 has its CatchHandler @ 0056789c */
      FUN_0053085c(param_1,&local_a90,puVar59[2],local_9c0[0],*(undefined4 *)(lVar101 + 0x18));
      if ((local_a90 & 1) != 0) {
        ppuVar93 = local_a80;
        goto LAB_0055ebc0;
      }
      goto LAB_0055ebc8;
    }
LAB_0055cbc0:
    if (*(uint *)(puVar59 + 3) == 0) {
      local_d78 = (uint *)0x0;
      local_d80 = (uint *)0x0;
      puVar71 = local_9c8;
    }
    else {
      sVar50 = (ulong)*(uint *)(puVar59 + 3) * 4;
                    /* try { // try from 0055cbe4 to 0055cbeb has its CatchHandler @ 0056781c */
      local_d78 = (uint *)FUN_00860984(sVar50);
      memset(local_d78,0xff,sVar50);
                    /* try { // try from 0055cc04 to 0055cc0b has its CatchHandler @ 00567810 */
      local_d80 = (uint *)FUN_00860984(sVar50);
      memset(local_d80,0xff,sVar50);
      puVar71 = local_9c8;
    }
    local_9c8 = puVar71;
    if (puVar71 != (undefined8 *)0x0) {
      iVar44 = 0;
      puVar104 = (undefined8 *)0x0;
      do {
        lVar101 = puVar58[0xd];
        puVar61 = (undefined8 *)((long)puVar104 + 2);
        puVar72 = (uint *)(lVar101 + (long)puVar104 * 4);
        uVar82 = *puVar72;
        uVar42 = uVar82 & 0xff;
        iVar46 = iVar44;
        if ((puVar71 <= puVar61) || (uVar42 != 0x17)) {
          if (uVar42 != 0x57) goto LAB_0055e45c;
          uVar42 = puVar72[1];
          if (*(uint *)(puVar59 + 3) <= uVar42) goto LAB_0055e468;
          if (local_d78[uVar42] == 0xffffffff) {
            local_d78[uVar42] = (uint)puVar104;
            local_d80[uVar42] = (uint)puVar104 - iVar44;
            goto LAB_0055e468;
          }
          uVar77 = 0;
          uVar83 = 0x91;
          uVar43 = 0xfeb620e6;
          iVar44 = 10;
          uVar42 = 0x61707865;
          uVar82 = 0x3320646e;
          uVar75 = 0x98d47795;
          uVar45 = 0x79622d32;
          uVar74 = 0x6b206574;
          uStack_438 = 0;
          do {
            uVar77 = uVar77 ^ uVar42 + uVar55;
            uVar75 = uVar75 ^ uVar82 + uVar89;
            uVar43 = uVar43 ^ uVar45 + uVar99;
            uVar64 = uVar77 >> 0x10 | uVar77 << 0x10;
            uVar83 = uVar83 ^ uVar74 + uVar98;
            uVar67 = uVar75 >> 0x10 | uVar75 << 0x10;
            uVar92 = uVar43 >> 0x10 | uVar43 << 0x10;
            uVar83 = uVar83 >> 0x10 | uVar83 << 0x10;
            uVar94 = uVar64 + uVar94;
            iVar44 = iVar44 + -1;
            uVar56 = uVar67 + uVar56;
            uVar86 = uVar92 + uVar86;
            uVar77 = uVar94 ^ uVar55;
            uVar75 = uVar56 ^ uVar89;
            uVar91 = uVar83 + uVar91;
            uVar43 = uVar86 ^ uVar99;
            uVar66 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar75 = uVar75 >> 0x14 | uVar75 << 0xc;
            uVar77 = uVar91 ^ uVar98;
            uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
            uVar77 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar42 = uVar66 + uVar42 + uVar55;
            uVar82 = uVar75 + uVar82 + uVar89;
            uVar45 = uVar43 + uVar45 + uVar99;
            uVar74 = uVar77 + uVar74 + uVar98;
            uVar64 = uVar42 ^ uVar64;
            uVar67 = uVar82 ^ uVar67;
            uVar92 = uVar45 ^ uVar92;
            uVar99 = uVar64 >> 0x18 | uVar64 << 8;
            uVar83 = uVar74 ^ uVar83;
            uVar98 = uVar67 >> 0x18 | uVar67 << 8;
            uVar55 = uVar92 >> 0x18 | uVar92 << 8;
            uVar89 = uVar83 >> 0x18 | uVar83 << 8;
            uVar94 = uVar99 + uVar94;
            uVar56 = uVar98 + uVar56;
            uVar86 = uVar55 + uVar86;
            uVar66 = uVar94 ^ uVar66;
            uVar75 = uVar56 ^ uVar75;
            uVar91 = uVar89 + uVar91;
            uVar43 = uVar86 ^ uVar43;
            uVar75 = uVar75 >> 0x19 | uVar75 << 7;
            uVar77 = uVar91 ^ uVar77;
            uVar43 = uVar43 >> 0x19 | uVar43 << 7;
            uVar83 = uVar66 >> 0x19 | uVar66 << 7;
            uVar77 = uVar77 >> 0x19 | uVar77 << 7;
            uVar42 = uVar75 + uVar42;
            uVar82 = uVar43 + uVar82;
            uVar45 = uVar77 + uVar45;
            uVar74 = uVar74 + uVar83;
            uVar89 = uVar89 ^ uVar42;
            uVar99 = uVar82 ^ uVar99;
            uVar98 = uVar45 ^ uVar98;
            uVar89 = uVar89 >> 0x10 | uVar89 << 0x10;
            uVar55 = uVar74 ^ uVar55;
            uVar64 = uVar99 >> 0x10 | uVar99 << 0x10;
            uVar99 = uVar98 >> 0x10 | uVar98 << 0x10;
            uVar98 = uVar55 >> 0x10 | uVar55 << 0x10;
            uVar86 = uVar89 + uVar86;
            uVar91 = uVar64 + uVar91;
            uVar94 = uVar99 + uVar94;
            uVar75 = uVar86 ^ uVar75;
            uVar56 = uVar98 + uVar56;
            uVar43 = uVar91 ^ uVar43;
            uVar77 = uVar94 ^ uVar77;
            uVar55 = uVar75 >> 0x14 | uVar75 << 0xc;
            uVar83 = uVar56 ^ uVar83;
            uVar67 = uVar43 >> 0x14 | uVar43 << 0xc;
            uVar92 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar66 = uVar83 >> 0x14 | uVar83 << 0xc;
            uVar42 = uVar55 + uVar42;
            uVar82 = uVar67 + uVar82;
            uVar45 = uVar92 + uVar45;
            uVar74 = uVar66 + uVar74;
            uVar89 = uVar42 ^ uVar89;
            uVar64 = uVar82 ^ uVar64;
            uVar99 = uVar45 ^ uVar99;
            uVar83 = uVar89 >> 0x18 | uVar89 << 8;
            uVar98 = uVar74 ^ uVar98;
            uVar77 = uVar64 >> 0x18 | uVar64 << 8;
            uVar75 = uVar99 >> 0x18 | uVar99 << 8;
            uVar43 = uVar98 >> 0x18 | uVar98 << 8;
            uVar86 = uVar83 + uVar86;
            uVar91 = uVar77 + uVar91;
            uVar94 = uVar75 + uVar94;
            uVar55 = uVar86 ^ uVar55;
            uVar56 = uVar43 + uVar56;
            uVar67 = uVar91 ^ uVar67;
            uVar92 = uVar94 ^ uVar92;
            uVar89 = uVar55 >> 0x19 | uVar55 << 7;
            uVar66 = uVar56 ^ uVar66;
            uVar99 = uVar67 >> 0x19 | uVar67 << 7;
            uVar98 = uVar92 >> 0x19 | uVar92 << 7;
            uVar55 = uVar66 >> 0x19 | uVar66 << 7;
          } while (iVar44 != 0);
          iVar44 = uVar82 + 0x3320646e;
          iVar46 = uVar74 + 0x6b206574;
          iVar2 = uVar89 + 0x4bee3988;
          iVar3 = uVar56 + 0x7b03ee4a;
          iVar4 = uVar75 + 0x98d47795;
          iVar5 = uVar91 + 0xf4dac623;
          iVar65 = uVar98 + 0x93ad20e9;
          bStack_448 = (byte)(uVar86 + 0x754a8186) ^ 0xf8;
          uStack_447 = (uint7)(CONCAT17((char)((uint)iVar5 >> 0x18),
                                        CONCAT16((char)((uint)iVar5 >> 0x10),
                                                 CONCAT15((char)((uint)iVar5 >> 8),
                                                          CONCAT14((char)iVar5,uVar86 + 0x754a8186))
                                                )) >> 8) ^ 0xf2a22481a6f117;
          local_450 = CONCAT17((char)((uint)iVar3 >> 0x18),
                               CONCAT16((char)((uint)iVar3 >> 0x10),
                                        CONCAT15((char)((uint)iVar3 >> 8),
                                                 CONCAT14((char)iVar3,uVar94 + 0xc25665ba)))) ^
                      0x6a119002c200421a;
          bVar158 = (byte)(uVar64 >> 0x18);
          uStack_468 = CONCAT17((char)((uint)iVar46 >> 0x18),
                                CONCAT16((char)((uint)iVar46 >> 0x10),
                                         CONCAT15((char)((uint)iVar46 >> 8),
                                                  CONCAT14((char)iVar46,uVar45 + 0x79622d32)))) ^
                       0x4246449a5d13c736;
          local_470 = CONCAT17((char)((uint)iVar44 >> 0x18),
                               CONCAT16((char)((uint)iVar44 >> 0x10),
                                        CONCAT15((char)((uint)iVar44 >> 8),
                                                 CONCAT14((char)iVar44,uVar42 + 0x61707865)))) ^
                      0x2dd841a067a9801;
          local_440 = bVar158 ^ 0x56;
          uStack_43f = (uint7)(CONCAT17((char)((uint)iVar4 >> 0x18),
                                        CONCAT16((char)((uint)iVar4 >> 0x10),
                                                 CONCAT15((char)((uint)iVar4 >> 8),
                                                          CONCAT14((char)iVar4,
                                                                   CONCAT13((char)(uVar64 >> 0x10),
                                                                            CONCAT12((char)(uVar64 
                                                  >> 8),CONCAT11((char)uVar64,bVar158))))))) >> 8) ^
                       0x492cadfdee2420;
          uStack_458 = CONCAT17((char)((uint)iVar65 >> 0x18),
                                CONCAT16((char)((uint)iVar65 >> 0x10),
                                         CONCAT15((char)((uint)iVar65 >> 8),
                                                  CONCAT14((char)iVar65,uVar99 + 0x1238e50e)))) ^
                       0xc41754cd217db798;
          local_460 = CONCAT17((char)((uint)iVar2 >> 0x18),
                               CONCAT16((char)((uint)iVar2 >> 0x10),
                                        CONCAT15((char)((uint)iVar2 >> 8),
                                                 CONCAT14((char)iVar2,uVar55 + 0xbbe22926)))) ^
                      0xaec5d97f8946d5b9;
          sVar50 = strlen((char *)&local_470);
          if (sVar50 < 0xfffffffffffffff8) {
            if (sVar50 < 0x17) {
              pvVar90 = (void *)((ulong)&local_aa8 | 1);
              local_aa8 = CONCAT71(local_aa8._1_7_,(char)((int)sVar50 << 1));
              if (sVar50 != 0) goto LAB_0056287c;
            }
            else {
              uVar60 = 0x19;
              if ((sVar50 | 7) != 0x17) {
                uVar60 = (sVar50 | 7) + 1;
              }
                    /* try { // try from 00562858 to 00562867 has its CatchHandler @ 005677e4 */
              pvVar90 = (void *)FUN_00860984(uVar60);
              local_aa8 = uVar60 | 1;
              local_aa0 = sVar50;
              local_a98 = pvVar90;
LAB_0056287c:
              memcpy(pvVar90,&local_470,sVar50);
            }
            *(undefined1 *)((long)pvVar90 + sVar50) = 0;
                    /* try { // try from 0056289c to 005628ab has its CatchHandler @ 005677cc */
            FUN_0053085c(param_1,&local_aa8,puVar59[2],local_9c0[0],(ulong)puVar104 & 0xffffffff);
            if ((local_aa8 & 1) != 0) {
              pvVar90 = local_a98;
              goto LAB_00561210;
            }
            goto LAB_00561218;
          }
          goto LAB_00567310;
        }
        if (((((uVar82 & 0xffff0000) == 0x10000) &&
             (uVar60 = (long)puVar104 + 1,
             ((ulong)local_9e0[uVar60 >> 6] >> (uVar60 & 0x3f) & 1) != 0)) &&
            (*(char *)(lVar101 + uVar60 * 4) == 'C')) &&
           (((ulong)local_9e0[(ulong)puVar61 >> 6] >> ((ulong)puVar61 & 0x3f) & 1) != 0)) {
          uVar82 = *(uint *)(lVar101 + (long)puVar61 * 4);
          uVar42 = uVar82 & 0xff;
          uVar45 = uVar42 - 0x38;
          if ((((uVar45 < 0x21) && ((1L << ((ulong)uVar45 & 0x3f) & 0x101f0002fU) != 0)) ||
              (uVar42 - 0x17 < 10)) && (iVar46 = iVar44 + 2, (uVar82 & 0xffff0000) != 0xfffe0000)) {
            iVar46 = iVar44;
          }
        }
LAB_0055e45c:
        iVar44 = FUN_00266610();
        puVar61 = (undefined8 *)((long)puVar104 + (long)iVar44);
        puVar71 = local_9c8;
        iVar44 = iVar46;
LAB_0055e468:
        puVar104 = puVar61;
      } while (puVar61 < puVar71);
    }
    lVar101 = puVar59[5] - (long)puVar59[4];
    if (lVar101 != 0) {
      lVar101 = lVar101 >> 2;
      lVar102 = 0;
      puVar62 = (uint *)puVar59[4];
      puVar72 = local_d80;
      puVar73 = local_d78;
      do {
        uVar42 = *puVar62;
        puVar104 = (undefined8 *)(ulong)uVar42;
        if (*puVar73 == 0xffffffff) {
          if (((puVar104 < puVar71) &&
              (((ulong)local_9e0[uVar42 >> 6] >> ((ulong)puVar104 & 0x3f) & 1) != 0)) &&
             ((*(char *)(puVar58[0xd] + (long)puVar104 * 4) == 'W' &&
              (*(int *)(puVar58[0xd] + (ulong)(uVar42 + 1) * 4) == -1)))) goto LAB_0055e56c;
LAB_0055e5e0:
          uStack_476 = 0;
          uVar77 = 0;
          uVar83 = 0x92;
          iVar44 = 10;
          uVar42 = 0x61707865;
          uVar82 = 0x3320646e;
          uVar75 = 0x4408c58;
          uVar45 = 0x79622d32;
          uVar43 = 0x5ce5b16f;
          uVar74 = 0x6b206574;
          do {
            uVar77 = uVar77 ^ uVar42 + uVar55;
            uVar75 = uVar75 ^ uVar82 + uVar89;
            uVar43 = uVar43 ^ uVar45 + uVar99;
            uVar64 = uVar77 >> 0x10 | uVar77 << 0x10;
            uVar83 = uVar83 ^ uVar74 + uVar98;
            uVar67 = uVar75 >> 0x10 | uVar75 << 0x10;
            uVar92 = uVar43 >> 0x10 | uVar43 << 0x10;
            uVar83 = uVar83 >> 0x10 | uVar83 << 0x10;
            uVar94 = uVar64 + uVar94;
            iVar44 = iVar44 + -1;
            uVar56 = uVar67 + uVar56;
            uVar86 = uVar92 + uVar86;
            uVar77 = uVar94 ^ uVar55;
            uVar75 = uVar56 ^ uVar89;
            uVar43 = uVar86 ^ uVar99;
            uVar91 = uVar83 + uVar91;
            uVar66 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar75 = uVar75 >> 0x14 | uVar75 << 0xc;
            uVar77 = uVar91 ^ uVar98;
            uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
            uVar77 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar42 = uVar66 + uVar42 + uVar55;
            uVar82 = uVar75 + uVar82 + uVar89;
            uVar45 = uVar43 + uVar45 + uVar99;
            uVar74 = uVar77 + uVar74 + uVar98;
            uVar64 = uVar42 ^ uVar64;
            uVar67 = uVar82 ^ uVar67;
            uVar92 = uVar45 ^ uVar92;
            uVar99 = uVar64 >> 0x18 | uVar64 << 8;
            uVar83 = uVar74 ^ uVar83;
            uVar98 = uVar67 >> 0x18 | uVar67 << 8;
            uVar55 = uVar92 >> 0x18 | uVar92 << 8;
            uVar89 = uVar83 >> 0x18 | uVar83 << 8;
            uVar94 = uVar99 + uVar94;
            uVar56 = uVar98 + uVar56;
            uVar86 = uVar55 + uVar86;
            uVar66 = uVar94 ^ uVar66;
            uVar75 = uVar56 ^ uVar75;
            uVar43 = uVar86 ^ uVar43;
            uVar91 = uVar89 + uVar91;
            uVar75 = uVar75 >> 0x19 | uVar75 << 7;
            uVar43 = uVar43 >> 0x19 | uVar43 << 7;
            uVar77 = uVar91 ^ uVar77;
            uVar83 = uVar66 >> 0x19 | uVar66 << 7;
            uVar77 = uVar77 >> 0x19 | uVar77 << 7;
            uVar42 = uVar75 + uVar42;
            uVar82 = uVar43 + uVar82;
            uVar45 = uVar77 + uVar45;
            uVar74 = uVar74 + uVar83;
            uVar89 = uVar89 ^ uVar42;
            uVar99 = uVar82 ^ uVar99;
            uVar98 = uVar45 ^ uVar98;
            uVar89 = uVar89 >> 0x10 | uVar89 << 0x10;
            uVar55 = uVar74 ^ uVar55;
            uVar64 = uVar99 >> 0x10 | uVar99 << 0x10;
            uVar99 = uVar98 >> 0x10 | uVar98 << 0x10;
            uVar98 = uVar55 >> 0x10 | uVar55 << 0x10;
            uVar86 = uVar89 + uVar86;
            uVar91 = uVar64 + uVar91;
            uVar94 = uVar99 + uVar94;
            uVar75 = uVar86 ^ uVar75;
            uVar43 = uVar91 ^ uVar43;
            uVar56 = uVar98 + uVar56;
            uVar77 = uVar94 ^ uVar77;
            uVar55 = uVar75 >> 0x14 | uVar75 << 0xc;
            uVar67 = uVar43 >> 0x14 | uVar43 << 0xc;
            uVar83 = uVar56 ^ uVar83;
            uVar92 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar66 = uVar83 >> 0x14 | uVar83 << 0xc;
            uVar42 = uVar55 + uVar42;
            uVar82 = uVar67 + uVar82;
            uVar45 = uVar92 + uVar45;
            uVar74 = uVar66 + uVar74;
            uVar89 = uVar42 ^ uVar89;
            uVar64 = uVar82 ^ uVar64;
            uVar99 = uVar45 ^ uVar99;
            uVar83 = uVar89 >> 0x18 | uVar89 << 8;
            uVar98 = uVar74 ^ uVar98;
            uVar77 = uVar64 >> 0x18 | uVar64 << 8;
            uVar75 = uVar99 >> 0x18 | uVar99 << 8;
            uVar43 = uVar98 >> 0x18 | uVar98 << 8;
            uVar86 = uVar83 + uVar86;
            uVar91 = uVar77 + uVar91;
            uVar94 = uVar75 + uVar94;
            uVar55 = uVar86 ^ uVar55;
            uVar67 = uVar91 ^ uVar67;
            uVar56 = uVar43 + uVar56;
            uVar92 = uVar94 ^ uVar92;
            uVar66 = uVar56 ^ uVar66;
            uVar89 = uVar55 >> 0x19 | uVar55 << 7;
            uVar99 = uVar67 >> 0x19 | uVar67 << 7;
            uVar98 = uVar92 >> 0x19 | uVar92 << 7;
            uVar55 = uVar66 >> 0x19 | uVar66 << 7;
          } while (iVar44 != 0);
          iVar44 = uVar82 + 0x3320646e;
          iVar46 = uVar74 + 0x6b206574;
          iVar2 = uVar75 + 0x4408c58;
          iVar3 = uVar89 + 0x4bee3988;
          iVar4 = uVar98 + 0x93ad20e9;
          iVar5 = uVar56 + 0x7b03ee4a;
          uVar38 = CONCAT12((char)(uVar64 >> 8),CONCAT11((char)uVar64,(char)(uVar64 >> 0x18)));
          local_480 = uVar38 ^ 0xf9e2f;
          uStack_47d = (uint5)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                        CONCAT16((char)((uint)iVar2 >> 0x10),
                                                 CONCAT15((char)((uint)iVar2 >> 8),
                                                          CONCAT14((char)iVar2,
                                                                   CONCAT13((char)(uVar64 >> 0x10),
                                                                            uVar38))))) >> 0x18) ^
                       0xf8cb3d5189;
          iVar2 = uVar91 + 0xf4dac623;
          local_490 = CONCAT17((char)((uint)iVar5 >> 0x18),
                               CONCAT16((char)((uint)iVar5 >> 0x10),
                                        CONCAT15((char)((uint)iVar5 >> 8),
                                                 CONCAT14((char)iVar5,uVar94 + 0xc25665ba)))) ^
                      0xfce2fa2b31486b00;
          local_478 = (byte)(uVar43 + 0xb16f) ^ 0xb0;
          uStack_488 = (uint3)(uVar86 + 0x754a8186) ^ 0xde257f;
          uStack_485 = (uint5)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                        CONCAT16((char)((uint)iVar2 >> 0x10),
                                                 CONCAT15((char)((uint)iVar2 >> 8),
                                                          CONCAT14((char)iVar2,uVar86 + 0x754a8186))
                                                )) >> 0x18) ^ 0xf0d4a56564;
          local_477 = (byte)(uVar43 + 0xb16f >> 8) ^ 0x45;
          uStack_4a8 = CONCAT17((char)((uint)iVar46 >> 0x18),
                                CONCAT16((char)((uint)iVar46 >> 0x10),
                                         CONCAT15((char)((uint)iVar46 >> 8),
                                                  CONCAT14((char)iVar46,uVar45 + 0x79622d32)))) ^
                       0xce33daf0c9d30388;
          local_4b0 = CONCAT17((char)((uint)iVar44 >> 0x18),
                               CONCAT16((char)((uint)iVar44 >> 0x10),
                                        CONCAT15((char)((uint)iVar44 >> 8),
                                                 CONCAT14((char)iVar44,uVar42 + 0x61707865)))) ^
                      0x7b82ca12b32c5b03;
          uStack_498 = CONCAT17((char)((uint)iVar4 >> 0x18),
                                CONCAT16((char)((uint)iVar4 >> 0x10),
                                         CONCAT15((char)((uint)iVar4 >> 8),
                                                  CONCAT14((char)iVar4,uVar99 + 0x1238e50e)))) ^
                       0x2d6033b2be37f1fb;
          local_4a0 = CONCAT17((char)((uint)iVar3 >> 0x18),
                               CONCAT16((char)((uint)iVar3 >> 0x10),
                                        CONCAT15((char)((uint)iVar3 >> 8),
                                                 CONCAT14((char)iVar3,uVar55 + 0xbbe22926)))) ^
                      0xc215f6e5a67537e2;
          sVar50 = strlen((char *)&local_4b0);
          if (0xfffffffffffffff7 < sVar50) goto LAB_005672bc;
          if (sVar50 < 0x17) {
            pvVar90 = (void *)((ulong)&local_ac0 | 1);
            local_ac0 = CONCAT71(local_ac0._1_7_,(char)((int)sVar50 << 1));
            if (sVar50 != 0) goto LAB_005611d0;
          }
          else {
            uVar60 = 0x19;
            if ((sVar50 | 7) != 0x17) {
              uVar60 = (sVar50 | 7) + 1;
            }
                    /* try { // try from 005611ac to 005611bb has its CatchHandler @ 0056780c */
            pvVar90 = (void *)FUN_00860984(uVar60);
            local_ac0 = uVar60 | 1;
            local_ab8 = sVar50;
            local_ab0 = pvVar90;
LAB_005611d0:
            memcpy(pvVar90,&local_4b0,sVar50);
          }
          *(undefined1 *)((long)pvVar90 + sVar50) = 0;
                    /* try { // try from 005611f0 to 005611ff has its CatchHandler @ 005677f0 */
          FUN_0053085c(param_1,&local_ac0,puVar59[2],local_9c0[0],puVar104);
          if ((local_ac0 & 1) != 0) {
            pvVar90 = local_ab0;
LAB_00561210:
            free(pvVar90);
          }
LAB_00561218:
          uVar88 = 0;
          goto LAB_00566764;
        }
        if (uVar42 != *puVar73) {
          if (uVar42 != *puVar72) goto LAB_0055e5e0;
          lVar102 = lVar102 + 1;
        }
LAB_0055e56c:
        lVar101 = lVar101 + -1;
        puVar72 = puVar72 + 1;
        puVar62 = puVar62 + 1;
        puVar73 = puVar73 + 1;
      } while (lVar101 != 0);
      if ((lVar102 != 0) &&
         ((ulong)(((long)param_1[0x73] - (long)param_1[0x72] >> 4) * -0x5555555555555555) <
          (ulong)param_1[2][0xe])) {
        uStack_240 = (undefined8 **)0x0;
        uStack_248 = (undefined8 **)0x0;
        uStack_238 = (void *)0x0;
        local_230 = (undefined8 **)0xffffffffffffffff;
        uStack_228 = (undefined8 *)0xffffffffffffffff;
        local_250 = (undefined8 **)((ulong)local_250 & 0xffffffff00000000);
                    /* try { // try from 0055ec68 to 0055ec73 has its CatchHandler @ 005677b4 */
        FUN_0081d3b8(&local_290,lVar102);
        uVar64 = 0;
        uVar66 = 0x93;
        uVar92 = 0x18415fef;
        uVar67 = 0x50a21151;
        iVar44 = 10;
        uVar77 = 0x61707865;
        uVar75 = 0x3320646e;
        uVar43 = 0x79622d32;
        uVar83 = 0x6b206574;
        uVar45 = uVar94;
        uVar87 = uVar89;
        uVar57 = uVar99;
        uVar82 = uVar91;
        uVar78 = uVar55;
        uVar42 = uVar86;
        uVar74 = uVar56;
        uVar100 = uVar98;
        do {
          uVar64 = uVar64 ^ uVar77 + uVar78;
          uVar67 = uVar67 ^ uVar75 + uVar87;
          uVar92 = uVar92 ^ uVar43 + uVar57;
          uVar95 = uVar64 >> 0x10 | uVar64 << 0x10;
          uVar66 = uVar66 ^ uVar83 + uVar100;
          uVar96 = uVar67 >> 0x10 | uVar67 << 0x10;
          uVar69 = uVar92 >> 0x10 | uVar92 << 0x10;
          uVar66 = uVar66 >> 0x10 | uVar66 << 0x10;
          uVar45 = uVar95 + uVar45;
          iVar44 = iVar44 + -1;
          uVar74 = uVar96 + uVar74;
          uVar42 = uVar69 + uVar42;
          uVar64 = uVar45 ^ uVar78;
          uVar82 = uVar66 + uVar82;
          uVar67 = uVar74 ^ uVar87;
          uVar92 = uVar42 ^ uVar57;
          uVar54 = uVar64 >> 0x14 | uVar64 << 0xc;
          uVar64 = uVar82 ^ uVar100;
          uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
          uVar92 = uVar92 >> 0x14 | uVar92 << 0xc;
          uVar64 = uVar64 >> 0x14 | uVar64 << 0xc;
          uVar77 = uVar54 + uVar77 + uVar78;
          uVar75 = uVar67 + uVar75 + uVar87;
          uVar43 = uVar92 + uVar43 + uVar57;
          uVar83 = uVar64 + uVar83 + uVar100;
          uVar95 = uVar77 ^ uVar95;
          uVar96 = uVar75 ^ uVar96;
          uVar69 = uVar43 ^ uVar69;
          uVar57 = uVar95 >> 0x18 | uVar95 << 8;
          uVar66 = uVar83 ^ uVar66;
          uVar87 = uVar96 >> 0x18 | uVar96 << 8;
          uVar100 = uVar69 >> 0x18 | uVar69 << 8;
          uVar66 = uVar66 >> 0x18 | uVar66 << 8;
          uVar45 = uVar57 + uVar45;
          uVar74 = uVar87 + uVar74;
          uVar42 = uVar100 + uVar42;
          uVar54 = uVar45 ^ uVar54;
          uVar82 = uVar66 + uVar82;
          uVar67 = uVar74 ^ uVar67;
          uVar92 = uVar42 ^ uVar92;
          uVar64 = uVar82 ^ uVar64;
          uVar67 = uVar67 >> 0x19 | uVar67 << 7;
          uVar92 = uVar92 >> 0x19 | uVar92 << 7;
          uVar64 = uVar64 >> 0x19 | uVar64 << 7;
          uVar78 = uVar54 >> 0x19 | uVar54 << 7;
          uVar77 = uVar67 + uVar77;
          uVar75 = uVar92 + uVar75;
          uVar43 = uVar64 + uVar43;
          uVar83 = uVar83 + uVar78;
          uVar66 = uVar66 ^ uVar77;
          uVar57 = uVar75 ^ uVar57;
          uVar87 = uVar43 ^ uVar87;
          uVar66 = uVar66 >> 0x10 | uVar66 << 0x10;
          uVar100 = uVar83 ^ uVar100;
          uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
          uVar87 = uVar87 >> 0x10 | uVar87 << 0x10;
          uVar100 = uVar100 >> 0x10 | uVar100 << 0x10;
          uVar42 = uVar66 + uVar42;
          uVar82 = uVar57 + uVar82;
          uVar45 = uVar87 + uVar45;
          uVar67 = uVar42 ^ uVar67;
          uVar92 = uVar82 ^ uVar92;
          uVar64 = uVar45 ^ uVar64;
          uVar74 = uVar100 + uVar74;
          uVar95 = uVar67 >> 0x14 | uVar67 << 0xc;
          uVar96 = uVar92 >> 0x14 | uVar92 << 0xc;
          uVar78 = uVar74 ^ uVar78;
          uVar69 = uVar64 >> 0x14 | uVar64 << 0xc;
          uVar78 = uVar78 >> 0x14 | uVar78 << 0xc;
          uVar77 = uVar95 + uVar77;
          uVar75 = uVar96 + uVar75;
          uVar43 = uVar69 + uVar43;
          uVar83 = uVar78 + uVar83;
          uVar66 = uVar77 ^ uVar66;
          uVar57 = uVar75 ^ uVar57;
          uVar87 = uVar43 ^ uVar87;
          uVar66 = uVar66 >> 0x18 | uVar66 << 8;
          uVar100 = uVar83 ^ uVar100;
          uVar64 = uVar57 >> 0x18 | uVar57 << 8;
          uVar67 = uVar87 >> 0x18 | uVar87 << 8;
          uVar92 = uVar100 >> 0x18 | uVar100 << 8;
          uVar42 = uVar66 + uVar42;
          uVar82 = uVar64 + uVar82;
          uVar45 = uVar67 + uVar45;
          uVar95 = uVar42 ^ uVar95;
          uVar96 = uVar82 ^ uVar96;
          uVar74 = uVar92 + uVar74;
          uVar69 = uVar45 ^ uVar69;
          uVar57 = uVar96 >> 0x19 | uVar96 << 7;
          uVar78 = uVar74 ^ uVar78;
          uVar87 = uVar95 >> 0x19 | uVar95 << 7;
          uVar100 = uVar69 >> 0x19 | uVar69 << 7;
          uVar78 = uVar78 >> 0x19 | uVar78 << 7;
        } while (iVar44 != 0);
        iVar44 = uVar75 + 0x3320646e;
        local_4c0 = CONCAT17((char)((uint)iVar44 >> 0x18),
                             CONCAT16((char)((uint)iVar44 >> 0x10),
                                      CONCAT15((char)((uint)iVar44 >> 8),
                                               CONCAT14((char)iVar44,uVar77 + 0x61707865)))) ^
                    0x16722beb2c37e492;
        local_4b8 = uVar43 + 0x79622d32 & 0xffffff ^ 0xe827d1;
                    /* try { // try from 0055eed4 to 0055eee3 has its CatchHandler @ 005677a4 */
        FUN_00406950(&local_170,&local_4c0,&local_290);
        uVar64 = 0;
        uVar66 = 0x94;
        uVar92 = 0x7e1af293;
        uVar67 = 0x5e3a6115;
        iVar44 = 10;
        uVar77 = 0x61707865;
        uVar75 = 0x3320646e;
        uVar43 = 0x79622d32;
        uVar83 = 0x6b206574;
        uVar78 = uVar55;
        uVar45 = uVar94;
        uVar57 = uVar89;
        uVar42 = uVar86;
        uVar82 = uVar91;
        uVar74 = uVar56;
        uVar87 = uVar99;
        uVar100 = uVar98;
        do {
          uVar64 = uVar64 ^ uVar77 + uVar78;
          uVar67 = uVar67 ^ uVar75 + uVar57;
          uVar92 = uVar92 ^ uVar43 + uVar87;
          uVar95 = uVar64 >> 0x10 | uVar64 << 0x10;
          uVar66 = uVar66 ^ uVar83 + uVar100;
          uVar96 = uVar67 >> 0x10 | uVar67 << 0x10;
          uVar69 = uVar92 >> 0x10 | uVar92 << 0x10;
          uVar66 = uVar66 >> 0x10 | uVar66 << 0x10;
          uVar45 = uVar95 + uVar45;
          iVar44 = iVar44 + -1;
          uVar74 = uVar96 + uVar74;
          uVar42 = uVar69 + uVar42;
          uVar64 = uVar45 ^ uVar78;
          uVar67 = uVar74 ^ uVar57;
          uVar82 = uVar66 + uVar82;
          uVar92 = uVar42 ^ uVar87;
          uVar54 = uVar64 >> 0x14 | uVar64 << 0xc;
          uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
          uVar64 = uVar82 ^ uVar100;
          uVar92 = uVar92 >> 0x14 | uVar92 << 0xc;
          uVar64 = uVar64 >> 0x14 | uVar64 << 0xc;
          uVar77 = uVar54 + uVar77 + uVar78;
          uVar75 = uVar67 + uVar75 + uVar57;
          uVar43 = uVar92 + uVar43 + uVar87;
          uVar83 = uVar64 + uVar83 + uVar100;
          uVar95 = uVar77 ^ uVar95;
          uVar96 = uVar75 ^ uVar96;
          uVar69 = uVar43 ^ uVar69;
          uVar57 = uVar95 >> 0x18 | uVar95 << 8;
          uVar66 = uVar83 ^ uVar66;
          uVar87 = uVar96 >> 0x18 | uVar96 << 8;
          uVar100 = uVar69 >> 0x18 | uVar69 << 8;
          uVar66 = uVar66 >> 0x18 | uVar66 << 8;
          uVar45 = uVar57 + uVar45;
          uVar74 = uVar87 + uVar74;
          uVar42 = uVar100 + uVar42;
          uVar54 = uVar45 ^ uVar54;
          uVar67 = uVar74 ^ uVar67;
          uVar82 = uVar66 + uVar82;
          uVar92 = uVar42 ^ uVar92;
          uVar67 = uVar67 >> 0x19 | uVar67 << 7;
          uVar64 = uVar82 ^ uVar64;
          uVar92 = uVar92 >> 0x19 | uVar92 << 7;
          uVar78 = uVar54 >> 0x19 | uVar54 << 7;
          uVar64 = uVar64 >> 0x19 | uVar64 << 7;
          uVar77 = uVar67 + uVar77;
          uVar75 = uVar92 + uVar75;
          uVar43 = uVar64 + uVar43;
          uVar83 = uVar83 + uVar78;
          uVar66 = uVar66 ^ uVar77;
          uVar57 = uVar75 ^ uVar57;
          uVar87 = uVar43 ^ uVar87;
          uVar66 = uVar66 >> 0x10 | uVar66 << 0x10;
          uVar100 = uVar83 ^ uVar100;
          uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
          uVar87 = uVar87 >> 0x10 | uVar87 << 0x10;
          uVar100 = uVar100 >> 0x10 | uVar100 << 0x10;
          uVar42 = uVar66 + uVar42;
          uVar82 = uVar57 + uVar82;
          uVar45 = uVar87 + uVar45;
          uVar67 = uVar42 ^ uVar67;
          uVar74 = uVar100 + uVar74;
          uVar92 = uVar82 ^ uVar92;
          uVar64 = uVar45 ^ uVar64;
          uVar95 = uVar67 >> 0x14 | uVar67 << 0xc;
          uVar78 = uVar74 ^ uVar78;
          uVar96 = uVar92 >> 0x14 | uVar92 << 0xc;
          uVar69 = uVar64 >> 0x14 | uVar64 << 0xc;
          uVar78 = uVar78 >> 0x14 | uVar78 << 0xc;
          uVar77 = uVar95 + uVar77;
          uVar75 = uVar96 + uVar75;
          uVar43 = uVar69 + uVar43;
          uVar83 = uVar78 + uVar83;
          uVar66 = uVar77 ^ uVar66;
          uVar57 = uVar75 ^ uVar57;
          uVar87 = uVar43 ^ uVar87;
          uVar66 = uVar66 >> 0x18 | uVar66 << 8;
          uVar100 = uVar83 ^ uVar100;
          uVar64 = uVar57 >> 0x18 | uVar57 << 8;
          uVar67 = uVar87 >> 0x18 | uVar87 << 8;
          uVar92 = uVar100 >> 0x18 | uVar100 << 8;
          uVar42 = uVar66 + uVar42;
          uVar82 = uVar64 + uVar82;
          uVar45 = uVar67 + uVar45;
          uVar95 = uVar42 ^ uVar95;
          uVar74 = uVar92 + uVar74;
          uVar96 = uVar82 ^ uVar96;
          uVar69 = uVar45 ^ uVar69;
          uVar78 = uVar74 ^ uVar78;
          uVar57 = uVar95 >> 0x19 | uVar95 << 7;
          uVar87 = uVar96 >> 0x19 | uVar96 << 7;
          uVar100 = uVar69 >> 0x19 | uVar69 << 7;
          uVar78 = uVar78 >> 0x19 | uVar78 << 7;
        } while (iVar44 != 0);
        iVar44 = uVar75 + 0x3320646e;
        iVar46 = uVar83 + 0x6b206574;
        local_4e0 = CONCAT17((char)((uint)iVar44 >> 0x18),
                             CONCAT16((char)((uint)iVar44 >> 0x10),
                                      CONCAT15((char)((uint)iVar44 >> 8),
                                               CONCAT14((char)iVar44,uVar77 + 0x61707865)))) ^
                    0x2100bc7be8874c50;
        uStack_4d8 = CONCAT17((char)((uint)iVar46 >> 0x18),
                              CONCAT16((char)((uint)iVar46 >> 0x10),
                                       CONCAT15((char)((uint)iVar46 >> 8),
                                                CONCAT14((char)iVar46,uVar43 + 0x79622d32)))) ^
                     0x705a152c5dd10bb5;
        local_4d0 = (ushort)(byte)((char)uVar78 + 0x26U ^ 0x99);
                    /* try { // try from 0055f134 to 0055f143 has its CatchHandler @ 00567764 */
        FUN_00311508(&local_200,&local_170,&local_4e0);
        puVar9 = &DAT_0014dbe6;
        if (lVar102 != 1) {
          puVar9 = &DAT_0014f06f;
        }
                    /* try { // try from 0055f15c to 0055f167 has its CatchHandler @ 0056773c */
        FUN_00311508(&local_100,&local_200,puVar9);
        uVar64 = 0;
        uVar66 = 0x95;
        uStack_4e4 = 0;
        uVar92 = 0x6adb489;
        uVar67 = 0x72b448b8;
        iVar44 = 10;
        uVar77 = 0x61707865;
        uVar75 = 0x3320646e;
        uVar43 = 0x79622d32;
        uVar83 = 0x6b206574;
        uVar45 = uVar94;
        uVar57 = uVar99;
        uVar42 = uVar86;
        uVar74 = uVar56;
        uVar87 = uVar89;
        uVar100 = uVar98;
        uVar82 = uVar91;
        uVar78 = uVar55;
        do {
          uVar64 = uVar64 ^ uVar77 + uVar78;
          uVar67 = uVar67 ^ uVar75 + uVar87;
          uVar92 = uVar92 ^ uVar43 + uVar57;
          uVar95 = uVar64 >> 0x10 | uVar64 << 0x10;
          uVar66 = uVar66 ^ uVar83 + uVar100;
          uVar96 = uVar67 >> 0x10 | uVar67 << 0x10;
          uVar69 = uVar92 >> 0x10 | uVar92 << 0x10;
          uVar66 = uVar66 >> 0x10 | uVar66 << 0x10;
          uVar45 = uVar95 + uVar45;
          iVar44 = iVar44 + -1;
          uVar74 = uVar96 + uVar74;
          uVar42 = uVar69 + uVar42;
          uVar64 = uVar45 ^ uVar78;
          uVar67 = uVar74 ^ uVar87;
          uVar92 = uVar42 ^ uVar57;
          uVar82 = uVar66 + uVar82;
          uVar54 = uVar64 >> 0x14 | uVar64 << 0xc;
          uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
          uVar64 = uVar82 ^ uVar100;
          uVar92 = uVar92 >> 0x14 | uVar92 << 0xc;
          uVar64 = uVar64 >> 0x14 | uVar64 << 0xc;
          uVar77 = uVar54 + uVar77 + uVar78;
          uVar75 = uVar67 + uVar75 + uVar87;
          uVar43 = uVar92 + uVar43 + uVar57;
          uVar83 = uVar64 + uVar83 + uVar100;
          uVar95 = uVar77 ^ uVar95;
          uVar96 = uVar75 ^ uVar96;
          uVar69 = uVar43 ^ uVar69;
          uVar57 = uVar95 >> 0x18 | uVar95 << 8;
          uVar66 = uVar83 ^ uVar66;
          uVar87 = uVar96 >> 0x18 | uVar96 << 8;
          uVar100 = uVar69 >> 0x18 | uVar69 << 8;
          uVar66 = uVar66 >> 0x18 | uVar66 << 8;
          uVar45 = uVar57 + uVar45;
          uVar74 = uVar87 + uVar74;
          uVar42 = uVar100 + uVar42;
          uVar54 = uVar45 ^ uVar54;
          uVar67 = uVar74 ^ uVar67;
          uVar92 = uVar42 ^ uVar92;
          uVar82 = uVar66 + uVar82;
          uVar67 = uVar67 >> 0x19 | uVar67 << 7;
          uVar92 = uVar92 >> 0x19 | uVar92 << 7;
          uVar64 = uVar82 ^ uVar64;
          uVar78 = uVar54 >> 0x19 | uVar54 << 7;
          uVar64 = uVar64 >> 0x19 | uVar64 << 7;
          uVar77 = uVar67 + uVar77;
          uVar75 = uVar92 + uVar75;
          uVar43 = uVar64 + uVar43;
          uVar83 = uVar83 + uVar78;
          uVar66 = uVar66 ^ uVar77;
          uVar57 = uVar75 ^ uVar57;
          uVar87 = uVar43 ^ uVar87;
          uVar66 = uVar66 >> 0x10 | uVar66 << 0x10;
          uVar100 = uVar83 ^ uVar100;
          uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
          uVar87 = uVar87 >> 0x10 | uVar87 << 0x10;
          uVar100 = uVar100 >> 0x10 | uVar100 << 0x10;
          uVar42 = uVar66 + uVar42;
          uVar82 = uVar57 + uVar82;
          uVar45 = uVar87 + uVar45;
          uVar67 = uVar42 ^ uVar67;
          uVar92 = uVar82 ^ uVar92;
          uVar74 = uVar100 + uVar74;
          uVar64 = uVar45 ^ uVar64;
          uVar95 = uVar67 >> 0x14 | uVar67 << 0xc;
          uVar96 = uVar92 >> 0x14 | uVar92 << 0xc;
          uVar78 = uVar74 ^ uVar78;
          uVar69 = uVar64 >> 0x14 | uVar64 << 0xc;
          uVar78 = uVar78 >> 0x14 | uVar78 << 0xc;
          uVar77 = uVar95 + uVar77;
          uVar75 = uVar96 + uVar75;
          uVar43 = uVar69 + uVar43;
          uVar83 = uVar78 + uVar83;
          uVar66 = uVar77 ^ uVar66;
          uVar57 = uVar75 ^ uVar57;
          uVar87 = uVar43 ^ uVar87;
          uVar66 = uVar66 >> 0x18 | uVar66 << 8;
          uVar100 = uVar83 ^ uVar100;
          uVar64 = uVar57 >> 0x18 | uVar57 << 8;
          uVar67 = uVar87 >> 0x18 | uVar87 << 8;
          uVar92 = uVar100 >> 0x18 | uVar100 << 8;
          uVar42 = uVar66 + uVar42;
          uVar82 = uVar64 + uVar82;
          uVar45 = uVar67 + uVar45;
          uVar95 = uVar42 ^ uVar95;
          uVar96 = uVar82 ^ uVar96;
          uVar74 = uVar92 + uVar74;
          uVar69 = uVar45 ^ uVar69;
          uVar57 = uVar96 >> 0x19 | uVar96 << 7;
          uVar78 = uVar74 ^ uVar78;
          uVar87 = uVar95 >> 0x19 | uVar95 << 7;
          uVar100 = uVar69 >> 0x19 | uVar69 << 7;
          uVar78 = uVar78 >> 0x19 | uVar78 << 7;
        } while (iVar44 != 0);
        iVar44 = uVar75 + 0x3320646e;
        iVar46 = uVar87 + 0x4bee3988;
        iVar2 = uVar42 + 0x754a8186;
        uVar151 = (undefined1)iVar2;
        uVar152 = (undefined1)((uint)iVar2 >> 8);
        uVar153 = (undefined1)((uint)iVar2 >> 0x10);
        uVar154 = (undefined1)((uint)iVar2 >> 0x18);
        iVar3 = uVar43 + 0x79622d32;
        auVar17[4] = uVar151;
        auVar17._0_4_ = iVar2;
        auVar17[5] = uVar152;
        auVar17[6] = uVar153;
        auVar17[7] = uVar154;
        auVar17[8] = uVar151;
        auVar17[9] = uVar152;
        auVar17[10] = uVar153;
        auVar17[0xb] = uVar154;
        auVar17[0xc] = uVar151;
        auVar17[0xd] = uVar152;
        auVar17[0xe] = uVar153;
        auVar17[0xf] = uVar154;
        auVar155 = NEON_ushl(auVar17,ZEXT816(0xffffffe8fffffff0),4);
        iVar4 = uVar57 + 0x1238e50e;
        iVar5 = uVar83 + 0x6b206574;
        iVar65 = uVar100 + 0x93ad20e9;
        iVar6 = uVar74 + 0x7b03ee4a;
        auVar107._0_8_ =
             CONCAT17((char)((uint)iVar44 >> 0x18),
                      CONCAT16((char)((uint)iVar44 >> 0x10),
                               CONCAT15((char)((uint)iVar44 >> 8),
                                        CONCAT14((char)iVar44,uVar77 + 0x61707865)))) ^
             0xdbe03d6cfab2eb8a;
        auVar107[8] = (byte)iVar3 ^ 0x37;
        auVar107[9] = (byte)((uint)iVar3 >> 8) ^ 0x90;
        auVar107[10] = (byte)((uint)iVar3 >> 0x10) ^ 0xf7;
        auVar107[0xb] = (byte)((uint)iVar3 >> 0x18) ^ 0x16;
        auVar107[0xc] = (byte)iVar5 ^ 0xf4;
        auVar107[0xd] = (byte)((uint)iVar5 >> 8) ^ 0x83;
        auVar107[0xe] = (byte)((uint)iVar5 >> 0x10) ^ 1;
        auVar107[0xf] = (byte)((uint)iVar5 >> 0x18) ^ 0x8c;
        auVar130._0_8_ =
             CONCAT17((char)((uint)iVar46 >> 0x18),
                      CONCAT16((char)((uint)iVar46 >> 0x10),
                               CONCAT15((char)((uint)iVar46 >> 8),
                                        CONCAT14((char)iVar46,uVar78 + 0xbbe22926)))) ^
             0x688bff841d76df59;
        auVar130[8] = (byte)iVar4 ^ 0x71;
        auVar130[9] = (byte)((uint)iVar4 >> 8) ^ 0x34;
        auVar130[10] = (byte)((uint)iVar4 >> 0x10) ^ 0x58;
        auVar130[0xb] = (byte)((uint)iVar4 >> 0x18) ^ 0x98;
        auVar130[0xc] = (byte)iVar65 ^ 0xec;
        auVar133[0xd] = (byte)((uint)iVar65 >> 8) ^ 0x47;
        auVar133._0_13_ = auVar130;
        auVar133[0xe] = (byte)((uint)iVar65 >> 0x10) ^ 0xb6;
        auVar133[0xf] = (byte)((uint)iVar65 >> 0x18) ^ 3;
        uStack_508 = auVar107._8_8_;
        uStack_4f8 = auVar130._8_5_;
        uStack_4f3 = auVar133._13_3_;
        uVar37 = CONCAT14((char)iVar6,uVar45 + 0xc25665ba);
        local_4f0 = uVar37 ^ 0x651b182607;
        uStack_4eb = (uint3)(CONCAT17((char)((uint)iVar6 >> 0x18),
                                      CONCAT16((char)((uint)iVar6 >> 0x10),
                                               CONCAT15((char)((uint)iVar6 >> 8),uVar37))) >> 0x28)
                     ^ 0xf2d551;
        local_4e8 = CONCAT13(auVar155[4],CONCAT12(auVar155[0],(short)iVar2)) ^ 0x85cb31;
                    /* try { // try from 0055f438 to 0055f447 has its CatchHandler @ 005676f0 */
        local_510 = auVar107._0_8_;
        local_500 = auVar130._0_8_;
        FUN_00311508(&local_c0,&local_100,&local_510);
        if (((ulong)uStack_248 & 1) != 0) {
          free(uStack_238);
        }
        uStack_248 = local_c0;
        local_c0 = (undefined8 **)((ulong)local_c0 & 0xffffffffffff0000);
        uStack_240 = uStack_b8;
        uStack_238 = local_b0;
        if (((ulong)local_100 & 1) != 0) {
          free(local_f0);
        }
        if (((ulong)local_200 & 1) != 0) {
          free(local_1f0);
        }
        if (((ulong)local_170 & 1) != 0) {
          free(local_160);
        }
        if (((ulong)local_290 & 1) != 0) {
          free(local_280);
        }
        local_230 = (undefined8 **)puVar59[2];
        uStack_228 = (undefined8 *)CONCAT44(uStack_228._4_4_,local_9c0[0]);
                    /* try { // try from 0055f4cc to 0055f4d7 has its CatchHandler @ 005676ec */
        FUN_0051dcb4(param_1 + 0x72,&local_250);
        if (((ulong)uStack_248 & 1) != 0) {
          free(uStack_238);
        }
        puVar71 = local_9c8;
      }
    }
    local_ad0 = 0;
    local_ad8 = (void *)0x0;
    local_ac8 = 0;
    if (puVar71 == (undefined8 *)0x0) {
      local_ae8 = (byte *)0x0;
      local_af0 = (byte *)0x0;
      local_ae0 = 0;
LAB_00560520:
      uVar42 = local_9c0[0];
      lVar101 = puVar58[0xd];
      local_8d8 = 0;
      local_8e0 = (undefined8 *)0x0;
      uVar60 = puVar58[0xe] - lVar101;
      local_8d0 = 0;
      if (uVar60 == 0) {
LAB_005663b4:
        uVar60 = FUN_00575e2c(local_d2c,0);
                    /* try { // try from 005663c4 to 005666ff has its CatchHandler @ 00567868 */
        if (((uVar60 & 1) != 0) && (uVar60 = FUN_00575e70(puVar58,local_9e0), (uVar60 & 1) == 0)) {
          uStack_88b = 0;
          uVar77 = 0;
          uVar83 = 0xa8;
          uVar43 = 0x6ff51244;
          uVar75 = 0x524d0c9;
          iVar44 = 10;
          uVar42 = 0x61707865;
          uVar82 = 0x3320646e;
          uVar45 = 0x79622d32;
          uVar74 = 0x6b206574;
          do {
            uVar77 = uVar77 ^ uVar42 + uVar55;
            uVar75 = uVar75 ^ uVar82 + uVar89;
            uVar43 = uVar43 ^ uVar45 + uVar99;
            uVar64 = uVar77 >> 0x10 | uVar77 << 0x10;
            uVar83 = uVar83 ^ uVar74 + uVar98;
            uVar67 = uVar75 >> 0x10 | uVar75 << 0x10;
            uVar92 = uVar43 >> 0x10 | uVar43 << 0x10;
            uVar83 = uVar83 >> 0x10 | uVar83 << 0x10;
            uVar94 = uVar64 + uVar94;
            iVar44 = iVar44 + -1;
            uVar56 = uVar67 + uVar56;
            uVar86 = uVar92 + uVar86;
            uVar77 = uVar94 ^ uVar55;
            uVar75 = uVar56 ^ uVar89;
            uVar43 = uVar86 ^ uVar99;
            uVar91 = uVar83 + uVar91;
            uVar66 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar75 = uVar75 >> 0x14 | uVar75 << 0xc;
            uVar77 = uVar91 ^ uVar98;
            uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
            uVar77 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar42 = uVar66 + uVar42 + uVar55;
            uVar82 = uVar75 + uVar82 + uVar89;
            uVar45 = uVar43 + uVar45 + uVar99;
            uVar74 = uVar77 + uVar74 + uVar98;
            uVar64 = uVar42 ^ uVar64;
            uVar67 = uVar82 ^ uVar67;
            uVar92 = uVar45 ^ uVar92;
            uVar99 = uVar64 >> 0x18 | uVar64 << 8;
            uVar83 = uVar74 ^ uVar83;
            uVar98 = uVar67 >> 0x18 | uVar67 << 8;
            uVar55 = uVar92 >> 0x18 | uVar92 << 8;
            uVar89 = uVar83 >> 0x18 | uVar83 << 8;
            uVar94 = uVar99 + uVar94;
            uVar56 = uVar98 + uVar56;
            uVar86 = uVar55 + uVar86;
            uVar66 = uVar94 ^ uVar66;
            uVar75 = uVar56 ^ uVar75;
            uVar43 = uVar86 ^ uVar43;
            uVar91 = uVar89 + uVar91;
            uVar75 = uVar75 >> 0x19 | uVar75 << 7;
            uVar43 = uVar43 >> 0x19 | uVar43 << 7;
            uVar77 = uVar91 ^ uVar77;
            uVar83 = uVar66 >> 0x19 | uVar66 << 7;
            uVar77 = uVar77 >> 0x19 | uVar77 << 7;
            uVar42 = uVar75 + uVar42;
            uVar82 = uVar43 + uVar82;
            uVar45 = uVar77 + uVar45;
            uVar74 = uVar74 + uVar83;
            uVar89 = uVar89 ^ uVar42;
            uVar99 = uVar82 ^ uVar99;
            uVar98 = uVar45 ^ uVar98;
            uVar89 = uVar89 >> 0x10 | uVar89 << 0x10;
            uVar55 = uVar74 ^ uVar55;
            uVar99 = uVar99 >> 0x10 | uVar99 << 0x10;
            uVar64 = uVar98 >> 0x10 | uVar98 << 0x10;
            uVar98 = uVar55 >> 0x10 | uVar55 << 0x10;
            uVar86 = uVar89 + uVar86;
            uVar91 = uVar99 + uVar91;
            uVar94 = uVar64 + uVar94;
            uVar75 = uVar86 ^ uVar75;
            uVar43 = uVar91 ^ uVar43;
            uVar56 = uVar98 + uVar56;
            uVar77 = uVar94 ^ uVar77;
            uVar55 = uVar75 >> 0x14 | uVar75 << 0xc;
            uVar67 = uVar43 >> 0x14 | uVar43 << 0xc;
            uVar83 = uVar56 ^ uVar83;
            uVar92 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar66 = uVar83 >> 0x14 | uVar83 << 0xc;
            uVar42 = uVar55 + uVar42;
            uVar82 = uVar67 + uVar82;
            uVar45 = uVar92 + uVar45;
            uVar74 = uVar66 + uVar74;
            uVar89 = uVar42 ^ uVar89;
            uVar99 = uVar82 ^ uVar99;
            uVar64 = uVar45 ^ uVar64;
            uVar83 = uVar89 >> 0x18 | uVar89 << 8;
            uVar98 = uVar74 ^ uVar98;
            uVar77 = uVar99 >> 0x18 | uVar99 << 8;
            uVar75 = uVar64 >> 0x18 | uVar64 << 8;
            uVar43 = uVar98 >> 0x18 | uVar98 << 8;
            uVar86 = uVar83 + uVar86;
            uVar91 = uVar77 + uVar91;
            uVar94 = uVar75 + uVar94;
            uVar55 = uVar86 ^ uVar55;
            uVar67 = uVar91 ^ uVar67;
            uVar56 = uVar43 + uVar56;
            uVar92 = uVar94 ^ uVar92;
            uVar89 = uVar55 >> 0x19 | uVar55 << 7;
            uVar66 = uVar56 ^ uVar66;
            uVar99 = uVar67 >> 0x19 | uVar67 << 7;
            uVar98 = uVar92 >> 0x19 | uVar92 << 7;
            uVar55 = uVar66 >> 0x19 | uVar66 << 7;
          } while (iVar44 != 0);
          auVar125._4_4_ = uVar77;
          auVar125._0_4_ = uVar77;
          auVar125._8_4_ = uVar77;
          auVar125._12_4_ = uVar77;
          iVar44 = uVar82 + 0x3320646e;
          iVar46 = uVar89 + 0x4bee3988;
          auVar157._8_8_ = 0xffffffe8fffffff0;
          auVar157._0_8_ = 0xfffffff800000000;
          auVar155 = NEON_ushl(auVar125,auVar157,4);
          iVar2 = uVar45 + 0x79622d32;
          iVar3 = uVar56 + 0x7b03ee4a;
          iVar4 = uVar91 + 0xf4dac623;
          iVar5 = uVar74 + 0x6b206574;
          iVar65 = uVar98 + 0x93ad20e9;
          local_8a0 = CONCAT17((char)((uint)iVar3 >> 0x18),
                               CONCAT16((char)((uint)iVar3 >> 0x10),
                                        CONCAT15((char)((uint)iVar3 >> 8),
                                                 CONCAT14((char)iVar3,uVar94 + 0xc25665ba)))) ^
                      0xa43407b514a703d8;
          uStack_890 = CONCAT13(auVar155[0xc],
                                CONCAT12(auVar155[8],CONCAT11(auVar155[4],auVar155[0]))) ^
                       0xa382a3b0;
          uVar39 = CONCAT15((char)((uint)iVar4 >> 8),CONCAT14((char)iVar4,uVar86 + 0x754a8186));
          uStack_898 = uVar39 ^ 0x663b77ba4ed9;
          uStack_892 = (ushort)(CONCAT17((char)((uint)iVar4 >> 0x18),
                                         CONCAT16((char)((uint)iVar4 >> 0x10),uVar39)) >> 0x30) ^
                       0xcf7f;
          auVar148._0_8_ =
               CONCAT17((char)((uint)iVar44 >> 0x18),
                        CONCAT16((char)((uint)iVar44 >> 0x10),
                                 CONCAT15((char)((uint)iVar44 >> 8),
                                          CONCAT14((char)iVar44,uVar42 + 0x61707865)))) ^
               0x54f499e96bafca0a;
          auVar148[8] = (byte)iVar2 ^ 0xa5;
          auVar148[9] = (byte)((uint)iVar2 >> 8) ^ 0x22;
          auVar148[10] = (byte)((uint)iVar2 >> 0x10) ^ 0x78;
          auVar148[0xb] = (byte)((uint)iVar2 >> 0x18) ^ 0x4a;
          auVar148[0xc] = (byte)iVar5 ^ 0xf5;
          auVar148[0xd] = (byte)((uint)iVar5 >> 8) ^ 0xba;
          auVar148[0xe] = (byte)((uint)iVar5 >> 0x10) ^ 0xec;
          auVar148[0xf] = (byte)((uint)iVar5 >> 0x18) ^ 0x5f;
          bStack_88c = (char)(uVar64 >> 0x18) - 0x37U ^ 0x3b;
          uStack_8b8 = auVar148._8_8_;
          uStack_8a8 = CONCAT17((char)((uint)iVar65 >> 0x18),
                                CONCAT16((char)((uint)iVar65 >> 0x10),
                                         CONCAT15((char)((uint)iVar65 >> 8),
                                                  CONCAT14((char)iVar65,uVar99 + 0x1238e50e)))) ^
                       0xc051a19e46ad5d1;
          local_8b0 = CONCAT17((char)((uint)iVar46 >> 0x18),
                               CONCAT16((char)((uint)iVar46 >> 0x10),
                                        CONCAT15((char)((uint)iVar46 >> 8),
                                                 CONCAT14((char)iVar46,uVar55 + 0xbbe22926)))) ^
                      0x97472da0c6eeaa6c;
          local_8c0 = auVar148._0_8_;
          FUN_0029a058(local_cd0,&local_8c0);
                    /* try { // try from 00566704 to 00566713 has its CatchHandler @ 005676d0 */
          FUN_005679c0(param_1,local_cd0,local_9c0[0],puVar103);
          if ((local_cd0[0] & 1) != 0) {
            pvStack_c78 = local_cc0;
LAB_0056672c:
            free(pvStack_c78);
          }
          goto LAB_00566734;
        }
        uVar88 = 1;
      }
      else {
        uVar105 = (long)uVar60 >> 2;
        if ((long)uVar105 < 0) goto LAB_005672f4;
        uVar63 = uVar105 - 1 >> 6;
        lVar102 = uVar63 + 1;
                    /* try { // try from 0056095c to 00560967 has its CatchHandler @ 00567868 */
        puVar71 = (undefined8 *)FUN_00860984(lVar102 * 8);
        uVar45 = 0xf4dac623;
        uVar82 = 0xbbe22926;
        uVar77 = 0x4bee3988;
        uVar74 = 0x7b03ee4a;
        if (uVar105 < 0x41) {
          *puVar71 = 0;
        }
        else {
          puVar71[uVar63] = 0;
        }
        uVar63 = uVar105 >> 6;
        uVar75 = 0x754a8186;
        uVar43 = 0x1238e50e;
        local_8e0 = puVar71;
        local_8d8 = uVar105;
        local_8d0 = lVar102;
        if (uVar63 != 0) {
          memset(puVar71,0,uVar63 << 3);
        }
        uVar60 = uVar60 >> 2 & 0x3f;
        uVar83 = 0x93ad20e9;
        uVar64 = 0xc25665ba;
        if (uVar60 != 0) {
          puVar71[uVar63] =
               puVar71[uVar63] & (0xffffffffffffffffU >> (-uVar60 & 0x3f) ^ 0xffffffffffffffff);
        }
        uVar60 = 0;
        do {
          uVar67 = *(uint *)(lVar101 + uVar60 * 4);
                    /* try { // try from 0056140c to 00561417 has its CatchHandler @ 00567918 */
          uVar105 = FUN_005780d4(uVar67,uVar60);
          if ((-1 < (int)uVar105) &&
             ((uVar92 = (uVar67 & 0xff) - 0x3c, 0x20 < uVar92 ||
              ((1L << ((ulong)uVar92 & 0x3f) & 0x12000e101U) == 0)))) {
            uVar63 = (uVar105 & 0xffffffff) >> 3 & 0x1ffffff8;
            *(ulong *)((long)puVar71 + uVar63) =
                 *(ulong *)((long)puVar71 + uVar63) | 1L << (uVar105 & 0x3f);
          }
          iVar44 = FUN_00266610(uVar67 & 0xff);
          lVar101 = puVar58[0xd];
          uVar60 = (ulong)(uint)(iVar44 + (int)uVar60);
        } while (uVar60 < (ulong)(puVar58[0xe] - lVar101 >> 2));
        if (puVar58[0xe] == lVar101) {
          bVar40 = true;
          bVar41 = true;
        }
        else {
          uVar60 = 0;
          bVar41 = false;
          do {
            uVar67 = *(uint *)(lVar101 + uVar60 * 4);
            if ((bVar41) && (((ulong)local_8e0[uVar60 >> 6] >> (uVar60 & 0x3f) & 1) != 0)) {
              uVar95 = 0;
              uVar78 = 0xd0;
              iVar44 = 10;
              uVar67 = 0x61707865;
              uVar92 = 0x3320646e;
              uVar87 = 0xc6970059;
              uVar66 = 0x79622d32;
              uVar100 = 0x7192c3a;
              uVar57 = 0x6b206574;
              uStack_c2 = 0;
              do {
                uVar87 = uVar87 ^ uVar92 + uVar77;
                uVar100 = uVar100 ^ uVar66 + uVar43;
                uVar78 = uVar78 ^ uVar57 + uVar83;
                uVar96 = uVar87 >> 0x10 | uVar87 << 0x10;
                uVar95 = uVar95 ^ uVar67 + uVar82;
                uVar69 = uVar100 >> 0x10 | uVar100 << 0x10;
                uVar54 = uVar78 >> 0x10 | uVar78 << 0x10;
                uVar47 = uVar95 >> 0x10 | uVar95 << 0x10;
                uVar74 = uVar96 + uVar74;
                iVar44 = iVar44 + -1;
                uVar75 = uVar69 + uVar75;
                uVar87 = uVar74 ^ uVar77;
                uVar45 = uVar54 + uVar45;
                uVar64 = uVar47 + uVar64;
                uVar100 = uVar75 ^ uVar43;
                uVar78 = uVar45 ^ uVar83;
                uVar95 = uVar64 ^ uVar82;
                uVar87 = uVar87 >> 0x14 | uVar87 << 0xc;
                uVar100 = uVar100 >> 0x14 | uVar100 << 0xc;
                uVar78 = uVar78 >> 0x14 | uVar78 << 0xc;
                uVar95 = uVar95 >> 0x14 | uVar95 << 0xc;
                uVar92 = uVar87 + uVar92 + uVar77;
                uVar66 = uVar100 + uVar66 + uVar43;
                uVar57 = uVar78 + uVar57 + uVar83;
                uVar67 = uVar95 + uVar67 + uVar82;
                uVar96 = uVar92 ^ uVar96;
                uVar69 = uVar66 ^ uVar69;
                uVar54 = uVar57 ^ uVar54;
                uVar47 = uVar67 ^ uVar47;
                uVar43 = uVar96 >> 0x18 | uVar96 << 8;
                uVar83 = uVar69 >> 0x18 | uVar69 << 8;
                uVar82 = uVar54 >> 0x18 | uVar54 << 8;
                uVar77 = uVar47 >> 0x18 | uVar47 << 8;
                uVar74 = uVar43 + uVar74;
                uVar75 = uVar83 + uVar75;
                uVar45 = uVar82 + uVar45;
                uVar64 = uVar77 + uVar64;
                uVar87 = uVar74 ^ uVar87;
                uVar100 = uVar75 ^ uVar100;
                uVar78 = uVar45 ^ uVar78;
                uVar95 = uVar64 ^ uVar95;
                uVar87 = uVar87 >> 0x19 | uVar87 << 7;
                uVar100 = uVar100 >> 0x19 | uVar100 << 7;
                uVar78 = uVar78 >> 0x19 | uVar78 << 7;
                uVar95 = uVar95 >> 0x19 | uVar95 << 7;
                uVar67 = uVar87 + uVar67;
                uVar92 = uVar100 + uVar92;
                uVar66 = uVar78 + uVar66;
                uVar57 = uVar57 + uVar95;
                uVar82 = uVar82 ^ uVar67;
                uVar77 = uVar92 ^ uVar77;
                uVar43 = uVar66 ^ uVar43;
                uVar82 = uVar82 >> 0x10 | uVar82 << 0x10;
                uVar83 = uVar57 ^ uVar83;
                uVar96 = uVar77 >> 0x10 | uVar77 << 0x10;
                uVar77 = uVar43 >> 0x10 | uVar43 << 0x10;
                uVar43 = uVar83 >> 0x10 | uVar83 << 0x10;
                uVar75 = uVar82 + uVar75;
                uVar45 = uVar96 + uVar45;
                uVar64 = uVar77 + uVar64;
                uVar87 = uVar75 ^ uVar87;
                uVar100 = uVar45 ^ uVar100;
                uVar78 = uVar64 ^ uVar78;
                uVar74 = uVar43 + uVar74;
                uVar83 = uVar87 >> 0x14 | uVar87 << 0xc;
                uVar95 = uVar74 ^ uVar95;
                uVar69 = uVar100 >> 0x14 | uVar100 << 0xc;
                uVar54 = uVar78 >> 0x14 | uVar78 << 0xc;
                uVar47 = uVar95 >> 0x14 | uVar95 << 0xc;
                uVar67 = uVar83 + uVar67;
                uVar92 = uVar69 + uVar92;
                uVar66 = uVar54 + uVar66;
                uVar82 = uVar67 ^ uVar82;
                uVar57 = uVar47 + uVar57;
                uVar96 = uVar92 ^ uVar96;
                uVar77 = uVar66 ^ uVar77;
                uVar43 = uVar57 ^ uVar43;
                uVar78 = uVar82 >> 0x18 | uVar82 << 8;
                uVar95 = uVar96 >> 0x18 | uVar96 << 8;
                uVar87 = uVar77 >> 0x18 | uVar77 << 8;
                uVar100 = uVar43 >> 0x18 | uVar43 << 8;
                uVar75 = uVar78 + uVar75;
                uVar45 = uVar95 + uVar45;
                uVar64 = uVar87 + uVar64;
                uVar74 = uVar100 + uVar74;
                uVar83 = uVar75 ^ uVar83;
                uVar69 = uVar45 ^ uVar69;
                uVar54 = uVar64 ^ uVar54;
                uVar47 = uVar74 ^ uVar47;
                uVar77 = uVar83 >> 0x19 | uVar83 << 7;
                uVar43 = uVar69 >> 0x19 | uVar69 << 7;
                uVar83 = uVar54 >> 0x19 | uVar54 << 7;
                uVar82 = uVar47 >> 0x19 | uVar47 << 7;
              } while (iVar44 != 0);
              iVar44 = uVar100 + 0x7192c3a;
              uVar151 = (undefined1)iVar44;
              uVar152 = (undefined1)((uint)iVar44 >> 8);
              uVar153 = (undefined1)((uint)iVar44 >> 0x10);
              uVar154 = (undefined1)((uint)iVar44 >> 0x18);
              iVar46 = uVar92 + 0x3320646e;
              auVar19[4] = uVar151;
              auVar19._0_4_ = iVar44;
              auVar19[5] = uVar152;
              auVar19[6] = uVar153;
              auVar19[7] = uVar154;
              auVar19[8] = uVar151;
              auVar19[9] = uVar152;
              auVar19[10] = uVar153;
              auVar19[0xb] = uVar154;
              auVar19[0xc] = uVar151;
              auVar19[0xd] = uVar152;
              auVar19[0xe] = uVar153;
              auVar19[0xf] = uVar154;
              auVar155 = NEON_ushl(auVar19,ZEXT816(0xffffffe8fffffff0),4);
              iVar2 = uVar87 + 0xc6970059;
              iVar3 = uVar45 + 0xf4dac623;
              iVar4 = uVar77 + 0x4bee3988;
              iVar5 = uVar57 + 0x6b206574;
              iVar65 = uVar74 + 0x7b03ee4a;
              iVar6 = uVar83 + 0x93ad20e9;
              local_d0 = CONCAT16((char)((uint)iVar2 >> 0x10),
                                  CONCAT15((char)((uint)iVar2 >> 8),
                                           CONCAT14((char)iVar2,
                                                    CONCAT13((char)(uVar96 >> 0x10),
                                                             CONCAT12((char)(uVar96 >> 8),
                                                                      CONCAT11((char)uVar96,
                                                                               (char)(uVar96 >> 0x18
                                                                                     ))))))) ^
                         0x373c8bb2cbcc38;
              bStack_c9 = (byte)((uint)iVar2 >> 0x18) ^ 0xfc;
              local_c4 = (byte)(uVar78 + 0xd0) ^ 0x3b;
              local_e0 = CONCAT17((char)((uint)iVar65 >> 0x18),
                                  CONCAT16((char)((uint)iVar65 >> 0x10),
                                           CONCAT15((char)((uint)iVar65 >> 8),
                                                    CONCAT14((char)iVar65,uVar64 + 0xc25665ba)))) ^
                         0x672672da9075337e;
              uStack_d8 = CONCAT16((char)((uint)iVar3 >> 0x10),
                                   CONCAT15((char)((uint)iVar3 >> 8),
                                            CONCAT14((char)iVar3,uVar75 + 0x754a8186))) ^
                          0x3483f0ca379e6f;
              bStack_d1 = (byte)((uint)iVar3 >> 0x18) ^ 0x9f;
              local_c3 = (byte)(uVar78 + 0xd0 >> 8) ^ 200;
              ppuStack_f8 = (undefined8 **)
                            (CONCAT17((char)((uint)iVar5 >> 0x18),
                                      CONCAT16((char)((uint)iVar5 >> 0x10),
                                               CONCAT15((char)((uint)iVar5 >> 8),
                                                        CONCAT14((char)iVar5,uVar66 + 0x79622d32))))
                            ^ 0x193e180b54a24990);
              local_100 = (undefined8 *)
                          (CONCAT17((char)((uint)iVar46 >> 0x18),
                                    CONCAT16((char)((uint)iVar46 >> 0x10),
                                             CONCAT15((char)((uint)iVar46 >> 8),
                                                      CONCAT14((char)iVar46,uVar67 + 0x61707865))))
                          ^ 0x5bf4fce6a92c0e19);
              ppuStack_e8 = (undefined8 **)
                            (CONCAT17((char)((uint)iVar6 >> 0x18),
                                      CONCAT16((char)((uint)iVar6 >> 0x10),
                                               CONCAT15((char)((uint)iVar6 >> 8),
                                                        CONCAT14((char)iVar6,uVar43 + 0x1238e50e))))
                            ^ 0xf593f7ad87489e41);
              local_f0 = (undefined8 **)
                         (CONCAT17((char)((uint)iVar4 >> 0x18),
                                   CONCAT16((char)((uint)iVar4 >> 0x10),
                                            CONCAT15((char)((uint)iVar4 >> 8),
                                                     CONCAT14((char)iVar4,uVar82 + 0xbbe22926)))) ^
                         0xb8c151c87b783d48);
              local_c8 = CONCAT13(auVar155[4],CONCAT12(auVar155[0],(short)iVar44)) ^ 0x2d14622c;
              sVar50 = strlen((char *)&local_100);
              if (sVar50 < 0xfffffffffffffff8) {
                if (sVar50 < 0x17) {
                  pvVar90 = (void *)((ulong)&local_8f8 | 1);
                  local_8f8 = CONCAT71(local_8f8._1_7_,(char)((int)sVar50 << 1));
                  if (sVar50 != 0) goto LAB_0056309c;
                }
                else {
                  uVar105 = 0x19;
                  if ((sVar50 | 7) != 0x17) {
                    uVar105 = (sVar50 | 7) + 1;
                  }
                    /* try { // try from 00563080 to 00563087 has its CatchHandler @ 005677e8 */
                  pvVar90 = (void *)FUN_00860984(uVar105);
                  local_8f8 = uVar105 | 1;
                  local_8f0 = sVar50;
                  local_8e8 = pvVar90;
LAB_0056309c:
                  memcpy(pvVar90,&local_100,sVar50);
                }
                *(undefined1 *)((long)pvVar90 + sVar50) = 0;
                    /* try { // try from 005630b0 to 005630c3 has its CatchHandler @ 00567688 */
                FUN_005679c0(param_1,&local_8f8,uVar42,uVar60);
                if ((local_8f8 & 1) != 0) {
                  puVar51 = &local_8f8;
                  goto LAB_00566384;
                }
                goto joined_r0x00567218;
              }
              goto LAB_00567348;
            }
            uVar69 = 0;
            uVar79 = 0xd1;
            uVar47 = 0xce4fe365;
            uStack_108 = 0;
            uVar54 = 0x7398c069;
            iVar44 = 10;
            uVar100 = 0x61707865;
            uVar78 = 0x3320646e;
            uVar95 = 0x79622d32;
            uVar96 = 0x6b206574;
            uVar53 = uVar82;
            uVar57 = uVar64;
            uVar84 = uVar77;
            uVar80 = uVar43;
            uVar70 = uVar83;
            uVar66 = uVar45;
            uVar87 = uVar74;
            uVar92 = uVar75;
            do {
              uVar69 = uVar69 ^ uVar100 + uVar53;
              uVar54 = uVar54 ^ uVar78 + uVar84;
              uVar47 = uVar47 ^ uVar95 + uVar80;
              uVar97 = uVar69 >> 0x10 | uVar69 << 0x10;
              uVar79 = uVar79 ^ uVar96 + uVar70;
              uVar12 = uVar54 >> 0x10 | uVar54 << 0x10;
              uVar13 = uVar47 >> 0x10 | uVar47 << 0x10;
              uVar79 = uVar79 >> 0x10 | uVar79 << 0x10;
              uVar57 = uVar97 + uVar57;
              iVar44 = iVar44 + -1;
              uVar87 = uVar12 + uVar87;
              uVar92 = uVar13 + uVar92;
              uVar69 = uVar57 ^ uVar53;
              uVar66 = uVar79 + uVar66;
              uVar54 = uVar87 ^ uVar84;
              uVar47 = uVar92 ^ uVar80;
              uVar14 = uVar69 >> 0x14 | uVar69 << 0xc;
              uVar69 = uVar66 ^ uVar70;
              uVar54 = uVar54 >> 0x14 | uVar54 << 0xc;
              uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
              uVar69 = uVar69 >> 0x14 | uVar69 << 0xc;
              uVar100 = uVar14 + uVar100 + uVar53;
              uVar78 = uVar54 + uVar78 + uVar84;
              uVar95 = uVar47 + uVar95 + uVar80;
              uVar96 = uVar69 + uVar96 + uVar70;
              uVar97 = uVar100 ^ uVar97;
              uVar12 = uVar78 ^ uVar12;
              uVar13 = uVar95 ^ uVar13;
              uVar84 = uVar97 >> 0x18 | uVar97 << 8;
              uVar79 = uVar96 ^ uVar79;
              uVar80 = uVar12 >> 0x18 | uVar12 << 8;
              uVar70 = uVar13 >> 0x18 | uVar13 << 8;
              uVar79 = uVar79 >> 0x18 | uVar79 << 8;
              uVar57 = uVar84 + uVar57;
              uVar87 = uVar80 + uVar87;
              uVar92 = uVar70 + uVar92;
              uVar14 = uVar57 ^ uVar14;
              uVar66 = uVar79 + uVar66;
              uVar54 = uVar87 ^ uVar54;
              uVar47 = uVar92 ^ uVar47;
              uVar69 = uVar66 ^ uVar69;
              uVar54 = uVar54 >> 0x19 | uVar54 << 7;
              uVar47 = uVar47 >> 0x19 | uVar47 << 7;
              uVar53 = uVar14 >> 0x19 | uVar14 << 7;
              uVar69 = uVar69 >> 0x19 | uVar69 << 7;
              uVar100 = uVar54 + uVar100;
              uVar78 = uVar47 + uVar78;
              uVar95 = uVar69 + uVar95;
              uVar96 = uVar96 + uVar53;
              uVar79 = uVar79 ^ uVar100;
              uVar84 = uVar78 ^ uVar84;
              uVar80 = uVar95 ^ uVar80;
              uVar70 = uVar96 ^ uVar70;
              uVar79 = uVar79 >> 0x10 | uVar79 << 0x10;
              uVar84 = uVar84 >> 0x10 | uVar84 << 0x10;
              uVar80 = uVar80 >> 0x10 | uVar80 << 0x10;
              uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
              uVar92 = uVar79 + uVar92;
              uVar66 = uVar84 + uVar66;
              uVar57 = uVar80 + uVar57;
              uVar87 = uVar70 + uVar87;
              uVar54 = uVar92 ^ uVar54;
              uVar47 = uVar66 ^ uVar47;
              uVar69 = uVar57 ^ uVar69;
              uVar53 = uVar87 ^ uVar53;
              uVar97 = uVar54 >> 0x14 | uVar54 << 0xc;
              uVar12 = uVar47 >> 0x14 | uVar47 << 0xc;
              uVar13 = uVar69 >> 0x14 | uVar69 << 0xc;
              uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
              uVar100 = uVar97 + uVar100;
              uVar78 = uVar12 + uVar78;
              uVar95 = uVar13 + uVar95;
              uVar96 = uVar53 + uVar96;
              uVar79 = uVar100 ^ uVar79;
              uVar84 = uVar78 ^ uVar84;
              uVar80 = uVar95 ^ uVar80;
              uVar70 = uVar96 ^ uVar70;
              uVar79 = uVar79 >> 0x18 | uVar79 << 8;
              uVar69 = uVar84 >> 0x18 | uVar84 << 8;
              uVar54 = uVar80 >> 0x18 | uVar80 << 8;
              uVar47 = uVar70 >> 0x18 | uVar70 << 8;
              uVar92 = uVar79 + uVar92;
              uVar66 = uVar69 + uVar66;
              uVar57 = uVar54 + uVar57;
              uVar87 = uVar47 + uVar87;
              uVar97 = uVar92 ^ uVar97;
              uVar12 = uVar66 ^ uVar12;
              uVar13 = uVar57 ^ uVar13;
              uVar53 = uVar87 ^ uVar53;
              uVar84 = uVar97 >> 0x19 | uVar97 << 7;
              uVar80 = uVar12 >> 0x19 | uVar12 << 7;
              uVar70 = uVar13 >> 0x19 | uVar13 << 7;
              uVar53 = uVar53 >> 0x19 | uVar53 << 7;
            } while (iVar44 != 0);
            iVar44 = uVar78 + 0x3320646e;
            iVar46 = uVar87 + 0x7b03ee4a;
            iVar2 = uVar84 + 0x4bee3988;
            iVar3 = uVar96 + 0x6b206574;
            iVar4 = uVar80 + 0x1238e50e;
            uVar47 = 0;
            uVar80 = 0xd3;
            uVar84 = 0xc2237ec0;
            uVar79 = 0x3eeb19ff;
            iVar5 = uVar70 + 0x93ad20e9;
            uVar78 = 0x61707865;
            iVar65 = 10;
            uVar96 = 0x3320646e;
            uVar69 = 0x79622d32;
            uVar54 = 0x6b206574;
            bStack_110 = (byte)(uVar57 + 0xc25665ba) ^ 0xb5;
            uStack_10f = (uint7)(CONCAT17((char)((uint)iVar46 >> 0x18),
                                          CONCAT16((char)((uint)iVar46 >> 0x10),
                                                   CONCAT15((char)((uint)iVar46 >> 8),
                                                            CONCAT14((char)iVar46,
                                                                     uVar57 + 0xc25665ba)))) >> 8) ^
                         0x42d8beb341ebf1;
            uStack_128 = CONCAT17((char)((uint)iVar3 >> 0x18),
                                  CONCAT16((char)((uint)iVar3 >> 0x10),
                                           CONCAT15((char)((uint)iVar3 >> 8),
                                                    CONCAT14((char)iVar3,uVar95 + 0x79622d32)))) ^
                         0xdc2f2168dbed2fae;
            local_130 = CONCAT17((char)((uint)iVar44 >> 0x18),
                                 CONCAT16((char)((uint)iVar44 >> 0x10),
                                          CONCAT15((char)((uint)iVar44 >> 8),
                                                   CONCAT14((char)iVar44,uVar100 + 0x61707865)))) ^
                        0x32ff7152cb987b32;
            bStack_118 = (byte)iVar4 ^ 100;
            local_117 = (byte)((uint)iVar4 >> 8) ^ 0xb;
            bStack_116 = (byte)((uint)iVar4 >> 0x10) ^ 0x37;
            bStack_115 = (byte)((uint)iVar4 >> 0x18) ^ 0xe9;
            bStack_114 = (byte)iVar5 ^ 0xca;
            bStack_113 = (byte)((uint)iVar5 >> 8) ^ 0x16;
            uStack_112 = (char)((uint)iVar5 >> 0x10);
            bStack_111 = (byte)((uint)iVar5 >> 0x18) ^ 0x70;
            uStack_120 = CONCAT17((char)((uint)iVar2 >> 0x18),
                                  CONCAT16((char)((uint)iVar2 >> 0x10),
                                           CONCAT15((char)((uint)iVar2 >> 8),
                                                    CONCAT14((char)iVar2,uVar53 + 0xbbe22926)))) ^
                         0x3aea56fc7741ea67;
            uVar53 = uVar82;
            uVar100 = uVar43;
            uVar70 = uVar83;
            uVar95 = uVar77;
            uVar57 = uVar64;
            uVar66 = uVar45;
            uVar87 = uVar74;
            uVar92 = uVar75;
            do {
              uVar47 = uVar47 ^ uVar78 + uVar53;
              uVar79 = uVar79 ^ uVar96 + uVar95;
              uVar84 = uVar84 ^ uVar69 + uVar100;
              uVar97 = uVar47 >> 0x10 | uVar47 << 0x10;
              uVar80 = uVar80 ^ uVar54 + uVar70;
              uVar12 = uVar79 >> 0x10 | uVar79 << 0x10;
              uVar13 = uVar84 >> 0x10 | uVar84 << 0x10;
              uVar80 = uVar80 >> 0x10 | uVar80 << 0x10;
              uVar57 = uVar97 + uVar57;
              iVar65 = iVar65 + -1;
              uVar87 = uVar12 + uVar87;
              uVar92 = uVar13 + uVar92;
              uVar47 = uVar57 ^ uVar53;
              uVar79 = uVar87 ^ uVar95;
              uVar84 = uVar92 ^ uVar100;
              uVar66 = uVar80 + uVar66;
              uVar14 = uVar47 >> 0x14 | uVar47 << 0xc;
              uVar79 = uVar79 >> 0x14 | uVar79 << 0xc;
              uVar47 = uVar66 ^ uVar70;
              uVar84 = uVar84 >> 0x14 | uVar84 << 0xc;
              uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
              uVar78 = uVar14 + uVar78 + uVar53;
              uVar96 = uVar79 + uVar96 + uVar95;
              uVar69 = uVar84 + uVar69 + uVar100;
              uVar54 = uVar47 + uVar54 + uVar70;
              uVar97 = uVar78 ^ uVar97;
              uVar12 = uVar96 ^ uVar12;
              uVar13 = uVar69 ^ uVar13;
              uVar95 = uVar97 >> 0x18 | uVar97 << 8;
              uVar80 = uVar54 ^ uVar80;
              uVar70 = uVar12 >> 0x18 | uVar12 << 8;
              uVar53 = uVar13 >> 0x18 | uVar13 << 8;
              uVar100 = uVar80 >> 0x18 | uVar80 << 8;
              uVar57 = uVar95 + uVar57;
              uVar87 = uVar70 + uVar87;
              uVar92 = uVar53 + uVar92;
              uVar14 = uVar57 ^ uVar14;
              uVar79 = uVar87 ^ uVar79;
              uVar84 = uVar92 ^ uVar84;
              uVar66 = uVar100 + uVar66;
              uVar79 = uVar79 >> 0x19 | uVar79 << 7;
              uVar84 = uVar84 >> 0x19 | uVar84 << 7;
              uVar47 = uVar66 ^ uVar47;
              uVar80 = uVar14 >> 0x19 | uVar14 << 7;
              uVar47 = uVar47 >> 0x19 | uVar47 << 7;
              uVar78 = uVar79 + uVar78;
              uVar96 = uVar84 + uVar96;
              uVar69 = uVar47 + uVar69;
              uVar54 = uVar54 + uVar80;
              uVar100 = uVar100 ^ uVar78;
              uVar95 = uVar96 ^ uVar95;
              uVar70 = uVar69 ^ uVar70;
              uVar100 = uVar100 >> 0x10 | uVar100 << 0x10;
              uVar53 = uVar54 ^ uVar53;
              uVar95 = uVar95 >> 0x10 | uVar95 << 0x10;
              uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
              uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
              uVar92 = uVar100 + uVar92;
              uVar66 = uVar95 + uVar66;
              uVar57 = uVar70 + uVar57;
              uVar79 = uVar92 ^ uVar79;
              uVar84 = uVar66 ^ uVar84;
              uVar87 = uVar53 + uVar87;
              uVar47 = uVar57 ^ uVar47;
              uVar97 = uVar79 >> 0x14 | uVar79 << 0xc;
              uVar12 = uVar84 >> 0x14 | uVar84 << 0xc;
              uVar80 = uVar87 ^ uVar80;
              uVar13 = uVar47 >> 0x14 | uVar47 << 0xc;
              uVar14 = uVar80 >> 0x14 | uVar80 << 0xc;
              uVar78 = uVar97 + uVar78;
              uVar96 = uVar12 + uVar96;
              uVar69 = uVar13 + uVar69;
              uVar54 = uVar14 + uVar54;
              uVar100 = uVar78 ^ uVar100;
              uVar95 = uVar96 ^ uVar95;
              uVar70 = uVar69 ^ uVar70;
              uVar80 = uVar100 >> 0x18 | uVar100 << 8;
              uVar53 = uVar54 ^ uVar53;
              uVar47 = uVar95 >> 0x18 | uVar95 << 8;
              uVar79 = uVar70 >> 0x18 | uVar70 << 8;
              uVar84 = uVar53 >> 0x18 | uVar53 << 8;
              uVar92 = uVar80 + uVar92;
              uVar66 = uVar47 + uVar66;
              uVar57 = uVar79 + uVar57;
              uVar97 = uVar92 ^ uVar97;
              uVar12 = uVar66 ^ uVar12;
              uVar87 = uVar84 + uVar87;
              uVar13 = uVar57 ^ uVar13;
              uVar100 = uVar12 >> 0x19 | uVar12 << 7;
              uVar14 = uVar87 ^ uVar14;
              uVar95 = uVar97 >> 0x19 | uVar97 << 7;
              uVar70 = uVar13 >> 0x19 | uVar13 << 7;
              uVar53 = uVar14 >> 0x19 | uVar14 << 7;
            } while (iVar65 != 0);
            iVar44 = uVar100 + 0x1238e50e;
            iVar46 = uVar96 + 0x3320646e;
            auVar109._4_4_ = iVar44;
            auVar109._0_4_ = iVar44;
            auVar109._8_4_ = iVar44;
            auVar109._12_4_ = iVar44;
            auVar155 = NEON_ushl(auVar109,ZEXT816(0xffffffe8fffffff0),4);
            iVar2 = uVar54 + 0x6b206574;
            iVar3 = uVar95 + 0x4bee3988;
            iVar4 = uVar70 + 0x93ad20e9;
            uStack_178 = CONCAT26(0x3a,(uint6)(byte)((byte)((uint)iVar4 >> 8) ^ 0xb8) << 0x28);
            local_190 = CONCAT17((char)((uint)iVar46 >> 0x18),
                                 CONCAT16((char)((uint)iVar46 >> 0x10),
                                          CONCAT15((char)((uint)iVar46 >> 8),
                                                   CONCAT14((char)iVar46,uVar78 + 0x61707865)))) ^
                        0x4396b1b37c84726;
            uStack_188 = CONCAT17((char)((uint)iVar2 >> 0x18),
                                  CONCAT16((char)((uint)iVar2 >> 0x10),
                                           CONCAT15((char)((uint)iVar2 >> 8),
                                                    CONCAT14((char)iVar2,uVar69 + 0x79622d32)))) ^
                         0x30fee08a1a116c71;
            local_180 = CONCAT17((char)((uint)iVar3 >> 0x18),
                                 CONCAT16((char)((uint)iVar3 >> 0x10),
                                          CONCAT15((char)((uint)iVar3 >> 8),
                                                   CONCAT14((char)iVar3,uVar53 + 0xbbe22926)))) ^
                        0x32cd96e26c1a21ba;
            uStack_178 = (ulong)CONCAT16((char)((uint)iVar4 >> 0x10),
                                         (int6)CONCAT44(CONCAT31(uStack_178._5_3_,(char)iVar4),
                                                        CONCAT13(auVar155[4],
                                                                 CONCAT12(auVar155[0],(short)iVar44)
                                                                ))) ^ 0x3a001b2e1afc2d;
            if (((uVar67 & 0xff) != 0x15) && ((uVar67 & 0xff) != 0x57)) {
              if ((uVar67 & 0xff00ff) == 0x3f) {
                if (!bVar41) {
LAB_00561a88:
                  bVar41 = true;
                  goto LAB_00561480;
                }
                sVar50 = strlen((char *)&local_190);
                if (0xfffffffffffffff7 < sVar50) {
                  puVar51 = &local_940;
                  goto LAB_00567388;
                }
                if (sVar50 < 0x17) {
                  pvVar90 = (void *)((ulong)&local_940 | 1);
                  local_940 = CONCAT71(local_940._1_7_,(char)((int)sVar50 << 1));
                  if (sVar50 != 0) goto LAB_005632dc;
                }
                else {
                  uVar105 = 0x19;
                  if ((sVar50 | 7) != 0x17) {
                    uVar105 = (sVar50 | 7) + 1;
                  }
                    /* try { // try from 005632c0 to 005632c7 has its CatchHandler @ 005677e8 */
                  pvVar90 = (void *)FUN_00860984(uVar105);
                  local_940 = uVar105 | 1;
                  local_938 = sVar50;
                  local_930 = pvVar90;
LAB_005632dc:
                  memcpy(pvVar90,&local_190,sVar50);
                }
                *(undefined1 *)((long)pvVar90 + sVar50) = 0;
                    /* try { // try from 005632f0 to 00563303 has its CatchHandler @ 00567618 */
                FUN_005679c0(param_1,&local_940,uVar42,uVar60);
                if ((local_940 & 1) == 0) goto joined_r0x00567218;
                puVar51 = &local_940;
              }
              else {
                if (((uVar67 & 0xff00ff) != 0x16) && ((uVar67 & 0xff0000ff) != 0x37)) {
                  if (((uVar67 & 0xff) == 0x59) || ((uVar67 & 0xff) == 0x44)) {
                    if (*(char *)(puVar58[0xd] + (ulong)((int)uVar60 + (uVar67 >> 0x18) + 1) * 4 + 2
                                 ) != '\0') {
                      if (!bVar41) goto LAB_00561ae0;
                      uVar95 = 0;
                      uStack_1c2 = 0;
                      uVar78 = 0xd5;
                      iVar44 = 10;
                      uVar67 = 0x61707865;
                      uVar92 = 0x3320646e;
                      uVar87 = 0xd57ba9cd;
                      uVar66 = 0x79622d32;
                      uVar100 = 0x376ea9e3;
                      uVar57 = 0x6b206574;
                      do {
                        uVar87 = uVar87 ^ uVar92 + uVar77;
                        uVar100 = uVar100 ^ uVar66 + uVar43;
                        uVar78 = uVar78 ^ uVar57 + uVar83;
                        uVar96 = uVar87 >> 0x10 | uVar87 << 0x10;
                        uVar95 = uVar95 ^ uVar67 + uVar82;
                        uVar69 = uVar100 >> 0x10 | uVar100 << 0x10;
                        uVar54 = uVar78 >> 0x10 | uVar78 << 0x10;
                        uVar47 = uVar95 >> 0x10 | uVar95 << 0x10;
                        uVar74 = uVar96 + uVar74;
                        iVar44 = iVar44 + -1;
                        uVar75 = uVar69 + uVar75;
                        uVar87 = uVar74 ^ uVar77;
                        uVar45 = uVar54 + uVar45;
                        uVar64 = uVar47 + uVar64;
                        uVar100 = uVar75 ^ uVar43;
                        uVar78 = uVar45 ^ uVar83;
                        uVar95 = uVar64 ^ uVar82;
                        uVar87 = uVar87 >> 0x14 | uVar87 << 0xc;
                        uVar100 = uVar100 >> 0x14 | uVar100 << 0xc;
                        uVar78 = uVar78 >> 0x14 | uVar78 << 0xc;
                        uVar95 = uVar95 >> 0x14 | uVar95 << 0xc;
                        uVar92 = uVar87 + uVar92 + uVar77;
                        uVar66 = uVar100 + uVar66 + uVar43;
                        uVar57 = uVar78 + uVar57 + uVar83;
                        uVar67 = uVar95 + uVar67 + uVar82;
                        uVar96 = uVar92 ^ uVar96;
                        uVar69 = uVar66 ^ uVar69;
                        uVar54 = uVar57 ^ uVar54;
                        uVar47 = uVar67 ^ uVar47;
                        uVar43 = uVar96 >> 0x18 | uVar96 << 8;
                        uVar83 = uVar69 >> 0x18 | uVar69 << 8;
                        uVar82 = uVar54 >> 0x18 | uVar54 << 8;
                        uVar77 = uVar47 >> 0x18 | uVar47 << 8;
                        uVar74 = uVar43 + uVar74;
                        uVar75 = uVar83 + uVar75;
                        uVar45 = uVar82 + uVar45;
                        uVar64 = uVar77 + uVar64;
                        uVar87 = uVar74 ^ uVar87;
                        uVar100 = uVar75 ^ uVar100;
                        uVar78 = uVar45 ^ uVar78;
                        uVar95 = uVar64 ^ uVar95;
                        uVar87 = uVar87 >> 0x19 | uVar87 << 7;
                        uVar100 = uVar100 >> 0x19 | uVar100 << 7;
                        uVar78 = uVar78 >> 0x19 | uVar78 << 7;
                        uVar95 = uVar95 >> 0x19 | uVar95 << 7;
                        uVar67 = uVar87 + uVar67;
                        uVar92 = uVar100 + uVar92;
                        uVar66 = uVar78 + uVar66;
                        uVar57 = uVar57 + uVar95;
                        uVar82 = uVar82 ^ uVar67;
                        uVar77 = uVar92 ^ uVar77;
                        uVar43 = uVar66 ^ uVar43;
                        uVar82 = uVar82 >> 0x10 | uVar82 << 0x10;
                        uVar83 = uVar57 ^ uVar83;
                        uVar96 = uVar77 >> 0x10 | uVar77 << 0x10;
                        uVar77 = uVar43 >> 0x10 | uVar43 << 0x10;
                        uVar43 = uVar83 >> 0x10 | uVar83 << 0x10;
                        uVar75 = uVar82 + uVar75;
                        uVar45 = uVar96 + uVar45;
                        uVar64 = uVar77 + uVar64;
                        uVar87 = uVar75 ^ uVar87;
                        uVar100 = uVar45 ^ uVar100;
                        uVar78 = uVar64 ^ uVar78;
                        uVar74 = uVar43 + uVar74;
                        uVar83 = uVar87 >> 0x14 | uVar87 << 0xc;
                        uVar95 = uVar74 ^ uVar95;
                        uVar69 = uVar100 >> 0x14 | uVar100 << 0xc;
                        uVar54 = uVar78 >> 0x14 | uVar78 << 0xc;
                        uVar47 = uVar95 >> 0x14 | uVar95 << 0xc;
                        uVar67 = uVar83 + uVar67;
                        uVar92 = uVar69 + uVar92;
                        uVar66 = uVar54 + uVar66;
                        uVar82 = uVar67 ^ uVar82;
                        uVar57 = uVar47 + uVar57;
                        uVar96 = uVar92 ^ uVar96;
                        uVar77 = uVar66 ^ uVar77;
                        uVar43 = uVar57 ^ uVar43;
                        uVar78 = uVar82 >> 0x18 | uVar82 << 8;
                        uVar95 = uVar96 >> 0x18 | uVar96 << 8;
                        uVar87 = uVar77 >> 0x18 | uVar77 << 8;
                        uVar100 = uVar43 >> 0x18 | uVar43 << 8;
                        uVar75 = uVar78 + uVar75;
                        uVar45 = uVar95 + uVar45;
                        uVar64 = uVar87 + uVar64;
                        uVar74 = uVar100 + uVar74;
                        uVar83 = uVar75 ^ uVar83;
                        uVar69 = uVar45 ^ uVar69;
                        uVar54 = uVar64 ^ uVar54;
                        uVar47 = uVar74 ^ uVar47;
                        uVar77 = uVar83 >> 0x19 | uVar83 << 7;
                        uVar43 = uVar69 >> 0x19 | uVar69 << 7;
                        uVar83 = uVar54 >> 0x19 | uVar54 << 7;
                        uVar82 = uVar47 >> 0x19 | uVar47 << 7;
                      } while (iVar44 != 0);
                      iVar44 = uVar100 + 0x376ea9e3;
                      uVar151 = (undefined1)iVar44;
                      uVar152 = (undefined1)((uint)iVar44 >> 8);
                      uVar153 = (undefined1)((uint)iVar44 >> 0x10);
                      uVar154 = (undefined1)((uint)iVar44 >> 0x18);
                      iVar46 = uVar92 + 0x3320646e;
                      auVar18[4] = uVar151;
                      auVar18._0_4_ = iVar44;
                      auVar18[5] = uVar152;
                      auVar18[6] = uVar153;
                      auVar18[7] = uVar154;
                      auVar18[8] = uVar151;
                      auVar18[9] = uVar152;
                      auVar18[10] = uVar153;
                      auVar18[0xb] = uVar154;
                      auVar18[0xc] = uVar151;
                      auVar18[0xd] = uVar152;
                      auVar18[0xe] = uVar153;
                      auVar18[0xf] = uVar154;
                      auVar155 = NEON_ushl(auVar18,ZEXT816(0xffffffe8fffffff0),4);
                      iVar2 = uVar87 + 0xd57ba9cd;
                      iVar3 = uVar45 + 0xf4dac623;
                      iVar4 = uVar77 + 0x4bee3988;
                      iVar5 = uVar57 + 0x6b206574;
                      iVar65 = uVar74 + 0x7b03ee4a;
                      iVar6 = uVar83 + 0x93ad20e9;
                      local_1e0 = CONCAT17((char)((uint)iVar65 >> 0x18),
                                           CONCAT16((char)((uint)iVar65 >> 0x10),
                                                    CONCAT15((char)((uint)iVar65 >> 8),
                                                             CONCAT14((char)iVar65,
                                                                      uVar64 + 0xc25665ba)))) ^
                                  0x1352f7c03858f6f8;
                      local_1d0 = CONCAT16((char)((uint)iVar2 >> 0x10),
                                           CONCAT15((char)((uint)iVar2 >> 8),
                                                    CONCAT14((char)iVar2,
                                                             CONCAT13((char)(uVar96 >> 0x10),
                                                                      CONCAT12((char)(uVar96 >> 8),
                                                                               CONCAT11((char)uVar96
                                                                                        ,(char)(
                                                  uVar96 >> 0x18))))))) ^ 0x7ba9dc1fb65b88;
                      bStack_1c9 = (byte)((uint)iVar2 >> 0x18) ^ 0x9e;
                      local_1c4 = (byte)(uVar78 + 0xd5) ^ 99;
                      ppuStack_1f8 = (undefined8 **)
                                     (CONCAT17((char)((uint)iVar5 >> 0x18),
                                               CONCAT16((char)((uint)iVar5 >> 0x10),
                                                        CONCAT15((char)((uint)iVar5 >> 8),
                                                                 CONCAT14((char)iVar5,
                                                                          uVar66 + 0x79622d32)))) ^
                                     0xcfdaa1cac99c1696);
                      local_200 = (undefined8 *)
                                  (CONCAT17((char)((uint)iVar46 >> 0x18),
                                            CONCAT16((char)((uint)iVar46 >> 0x10),
                                                     CONCAT15((char)((uint)iVar46 >> 8),
                                                              CONCAT14((char)iVar46,
                                                                       uVar67 + 0x61707865)))) ^
                                  0xb196da90fb8276e1);
                      uStack_1d8 = CONCAT16((char)((uint)iVar3 >> 0x10),
                                            CONCAT15((char)((uint)iVar3 >> 8),
                                                     CONCAT14((char)iVar3,uVar75 + 0x754a8186))) ^
                                   0xe1878f1fde08d1;
                      bStack_1d1 = (byte)((uint)iVar3 >> 0x18) ^ 0x6a;
                      local_1c3 = (byte)(uVar78 + 0xd5 >> 8) ^ 0x7e;
                      local_1c8 = CONCAT13(auVar155[4],CONCAT12(auVar155[0],(short)iVar44)) ^
                                  0xa346f6cd;
                      ppuStack_1e8 = (undefined8 **)
                                     (CONCAT17((char)((uint)iVar6 >> 0x18),
                                               CONCAT16((char)((uint)iVar6 >> 0x10),
                                                        CONCAT15((char)((uint)iVar6 >> 8),
                                                                 CONCAT14((char)iVar6,
                                                                          uVar43 + 0x1238e50e)))) ^
                                     0x4fb51cf0e85679d);
                      local_1f0 = (undefined8 **)
                                  (CONCAT17((char)((uint)iVar4 >> 0x18),
                                            CONCAT16((char)((uint)iVar4 >> 0x10),
                                                     CONCAT15((char)((uint)iVar4 >> 8),
                                                              CONCAT14((char)iVar4,
                                                                       uVar82 + 0xbbe22926)))) ^
                                  0xf8cef8c139971717);
                      sVar50 = strlen((char *)&local_200);
                      if (sVar50 < 0xfffffffffffffff8) {
                        if (sVar50 < 0x17) {
                          pvVar90 = (void *)((ulong)&local_988 | 1);
                          local_988 = CONCAT71(local_988._1_7_,(char)((int)sVar50 << 1));
                          if (sVar50 != 0) goto LAB_00563d78;
                        }
                        else {
                          uVar105 = 0x19;
                          if ((sVar50 | 7) != 0x17) {
                            uVar105 = (sVar50 | 7) + 1;
                          }
                    /* try { // try from 00563d5c to 00563d63 has its CatchHandler @ 005675f8 */
                          pvVar90 = (void *)FUN_00860984(uVar105);
                          local_988 = uVar105 | 1;
                          local_980 = sVar50;
                          local_978 = pvVar90;
LAB_00563d78:
                          memcpy(pvVar90,&local_200,sVar50);
                        }
                        *(undefined1 *)((long)pvVar90 + sVar50) = 0;
                    /* try { // try from 00563d8c to 00563d9f has its CatchHandler @ 005675e0 */
                        FUN_005679c0(param_1,&local_988,uVar42,uVar60);
                        if ((local_988 & 1) != 0) {
                          puVar51 = &local_988;
                          goto LAB_00566384;
                        }
                        goto joined_r0x00567218;
                      }
                      goto LAB_005673a0;
                    }
                    if (bVar41) goto LAB_00561a88;
                    uVar87 = 0;
                    uVar95 = 0xd4;
                    uVar100 = 0xb6439a98;
                    uStack_196 = 0;
                    uVar78 = 0xc9d69ff;
                    iVar44 = 10;
                    uVar67 = 0x61707865;
                    uVar66 = 0x3320646e;
                    uVar92 = 0x79622d32;
                    uVar57 = 0x6b206574;
                    do {
                      uVar87 = uVar87 ^ uVar67 + uVar82;
                      uVar100 = uVar100 ^ uVar92 + uVar43;
                      uVar78 = uVar78 ^ uVar66 + uVar77;
                      uVar96 = uVar87 >> 0x10 | uVar87 << 0x10;
                      uVar95 = uVar95 ^ uVar57 + uVar83;
                      uVar69 = uVar100 >> 0x10 | uVar100 << 0x10;
                      uVar54 = uVar78 >> 0x10 | uVar78 << 0x10;
                      uVar95 = uVar95 >> 0x10 | uVar95 << 0x10;
                      uVar64 = uVar96 + uVar64;
                      iVar44 = iVar44 + -1;
                      uVar75 = uVar69 + uVar75;
                      uVar74 = uVar54 + uVar74;
                      uVar87 = uVar64 ^ uVar82;
                      uVar100 = uVar75 ^ uVar43;
                      uVar45 = uVar95 + uVar45;
                      uVar78 = uVar74 ^ uVar77;
                      uVar47 = uVar87 >> 0x14 | uVar87 << 0xc;
                      uVar87 = uVar45 ^ uVar83;
                      uVar100 = uVar100 >> 0x14 | uVar100 << 0xc;
                      uVar78 = uVar78 >> 0x14 | uVar78 << 0xc;
                      uVar87 = uVar87 >> 0x14 | uVar87 << 0xc;
                      uVar67 = uVar47 + uVar67 + uVar82;
                      uVar92 = uVar100 + uVar92 + uVar43;
                      uVar66 = uVar78 + uVar66 + uVar77;
                      uVar57 = uVar87 + uVar57 + uVar83;
                      uVar96 = uVar67 ^ uVar96;
                      uVar69 = uVar92 ^ uVar69;
                      uVar54 = uVar66 ^ uVar54;
                      uVar77 = uVar96 >> 0x18 | uVar96 << 8;
                      uVar95 = uVar57 ^ uVar95;
                      uVar83 = uVar69 >> 0x18 | uVar69 << 8;
                      uVar43 = uVar54 >> 0x18 | uVar54 << 8;
                      uVar82 = uVar95 >> 0x18 | uVar95 << 8;
                      uVar64 = uVar77 + uVar64;
                      uVar75 = uVar83 + uVar75;
                      uVar74 = uVar43 + uVar74;
                      uVar47 = uVar64 ^ uVar47;
                      uVar100 = uVar75 ^ uVar100;
                      uVar45 = uVar82 + uVar45;
                      uVar78 = uVar74 ^ uVar78;
                      uVar95 = uVar100 >> 0x19 | uVar100 << 7;
                      uVar87 = uVar45 ^ uVar87;
                      uVar100 = uVar78 >> 0x19 | uVar78 << 7;
                      uVar87 = uVar87 >> 0x19 | uVar87 << 7;
                      uVar78 = uVar47 >> 0x19 | uVar47 << 7;
                      uVar67 = uVar100 + uVar67;
                      uVar66 = uVar95 + uVar66;
                      uVar92 = uVar87 + uVar92;
                      uVar57 = uVar57 + uVar78;
                      uVar82 = uVar82 ^ uVar67;
                      uVar77 = uVar66 ^ uVar77;
                      uVar43 = uVar92 ^ uVar43;
                      uVar82 = uVar82 >> 0x10 | uVar82 << 0x10;
                      uVar83 = uVar57 ^ uVar83;
                      uVar96 = uVar77 >> 0x10 | uVar77 << 0x10;
                      uVar77 = uVar43 >> 0x10 | uVar43 << 0x10;
                      uVar43 = uVar83 >> 0x10 | uVar83 << 0x10;
                      uVar75 = uVar82 + uVar75;
                      uVar45 = uVar96 + uVar45;
                      uVar64 = uVar77 + uVar64;
                      uVar100 = uVar75 ^ uVar100;
                      uVar95 = uVar45 ^ uVar95;
                      uVar87 = uVar64 ^ uVar87;
                      uVar74 = uVar43 + uVar74;
                      uVar83 = uVar100 >> 0x14 | uVar100 << 0xc;
                      uVar78 = uVar74 ^ uVar78;
                      uVar69 = uVar87 >> 0x14 | uVar87 << 0xc;
                      uVar54 = uVar95 >> 0x14 | uVar95 << 0xc;
                      uVar47 = uVar78 >> 0x14 | uVar78 << 0xc;
                      uVar67 = uVar83 + uVar67;
                      uVar92 = uVar69 + uVar92;
                      uVar66 = uVar54 + uVar66;
                      uVar57 = uVar47 + uVar57;
                      uVar82 = uVar67 ^ uVar82;
                      uVar77 = uVar92 ^ uVar77;
                      uVar96 = uVar66 ^ uVar96;
                      uVar95 = uVar82 >> 0x18 | uVar82 << 8;
                      uVar43 = uVar57 ^ uVar43;
                      uVar78 = uVar77 >> 0x18 | uVar77 << 8;
                      uVar87 = uVar96 >> 0x18 | uVar96 << 8;
                      uVar100 = uVar43 >> 0x18 | uVar43 << 8;
                      uVar75 = uVar95 + uVar75;
                      uVar64 = uVar78 + uVar64;
                      uVar45 = uVar87 + uVar45;
                      uVar83 = uVar75 ^ uVar83;
                      uVar69 = uVar64 ^ uVar69;
                      uVar74 = uVar100 + uVar74;
                      uVar54 = uVar45 ^ uVar54;
                      uVar47 = uVar74 ^ uVar47;
                      uVar77 = uVar83 >> 0x19 | uVar83 << 7;
                      uVar43 = uVar54 >> 0x19 | uVar54 << 7;
                      uVar83 = uVar69 >> 0x19 | uVar69 << 7;
                      uVar82 = uVar47 >> 0x19 | uVar47 << 7;
                    } while (iVar44 != 0);
                    iVar44 = uVar66 + 0x3320646e;
                    iVar46 = uVar77 + 0x4bee3988;
                    iVar2 = uVar43 + 0x1238e50e;
                    iVar3 = uVar74 + 0x7b03ee4a;
                    iVar4 = uVar57 + 0x6b206574;
                    iVar5 = uVar83 + 0x93ad20e9;
                    local_198 = (byte)(uVar75 + 0x754a8186) ^ 0x6d;
                    bStack_1a8 = (byte)iVar2 ^ 0x4b;
                    bStack_1a7 = (byte)((uint)iVar2 >> 8) ^ 0x1c;
                    bStack_1a6 = (byte)((uint)iVar2 >> 0x10) ^ 0xe8;
                    bStack_1a5 = (byte)((uint)iVar2 >> 0x18) ^ 0xab;
                    bStack_1a4 = (byte)iVar5 ^ 0x6a;
                    bStack_1a3 = (byte)((uint)iVar5 >> 8) ^ 0xca;
                    bStack_1a2 = (byte)((uint)iVar5 >> 0x10) ^ 0x7a;
                    local_197 = (byte)(uVar75 + 0x754a8186 >> 8) ^ 0x2c;
                    uStack_19d = (uint5)(CONCAT17((char)((uint)iVar3 >> 0x18),
                                                  CONCAT16((char)((uint)iVar3 >> 0x10),
                                                           CONCAT15((char)((uint)iVar3 >> 8),
                                                                    CONCAT14((char)iVar3,
                                                                             uVar64 + 0xc25665ba))))
                                        >> 0x18) ^ 0x4774e43003;
                    uStack_1b8 = CONCAT17((char)((uint)iVar4 >> 0x18),
                                          CONCAT16((char)((uint)iVar4 >> 0x10),
                                                   CONCAT15((char)((uint)iVar4 >> 8),
                                                            CONCAT14((char)iVar4,uVar92 + 0x79622d32
                                                                    )))) ^ 0xaf35cec7febd153a;
                    local_1c0 = CONCAT17((char)((uint)iVar44 >> 0x18),
                                         CONCAT16((char)((uint)iVar44 >> 0x10),
                                                  CONCAT15((char)((uint)iVar44 >> 8),
                                                           CONCAT14((char)iVar44,uVar67 + 0x61707865
                                                                   )))) ^ 0x2df9794bfef333e2;
                    uStack_1a1 = CONCAT31((int3)(uVar64 + 0xc25665ba),(char)((uint)iVar5 >> 0x18)) ^
                                 0xa3971569;
                    local_1b0 = CONCAT17((char)((uint)iVar46 >> 0x18),
                                         CONCAT16((char)((uint)iVar46 >> 0x10),
                                                  CONCAT15((char)((uint)iVar46 >> 8),
                                                           CONCAT14((char)iVar46,uVar82 + 0xbbe22926
                                                                   )))) ^ 0x205187022b718f31;
                    sVar50 = strlen((char *)&local_1c0);
                    if (sVar50 < 0xfffffffffffffff8) {
                      if (sVar50 < 0x17) {
                        pvVar90 = (void *)((ulong)&local_970 | 1);
                        local_970 = CONCAT71(local_970._1_7_,(char)((int)sVar50 << 1));
                        if (sVar50 != 0) goto LAB_00566350;
                      }
                      else {
                        uVar105 = 0x19;
                        if ((sVar50 | 7) != 0x17) {
                          uVar105 = (sVar50 | 7) + 1;
                        }
                    /* try { // try from 00566334 to 0056633b has its CatchHandler @ 005675f8 */
                        pvVar90 = (void *)FUN_00860984(uVar105);
                        local_970 = uVar105 | 1;
                        local_968 = sVar50;
                        local_960 = pvVar90;
LAB_00566350:
                        memcpy(pvVar90,&local_1c0,sVar50);
                      }
                      *(undefined1 *)((long)pvVar90 + sVar50) = 0;
                    /* try { // try from 00566364 to 00566377 has its CatchHandler @ 00567578 */
                      FUN_005679c0(param_1,&local_970,uVar42,uVar60);
                      if ((local_970 & 1) == 0) goto joined_r0x00567218;
                      puVar51 = &local_970;
                      goto LAB_00566384;
                    }
                    puVar51 = &local_970;
                    goto LAB_005673ac;
                  }
                  if (((uVar67 & 0xf7) == 7) ||
                     ((uVar92 = (uVar67 & 0xff) - 6, uVar92 < 0x40 &&
                      ((1L << ((ulong)uVar92 & 0x3f) & 0x8000000000004069U) != 0))))
                  goto LAB_00561480;
                  if (!bVar41) goto LAB_00561ae0;
                  local_210 = 0x44;
                  iVar44 = 0;
                  uVar92 = 0;
                  uStack_248 = (undefined8 **)0xa41a6fe239d1edb5;
                  local_250 = (undefined8 **)0xbe97ff03da708821;
                  bVar41 = true;
                  uStack_238 = (undefined8 **)0x839fb9f6beaf820d;
                  uStack_240 = (undefined8 **)0xac3fcf7f31d98fe;
                  uStack_218 = 0xb1cf78f42e593ef7;
                  local_220 = 0x93272a63826d3f1c;
                  uVar67 = 0;
                  uStack_228 = (undefined8 *)0x447093a70044fb27;
                  local_230 = (undefined8 **)0xcd2c27585a74d05b;
                  goto LAB_00566e44;
                }
                if (bVar41) {
LAB_00561ae0:
                  bVar41 = false;
                  goto LAB_00561480;
                }
                sVar50 = strlen((char *)&local_130);
                if (0xfffffffffffffff7 < sVar50) {
                  puVar51 = &local_958;
                  goto LAB_00567388;
                }
                if (sVar50 < 0x17) {
                  pvVar90 = (void *)((ulong)&local_958 | 1);
                  local_958 = CONCAT71(local_958._1_7_,(char)((int)sVar50 << 1));
                  if (sVar50 != 0) goto LAB_00563340;
                }
                else {
                  uVar105 = 0x19;
                  if ((sVar50 | 7) != 0x17) {
                    uVar105 = (sVar50 | 7) + 1;
                  }
                    /* try { // try from 00563324 to 0056332b has its CatchHandler @ 005677e8 */
                  pvVar90 = (void *)FUN_00860984(uVar105);
                  local_958 = uVar105 | 1;
                  local_950 = sVar50;
                  local_948 = pvVar90;
LAB_00563340:
                  memcpy(pvVar90,&local_130,sVar50);
                }
                *(undefined1 *)((long)pvVar90 + sVar50) = 0;
                    /* try { // try from 00563354 to 00563367 has its CatchHandler @ 005675fc */
                FUN_005679c0(param_1,&local_958,uVar42,uVar60);
                if ((local_958 & 1) == 0) goto joined_r0x00567218;
                puVar51 = &local_958;
              }
              goto LAB_00566384;
            }
            if ((uVar67 & 0xff0000) == 0) {
              if (bVar41) goto LAB_00561474;
              sVar50 = strlen((char *)&local_130);
              if (0xfffffffffffffff7 < sVar50) {
                puVar51 = &local_910;
                goto LAB_00567388;
              }
              if (sVar50 < 0x17) {
                pvVar90 = (void *)((ulong)&local_910 | 1);
                local_910 = CONCAT71(local_910._1_7_,(char)((int)sVar50 << 1));
                if (sVar50 != 0) goto LAB_00563244;
              }
              else {
                uVar105 = 0x19;
                if ((sVar50 | 7) != 0x17) {
                  uVar105 = (sVar50 | 7) + 1;
                }
                    /* try { // try from 00563228 to 0056322f has its CatchHandler @ 005677e8 */
                pvVar90 = (void *)FUN_00860984(uVar105);
                local_910 = uVar105 | 1;
                local_908 = sVar50;
                local_900 = pvVar90;
LAB_00563244:
                memcpy(pvVar90,&local_130,sVar50);
              }
              *(undefined1 *)((long)pvVar90 + sVar50) = 0;
                    /* try { // try from 00563258 to 0056326b has its CatchHandler @ 00567634 */
              FUN_005679c0(param_1,&local_910,uVar42,uVar60);
              if ((local_910 & 1) == 0) goto joined_r0x00567218;
              puVar51 = &local_910;
              goto LAB_00566384;
            }
            if (bVar41) {
              uVar87 = 0;
              uStack_136 = 0;
              uVar78 = 0xd2;
              iVar44 = 10;
              uVar67 = 0x61707865;
              uVar92 = 0x3320646e;
              uVar100 = 0x4b73d35c;
              uVar66 = 0x79622d32;
              uVar95 = 0x1a31c50d;
              uVar57 = 0x6b206574;
              do {
                uVar87 = uVar87 ^ uVar67 + uVar82;
                uVar100 = uVar100 ^ uVar92 + uVar77;
                uVar96 = uVar87 >> 0x10 | uVar87 << 0x10;
                uVar78 = uVar78 ^ uVar57 + uVar83;
                uVar69 = uVar100 >> 0x10 | uVar100 << 0x10;
                uVar95 = uVar95 ^ uVar66 + uVar43;
                uVar54 = uVar78 >> 0x10 | uVar78 << 0x10;
                iVar44 = iVar44 + -1;
                uVar95 = uVar95 >> 0x10 | uVar95 << 0x10;
                uVar64 = uVar96 + uVar64;
                uVar74 = uVar69 + uVar74;
                uVar87 = uVar64 ^ uVar82;
                uVar100 = uVar74 ^ uVar77;
                uVar45 = uVar54 + uVar45;
                uVar75 = uVar95 + uVar75;
                uVar47 = uVar87 >> 0x14 | uVar87 << 0xc;
                uVar87 = uVar45 ^ uVar83;
                uVar78 = uVar75 ^ uVar43;
                uVar100 = uVar100 >> 0x14 | uVar100 << 0xc;
                uVar87 = uVar87 >> 0x14 | uVar87 << 0xc;
                uVar78 = uVar78 >> 0x14 | uVar78 << 0xc;
                uVar67 = uVar47 + uVar67 + uVar82;
                uVar92 = uVar100 + uVar92 + uVar77;
                uVar57 = uVar87 + uVar57 + uVar83;
                uVar96 = uVar67 ^ uVar96;
                uVar66 = uVar78 + uVar66 + uVar43;
                uVar69 = uVar92 ^ uVar69;
                uVar43 = uVar96 >> 0x18 | uVar96 << 8;
                uVar54 = uVar57 ^ uVar54;
                uVar95 = uVar66 ^ uVar95;
                uVar77 = uVar69 >> 0x18 | uVar69 << 8;
                uVar82 = uVar54 >> 0x18 | uVar54 << 8;
                uVar83 = uVar95 >> 0x18 | uVar95 << 8;
                uVar64 = uVar43 + uVar64;
                uVar74 = uVar77 + uVar74;
                uVar47 = uVar64 ^ uVar47;
                uVar45 = uVar82 + uVar45;
                uVar75 = uVar83 + uVar75;
                uVar100 = uVar74 ^ uVar100;
                uVar87 = uVar45 ^ uVar87;
                uVar78 = uVar75 ^ uVar78;
                uVar100 = uVar100 >> 0x19 | uVar100 << 7;
                uVar87 = uVar87 >> 0x19 | uVar87 << 7;
                uVar78 = uVar78 >> 0x19 | uVar78 << 7;
                uVar95 = uVar47 >> 0x19 | uVar47 << 7;
                uVar67 = uVar100 + uVar67;
                uVar66 = uVar87 + uVar66;
                uVar92 = uVar78 + uVar92;
                uVar57 = uVar57 + uVar95;
                uVar82 = uVar82 ^ uVar67;
                uVar77 = uVar66 ^ uVar77;
                uVar43 = uVar92 ^ uVar43;
                uVar82 = uVar82 >> 0x10 | uVar82 << 0x10;
                uVar83 = uVar57 ^ uVar83;
                uVar77 = uVar77 >> 0x10 | uVar77 << 0x10;
                uVar96 = uVar43 >> 0x10 | uVar43 << 0x10;
                uVar43 = uVar83 >> 0x10 | uVar83 << 0x10;
                uVar75 = uVar82 + uVar75;
                uVar64 = uVar77 + uVar64;
                uVar45 = uVar96 + uVar45;
                uVar100 = uVar75 ^ uVar100;
                uVar87 = uVar64 ^ uVar87;
                uVar74 = uVar43 + uVar74;
                uVar78 = uVar45 ^ uVar78;
                uVar83 = uVar100 >> 0x14 | uVar100 << 0xc;
                uVar95 = uVar74 ^ uVar95;
                uVar69 = uVar78 >> 0x14 | uVar78 << 0xc;
                uVar54 = uVar87 >> 0x14 | uVar87 << 0xc;
                uVar47 = uVar95 >> 0x14 | uVar95 << 0xc;
                uVar67 = uVar83 + uVar67;
                uVar92 = uVar69 + uVar92;
                uVar66 = uVar54 + uVar66;
                uVar82 = uVar67 ^ uVar82;
                uVar57 = uVar47 + uVar57;
                uVar96 = uVar92 ^ uVar96;
                uVar77 = uVar66 ^ uVar77;
                uVar43 = uVar57 ^ uVar43;
                uVar78 = uVar82 >> 0x18 | uVar82 << 8;
                uVar87 = uVar96 >> 0x18 | uVar96 << 8;
                uVar100 = uVar77 >> 0x18 | uVar77 << 8;
                uVar95 = uVar43 >> 0x18 | uVar43 << 8;
                uVar75 = uVar78 + uVar75;
                uVar45 = uVar87 + uVar45;
                uVar64 = uVar100 + uVar64;
                uVar74 = uVar95 + uVar74;
                uVar83 = uVar75 ^ uVar83;
                uVar69 = uVar45 ^ uVar69;
                uVar54 = uVar64 ^ uVar54;
                uVar47 = uVar74 ^ uVar47;
                uVar77 = uVar83 >> 0x19 | uVar83 << 7;
                uVar43 = uVar69 >> 0x19 | uVar69 << 7;
                uVar83 = uVar54 >> 0x19 | uVar54 << 7;
                uVar82 = uVar47 >> 0x19 | uVar47 << 7;
              } while (iVar44 != 0);
              iVar44 = uVar100 + 0x4b73d35c;
              iVar46 = uVar92 + 0x3320646e;
              iVar2 = uVar77 + 0x4bee3988;
              iVar3 = uVar45 + 0xf4dac623;
              iVar4 = uVar57 + 0x6b206574;
              uVar38 = CONCAT12((char)(uVar96 >> 8),CONCAT11((char)uVar96,(char)(uVar96 >> 0x18)));
              local_140 = uVar38 ^ 0x9f3243;
              uStack_13d = (uint5)(CONCAT17((char)((uint)iVar44 >> 0x18),
                                            CONCAT16((char)((uint)iVar44 >> 0x10),
                                                     CONCAT15((char)((uint)iVar44 >> 8),
                                                              CONCAT14((char)iVar44,
                                                                       CONCAT13((char)(uVar96 >>
                                                                                      0x10),uVar38))
                                                             ))) >> 0x18) ^ 0x684295b83a;
              iVar44 = uVar83 + 0x93ad20e9;
              iVar5 = uVar74 + 0x7b03ee4a;
              local_150 = CONCAT17((char)((uint)iVar5 >> 0x18),
                                   CONCAT16((char)((uint)iVar5 >> 0x10),
                                            CONCAT15((char)((uint)iVar5 >> 8),
                                                     CONCAT14((char)iVar5,uVar64 + 0xc25665ba)))) ^
                          0x9b0912daa843fb10;
              local_138 = (byte)(uVar95 + 0xc50d) ^ 0x85;
              uStack_148 = (uint3)(uVar75 + 0x754a8186) ^ 0x9dd691;
              uStack_145 = (uint5)(CONCAT17((char)((uint)iVar3 >> 0x18),
                                            CONCAT16((char)((uint)iVar3 >> 0x10),
                                                     CONCAT15((char)((uint)iVar3 >> 8),
                                                              CONCAT14((char)iVar3,
                                                                       uVar75 + 0x754a8186)))) >>
                                  0x18) ^ 0xe9078741ae;
              local_137 = (byte)(uVar95 + 0xc50d >> 8) ^ 0xa9;
              ppuStack_168 = (undefined8 **)
                             (CONCAT17((char)((uint)iVar4 >> 0x18),
                                       CONCAT16((char)((uint)iVar4 >> 0x10),
                                                CONCAT15((char)((uint)iVar4 >> 8),
                                                         CONCAT14((char)iVar4,uVar66 + 0x79622d32)))
                                      ) ^ 0x390a7a3ab0b0dec0);
              local_170 = (undefined8 *)
                          (CONCAT17((char)((uint)iVar46 >> 0x18),
                                    CONCAT16((char)((uint)iVar46 >> 0x10),
                                             CONCAT15((char)((uint)iVar46 >> 8),
                                                      CONCAT14((char)iVar46,uVar67 + 0x61707865))))
                          ^ 0xd2d4686299a74f7c);
              ppuStack_158 = (undefined8 **)
                             (CONCAT17((char)((uint)iVar44 >> 0x18),
                                       CONCAT16((char)((uint)iVar44 >> 0x10),
                                                CONCAT15((char)((uint)iVar44 >> 8),
                                                         CONCAT14((char)iVar44,uVar43 + 0x1238e50e))
                                               )) ^ 0xf4b69df6c361fc17);
              local_160 = (undefined8 **)
                          (CONCAT17((char)((uint)iVar2 >> 0x18),
                                    CONCAT16((char)((uint)iVar2 >> 0x10),
                                             CONCAT15((char)((uint)iVar2 >> 8),
                                                      CONCAT14((char)iVar2,uVar82 + 0xbbe22926)))) ^
                          0x79ba98bb659d28c8);
              sVar50 = strlen((char *)&local_170);
              if (sVar50 < 0xfffffffffffffff8) {
                if (sVar50 < 0x17) {
                  pvVar90 = (void *)((ulong)&local_928 | 1);
                  local_928 = CONCAT71(local_928._1_7_,(char)((int)sVar50 << 1));
                  if (sVar50 != 0) goto LAB_005631ac;
                }
                else {
                  uVar105 = 0x19;
                  if ((sVar50 | 7) != 0x17) {
                    uVar105 = (sVar50 | 7) + 1;
                  }
                    /* try { // try from 0056318c to 00563193 has its CatchHandler @ 005677e8 */
                  pvVar90 = (void *)FUN_00860984(uVar105);
                  local_928 = uVar105 | 1;
                  local_920 = sVar50;
                  local_918 = pvVar90;
LAB_005631ac:
                  memcpy(pvVar90,&local_170,sVar50);
                }
                *(undefined1 *)((long)pvVar90 + sVar50) = 0;
                    /* try { // try from 005631c0 to 005631d3 has its CatchHandler @ 00567658 */
                FUN_005679c0(param_1,&local_928,uVar42,uVar60);
                if ((local_928 & 1) != 0) {
                  puVar51 = &local_928;
                  goto LAB_00566384;
                }
                goto joined_r0x00567218;
              }
              goto LAB_0056736c;
            }
LAB_00561474:
            bVar41 = (uVar67 & 0xff000000) == 0;
LAB_00561480:
            iVar44 = FUN_00266610(uVar67 & 0xff);
            lVar101 = puVar58[0xd];
            uVar60 = (ulong)(uint)(iVar44 + (int)uVar60);
          } while (uVar60 < (ulong)(puVar58[0xe] - lVar101 >> 2));
          if (bVar41) {
            uStack_25a = 0;
            uVar87 = 0;
            uVar95 = 0xd7;
            uVar78 = 0x7922c713;
            iVar44 = 10;
            uVar67 = 0x61707865;
            uVar92 = 0x3320646e;
            uVar100 = 0x6100e5cf;
            uVar66 = 0x79622d32;
            uVar57 = 0x6b206574;
            do {
              uVar87 = uVar87 ^ uVar67 + uVar82;
              uVar100 = uVar100 ^ uVar92 + uVar77;
              uVar78 = uVar78 ^ uVar66 + uVar43;
              uVar96 = uVar87 >> 0x10 | uVar87 << 0x10;
              uVar95 = uVar95 ^ uVar57 + uVar83;
              uVar69 = uVar100 >> 0x10 | uVar100 << 0x10;
              uVar54 = uVar78 >> 0x10 | uVar78 << 0x10;
              uVar95 = uVar95 >> 0x10 | uVar95 << 0x10;
              uVar64 = uVar96 + uVar64;
              iVar44 = iVar44 + -1;
              uVar74 = uVar69 + uVar74;
              uVar75 = uVar54 + uVar75;
              uVar87 = uVar64 ^ uVar82;
              uVar45 = uVar95 + uVar45;
              uVar100 = uVar74 ^ uVar77;
              uVar78 = uVar75 ^ uVar43;
              uVar47 = uVar87 >> 0x14 | uVar87 << 0xc;
              uVar87 = uVar45 ^ uVar83;
              uVar100 = uVar100 >> 0x14 | uVar100 << 0xc;
              uVar78 = uVar78 >> 0x14 | uVar78 << 0xc;
              uVar87 = uVar87 >> 0x14 | uVar87 << 0xc;
              uVar67 = uVar47 + uVar67 + uVar82;
              uVar92 = uVar100 + uVar92 + uVar77;
              uVar66 = uVar78 + uVar66 + uVar43;
              uVar57 = uVar87 + uVar57 + uVar83;
              uVar96 = uVar67 ^ uVar96;
              uVar69 = uVar92 ^ uVar69;
              uVar54 = uVar66 ^ uVar54;
              uVar77 = uVar96 >> 0x18 | uVar96 << 8;
              uVar95 = uVar57 ^ uVar95;
              uVar43 = uVar69 >> 0x18 | uVar69 << 8;
              uVar83 = uVar54 >> 0x18 | uVar54 << 8;
              uVar82 = uVar95 >> 0x18 | uVar95 << 8;
              uVar64 = uVar77 + uVar64;
              uVar74 = uVar43 + uVar74;
              uVar75 = uVar83 + uVar75;
              uVar47 = uVar64 ^ uVar47;
              uVar45 = uVar82 + uVar45;
              uVar100 = uVar74 ^ uVar100;
              uVar78 = uVar75 ^ uVar78;
              uVar87 = uVar45 ^ uVar87;
              uVar100 = uVar100 >> 0x19 | uVar100 << 7;
              uVar78 = uVar78 >> 0x19 | uVar78 << 7;
              uVar87 = uVar87 >> 0x19 | uVar87 << 7;
              uVar95 = uVar47 >> 0x19 | uVar47 << 7;
              uVar67 = uVar100 + uVar67;
              uVar92 = uVar78 + uVar92;
              uVar66 = uVar87 + uVar66;
              uVar57 = uVar57 + uVar95;
              uVar82 = uVar82 ^ uVar67;
              uVar77 = uVar92 ^ uVar77;
              uVar43 = uVar66 ^ uVar43;
              uVar82 = uVar82 >> 0x10 | uVar82 << 0x10;
              uVar83 = uVar57 ^ uVar83;
              uVar77 = uVar77 >> 0x10 | uVar77 << 0x10;
              uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
              uVar83 = uVar83 >> 0x10 | uVar83 << 0x10;
              uVar75 = uVar82 + uVar75;
              uVar45 = uVar77 + uVar45;
              uVar64 = uVar43 + uVar64;
              uVar100 = uVar75 ^ uVar100;
              uVar78 = uVar45 ^ uVar78;
              uVar87 = uVar64 ^ uVar87;
              uVar74 = uVar83 + uVar74;
              uVar95 = uVar74 ^ uVar95;
              uVar96 = uVar100 >> 0x14 | uVar100 << 0xc;
              uVar69 = uVar78 >> 0x14 | uVar78 << 0xc;
              uVar54 = uVar87 >> 0x14 | uVar87 << 0xc;
              uVar47 = uVar95 >> 0x14 | uVar95 << 0xc;
              uVar67 = uVar96 + uVar67;
              uVar92 = uVar69 + uVar92;
              uVar66 = uVar54 + uVar66;
              uVar57 = uVar47 + uVar57;
              uVar82 = uVar67 ^ uVar82;
              uVar77 = uVar92 ^ uVar77;
              uVar43 = uVar66 ^ uVar43;
              uVar83 = uVar57 ^ uVar83;
              uVar95 = uVar82 >> 0x18 | uVar82 << 8;
              uVar87 = uVar77 >> 0x18 | uVar77 << 8;
              uVar100 = uVar43 >> 0x18 | uVar43 << 8;
              uVar78 = uVar83 >> 0x18 | uVar83 << 8;
              uVar75 = uVar95 + uVar75;
              uVar45 = uVar87 + uVar45;
              uVar64 = uVar100 + uVar64;
              uVar74 = uVar78 + uVar74;
              uVar96 = uVar75 ^ uVar96;
              uVar69 = uVar45 ^ uVar69;
              uVar54 = uVar64 ^ uVar54;
              uVar47 = uVar74 ^ uVar47;
              uVar77 = uVar96 >> 0x19 | uVar96 << 7;
              uVar43 = uVar69 >> 0x19 | uVar69 << 7;
              uVar83 = uVar54 >> 0x19 | uVar54 << 7;
              uVar82 = uVar47 >> 0x19 | uVar47 << 7;
            } while (iVar44 != 0);
            auVar110._4_4_ = uVar87;
            auVar110._0_4_ = uVar87;
            auVar110._8_4_ = uVar87;
            auVar110._12_4_ = uVar87;
            iVar44 = uVar92 + 0x3320646e;
            iVar46 = uVar77 + 0x4bee3988;
            auVar156._8_8_ = 0xffffffe8fffffff0;
            auVar156._0_8_ = 0xfffffff800000000;
            auVar155 = NEON_ushl(auVar110,auVar156,4);
            iVar2 = uVar74 + 0x7b03ee4a;
            iVar3 = uVar45 + 0xf4dac623;
            iVar4 = uVar57 + 0x6b206574;
            iVar5 = uVar83 + 0x93ad20e9;
            local_270 = CONCAT17((char)((uint)iVar2 >> 0x18),
                                 CONCAT16((char)((uint)iVar2 >> 0x10),
                                          CONCAT15((char)((uint)iVar2 >> 8),
                                                   CONCAT14((char)iVar2,uVar64 + 0xc25665ba)))) ^
                        0xeb205c4b5ed07f10;
            bStack_25c = (byte)(uVar100 + 0xe5cf) ^ 100;
            uStack_260 = CONCAT13(auVar155[0xc],
                                  CONCAT12(auVar155[8],CONCAT11(auVar155[4],auVar155[0]))) ^
                         0x8a9466bc;
            uStack_268 = CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar75 + 0x754a8186))) ^
                         0x3170dc9d7be0f3;
            bStack_261 = (byte)((uint)iVar3 >> 0x18) ^ 0xc0;
            bStack_25b = (byte)(uVar100 + 0xe5cf >> 8) ^ 4;
            uStack_288 = CONCAT17((char)((uint)iVar4 >> 0x18),
                                  CONCAT16((char)((uint)iVar4 >> 0x10),
                                           CONCAT15((char)((uint)iVar4 >> 8),
                                                    CONCAT14((char)iVar4,uVar66 + 0x79622d32)))) ^
                         0xdde335fc8a1a36f8;
            local_290 = (undefined8 *)
                        (CONCAT17((char)((uint)iVar44 >> 0x18),
                                  CONCAT16((char)((uint)iVar44 >> 0x10),
                                           CONCAT15((char)((uint)iVar44 >> 8),
                                                    CONCAT14((char)iVar44,uVar67 + 0x61707865)))) ^
                        0xd50fcf8d4123f1a7);
            uStack_278 = CONCAT17((char)((uint)iVar5 >> 0x18),
                                  CONCAT16((char)((uint)iVar5 >> 0x10),
                                           CONCAT15((char)((uint)iVar5 >> 8),
                                                    CONCAT14((char)iVar5,uVar43 + 0x1238e50e)))) ^
                         0x39f75ef21adbaa71;
            local_280 = (void *)(CONCAT17((char)((uint)iVar46 >> 0x18),
                                          CONCAT16((char)((uint)iVar46 >> 0x10),
                                                   CONCAT15((char)((uint)iVar46 >> 8),
                                                            CONCAT14((char)iVar46,
                                                                     uVar82 + 0xbbe22926)))) ^
                                0x3870c0978dc8706c);
            sVar50 = strlen((char *)&local_290);
            if (0xfffffffffffffff7 < sVar50) {
              if (*(long *)(lVar16 + 0x28) != local_78) goto LAB_005679bc;
                    /* try { // try from 00567364 to 0056736b has its CatchHandler @ 005676c8 */
              FUN_001f3b50(&local_9b8);
LAB_0056736c:
              puVar51 = &local_928;
              goto LAB_00567388;
            }
            if (sVar50 < 0x17) {
              pvVar90 = (void *)((ulong)&local_9b8 | 1);
              local_9b8 = CONCAT71(local_9b8._1_7_,(char)((int)sVar50 << 1));
              if (sVar50 != 0) goto LAB_0056313c;
            }
            else {
              uVar60 = 0x19;
              if ((sVar50 | 7) != 0x17) {
                uVar60 = (sVar50 | 7) + 1;
              }
                    /* try { // try from 00563118 to 00563123 has its CatchHandler @ 005676c8 */
              pvVar90 = (void *)FUN_00860984(uVar60);
              local_9b8 = uVar60 | 1;
              local_9b0 = sVar50;
              local_9a8 = pvVar90;
LAB_0056313c:
              memcpy(pvVar90,&local_290,sVar50);
            }
            *(undefined1 *)((long)pvVar90 + sVar50) = 0;
                    /* try { // try from 0056315c to 0056316b has its CatchHandler @ 00567670 */
            FUN_005679c0(param_1,&local_9b8,uVar42,(ulong)(puVar58[0xe] - puVar58[0xd]) >> 2);
            if ((local_9b8 & 1) != 0) {
              puVar51 = &local_9b8;
LAB_00566384:
              free((void *)puVar51[2]);
            }
joined_r0x00567218:
            bVar40 = false;
            bVar41 = false;
          }
          else {
            bVar40 = true;
            bVar41 = true;
          }
        }
        if (local_8e0 != (undefined8 *)0x0) {
          free(local_8e0);
          if (!bVar41) goto LAB_00566734;
          goto LAB_005663b4;
        }
        uVar88 = 0;
        if (bVar40) goto LAB_005663b4;
      }
    }
    else {
      if ((long)puVar71 < 0) {
LAB_005672d8:
        if (*(long *)(lVar16 + 0x28) != local_78) goto LAB_005679bc;
                    /* try { // try from 005672ec to 005672f3 has its CatchHandler @ 005678f4 */
        FUN_00542a88(&local_ad8);
LAB_005672f4:
        if (*(long *)(lVar16 + 0x28) != local_78) goto LAB_005679bc;
                    /* try { // try from 00567308 to 0056730f has its CatchHandler @ 00567868 */
        FUN_00542a88(&local_8e0);
LAB_00567310:
        if (*(long *)(lVar16 + 0x28) != local_78) goto LAB_005679bc;
                    /* try { // try from 00567324 to 0056732b has its CatchHandler @ 005677e4 */
        FUN_001f3b50(&local_aa8);
LAB_0056732c:
        if (*(long *)(lVar16 + 0x28) != local_78) goto LAB_005679bc;
                    /* try { // try from 00567340 to 00567347 has its CatchHandler @ 00567868 */
        FUN_001f3b50(&local_cb8);
LAB_00567348:
        puVar51 = &local_8f8;
LAB_00567388:
        if (*(long *)(lVar16 + 0x28) == local_78) {
                    /* try { // try from 0056739c to 0056739f has its CatchHandler @ 005677e8 */
          FUN_001f3b50(puVar51);
LAB_005673a0:
          puVar51 = &local_988;
LAB_005673ac:
          if (*(long *)(lVar16 + 0x28) == local_78) {
                    /* try { // try from 005673c0 to 005673c3 has its CatchHandler @ 005675f8 */
            FUN_001f3b50(puVar51);
LAB_005673c4:
            if (*(long *)(lVar16 + 0x28) == local_78) {
                    /* try { // try from 005673d8 to 005673df has its CatchHandler @ 005673f8 */
              uVar52 = FUN_001f3b50(&local_9a0);
                    /* catch() { ... } // from try @ 005671e8 with catch @ 005673e0 */
              if ((local_9a0 & 1) != 0) {
                free(local_990);
              }
              if (local_8e0 != (undefined8 *)0x0) {
                free(local_8e0);
              }
              if (local_af0 != (byte *)0x0) {
                local_ae8 = local_af0;
                free(local_af0);
              }
              if (local_ad8 != (void *)0x0) {
                free(local_ad8);
              }
              if (local_d80 != (uint *)0x0) {
                free(local_d80);
              }
              if (local_d78 != (uint *)0x0) {
                free(local_d78);
              }
              if (local_9e0 != (undefined8 *)0x0) {
                free(local_9e0);
              }
              if (*(long *)(lVar16 + 0x28) == local_78) {
                FUN_0085cbfc(uVar52);
              }
            }
          }
        }
        goto LAB_005679bc;
      }
      lVar101 = ((long)puVar71 - 1U >> 6) + 1;
                    /* try { // try from 0055f520 to 0055f53f has its CatchHandler @ 005678f4 */
      local_ad8 = (void *)FUN_00860984(lVar101 * 8);
      local_ad0 = 0;
      local_ac8 = lVar101;
      FUN_00542904(&local_ad8,puVar71,0);
      local_ae8 = (byte *)0x0;
      local_af0 = (byte *)0x0;
      local_ae0 = 0;
      local_290 = (undefined8 *)0x0;
      if (local_9c8 == (undefined8 *)0x0) goto LAB_00560520;
LAB_0055f564:
      uVar42 = *(uint *)(puVar58[0xd] + (long)local_290 * 4);
      uVar60 = (ulong)uVar42;
      iVar44 = FUN_00266610(uVar42 & 0xff);
      if (iVar44 == 2) {
        uVar82 = *(uint *)(puVar58[0xd] + (long)local_290 * 4 + 4);
      }
      else {
        uVar82 = 0;
      }
      local_230 = &local_290;
      uStack_238 = (undefined8 **)local_9c0;
      uStack_248 = &local_9e0;
      local_1c0 = CONCAT71(local_1c0._1_7_,(char)(uVar42 >> 0x10));
      local_250 = &local_9c8;
      uStack_240 = param_1;
      uStack_228 = puVar58;
      local_200 = puVar58;
      ppuStack_1f8 = param_1;
      local_1f0 = uStack_238;
      ppuStack_1e8 = local_230;
      local_170 = puVar58;
      ppuStack_168 = param_1;
      local_160 = uStack_238;
      ppuStack_158 = local_230;
      local_100 = puVar58;
      ppuStack_f8 = param_1;
      local_f0 = uStack_238;
      ppuStack_e8 = local_230;
      local_c0 = local_230;
      uStack_b8 = local_250;
      local_b0 = uStack_248;
      local_a8 = param_1;
      local_a0 = uStack_238;
      if (0x5d < (uVar42 & 0xff) - 2) goto LAB_005602c8;
      uVar74 = uVar42 >> 0x18;
      uVar105 = (ulong)uVar74;
      iVar46 = 8;
      uVar45 = (int)uVar42 >> 0x10;
      switch(uVar42 & 0xff) {
      case 2:
      case 4:
      case 0x35:
        uVar105 = (ulong)(uVar42 >> 8 & 0xff);
        goto LAB_0055fea0;
      case 3:
        uVar60 = FUN_0056d71c(&local_100,uVar42 >> 8 & 0xff);
        if ((uVar60 & 1) != 0) {
          if ((byte)local_1c0 < 2) {
            uVar45 = FUN_0056e7f0(&local_c0,uVar105);
            goto LAB_005602c4;
          }
          uStack_51c = 0;
          uVar77 = 0;
          uVar83 = 0x96;
          uVar43 = 0x90a4832d;
          uVar75 = 0xaffa1ffc;
          iVar44 = 10;
          uVar42 = 0x61707865;
          uVar82 = 0x3320646e;
          uVar45 = 0x79622d32;
          uVar74 = 0x6b206574;
          do {
            uVar77 = uVar77 ^ uVar42 + uVar55;
            uVar75 = uVar75 ^ uVar82 + uVar89;
            uVar43 = uVar43 ^ uVar45 + uVar99;
            uVar64 = uVar77 >> 0x10 | uVar77 << 0x10;
            uVar83 = uVar83 ^ uVar74 + uVar98;
            uVar67 = uVar75 >> 0x10 | uVar75 << 0x10;
            uVar92 = uVar43 >> 0x10 | uVar43 << 0x10;
            uVar83 = uVar83 >> 0x10 | uVar83 << 0x10;
            uVar94 = uVar64 + uVar94;
            iVar44 = iVar44 + -1;
            uVar56 = uVar67 + uVar56;
            uVar86 = uVar92 + uVar86;
            uVar77 = uVar94 ^ uVar55;
            uVar75 = uVar56 ^ uVar89;
            uVar43 = uVar86 ^ uVar99;
            uVar91 = uVar83 + uVar91;
            uVar66 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar75 = uVar75 >> 0x14 | uVar75 << 0xc;
            uVar77 = uVar91 ^ uVar98;
            uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
            uVar77 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar42 = uVar66 + uVar42 + uVar55;
            uVar82 = uVar75 + uVar82 + uVar89;
            uVar45 = uVar43 + uVar45 + uVar99;
            uVar74 = uVar77 + uVar74 + uVar98;
            uVar64 = uVar42 ^ uVar64;
            uVar67 = uVar82 ^ uVar67;
            uVar92 = uVar45 ^ uVar92;
            uVar99 = uVar64 >> 0x18 | uVar64 << 8;
            uVar83 = uVar74 ^ uVar83;
            uVar98 = uVar67 >> 0x18 | uVar67 << 8;
            uVar55 = uVar92 >> 0x18 | uVar92 << 8;
            uVar89 = uVar83 >> 0x18 | uVar83 << 8;
            uVar94 = uVar99 + uVar94;
            uVar56 = uVar98 + uVar56;
            uVar86 = uVar55 + uVar86;
            uVar66 = uVar94 ^ uVar66;
            uVar75 = uVar56 ^ uVar75;
            uVar43 = uVar86 ^ uVar43;
            uVar91 = uVar89 + uVar91;
            uVar75 = uVar75 >> 0x19 | uVar75 << 7;
            uVar43 = uVar43 >> 0x19 | uVar43 << 7;
            uVar77 = uVar91 ^ uVar77;
            uVar83 = uVar66 >> 0x19 | uVar66 << 7;
            uVar77 = uVar77 >> 0x19 | uVar77 << 7;
            uVar42 = uVar75 + uVar42;
            uVar82 = uVar43 + uVar82;
            uVar45 = uVar77 + uVar45;
            uVar74 = uVar74 + uVar83;
            uVar89 = uVar89 ^ uVar42;
            uVar99 = uVar82 ^ uVar99;
            uVar98 = uVar45 ^ uVar98;
            uVar89 = uVar89 >> 0x10 | uVar89 << 0x10;
            uVar55 = uVar74 ^ uVar55;
            uVar99 = uVar99 >> 0x10 | uVar99 << 0x10;
            uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
            uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
            uVar86 = uVar89 + uVar86;
            uVar91 = uVar99 + uVar91;
            uVar94 = uVar98 + uVar94;
            uVar75 = uVar86 ^ uVar75;
            uVar43 = uVar91 ^ uVar43;
            uVar56 = uVar55 + uVar56;
            uVar77 = uVar94 ^ uVar77;
            uVar64 = uVar75 >> 0x14 | uVar75 << 0xc;
            uVar67 = uVar43 >> 0x14 | uVar43 << 0xc;
            uVar83 = uVar56 ^ uVar83;
            uVar92 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar66 = uVar83 >> 0x14 | uVar83 << 0xc;
            uVar42 = uVar64 + uVar42;
            uVar82 = uVar67 + uVar82;
            uVar45 = uVar92 + uVar45;
            uVar74 = uVar66 + uVar74;
            uVar89 = uVar42 ^ uVar89;
            uVar99 = uVar82 ^ uVar99;
            uVar98 = uVar45 ^ uVar98;
            uVar83 = uVar89 >> 0x18 | uVar89 << 8;
            uVar55 = uVar74 ^ uVar55;
            uVar77 = uVar99 >> 0x18 | uVar99 << 8;
            uVar75 = uVar98 >> 0x18 | uVar98 << 8;
            uVar43 = uVar55 >> 0x18 | uVar55 << 8;
            uVar86 = uVar83 + uVar86;
            uVar91 = uVar77 + uVar91;
            uVar94 = uVar75 + uVar94;
            uVar64 = uVar86 ^ uVar64;
            uVar67 = uVar91 ^ uVar67;
            uVar56 = uVar43 + uVar56;
            uVar92 = uVar94 ^ uVar92;
            uVar89 = uVar64 >> 0x19 | uVar64 << 7;
            uVar66 = uVar56 ^ uVar66;
            uVar99 = uVar67 >> 0x19 | uVar67 << 7;
            uVar98 = uVar92 >> 0x19 | uVar92 << 7;
            uVar55 = uVar66 >> 0x19 | uVar66 << 7;
          } while (iVar44 != 0);
          iVar44 = uVar82 + 0x3320646e;
          iVar46 = uVar94 + 0xc25665ba;
          auVar143._4_4_ = iVar46;
          auVar143._0_4_ = iVar46;
          auVar143._8_4_ = iVar46;
          auVar143._12_4_ = iVar46;
          iVar2 = uVar45 + 0x79622d32;
          iVar3 = uVar89 + 0x4bee3988;
          iVar4 = uVar74 + 0x6b206574;
          auVar155 = NEON_ushl(auVar143,ZEXT816(0xffffffe8fffffff0),4);
          iVar5 = uVar98 + 0x93ad20e9;
          auVar120._0_8_ =
               CONCAT17((char)((uint)iVar44 >> 0x18),
                        CONCAT16((char)((uint)iVar44 >> 0x10),
                                 CONCAT15((char)((uint)iVar44 >> 8),
                                          CONCAT14((char)iVar44,uVar42 + 0x61707865)))) ^
               0x340762fde0404567;
          auVar120[8] = (byte)iVar2 ^ 0x16;
          auVar120[9] = (byte)((uint)iVar2 >> 8) ^ 0x37;
          auVar120[10] = (byte)((uint)iVar2 >> 0x10) ^ 0xc0;
          auVar120[0xb] = (undefined1)((uint)iVar2 >> 0x18);
          auVar120[0xc] = (byte)iVar4 ^ 0xd4;
          auVar120[0xd] = (byte)((uint)iVar4 >> 8) ^ 0x99;
          auVar120[0xe] = (byte)((uint)iVar4 >> 0x10) ^ 0x39;
          auVar120[0xf] = (byte)((uint)iVar4 >> 0x18) ^ 0xc2;
          uStack_520 = CONCAT13(auVar155[4],CONCAT12(auVar155[0],(short)iVar46)) ^ 0x95697e26;
          uStack_538 = auVar120._8_8_;
          uVar37 = CONCAT14((char)iVar5,uVar99 + 0x1238e50e);
          uStack_528 = uVar37 ^ 0x859c355746;
          uStack_523 = (uint3)(CONCAT17((char)((uint)iVar5 >> 0x18),
                                        CONCAT16((char)((uint)iVar5 >> 0x10),
                                                 CONCAT15((char)((uint)iVar5 >> 8),uVar37))) >> 0x28
                              ) ^ 0x451a5a;
          uStack_530 = CONCAT17((char)((uint)iVar3 >> 0x18),
                                CONCAT16((char)((uint)iVar3 >> 0x10),
                                         CONCAT15((char)((uint)iVar3 >> 8),
                                                  CONCAT14((char)iVar3,uVar55 + 0xbbe22926)))) ^
                       0xba77b676f121bc1f;
          uStack_540 = auVar120._0_8_;
          FUN_0029a058(abStack_b08,&uStack_540);
          FUN_005679c0(param_1,abStack_b08,local_9c0[0],(ulong)local_290 & 0xffffffff);
          if ((abStack_b08[0] & 1) != 0) {
            pvStack_c78 = pvStack_af8;
            goto LAB_0056672c;
          }
        }
        break;
      case 5:
        uVar60 = FUN_0056d71c(&local_100,uVar42 >> 8 & 0xff);
        if ((uVar60 & 1) != 0) {
          uVar52 = 0;
          goto code_r0x0055ffa8;
        }
        break;
      case 6:
        uVar60 = FUN_0056d71c(&local_100,uVar42 >> 8 & 0xff);
        goto code_r0x0055fe98;
      case 7:
      case 8:
        uVar60 = FUN_0056d71c(&local_100,uVar42 >> 8 & 0xff);
        goto code_r0x0055f7bc;
      case 9:
      case 10:
        uVar60 = FUN_0056d71c(&local_100,uVar42 >> 8 & 0xff);
        if ((uVar60 & 1) != 0) {
          uVar60 = local_1c0 & 0xff;
code_r0x0055f7f4:
          uVar45 = FUN_00570bac(&local_170,uVar60);
          goto LAB_005602c4;
        }
        break;
      case 0xb:
        uVar60 = FUN_0056d71c(&local_100,uVar42 >> 8 & 0xff);
        pbVar68 = local_ae8;
        if ((uVar60 & 1) != 0) {
          do {
            local_ae8 = pbVar68;
            if (local_af0 == local_ae8) break;
            pbVar68 = local_ae8 + -1;
          } while ((uVar42 >> 8 & 0xff) <= (uint)local_ae8[-1]);
          goto LAB_005602c8;
        }
        break;
      case 0xc:
        uVar60 = FUN_0056d71c(&local_100,uVar42 >> 8 & 0xff);
        if ((uVar60 & 1) == 0) break;
        uVar60 = FUN_0056fab0(param_1,puVar58,(ulong)uVar45,3,local_9c0[0],
                              (ulong)local_290 & 0xffffffff);
        if ((uVar60 & 1) == 0) break;
        uVar42 = *(uint *)(puVar58[0x10] + (ulong)uVar45 * 0x90 + 0x38);
        if (uVar82 == uVar42) goto LAB_005602c8;
        uVar92 = 0;
        uVar87 = 0x97;
        uVar57 = 0xa0d01060;
        uVar66 = 0xfab638df;
        iVar46 = 10;
        uVar43 = 0x61707865;
        uVar83 = 0x3320646e;
        uVar64 = 0x79622d32;
        uVar67 = 0x6b206574;
        uStack_547 = 0;
        uVar77 = uVar94;
        uVar75 = uVar56;
        uVar45 = uVar86;
        uVar95 = uVar98;
        uVar74 = uVar91;
        uVar96 = uVar55;
        uVar100 = uVar89;
        uVar78 = uVar99;
        do {
          uVar92 = uVar92 ^ uVar43 + uVar96;
          uVar66 = uVar66 ^ uVar83 + uVar100;
          uVar57 = uVar57 ^ uVar64 + uVar78;
          uVar69 = uVar92 >> 0x10 | uVar92 << 0x10;
          uVar87 = uVar87 ^ uVar67 + uVar95;
          uVar54 = uVar66 >> 0x10 | uVar66 << 0x10;
          uVar47 = uVar57 >> 0x10 | uVar57 << 0x10;
          uVar87 = uVar87 >> 0x10 | uVar87 << 0x10;
          uVar77 = uVar69 + uVar77;
          iVar46 = iVar46 + -1;
          uVar75 = uVar54 + uVar75;
          uVar45 = uVar47 + uVar45;
          uVar92 = uVar77 ^ uVar96;
          uVar66 = uVar75 ^ uVar100;
          uVar57 = uVar45 ^ uVar78;
          uVar74 = uVar87 + uVar74;
          uVar79 = uVar92 >> 0x14 | uVar92 << 0xc;
          uVar66 = uVar66 >> 0x14 | uVar66 << 0xc;
          uVar92 = uVar74 ^ uVar95;
          uVar57 = uVar57 >> 0x14 | uVar57 << 0xc;
          uVar92 = uVar92 >> 0x14 | uVar92 << 0xc;
          uVar43 = uVar79 + uVar43 + uVar96;
          uVar83 = uVar66 + uVar83 + uVar100;
          uVar64 = uVar57 + uVar64 + uVar78;
          uVar67 = uVar92 + uVar67 + uVar95;
          uVar69 = uVar43 ^ uVar69;
          uVar54 = uVar83 ^ uVar54;
          uVar47 = uVar64 ^ uVar47;
          uVar100 = uVar69 >> 0x18 | uVar69 << 8;
          uVar87 = uVar67 ^ uVar87;
          uVar78 = uVar54 >> 0x18 | uVar54 << 8;
          uVar95 = uVar47 >> 0x18 | uVar47 << 8;
          uVar87 = uVar87 >> 0x18 | uVar87 << 8;
          uVar77 = uVar100 + uVar77;
          uVar75 = uVar78 + uVar75;
          uVar45 = uVar95 + uVar45;
          uVar79 = uVar77 ^ uVar79;
          uVar66 = uVar75 ^ uVar66;
          uVar57 = uVar45 ^ uVar57;
          uVar74 = uVar87 + uVar74;
          uVar66 = uVar66 >> 0x19 | uVar66 << 7;
          uVar57 = uVar57 >> 0x19 | uVar57 << 7;
          uVar92 = uVar74 ^ uVar92;
          uVar96 = uVar79 >> 0x19 | uVar79 << 7;
          uVar92 = uVar92 >> 0x19 | uVar92 << 7;
          uVar43 = uVar66 + uVar43;
          uVar83 = uVar57 + uVar83;
          uVar64 = uVar92 + uVar64;
          uVar67 = uVar67 + uVar96;
          uVar87 = uVar87 ^ uVar43;
          uVar100 = uVar83 ^ uVar100;
          uVar78 = uVar64 ^ uVar78;
          uVar87 = uVar87 >> 0x10 | uVar87 << 0x10;
          uVar95 = uVar67 ^ uVar95;
          uVar100 = uVar100 >> 0x10 | uVar100 << 0x10;
          uVar78 = uVar78 >> 0x10 | uVar78 << 0x10;
          uVar95 = uVar95 >> 0x10 | uVar95 << 0x10;
          uVar45 = uVar87 + uVar45;
          uVar74 = uVar100 + uVar74;
          uVar77 = uVar78 + uVar77;
          uVar66 = uVar45 ^ uVar66;
          uVar57 = uVar74 ^ uVar57;
          uVar75 = uVar95 + uVar75;
          uVar92 = uVar77 ^ uVar92;
          uVar69 = uVar66 >> 0x14 | uVar66 << 0xc;
          uVar96 = uVar75 ^ uVar96;
          uVar54 = uVar57 >> 0x14 | uVar57 << 0xc;
          uVar47 = uVar92 >> 0x14 | uVar92 << 0xc;
          uVar96 = uVar96 >> 0x14 | uVar96 << 0xc;
          uVar43 = uVar69 + uVar43;
          uVar83 = uVar54 + uVar83;
          uVar64 = uVar47 + uVar64;
          uVar67 = uVar96 + uVar67;
          uVar87 = uVar43 ^ uVar87;
          uVar100 = uVar83 ^ uVar100;
          uVar78 = uVar64 ^ uVar78;
          uVar87 = uVar87 >> 0x18 | uVar87 << 8;
          uVar95 = uVar67 ^ uVar95;
          uVar92 = uVar100 >> 0x18 | uVar100 << 8;
          uVar66 = uVar78 >> 0x18 | uVar78 << 8;
          uVar57 = uVar95 >> 0x18 | uVar95 << 8;
          uVar45 = uVar87 + uVar45;
          uVar74 = uVar92 + uVar74;
          uVar77 = uVar66 + uVar77;
          uVar69 = uVar45 ^ uVar69;
          uVar75 = uVar57 + uVar75;
          uVar54 = uVar74 ^ uVar54;
          uVar47 = uVar77 ^ uVar47;
          uVar100 = uVar69 >> 0x19 | uVar69 << 7;
          uVar96 = uVar75 ^ uVar96;
          uVar78 = uVar54 >> 0x19 | uVar54 << 7;
          uVar95 = uVar47 >> 0x19 | uVar47 << 7;
          uVar96 = uVar96 >> 0x19 | uVar96 << 7;
        } while (iVar46 != 0);
        iVar46 = uVar83 + 0x3320646e;
        uVar74 = uVar42 >> 0x1e;
        iVar2 = uVar100 + 0x4bee3988;
        iVar3 = uVar64 + 0x79622d32;
        iVar4 = uVar78 + 0x1238e50e;
        iVar5 = uVar75 + 0x7b03ee4a;
        iVar65 = uVar95 + 0x93ad20e9;
        iVar6 = uVar67 + 0x6b206574;
        bStack_548 = (char)uVar45 + 0x86U ^ 0x16;
        auVar108._0_8_ =
             CONCAT17((char)((uint)iVar46 >> 0x18),
                      CONCAT16((char)((uint)iVar46 >> 0x10),
                               CONCAT15((char)((uint)iVar46 >> 8),
                                        CONCAT14((char)iVar46,uVar43 + 0x61707865)))) ^
             0xfdbcfecf992daeae;
        auVar108[8] = (byte)iVar3 ^ 0x9f;
        auVar108[9] = (byte)((uint)iVar3 >> 8) ^ 0xb2;
        auVar108[10] = (byte)((uint)iVar3 >> 0x10) ^ 0x3a;
        auVar108[0xb] = (byte)((uint)iVar3 >> 0x18) ^ 0x9e;
        auVar108[0xc] = (byte)iVar6 ^ 0xc;
        auVar108[0xd] = (byte)((uint)iVar6 >> 8) ^ 0xf9;
        auVar108[0xe] = (byte)((uint)iVar6 >> 0x10) ^ 0x61;
        auVar108[0xf] = (byte)((uint)iVar6 >> 0x18) ^ 0xe8;
        uStack_560 = CONCAT17((char)((uint)iVar2 >> 0x18),
                              CONCAT16((char)((uint)iVar2 >> 0x10),
                                       CONCAT15((char)((uint)iVar2 >> 8),
                                                CONCAT14((char)iVar2,uVar96 + 0xbbe22926)))) ^
                     0xa833fc648b17753c;
        auVar134._0_10_ =
             CONCAT19((byte)((uint)iVar4 >> 8) ^ 0x54,CONCAT18((byte)iVar4 ^ 0xde,uStack_560));
        auVar134[10] = (byte)((uint)iVar4 >> 0x10) ^ 0xcc;
        auVar134[0xb] = (byte)((uint)iVar4 >> 0x18) ^ 0xec;
        auVar134[0xc] = (byte)iVar65 ^ 0x46;
        auVar134[0xd] = (byte)((uint)iVar65 >> 8) ^ 0x5c;
        auVar134[0xe] = (byte)((uint)iVar65 >> 0x10) ^ 0xa9;
        auVar134[0xf] = (byte)((uint)iVar65 >> 0x18) ^ 0x6b;
        uStack_550 = (ushort)(uVar77 + 0xc25665ba) ^ 0xab40;
        uStack_54e = (uint6)(CONCAT17((char)((uint)iVar5 >> 0x18),
                                      CONCAT16((char)((uint)iVar5 >> 0x10),
                                               CONCAT15((char)((uint)iVar5 >> 8),
                                                        CONCAT14((char)iVar5,uVar77 + 0xc25665ba))))
                            >> 0x10) ^ 0xa2b6cf00314;
        uStack_568 = auVar108._8_8_;
        uStack_558 = (undefined2)((unkuint10)auVar134._0_10_ >> 0x40);
        uStack_556 = auVar134._10_6_;
        uStack_570 = auVar108._0_8_;
        if (uVar74 != uVar82 >> 0x1e) {
          FUN_0029a058(abStack_b20,&uStack_570);
          FUN_005679c0(param_1,abStack_b20,local_9c0[0],(ulong)local_290 & 0xffffffff);
          if ((abStack_b20[0] & 1) == 0) break;
          pvStack_c78 = pvStack_b10;
          goto LAB_0056672c;
        }
        if (uVar74 != 0) {
          uVar45 = uVar82 >> 0x14 & 0x3ff;
          uVar60 = FUN_00576e78(param_1,puVar58,uVar45,2,local_9c0[0],(ulong)local_290 & 0xffffffff)
          ;
          if ((uVar60 & 1) == 0) break;
          puVar71 = param_1[8];
          uVar45 = *(uint *)(puVar58[0x10] + (ulong)uVar45 * 0x90 + 0x38);
          pbVar68 = (byte *)(puVar71 + (ulong)uVar45 * 3);
          pbVar76 = (byte *)(puVar71 +
                            (ulong)*(uint *)(puVar58[0x10] +
                                             ((ulong)(uVar42 >> 0x14) & 0x3ff) * 0x90 + 0x38) * 3);
          bVar158 = *pbVar68;
          bVar11 = *pbVar76;
          uVar60 = (ulong)(bVar158 >> 1);
          sVar50 = uVar60;
          if ((bVar158 & 1) != 0) {
            sVar50 = *(size_t *)(pbVar68 + 8);
          }
          sVar10 = (ulong)(bVar11 >> 1);
          if ((bVar11 & 1) != 0) {
            sVar10 = *(size_t *)(pbVar76 + 8);
          }
          if (sVar50 != sVar10) {
LAB_005604d8:
            FUN_0029a058(abStack_b38,&uStack_570);
            FUN_005679c0(param_1,abStack_b38,local_9c0[0],(ulong)local_290 & 0xffffffff);
            if ((abStack_b38[0] & 1) == 0) break;
            pvStack_c78 = pvStack_b28;
            goto LAB_0056672c;
          }
          pbVar81 = *(byte **)(pbVar76 + 0x10);
          if ((bVar11 & 1) == 0) {
            pbVar81 = pbVar76 + 1;
          }
          if ((bVar158 & 1) == 0) {
            if (bVar158 >> 1 != 0) {
              pbVar68 = (byte *)(puVar71 + (ulong)uVar45 * 3);
              do {
                pbVar68 = pbVar68 + 1;
                if (*pbVar68 != *pbVar81) goto LAB_005604d8;
                uVar60 = uVar60 - 1;
                pbVar81 = pbVar81 + 1;
              } while (uVar60 != 0);
            }
          }
          else {
            iVar46 = memcmp(*(void **)(pbVar68 + 0x10),pbVar81,*(size_t *)(pbVar68 + 8));
            if (iVar46 != 0) goto LAB_005604d8;
          }
          if (uVar74 != 1) {
            uVar45 = uVar82 >> 10 & 0x3ff;
            uVar60 = FUN_00576e78(param_1,puVar58,uVar45,2,local_9c0[0],
                                  (ulong)local_290 & 0xffffffff);
            if ((uVar60 & 1) == 0) break;
            puVar71 = param_1[8];
            uVar45 = *(uint *)(puVar58[0x10] + (ulong)uVar45 * 0x90 + 0x38);
            pbVar68 = (byte *)(puVar71 + (ulong)uVar45 * 3);
            pbVar76 = (byte *)(puVar71 +
                              (ulong)*(uint *)(puVar58[0x10] +
                                               ((ulong)(uVar42 >> 10) & 0x3ff) * 0x90 + 0x38) * 3);
            bVar158 = *pbVar68;
            bVar11 = *pbVar76;
            uVar60 = (ulong)(bVar158 >> 1);
            sVar50 = uVar60;
            if ((bVar158 & 1) != 0) {
              sVar50 = *(size_t *)(pbVar68 + 8);
            }
            sVar10 = (ulong)(bVar11 >> 1);
            if ((bVar11 & 1) != 0) {
              sVar10 = *(size_t *)(pbVar76 + 8);
            }
            if (sVar50 != sVar10) goto LAB_005604d8;
            pbVar81 = *(byte **)(pbVar76 + 0x10);
            if ((bVar11 & 1) == 0) {
              pbVar81 = pbVar76 + 1;
            }
            if ((bVar158 & 1) == 0) {
              if (bVar158 >> 1 != 0) {
                pbVar68 = (byte *)(puVar71 + (ulong)uVar45 * 3);
                do {
                  pbVar68 = pbVar68 + 1;
                  if (*pbVar68 != *pbVar81) goto LAB_005604d8;
                  uVar60 = uVar60 - 1;
                  pbVar81 = pbVar81 + 1;
                } while (uVar60 != 0);
              }
            }
            else {
              iVar46 = memcmp(*(void **)(pbVar68 + 0x10),pbVar81,*(size_t *)(pbVar68 + 8));
              if (iVar46 != 0) goto LAB_005604d8;
            }
            if (uVar74 == 3) {
              uVar60 = FUN_00576e78(param_1,puVar58,uVar82 & 0x3ff,2,local_9c0[0],
                                    (ulong)local_290 & 0xffffffff);
              if ((uVar60 & 1) == 0) break;
              puVar71 = param_1[8];
              uVar82 = *(uint *)(puVar58[0x10] + (ulong)(uVar82 & 0x3ff) * 0x90 + 0x38);
              pbVar68 = (byte *)(puVar71 + (ulong)uVar82 * 3);
              pbVar76 = (byte *)(puVar71 +
                                (ulong)*(uint *)(puVar58[0x10] + (ulong)(uVar42 & 0x3ff) * 0x90 +
                                                0x38) * 3);
              bVar158 = *pbVar68;
              bVar11 = *pbVar76;
              uVar60 = (ulong)(bVar158 >> 1);
              sVar50 = uVar60;
              if ((bVar158 & 1) != 0) {
                sVar50 = *(size_t *)(pbVar68 + 8);
              }
              sVar10 = (ulong)(bVar11 >> 1);
              if ((bVar11 & 1) != 0) {
                sVar10 = *(size_t *)(pbVar76 + 8);
              }
              if (sVar50 != sVar10) goto LAB_005604d8;
              pbVar81 = *(byte **)(pbVar76 + 0x10);
              if ((bVar11 & 1) == 0) {
                pbVar81 = pbVar76 + 1;
              }
              if ((bVar158 & 1) == 0) {
                if (bVar158 >> 1 != 0) {
                  pbVar68 = (byte *)(puVar71 + (ulong)uVar82 * 3);
                  do {
                    pbVar68 = pbVar68 + 1;
                    if (*pbVar68 != *pbVar81) goto LAB_005604d8;
                    uVar60 = uVar60 - 1;
                    pbVar81 = pbVar81 + 1;
                  } while (uVar60 != 0);
                }
              }
              else {
                iVar46 = memcmp(*(void **)(pbVar68 + 0x10),pbVar81,*(size_t *)(pbVar68 + 8));
                if (iVar46 != 0) goto LAB_005604d8;
              }
            }
          }
        }
LAB_005602c8:
        local_290 = (undefined8 *)((long)local_290 + (long)iVar44);
        if (local_9c8 <= local_290) goto LAB_00562188;
        goto LAB_0055f564;
      case 0xd:
      case 0xe:
        uVar60 = FUN_0056d71c(&local_100,uVar42 >> 8 & 0xff);
        if ((uVar60 & 1) != 0) {
          uVar60 = FUN_0056d71c(&local_100,local_1c0 & 0xff);
          goto code_r0x0055f64c;
        }
        break;
      case 0xf:
      case 0x10:
        uVar60 = FUN_0056d71c(&local_100,uVar42 >> 8 & 0xff);
        if ((uVar60 & 1) != 0) {
          uVar60 = FUN_0056d71c(&local_100,local_1c0 & 0xff);
code_r0x0055f7bc:
          if ((uVar60 & 1) != 0) {
code_r0x0055f7c0:
            uVar52 = 2;
            uVar74 = uVar82;
            goto LAB_0055f7c4;
          }
        }
        break;
      case 0x11:
      case 0x12:
        uVar60 = FUN_0056d71c(&local_100,uVar42 >> 8 & 0xff);
        goto code_r0x0055fe98;
      case 0x13:
        uVar60 = FUN_0056d71c(&local_100,uVar42 >> 8 & 0xff);
        if ((uVar60 & 1) != 0) {
          uVar45 = FUN_00571dd0(param_1,puVar58,uVar45,local_290,0,&local_ad8,local_9c0[0]);
          goto LAB_005602c4;
        }
        break;
      case 0x14:
        uVar42 = uVar42 >> 8 & 0xff;
        uVar60 = FUN_0056d71c(&local_100,uVar42);
        if ((((uVar60 & 1) != 0) &&
            (uVar60 = FUN_0056d71c(&local_100,uVar42 + 1), (uVar60 & 1) != 0)) &&
           (uVar60 = FUN_0056d71c(&local_100,local_1c0 & 0xff), (uVar60 & 1) != 0)) {
          uVar60 = FUN_00576e78(param_1,puVar58,uVar82,2,local_9c0[0],(ulong)local_290 & 0xffffffff)
          ;
          goto code_r0x0055fa30;
        }
        break;
      case 0x15:
      case 0x57:
        uVar45 = uVar42 >> 8 & 0xff;
        uVar60 = FUN_0056d71c(&local_100,uVar45);
        if (((uVar60 & 1) != 0) &&
           (uVar60 = FUN_00574cc4(&local_200,uVar45 + 1,(uVar42 >> 0x10 & 0xff) - 1),
           (uVar60 & 1) != 0)) {
          uVar45 = FUN_00574cc4(&local_200,uVar45,uVar74 - 1);
          if ((uVar42 & 0xff) != 0x57 || ((uVar45 ^ 0xffffffff) & 1) != 0) goto LAB_005602c4;
          if (uVar82 != 0xffffffff) {
            if (*(uint *)(puVar59 + 3) <= uVar82) {
              uStack_57c = 0;
              uVar77 = 0;
              uVar83 = 0x98;
              uVar43 = 0x167b70e7;
              uVar75 = 0xe1ac32f4;
              iVar44 = 10;
              uVar42 = 0x61707865;
              uVar82 = 0x3320646e;
              uVar45 = 0x79622d32;
              uVar74 = 0x6b206574;
              do {
                uVar77 = uVar77 ^ uVar42 + uVar55;
                uVar75 = uVar75 ^ uVar82 + uVar89;
                uVar43 = uVar43 ^ uVar45 + uVar99;
                uVar64 = uVar77 >> 0x10 | uVar77 << 0x10;
                uVar83 = uVar83 ^ uVar74 + uVar98;
                uVar67 = uVar75 >> 0x10 | uVar75 << 0x10;
                uVar92 = uVar43 >> 0x10 | uVar43 << 0x10;
                uVar83 = uVar83 >> 0x10 | uVar83 << 0x10;
                uVar94 = uVar64 + uVar94;
                iVar44 = iVar44 + -1;
                uVar56 = uVar67 + uVar56;
                uVar86 = uVar92 + uVar86;
                uVar77 = uVar94 ^ uVar55;
                uVar75 = uVar56 ^ uVar89;
                uVar43 = uVar86 ^ uVar99;
                uVar91 = uVar83 + uVar91;
                uVar66 = uVar77 >> 0x14 | uVar77 << 0xc;
                uVar75 = uVar75 >> 0x14 | uVar75 << 0xc;
                uVar77 = uVar91 ^ uVar98;
                uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
                uVar77 = uVar77 >> 0x14 | uVar77 << 0xc;
                uVar42 = uVar66 + uVar42 + uVar55;
                uVar82 = uVar75 + uVar82 + uVar89;
                uVar45 = uVar43 + uVar45 + uVar99;
                uVar74 = uVar77 + uVar74 + uVar98;
                uVar64 = uVar42 ^ uVar64;
                uVar67 = uVar82 ^ uVar67;
                uVar92 = uVar45 ^ uVar92;
                uVar99 = uVar64 >> 0x18 | uVar64 << 8;
                uVar83 = uVar74 ^ uVar83;
                uVar98 = uVar67 >> 0x18 | uVar67 << 8;
                uVar55 = uVar92 >> 0x18 | uVar92 << 8;
                uVar89 = uVar83 >> 0x18 | uVar83 << 8;
                uVar94 = uVar99 + uVar94;
                uVar56 = uVar98 + uVar56;
                uVar86 = uVar55 + uVar86;
                uVar66 = uVar94 ^ uVar66;
                uVar75 = uVar56 ^ uVar75;
                uVar43 = uVar86 ^ uVar43;
                uVar91 = uVar89 + uVar91;
                uVar75 = uVar75 >> 0x19 | uVar75 << 7;
                uVar43 = uVar43 >> 0x19 | uVar43 << 7;
                uVar77 = uVar91 ^ uVar77;
                uVar83 = uVar66 >> 0x19 | uVar66 << 7;
                uVar77 = uVar77 >> 0x19 | uVar77 << 7;
                uVar42 = uVar75 + uVar42;
                uVar82 = uVar43 + uVar82;
                uVar45 = uVar77 + uVar45;
                uVar74 = uVar74 + uVar83;
                uVar89 = uVar89 ^ uVar42;
                uVar99 = uVar82 ^ uVar99;
                uVar98 = uVar45 ^ uVar98;
                uVar89 = uVar89 >> 0x10 | uVar89 << 0x10;
                uVar55 = uVar74 ^ uVar55;
                uVar99 = uVar99 >> 0x10 | uVar99 << 0x10;
                uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
                uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
                uVar86 = uVar89 + uVar86;
                uVar91 = uVar99 + uVar91;
                uVar94 = uVar98 + uVar94;
                uVar75 = uVar86 ^ uVar75;
                uVar43 = uVar91 ^ uVar43;
                uVar56 = uVar55 + uVar56;
                uVar77 = uVar94 ^ uVar77;
                uVar64 = uVar75 >> 0x14 | uVar75 << 0xc;
                uVar67 = uVar43 >> 0x14 | uVar43 << 0xc;
                uVar83 = uVar56 ^ uVar83;
                uVar92 = uVar77 >> 0x14 | uVar77 << 0xc;
                uVar66 = uVar83 >> 0x14 | uVar83 << 0xc;
                uVar42 = uVar64 + uVar42;
                uVar82 = uVar67 + uVar82;
                uVar45 = uVar92 + uVar45;
                uVar74 = uVar66 + uVar74;
                uVar89 = uVar42 ^ uVar89;
                uVar99 = uVar82 ^ uVar99;
                uVar98 = uVar45 ^ uVar98;
                uVar83 = uVar89 >> 0x18 | uVar89 << 8;
                uVar55 = uVar74 ^ uVar55;
                uVar77 = uVar99 >> 0x18 | uVar99 << 8;
                uVar75 = uVar98 >> 0x18 | uVar98 << 8;
                uVar43 = uVar55 >> 0x18 | uVar55 << 8;
                uVar86 = uVar83 + uVar86;
                uVar91 = uVar77 + uVar91;
                uVar94 = uVar75 + uVar94;
                uVar64 = uVar86 ^ uVar64;
                uVar67 = uVar91 ^ uVar67;
                uVar56 = uVar43 + uVar56;
                uVar92 = uVar94 ^ uVar92;
                uVar89 = uVar64 >> 0x19 | uVar64 << 7;
                uVar66 = uVar56 ^ uVar66;
                uVar99 = uVar67 >> 0x19 | uVar67 << 7;
                uVar98 = uVar92 >> 0x19 | uVar92 << 7;
                uVar55 = uVar66 >> 0x19 | uVar66 << 7;
              } while (iVar44 != 0);
              iVar44 = uVar82 + 0x3320646e;
              iVar46 = uVar94 + 0xc25665ba;
              auVar149._4_4_ = iVar46;
              auVar149._0_4_ = iVar46;
              auVar149._8_4_ = iVar46;
              auVar149._12_4_ = iVar46;
              iVar2 = uVar45 + 0x79622d32;
              iVar3 = uVar89 + 0x4bee3988;
              iVar4 = uVar74 + 0x6b206574;
              auVar155 = NEON_ushl(auVar149,ZEXT816(0xffffffe8fffffff0),4);
              iVar5 = uVar98 + 0x93ad20e9;
              auVar126._0_8_ =
                   CONCAT17((char)((uint)iVar44 >> 0x18),
                            CONCAT16((char)((uint)iVar44 >> 0x10),
                                     CONCAT15((char)((uint)iVar44 >> 8),
                                              CONCAT14((char)iVar44,uVar42 + 0x61707865)))) ^
                   0x364540a1eb1c4142;
              auVar126[8] = (byte)iVar2 ^ 0x20;
              auVar126[9] = (byte)((uint)iVar2 >> 8) ^ 2;
              auVar126[10] = (byte)((uint)iVar2 >> 0x10) ^ 0xea;
              auVar126[0xb] = (byte)((uint)iVar2 >> 0x18) ^ 0x70;
              auVar126[0xc] = (byte)iVar4 ^ 0xa6;
              auVar126[0xd] = (byte)((uint)iVar4 >> 8) ^ 0xd0;
              auVar126[0xe] = (byte)((uint)iVar4 >> 0x10) ^ 0x57;
              auVar126[0xf] = (byte)((uint)iVar4 >> 0x18) ^ 0x17;
              uStack_580 = CONCAT13(auVar155[4],CONCAT12(auVar155[0],(short)iVar46)) ^ 0x61eed70a;
              uStack_598 = auVar126._8_8_;
              uVar37 = CONCAT14((char)iVar5,uVar99 + 0x1238e50e);
              uStack_588 = uVar37 ^ 0x61f92e18a;
              uStack_583 = (uint3)(CONCAT17((char)((uint)iVar5 >> 0x18),
                                            CONCAT16((char)((uint)iVar5 >> 0x10),
                                                     CONCAT15((char)((uint)iVar5 >> 8),uVar37))) >>
                                  0x28) ^ 0x555d29;
              uStack_590 = CONCAT17((char)((uint)iVar3 >> 0x18),
                                    CONCAT16((char)((uint)iVar3 >> 0x10),
                                             CONCAT15((char)((uint)iVar3 >> 8),
                                                      CONCAT14((char)iVar3,uVar55 + 0xbbe22926)))) ^
                           0xb6dcec82c6f2dc09;
              uStack_5a0 = auVar126._0_8_;
              FUN_0029a058(abStack_b50,&uStack_5a0);
              FUN_005679c0(param_1,abStack_b50,local_9c0[0],(ulong)local_290 & 0xffffffff);
              if ((abStack_b50[0] & 1) != 0) {
                pvStack_c78 = pvStack_b40;
                goto LAB_0056672c;
              }
              break;
            }
          }
          goto LAB_005602c8;
        }
        break;
      case 0x16:
code_r0x005601d8:
        uVar60 = (ulong)(uVar42 >> 8 & 0xff);
        uVar74 = uVar42 >> 0x10 & 0xff;
        goto LAB_005601e0;
      case 0x17:
      case 0x18:
        goto code_r0x00560004;
      case 0x19:
      case 0x1a:
        uVar60 = FUN_0056d71c(&local_100,uVar42 >> 8 & 0xff);
        goto code_r0x00560000;
      case 0x1b:
      case 0x1c:
      case 0x1d:
      case 0x1e:
      case 0x1f:
      case 0x20:
        uVar60 = FUN_0056d71c(&local_100,uVar42 >> 8 & 0xff);
        if ((uVar60 & 1) != 0) {
          uVar60 = FUN_0056d71c(&local_100,uVar82);
          goto code_r0x00560000;
        }
        break;
      default:
        uVar60 = FUN_0056d71c(&local_100,uVar42 >> 8 & 0xff);
        if ((uVar60 & 1) != 0) {
          uVar60 = FUN_0056d71c(&local_100,local_1c0 & 0xff);
          goto code_r0x0055f64c;
        }
        break;
      case 0x27:
      case 0x28:
      case 0x29:
      case 0x2a:
      case 0x2b:
      case 0x2c:
      case 0x52:
        uVar60 = FUN_0056d71c(&local_100,uVar42 >> 8 & 0xff);
        if (((uVar60 & 1) != 0) &&
           (uVar60 = FUN_0056d71c(&local_100,local_1c0 & 0xff), (uVar60 & 1) != 0)) {
          uVar52 = 1;
          goto LAB_0055f7c4;
        }
        break;
      case 0x2f:
      case 0x30:
        uVar60 = FUN_0056d71c(&local_100,uVar42 >> 8 & 0xff);
        if (((uVar60 & 1) != 0) &&
           (uVar60 = FUN_0056d71c(&local_100,local_1c0 & 0xff), (uVar60 & 1) != 0)) {
          uVar52 = 0;
          goto LAB_0055f7c4;
        }
        break;
      case 0x31:
        uVar60 = FUN_0056d71c(&local_100,uVar42 >> 8 & 0xff);
        if ((((uVar60 & 1) != 0) &&
            (uVar60 = FUN_0056d71c(&local_100,local_1c0 & 0xff), (uVar60 & 1) != 0)) &&
           (uVar60 = FUN_0056d71c(&local_100,uVar105), (uVar60 & 1) != 0)) {
          if ((byte)local_1c0 <= uVar74) goto LAB_005602c8;
          uVar77 = 0;
          uVar83 = 0x99;
          uVar43 = 0xb1cd784b;
          uVar75 = 0xf0147e92;
          iVar44 = 10;
          uVar42 = 0x61707865;
          uVar82 = 0x3320646e;
          uVar45 = 0x79622d32;
          uVar74 = 0x6b206574;
          do {
            uVar77 = uVar77 ^ uVar42 + uVar55;
            uVar75 = uVar75 ^ uVar82 + uVar89;
            uVar43 = uVar43 ^ uVar45 + uVar99;
            uVar64 = uVar77 >> 0x10 | uVar77 << 0x10;
            uVar83 = uVar83 ^ uVar74 + uVar98;
            uVar67 = uVar75 >> 0x10 | uVar75 << 0x10;
            uVar92 = uVar43 >> 0x10 | uVar43 << 0x10;
            uVar83 = uVar83 >> 0x10 | uVar83 << 0x10;
            uVar94 = uVar64 + uVar94;
            iVar44 = iVar44 + -1;
            uVar56 = uVar67 + uVar56;
            uVar86 = uVar92 + uVar86;
            uVar77 = uVar94 ^ uVar55;
            uVar75 = uVar56 ^ uVar89;
            uVar43 = uVar86 ^ uVar99;
            uVar91 = uVar83 + uVar91;
            uVar66 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar75 = uVar75 >> 0x14 | uVar75 << 0xc;
            uVar77 = uVar91 ^ uVar98;
            uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
            uVar77 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar42 = uVar66 + uVar42 + uVar55;
            uVar82 = uVar75 + uVar82 + uVar89;
            uVar45 = uVar43 + uVar45 + uVar99;
            uVar74 = uVar77 + uVar74 + uVar98;
            uVar64 = uVar42 ^ uVar64;
            uVar67 = uVar82 ^ uVar67;
            uVar92 = uVar45 ^ uVar92;
            uVar99 = uVar64 >> 0x18 | uVar64 << 8;
            uVar83 = uVar74 ^ uVar83;
            uVar98 = uVar67 >> 0x18 | uVar67 << 8;
            uVar55 = uVar92 >> 0x18 | uVar92 << 8;
            uVar89 = uVar83 >> 0x18 | uVar83 << 8;
            uVar94 = uVar99 + uVar94;
            uVar56 = uVar98 + uVar56;
            uVar86 = uVar55 + uVar86;
            uVar66 = uVar94 ^ uVar66;
            uVar75 = uVar56 ^ uVar75;
            uVar43 = uVar86 ^ uVar43;
            uVar91 = uVar89 + uVar91;
            uVar75 = uVar75 >> 0x19 | uVar75 << 7;
            uVar43 = uVar43 >> 0x19 | uVar43 << 7;
            uVar77 = uVar91 ^ uVar77;
            uVar83 = uVar66 >> 0x19 | uVar66 << 7;
            uVar77 = uVar77 >> 0x19 | uVar77 << 7;
            uVar42 = uVar75 + uVar42;
            uVar82 = uVar43 + uVar82;
            uVar45 = uVar77 + uVar45;
            uVar74 = uVar74 + uVar83;
            uVar89 = uVar89 ^ uVar42;
            uVar99 = uVar82 ^ uVar99;
            uVar98 = uVar45 ^ uVar98;
            uVar89 = uVar89 >> 0x10 | uVar89 << 0x10;
            uVar55 = uVar74 ^ uVar55;
            uVar99 = uVar99 >> 0x10 | uVar99 << 0x10;
            uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
            uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
            uVar86 = uVar89 + uVar86;
            uVar91 = uVar99 + uVar91;
            uVar94 = uVar98 + uVar94;
            uVar75 = uVar86 ^ uVar75;
            uVar43 = uVar91 ^ uVar43;
            uVar56 = uVar55 + uVar56;
            uVar77 = uVar94 ^ uVar77;
            uVar64 = uVar75 >> 0x14 | uVar75 << 0xc;
            uVar67 = uVar43 >> 0x14 | uVar43 << 0xc;
            uVar83 = uVar56 ^ uVar83;
            uVar92 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar66 = uVar83 >> 0x14 | uVar83 << 0xc;
            uVar42 = uVar64 + uVar42;
            uVar82 = uVar67 + uVar82;
            uVar45 = uVar92 + uVar45;
            uVar74 = uVar66 + uVar74;
            uVar89 = uVar42 ^ uVar89;
            uVar99 = uVar82 ^ uVar99;
            uVar98 = uVar45 ^ uVar98;
            uVar83 = uVar89 >> 0x18 | uVar89 << 8;
            uVar55 = uVar74 ^ uVar55;
            uVar77 = uVar99 >> 0x18 | uVar99 << 8;
            uVar75 = uVar98 >> 0x18 | uVar98 << 8;
            uVar43 = uVar55 >> 0x18 | uVar55 << 8;
            uVar86 = uVar83 + uVar86;
            uVar91 = uVar77 + uVar91;
            uVar94 = uVar75 + uVar94;
            uVar64 = uVar86 ^ uVar64;
            uVar67 = uVar91 ^ uVar67;
            uVar56 = uVar43 + uVar56;
            uVar92 = uVar94 ^ uVar92;
            uVar89 = uVar64 >> 0x19 | uVar64 << 7;
            uVar66 = uVar56 ^ uVar66;
            uVar99 = uVar67 >> 0x19 | uVar67 << 7;
            uVar98 = uVar92 >> 0x19 | uVar92 << 7;
            uVar55 = uVar66 >> 0x19 | uVar66 << 7;
          } while (iVar44 != 0);
          iVar44 = uVar82 + 0x3320646e;
          iVar46 = uVar45 + 0x79622d32;
          iVar2 = uVar89 + 0x4bee3988;
          iVar3 = uVar99 + 0x1238e50e;
          iVar4 = uVar74 + 0x6b206574;
          iVar5 = uVar98 + 0x93ad20e9;
          auVar124._0_8_ =
               CONCAT17((char)((uint)iVar44 >> 0x18),
                        CONCAT16((char)((uint)iVar44 >> 0x10),
                                 CONCAT15((char)((uint)iVar44 >> 8),
                                          CONCAT14((char)iVar44,uVar42 + 0x61707865)))) ^
               0x1bc2fe1ab4d49285;
          auVar124[8] = (byte)iVar46 ^ 0x6c;
          auVar124[9] = (byte)((uint)iVar46 >> 8) ^ 0x92;
          auVar124[10] = (byte)((uint)iVar46 >> 0x10) ^ 0xb4;
          auVar124[0xb] = (byte)((uint)iVar46 >> 0x18) ^ 0xc6;
          auVar124[0xc] = (byte)iVar4 ^ 0xc6;
          auVar124[0xd] = (byte)((uint)iVar4 >> 8) ^ 0x37;
          auVar124[0xe] = (byte)((uint)iVar4 >> 0x10) ^ 0x72;
          auVar124[0xf] = (byte)((uint)iVar4 >> 0x18) ^ 0x9d;
          auVar147._0_8_ =
               CONCAT17((char)((uint)iVar2 >> 0x18),
                        CONCAT16((char)((uint)iVar2 >> 0x10),
                                 CONCAT15((char)((uint)iVar2 >> 8),
                                          CONCAT14((char)iVar2,uVar55 + 0xbbe22926)))) ^
               0xb61dac71e2f1558;
          auVar147[8] = (byte)iVar3 ^ 0xbf;
          auVar147[9] = (byte)((uint)iVar3 >> 8) ^ 0x98;
          auVar147[10] = (byte)((uint)iVar3 >> 0x10) ^ 0x6a;
          auVar147[0xb] = (byte)((uint)iVar3 >> 0x18) ^ 0xdf;
          auVar147[0xc] = (byte)iVar5 ^ 7;
          auVar147[0xd] = (byte)((uint)iVar5 >> 8) ^ 0xd2;
          auVar147[0xe] = (byte)((uint)iVar5 >> 0x10) ^ 0x2a;
          auVar147[0xf] = (byte)((uint)iVar5 >> 0x18) ^ 0x69;
          uStack_5b0 = (ushort)(byte)((char)uVar94 + 0xbaU ^ 0x5d);
          uStack_5c8 = auVar124._8_8_;
          uStack_5b8 = auVar147._8_8_;
          uStack_5d0 = auVar124._0_8_;
          uStack_5c0 = auVar147._0_8_;
          FUN_0029a058(abStack_b68,&uStack_5d0);
          FUN_005679c0(param_1,abStack_b68,local_9c0[0],(ulong)local_290 & 0xffffffff);
          if ((abStack_b68[0] & 1) != 0) {
            pvStack_c78 = pvStack_b58;
            goto LAB_0056672c;
          }
        }
        break;
      case 0x32:
      case 0x33:
      case 0x34:
        uVar60 = FUN_0056d71c(&local_100,uVar42 >> 8 & 0xff);
code_r0x0055fe98:
        if ((uVar60 & 1) != 0) {
          uVar105 = local_1c0 & 0xff;
LAB_0055fea0:
          uVar45 = FUN_0056d71c(&local_100,uVar105);
          goto LAB_005602c4;
        }
        break;
      case 0x36:
        uVar60 = FUN_0056d71c(&local_100,uVar42 >> 8 & 0xff);
        if ((uVar60 & 1) != 0) {
          uVar52 = 4;
code_r0x0055ffa8:
          uVar45 = FUN_0056fab0(param_1,puVar58,uVar45,uVar52,local_9c0[0],
                                (ulong)local_290 & 0xffffffff);
          goto LAB_005602c4;
        }
        break;
      case 0x37:
        uVar60 = FUN_0056d71c(&local_100,uVar42 >> 8 & 0xff);
        if ((uVar60 & 1) != 0) {
          uVar60 = local_1c0 & 0xff;
LAB_005601e0:
          uVar45 = FUN_00574cc4(&local_200,uVar60,uVar74 - 1);
          goto LAB_005602c4;
        }
        break;
      case 0x38:
      case 0x39:
        uVar60 = FUN_0056d71c(&local_100,(uVar42 >> 8 & 0xff) + 2);
        goto code_r0x00560000;
      case 0x3a:
        if ((uVar82 & 0xff) == 0) {
          uVar77 = 0;
          uStack_605 = 0;
          uVar83 = 0x9b;
          uVar43 = 0x7f26dd85;
          uVar75 = 0xcde20ab9;
          iVar44 = 10;
          uVar42 = 0x61707865;
          uVar82 = 0x3320646e;
          uVar45 = 0x79622d32;
          uVar74 = 0x6b206574;
          do {
            uVar77 = uVar77 ^ uVar42 + uVar55;
            uVar75 = uVar75 ^ uVar82 + uVar89;
            uVar43 = uVar43 ^ uVar45 + uVar99;
            uVar64 = uVar77 >> 0x10 | uVar77 << 0x10;
            uVar83 = uVar83 ^ uVar74 + uVar98;
            uVar67 = uVar75 >> 0x10 | uVar75 << 0x10;
            uVar92 = uVar43 >> 0x10 | uVar43 << 0x10;
            uVar83 = uVar83 >> 0x10 | uVar83 << 0x10;
            uVar94 = uVar64 + uVar94;
            iVar44 = iVar44 + -1;
            uVar56 = uVar67 + uVar56;
            uVar86 = uVar92 + uVar86;
            uVar77 = uVar94 ^ uVar55;
            uVar75 = uVar56 ^ uVar89;
            uVar43 = uVar86 ^ uVar99;
            uVar91 = uVar83 + uVar91;
            uVar66 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar75 = uVar75 >> 0x14 | uVar75 << 0xc;
            uVar77 = uVar91 ^ uVar98;
            uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
            uVar77 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar42 = uVar66 + uVar42 + uVar55;
            uVar82 = uVar75 + uVar82 + uVar89;
            uVar45 = uVar43 + uVar45 + uVar99;
            uVar74 = uVar77 + uVar74 + uVar98;
            uVar64 = uVar42 ^ uVar64;
            uVar67 = uVar82 ^ uVar67;
            uVar92 = uVar45 ^ uVar92;
            uVar99 = uVar64 >> 0x18 | uVar64 << 8;
            uVar83 = uVar74 ^ uVar83;
            uVar98 = uVar67 >> 0x18 | uVar67 << 8;
            uVar55 = uVar92 >> 0x18 | uVar92 << 8;
            uVar89 = uVar83 >> 0x18 | uVar83 << 8;
            uVar94 = uVar99 + uVar94;
            uVar56 = uVar98 + uVar56;
            uVar86 = uVar55 + uVar86;
            uVar66 = uVar94 ^ uVar66;
            uVar75 = uVar56 ^ uVar75;
            uVar43 = uVar86 ^ uVar43;
            uVar91 = uVar89 + uVar91;
            uVar75 = uVar75 >> 0x19 | uVar75 << 7;
            uVar43 = uVar43 >> 0x19 | uVar43 << 7;
            uVar77 = uVar91 ^ uVar77;
            uVar83 = uVar66 >> 0x19 | uVar66 << 7;
            uVar77 = uVar77 >> 0x19 | uVar77 << 7;
            uVar42 = uVar75 + uVar42;
            uVar82 = uVar43 + uVar82;
            uVar45 = uVar77 + uVar45;
            uVar74 = uVar74 + uVar83;
            uVar89 = uVar89 ^ uVar42;
            uVar99 = uVar82 ^ uVar99;
            uVar98 = uVar45 ^ uVar98;
            uVar89 = uVar89 >> 0x10 | uVar89 << 0x10;
            uVar55 = uVar74 ^ uVar55;
            uVar99 = uVar99 >> 0x10 | uVar99 << 0x10;
            uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
            uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
            uVar86 = uVar89 + uVar86;
            uVar91 = uVar99 + uVar91;
            uVar94 = uVar98 + uVar94;
            uVar75 = uVar86 ^ uVar75;
            uVar43 = uVar91 ^ uVar43;
            uVar56 = uVar55 + uVar56;
            uVar77 = uVar94 ^ uVar77;
            uVar64 = uVar75 >> 0x14 | uVar75 << 0xc;
            uVar67 = uVar43 >> 0x14 | uVar43 << 0xc;
            uVar83 = uVar56 ^ uVar83;
            uVar92 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar66 = uVar83 >> 0x14 | uVar83 << 0xc;
            uVar42 = uVar64 + uVar42;
            uVar82 = uVar67 + uVar82;
            uVar45 = uVar92 + uVar45;
            uVar74 = uVar66 + uVar74;
            uVar89 = uVar42 ^ uVar89;
            uVar99 = uVar82 ^ uVar99;
            uVar98 = uVar45 ^ uVar98;
            uVar83 = uVar89 >> 0x18 | uVar89 << 8;
            uVar55 = uVar74 ^ uVar55;
            uVar77 = uVar99 >> 0x18 | uVar99 << 8;
            uVar75 = uVar98 >> 0x18 | uVar98 << 8;
            uVar43 = uVar55 >> 0x18 | uVar55 << 8;
            uVar86 = uVar83 + uVar86;
            uVar91 = uVar77 + uVar91;
            uVar94 = uVar75 + uVar94;
            uVar64 = uVar86 ^ uVar64;
            uVar67 = uVar91 ^ uVar67;
            uVar56 = uVar43 + uVar56;
            uVar92 = uVar94 ^ uVar92;
            uVar89 = uVar64 >> 0x19 | uVar64 << 7;
            uVar66 = uVar56 ^ uVar66;
            uVar99 = uVar67 >> 0x19 | uVar67 << 7;
            uVar98 = uVar92 >> 0x19 | uVar92 << 7;
            uVar55 = uVar66 >> 0x19 | uVar66 << 7;
          } while (iVar44 != 0);
          iVar44 = uVar82 + 0x3320646e;
          iVar46 = uVar45 + 0x79622d32;
          iVar2 = uVar74 + 0x6b206574;
          iVar3 = uVar89 + 0x4bee3988;
          iVar4 = uVar99 + 0x1238e50e;
          iVar5 = uVar56 + 0x7b03ee4a;
          iVar65 = uVar98 + 0x93ad20e9;
          iVar6 = uVar86 + 0x754a8186;
          bStack_608 = (byte)iVar6 ^ 0x15;
          auVar117._0_8_ =
               CONCAT17((char)((uint)iVar44 >> 0x18),
                        CONCAT16((char)((uint)iVar44 >> 0x10),
                                 CONCAT15((char)((uint)iVar44 >> 8),
                                          CONCAT14((char)iVar44,uVar42 + 0x61707865)))) ^
               0xad27add35da19e0c;
          auVar117[8] = (byte)iVar46 ^ 0x6b;
          auVar117[9] = (byte)((uint)iVar46 >> 8) ^ 0x8d;
          auVar117[10] = (byte)((uint)iVar46 >> 0x10) ^ 0xeb;
          auVar117[0xb] = (byte)((uint)iVar46 >> 0x18) ^ 0xe2;
          auVar117[0xc] = (byte)iVar2 ^ 0xa4;
          auVar117[0xd] = (byte)((uint)iVar2 >> 8) ^ 0xd9;
          auVar117[0xe] = (byte)((uint)iVar2 >> 0x10) ^ 0xe1;
          auVar117[0xf] = (byte)((uint)iVar2 >> 0x18) ^ 0x18;
          bStack_607 = (byte)((uint)iVar6 >> 8) ^ 0xec;
          auVar129._0_8_ =
               CONCAT17((char)((uint)iVar3 >> 0x18),
                        CONCAT16((char)((uint)iVar3 >> 0x10),
                                 CONCAT15((char)((uint)iVar3 >> 8),
                                          CONCAT14((char)iVar3,uVar55 + 0xbbe22926)))) ^
               0xca93e73e8ec15b2e;
          auVar129[8] = (byte)iVar4 ^ 0xb4;
          auVar129[9] = (byte)((uint)iVar4 >> 8) ^ 0x8d;
          auVar129[10] = (byte)((uint)iVar4 >> 0x10) ^ 0x40;
          auVar129[0xb] = (byte)((uint)iVar4 >> 0x18) ^ 0x9c;
          auVar141[0xc] = (byte)iVar65 ^ 0xb1;
          auVar141._0_12_ = auVar129;
          auVar141[0xd] = (byte)((uint)iVar65 >> 8) ^ 0x7b;
          auVar141[0xe] = (byte)((uint)iVar65 >> 0x10) ^ 0xcf;
          auVar141[0xf] = (byte)((uint)iVar65 >> 0x18) ^ 0x91;
          bStack_606 = (byte)((uint)iVar6 >> 0x10) ^ 4;
          uStack_610 = uVar94 + 0xc25665ba ^ 0xb389cb03;
          uStack_60c = (uint)(CONCAT17((char)((uint)iVar5 >> 0x18),
                                       CONCAT16((char)((uint)iVar5 >> 0x10),
                                                CONCAT15((char)((uint)iVar5 >> 8),
                                                         CONCAT14((char)iVar5,uVar94 + 0xc25665ba)))
                                      ) >> 0x20) ^ 0x7a1b1fc2;
          uStack_628 = auVar117._8_8_;
          uStack_618 = auVar129._8_4_;
          uStack_614 = auVar141._12_4_;
          uStack_630 = auVar117._0_8_;
          uStack_620 = auVar129._0_8_;
          FUN_0029a058(abStack_b98,&uStack_630);
          FUN_005679c0(param_1,abStack_b98,local_9c0[0],(ulong)local_290 & 0xffffffff);
          if ((abStack_b98[0] & 1) != 0) {
            pvStack_c78 = pvStack_b88;
            goto LAB_0056672c;
          }
        }
        else if ((int)uVar82 < 0x100) {
          uVar105 = FUN_0056d71c(&local_100,(uVar82 & 0xff) + (uVar42 >> 8 & 0xff) + 2);
          if ((uVar105 & 1) != 0) {
            uVar45 = FUN_0056e7f0(&local_c0,(long)(uVar60 << 0x20) >> 0x30);
            goto LAB_005602c4;
          }
        }
        else {
          uVar77 = 0;
          uStack_633 = 0;
          uVar83 = 0x9c;
          uVar43 = 0xbedb2eb6;
          uVar75 = 0x7c73c1be;
          iVar44 = 10;
          uVar42 = 0x61707865;
          uVar82 = 0x3320646e;
          uVar45 = 0x79622d32;
          uVar74 = 0x6b206574;
          do {
            uVar77 = uVar77 ^ uVar42 + uVar55;
            uVar75 = uVar75 ^ uVar82 + uVar89;
            uVar43 = uVar43 ^ uVar45 + uVar99;
            uVar64 = uVar77 >> 0x10 | uVar77 << 0x10;
            uVar83 = uVar83 ^ uVar74 + uVar98;
            uVar67 = uVar75 >> 0x10 | uVar75 << 0x10;
            uVar92 = uVar43 >> 0x10 | uVar43 << 0x10;
            uVar83 = uVar83 >> 0x10 | uVar83 << 0x10;
            uVar94 = uVar64 + uVar94;
            iVar44 = iVar44 + -1;
            uVar56 = uVar67 + uVar56;
            uVar86 = uVar92 + uVar86;
            uVar77 = uVar94 ^ uVar55;
            uVar75 = uVar56 ^ uVar89;
            uVar43 = uVar86 ^ uVar99;
            uVar91 = uVar83 + uVar91;
            uVar66 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar75 = uVar75 >> 0x14 | uVar75 << 0xc;
            uVar77 = uVar91 ^ uVar98;
            uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
            uVar77 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar42 = uVar66 + uVar42 + uVar55;
            uVar82 = uVar75 + uVar82 + uVar89;
            uVar45 = uVar43 + uVar45 + uVar99;
            uVar74 = uVar77 + uVar74 + uVar98;
            uVar64 = uVar42 ^ uVar64;
            uVar67 = uVar82 ^ uVar67;
            uVar92 = uVar45 ^ uVar92;
            uVar99 = uVar64 >> 0x18 | uVar64 << 8;
            uVar83 = uVar74 ^ uVar83;
            uVar98 = uVar67 >> 0x18 | uVar67 << 8;
            uVar55 = uVar92 >> 0x18 | uVar92 << 8;
            uVar89 = uVar83 >> 0x18 | uVar83 << 8;
            uVar94 = uVar99 + uVar94;
            uVar56 = uVar98 + uVar56;
            uVar86 = uVar55 + uVar86;
            uVar66 = uVar94 ^ uVar66;
            uVar75 = uVar56 ^ uVar75;
            uVar43 = uVar86 ^ uVar43;
            uVar91 = uVar89 + uVar91;
            uVar75 = uVar75 >> 0x19 | uVar75 << 7;
            uVar43 = uVar43 >> 0x19 | uVar43 << 7;
            uVar77 = uVar91 ^ uVar77;
            uVar83 = uVar66 >> 0x19 | uVar66 << 7;
            uVar77 = uVar77 >> 0x19 | uVar77 << 7;
            uVar42 = uVar75 + uVar42;
            uVar82 = uVar43 + uVar82;
            uVar45 = uVar77 + uVar45;
            uVar74 = uVar74 + uVar83;
            uVar89 = uVar89 ^ uVar42;
            uVar99 = uVar82 ^ uVar99;
            uVar98 = uVar45 ^ uVar98;
            uVar89 = uVar89 >> 0x10 | uVar89 << 0x10;
            uVar55 = uVar74 ^ uVar55;
            uVar99 = uVar99 >> 0x10 | uVar99 << 0x10;
            uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
            uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
            uVar86 = uVar89 + uVar86;
            uVar91 = uVar99 + uVar91;
            uVar94 = uVar98 + uVar94;
            uVar75 = uVar86 ^ uVar75;
            uVar43 = uVar91 ^ uVar43;
            uVar56 = uVar55 + uVar56;
            uVar77 = uVar94 ^ uVar77;
            uVar64 = uVar75 >> 0x14 | uVar75 << 0xc;
            uVar67 = uVar43 >> 0x14 | uVar43 << 0xc;
            uVar83 = uVar56 ^ uVar83;
            uVar92 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar66 = uVar83 >> 0x14 | uVar83 << 0xc;
            uVar42 = uVar64 + uVar42;
            uVar82 = uVar67 + uVar82;
            uVar45 = uVar92 + uVar45;
            uVar74 = uVar66 + uVar74;
            uVar89 = uVar42 ^ uVar89;
            uVar99 = uVar82 ^ uVar99;
            uVar98 = uVar45 ^ uVar98;
            uVar83 = uVar89 >> 0x18 | uVar89 << 8;
            uVar55 = uVar74 ^ uVar55;
            uVar77 = uVar99 >> 0x18 | uVar99 << 8;
            uVar75 = uVar98 >> 0x18 | uVar98 << 8;
            uVar43 = uVar55 >> 0x18 | uVar55 << 8;
            uVar86 = uVar83 + uVar86;
            uVar91 = uVar77 + uVar91;
            uVar94 = uVar75 + uVar94;
            uVar64 = uVar86 ^ uVar64;
            uVar67 = uVar91 ^ uVar67;
            uVar56 = uVar43 + uVar56;
            uVar92 = uVar94 ^ uVar92;
            uVar89 = uVar64 >> 0x19 | uVar64 << 7;
            uVar66 = uVar56 ^ uVar66;
            uVar99 = uVar67 >> 0x19 | uVar67 << 7;
            uVar98 = uVar92 >> 0x19 | uVar92 << 7;
            uVar55 = uVar66 >> 0x19 | uVar66 << 7;
          } while (iVar44 != 0);
          iVar44 = uVar99 + 0x1238e50e;
          auVar119._4_4_ = iVar44;
          auVar119._0_4_ = iVar44;
          auVar119._8_4_ = iVar44;
          auVar119._12_4_ = iVar44;
          iVar46 = uVar82 + 0x3320646e;
          iVar2 = uVar74 + 0x6b206574;
          auVar155 = NEON_ushl(auVar119,ZEXT816(0xffffffe8fffffff0),4);
          uStack_650 = CONCAT17((char)((uint)iVar46 >> 0x18),
                                CONCAT16((char)((uint)iVar46 >> 0x10),
                                         CONCAT15((char)((uint)iVar46 >> 8),
                                                  CONCAT14((char)iVar46,uVar42 + 0x61707865)))) ^
                       0x3fdf1dafda64246b;
          iVar46 = uVar89 + 0x4bee3988;
          bStack_634 = (char)uVar98 - 0x17U ^ 0x7b;
          uStack_638 = CONCAT13(auVar155[4],CONCAT12(auVar155[0],(short)iVar44)) ^ 0x2853260f;
          uVar39 = CONCAT15((char)((uint)iVar2 >> 8),CONCAT14((char)iVar2,uVar45 + 0x79622d32));
          uStack_648 = uVar39 ^ 0xf131f3e9d9ac;
          uStack_642 = (ushort)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                         CONCAT16((char)((uint)iVar2 >> 0x10),uVar39)) >> 0x30) ^
                       0x7200;
          uVar39 = CONCAT15((char)((uint)iVar46 >> 8),CONCAT14((char)iVar46,uVar55 + 0xbbe22926));
          uStack_640 = uVar39 ^ 0x9f7409613789;
          uStack_63a = (ushort)(CONCAT17((char)((uint)iVar46 >> 0x18),
                                         CONCAT16((char)((uint)iVar46 >> 0x10),uVar39)) >> 0x30) ^
                       0xf03b;
          FUN_0029a058(abStack_bb0,&uStack_650);
          FUN_005679c0(param_1,abStack_bb0,local_9c0[0],(ulong)local_290 & 0xffffffff);
          if ((abStack_bb0[0] & 1) != 0) {
            pvStack_c78 = pvStack_ba0;
            goto LAB_0056672c;
          }
        }
        break;
      case 0x3b:
      case 0x3d:
        uVar105 = FUN_0056d71c(&local_100,(uVar42 >> 8 & 0xff) + 4);
        if ((uVar105 & 1) != 0) {
          lVar101 = (long)(uVar60 << 0x20) >> 0x30;
          uVar60 = FUN_0056e7f0(&local_c0,lVar101);
          if ((uVar60 & 1) != 0) {
            if (*(char *)(puVar58[0xd] + (long)local_290 * 4 + lVar101 * 4 + 4) == ':')
            goto LAB_005602c8;
            uVar77 = 0;
            uStack_653 = 0;
            uVar83 = 0x9d;
            uVar43 = 0xe226b684;
            uVar75 = 0x6e6ae8b1;
            iVar44 = 10;
            uVar42 = 0x61707865;
            uVar82 = 0x3320646e;
            uVar45 = 0x79622d32;
            uVar74 = 0x6b206574;
            do {
              uVar77 = uVar77 ^ uVar42 + uVar55;
              uVar75 = uVar75 ^ uVar82 + uVar89;
              uVar43 = uVar43 ^ uVar45 + uVar99;
              uVar64 = uVar77 >> 0x10 | uVar77 << 0x10;
              uVar83 = uVar83 ^ uVar74 + uVar98;
              uVar67 = uVar75 >> 0x10 | uVar75 << 0x10;
              uVar92 = uVar43 >> 0x10 | uVar43 << 0x10;
              uVar83 = uVar83 >> 0x10 | uVar83 << 0x10;
              uVar94 = uVar64 + uVar94;
              iVar44 = iVar44 + -1;
              uVar56 = uVar67 + uVar56;
              uVar86 = uVar92 + uVar86;
              uVar77 = uVar94 ^ uVar55;
              uVar75 = uVar56 ^ uVar89;
              uVar43 = uVar86 ^ uVar99;
              uVar91 = uVar83 + uVar91;
              uVar66 = uVar77 >> 0x14 | uVar77 << 0xc;
              uVar75 = uVar75 >> 0x14 | uVar75 << 0xc;
              uVar77 = uVar91 ^ uVar98;
              uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
              uVar77 = uVar77 >> 0x14 | uVar77 << 0xc;
              uVar42 = uVar66 + uVar42 + uVar55;
              uVar82 = uVar75 + uVar82 + uVar89;
              uVar45 = uVar43 + uVar45 + uVar99;
              uVar74 = uVar77 + uVar74 + uVar98;
              uVar64 = uVar42 ^ uVar64;
              uVar67 = uVar82 ^ uVar67;
              uVar92 = uVar45 ^ uVar92;
              uVar99 = uVar64 >> 0x18 | uVar64 << 8;
              uVar83 = uVar74 ^ uVar83;
              uVar98 = uVar67 >> 0x18 | uVar67 << 8;
              uVar55 = uVar92 >> 0x18 | uVar92 << 8;
              uVar89 = uVar83 >> 0x18 | uVar83 << 8;
              uVar94 = uVar99 + uVar94;
              uVar56 = uVar98 + uVar56;
              uVar86 = uVar55 + uVar86;
              uVar66 = uVar94 ^ uVar66;
              uVar75 = uVar56 ^ uVar75;
              uVar43 = uVar86 ^ uVar43;
              uVar91 = uVar89 + uVar91;
              uVar75 = uVar75 >> 0x19 | uVar75 << 7;
              uVar43 = uVar43 >> 0x19 | uVar43 << 7;
              uVar77 = uVar91 ^ uVar77;
              uVar83 = uVar66 >> 0x19 | uVar66 << 7;
              uVar77 = uVar77 >> 0x19 | uVar77 << 7;
              uVar42 = uVar75 + uVar42;
              uVar82 = uVar43 + uVar82;
              uVar45 = uVar77 + uVar45;
              uVar74 = uVar74 + uVar83;
              uVar89 = uVar89 ^ uVar42;
              uVar99 = uVar82 ^ uVar99;
              uVar98 = uVar45 ^ uVar98;
              uVar89 = uVar89 >> 0x10 | uVar89 << 0x10;
              uVar55 = uVar74 ^ uVar55;
              uVar99 = uVar99 >> 0x10 | uVar99 << 0x10;
              uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
              uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
              uVar86 = uVar89 + uVar86;
              uVar91 = uVar99 + uVar91;
              uVar94 = uVar98 + uVar94;
              uVar75 = uVar86 ^ uVar75;
              uVar43 = uVar91 ^ uVar43;
              uVar56 = uVar55 + uVar56;
              uVar77 = uVar94 ^ uVar77;
              uVar64 = uVar75 >> 0x14 | uVar75 << 0xc;
              uVar67 = uVar43 >> 0x14 | uVar43 << 0xc;
              uVar83 = uVar56 ^ uVar83;
              uVar92 = uVar77 >> 0x14 | uVar77 << 0xc;
              uVar66 = uVar83 >> 0x14 | uVar83 << 0xc;
              uVar42 = uVar64 + uVar42;
              uVar82 = uVar67 + uVar82;
              uVar45 = uVar92 + uVar45;
              uVar74 = uVar66 + uVar74;
              uVar89 = uVar42 ^ uVar89;
              uVar99 = uVar82 ^ uVar99;
              uVar98 = uVar45 ^ uVar98;
              uVar83 = uVar89 >> 0x18 | uVar89 << 8;
              uVar55 = uVar74 ^ uVar55;
              uVar77 = uVar99 >> 0x18 | uVar99 << 8;
              uVar75 = uVar98 >> 0x18 | uVar98 << 8;
              uVar43 = uVar55 >> 0x18 | uVar55 << 8;
              uVar86 = uVar83 + uVar86;
              uVar91 = uVar77 + uVar91;
              uVar94 = uVar75 + uVar94;
              uVar64 = uVar86 ^ uVar64;
              uVar67 = uVar91 ^ uVar67;
              uVar56 = uVar43 + uVar56;
              uVar92 = uVar94 ^ uVar92;
              uVar89 = uVar64 >> 0x19 | uVar64 << 7;
              uVar66 = uVar56 ^ uVar66;
              uVar99 = uVar67 >> 0x19 | uVar67 << 7;
              uVar98 = uVar92 >> 0x19 | uVar92 << 7;
              uVar55 = uVar66 >> 0x19 | uVar66 << 7;
            } while (iVar44 != 0);
            iVar44 = uVar82 + 0x3320646e;
            iVar46 = uVar86 + 0x754a8186;
            auVar136._4_4_ = iVar46;
            auVar136._0_4_ = iVar46;
            auVar136._8_4_ = iVar46;
            auVar136._12_4_ = iVar46;
            iVar2 = uVar45 + 0x79622d32;
            iVar3 = uVar89 + 0x4bee3988;
            auVar155 = NEON_ushl(auVar136,ZEXT816(0xffffffe8fffffff0),4);
            iVar4 = uVar74 + 0x6b206574;
            iVar5 = uVar56 + 0x7b03ee4a;
            iVar65 = uVar98 + 0x93ad20e9;
            auVar112._0_8_ =
                 CONCAT17((char)((uint)iVar44 >> 0x18),
                          CONCAT16((char)((uint)iVar44 >> 0x10),
                                   CONCAT15((char)((uint)iVar44 >> 8),
                                            CONCAT14((char)iVar44,uVar42 + 0x61707865)))) ^
                 0x45bee0dc7dcd910d;
            auVar112[8] = (byte)iVar2 ^ 0x2f;
            auVar112[9] = (byte)((uint)iVar2 >> 8) ^ 0x15;
            auVar112[10] = (byte)((uint)iVar2 >> 0x10) ^ 0x5a;
            auVar112[0xb] = (byte)((uint)iVar2 >> 0x18) ^ 8;
            auVar112[0xc] = (byte)iVar4 ^ 0x7e;
            auVar112[0xd] = (byte)((uint)iVar4 >> 8) ^ 0x33;
            auVar112[0xe] = (byte)((uint)iVar4 >> 0x10) ^ 0xbc;
            auVar112[0xf] = (byte)((uint)iVar4 >> 0x18) ^ 0xf9;
            uVar39 = CONCAT15((char)((uint)iVar5 >> 8),CONCAT14((char)iVar5,uVar94 + 0xc25665ba));
            uStack_660 = uVar39 ^ 0x7f2d1072c503;
            uStack_65a = (ushort)(CONCAT17((char)((uint)iVar5 >> 0x18),
                                           CONCAT16((char)((uint)iVar5 >> 0x10),uVar39)) >> 0x30) ^
                         0xba78;
            bStack_654 = (char)uVar91 + 0x23U ^ 0x6a;
            uStack_658 = CONCAT13(auVar155[4],CONCAT12(auVar155[0],(short)iVar46)) ^ 0x6b99d147;
            uStack_678 = auVar112._8_8_;
            uVar39 = CONCAT15((char)((uint)iVar65 >> 8),CONCAT14((char)iVar65,uVar99 + 0x1238e50e));
            uStack_668 = uVar39 ^ 0xf1584ac58f18;
            uStack_662 = (ushort)(CONCAT17((char)((uint)iVar65 >> 0x18),
                                           CONCAT16((char)((uint)iVar65 >> 0x10),uVar39)) >> 0x30) ^
                         0x14c3;
            uStack_670 = CONCAT17((char)((uint)iVar3 >> 0x18),
                                  CONCAT16((char)((uint)iVar3 >> 0x10),
                                           CONCAT15((char)((uint)iVar3 >> 8),
                                                    CONCAT14((char)iVar3,uVar55 + 0xbbe22926)))) ^
                         0x4067401129c53637;
            uStack_680 = auVar112._0_8_;
            FUN_0029a058(abStack_bc8,&uStack_680);
            FUN_005679c0(param_1,abStack_bc8,local_9c0[0],(ulong)local_290 & 0xffffffff);
            if ((abStack_bc8[0] & 1) != 0) {
              pvStack_c78 = pvStack_bb8;
              goto LAB_0056672c;
            }
          }
        }
        break;
      case 0x3c:
        uVar60 = FUN_0056d71c(&local_100,uVar42 >> 0x10 & 0xff);
        if ((((uVar60 & 1) != 0) &&
            (uVar60 = FUN_0056d71c(&local_100,uVar82 & 0xff), (uVar60 & 1) != 0)) &&
           (uVar60 = FUN_0056d71c(&local_100,uVar82 >> 8 & 0xff), (uVar60 & 1) != 0)) {
          uVar60 = FUN_0056e7f0(&local_c0,uVar105);
          goto LAB_005602a8;
        }
        break;
      case 0x3e:
      case 0x5f:
        uVar77 = 0;
        uStack_833 = 0;
        uVar83 = 0xa6;
        uVar43 = 0xfb51715b;
        uVar75 = 0x10b094e;
        iVar44 = 10;
        uVar42 = 0x61707865;
        uVar82 = 0x3320646e;
        uVar45 = 0x79622d32;
        uVar74 = 0x6b206574;
        do {
          uVar77 = uVar77 ^ uVar42 + uVar55;
          uVar75 = uVar75 ^ uVar82 + uVar89;
          uVar43 = uVar43 ^ uVar45 + uVar99;
          uVar64 = uVar77 >> 0x10 | uVar77 << 0x10;
          uVar83 = uVar83 ^ uVar74 + uVar98;
          uVar67 = uVar75 >> 0x10 | uVar75 << 0x10;
          uVar92 = uVar43 >> 0x10 | uVar43 << 0x10;
          uVar83 = uVar83 >> 0x10 | uVar83 << 0x10;
          uVar94 = uVar64 + uVar94;
          iVar44 = iVar44 + -1;
          uVar56 = uVar67 + uVar56;
          uVar86 = uVar92 + uVar86;
          uVar77 = uVar94 ^ uVar55;
          uVar75 = uVar56 ^ uVar89;
          uVar43 = uVar86 ^ uVar99;
          uVar91 = uVar83 + uVar91;
          uVar66 = uVar77 >> 0x14 | uVar77 << 0xc;
          uVar75 = uVar75 >> 0x14 | uVar75 << 0xc;
          uVar77 = uVar91 ^ uVar98;
          uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
          uVar77 = uVar77 >> 0x14 | uVar77 << 0xc;
          uVar42 = uVar66 + uVar42 + uVar55;
          uVar82 = uVar75 + uVar82 + uVar89;
          uVar45 = uVar43 + uVar45 + uVar99;
          uVar74 = uVar77 + uVar74 + uVar98;
          uVar64 = uVar42 ^ uVar64;
          uVar67 = uVar82 ^ uVar67;
          uVar92 = uVar45 ^ uVar92;
          uVar99 = uVar64 >> 0x18 | uVar64 << 8;
          uVar83 = uVar74 ^ uVar83;
          uVar98 = uVar67 >> 0x18 | uVar67 << 8;
          uVar55 = uVar92 >> 0x18 | uVar92 << 8;
          uVar89 = uVar83 >> 0x18 | uVar83 << 8;
          uVar94 = uVar99 + uVar94;
          uVar56 = uVar98 + uVar56;
          uVar86 = uVar55 + uVar86;
          uVar66 = uVar94 ^ uVar66;
          uVar75 = uVar56 ^ uVar75;
          uVar43 = uVar86 ^ uVar43;
          uVar91 = uVar89 + uVar91;
          uVar75 = uVar75 >> 0x19 | uVar75 << 7;
          uVar43 = uVar43 >> 0x19 | uVar43 << 7;
          uVar77 = uVar91 ^ uVar77;
          uVar83 = uVar66 >> 0x19 | uVar66 << 7;
          uVar77 = uVar77 >> 0x19 | uVar77 << 7;
          uVar42 = uVar75 + uVar42;
          uVar82 = uVar43 + uVar82;
          uVar45 = uVar77 + uVar45;
          uVar74 = uVar74 + uVar83;
          uVar89 = uVar89 ^ uVar42;
          uVar99 = uVar82 ^ uVar99;
          uVar98 = uVar45 ^ uVar98;
          uVar89 = uVar89 >> 0x10 | uVar89 << 0x10;
          uVar55 = uVar74 ^ uVar55;
          uVar99 = uVar99 >> 0x10 | uVar99 << 0x10;
          uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
          uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
          uVar86 = uVar89 + uVar86;
          uVar91 = uVar99 + uVar91;
          uVar94 = uVar98 + uVar94;
          uVar75 = uVar86 ^ uVar75;
          uVar43 = uVar91 ^ uVar43;
          uVar56 = uVar55 + uVar56;
          uVar77 = uVar94 ^ uVar77;
          uVar64 = uVar75 >> 0x14 | uVar75 << 0xc;
          uVar67 = uVar43 >> 0x14 | uVar43 << 0xc;
          uVar83 = uVar56 ^ uVar83;
          uVar92 = uVar77 >> 0x14 | uVar77 << 0xc;
          uVar66 = uVar83 >> 0x14 | uVar83 << 0xc;
          uVar42 = uVar64 + uVar42;
          uVar82 = uVar67 + uVar82;
          uVar45 = uVar92 + uVar45;
          uVar74 = uVar66 + uVar74;
          uVar89 = uVar42 ^ uVar89;
          uVar99 = uVar82 ^ uVar99;
          uVar98 = uVar45 ^ uVar98;
          uVar83 = uVar89 >> 0x18 | uVar89 << 8;
          uVar55 = uVar74 ^ uVar55;
          uVar77 = uVar99 >> 0x18 | uVar99 << 8;
          uVar75 = uVar98 >> 0x18 | uVar98 << 8;
          uVar43 = uVar55 >> 0x18 | uVar55 << 8;
          uVar86 = uVar83 + uVar86;
          uVar91 = uVar77 + uVar91;
          uVar94 = uVar75 + uVar94;
          uVar64 = uVar86 ^ uVar64;
          uVar67 = uVar91 ^ uVar67;
          uVar56 = uVar43 + uVar56;
          uVar92 = uVar94 ^ uVar92;
          uVar89 = uVar64 >> 0x19 | uVar64 << 7;
          uVar66 = uVar56 ^ uVar66;
          uVar99 = uVar67 >> 0x19 | uVar67 << 7;
          uVar98 = uVar92 >> 0x19 | uVar92 << 7;
          uVar55 = uVar66 >> 0x19 | uVar66 << 7;
        } while (iVar44 != 0);
        iVar44 = uVar99 + 0x1238e50e;
        auVar111._4_4_ = iVar44;
        auVar111._0_4_ = iVar44;
        auVar111._8_4_ = iVar44;
        auVar111._12_4_ = iVar44;
        iVar46 = uVar82 + 0x3320646e;
        iVar2 = uVar74 + 0x6b206574;
        auVar155 = NEON_ushl(auVar111,ZEXT816(0xffffffe8fffffff0),4);
        uStack_850 = CONCAT17((char)((uint)iVar46 >> 0x18),
                              CONCAT16((char)((uint)iVar46 >> 0x10),
                                       CONCAT15((char)((uint)iVar46 >> 8),
                                                CONCAT14((char)iVar46,uVar42 + 0x61707865)))) ^
                     0xe2f7f7088080f02c;
        iVar46 = uVar89 + 0x4bee3988;
        bStack_834 = (char)uVar98 - 0x17U ^ 0xe9;
        uStack_838 = CONCAT13(auVar155[4],CONCAT12(auVar155[0],(short)iVar44)) ^ 0x348b0dd;
        uVar39 = CONCAT15((char)((uint)iVar2 >> 8),CONCAT14((char)iVar2,uVar45 + 0x79622d32));
        uStack_848 = uVar39 ^ 0x966424b6e927;
        uStack_842 = (ushort)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                       CONCAT16((char)((uint)iVar2 >> 0x10),uVar39)) >> 0x30) ^
                     0x3149;
        uVar39 = CONCAT15((char)((uint)iVar46 >> 8),CONCAT14((char)iVar46,uVar55 + 0xbbe22926));
        uStack_840 = uVar39 ^ 0x6381b233044a;
        uStack_83a = (ushort)(CONCAT17((char)((uint)iVar46 >> 0x18),
                                       CONCAT16((char)((uint)iVar46 >> 0x10),uVar39)) >> 0x30) ^
                     0xc084;
        FUN_0029a058(abStack_ca0,&uStack_850);
        FUN_005679c0(param_1,abStack_ca0,local_9c0[0],(ulong)local_290 & 0xffffffff);
        if ((abStack_ca0[0] & 1) == 0) break;
        pvStack_c78 = pvStack_c90;
        goto LAB_0056672c;
      case 0x3f:
        if ((*(byte *)((long)puVar58 + 3) & 1) != 0) goto code_r0x005601d8;
        uStack_6b4 = 0;
        uVar77 = 0;
        uVar83 = 0x9f;
        uVar43 = 0x86d010a4;
        uVar75 = 0xf151cc0b;
        iVar44 = 10;
        uVar42 = 0x61707865;
        uVar82 = 0x3320646e;
        uVar45 = 0x79622d32;
        uVar74 = 0x6b206574;
        do {
          uVar77 = uVar77 ^ uVar42 + uVar55;
          uVar75 = uVar75 ^ uVar82 + uVar89;
          uVar43 = uVar43 ^ uVar45 + uVar99;
          uVar64 = uVar77 >> 0x10 | uVar77 << 0x10;
          uVar83 = uVar83 ^ uVar74 + uVar98;
          uVar67 = uVar75 >> 0x10 | uVar75 << 0x10;
          uVar92 = uVar43 >> 0x10 | uVar43 << 0x10;
          uVar83 = uVar83 >> 0x10 | uVar83 << 0x10;
          uVar94 = uVar64 + uVar94;
          iVar44 = iVar44 + -1;
          uVar56 = uVar67 + uVar56;
          uVar86 = uVar92 + uVar86;
          uVar77 = uVar94 ^ uVar55;
          uVar75 = uVar56 ^ uVar89;
          uVar43 = uVar86 ^ uVar99;
          uVar91 = uVar83 + uVar91;
          uVar66 = uVar77 >> 0x14 | uVar77 << 0xc;
          uVar75 = uVar75 >> 0x14 | uVar75 << 0xc;
          uVar77 = uVar91 ^ uVar98;
          uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
          uVar77 = uVar77 >> 0x14 | uVar77 << 0xc;
          uVar42 = uVar66 + uVar42 + uVar55;
          uVar82 = uVar75 + uVar82 + uVar89;
          uVar45 = uVar43 + uVar45 + uVar99;
          uVar74 = uVar77 + uVar74 + uVar98;
          uVar64 = uVar42 ^ uVar64;
          uVar67 = uVar82 ^ uVar67;
          uVar92 = uVar45 ^ uVar92;
          uVar99 = uVar64 >> 0x18 | uVar64 << 8;
          uVar83 = uVar74 ^ uVar83;
          uVar98 = uVar67 >> 0x18 | uVar67 << 8;
          uVar55 = uVar92 >> 0x18 | uVar92 << 8;
          uVar89 = uVar83 >> 0x18 | uVar83 << 8;
          uVar94 = uVar99 + uVar94;
          uVar56 = uVar98 + uVar56;
          uVar86 = uVar55 + uVar86;
          uVar66 = uVar94 ^ uVar66;
          uVar75 = uVar56 ^ uVar75;
          uVar43 = uVar86 ^ uVar43;
          uVar91 = uVar89 + uVar91;
          uVar75 = uVar75 >> 0x19 | uVar75 << 7;
          uVar43 = uVar43 >> 0x19 | uVar43 << 7;
          uVar77 = uVar91 ^ uVar77;
          uVar83 = uVar66 >> 0x19 | uVar66 << 7;
          uVar77 = uVar77 >> 0x19 | uVar77 << 7;
          uVar42 = uVar75 + uVar42;
          uVar82 = uVar43 + uVar82;
          uVar45 = uVar77 + uVar45;
          uVar74 = uVar74 + uVar83;
          uVar89 = uVar89 ^ uVar42;
          uVar99 = uVar82 ^ uVar99;
          uVar98 = uVar45 ^ uVar98;
          uVar89 = uVar89 >> 0x10 | uVar89 << 0x10;
          uVar55 = uVar74 ^ uVar55;
          uVar99 = uVar99 >> 0x10 | uVar99 << 0x10;
          uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
          uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
          uVar86 = uVar89 + uVar86;
          uVar91 = uVar99 + uVar91;
          uVar94 = uVar98 + uVar94;
          uVar75 = uVar86 ^ uVar75;
          uVar43 = uVar91 ^ uVar43;
          uVar56 = uVar55 + uVar56;
          uVar77 = uVar94 ^ uVar77;
          uVar64 = uVar75 >> 0x14 | uVar75 << 0xc;
          uVar67 = uVar43 >> 0x14 | uVar43 << 0xc;
          uVar83 = uVar56 ^ uVar83;
          uVar92 = uVar77 >> 0x14 | uVar77 << 0xc;
          uVar66 = uVar83 >> 0x14 | uVar83 << 0xc;
          uVar42 = uVar64 + uVar42;
          uVar82 = uVar67 + uVar82;
          uVar45 = uVar92 + uVar45;
          uVar74 = uVar66 + uVar74;
          uVar89 = uVar42 ^ uVar89;
          uVar99 = uVar82 ^ uVar99;
          uVar98 = uVar45 ^ uVar98;
          uVar83 = uVar89 >> 0x18 | uVar89 << 8;
          uVar55 = uVar74 ^ uVar55;
          uVar77 = uVar99 >> 0x18 | uVar99 << 8;
          uVar75 = uVar98 >> 0x18 | uVar98 << 8;
          uVar43 = uVar55 >> 0x18 | uVar55 << 8;
          uVar86 = uVar83 + uVar86;
          uVar91 = uVar77 + uVar91;
          uVar94 = uVar75 + uVar94;
          uVar64 = uVar86 ^ uVar64;
          uVar67 = uVar91 ^ uVar67;
          uVar56 = uVar43 + uVar56;
          uVar92 = uVar94 ^ uVar92;
          uVar89 = uVar64 >> 0x19 | uVar64 << 7;
          uVar66 = uVar56 ^ uVar66;
          uVar99 = uVar67 >> 0x19 | uVar67 << 7;
          uVar98 = uVar92 >> 0x19 | uVar92 << 7;
          uVar55 = uVar66 >> 0x19 | uVar66 << 7;
        } while (iVar44 != 0);
        iVar44 = uVar82 + 0x3320646e;
        iVar46 = uVar45 + 0x79622d32;
        iVar2 = uVar86 + 0x754a8186;
        iVar3 = uVar89 + 0x4bee3988;
        uVar151 = (undefined1)iVar2;
        uVar152 = (undefined1)((uint)iVar2 >> 8);
        uVar153 = (undefined1)((uint)iVar2 >> 0x10);
        uVar154 = (undefined1)((uint)iVar2 >> 0x18);
        iVar4 = uVar74 + 0x6b206574;
        auVar21[4] = uVar151;
        auVar21._0_4_ = iVar2;
        auVar21[5] = uVar152;
        auVar21[6] = uVar153;
        auVar21[7] = uVar154;
        auVar21[8] = uVar151;
        auVar21[9] = uVar152;
        auVar21[10] = uVar153;
        auVar21[0xb] = uVar154;
        auVar21[0xc] = uVar151;
        auVar21[0xd] = uVar152;
        auVar21[0xe] = uVar153;
        auVar21[0xf] = uVar154;
        auVar155 = NEON_ushl(auVar21,ZEXT816(0xffffffe8fffffff0),4);
        iVar5 = uVar99 + 0x1238e50e;
        iVar65 = uVar98 + 0x93ad20e9;
        iVar6 = uVar56 + 0x7b03ee4a;
        auVar113._0_8_ =
             CONCAT17((char)((uint)iVar44 >> 0x18),
                      CONCAT16((char)((uint)iVar44 >> 0x10),
                               CONCAT15((char)((uint)iVar44 >> 8),
                                        CONCAT14((char)iVar44,uVar42 + 0x61707865)))) ^
             0x13567706f19f28c0;
        auVar113[8] = (byte)iVar46 ^ 0xd3;
        auVar113[9] = (byte)((uint)iVar46 >> 8) ^ 0x55;
        auVar113[10] = (byte)((uint)iVar46 >> 0x10) ^ 0x3a;
        auVar113[0xb] = (byte)((uint)iVar46 >> 0x18) ^ 0x72;
        auVar113[0xc] = (byte)iVar4 ^ 0x1e;
        auVar113[0xd] = (byte)((uint)iVar4 >> 8) ^ 0x80;
        auVar113[0xe] = (byte)((uint)iVar4 >> 0x10) ^ 0x20;
        auVar113[0xf] = (byte)((uint)iVar4 >> 0x18) ^ 0x62;
        auVar131._0_8_ =
             CONCAT17((char)((uint)iVar3 >> 0x18),
                      CONCAT16((char)((uint)iVar3 >> 0x10),
                               CONCAT15((char)((uint)iVar3 >> 8),
                                        CONCAT14((char)iVar3,uVar55 + 0xbbe22926)))) ^
             0x16d818e6748cd6d5;
        auVar131[8] = (byte)iVar5 ^ 0xe9;
        auVar131[9] = (byte)((uint)iVar5 >> 8) ^ 0xe;
        auVar131[10] = (byte)((uint)iVar5 >> 0x10) ^ 0x70;
        auVar131[0xb] = (byte)((uint)iVar5 >> 0x18) ^ 0x7b;
        auVar131[0xc] = (byte)iVar65 ^ 0xe2;
        auVar137[0xd] = (byte)((uint)iVar65 >> 8) ^ 0xb7;
        auVar137._0_13_ = auVar131;
        auVar137[0xe] = (byte)((uint)iVar65 >> 0x10) ^ 0x9f;
        auVar137[0xf] = (byte)((uint)iVar65 >> 0x18) ^ 0x35;
        uStack_6d8 = auVar113._8_8_;
        uVar37 = CONCAT14((char)iVar6,uVar94 + 0xc25665ba);
        uStack_6c0 = uVar37 ^ 0x68f891892d;
        uStack_6bb = (uint3)(CONCAT17((char)((uint)iVar6 >> 0x18),
                                      CONCAT16((char)((uint)iVar6 >> 0x10),
                                               CONCAT15((char)((uint)iVar6 >> 8),uVar37))) >> 0x28)
                     ^ 0xde1cbd;
        uStack_6c8 = auVar131._8_5_;
        uStack_6c3 = auVar137._13_3_;
        uStack_6b8 = CONCAT13(auVar155[4],CONCAT12(auVar155[0],(short)iVar2)) ^ 0x5519a72c;
        uStack_6e0 = auVar113._0_8_;
        uStack_6d0 = auVar131._0_8_;
        FUN_0029a058(abStack_bf8,&uStack_6e0);
        FUN_005679c0(param_1,abStack_bf8,local_9c0[0],(ulong)local_290 & 0xffffffff);
        if ((abStack_bf8[0] & 1) != 0) {
          pvStack_c78 = pvStack_be8;
          goto LAB_0056672c;
        }
        break;
      case 0x40:
        uVar60 = FUN_0056d71c(&local_100,uVar42 >> 8 & 0xff);
        if (((uVar60 & 1) != 0) &&
           (uVar60 = FUN_0056fab0(param_1,puVar58,uVar45,5,local_9c0[0],
                                  (ulong)local_290 & 0xffffffff), (uVar60 & 1) != 0)) {
          uVar45 = FUN_00571dd0(param_1,puVar58,uVar45,local_290,1,&local_ad8,local_9c0[0]);
          goto LAB_005602c4;
        }
        break;
      case 0x41:
        if ((*(byte *)((long)puVar58 + 3) & 1) == 0) {
          uStack_6e3 = 0;
          uVar77 = 0;
          uVar83 = 0xa0;
          uVar43 = 0xac91ab48;
          uVar75 = 0xc41c8687;
          iVar44 = 10;
          uVar42 = 0x61707865;
          uVar82 = 0x3320646e;
          uVar45 = 0x79622d32;
          uVar74 = 0x6b206574;
          do {
            uVar77 = uVar77 ^ uVar42 + uVar55;
            uVar75 = uVar75 ^ uVar82 + uVar89;
            uVar43 = uVar43 ^ uVar45 + uVar99;
            uVar64 = uVar77 >> 0x10 | uVar77 << 0x10;
            uVar83 = uVar83 ^ uVar74 + uVar98;
            uVar67 = uVar75 >> 0x10 | uVar75 << 0x10;
            uVar92 = uVar43 >> 0x10 | uVar43 << 0x10;
            uVar83 = uVar83 >> 0x10 | uVar83 << 0x10;
            uVar94 = uVar64 + uVar94;
            iVar44 = iVar44 + -1;
            uVar56 = uVar67 + uVar56;
            uVar86 = uVar92 + uVar86;
            uVar77 = uVar94 ^ uVar55;
            uVar75 = uVar56 ^ uVar89;
            uVar43 = uVar86 ^ uVar99;
            uVar91 = uVar83 + uVar91;
            uVar66 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar75 = uVar75 >> 0x14 | uVar75 << 0xc;
            uVar77 = uVar91 ^ uVar98;
            uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
            uVar77 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar42 = uVar66 + uVar42 + uVar55;
            uVar82 = uVar75 + uVar82 + uVar89;
            uVar45 = uVar43 + uVar45 + uVar99;
            uVar74 = uVar77 + uVar74 + uVar98;
            uVar64 = uVar42 ^ uVar64;
            uVar67 = uVar82 ^ uVar67;
            uVar92 = uVar45 ^ uVar92;
            uVar99 = uVar64 >> 0x18 | uVar64 << 8;
            uVar83 = uVar74 ^ uVar83;
            uVar98 = uVar67 >> 0x18 | uVar67 << 8;
            uVar55 = uVar92 >> 0x18 | uVar92 << 8;
            uVar89 = uVar83 >> 0x18 | uVar83 << 8;
            uVar94 = uVar99 + uVar94;
            uVar56 = uVar98 + uVar56;
            uVar86 = uVar55 + uVar86;
            uVar66 = uVar94 ^ uVar66;
            uVar75 = uVar56 ^ uVar75;
            uVar43 = uVar86 ^ uVar43;
            uVar91 = uVar89 + uVar91;
            uVar75 = uVar75 >> 0x19 | uVar75 << 7;
            uVar43 = uVar43 >> 0x19 | uVar43 << 7;
            uVar77 = uVar91 ^ uVar77;
            uVar83 = uVar66 >> 0x19 | uVar66 << 7;
            uVar77 = uVar77 >> 0x19 | uVar77 << 7;
            uVar42 = uVar75 + uVar42;
            uVar82 = uVar43 + uVar82;
            uVar45 = uVar77 + uVar45;
            uVar74 = uVar74 + uVar83;
            uVar89 = uVar89 ^ uVar42;
            uVar99 = uVar82 ^ uVar99;
            uVar98 = uVar45 ^ uVar98;
            uVar89 = uVar89 >> 0x10 | uVar89 << 0x10;
            uVar55 = uVar74 ^ uVar55;
            uVar99 = uVar99 >> 0x10 | uVar99 << 0x10;
            uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
            uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
            uVar86 = uVar89 + uVar86;
            uVar91 = uVar99 + uVar91;
            uVar94 = uVar98 + uVar94;
            uVar75 = uVar86 ^ uVar75;
            uVar43 = uVar91 ^ uVar43;
            uVar56 = uVar55 + uVar56;
            uVar77 = uVar94 ^ uVar77;
            uVar64 = uVar75 >> 0x14 | uVar75 << 0xc;
            uVar67 = uVar43 >> 0x14 | uVar43 << 0xc;
            uVar83 = uVar56 ^ uVar83;
            uVar92 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar66 = uVar83 >> 0x14 | uVar83 << 0xc;
            uVar42 = uVar64 + uVar42;
            uVar82 = uVar67 + uVar82;
            uVar45 = uVar92 + uVar45;
            uVar74 = uVar66 + uVar74;
            uVar89 = uVar42 ^ uVar89;
            uVar99 = uVar82 ^ uVar99;
            uVar98 = uVar45 ^ uVar98;
            uVar83 = uVar89 >> 0x18 | uVar89 << 8;
            uVar55 = uVar74 ^ uVar55;
            uVar77 = uVar99 >> 0x18 | uVar99 << 8;
            uVar75 = uVar98 >> 0x18 | uVar98 << 8;
            uVar43 = uVar55 >> 0x18 | uVar55 << 8;
            uVar86 = uVar83 + uVar86;
            uVar91 = uVar77 + uVar91;
            uVar94 = uVar75 + uVar94;
            uVar64 = uVar86 ^ uVar64;
            uVar67 = uVar91 ^ uVar67;
            uVar56 = uVar43 + uVar56;
            uVar92 = uVar94 ^ uVar92;
            uVar89 = uVar64 >> 0x19 | uVar64 << 7;
            uVar66 = uVar56 ^ uVar66;
            uVar99 = uVar67 >> 0x19 | uVar67 << 7;
            uVar98 = uVar92 >> 0x19 | uVar92 << 7;
            uVar55 = uVar66 >> 0x19 | uVar66 << 7;
          } while (iVar44 != 0);
          iVar44 = uVar82 + 0x3320646e;
          iVar46 = uVar86 + 0x754a8186;
          auVar140._4_4_ = iVar46;
          auVar140._0_4_ = iVar46;
          auVar140._8_4_ = iVar46;
          auVar140._12_4_ = iVar46;
          iVar2 = uVar45 + 0x79622d32;
          iVar3 = uVar89 + 0x4bee3988;
          auVar155 = NEON_ushl(auVar140,ZEXT816(0xffffffe8fffffff0),4);
          iVar4 = uVar74 + 0x6b206574;
          iVar5 = uVar56 + 0x7b03ee4a;
          iVar65 = uVar98 + 0x93ad20e9;
          auVar116._0_8_ =
               CONCAT17((char)((uint)iVar44 >> 0x18),
                        CONCAT16((char)((uint)iVar44 >> 0x10),
                                 CONCAT15((char)((uint)iVar44 >> 8),
                                          CONCAT14((char)iVar44,uVar42 + 0x61707865)))) ^
               0xd160475732f1105;
          auVar116[8] = (byte)iVar2 ^ 0x7e;
          auVar116[9] = (byte)((uint)iVar2 >> 8) ^ 0xb9;
          auVar116[10] = (byte)((uint)iVar2 >> 0x10) ^ 0xf1;
          auVar116[0xb] = (byte)((uint)iVar2 >> 0x18) ^ 0x9d;
          auVar116[0xc] = (byte)iVar4 ^ 4;
          auVar116[0xd] = (byte)((uint)iVar4 >> 8) ^ 0xf9;
          auVar116[0xe] = (byte)((uint)iVar4 >> 0x10) ^ 0xdd;
          auVar116[0xf] = (byte)((uint)iVar4 >> 0x18) ^ 0xb9;
          uVar39 = CONCAT15((char)((uint)iVar5 >> 8),CONCAT14((char)iVar5,uVar94 + 0xc25665ba));
          uStack_6f0 = uVar39 ^ 0xe81a5cb32453;
          uStack_6ea = (ushort)(CONCAT17((char)((uint)iVar5 >> 0x18),
                                         CONCAT16((char)((uint)iVar5 >> 0x10),uVar39)) >> 0x30) ^
                       0x6428;
          bStack_6e4 = (char)uVar91 + 0x23U ^ 0x9b;
          uStack_6e8 = CONCAT13(auVar155[4],CONCAT12(auVar155[0],(short)iVar46)) ^ 0xeb696563;
          uStack_708 = auVar116._8_8_;
          uVar39 = CONCAT15((char)((uint)iVar65 >> 8),CONCAT14((char)iVar65,uVar99 + 0x1238e50e));
          uStack_6f8 = uVar39 ^ 0xa817c9c03ce9;
          uStack_6f2 = (ushort)(CONCAT17((char)((uint)iVar65 >> 0x18),
                                         CONCAT16((char)((uint)iVar65 >> 0x10),uVar39)) >> 0x30) ^
                       0x51fc;
          uStack_700 = CONCAT17((char)((uint)iVar3 >> 0x18),
                                CONCAT16((char)((uint)iVar3 >> 0x10),
                                         CONCAT15((char)((uint)iVar3 >> 8),
                                                  CONCAT14((char)iVar3,uVar55 + 0xbbe22926)))) ^
                       0x433a2ccd4d9fce48;
          uStack_710 = auVar116._0_8_;
          FUN_0029a058(abStack_c10,&uStack_710);
          FUN_005679c0(param_1,abStack_c10,local_9c0[0],(ulong)local_290 & 0xffffffff);
          if ((abStack_c10[0] & 1) != 0) {
            pvStack_c78 = pvStack_c00;
            goto LAB_0056672c;
          }
        }
        else {
          if ((uint)*(byte *)((long)puVar58 + 1) == (uVar42 >> 8 & 0xff)) goto LAB_005602c8;
          uStack_718 = 0;
          uVar77 = 0;
          uVar83 = 0xa1;
          uVar43 = 0x7dd2581e;
          iVar44 = 10;
          uVar42 = 0x61707865;
          uVar82 = 0x3320646e;
          uVar75 = 0x3aa0e04b;
          uVar45 = 0x79622d32;
          uVar74 = 0x6b206574;
          do {
            uVar77 = uVar77 ^ uVar42 + uVar55;
            uVar75 = uVar75 ^ uVar82 + uVar89;
            uVar43 = uVar43 ^ uVar45 + uVar99;
            uVar64 = uVar77 >> 0x10 | uVar77 << 0x10;
            uVar83 = uVar83 ^ uVar74 + uVar98;
            uVar67 = uVar75 >> 0x10 | uVar75 << 0x10;
            uVar92 = uVar43 >> 0x10 | uVar43 << 0x10;
            uVar83 = uVar83 >> 0x10 | uVar83 << 0x10;
            uVar94 = uVar64 + uVar94;
            iVar44 = iVar44 + -1;
            uVar56 = uVar67 + uVar56;
            uVar86 = uVar92 + uVar86;
            uVar77 = uVar94 ^ uVar55;
            uVar75 = uVar56 ^ uVar89;
            uVar91 = uVar83 + uVar91;
            uVar43 = uVar86 ^ uVar99;
            uVar66 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar75 = uVar75 >> 0x14 | uVar75 << 0xc;
            uVar77 = uVar91 ^ uVar98;
            uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
            uVar77 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar42 = uVar66 + uVar42 + uVar55;
            uVar82 = uVar75 + uVar82 + uVar89;
            uVar45 = uVar43 + uVar45 + uVar99;
            uVar74 = uVar77 + uVar74 + uVar98;
            uVar64 = uVar42 ^ uVar64;
            uVar67 = uVar82 ^ uVar67;
            uVar92 = uVar45 ^ uVar92;
            uVar99 = uVar64 >> 0x18 | uVar64 << 8;
            uVar83 = uVar74 ^ uVar83;
            uVar98 = uVar67 >> 0x18 | uVar67 << 8;
            uVar55 = uVar92 >> 0x18 | uVar92 << 8;
            uVar89 = uVar83 >> 0x18 | uVar83 << 8;
            uVar94 = uVar99 + uVar94;
            uVar56 = uVar98 + uVar56;
            uVar86 = uVar55 + uVar86;
            uVar66 = uVar94 ^ uVar66;
            uVar75 = uVar56 ^ uVar75;
            uVar91 = uVar89 + uVar91;
            uVar43 = uVar86 ^ uVar43;
            uVar75 = uVar75 >> 0x19 | uVar75 << 7;
            uVar77 = uVar91 ^ uVar77;
            uVar43 = uVar43 >> 0x19 | uVar43 << 7;
            uVar83 = uVar66 >> 0x19 | uVar66 << 7;
            uVar77 = uVar77 >> 0x19 | uVar77 << 7;
            uVar42 = uVar75 + uVar42;
            uVar82 = uVar43 + uVar82;
            uVar45 = uVar77 + uVar45;
            uVar74 = uVar74 + uVar83;
            uVar89 = uVar89 ^ uVar42;
            uVar99 = uVar82 ^ uVar99;
            uVar98 = uVar45 ^ uVar98;
            uVar89 = uVar89 >> 0x10 | uVar89 << 0x10;
            uVar55 = uVar74 ^ uVar55;
            uVar64 = uVar99 >> 0x10 | uVar99 << 0x10;
            uVar99 = uVar98 >> 0x10 | uVar98 << 0x10;
            uVar98 = uVar55 >> 0x10 | uVar55 << 0x10;
            uVar86 = uVar89 + uVar86;
            uVar91 = uVar64 + uVar91;
            uVar94 = uVar99 + uVar94;
            uVar75 = uVar86 ^ uVar75;
            uVar56 = uVar98 + uVar56;
            uVar43 = uVar91 ^ uVar43;
            uVar77 = uVar94 ^ uVar77;
            uVar55 = uVar75 >> 0x14 | uVar75 << 0xc;
            uVar83 = uVar56 ^ uVar83;
            uVar67 = uVar43 >> 0x14 | uVar43 << 0xc;
            uVar92 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar66 = uVar83 >> 0x14 | uVar83 << 0xc;
            uVar42 = uVar55 + uVar42;
            uVar82 = uVar67 + uVar82;
            uVar45 = uVar92 + uVar45;
            uVar74 = uVar66 + uVar74;
            uVar89 = uVar42 ^ uVar89;
            uVar64 = uVar82 ^ uVar64;
            uVar99 = uVar45 ^ uVar99;
            uVar83 = uVar89 >> 0x18 | uVar89 << 8;
            uVar98 = uVar74 ^ uVar98;
            uVar77 = uVar64 >> 0x18 | uVar64 << 8;
            uVar75 = uVar99 >> 0x18 | uVar99 << 8;
            uVar43 = uVar98 >> 0x18 | uVar98 << 8;
            uVar86 = uVar83 + uVar86;
            uVar91 = uVar77 + uVar91;
            uVar94 = uVar75 + uVar94;
            uVar55 = uVar86 ^ uVar55;
            uVar56 = uVar43 + uVar56;
            uVar67 = uVar91 ^ uVar67;
            uVar92 = uVar94 ^ uVar92;
            uVar89 = uVar55 >> 0x19 | uVar55 << 7;
            uVar66 = uVar56 ^ uVar66;
            uVar99 = uVar67 >> 0x19 | uVar67 << 7;
            uVar98 = uVar92 >> 0x19 | uVar92 << 7;
            uVar55 = uVar66 >> 0x19 | uVar66 << 7;
          } while (iVar44 != 0);
          iVar44 = uVar82 + 0x3320646e;
          iVar46 = uVar45 + 0x79622d32;
          iVar2 = uVar74 + 0x6b206574;
          iVar3 = uVar89 + 0x4bee3988;
          iVar4 = uVar56 + 0x7b03ee4a;
          iVar5 = uVar75 + 0x3aa0e04b;
          iVar65 = uVar99 + 0x1238e50e;
          iVar6 = uVar91 + 0xf4dac623;
          iVar7 = uVar98 + 0x93ad20e9;
          auVar118._0_8_ =
               CONCAT17((char)((uint)iVar44 >> 0x18),
                        CONCAT16((char)((uint)iVar44 >> 0x10),
                                 CONCAT15((char)((uint)iVar44 >> 8),
                                          CONCAT14((char)iVar44,uVar42 + 0x61707865)))) ^
               0xd237fb340cccd0fb;
          auVar118[8] = (byte)iVar46 ^ 0x5c;
          auVar118[9] = (byte)((uint)iVar46 >> 8) ^ 0x7f;
          auVar118[10] = (byte)((uint)iVar46 >> 0x10) ^ 0x9f;
          auVar118[0xb] = (byte)((uint)iVar46 >> 0x18) ^ 0x67;
          auVar118[0xc] = (byte)iVar2 ^ 0xf8;
          auVar118[0xd] = (byte)((uint)iVar2 >> 8) ^ 0x70;
          auVar118[0xe] = (byte)((uint)iVar2 >> 0x10) ^ 0x78;
          auVar118[0xf] = (byte)((uint)iVar2 >> 0x18) ^ 0x1e;
          bStack_728 = (byte)(uVar86 + 0x754a8186) ^ 0x35;
          uStack_727 = (uint7)(CONCAT17((char)((uint)iVar6 >> 0x18),
                                        CONCAT16((char)((uint)iVar6 >> 0x10),
                                                 CONCAT15((char)((uint)iVar6 >> 8),
                                                          CONCAT14((char)iVar6,uVar86 + 0x754a8186))
                                                )) >> 8) ^ 0x42268251cc2c8c;
          uStack_730 = CONCAT17((char)((uint)iVar4 >> 0x18),
                                CONCAT16((char)((uint)iVar4 >> 0x10),
                                         CONCAT15((char)((uint)iVar4 >> 8),
                                                  CONCAT14((char)iVar4,uVar94 + 0xc25665ba)))) ^
                       0xf598c218beaa9679;
          bVar158 = (byte)(uVar64 >> 0x18);
          auVar142._0_8_ =
               CONCAT17((char)((uint)iVar3 >> 0x18),
                        CONCAT16((char)((uint)iVar3 >> 0x10),
                                 CONCAT15((char)((uint)iVar3 >> 8),
                                          CONCAT14((char)iVar3,uVar55 + 0xbbe22926)))) ^
               0xb1cd4f53cf9256d9;
          auVar142[8] = (byte)iVar65 ^ 0xa0;
          auVar142[9] = (byte)((uint)iVar65 >> 8) ^ 0x7d;
          auVar142[10] = (byte)((uint)iVar65 >> 0x10) ^ 99;
          auVar142[0xb] = (byte)((uint)iVar65 >> 0x18) ^ 0x84;
          auVar142[0xc] = (byte)iVar7 ^ 0x3c;
          auVar142[0xd] = (byte)((uint)iVar7 >> 8) ^ 0x3f;
          auVar142[0xe] = (byte)((uint)iVar7 >> 0x10) ^ 0x52;
          auVar142[0xf] = (byte)((uint)iVar7 >> 0x18) ^ 0x8c;
          uStack_748 = auVar118._8_8_;
          bStack_720 = bVar158 ^ 0xd0;
          uStack_71f = (uint7)(CONCAT17((char)((uint)iVar5 >> 0x18),
                                        CONCAT16((char)((uint)iVar5 >> 0x10),
                                                 CONCAT15((char)((uint)iVar5 >> 8),
                                                          CONCAT14((char)iVar5,
                                                                   CONCAT13((char)(uVar64 >> 0x10),
                                                                            CONCAT12((char)(uVar64 
                                                  >> 8),CONCAT11((char)uVar64,bVar158))))))) >> 8) ^
                       0x403ba84120680a;
          uStack_738 = auVar142._8_8_;
          uStack_750 = auVar118._0_8_;
          uStack_740 = auVar142._0_8_;
          FUN_0029a058(abStack_c28,&uStack_750);
          FUN_005679c0(param_1,abStack_c28,local_9c0[0],(ulong)local_290 & 0xffffffff);
          if ((abStack_c28[0] & 1) != 0) {
            pvStack_c78 = pvStack_c18;
            goto LAB_0056672c;
          }
        }
        break;
      case 0x42:
        uVar60 = FUN_0056d71c(&local_100,uVar42 >> 8 & 0xff);
        if ((uVar60 & 1) != 0) {
          uVar52 = 0;
          uVar74 = uVar82;
LAB_0055f7c4:
          uVar45 = FUN_00576e78(param_1,puVar58,uVar74,uVar52,local_9c0[0],
                                (ulong)local_290 & 0xffffffff);
          goto LAB_005602c4;
        }
        break;
      case 0x43:
        goto code_r0x00560008;
      case 0x44:
        uVar60 = FUN_0056e7f0(&local_c0,uVar105);
        goto LAB_005602a8;
      case 0x45:
      case 0x5b:
      case 0x5c:
      case 0x5d:
      case 0x5e:
        goto LAB_005602c8;
      case 0x46:
        if ((*(ulong *)((long)local_ad8 + ((ulong)local_290 >> 6) * 8) >> ((ulong)local_290 & 0x3f)
            & 1) == 0) {
          uStack_752 = 0;
          uVar77 = 0;
          uVar83 = 0xa2;
          iVar44 = 10;
          uVar42 = 0x61707865;
          uVar82 = 0x3320646e;
          uVar75 = 0xf9c7be1d;
          uVar45 = 0x79622d32;
          uVar43 = 0x2277277e;
          uVar74 = 0x6b206574;
          do {
            uVar77 = uVar77 ^ uVar42 + uVar55;
            uVar75 = uVar75 ^ uVar82 + uVar89;
            uVar43 = uVar43 ^ uVar45 + uVar99;
            uVar92 = uVar77 >> 0x10 | uVar77 << 0x10;
            uVar83 = uVar83 ^ uVar74 + uVar98;
            uVar64 = uVar75 >> 0x10 | uVar75 << 0x10;
            uVar67 = uVar43 >> 0x10 | uVar43 << 0x10;
            uVar83 = uVar83 >> 0x10 | uVar83 << 0x10;
            uVar94 = uVar92 + uVar94;
            iVar44 = iVar44 + -1;
            uVar56 = uVar64 + uVar56;
            uVar86 = uVar67 + uVar86;
            uVar77 = uVar94 ^ uVar55;
            uVar75 = uVar56 ^ uVar89;
            uVar43 = uVar86 ^ uVar99;
            uVar91 = uVar83 + uVar91;
            uVar66 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar75 = uVar75 >> 0x14 | uVar75 << 0xc;
            uVar77 = uVar91 ^ uVar98;
            uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
            uVar77 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar82 = uVar75 + uVar82 + uVar89;
            uVar42 = uVar66 + uVar42 + uVar55;
            uVar45 = uVar43 + uVar45 + uVar99;
            uVar74 = uVar77 + uVar74 + uVar98;
            uVar64 = uVar82 ^ uVar64;
            uVar67 = uVar45 ^ uVar67;
            uVar92 = uVar42 ^ uVar92;
            uVar83 = uVar74 ^ uVar83;
            uVar55 = uVar64 >> 0x18 | uVar64 << 8;
            uVar98 = uVar67 >> 0x18 | uVar67 << 8;
            uVar99 = uVar92 >> 0x18 | uVar92 << 8;
            uVar89 = uVar83 >> 0x18 | uVar83 << 8;
            uVar56 = uVar55 + uVar56;
            uVar86 = uVar98 + uVar86;
            uVar94 = uVar99 + uVar94;
            uVar75 = uVar56 ^ uVar75;
            uVar43 = uVar86 ^ uVar43;
            uVar91 = uVar89 + uVar91;
            uVar66 = uVar94 ^ uVar66;
            uVar75 = uVar75 >> 0x19 | uVar75 << 7;
            uVar43 = uVar43 >> 0x19 | uVar43 << 7;
            uVar77 = uVar91 ^ uVar77;
            uVar83 = uVar66 >> 0x19 | uVar66 << 7;
            uVar77 = uVar77 >> 0x19 | uVar77 << 7;
            uVar42 = uVar75 + uVar42;
            uVar82 = uVar43 + uVar82;
            uVar74 = uVar74 + uVar83;
            uVar89 = uVar89 ^ uVar42;
            uVar99 = uVar82 ^ uVar99;
            uVar45 = uVar77 + uVar45;
            uVar89 = uVar89 >> 0x10 | uVar89 << 0x10;
            uVar98 = uVar74 ^ uVar98;
            uVar55 = uVar45 ^ uVar55;
            uVar64 = uVar99 >> 0x10 | uVar99 << 0x10;
            uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
            uVar99 = uVar55 >> 0x10 | uVar55 << 0x10;
            uVar86 = uVar89 + uVar86;
            uVar91 = uVar64 + uVar91;
            uVar94 = uVar99 + uVar94;
            uVar75 = uVar86 ^ uVar75;
            uVar43 = uVar91 ^ uVar43;
            uVar56 = uVar98 + uVar56;
            uVar77 = uVar94 ^ uVar77;
            uVar55 = uVar75 >> 0x14 | uVar75 << 0xc;
            uVar67 = uVar43 >> 0x14 | uVar43 << 0xc;
            uVar83 = uVar56 ^ uVar83;
            uVar92 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar66 = uVar83 >> 0x14 | uVar83 << 0xc;
            uVar42 = uVar55 + uVar42;
            uVar82 = uVar67 + uVar82;
            uVar45 = uVar92 + uVar45;
            uVar89 = uVar42 ^ uVar89;
            uVar74 = uVar66 + uVar74;
            uVar64 = uVar82 ^ uVar64;
            uVar99 = uVar45 ^ uVar99;
            uVar83 = uVar89 >> 0x18 | uVar89 << 8;
            uVar98 = uVar74 ^ uVar98;
            uVar77 = uVar64 >> 0x18 | uVar64 << 8;
            uVar75 = uVar99 >> 0x18 | uVar99 << 8;
            uVar43 = uVar98 >> 0x18 | uVar98 << 8;
            uVar86 = uVar83 + uVar86;
            uVar91 = uVar77 + uVar91;
            uVar94 = uVar75 + uVar94;
            uVar55 = uVar86 ^ uVar55;
            uVar67 = uVar91 ^ uVar67;
            uVar56 = uVar43 + uVar56;
            uVar92 = uVar94 ^ uVar92;
            uVar89 = uVar55 >> 0x19 | uVar55 << 7;
            uVar66 = uVar56 ^ uVar66;
            uVar99 = uVar67 >> 0x19 | uVar67 << 7;
            uVar98 = uVar92 >> 0x19 | uVar92 << 7;
            uVar55 = uVar66 >> 0x19 | uVar66 << 7;
          } while (iVar44 != 0);
          iVar44 = uVar82 + 0x3320646e;
          iVar46 = uVar43 + 0x2277277e;
          uVar151 = (undefined1)iVar46;
          uVar152 = (undefined1)((uint)iVar46 >> 8);
          uVar153 = (undefined1)((uint)iVar46 >> 0x10);
          uVar154 = (undefined1)((uint)iVar46 >> 0x18);
          iVar2 = uVar89 + 0x4bee3988;
          iVar3 = uVar45 + 0x79622d32;
          auVar20[4] = uVar151;
          auVar20._0_4_ = iVar46;
          auVar20[5] = uVar152;
          auVar20[6] = uVar153;
          auVar20[7] = uVar154;
          auVar20[8] = uVar151;
          auVar20[9] = uVar152;
          auVar20[10] = uVar153;
          auVar20[0xb] = uVar154;
          auVar20[0xc] = uVar151;
          auVar20[0xd] = uVar152;
          auVar20[0xe] = uVar153;
          auVar20[0xf] = uVar154;
          auVar155 = NEON_ushl(auVar20,ZEXT816(0xffffffe8fffffff0),4);
          iVar4 = uVar99 + 0x1238e50e;
          iVar5 = uVar56 + 0x7b03ee4a;
          iVar65 = uVar74 + 0x6b206574;
          iVar6 = uVar75 + 0xf9c7be1d;
          iVar7 = uVar91 + 0xf4dac623;
          iVar8 = uVar98 + 0x93ad20e9;
          uStack_770 = CONCAT17((char)((uint)iVar5 >> 0x18),
                                CONCAT16((char)((uint)iVar5 >> 0x10),
                                         CONCAT15((char)((uint)iVar5 >> 8),
                                                  CONCAT14((char)iVar5,uVar94 + 0xc25665ba)))) ^
                       0xa4796378cfa14553;
          auVar115._0_8_ =
               CONCAT17((char)((uint)iVar44 >> 0x18),
                        CONCAT16((char)((uint)iVar44 >> 0x10),
                                 CONCAT15((char)((uint)iVar44 >> 8),
                                          CONCAT14((char)iVar44,uVar42 + 0x61707865)))) ^
               0xd811895a98bd30c4;
          auVar115[8] = (byte)iVar3 ^ 0x48;
          auVar115[9] = (byte)((uint)iVar3 >> 8) ^ 0x4f;
          auVar115[10] = (byte)((uint)iVar3 >> 0x10) ^ 0x29;
          auVar115[0xb] = (byte)((uint)iVar3 >> 0x18) ^ 0x27;
          auVar115[0xc] = (byte)iVar65 ^ 99;
          auVar115[0xd] = (byte)((uint)iVar65 >> 8) ^ 0x71;
          auVar115[0xe] = (byte)((uint)iVar65 >> 0x10) ^ 0x1f;
          auVar115[0xf] = (byte)((uint)iVar65 >> 0x18) ^ 0x22;
          uStack_760 = CONCAT16((char)((uint)iVar6 >> 0x10),
                                CONCAT15((char)((uint)iVar6 >> 8),
                                         CONCAT14((char)iVar6,
                                                  CONCAT13((char)(uVar64 >> 0x10),
                                                           CONCAT12((char)(uVar64 >> 8),
                                                                    CONCAT11((char)uVar64,
                                                                             (char)(uVar64 >> 0x18))
                                                                   ))))) ^ 0xe525d470f1f907;
          bStack_759 = (byte)((uint)iVar6 >> 0x18) ^ 0x19;
          bStack_753 = (byte)(uVar83 + 0xa2 >> 8) ^ 0xfc;
          uStack_768 = CONCAT16((char)((uint)iVar7 >> 0x10),
                                CONCAT15((char)((uint)iVar7 >> 8),
                                         CONCAT14((char)iVar7,uVar86 + 0x754a8186))) ^
                       0xc86aa2bd707244;
          bStack_761 = (byte)((uint)iVar7 >> 0x18) ^ 0x14;
          bStack_754 = (byte)(uVar83 + 0xa2) ^ 0x6d;
          auVar139._0_8_ =
               CONCAT17((char)((uint)iVar2 >> 0x18),
                        CONCAT16((char)((uint)iVar2 >> 0x10),
                                 CONCAT15((char)((uint)iVar2 >> 8),
                                          CONCAT14((char)iVar2,uVar55 + 0xbbe22926)))) ^
               0x47d10ba48ca3e293;
          auVar139[8] = (undefined1)iVar4;
          auVar139[9] = (byte)((uint)iVar4 >> 8) ^ 0x87;
          auVar139[10] = (byte)((uint)iVar4 >> 0x10) ^ 0x20;
          auVar139[0xb] = (byte)((uint)iVar4 >> 0x18) ^ 0x27;
          auVar139[0xc] = (byte)iVar8 ^ 0xf4;
          auVar139[0xd] = (byte)((uint)iVar8 >> 8) ^ 0xc4;
          auVar139[0xe] = (byte)((uint)iVar8 >> 0x10) ^ 0x2b;
          auVar139[0xf] = (byte)((uint)iVar8 >> 0x18) ^ 0x8a;
          uStack_788 = auVar115._8_8_;
          uStack_778 = auVar139._8_8_;
          uStack_758 = CONCAT13(auVar155[4],CONCAT12(auVar155[0],(short)iVar46)) ^ 0x76589acc;
          uStack_790 = auVar115._0_8_;
          uStack_780 = auVar139._0_8_;
          FUN_0029a058(abStack_c40,&uStack_790);
          FUN_005679c0(param_1,abStack_c40,local_9c0[0],(ulong)local_290 & 0xffffffff);
          if ((abStack_c40[0] & 1) != 0) {
            pvStack_c78 = pvStack_c30;
            goto LAB_0056672c;
          }
        }
        else {
          uVar82 = uVar42 >> 8 & 0xff;
          if (uVar82 == 2) {
            uVar60 = (ulong)(uVar42 >> 0x10 & 0xff);
            goto code_r0x0055f7f4;
          }
          if (uVar82 == 1) {
            uVar60 = FUN_0056d71c(&local_100,uVar42 >> 0x10 & 0xff);
            if ((uVar60 & 1) != 0) {
              FUN_0055a828(&local_af0,&local_1c0);
              goto LAB_005602c8;
            }
          }
          else {
            if (uVar82 == 0) {
              uVar105 = (ulong)(uVar42 >> 0x10 & 0xff);
              goto LAB_0055fea0;
            }
            uVar77 = 0;
            uVar83 = 0xa3;
            uVar43 = 0x5b3413d2;
            uVar75 = 0x15514392;
            iVar44 = 10;
            uVar42 = 0x61707865;
            uVar82 = 0x3320646e;
            uVar45 = 0x79622d32;
            uVar74 = 0x6b206574;
            do {
              uVar77 = uVar77 ^ uVar42 + uVar55;
              uVar75 = uVar75 ^ uVar82 + uVar89;
              uVar43 = uVar43 ^ uVar45 + uVar99;
              uVar64 = uVar77 >> 0x10 | uVar77 << 0x10;
              uVar83 = uVar83 ^ uVar74 + uVar98;
              uVar67 = uVar75 >> 0x10 | uVar75 << 0x10;
              uVar92 = uVar43 >> 0x10 | uVar43 << 0x10;
              uVar83 = uVar83 >> 0x10 | uVar83 << 0x10;
              uVar94 = uVar64 + uVar94;
              iVar44 = iVar44 + -1;
              uVar56 = uVar67 + uVar56;
              uVar86 = uVar92 + uVar86;
              uVar77 = uVar94 ^ uVar55;
              uVar75 = uVar56 ^ uVar89;
              uVar43 = uVar86 ^ uVar99;
              uVar91 = uVar83 + uVar91;
              uVar66 = uVar77 >> 0x14 | uVar77 << 0xc;
              uVar75 = uVar75 >> 0x14 | uVar75 << 0xc;
              uVar77 = uVar91 ^ uVar98;
              uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
              uVar77 = uVar77 >> 0x14 | uVar77 << 0xc;
              uVar42 = uVar66 + uVar42 + uVar55;
              uVar82 = uVar75 + uVar82 + uVar89;
              uVar45 = uVar43 + uVar45 + uVar99;
              uVar74 = uVar77 + uVar74 + uVar98;
              uVar64 = uVar42 ^ uVar64;
              uVar67 = uVar82 ^ uVar67;
              uVar92 = uVar45 ^ uVar92;
              uVar99 = uVar64 >> 0x18 | uVar64 << 8;
              uVar83 = uVar74 ^ uVar83;
              uVar98 = uVar67 >> 0x18 | uVar67 << 8;
              uVar55 = uVar92 >> 0x18 | uVar92 << 8;
              uVar89 = uVar83 >> 0x18 | uVar83 << 8;
              uVar94 = uVar99 + uVar94;
              uVar56 = uVar98 + uVar56;
              uVar86 = uVar55 + uVar86;
              uVar66 = uVar94 ^ uVar66;
              uVar75 = uVar56 ^ uVar75;
              uVar43 = uVar86 ^ uVar43;
              uVar91 = uVar89 + uVar91;
              uVar75 = uVar75 >> 0x19 | uVar75 << 7;
              uVar43 = uVar43 >> 0x19 | uVar43 << 7;
              uVar77 = uVar91 ^ uVar77;
              uVar83 = uVar66 >> 0x19 | uVar66 << 7;
              uVar77 = uVar77 >> 0x19 | uVar77 << 7;
              uVar42 = uVar75 + uVar42;
              uVar82 = uVar43 + uVar82;
              uVar45 = uVar77 + uVar45;
              uVar74 = uVar74 + uVar83;
              uVar89 = uVar89 ^ uVar42;
              uVar99 = uVar82 ^ uVar99;
              uVar98 = uVar45 ^ uVar98;
              uVar89 = uVar89 >> 0x10 | uVar89 << 0x10;
              uVar55 = uVar74 ^ uVar55;
              uVar99 = uVar99 >> 0x10 | uVar99 << 0x10;
              uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
              uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
              uVar86 = uVar89 + uVar86;
              uVar91 = uVar99 + uVar91;
              uVar94 = uVar98 + uVar94;
              uVar75 = uVar86 ^ uVar75;
              uVar43 = uVar91 ^ uVar43;
              uVar56 = uVar55 + uVar56;
              uVar77 = uVar94 ^ uVar77;
              uVar64 = uVar75 >> 0x14 | uVar75 << 0xc;
              uVar67 = uVar43 >> 0x14 | uVar43 << 0xc;
              uVar83 = uVar56 ^ uVar83;
              uVar92 = uVar77 >> 0x14 | uVar77 << 0xc;
              uVar66 = uVar83 >> 0x14 | uVar83 << 0xc;
              uVar42 = uVar64 + uVar42;
              uVar82 = uVar67 + uVar82;
              uVar45 = uVar92 + uVar45;
              uVar74 = uVar66 + uVar74;
              uVar89 = uVar42 ^ uVar89;
              uVar99 = uVar82 ^ uVar99;
              uVar98 = uVar45 ^ uVar98;
              uVar83 = uVar89 >> 0x18 | uVar89 << 8;
              uVar55 = uVar74 ^ uVar55;
              uVar77 = uVar99 >> 0x18 | uVar99 << 8;
              uVar75 = uVar98 >> 0x18 | uVar98 << 8;
              uVar43 = uVar55 >> 0x18 | uVar55 << 8;
              uVar86 = uVar83 + uVar86;
              uVar91 = uVar77 + uVar91;
              uVar94 = uVar75 + uVar94;
              uVar64 = uVar86 ^ uVar64;
              uVar67 = uVar91 ^ uVar67;
              uVar56 = uVar43 + uVar56;
              uVar92 = uVar94 ^ uVar92;
              uVar89 = uVar64 >> 0x19 | uVar64 << 7;
              uVar66 = uVar56 ^ uVar66;
              uVar99 = uVar67 >> 0x19 | uVar67 << 7;
              uVar98 = uVar92 >> 0x19 | uVar92 << 7;
              uVar55 = uVar66 >> 0x19 | uVar66 << 7;
            } while (iVar44 != 0);
            iVar44 = uVar82 + 0x3320646e;
            iVar46 = uVar45 + 0x79622d32;
            iVar2 = uVar89 + 0x4bee3988;
            iVar3 = uVar99 + 0x1238e50e;
            iVar4 = uVar74 + 0x6b206574;
            iVar5 = uVar98 + 0x93ad20e9;
            auVar127._0_8_ =
                 CONCAT17((char)((uint)iVar44 >> 0x18),
                          CONCAT16((char)((uint)iVar44 >> 0x10),
                                   CONCAT15((char)((uint)iVar44 >> 8),
                                            CONCAT14((char)iVar44,uVar42 + 0x61707865)))) ^
                 0x263025451d12438;
            auVar127[8] = (byte)iVar46 ^ 0xe6;
            auVar127[9] = (byte)((uint)iVar46 >> 8) ^ 0x3a;
            auVar127[10] = (byte)((uint)iVar46 >> 0x10) ^ 0x56;
            auVar127[0xb] = (byte)((uint)iVar46 >> 0x18) ^ 8;
            auVar127[0xc] = (byte)iVar4 ^ 200;
            auVar127[0xd] = (byte)((uint)iVar4 >> 8) ^ 0xcf;
            auVar127[0xe] = (byte)((uint)iVar4 >> 0x10) ^ 0xde;
            auVar127[0xf] = (byte)((uint)iVar4 >> 0x18) ^ 0x87;
            auVar150._0_8_ =
                 CONCAT17((char)((uint)iVar2 >> 0x18),
                          CONCAT16((char)((uint)iVar2 >> 0x10),
                                   CONCAT15((char)((uint)iVar2 >> 8),
                                            CONCAT14((char)iVar2,uVar55 + 0xbbe22926)))) ^
                 0xdec74e277171310c;
            auVar150[8] = (byte)iVar3 ^ 0xb8;
            auVar150[9] = (byte)((uint)iVar3 >> 8) ^ 0xb8;
            auVar150[10] = (byte)((uint)iVar3 >> 0x10) ^ 0xbe;
            auVar150[0xb] = (byte)((uint)iVar3 >> 0x18) ^ 0x38;
            auVar150[0xc] = (byte)iVar5 ^ 0x39;
            auVar150[0xd] = (byte)((uint)iVar5 >> 8) ^ 0x23;
            auVar150[0xe] = (byte)((uint)iVar5 >> 0x10) ^ 0x98;
            auVar150[0xf] = (byte)((uint)iVar5 >> 0x18) ^ 199;
            uStack_7a0 = (uint3)((int3)uVar94 + 0x5665baU ^ 0x31006d) ^ 0xfc00;
            uStack_7b8 = auVar127._8_8_;
            uStack_7a8 = auVar150._8_8_;
            uStack_7c0 = auVar127._0_8_;
            uStack_7b0 = auVar150._0_8_;
            FUN_0029a058(abStack_c58,&uStack_7c0);
            FUN_005679c0(param_1,abStack_c58,local_9c0[0],(ulong)local_290 & 0xffffffff);
            if ((abStack_c58[0] & 1) != 0) {
              pvStack_c78 = pvStack_c48;
              goto LAB_0056672c;
            }
          }
        }
        break;
      case 0x47:
      case 0x48:
        uVar60 = FUN_0056d71c(&local_100,uVar42 >> 8 & 0xff);
        if ((uVar60 & 1) != 0) {
          uVar60 = FUN_00576e78(param_1,puVar58,local_1c0 & 0xff,1,local_9c0[0],
                                (ulong)local_290 & 0xffffffff);
code_r0x0055f64c:
          if ((uVar60 & 1) != 0) goto LAB_0055fea0;
        }
        break;
      case 0x49:
        uVar60 = FUN_0056d71c(&local_100,uVar42 >> 0x10 & 0xff);
        if ((uVar60 & 1) != 0) {
          uVar60 = FUN_0056e7f0(&local_c0,uVar105);
          goto LAB_005602a8;
        }
        break;
      case 0x4a:
        uVar60 = FUN_0056d71c(&local_100,uVar42 >> 0x10 & 0xff);
        if (((uVar60 & 1) != 0) && (uVar60 = FUN_0056d71c(&local_100,uVar82), (uVar60 & 1) != 0)) {
          uVar60 = FUN_0056e7f0(&local_c0,uVar105);
          goto LAB_005602a8;
        }
        break;
      case 0x4b:
        uVar60 = FUN_0056d71c(&local_100,uVar42 >> 0x10 & 0xff);
        if (((uVar60 & 1) != 0) &&
           (uVar60 = FUN_00576e78(param_1,puVar58,uVar82,0,local_9c0[0],
                                  (ulong)local_290 & 0xffffffff), (uVar60 & 1) != 0)) {
          uVar60 = FUN_0056e7f0(&local_c0,uVar105);
LAB_005602a8:
          if ((uVar60 & 1) != 0) {
            uVar52 = 0;
            lVar101 = (long)local_290 + uVar105 + 1;
code_r0x005602bc:
            uVar45 = FUN_00573d78(&local_250,lVar101,uVar52);
            goto LAB_005602c4;
          }
        }
        break;
      case 0x4c:
        uVar105 = FUN_0056d71c(&local_100,(uVar42 >> 8 & 0xff) + 3);
        if ((uVar105 & 1) != 0) {
          lVar101 = (long)(uVar60 << 0x20) >> 0x30;
          uVar60 = FUN_0056e7f0(&local_c0,lVar101);
          if ((uVar60 & 1) != 0) {
            if (*(char *)(puVar58[0xd] + (long)local_290 * 4 + lVar101 * 4 + 4) == ':')
            goto LAB_005602c8;
            uVar77 = 0;
            uVar83 = 0x9a;
            uVar43 = 0xc7a7f329;
            uVar75 = 0x6846879;
            iVar44 = 10;
            uVar42 = 0x61707865;
            uVar82 = 0x3320646e;
            uVar45 = 0x79622d32;
            uVar74 = 0x6b206574;
            do {
              uVar77 = uVar77 ^ uVar42 + uVar55;
              uVar75 = uVar75 ^ uVar82 + uVar89;
              uVar43 = uVar43 ^ uVar45 + uVar99;
              uVar64 = uVar77 >> 0x10 | uVar77 << 0x10;
              uVar83 = uVar83 ^ uVar74 + uVar98;
              uVar67 = uVar75 >> 0x10 | uVar75 << 0x10;
              uVar92 = uVar43 >> 0x10 | uVar43 << 0x10;
              uVar83 = uVar83 >> 0x10 | uVar83 << 0x10;
              uVar94 = uVar64 + uVar94;
              iVar44 = iVar44 + -1;
              uVar56 = uVar67 + uVar56;
              uVar86 = uVar92 + uVar86;
              uVar77 = uVar94 ^ uVar55;
              uVar75 = uVar56 ^ uVar89;
              uVar43 = uVar86 ^ uVar99;
              uVar91 = uVar83 + uVar91;
              uVar66 = uVar77 >> 0x14 | uVar77 << 0xc;
              uVar75 = uVar75 >> 0x14 | uVar75 << 0xc;
              uVar77 = uVar91 ^ uVar98;
              uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
              uVar77 = uVar77 >> 0x14 | uVar77 << 0xc;
              uVar42 = uVar66 + uVar42 + uVar55;
              uVar82 = uVar75 + uVar82 + uVar89;
              uVar45 = uVar43 + uVar45 + uVar99;
              uVar74 = uVar77 + uVar74 + uVar98;
              uVar64 = uVar42 ^ uVar64;
              uVar67 = uVar82 ^ uVar67;
              uVar92 = uVar45 ^ uVar92;
              uVar99 = uVar64 >> 0x18 | uVar64 << 8;
              uVar83 = uVar74 ^ uVar83;
              uVar98 = uVar67 >> 0x18 | uVar67 << 8;
              uVar55 = uVar92 >> 0x18 | uVar92 << 8;
              uVar89 = uVar83 >> 0x18 | uVar83 << 8;
              uVar94 = uVar99 + uVar94;
              uVar56 = uVar98 + uVar56;
              uVar86 = uVar55 + uVar86;
              uVar66 = uVar94 ^ uVar66;
              uVar75 = uVar56 ^ uVar75;
              uVar43 = uVar86 ^ uVar43;
              uVar91 = uVar89 + uVar91;
              uVar75 = uVar75 >> 0x19 | uVar75 << 7;
              uVar43 = uVar43 >> 0x19 | uVar43 << 7;
              uVar77 = uVar91 ^ uVar77;
              uVar83 = uVar66 >> 0x19 | uVar66 << 7;
              uVar77 = uVar77 >> 0x19 | uVar77 << 7;
              uVar42 = uVar75 + uVar42;
              uVar82 = uVar43 + uVar82;
              uVar45 = uVar77 + uVar45;
              uVar74 = uVar74 + uVar83;
              uVar89 = uVar89 ^ uVar42;
              uVar99 = uVar82 ^ uVar99;
              uVar98 = uVar45 ^ uVar98;
              uVar89 = uVar89 >> 0x10 | uVar89 << 0x10;
              uVar55 = uVar74 ^ uVar55;
              uVar99 = uVar99 >> 0x10 | uVar99 << 0x10;
              uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
              uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
              uVar86 = uVar89 + uVar86;
              uVar91 = uVar99 + uVar91;
              uVar94 = uVar98 + uVar94;
              uVar75 = uVar86 ^ uVar75;
              uVar43 = uVar91 ^ uVar43;
              uVar56 = uVar55 + uVar56;
              uVar77 = uVar94 ^ uVar77;
              uVar64 = uVar75 >> 0x14 | uVar75 << 0xc;
              uVar67 = uVar43 >> 0x14 | uVar43 << 0xc;
              uVar83 = uVar56 ^ uVar83;
              uVar92 = uVar77 >> 0x14 | uVar77 << 0xc;
              uVar66 = uVar83 >> 0x14 | uVar83 << 0xc;
              uVar42 = uVar64 + uVar42;
              uVar82 = uVar67 + uVar82;
              uVar45 = uVar92 + uVar45;
              uVar74 = uVar66 + uVar74;
              uVar89 = uVar42 ^ uVar89;
              uVar99 = uVar82 ^ uVar99;
              uVar98 = uVar45 ^ uVar98;
              uVar83 = uVar89 >> 0x18 | uVar89 << 8;
              uVar55 = uVar74 ^ uVar55;
              uVar77 = uVar99 >> 0x18 | uVar99 << 8;
              uVar75 = uVar98 >> 0x18 | uVar98 << 8;
              uVar43 = uVar55 >> 0x18 | uVar55 << 8;
              uVar86 = uVar83 + uVar86;
              uVar91 = uVar77 + uVar91;
              uVar94 = uVar75 + uVar94;
              uVar64 = uVar86 ^ uVar64;
              uVar67 = uVar91 ^ uVar67;
              uVar56 = uVar43 + uVar56;
              uVar92 = uVar94 ^ uVar92;
              uVar89 = uVar64 >> 0x19 | uVar64 << 7;
              uVar66 = uVar56 ^ uVar66;
              uVar99 = uVar67 >> 0x19 | uVar67 << 7;
              uVar98 = uVar92 >> 0x19 | uVar92 << 7;
              uVar55 = uVar66 >> 0x19 | uVar66 << 7;
            } while (iVar44 != 0);
            iVar44 = uVar82 + 0x3320646e;
            iVar46 = uVar45 + 0x79622d32;
            iVar2 = uVar89 + 0x4bee3988;
            iVar3 = uVar99 + 0x1238e50e;
            iVar4 = uVar74 + 0x6b206574;
            iVar5 = uVar98 + 0x93ad20e9;
            auVar123._0_8_ =
                 CONCAT17((char)((uint)iVar44 >> 0x18),
                          CONCAT16((char)((uint)iVar44 >> 0x10),
                                   CONCAT15((char)((uint)iVar44 >> 8),
                                            CONCAT14((char)iVar44,uVar42 + 0x61707865)))) ^
                 0xabc21cd2e11e60bf;
            auVar123[8] = (byte)iVar46 ^ 0x77;
            auVar123[9] = (byte)((uint)iVar46 >> 8) ^ 0x72;
            auVar123[10] = (byte)((uint)iVar46 >> 0x10) ^ 1;
            auVar123[0xb] = (byte)((uint)iVar46 >> 0x18) ^ 0x68;
            auVar123[0xc] = (byte)iVar4 ^ 0x47;
            auVar123[0xd] = (byte)((uint)iVar4 >> 8) ^ 0x5c;
            auVar123[0xe] = (byte)((uint)iVar4 >> 0x10) ^ 0xcd;
            auVar123[0xf] = (byte)((uint)iVar4 >> 0x18) ^ 0xaa;
            auVar146._0_8_ =
                 CONCAT17((char)((uint)iVar2 >> 0x18),
                          CONCAT16((char)((uint)iVar2 >> 0x10),
                                   CONCAT15((char)((uint)iVar2 >> 8),
                                            CONCAT14((char)iVar2,uVar55 + 0xbbe22926)))) ^
                 0x30fb8f9930c9e923;
            auVar146[8] = (byte)iVar3 ^ 0xf5;
            auVar146[9] = (byte)((uint)iVar3 >> 8) ^ 0x88;
            auVar146[10] = (byte)((uint)iVar3 >> 0x10) ^ 0x7a;
            auVar146[0xb] = (byte)((uint)iVar3 >> 0x18) ^ 0x5f;
            auVar146[0xc] = (byte)iVar5 ^ 0x24;
            auVar146[0xd] = (byte)((uint)iVar5 >> 8) ^ 1;
            auVar146[0xe] = (byte)((uint)iVar5 >> 0x10) ^ 0x52;
            auVar146[0xf] = (byte)((uint)iVar5 >> 0x18) ^ 0xd1;
            uStack_5e0 = (ushort)(byte)((char)uVar94 + 0xbaU ^ 0xc0);
            uStack_5f8 = auVar123._8_8_;
            uStack_5e8 = auVar146._8_8_;
            uStack_600 = auVar123._0_8_;
            uStack_5f0 = auVar146._0_8_;
            FUN_0029a058(abStack_b80,&uStack_600);
            FUN_005679c0(param_1,abStack_b80,local_9c0[0],(ulong)local_290 & 0xffffffff);
            if ((abStack_b80[0] & 1) != 0) {
              pvStack_c78 = pvStack_b70;
              goto LAB_0056672c;
            }
          }
        }
        break;
      case 0x4d:
      case 0x4e:
        uVar60 = FUN_0056d71c(&local_100,uVar42 >> 8 & 0xff);
        goto code_r0x00560000;
      case 0x4f:
        uVar60 = FUN_0056d71c(&local_100,uVar42 >> 8 & 0xff);
        if ((uVar60 & 1) != 0) {
          uVar60 = FUN_00576e78(param_1,puVar58,uVar82 & 0xffffff,1,local_9c0[0],
                                (ulong)local_290 & 0xffffffff);
          goto code_r0x00560000;
        }
        break;
      case 0x50:
        uVar60 = FUN_0056d71c(&local_100,uVar42 >> 8 & 0xff);
        if ((uVar60 & 1) != 0) {
          uVar60 = FUN_00576e78(param_1,puVar58,uVar82 & 0xffffff,2,local_9c0[0],
                                (ulong)local_290 & 0xffffffff);
          goto code_r0x00560000;
        }
        break;
      case 0x53:
      case 0x54:
        uVar60 = FUN_0056d71c(&local_100,uVar42 >> 8 & 0xff);
        if (((uVar60 & 1) != 0) &&
           (uVar60 = FUN_0056d71c(&local_100,local_1c0 & 0xff), (uVar60 & 1) != 0)) {
          uVar82 = uVar82 & 0xffff;
          goto code_r0x0055f7c0;
        }
        break;
      case 0x55:
        uVar42 = uVar42 >> 8 & 0xff;
        uVar60 = FUN_0056d71c(&local_100,uVar42);
        if ((((uVar60 & 1) != 0) &&
            (uVar60 = FUN_0056d71c(&local_100,uVar42 + 1), (uVar60 & 1) != 0)) &&
           (uVar60 = FUN_0056d71c(&local_100,local_1c0 & 0xff), (uVar60 & 1) != 0)) {
          uVar60 = FUN_00576e78(param_1,puVar58,uVar82 & 0xffff,2,local_9c0[0],
                                (ulong)local_290 & 0xffffffff);
code_r0x0055fa30:
          if ((uVar60 & 1) != 0) {
            uVar52 = 1;
            lVar101 = (long)local_290 + 2;
            goto code_r0x005602bc;
          }
        }
        break;
      case 0x56:
        uVar60 = FUN_0056d71c(&local_100,uVar42 >> 8 & 0xff);
        if ((uVar60 & 1) != 0) {
          if ((byte)local_1c0 == '\0') {
            uVar60 = FUN_0056d71c(&local_100,uVar105);
            if ((uVar60 & 1) != 0) {
              uVar45 = FUN_00576e78(param_1,puVar58,uVar82,2,local_9c0[0],
                                    (ulong)local_290 & 0xffffffff);
              goto LAB_005602c4;
            }
          }
          else {
            uVar77 = 0;
            uVar83 = 0xa4;
            uVar43 = 0x3538d0aa;
            uVar75 = 0x76b92105;
            iVar44 = 10;
            uVar42 = 0x61707865;
            uVar82 = 0x3320646e;
            uVar45 = 0x79622d32;
            uVar74 = 0x6b206574;
            uStack_7d0 = 0;
            do {
              uVar77 = uVar77 ^ uVar42 + uVar55;
              uVar75 = uVar75 ^ uVar82 + uVar89;
              uVar43 = uVar43 ^ uVar45 + uVar99;
              uVar64 = uVar77 >> 0x10 | uVar77 << 0x10;
              uVar83 = uVar83 ^ uVar74 + uVar98;
              uVar67 = uVar75 >> 0x10 | uVar75 << 0x10;
              uVar92 = uVar43 >> 0x10 | uVar43 << 0x10;
              uVar83 = uVar83 >> 0x10 | uVar83 << 0x10;
              uVar94 = uVar64 + uVar94;
              iVar44 = iVar44 + -1;
              uVar56 = uVar67 + uVar56;
              uVar86 = uVar92 + uVar86;
              uVar77 = uVar94 ^ uVar55;
              uVar75 = uVar56 ^ uVar89;
              uVar43 = uVar86 ^ uVar99;
              uVar91 = uVar83 + uVar91;
              uVar66 = uVar77 >> 0x14 | uVar77 << 0xc;
              uVar75 = uVar75 >> 0x14 | uVar75 << 0xc;
              uVar77 = uVar91 ^ uVar98;
              uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
              uVar77 = uVar77 >> 0x14 | uVar77 << 0xc;
              uVar42 = uVar66 + uVar42 + uVar55;
              uVar82 = uVar75 + uVar82 + uVar89;
              uVar45 = uVar43 + uVar45 + uVar99;
              uVar74 = uVar77 + uVar74 + uVar98;
              uVar64 = uVar42 ^ uVar64;
              uVar67 = uVar82 ^ uVar67;
              uVar92 = uVar45 ^ uVar92;
              uVar99 = uVar64 >> 0x18 | uVar64 << 8;
              uVar83 = uVar74 ^ uVar83;
              uVar98 = uVar67 >> 0x18 | uVar67 << 8;
              uVar55 = uVar92 >> 0x18 | uVar92 << 8;
              uVar89 = uVar83 >> 0x18 | uVar83 << 8;
              uVar94 = uVar99 + uVar94;
              uVar56 = uVar98 + uVar56;
              uVar86 = uVar55 + uVar86;
              uVar66 = uVar94 ^ uVar66;
              uVar75 = uVar56 ^ uVar75;
              uVar43 = uVar86 ^ uVar43;
              uVar91 = uVar89 + uVar91;
              uVar75 = uVar75 >> 0x19 | uVar75 << 7;
              uVar43 = uVar43 >> 0x19 | uVar43 << 7;
              uVar77 = uVar91 ^ uVar77;
              uVar83 = uVar66 >> 0x19 | uVar66 << 7;
              uVar77 = uVar77 >> 0x19 | uVar77 << 7;
              uVar42 = uVar75 + uVar42;
              uVar82 = uVar43 + uVar82;
              uVar45 = uVar77 + uVar45;
              uVar74 = uVar74 + uVar83;
              uVar89 = uVar89 ^ uVar42;
              uVar99 = uVar82 ^ uVar99;
              uVar98 = uVar45 ^ uVar98;
              uVar89 = uVar89 >> 0x10 | uVar89 << 0x10;
              uVar55 = uVar74 ^ uVar55;
              uVar99 = uVar99 >> 0x10 | uVar99 << 0x10;
              uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
              uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
              uVar86 = uVar89 + uVar86;
              uVar91 = uVar99 + uVar91;
              uVar94 = uVar98 + uVar94;
              uVar75 = uVar86 ^ uVar75;
              uVar43 = uVar91 ^ uVar43;
              uVar56 = uVar55 + uVar56;
              uVar77 = uVar94 ^ uVar77;
              uVar64 = uVar75 >> 0x14 | uVar75 << 0xc;
              uVar67 = uVar43 >> 0x14 | uVar43 << 0xc;
              uVar83 = uVar56 ^ uVar83;
              uVar92 = uVar77 >> 0x14 | uVar77 << 0xc;
              uVar66 = uVar83 >> 0x14 | uVar83 << 0xc;
              uVar42 = uVar64 + uVar42;
              uVar82 = uVar67 + uVar82;
              uVar45 = uVar92 + uVar45;
              uVar74 = uVar66 + uVar74;
              uVar89 = uVar42 ^ uVar89;
              uVar99 = uVar82 ^ uVar99;
              uVar98 = uVar45 ^ uVar98;
              uVar83 = uVar89 >> 0x18 | uVar89 << 8;
              uVar55 = uVar74 ^ uVar55;
              uVar77 = uVar99 >> 0x18 | uVar99 << 8;
              uVar75 = uVar98 >> 0x18 | uVar98 << 8;
              uVar43 = uVar55 >> 0x18 | uVar55 << 8;
              uVar86 = uVar83 + uVar86;
              uVar91 = uVar77 + uVar91;
              uVar94 = uVar75 + uVar94;
              uVar64 = uVar86 ^ uVar64;
              uVar67 = uVar91 ^ uVar67;
              uVar56 = uVar43 + uVar56;
              uVar92 = uVar94 ^ uVar92;
              uVar89 = uVar64 >> 0x19 | uVar64 << 7;
              uVar66 = uVar56 ^ uVar66;
              uVar99 = uVar67 >> 0x19 | uVar67 << 7;
              uVar98 = uVar92 >> 0x19 | uVar92 << 7;
              uVar55 = uVar66 >> 0x19 | uVar66 << 7;
            } while (iVar44 != 0);
            iVar44 = uVar82 + 0x3320646e;
            iVar46 = uVar45 + 0x79622d32;
            iVar2 = uVar74 + 0x6b206574;
            iVar3 = uVar89 + 0x4bee3988;
            iVar4 = uVar56 + 0x7b03ee4a;
            iVar5 = uVar99 + 0x1238e50e;
            iVar65 = uVar98 + 0x93ad20e9;
            iVar6 = uVar91 + 0xf4dac623;
            auVar121._0_8_ =
                 CONCAT17((char)((uint)iVar44 >> 0x18),
                          CONCAT16((char)((uint)iVar44 >> 0x10),
                                   CONCAT15((char)((uint)iVar44 >> 8),
                                            CONCAT14((char)iVar44,uVar42 + 0x61707865)))) ^
                 0x9ba4380a05cf108e;
            auVar121[8] = (byte)iVar46 ^ 0xa1;
            auVar121[9] = (byte)((uint)iVar46 >> 8) ^ 0xa0;
            auVar121[10] = (byte)((uint)iVar46 >> 0x10) ^ 0xf0;
            auVar121[0xb] = (byte)((uint)iVar46 >> 0x18) ^ 0x3c;
            auVar121[0xc] = (byte)iVar2 ^ 0xa0;
            auVar121[0xd] = (byte)((uint)iVar2 >> 8) ^ 0xdd;
            auVar121[0xe] = (byte)((uint)iVar2 >> 0x10) ^ 0x43;
            auVar121[0xf] = (byte)((uint)iVar2 >> 0x18) ^ 8;
            auVar144._0_8_ =
                 CONCAT17((char)((uint)iVar3 >> 0x18),
                          CONCAT16((char)((uint)iVar3 >> 0x10),
                                   CONCAT15((char)((uint)iVar3 >> 8),
                                            CONCAT14((char)iVar3,uVar55 + 0xbbe22926)))) ^
                 0x6845c5046e2e291f;
            auVar144[8] = (byte)iVar5 ^ 0x19;
            auVar144[9] = (byte)((uint)iVar5 >> 8) ^ 0x9f;
            auVar144[10] = (byte)((uint)iVar5 >> 0x10) ^ 0xaa;
            auVar144[0xb] = (byte)((uint)iVar5 >> 0x18) ^ 0xb1;
            auVar144[0xc] = (byte)iVar65 ^ 0x41;
            auVar144[0xd] = (byte)((uint)iVar65 >> 8) ^ 0x42;
            auVar144[0xe] = (byte)((uint)iVar65 >> 0x10) ^ 0x3c;
            auVar144[0xf] = (byte)((uint)iVar65 >> 0x18) ^ 0x65;
            uStack_7f8 = auVar121._8_8_;
            uStack_7d8 = CONCAT17((char)((uint)iVar6 >> 0x18),
                                  CONCAT16((char)((uint)iVar6 >> 0x10),
                                           CONCAT15((char)((uint)iVar6 >> 8),
                                                    CONCAT14((char)iVar6,uVar86 + 0x754a8186)))) ^
                         0x9bc71c644d9813f9;
            uStack_7e8 = auVar144._8_8_;
            uStack_7e0 = CONCAT17((char)((uint)iVar4 >> 0x18),
                                  CONCAT16((char)((uint)iVar4 >> 0x10),
                                           CONCAT15((char)((uint)iVar4 >> 8),
                                                    CONCAT14((char)iVar4,uVar94 + 0xc25665ba)))) ^
                         0x4271c5f727aa899a;
            uStack_800 = auVar121._0_8_;
            uStack_7f0 = auVar144._0_8_;
            FUN_0029a058(abStack_c70,&uStack_800);
            FUN_005679c0(param_1,abStack_c70,local_9c0[0],(ulong)local_290 & 0xffffffff);
            if ((abStack_c70[0] & 1) != 0) {
              pvStack_c78 = pvStack_c60;
              goto LAB_0056672c;
            }
          }
        }
        break;
      case 0x58:
        uVar60 = FUN_0056d71c(&local_100,uVar42 >> 8 & 0xff);
code_r0x00560000:
        if ((uVar60 & 1) != 0) {
code_r0x00560004:
          iVar46 = 0x10;
code_r0x00560008:
          uVar45 = FUN_0056e7f0(&local_c0,(long)((int)uVar42 >> iVar46));
LAB_005602c4:
          if ((uVar45 & 1) != 0) goto LAB_005602c8;
        }
        break;
      case 0x59:
        if ((uVar42 & 0xfe00) == 0) {
          uVar60 = FUN_0056e7f0(&local_c0,uVar105);
          if ((uVar60 & 1) != 0) {
            uVar45 = FUN_00573d78(&local_250,(long)local_290 + uVar105 + 1,0);
            goto LAB_005602c4;
          }
        }
        else {
          uStack_682 = 0;
          uVar77 = 0;
          uVar83 = 0x9e;
          uVar43 = 0xb45795e6;
          uVar75 = 0x1da31096;
          iVar44 = 10;
          uVar42 = 0x61707865;
          uVar82 = 0x3320646e;
          uVar45 = 0x79622d32;
          uVar74 = 0x6b206574;
          do {
            uVar77 = uVar77 ^ uVar42 + uVar55;
            uVar75 = uVar75 ^ uVar82 + uVar89;
            uVar43 = uVar43 ^ uVar45 + uVar99;
            uVar64 = uVar77 >> 0x10 | uVar77 << 0x10;
            uVar83 = uVar83 ^ uVar74 + uVar98;
            uVar67 = uVar75 >> 0x10 | uVar75 << 0x10;
            uVar92 = uVar43 >> 0x10 | uVar43 << 0x10;
            uVar83 = uVar83 >> 0x10 | uVar83 << 0x10;
            uVar94 = uVar64 + uVar94;
            iVar44 = iVar44 + -1;
            uVar56 = uVar67 + uVar56;
            uVar86 = uVar92 + uVar86;
            uVar77 = uVar94 ^ uVar55;
            uVar75 = uVar56 ^ uVar89;
            uVar43 = uVar86 ^ uVar99;
            uVar91 = uVar83 + uVar91;
            uVar66 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar75 = uVar75 >> 0x14 | uVar75 << 0xc;
            uVar77 = uVar91 ^ uVar98;
            uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
            uVar77 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar42 = uVar66 + uVar42 + uVar55;
            uVar82 = uVar75 + uVar82 + uVar89;
            uVar45 = uVar43 + uVar45 + uVar99;
            uVar74 = uVar77 + uVar74 + uVar98;
            uVar64 = uVar42 ^ uVar64;
            uVar67 = uVar82 ^ uVar67;
            uVar92 = uVar45 ^ uVar92;
            uVar99 = uVar64 >> 0x18 | uVar64 << 8;
            uVar83 = uVar74 ^ uVar83;
            uVar98 = uVar67 >> 0x18 | uVar67 << 8;
            uVar55 = uVar92 >> 0x18 | uVar92 << 8;
            uVar89 = uVar83 >> 0x18 | uVar83 << 8;
            uVar94 = uVar99 + uVar94;
            uVar56 = uVar98 + uVar56;
            uVar86 = uVar55 + uVar86;
            uVar66 = uVar94 ^ uVar66;
            uVar75 = uVar56 ^ uVar75;
            uVar43 = uVar86 ^ uVar43;
            uVar91 = uVar89 + uVar91;
            uVar75 = uVar75 >> 0x19 | uVar75 << 7;
            uVar43 = uVar43 >> 0x19 | uVar43 << 7;
            uVar77 = uVar91 ^ uVar77;
            uVar83 = uVar66 >> 0x19 | uVar66 << 7;
            uVar77 = uVar77 >> 0x19 | uVar77 << 7;
            uVar42 = uVar75 + uVar42;
            uVar82 = uVar43 + uVar82;
            uVar45 = uVar77 + uVar45;
            uVar74 = uVar74 + uVar83;
            uVar89 = uVar89 ^ uVar42;
            uVar99 = uVar82 ^ uVar99;
            uVar98 = uVar45 ^ uVar98;
            uVar89 = uVar89 >> 0x10 | uVar89 << 0x10;
            uVar55 = uVar74 ^ uVar55;
            uVar99 = uVar99 >> 0x10 | uVar99 << 0x10;
            uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
            uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
            uVar86 = uVar89 + uVar86;
            uVar91 = uVar99 + uVar91;
            uVar94 = uVar98 + uVar94;
            uVar75 = uVar86 ^ uVar75;
            uVar43 = uVar91 ^ uVar43;
            uVar56 = uVar55 + uVar56;
            uVar77 = uVar94 ^ uVar77;
            uVar64 = uVar75 >> 0x14 | uVar75 << 0xc;
            uVar67 = uVar43 >> 0x14 | uVar43 << 0xc;
            uVar83 = uVar56 ^ uVar83;
            uVar92 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar66 = uVar83 >> 0x14 | uVar83 << 0xc;
            uVar42 = uVar64 + uVar42;
            uVar82 = uVar67 + uVar82;
            uVar45 = uVar92 + uVar45;
            uVar74 = uVar66 + uVar74;
            uVar89 = uVar42 ^ uVar89;
            uVar99 = uVar82 ^ uVar99;
            uVar98 = uVar45 ^ uVar98;
            uVar83 = uVar89 >> 0x18 | uVar89 << 8;
            uVar55 = uVar74 ^ uVar55;
            uVar77 = uVar99 >> 0x18 | uVar99 << 8;
            uVar75 = uVar98 >> 0x18 | uVar98 << 8;
            uVar43 = uVar55 >> 0x18 | uVar55 << 8;
            uVar86 = uVar83 + uVar86;
            uVar91 = uVar77 + uVar91;
            uVar94 = uVar75 + uVar94;
            uVar64 = uVar86 ^ uVar64;
            uVar67 = uVar91 ^ uVar67;
            uVar56 = uVar43 + uVar56;
            uVar92 = uVar94 ^ uVar92;
            uVar89 = uVar64 >> 0x19 | uVar64 << 7;
            uVar66 = uVar56 ^ uVar66;
            uVar99 = uVar67 >> 0x19 | uVar67 << 7;
            uVar98 = uVar92 >> 0x19 | uVar92 << 7;
            uVar55 = uVar66 >> 0x19 | uVar66 << 7;
          } while (iVar44 != 0);
          iVar44 = uVar82 + 0x3320646e;
          iVar46 = uVar86 + 0x754a8186;
          auVar138._4_4_ = iVar46;
          auVar138._0_4_ = iVar46;
          auVar138._8_4_ = iVar46;
          auVar138._12_4_ = iVar46;
          iVar2 = uVar89 + 0x4bee3988;
          iVar3 = uVar45 + 0x79622d32;
          auVar155 = NEON_ushl(auVar138,ZEXT816(0xffffffe8fffffff0),4);
          iVar4 = uVar74 + 0x6b206574;
          iVar5 = uVar56 + 0x7b03ee4a;
          iVar65 = uVar98 + 0x93ad20e9;
          auVar114._0_8_ =
               CONCAT17((char)((uint)iVar44 >> 0x18),
                        CONCAT16((char)((uint)iVar44 >> 0x10),
                                 CONCAT15((char)((uint)iVar44 >> 8),
                                          CONCAT14((char)iVar44,uVar42 + 0x61707865)))) ^
               0xcaa6f82c7081c0b3;
          auVar114[8] = (byte)iVar3 ^ 0xb5;
          auVar114[9] = (byte)((uint)iVar3 >> 8) ^ 0x5d;
          auVar114[10] = (byte)((uint)iVar3 >> 0x10) ^ 0x96;
          auVar114[0xb] = (byte)((uint)iVar3 >> 0x18) ^ 0x34;
          auVar114[0xc] = (byte)iVar4 ^ 0xa4;
          auVar114[0xd] = (byte)((uint)iVar4 >> 8) ^ 0xec;
          auVar114[0xe] = (byte)((uint)iVar4 >> 0x10) ^ 0xba;
          auVar114[0xf] = (byte)((uint)iVar4 >> 0x18) ^ 0x2a;
          uStack_690 = CONCAT16((char)((uint)iVar5 >> 0x10),
                                CONCAT15((char)((uint)iVar5 >> 8),
                                         CONCAT14((char)iVar5,uVar94 + 0xc25665ba))) ^
                       0xe8d0da55cac6b8;
          bStack_689 = (byte)((uint)iVar5 >> 0x18) ^ 0xec;
          bStack_684 = (byte)(uVar91 + 0xf4dac623) ^ 0x90;
          uStack_688 = CONCAT13(auVar155[4],CONCAT12(auVar155[0],(short)iVar46)) ^ 0x7421c37a;
          bStack_691 = (byte)((uint)iVar65 >> 0x18) ^ 0xe2;
          uStack_6a8 = auVar114._8_8_;
          bStack_683 = (byte)(uVar91 + 0xf4dac623 >> 8) ^ 99;
          uStack_698 = CONCAT16((char)((uint)iVar65 >> 0x10),
                                CONCAT15((char)((uint)iVar65 >> 8),
                                         CONCAT14((char)iVar65,uVar99 + 0x1238e50e))) ^
                       0x6d35f805cc93f3;
          uStack_6a0 = CONCAT17((char)((uint)iVar2 >> 0x18),
                                CONCAT16((char)((uint)iVar2 >> 0x10),
                                         CONCAT15((char)((uint)iVar2 >> 8),
                                                  CONCAT14((char)iVar2,uVar55 + 0xbbe22926)))) ^
                       0x72b2af67295d5567;
          uStack_6b0 = auVar114._0_8_;
          FUN_0029a058(abStack_be0,&uStack_6b0);
          FUN_005679c0(param_1,abStack_be0,local_9c0[0],(ulong)local_290 & 0xffffffff);
          if ((abStack_be0[0] & 1) != 0) {
            pvStack_c78 = pvStack_bd0;
            goto LAB_0056672c;
          }
        }
        break;
      case 0x5a:
        uVar60 = FUN_0056d71c(&local_100,uVar42 >> 8 & 0xff);
        if (((uVar60 & 1) != 0) &&
           (((byte)local_1c0 == -1 || (uVar60 = FUN_0056d71c(&local_100), (uVar60 & 1) != 0)))) {
          if (uVar42 >> 0x19 == 0) {
            uVar45 = FUN_00576e78(param_1,puVar58,uVar82,6,local_9c0[0],
                                  (ulong)local_290 & 0xffffffff);
            goto LAB_005602c4;
          }
          uStack_80b = 0;
          uVar77 = 0;
          uVar83 = 0xa5;
          uVar43 = 0xdebcf645;
          uVar75 = 0xb268a11d;
          iVar44 = 10;
          uVar42 = 0x61707865;
          uVar82 = 0x3320646e;
          uVar45 = 0x79622d32;
          uVar74 = 0x6b206574;
          do {
            uVar77 = uVar77 ^ uVar42 + uVar55;
            uVar75 = uVar75 ^ uVar82 + uVar89;
            uVar43 = uVar43 ^ uVar45 + uVar99;
            uVar64 = uVar77 >> 0x10 | uVar77 << 0x10;
            uVar83 = uVar83 ^ uVar74 + uVar98;
            uVar67 = uVar75 >> 0x10 | uVar75 << 0x10;
            uVar92 = uVar43 >> 0x10 | uVar43 << 0x10;
            uVar83 = uVar83 >> 0x10 | uVar83 << 0x10;
            uVar94 = uVar64 + uVar94;
            iVar44 = iVar44 + -1;
            uVar56 = uVar67 + uVar56;
            uVar86 = uVar92 + uVar86;
            uVar77 = uVar94 ^ uVar55;
            uVar75 = uVar56 ^ uVar89;
            uVar43 = uVar86 ^ uVar99;
            uVar91 = uVar83 + uVar91;
            uVar66 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar75 = uVar75 >> 0x14 | uVar75 << 0xc;
            uVar77 = uVar91 ^ uVar98;
            uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
            uVar77 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar42 = uVar66 + uVar42 + uVar55;
            uVar82 = uVar75 + uVar82 + uVar89;
            uVar45 = uVar43 + uVar45 + uVar99;
            uVar74 = uVar77 + uVar74 + uVar98;
            uVar64 = uVar42 ^ uVar64;
            uVar67 = uVar82 ^ uVar67;
            uVar92 = uVar45 ^ uVar92;
            uVar99 = uVar64 >> 0x18 | uVar64 << 8;
            uVar83 = uVar74 ^ uVar83;
            uVar98 = uVar67 >> 0x18 | uVar67 << 8;
            uVar55 = uVar92 >> 0x18 | uVar92 << 8;
            uVar89 = uVar83 >> 0x18 | uVar83 << 8;
            uVar94 = uVar99 + uVar94;
            uVar56 = uVar98 + uVar56;
            uVar86 = uVar55 + uVar86;
            uVar66 = uVar94 ^ uVar66;
            uVar75 = uVar56 ^ uVar75;
            uVar43 = uVar86 ^ uVar43;
            uVar91 = uVar89 + uVar91;
            uVar75 = uVar75 >> 0x19 | uVar75 << 7;
            uVar43 = uVar43 >> 0x19 | uVar43 << 7;
            uVar77 = uVar91 ^ uVar77;
            uVar83 = uVar66 >> 0x19 | uVar66 << 7;
            uVar77 = uVar77 >> 0x19 | uVar77 << 7;
            uVar42 = uVar75 + uVar42;
            uVar82 = uVar43 + uVar82;
            uVar45 = uVar77 + uVar45;
            uVar74 = uVar74 + uVar83;
            uVar89 = uVar89 ^ uVar42;
            uVar99 = uVar82 ^ uVar99;
            uVar98 = uVar45 ^ uVar98;
            uVar89 = uVar89 >> 0x10 | uVar89 << 0x10;
            uVar55 = uVar74 ^ uVar55;
            uVar99 = uVar99 >> 0x10 | uVar99 << 0x10;
            uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
            uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
            uVar86 = uVar89 + uVar86;
            uVar91 = uVar99 + uVar91;
            uVar94 = uVar98 + uVar94;
            uVar75 = uVar86 ^ uVar75;
            uVar43 = uVar91 ^ uVar43;
            uVar56 = uVar55 + uVar56;
            uVar77 = uVar94 ^ uVar77;
            uVar64 = uVar75 >> 0x14 | uVar75 << 0xc;
            uVar67 = uVar43 >> 0x14 | uVar43 << 0xc;
            uVar83 = uVar56 ^ uVar83;
            uVar92 = uVar77 >> 0x14 | uVar77 << 0xc;
            uVar66 = uVar83 >> 0x14 | uVar83 << 0xc;
            uVar42 = uVar64 + uVar42;
            uVar82 = uVar67 + uVar82;
            uVar45 = uVar92 + uVar45;
            uVar74 = uVar66 + uVar74;
            uVar89 = uVar42 ^ uVar89;
            uVar99 = uVar82 ^ uVar99;
            uVar98 = uVar45 ^ uVar98;
            uVar83 = uVar89 >> 0x18 | uVar89 << 8;
            uVar55 = uVar74 ^ uVar55;
            uVar77 = uVar99 >> 0x18 | uVar99 << 8;
            uVar75 = uVar98 >> 0x18 | uVar98 << 8;
            uVar43 = uVar55 >> 0x18 | uVar55 << 8;
            uVar86 = uVar83 + uVar86;
            uVar91 = uVar77 + uVar91;
            uVar94 = uVar75 + uVar94;
            uVar64 = uVar86 ^ uVar64;
            uVar67 = uVar91 ^ uVar67;
            uVar56 = uVar43 + uVar56;
            uVar92 = uVar94 ^ uVar92;
            uVar89 = uVar64 >> 0x19 | uVar64 << 7;
            uVar66 = uVar56 ^ uVar66;
            uVar99 = uVar67 >> 0x19 | uVar67 << 7;
            uVar98 = uVar92 >> 0x19 | uVar92 << 7;
            uVar55 = uVar66 >> 0x19 | uVar66 << 7;
          } while (iVar44 != 0);
          iVar44 = uVar82 + 0x3320646e;
          iVar46 = uVar94 + 0xc25665ba;
          auVar145._4_4_ = iVar46;
          auVar145._0_4_ = iVar46;
          auVar145._8_4_ = iVar46;
          auVar145._12_4_ = iVar46;
          iVar2 = uVar89 + 0x4bee3988;
          iVar3 = uVar45 + 0x79622d32;
          auVar155 = NEON_ushl(auVar145,ZEXT816(0xffffffe8fffffff0),4);
          iVar4 = uVar74 + 0x6b206574;
          iVar5 = uVar98 + 0x93ad20e9;
          auVar122._0_8_ =
               CONCAT17((char)((uint)iVar44 >> 0x18),
                        CONCAT16((char)((uint)iVar44 >> 0x10),
                                 CONCAT15((char)((uint)iVar44 >> 8),
                                          CONCAT14((char)iVar44,uVar42 + 0x61707865)))) ^
               0x3088897dd5008066;
          auVar122[8] = (byte)iVar3 ^ 0x5f;
          auVar122[9] = (byte)((uint)iVar3 >> 8) ^ 0xd6;
          auVar122[10] = (byte)((uint)iVar3 >> 0x10) ^ 3;
          auVar122[0xb] = (byte)((uint)iVar3 >> 0x18) ^ 0xba;
          auVar122[0xc] = (byte)iVar4 ^ 0xfd;
          auVar122[0xd] = (byte)((uint)iVar4 >> 8) ^ 0x1b;
          auVar122[0xe] = (byte)((uint)iVar4 >> 0x10) ^ 0x14;
          auVar122[0xf] = (byte)((uint)iVar4 >> 0x18) ^ 0x40;
          bStack_80c = (char)uVar56 + 0x4aU ^ 0x9e;
          uStack_810 = CONCAT13(auVar155[4],CONCAT12(auVar155[0],(short)iVar46)) ^ 0xb5e3ee3;
          uStack_828 = auVar122._8_8_;
          uVar39 = CONCAT15((char)((uint)iVar5 >> 8),CONCAT14((char)iVar5,uVar99 + 0x1238e50e));
          uStack_818 = uVar39 ^ 0xdb1e0767951b;
          uStack_812 = (ushort)(CONCAT17((char)((uint)iVar5 >> 0x18),
                                         CONCAT16((char)((uint)iVar5 >> 0x10),uVar39)) >> 0x30) ^
                       0xadee;
          uStack_820 = CONCAT17((char)((uint)iVar2 >> 0x18),
                                CONCAT16((char)((uint)iVar2 >> 0x10),
                                         CONCAT15((char)((uint)iVar2 >> 8),
                                                  CONCAT14((char)iVar2,uVar55 + 0xbbe22926)))) ^
                       0x4d17cb89e2e742e;
          uStack_830 = auVar122._0_8_;
          FUN_0029a058(abStack_c88,&uStack_830);
          FUN_005679c0(param_1,abStack_c88,local_9c0[0],(ulong)local_290 & 0xffffffff);
          if ((abStack_c88[0] & 1) != 0) {
            goto LAB_0056672c;
          }
        }
      }
LAB_00566734:
      uVar88 = 0;
    }
    if (local_af0 != (byte *)0x0) {
      local_ae8 = local_af0;
      free(local_af0);
    }
    if (local_ad8 != (void *)0x0) {
      free(local_ad8);
    }
LAB_00566764:
    if (local_d80 != (uint *)0x0) {
      free(local_d80);
    }
    if (local_d78 != (uint *)0x0) {
      free(local_d78);
    }
  }
  if (local_9e0 != (undefined8 *)0x0) {
    free(local_9e0);
  }
  if (*(long *)(lVar16 + 0x28) == local_78) {
    return uVar88;
  }
LAB_005679bc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

