// function: FUN_0036f390
// address: 0x36f390
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_0036f390(ulong *param_1,long *param_2,char *param_3,long param_4,long param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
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
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  byte bVar66;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  uint5 uVar70;
  uint6 uVar71;
  long *plVar72;
  bool bVar73;
  char cVar74;
  char cVar75;
  uint uVar76;
  int iVar77;
  uint uVar78;
  undefined8 uVar79;
  undefined8 uVar80;
  undefined8 uVar81;
  undefined8 uVar82;
  undefined8 uVar83;
  undefined8 uVar84;
  undefined8 uVar85;
  undefined8 uVar86;
  undefined8 uVar87;
  undefined8 uVar88;
  undefined8 uVar89;
  long lVar90;
  size_t sVar91;
  ulong *puVar92;
  undefined8 *puVar93;
  byte *pbVar94;
  uint uVar95;
  uint uVar96;
  uint uVar97;
  uint uVar98;
  uint uVar99;
  uint uVar100;
  uint uVar101;
  uint uVar102;
  int iVar103;
  int iVar104;
  ulong uVar105;
  undefined1 *puVar106;
  ulong uVar107;
  uint uVar108;
  uint uVar109;
  char *pcVar110;
  ulong uVar111;
  uint uVar112;
  byte *pbVar113;
  byte *pbVar114;
  uint uVar115;
  ulong uVar116;
  uint uVar117;
  uint uVar118;
  long lVar119;
  uint uVar120;
  uint uVar121;
  uint uVar122;
  uint uVar123;
  void *pvVar124;
  uint uVar125;
  uint uVar126;
  size_t sVar127;
  undefined1 *puVar128;
  uint uVar129;
  uint uVar130;
  undefined1 uVar131;
  undefined1 uVar132;
  undefined1 uVar133;
  undefined1 uVar134;
  undefined1 auVar135 [15];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  byte bVar142;
  long local_7d0;
  long local_790;
  undefined8 local_750;
  ulong uStack_748;
  undefined1 *local_740;
  long local_738;
  undefined8 local_728;
  ulong local_720;
  void *local_718;
  ulong local_710;
  ulong uStack_708;
  void *local_700;
  ulong local_6f0;
  ulong uStack_6e8;
  void *local_6e0;
  undefined8 local_6d0;
  ulong uStack_6c8;
  byte *local_6c0;
  undefined8 local_6b0;
  ulong uStack_6a8;
  byte *local_6a0;
  undefined8 local_690;
  ulong uStack_688;
  byte *local_680;
  ulong local_670;
  ulong uStack_668;
  void *local_660;
  undefined8 local_650;
  ulong uStack_648;
  void *local_640;
  byte local_630;
  undefined1 auStack_62f [7];
  ulong local_628;
  undefined1 *local_620;
  uint local_610;
  undefined1 local_60c;
  uint local_600;
  undefined1 local_5fc;
  uint local_5f0;
  undefined1 local_5ec;
  uint local_5e0;
  byte local_5dc;
  byte local_5db;
  undefined1 uStack_5da;
  uint local_5d0;
  ushort local_5cc;
  uint local_5c0;
  undefined1 local_5bc;
  uint local_5b0;
  undefined1 local_5ac;
  uint local_5a0;
  byte local_59c;
  byte local_59b;
  undefined1 uStack_59a;
  undefined1 auStack_590 [16];
  ulong local_580;
  uint5 uStack_578;
  uint3 uStack_573;
  uint uStack_570;
  undefined1 uStack_56c;
  ulong local_560;
  ulong uStack_558;
  undefined1 local_550;
  ulong local_540;
  uint local_538;
  ulong local_530;
  ulong uStack_528;
  undefined8 local_520;
  ulong local_510;
  ulong uStack_508;
  ulong uStack_500;
  uint5 uStack_4f8;
  uint3 local_4f3;
  uint uStack_4f0;
  undefined1 uStack_4ec;
  ulong local_4e0;
  byte bStack_4d8;
  uint7 uStack_4d7;
  byte local_4d0;
  uint7 uStack_4cf;
  undefined1 uStack_4c8;
  ulong local_4c0;
  ulong uStack_4b8;
  ulong uStack_4b0;
  byte bStack_4a8;
  byte bStack_4a7;
  byte local_4a6;
  byte bStack_4a5;
  byte bStack_4a4;
  byte bStack_4a3;
  byte bStack_4a2;
  byte bStack_4a1;
  ushort uStack_4a0;
  uint6 uStack_49e;
  byte bStack_498;
  undefined1 uStack_497;
  ulong local_490;
  ulong uStack_488;
  ulong uStack_480;
  ulong uStack_478;
  ulong local_470;
  uint7 uStack_468;
  byte bStack_461;
  uint7 local_460;
  byte bStack_459;
  uint local_458;
  byte local_454;
  byte local_453;
  undefined1 uStack_452;
  undefined8 local_450;
  undefined8 uStack_448;
  undefined2 local_440;
  ulong local_430;
  uint local_428;
  ulong local_420;
  uint6 uStack_418;
  ushort uStack_412;
  uint6 local_410;
  ushort uStack_40a;
  uint local_408;
  byte local_404;
  undefined1 uStack_403;
  ulong local_400;
  ulong uStack_3f8;
  ulong uStack_3f0;
  undefined8 uStack_3e8;
  ulong local_3e0;
  ulong uStack_3d8;
  undefined1 local_3d0;
  ulong local_3c0;
  ulong uStack_3b8;
  ulong uStack_3b0;
  ulong uStack_3a8;
  ulong local_3a0;
  ulong uStack_398;
  ulong local_390;
  uint7 uStack_388;
  byte bStack_381;
  uint7 local_380;
  byte bStack_379;
  uint local_378;
  byte local_374;
  byte local_373;
  undefined1 uStack_372;
  ulong local_370;
  ulong uStack_368;
  ulong uStack_360;
  undefined7 uStack_358;
  byte local_351;
  byte bStack_350;
  byte bStack_34f;
  undefined1 uStack_34e;
  ulong local_340;
  uint3 uStack_338;
  uint5 uStack_335;
  uint3 local_330;
  uint5 uStack_32d;
  byte local_328;
  byte local_327;
  undefined1 uStack_326;
  ulong local_320;
  ulong uStack_318;
  ulong uStack_310;
  undefined8 uStack_308;
  undefined1 local_300;
  ulong local_2f0;
  uint5 uStack_2e8;
  uint3 uStack_2e3;
  uint5 local_2e0;
  uint3 uStack_2db;
  uint local_2d8;
  undefined1 uStack_2d4;
  uint7 local_2d0;
  byte bStack_2c9;
  byte bStack_2c8;
  byte bStack_2c7;
  undefined1 uStack_2c6;
  uint7 local_2c0;
  byte bStack_2b9;
  uint local_2b8;
  byte local_2b4;
  byte local_2b3;
  undefined1 uStack_2b2;
  ulong local_2b0;
  ulong uStack_2a8;
  undefined8 local_2a0;
  ulong local_290;
  ulong uStack_288;
  undefined1 local_280;
  ulong local_270;
  ulong uStack_268;
  ulong uStack_260;
  undefined8 uStack_258;
  ulong local_250;
  byte bStack_248;
  uint7 uStack_247;
  byte local_240;
  uint7 uStack_23f;
  undefined1 uStack_238;
  uint5 local_230;
  uint3 uStack_22b;
  uint local_228;
  undefined1 uStack_224;
  ulong local_220;
  uint uStack_218;
  uint uStack_214;
  uint local_210;
  uint uStack_20c;
  byte local_208;
  byte local_207;
  byte local_206;
  undefined1 uStack_205;
  uint7 local_200;
  byte bStack_1f9;
  byte bStack_1f8;
  byte bStack_1f7;
  undefined1 uStack_1f6;
  ulong local_1f0;
  uint7 uStack_1e8;
  byte bStack_1e1;
  uint7 local_1e0;
  byte bStack_1d9;
  uint local_1d8;
  byte local_1d4;
  byte local_1d3;
  undefined1 uStack_1d2;
  ulong local_1d0;
  ulong uStack_1c8;
  ushort local_1c0;
  ulong local_1b0;
  ulong uStack_1a8;
  ulong local_1a0;
  ulong local_190;
  uint7 uStack_188;
  byte bStack_181;
  uint uStack_180;
  byte bStack_17c;
  byte bStack_17b;
  undefined1 uStack_17a;
  ulong local_170;
  uint7 uStack_168;
  byte bStack_161;
  uint uStack_160;
  undefined1 uStack_15c;
  byte bStack_15b;
  undefined1 uStack_15a;
  ulong local_150;
  byte bStack_148;
  uint7 uStack_147;
  byte local_140;
  uint7 uStack_13f;
  undefined1 uStack_138;
  ulong local_130;
  ulong uStack_128;
  ulong local_120;
  ulong uStack_118;
  ulong local_110;
  uint7 local_100;
  byte bStack_f9;
  uint local_f8;
  byte local_f4;
  byte local_f3;
  undefined1 uStack_f2;
  uint6 local_f0;
  ushort uStack_ea;
  uint local_e8;
  byte local_e4;
  undefined1 uStack_e3;
  uint5 local_e0;
  uint3 uStack_db;
  uint local_d8;
  undefined1 uStack_d4;
  ulong local_d0;
  uint5 uStack_c8;
  uint3 uStack_c3;
  uint5 local_c0;
  uint3 uStack_bb;
  uint local_b8;
  undefined1 uStack_b4;
  ulong local_b0;
  uint3 uStack_a8;
  uint5 uStack_a5;
  uint3 local_a0;
  uint5 uStack_9d;
  byte local_98;
  byte local_97;
  undefined1 uStack_96;
  ulong local_90;
  ulong uStack_88;
  ulong local_80;
  long local_78;
  
  lVar11 = tpidr_el0;
  local_78 = *(long *)(lVar11 + 0x28);
  uVar102 = 0;
  uVar130 = 0xbbe22926;
  uVar97 = 0x4bee3988;
  uVar126 = 0x1238e50e;
  uVar101 = 0x93ad20e9;
  uVar125 = 0xc25665ba;
  uVar129 = 0x7b03ee4a;
  uVar99 = 0x754a8186;
  uVar100 = 0xf4dac623;
  uVar112 = 0xe;
  uVar117 = 0x6c1c8b73;
  uVar120 = 0x99c0d19;
  iVar77 = 10;
  uVar122 = 0x61707865;
  uVar115 = 0x3320646e;
  uVar123 = 0x79622d32;
  uVar109 = 0x6b206574;
  uVar76 = uVar97;
  uVar78 = uVar99;
  uVar121 = uVar125;
  uVar98 = uVar101;
  uVar95 = uVar100;
  uVar118 = uVar130;
  uVar96 = uVar129;
  uVar108 = uVar126;
  do {
    uVar102 = uVar102 ^ uVar122 + uVar118;
    uVar120 = uVar120 ^ uVar115 + uVar76;
    uVar117 = uVar117 ^ uVar123 + uVar108;
    uVar7 = uVar102 >> 0x10 | uVar102 << 0x10;
    uVar112 = uVar112 ^ uVar109 + uVar98;
    uVar8 = uVar120 >> 0x10 | uVar120 << 0x10;
    uVar9 = uVar117 >> 0x10 | uVar117 << 0x10;
    uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
    uVar121 = uVar7 + uVar121;
    iVar77 = iVar77 + -1;
    uVar96 = uVar8 + uVar96;
    uVar78 = uVar9 + uVar78;
    uVar102 = uVar121 ^ uVar118;
    uVar120 = uVar96 ^ uVar76;
    uVar95 = uVar112 + uVar95;
    uVar117 = uVar78 ^ uVar108;
    uVar10 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
    uVar102 = uVar95 ^ uVar98;
    uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
    uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar122 = uVar10 + uVar122 + uVar118;
    uVar115 = uVar120 + uVar115 + uVar76;
    uVar123 = uVar117 + uVar123 + uVar108;
    uVar109 = uVar102 + uVar109 + uVar98;
    uVar7 = uVar122 ^ uVar7;
    uVar8 = uVar115 ^ uVar8;
    uVar9 = uVar123 ^ uVar9;
    uVar76 = uVar7 >> 0x18 | uVar7 << 8;
    uVar112 = uVar109 ^ uVar112;
    uVar108 = uVar8 >> 0x18 | uVar8 << 8;
    uVar98 = uVar9 >> 0x18 | uVar9 << 8;
    uVar112 = uVar112 >> 0x18 | uVar112 << 8;
    uVar121 = uVar76 + uVar121;
    uVar96 = uVar108 + uVar96;
    uVar78 = uVar98 + uVar78;
    uVar10 = uVar121 ^ uVar10;
    uVar120 = uVar96 ^ uVar120;
    uVar95 = uVar112 + uVar95;
    uVar117 = uVar78 ^ uVar117;
    uVar120 = uVar120 >> 0x19 | uVar120 << 7;
    uVar102 = uVar95 ^ uVar102;
    uVar117 = uVar117 >> 0x19 | uVar117 << 7;
    uVar118 = uVar10 >> 0x19 | uVar10 << 7;
    uVar102 = uVar102 >> 0x19 | uVar102 << 7;
    uVar122 = uVar120 + uVar122;
    uVar115 = uVar117 + uVar115;
    uVar123 = uVar102 + uVar123;
    uVar109 = uVar109 + uVar118;
    uVar112 = uVar112 ^ uVar122;
    uVar76 = uVar115 ^ uVar76;
    uVar108 = uVar123 ^ uVar108;
    uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
    uVar98 = uVar109 ^ uVar98;
    uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
    uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
    uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
    uVar78 = uVar112 + uVar78;
    uVar95 = uVar76 + uVar95;
    uVar121 = uVar108 + uVar121;
    uVar120 = uVar78 ^ uVar120;
    uVar96 = uVar98 + uVar96;
    uVar117 = uVar95 ^ uVar117;
    uVar102 = uVar121 ^ uVar102;
    uVar7 = uVar120 >> 0x14 | uVar120 << 0xc;
    uVar118 = uVar96 ^ uVar118;
    uVar8 = uVar117 >> 0x14 | uVar117 << 0xc;
    uVar9 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar118 = uVar118 >> 0x14 | uVar118 << 0xc;
    uVar122 = uVar7 + uVar122;
    uVar115 = uVar8 + uVar115;
    uVar123 = uVar9 + uVar123;
    uVar109 = uVar118 + uVar109;
    uVar112 = uVar122 ^ uVar112;
    uVar76 = uVar115 ^ uVar76;
    uVar108 = uVar123 ^ uVar108;
    uVar112 = uVar112 >> 0x18 | uVar112 << 8;
    uVar98 = uVar109 ^ uVar98;
    uVar102 = uVar76 >> 0x18 | uVar76 << 8;
    uVar120 = uVar108 >> 0x18 | uVar108 << 8;
    uVar117 = uVar98 >> 0x18 | uVar98 << 8;
    uVar78 = uVar112 + uVar78;
    uVar95 = uVar102 + uVar95;
    uVar121 = uVar120 + uVar121;
    uVar7 = uVar78 ^ uVar7;
    uVar96 = uVar117 + uVar96;
    uVar8 = uVar95 ^ uVar8;
    uVar9 = uVar121 ^ uVar9;
    uVar76 = uVar7 >> 0x19 | uVar7 << 7;
    uVar118 = uVar96 ^ uVar118;
    uVar108 = uVar8 >> 0x19 | uVar8 << 7;
    uVar98 = uVar9 >> 0x19 | uVar9 << 7;
    uVar118 = uVar118 >> 0x19 | uVar118 << 7;
  } while (iVar77 != 0);
  iVar77 = uVar123 + 0x79622d32;
  uVar131 = (undefined1)iVar77;
  uVar132 = (undefined1)((uint)iVar77 >> 8);
  uVar133 = (undefined1)((uint)iVar77 >> 0x10);
  uVar134 = (undefined1)((uint)iVar77 >> 0x18);
  iVar103 = uVar115 + 0x3320646e;
  auVar136[4] = uVar131;
  auVar136._0_4_ = iVar77;
  auVar136[5] = uVar132;
  auVar136[6] = uVar133;
  auVar136[7] = uVar134;
  auVar136[8] = uVar131;
  auVar136[9] = uVar132;
  auVar136[10] = uVar133;
  auVar136[0xb] = uVar134;
  auVar136[0xc] = uVar131;
  auVar136[0xd] = uVar132;
  auVar136[0xe] = uVar133;
  auVar136[0xf] = uVar134;
  auVar136 = NEON_ushl(auVar136,ZEXT816(0xffffffe8fffffff0),4);
  local_90 = CONCAT17((char)((uint)iVar103 >> 0x18),
                      CONCAT16((char)((uint)iVar103 >> 0x10),
                               CONCAT15((char)((uint)iVar103 >> 8),
                                        CONCAT14((char)iVar103,uVar122 + 0x61707865)))) ^
             0x3258cd49b6473577;
  uStack_88 = (ulong)CONCAT16((char)(uVar109 + 0x6b206574 >> 0x10),
                              (int6)CONCAT44((int)(CONCAT26(0x7b,(uint6)(ushort)((ushort)(uVar109 +
                                                                                         0x6b206574)
                                                                                ^ 0xdb) << 0x20) >>
                                                  0x20),
                                             CONCAT13(auVar136[4],
                                                      CONCAT12(auVar136[0],(short)iVar77)))) ^
              0x7b0300e809565b;
  uVar79 = (**(code **)(*param_2 + 0x30))(param_2,&local_90);
  uVar102 = 0;
  uVar112 = 0xf;
  uStack_96 = 0;
  uVar117 = 0x8c3d35ef;
  uVar120 = 0xfa011224;
  iVar77 = 10;
  uVar122 = 0x61707865;
  uVar115 = 0x3320646e;
  uVar123 = 0x79622d32;
  uVar109 = 0x6b206574;
  uVar76 = uVar97;
  uVar78 = uVar99;
  uVar95 = uVar100;
  uVar118 = uVar130;
  uVar121 = uVar125;
  uVar108 = uVar126;
  uVar98 = uVar101;
  uVar96 = uVar129;
  do {
    uVar102 = uVar102 ^ uVar122 + uVar118;
    uVar120 = uVar120 ^ uVar115 + uVar76;
    uVar117 = uVar117 ^ uVar123 + uVar108;
    uVar7 = uVar102 >> 0x10 | uVar102 << 0x10;
    uVar112 = uVar112 ^ uVar109 + uVar98;
    uVar8 = uVar120 >> 0x10 | uVar120 << 0x10;
    uVar9 = uVar117 >> 0x10 | uVar117 << 0x10;
    uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
    uVar121 = uVar7 + uVar121;
    iVar77 = iVar77 + -1;
    uVar96 = uVar8 + uVar96;
    uVar78 = uVar9 + uVar78;
    uVar102 = uVar121 ^ uVar118;
    uVar120 = uVar96 ^ uVar76;
    uVar95 = uVar112 + uVar95;
    uVar117 = uVar78 ^ uVar108;
    uVar10 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
    uVar102 = uVar95 ^ uVar98;
    uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
    uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar122 = uVar10 + uVar122 + uVar118;
    uVar115 = uVar120 + uVar115 + uVar76;
    uVar123 = uVar117 + uVar123 + uVar108;
    uVar109 = uVar102 + uVar109 + uVar98;
    uVar7 = uVar122 ^ uVar7;
    uVar8 = uVar115 ^ uVar8;
    uVar9 = uVar123 ^ uVar9;
    uVar76 = uVar7 >> 0x18 | uVar7 << 8;
    uVar112 = uVar109 ^ uVar112;
    uVar108 = uVar8 >> 0x18 | uVar8 << 8;
    uVar98 = uVar9 >> 0x18 | uVar9 << 8;
    uVar112 = uVar112 >> 0x18 | uVar112 << 8;
    uVar121 = uVar76 + uVar121;
    uVar96 = uVar108 + uVar96;
    uVar78 = uVar98 + uVar78;
    uVar10 = uVar121 ^ uVar10;
    uVar120 = uVar96 ^ uVar120;
    uVar95 = uVar112 + uVar95;
    uVar117 = uVar78 ^ uVar117;
    uVar120 = uVar120 >> 0x19 | uVar120 << 7;
    uVar102 = uVar95 ^ uVar102;
    uVar117 = uVar117 >> 0x19 | uVar117 << 7;
    uVar118 = uVar10 >> 0x19 | uVar10 << 7;
    uVar102 = uVar102 >> 0x19 | uVar102 << 7;
    uVar122 = uVar120 + uVar122;
    uVar115 = uVar117 + uVar115;
    uVar123 = uVar102 + uVar123;
    uVar109 = uVar109 + uVar118;
    uVar112 = uVar112 ^ uVar122;
    uVar76 = uVar115 ^ uVar76;
    uVar108 = uVar123 ^ uVar108;
    uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
    uVar98 = uVar109 ^ uVar98;
    uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
    uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
    uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
    uVar78 = uVar112 + uVar78;
    uVar95 = uVar76 + uVar95;
    uVar121 = uVar108 + uVar121;
    uVar120 = uVar78 ^ uVar120;
    uVar96 = uVar98 + uVar96;
    uVar117 = uVar95 ^ uVar117;
    uVar102 = uVar121 ^ uVar102;
    uVar7 = uVar120 >> 0x14 | uVar120 << 0xc;
    uVar118 = uVar96 ^ uVar118;
    uVar8 = uVar117 >> 0x14 | uVar117 << 0xc;
    uVar9 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar118 = uVar118 >> 0x14 | uVar118 << 0xc;
    uVar122 = uVar7 + uVar122;
    uVar115 = uVar8 + uVar115;
    uVar123 = uVar9 + uVar123;
    uVar109 = uVar118 + uVar109;
    uVar112 = uVar122 ^ uVar112;
    uVar76 = uVar115 ^ uVar76;
    uVar108 = uVar123 ^ uVar108;
    uVar112 = uVar112 >> 0x18 | uVar112 << 8;
    uVar98 = uVar109 ^ uVar98;
    uVar102 = uVar76 >> 0x18 | uVar76 << 8;
    uVar120 = uVar108 >> 0x18 | uVar108 << 8;
    uVar117 = uVar98 >> 0x18 | uVar98 << 8;
    uVar78 = uVar112 + uVar78;
    uVar95 = uVar102 + uVar95;
    uVar121 = uVar120 + uVar121;
    uVar7 = uVar78 ^ uVar7;
    uVar96 = uVar117 + uVar96;
    uVar8 = uVar95 ^ uVar8;
    uVar9 = uVar121 ^ uVar9;
    uVar118 = uVar96 ^ uVar118;
    uVar76 = uVar7 >> 0x19 | uVar7 << 7;
    uVar108 = uVar8 >> 0x19 | uVar8 << 7;
    uVar98 = uVar9 >> 0x19 | uVar9 << 7;
    uVar118 = uVar118 >> 0x19 | uVar118 << 7;
  } while (iVar77 != 0);
  iVar77 = uVar115 + 0x3320646e;
  iVar103 = uVar109 + 0x6b206574;
  iVar104 = uVar76 + 0x4bee3988;
  uStack_a8 = (uint3)(uVar123 + 0x79622d32) ^ 0xb428d1;
  uStack_a5 = (uint5)(CONCAT17((char)((uint)iVar103 >> 0x18),
                               CONCAT16((char)((uint)iVar103 >> 0x10),
                                        CONCAT15((char)((uint)iVar103 >> 8),
                                                 CONCAT14((char)iVar103,uVar123 + 0x79622d32)))) >>
                     0x18) ^ 0x67ca7e41df;
  local_98 = (byte)(uVar108 + 0x1238e50e) ^ 0x27;
  local_97 = (byte)(uVar108 + 0x1238e50e >> 8) ^ 0x95;
  local_b0 = CONCAT17((char)((uint)iVar77 >> 0x18),
                      CONCAT16((char)((uint)iVar77 >> 0x10),
                               CONCAT15((char)((uint)iVar77 >> 8),
                                        CONCAT14((char)iVar77,uVar122 + 0x61707865)))) ^
             0x771cb840359d9434;
  local_a0 = (uint3)(uVar118 + 0xbbe22926) ^ 0x6bfd39;
  uStack_9d = (uint5)(CONCAT17((char)((uint)iVar104 >> 0x18),
                               CONCAT16((char)((uint)iVar104 >> 0x10),
                                        CONCAT15((char)((uint)iVar104 >> 8),
                                                 CONCAT14((char)iVar104,uVar118 + 0xbbe22926)))) >>
                     0x18) ^ 0x6629542f27;
  uVar80 = (**(code **)(*param_2 + 0x30))(param_2,&local_b0);
  uVar102 = 0;
  uStack_59a = 0;
  uVar112 = 0x10;
  uVar117 = 0xf37aad51;
  uVar120 = 0xc4667db1;
  iVar77 = 10;
  uVar122 = 0x61707865;
  uVar115 = 0x3320646e;
  uVar123 = 0x79622d32;
  uVar109 = 0x6b206574;
  uVar108 = uVar97;
  uVar78 = uVar99;
  uVar95 = uVar100;
  uVar118 = uVar130;
  uVar121 = uVar125;
  uVar96 = uVar129;
  uVar76 = uVar126;
  uVar98 = uVar101;
  do {
    uVar102 = uVar102 ^ uVar122 + uVar118;
    uVar120 = uVar120 ^ uVar115 + uVar108;
    uVar117 = uVar117 ^ uVar123 + uVar76;
    uVar7 = uVar102 >> 0x10 | uVar102 << 0x10;
    uVar112 = uVar112 ^ uVar109 + uVar98;
    uVar8 = uVar120 >> 0x10 | uVar120 << 0x10;
    uVar9 = uVar117 >> 0x10 | uVar117 << 0x10;
    uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
    uVar121 = uVar7 + uVar121;
    iVar77 = iVar77 + -1;
    uVar96 = uVar8 + uVar96;
    uVar78 = uVar9 + uVar78;
    uVar102 = uVar121 ^ uVar118;
    uVar95 = uVar112 + uVar95;
    uVar120 = uVar96 ^ uVar108;
    uVar117 = uVar78 ^ uVar76;
    uVar10 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar102 = uVar95 ^ uVar98;
    uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
    uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
    uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar122 = uVar10 + uVar122 + uVar118;
    uVar115 = uVar120 + uVar115 + uVar108;
    uVar123 = uVar117 + uVar123 + uVar76;
    uVar109 = uVar102 + uVar109 + uVar98;
    uVar7 = uVar122 ^ uVar7;
    uVar8 = uVar115 ^ uVar8;
    uVar9 = uVar123 ^ uVar9;
    uVar76 = uVar7 >> 0x18 | uVar7 << 8;
    uVar112 = uVar109 ^ uVar112;
    uVar108 = uVar8 >> 0x18 | uVar8 << 8;
    uVar98 = uVar9 >> 0x18 | uVar9 << 8;
    uVar112 = uVar112 >> 0x18 | uVar112 << 8;
    uVar121 = uVar76 + uVar121;
    uVar96 = uVar108 + uVar96;
    uVar78 = uVar98 + uVar78;
    uVar10 = uVar121 ^ uVar10;
    uVar95 = uVar112 + uVar95;
    uVar120 = uVar96 ^ uVar120;
    uVar117 = uVar78 ^ uVar117;
    uVar102 = uVar95 ^ uVar102;
    uVar120 = uVar120 >> 0x19 | uVar120 << 7;
    uVar117 = uVar117 >> 0x19 | uVar117 << 7;
    uVar102 = uVar102 >> 0x19 | uVar102 << 7;
    uVar118 = uVar10 >> 0x19 | uVar10 << 7;
    uVar122 = uVar120 + uVar122;
    uVar115 = uVar117 + uVar115;
    uVar123 = uVar102 + uVar123;
    uVar109 = uVar109 + uVar118;
    uVar112 = uVar112 ^ uVar122;
    uVar76 = uVar115 ^ uVar76;
    uVar108 = uVar123 ^ uVar108;
    uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
    uVar98 = uVar109 ^ uVar98;
    uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
    uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
    uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
    uVar78 = uVar112 + uVar78;
    uVar95 = uVar76 + uVar95;
    uVar121 = uVar108 + uVar121;
    uVar120 = uVar78 ^ uVar120;
    uVar117 = uVar95 ^ uVar117;
    uVar102 = uVar121 ^ uVar102;
    uVar96 = uVar98 + uVar96;
    uVar7 = uVar120 >> 0x14 | uVar120 << 0xc;
    uVar8 = uVar117 >> 0x14 | uVar117 << 0xc;
    uVar118 = uVar96 ^ uVar118;
    uVar9 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar118 = uVar118 >> 0x14 | uVar118 << 0xc;
    uVar122 = uVar7 + uVar122;
    uVar115 = uVar8 + uVar115;
    uVar123 = uVar9 + uVar123;
    uVar109 = uVar118 + uVar109;
    uVar112 = uVar122 ^ uVar112;
    uVar76 = uVar115 ^ uVar76;
    uVar108 = uVar123 ^ uVar108;
    uVar112 = uVar112 >> 0x18 | uVar112 << 8;
    uVar98 = uVar109 ^ uVar98;
    uVar102 = uVar76 >> 0x18 | uVar76 << 8;
    uVar120 = uVar108 >> 0x18 | uVar108 << 8;
    uVar117 = uVar98 >> 0x18 | uVar98 << 8;
    uVar78 = uVar112 + uVar78;
    uVar95 = uVar102 + uVar95;
    uVar121 = uVar120 + uVar121;
    uVar7 = uVar78 ^ uVar7;
    uVar8 = uVar95 ^ uVar8;
    uVar96 = uVar117 + uVar96;
    uVar9 = uVar121 ^ uVar9;
    uVar76 = uVar8 >> 0x19 | uVar8 << 7;
    uVar118 = uVar96 ^ uVar118;
    uVar108 = uVar7 >> 0x19 | uVar7 << 7;
    uVar98 = uVar9 >> 0x19 | uVar9 << 7;
    uVar118 = uVar118 >> 0x19 | uVar118 << 7;
  } while (iVar77 != 0);
  iVar77 = uVar122 + 0x61707865;
  uVar131 = (undefined1)iVar77;
  uVar132 = (undefined1)((uint)iVar77 >> 8);
  uVar133 = (undefined1)((uint)iVar77 >> 0x10);
  uVar134 = (undefined1)((uint)iVar77 >> 0x18);
  auVar12[4] = uVar131;
  auVar12._0_4_ = iVar77;
  auVar12[5] = uVar132;
  auVar12[6] = uVar133;
  auVar12[7] = uVar134;
  auVar12[8] = uVar131;
  auVar12[9] = uVar132;
  auVar12[10] = uVar133;
  auVar12[0xb] = uVar134;
  auVar12[0xc] = uVar131;
  auVar12[0xd] = uVar132;
  auVar12[0xe] = uVar133;
  auVar12[0xf] = uVar134;
  auVar136 = NEON_ushl(auVar12,ZEXT816(0xffffffe8fffffff0),4);
  local_59c = (byte)(uVar115 + 0x646e) ^ 0x12;
  local_59b = (byte)(uVar115 + 0x646e >> 8) ^ 0x7c;
  local_5a0 = CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar77)) ^ 0x3d6bf34a;
  uVar81 = (**(code **)(*param_2 + 0x108))(param_2,uVar79,&local_5a0,&DAT_0014c49d);
  uVar102 = 0;
  uVar112 = 2;
  uVar117 = 0x3fac5b72;
  uVar120 = 0xc161836b;
  iVar77 = 10;
  uVar122 = 0x61707865;
  uVar109 = 0x3320646e;
  uVar115 = 0x79622d32;
  uVar123 = 0x6b206574;
  uVar108 = uVar97;
  uVar98 = uVar101;
  uVar78 = uVar99;
  uVar95 = uVar100;
  uVar118 = uVar130;
  uVar121 = uVar125;
  uVar96 = uVar129;
  uVar76 = uVar126;
  do {
    uVar102 = uVar102 ^ uVar122 + uVar118;
    uVar120 = uVar120 ^ uVar109 + uVar108;
    uVar117 = uVar117 ^ uVar115 + uVar76;
    uVar7 = uVar102 >> 0x10 | uVar102 << 0x10;
    uVar112 = uVar112 ^ uVar123 + uVar98;
    uVar8 = uVar120 >> 0x10 | uVar120 << 0x10;
    uVar9 = uVar117 >> 0x10 | uVar117 << 0x10;
    uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
    uVar121 = uVar7 + uVar121;
    iVar77 = iVar77 + -1;
    uVar96 = uVar8 + uVar96;
    uVar78 = uVar9 + uVar78;
    uVar102 = uVar121 ^ uVar118;
    uVar120 = uVar96 ^ uVar108;
    uVar117 = uVar78 ^ uVar76;
    uVar95 = uVar112 + uVar95;
    uVar10 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
    uVar102 = uVar95 ^ uVar98;
    uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
    uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar122 = uVar10 + uVar122 + uVar118;
    uVar109 = uVar120 + uVar109 + uVar108;
    uVar115 = uVar117 + uVar115 + uVar76;
    uVar123 = uVar102 + uVar123 + uVar98;
    uVar7 = uVar122 ^ uVar7;
    uVar8 = uVar109 ^ uVar8;
    uVar9 = uVar115 ^ uVar9;
    uVar76 = uVar7 >> 0x18 | uVar7 << 8;
    uVar112 = uVar123 ^ uVar112;
    uVar108 = uVar8 >> 0x18 | uVar8 << 8;
    uVar98 = uVar9 >> 0x18 | uVar9 << 8;
    uVar112 = uVar112 >> 0x18 | uVar112 << 8;
    uVar121 = uVar76 + uVar121;
    uVar96 = uVar108 + uVar96;
    uVar78 = uVar98 + uVar78;
    uVar10 = uVar121 ^ uVar10;
    uVar120 = uVar96 ^ uVar120;
    uVar117 = uVar78 ^ uVar117;
    uVar95 = uVar112 + uVar95;
    uVar120 = uVar120 >> 0x19 | uVar120 << 7;
    uVar117 = uVar117 >> 0x19 | uVar117 << 7;
    uVar102 = uVar95 ^ uVar102;
    uVar118 = uVar10 >> 0x19 | uVar10 << 7;
    uVar102 = uVar102 >> 0x19 | uVar102 << 7;
    uVar122 = uVar120 + uVar122;
    uVar109 = uVar117 + uVar109;
    uVar115 = uVar102 + uVar115;
    uVar123 = uVar123 + uVar118;
    uVar112 = uVar112 ^ uVar122;
    uVar76 = uVar109 ^ uVar76;
    uVar108 = uVar115 ^ uVar108;
    uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
    uVar98 = uVar123 ^ uVar98;
    uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
    uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
    uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
    uVar78 = uVar112 + uVar78;
    uVar95 = uVar76 + uVar95;
    uVar121 = uVar108 + uVar121;
    uVar120 = uVar78 ^ uVar120;
    uVar117 = uVar95 ^ uVar117;
    uVar96 = uVar98 + uVar96;
    uVar102 = uVar121 ^ uVar102;
    uVar7 = uVar120 >> 0x14 | uVar120 << 0xc;
    uVar8 = uVar117 >> 0x14 | uVar117 << 0xc;
    uVar118 = uVar96 ^ uVar118;
    uVar9 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar118 = uVar118 >> 0x14 | uVar118 << 0xc;
    uVar122 = uVar7 + uVar122;
    uVar109 = uVar8 + uVar109;
    uVar115 = uVar9 + uVar115;
    uVar123 = uVar118 + uVar123;
    uVar112 = uVar122 ^ uVar112;
    uVar76 = uVar109 ^ uVar76;
    uVar108 = uVar115 ^ uVar108;
    uVar112 = uVar112 >> 0x18 | uVar112 << 8;
    uVar98 = uVar123 ^ uVar98;
    uVar102 = uVar76 >> 0x18 | uVar76 << 8;
    uVar120 = uVar108 >> 0x18 | uVar108 << 8;
    uVar117 = uVar98 >> 0x18 | uVar98 << 8;
    uVar78 = uVar112 + uVar78;
    uVar95 = uVar102 + uVar95;
    uVar121 = uVar120 + uVar121;
    uVar7 = uVar78 ^ uVar7;
    uVar8 = uVar95 ^ uVar8;
    uVar96 = uVar117 + uVar96;
    uVar9 = uVar121 ^ uVar9;
    uVar76 = uVar8 >> 0x19 | uVar8 << 7;
    uVar118 = uVar96 ^ uVar118;
    uVar108 = uVar7 >> 0x19 | uVar7 << 7;
    uVar98 = uVar9 >> 0x19 | uVar9 << 7;
    uVar118 = uVar118 >> 0x19 | uVar118 << 7;
  } while (iVar77 != 0);
  iVar77 = uVar122 + 0x61707865;
  uVar131 = (undefined1)iVar77;
  uVar132 = (undefined1)((uint)iVar77 >> 8);
  uVar133 = (undefined1)((uint)iVar77 >> 0x10);
  uVar134 = (undefined1)((uint)iVar77 >> 0x18);
  uVar109 = uVar109 + 0x3320646e;
  auVar13[4] = uVar131;
  auVar13._0_4_ = iVar77;
  auVar13[5] = uVar132;
  auVar13[6] = uVar133;
  auVar13[7] = uVar134;
  auVar13[8] = uVar131;
  auVar13[9] = uVar132;
  auVar13[10] = uVar133;
  auVar13[0xb] = uVar134;
  auVar13[0xc] = uVar131;
  auVar13[0xd] = uVar132;
  auVar13[0xe] = uVar133;
  auVar13[0xf] = uVar134;
  auVar136 = NEON_ushl(auVar13,ZEXT816(0xffffffe8fffffff0),4);
  uVar120 = 0;
  local_80._0_5_ = (uint5)(uVar109 & 0xff ^ 0xcc) << 0x20;
  uVar76 = 0x11;
  uStack_b4 = 0;
  uVar112 = 0xe70e0ea6;
  uVar117 = 0xe3e1b4f3;
  iVar103 = 10;
  uVar122 = 0x61707865;
  uVar115 = 0x3320646e;
  uVar123 = 0x79622d32;
  uVar102 = 0x6b206574;
  local_80 = (ulong)(CONCAT34((int3)(CONCAT16((char)(uVar109 >> 0x10),
                                              CONCAT15((char)(uVar109 >> 8),(int5)local_80)) >> 0x20
                                    ),CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar77))) ^
                    0x90000000000000) ^ 0x7b0026017e13;
  uVar109 = uVar97;
  uVar78 = uVar99;
  uVar118 = uVar130;
  uVar121 = uVar125;
  uVar108 = uVar126;
  uVar98 = uVar101;
  uVar95 = uVar100;
  uVar96 = uVar129;
  do {
    uVar120 = uVar120 ^ uVar122 + uVar118;
    uVar117 = uVar117 ^ uVar115 + uVar109;
    uVar112 = uVar112 ^ uVar123 + uVar108;
    uVar7 = uVar120 >> 0x10 | uVar120 << 0x10;
    uVar76 = uVar76 ^ uVar102 + uVar98;
    uVar8 = uVar117 >> 0x10 | uVar117 << 0x10;
    uVar9 = uVar112 >> 0x10 | uVar112 << 0x10;
    uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
    uVar121 = uVar7 + uVar121;
    iVar103 = iVar103 + -1;
    uVar96 = uVar8 + uVar96;
    uVar78 = uVar9 + uVar78;
    uVar120 = uVar121 ^ uVar118;
    uVar117 = uVar96 ^ uVar109;
    uVar95 = uVar76 + uVar95;
    uVar112 = uVar78 ^ uVar108;
    uVar10 = uVar120 >> 0x14 | uVar120 << 0xc;
    uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
    uVar120 = uVar95 ^ uVar98;
    uVar112 = uVar112 >> 0x14 | uVar112 << 0xc;
    uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
    uVar122 = uVar10 + uVar122 + uVar118;
    uVar115 = uVar117 + uVar115 + uVar109;
    uVar123 = uVar112 + uVar123 + uVar108;
    uVar102 = uVar120 + uVar102 + uVar98;
    uVar7 = uVar122 ^ uVar7;
    uVar8 = uVar115 ^ uVar8;
    uVar9 = uVar123 ^ uVar9;
    uVar108 = uVar7 >> 0x18 | uVar7 << 8;
    uVar76 = uVar102 ^ uVar76;
    uVar98 = uVar8 >> 0x18 | uVar8 << 8;
    uVar118 = uVar9 >> 0x18 | uVar9 << 8;
    uVar109 = uVar76 >> 0x18 | uVar76 << 8;
    uVar121 = uVar108 + uVar121;
    uVar96 = uVar98 + uVar96;
    uVar78 = uVar118 + uVar78;
    uVar10 = uVar121 ^ uVar10;
    uVar117 = uVar96 ^ uVar117;
    uVar95 = uVar109 + uVar95;
    uVar112 = uVar78 ^ uVar112;
    uVar117 = uVar117 >> 0x19 | uVar117 << 7;
    uVar120 = uVar95 ^ uVar120;
    uVar112 = uVar112 >> 0x19 | uVar112 << 7;
    uVar76 = uVar10 >> 0x19 | uVar10 << 7;
    uVar120 = uVar120 >> 0x19 | uVar120 << 7;
    uVar122 = uVar117 + uVar122;
    uVar115 = uVar112 + uVar115;
    uVar123 = uVar120 + uVar123;
    uVar102 = uVar102 + uVar76;
    uVar109 = uVar109 ^ uVar122;
    uVar108 = uVar115 ^ uVar108;
    uVar98 = uVar123 ^ uVar98;
    uVar109 = uVar109 >> 0x10 | uVar109 << 0x10;
    uVar118 = uVar102 ^ uVar118;
    uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
    uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
    uVar118 = uVar118 >> 0x10 | uVar118 << 0x10;
    uVar78 = uVar109 + uVar78;
    uVar95 = uVar108 + uVar95;
    uVar121 = uVar98 + uVar121;
    uVar117 = uVar78 ^ uVar117;
    uVar96 = uVar118 + uVar96;
    uVar112 = uVar95 ^ uVar112;
    uVar120 = uVar121 ^ uVar120;
    uVar7 = uVar117 >> 0x14 | uVar117 << 0xc;
    uVar76 = uVar96 ^ uVar76;
    uVar8 = uVar112 >> 0x14 | uVar112 << 0xc;
    uVar9 = uVar120 >> 0x14 | uVar120 << 0xc;
    uVar10 = uVar76 >> 0x14 | uVar76 << 0xc;
    uVar122 = uVar7 + uVar122;
    uVar115 = uVar8 + uVar115;
    uVar123 = uVar9 + uVar123;
    uVar102 = uVar10 + uVar102;
    uVar109 = uVar122 ^ uVar109;
    uVar108 = uVar115 ^ uVar108;
    uVar98 = uVar123 ^ uVar98;
    uVar76 = uVar109 >> 0x18 | uVar109 << 8;
    uVar118 = uVar102 ^ uVar118;
    uVar120 = uVar108 >> 0x18 | uVar108 << 8;
    uVar117 = uVar98 >> 0x18 | uVar98 << 8;
    uVar112 = uVar118 >> 0x18 | uVar118 << 8;
    uVar78 = uVar76 + uVar78;
    uVar95 = uVar120 + uVar95;
    uVar121 = uVar117 + uVar121;
    uVar7 = uVar78 ^ uVar7;
    uVar96 = uVar112 + uVar96;
    uVar8 = uVar95 ^ uVar8;
    uVar9 = uVar121 ^ uVar9;
    uVar109 = uVar7 >> 0x19 | uVar7 << 7;
    uVar10 = uVar96 ^ uVar10;
    uVar108 = uVar8 >> 0x19 | uVar8 << 7;
    uVar98 = uVar9 >> 0x19 | uVar9 << 7;
    uVar118 = uVar10 >> 0x19 | uVar10 << 7;
  } while (iVar103 != 0);
  iVar77 = uVar108 + 0x1238e50e;
  iVar103 = uVar115 + 0x3320646e;
  uVar131 = (undefined1)iVar77;
  uVar132 = (undefined1)((uint)iVar77 >> 8);
  uVar133 = (undefined1)((uint)iVar77 >> 0x10);
  uVar134 = (undefined1)((uint)iVar77 >> 0x18);
  auVar14[4] = uVar131;
  auVar14._0_4_ = iVar77;
  auVar14[5] = uVar132;
  auVar14[6] = uVar133;
  auVar14[7] = uVar134;
  auVar14[8] = uVar131;
  auVar14[9] = uVar132;
  auVar14[10] = uVar133;
  auVar14[0xb] = uVar134;
  auVar14[0xc] = uVar131;
  auVar14[0xd] = uVar132;
  auVar14[0xe] = uVar133;
  auVar14[0xf] = uVar134;
  auVar136 = NEON_ushl(auVar14,ZEXT816(0xffffffe8fffffff0),4);
  iVar104 = uVar102 + 0x6b206574;
  iVar1 = uVar109 + 0x4bee3988;
  uVar70 = CONCAT14((char)iVar104,uVar123 + 0x79622d32);
  uStack_c8 = uVar70 ^ 0xd6ab37601d;
  uStack_c3 = (uint3)(CONCAT17((char)((uint)iVar104 >> 0x18),
                               CONCAT16((char)((uint)iVar104 >> 0x10),
                                        CONCAT15((char)((uint)iVar104 >> 8),uVar70))) >> 0x28) ^
              0x9008fc;
  local_b8 = CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar77)) ^ 0x7c1fb926;
  uVar70 = CONCAT14((char)iVar1,uVar118 + 0xbbe22926);
  local_c0 = uVar70 ^ 0x5f02f67de3;
  uStack_bb = (uint3)(CONCAT17((char)((uint)iVar1 >> 0x18),
                               CONCAT16((char)((uint)iVar1 >> 0x10),
                                        CONCAT15((char)((uint)iVar1 >> 8),uVar70))) >> 0x28) ^
              0xb358fb;
  local_d0 = CONCAT17((char)((uint)iVar103 >> 0x18),
                      CONCAT16((char)((uint)iVar103 >> 0x10),
                               CONCAT15((char)((uint)iVar103 >> 8),
                                        CONCAT14((char)iVar103,uVar122 + 0x61707865)))) ^
             0xa530fc5f76983efc;
  uVar82 = (**(code **)(*param_2 + 0x108))(param_2,uVar79,&local_80,&local_d0);
  uStack_d4 = 0;
  uVar102 = 0;
  uVar112 = 0x12;
  uVar117 = 0x82426af1;
  uVar120 = 0xae812c22;
  iVar77 = 10;
  uVar122 = 0x61707865;
  uVar115 = 0x3320646e;
  uVar123 = 0x79622d32;
  uVar109 = 0x6b206574;
  uVar76 = uVar97;
  uVar98 = uVar101;
  uVar95 = uVar99;
  uVar78 = uVar100;
  uVar118 = uVar130;
  uVar121 = uVar125;
  uVar96 = uVar129;
  uVar108 = uVar126;
  do {
    uVar102 = uVar102 ^ uVar122 + uVar118;
    uVar120 = uVar120 ^ uVar115 + uVar76;
    uVar117 = uVar117 ^ uVar123 + uVar108;
    uVar7 = uVar102 >> 0x10 | uVar102 << 0x10;
    uVar112 = uVar112 ^ uVar109 + uVar98;
    uVar8 = uVar120 >> 0x10 | uVar120 << 0x10;
    uVar9 = uVar117 >> 0x10 | uVar117 << 0x10;
    uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
    uVar121 = uVar7 + uVar121;
    iVar77 = iVar77 + -1;
    uVar96 = uVar8 + uVar96;
    uVar95 = uVar9 + uVar95;
    uVar102 = uVar121 ^ uVar118;
    uVar120 = uVar96 ^ uVar76;
    uVar117 = uVar95 ^ uVar108;
    uVar78 = uVar112 + uVar78;
    uVar10 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
    uVar102 = uVar78 ^ uVar98;
    uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
    uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar122 = uVar10 + uVar122 + uVar118;
    uVar115 = uVar120 + uVar115 + uVar76;
    uVar123 = uVar117 + uVar123 + uVar108;
    uVar109 = uVar102 + uVar109 + uVar98;
    uVar7 = uVar122 ^ uVar7;
    uVar8 = uVar115 ^ uVar8;
    uVar9 = uVar123 ^ uVar9;
    uVar76 = uVar7 >> 0x18 | uVar7 << 8;
    uVar112 = uVar109 ^ uVar112;
    uVar108 = uVar8 >> 0x18 | uVar8 << 8;
    uVar98 = uVar9 >> 0x18 | uVar9 << 8;
    uVar112 = uVar112 >> 0x18 | uVar112 << 8;
    uVar121 = uVar76 + uVar121;
    uVar96 = uVar108 + uVar96;
    uVar95 = uVar98 + uVar95;
    uVar10 = uVar121 ^ uVar10;
    uVar120 = uVar96 ^ uVar120;
    uVar117 = uVar95 ^ uVar117;
    uVar78 = uVar112 + uVar78;
    uVar117 = uVar117 >> 0x19 | uVar117 << 7;
    uVar102 = uVar78 ^ uVar102;
    uVar120 = uVar120 >> 0x19 | uVar120 << 7;
    uVar118 = uVar10 >> 0x19 | uVar10 << 7;
    uVar102 = uVar102 >> 0x19 | uVar102 << 7;
    uVar115 = uVar117 + uVar115;
    uVar122 = uVar120 + uVar122;
    uVar123 = uVar102 + uVar123;
    uVar109 = uVar109 + uVar118;
    uVar76 = uVar115 ^ uVar76;
    uVar112 = uVar112 ^ uVar122;
    uVar108 = uVar123 ^ uVar108;
    uVar98 = uVar109 ^ uVar98;
    uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
    uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
    uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
    uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
    uVar78 = uVar76 + uVar78;
    uVar95 = uVar112 + uVar95;
    uVar121 = uVar108 + uVar121;
    uVar117 = uVar78 ^ uVar117;
    uVar96 = uVar98 + uVar96;
    uVar120 = uVar95 ^ uVar120;
    uVar102 = uVar121 ^ uVar102;
    uVar118 = uVar96 ^ uVar118;
    uVar7 = uVar120 >> 0x14 | uVar120 << 0xc;
    uVar8 = uVar117 >> 0x14 | uVar117 << 0xc;
    uVar9 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar118 = uVar118 >> 0x14 | uVar118 << 0xc;
    uVar122 = uVar7 + uVar122;
    uVar115 = uVar8 + uVar115;
    uVar123 = uVar9 + uVar123;
    uVar109 = uVar118 + uVar109;
    uVar112 = uVar122 ^ uVar112;
    uVar76 = uVar115 ^ uVar76;
    uVar108 = uVar123 ^ uVar108;
    uVar98 = uVar109 ^ uVar98;
    uVar112 = uVar112 >> 0x18 | uVar112 << 8;
    uVar102 = uVar76 >> 0x18 | uVar76 << 8;
    uVar120 = uVar108 >> 0x18 | uVar108 << 8;
    uVar117 = uVar98 >> 0x18 | uVar98 << 8;
    uVar95 = uVar112 + uVar95;
    uVar78 = uVar102 + uVar78;
    uVar121 = uVar120 + uVar121;
    uVar96 = uVar117 + uVar96;
    uVar7 = uVar95 ^ uVar7;
    uVar8 = uVar78 ^ uVar8;
    uVar9 = uVar121 ^ uVar9;
    uVar118 = uVar96 ^ uVar118;
    uVar76 = uVar7 >> 0x19 | uVar7 << 7;
    uVar108 = uVar8 >> 0x19 | uVar8 << 7;
    uVar98 = uVar9 >> 0x19 | uVar9 << 7;
    uVar118 = uVar118 >> 0x19 | uVar118 << 7;
  } while (iVar77 != 0);
  iVar77 = uVar123 + 0x79622d32;
  uVar131 = (undefined1)iVar77;
  uVar132 = (undefined1)((uint)iVar77 >> 8);
  uVar133 = (undefined1)((uint)iVar77 >> 0x10);
  uVar134 = (undefined1)((uint)iVar77 >> 0x18);
  iVar103 = uVar115 + 0x3320646e;
  auVar15[4] = uVar131;
  auVar15._0_4_ = iVar77;
  auVar15[5] = uVar132;
  auVar15[6] = uVar133;
  auVar15[7] = uVar134;
  auVar15[8] = uVar131;
  auVar15[9] = uVar132;
  auVar15[10] = uVar133;
  auVar15[0xb] = uVar134;
  auVar15[0xc] = uVar131;
  auVar15[0xd] = uVar132;
  auVar15[0xe] = uVar133;
  auVar15[0xf] = uVar134;
  auVar136 = NEON_ushl(auVar15,ZEXT816(0xffffffe8fffffff0),4);
  uVar102 = 0;
  uVar117 = 0x8b9430b9;
  uVar112 = 0x13;
  uVar120 = 0x26e985e2;
  iVar104 = 10;
  uVar115 = 0x61707865;
  uVar123 = 0x3320646e;
  uVar109 = 0x79622d32;
  uVar70 = CONCAT14((char)iVar103,uVar122 + 0x61707865);
  local_e0 = uVar70 ^ 0x188d3737bf;
  uStack_db = (uint3)(CONCAT17((char)((uint)iVar103 >> 0x18),
                               CONCAT16((char)((uint)iVar103 >> 0x10),
                                        CONCAT15((char)((uint)iVar103 >> 8),uVar70))) >> 0x28) ^
              0xbb15da;
  uVar122 = 0x6b206574;
  local_5ac = 0;
  local_d8 = CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar77)) ^ 0x9368e369;
  uVar108 = uVar97;
  uVar98 = uVar101;
  uVar78 = uVar99;
  uVar95 = uVar100;
  uVar118 = uVar130;
  uVar121 = uVar125;
  uVar96 = uVar129;
  uVar76 = uVar126;
  do {
    uVar102 = uVar102 ^ uVar115 + uVar118;
    uVar120 = uVar120 ^ uVar123 + uVar108;
    uVar117 = uVar117 ^ uVar109 + uVar76;
    uVar7 = uVar102 >> 0x10 | uVar102 << 0x10;
    uVar112 = uVar112 ^ uVar122 + uVar98;
    uVar8 = uVar120 >> 0x10 | uVar120 << 0x10;
    uVar9 = uVar117 >> 0x10 | uVar117 << 0x10;
    uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
    uVar121 = uVar7 + uVar121;
    iVar104 = iVar104 + -1;
    uVar96 = uVar8 + uVar96;
    uVar78 = uVar9 + uVar78;
    uVar102 = uVar121 ^ uVar118;
    uVar95 = uVar112 + uVar95;
    uVar120 = uVar96 ^ uVar108;
    uVar117 = uVar78 ^ uVar76;
    uVar10 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar102 = uVar95 ^ uVar98;
    uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
    uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
    uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar115 = uVar10 + uVar115 + uVar118;
    uVar123 = uVar120 + uVar123 + uVar108;
    uVar109 = uVar117 + uVar109 + uVar76;
    uVar122 = uVar102 + uVar122 + uVar98;
    uVar7 = uVar115 ^ uVar7;
    uVar8 = uVar123 ^ uVar8;
    uVar9 = uVar109 ^ uVar9;
    uVar76 = uVar7 >> 0x18 | uVar7 << 8;
    uVar112 = uVar122 ^ uVar112;
    uVar108 = uVar8 >> 0x18 | uVar8 << 8;
    uVar98 = uVar9 >> 0x18 | uVar9 << 8;
    uVar112 = uVar112 >> 0x18 | uVar112 << 8;
    uVar121 = uVar76 + uVar121;
    uVar96 = uVar108 + uVar96;
    uVar78 = uVar98 + uVar78;
    uVar10 = uVar121 ^ uVar10;
    uVar95 = uVar112 + uVar95;
    uVar120 = uVar96 ^ uVar120;
    uVar117 = uVar78 ^ uVar117;
    uVar102 = uVar95 ^ uVar102;
    uVar120 = uVar120 >> 0x19 | uVar120 << 7;
    uVar117 = uVar117 >> 0x19 | uVar117 << 7;
    uVar102 = uVar102 >> 0x19 | uVar102 << 7;
    uVar118 = uVar10 >> 0x19 | uVar10 << 7;
    uVar115 = uVar120 + uVar115;
    uVar123 = uVar117 + uVar123;
    uVar109 = uVar102 + uVar109;
    uVar122 = uVar122 + uVar118;
    uVar112 = uVar112 ^ uVar115;
    uVar76 = uVar123 ^ uVar76;
    uVar108 = uVar109 ^ uVar108;
    uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
    uVar98 = uVar122 ^ uVar98;
    uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
    uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
    uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
    uVar78 = uVar112 + uVar78;
    uVar95 = uVar76 + uVar95;
    uVar121 = uVar108 + uVar121;
    uVar120 = uVar78 ^ uVar120;
    uVar117 = uVar95 ^ uVar117;
    uVar102 = uVar121 ^ uVar102;
    uVar96 = uVar98 + uVar96;
    uVar7 = uVar120 >> 0x14 | uVar120 << 0xc;
    uVar8 = uVar117 >> 0x14 | uVar117 << 0xc;
    uVar118 = uVar96 ^ uVar118;
    uVar9 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar118 = uVar118 >> 0x14 | uVar118 << 0xc;
    uVar115 = uVar7 + uVar115;
    uVar123 = uVar8 + uVar123;
    uVar109 = uVar9 + uVar109;
    uVar122 = uVar118 + uVar122;
    uVar112 = uVar115 ^ uVar112;
    uVar76 = uVar123 ^ uVar76;
    uVar108 = uVar109 ^ uVar108;
    uVar112 = uVar112 >> 0x18 | uVar112 << 8;
    uVar98 = uVar122 ^ uVar98;
    uVar102 = uVar76 >> 0x18 | uVar76 << 8;
    uVar120 = uVar108 >> 0x18 | uVar108 << 8;
    uVar117 = uVar98 >> 0x18 | uVar98 << 8;
    uVar78 = uVar112 + uVar78;
    uVar95 = uVar102 + uVar95;
    uVar121 = uVar120 + uVar121;
    uVar7 = uVar78 ^ uVar7;
    uVar8 = uVar95 ^ uVar8;
    uVar9 = uVar121 ^ uVar9;
    uVar96 = uVar117 + uVar96;
    uVar76 = uVar8 >> 0x19 | uVar8 << 7;
    uVar118 = uVar96 ^ uVar118;
    uVar108 = uVar7 >> 0x19 | uVar7 << 7;
    uVar98 = uVar9 >> 0x19 | uVar9 << 7;
    uVar118 = uVar118 >> 0x19 | uVar118 << 7;
  } while (iVar104 != 0);
  iVar77 = uVar115 + 0x61707865;
  uVar131 = (undefined1)iVar77;
  uVar132 = (undefined1)((uint)iVar77 >> 8);
  uVar133 = (undefined1)((uint)iVar77 >> 0x10);
  uVar134 = (undefined1)((uint)iVar77 >> 0x18);
  auVar16[4] = uVar131;
  auVar16._0_4_ = iVar77;
  auVar16[5] = uVar132;
  auVar16[6] = uVar133;
  auVar16[7] = uVar134;
  auVar16[8] = uVar131;
  auVar16[9] = uVar132;
  auVar16[10] = uVar133;
  auVar16[0xb] = uVar134;
  auVar16[0xc] = uVar131;
  auVar16[0xd] = uVar132;
  auVar16[0xe] = uVar133;
  auVar16[0xf] = uVar134;
  auVar136 = NEON_ushl(auVar16,ZEXT816(0xffffffe8fffffff0),4);
  local_5b0 = CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar77)) ^ 0x4c53a988;
  uVar83 = (**(code **)(*param_2 + 0x108))(param_2,uVar79,&local_e0,&local_5b0);
  uStack_e3 = 0;
  uVar102 = 0;
  uVar112 = 0x14;
  uVar117 = 0x1ff077e6;
  uVar120 = 0x80cde98c;
  iVar77 = 10;
  uVar122 = 0x61707865;
  uVar115 = 0x3320646e;
  uVar123 = 0x79622d32;
  uVar109 = 0x6b206574;
  uVar76 = uVar97;
  uVar98 = uVar101;
  uVar95 = uVar99;
  uVar78 = uVar100;
  uVar118 = uVar130;
  uVar121 = uVar125;
  uVar96 = uVar129;
  uVar108 = uVar126;
  do {
    uVar102 = uVar102 ^ uVar122 + uVar118;
    uVar120 = uVar120 ^ uVar115 + uVar76;
    uVar117 = uVar117 ^ uVar123 + uVar108;
    uVar7 = uVar102 >> 0x10 | uVar102 << 0x10;
    uVar112 = uVar112 ^ uVar109 + uVar98;
    uVar8 = uVar120 >> 0x10 | uVar120 << 0x10;
    uVar9 = uVar117 >> 0x10 | uVar117 << 0x10;
    uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
    uVar121 = uVar7 + uVar121;
    iVar77 = iVar77 + -1;
    uVar96 = uVar8 + uVar96;
    uVar95 = uVar9 + uVar95;
    uVar102 = uVar121 ^ uVar118;
    uVar120 = uVar96 ^ uVar76;
    uVar117 = uVar95 ^ uVar108;
    uVar78 = uVar112 + uVar78;
    uVar10 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
    uVar102 = uVar78 ^ uVar98;
    uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
    uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar122 = uVar10 + uVar122 + uVar118;
    uVar115 = uVar120 + uVar115 + uVar76;
    uVar123 = uVar117 + uVar123 + uVar108;
    uVar109 = uVar102 + uVar109 + uVar98;
    uVar7 = uVar122 ^ uVar7;
    uVar8 = uVar115 ^ uVar8;
    uVar9 = uVar123 ^ uVar9;
    uVar76 = uVar7 >> 0x18 | uVar7 << 8;
    uVar112 = uVar109 ^ uVar112;
    uVar108 = uVar8 >> 0x18 | uVar8 << 8;
    uVar98 = uVar9 >> 0x18 | uVar9 << 8;
    uVar112 = uVar112 >> 0x18 | uVar112 << 8;
    uVar121 = uVar76 + uVar121;
    uVar96 = uVar108 + uVar96;
    uVar95 = uVar98 + uVar95;
    uVar10 = uVar121 ^ uVar10;
    uVar120 = uVar96 ^ uVar120;
    uVar117 = uVar95 ^ uVar117;
    uVar78 = uVar112 + uVar78;
    uVar117 = uVar117 >> 0x19 | uVar117 << 7;
    uVar102 = uVar78 ^ uVar102;
    uVar120 = uVar120 >> 0x19 | uVar120 << 7;
    uVar118 = uVar10 >> 0x19 | uVar10 << 7;
    uVar102 = uVar102 >> 0x19 | uVar102 << 7;
    uVar115 = uVar117 + uVar115;
    uVar122 = uVar120 + uVar122;
    uVar123 = uVar102 + uVar123;
    uVar109 = uVar109 + uVar118;
    uVar76 = uVar115 ^ uVar76;
    uVar112 = uVar112 ^ uVar122;
    uVar108 = uVar123 ^ uVar108;
    uVar98 = uVar109 ^ uVar98;
    uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
    uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
    uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
    uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
    uVar78 = uVar76 + uVar78;
    uVar95 = uVar112 + uVar95;
    uVar121 = uVar108 + uVar121;
    uVar117 = uVar78 ^ uVar117;
    uVar96 = uVar98 + uVar96;
    uVar120 = uVar95 ^ uVar120;
    uVar102 = uVar121 ^ uVar102;
    uVar118 = uVar96 ^ uVar118;
    uVar7 = uVar120 >> 0x14 | uVar120 << 0xc;
    uVar8 = uVar117 >> 0x14 | uVar117 << 0xc;
    uVar9 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar118 = uVar118 >> 0x14 | uVar118 << 0xc;
    uVar122 = uVar7 + uVar122;
    uVar115 = uVar8 + uVar115;
    uVar123 = uVar9 + uVar123;
    uVar109 = uVar118 + uVar109;
    uVar112 = uVar122 ^ uVar112;
    uVar76 = uVar115 ^ uVar76;
    uVar108 = uVar123 ^ uVar108;
    uVar98 = uVar109 ^ uVar98;
    uVar112 = uVar112 >> 0x18 | uVar112 << 8;
    uVar102 = uVar76 >> 0x18 | uVar76 << 8;
    uVar120 = uVar108 >> 0x18 | uVar108 << 8;
    uVar117 = uVar98 >> 0x18 | uVar98 << 8;
    uVar95 = uVar112 + uVar95;
    uVar78 = uVar102 + uVar78;
    uVar121 = uVar120 + uVar121;
    uVar96 = uVar117 + uVar96;
    uVar7 = uVar95 ^ uVar7;
    uVar8 = uVar78 ^ uVar8;
    uVar9 = uVar121 ^ uVar9;
    uVar118 = uVar96 ^ uVar118;
    uVar76 = uVar7 >> 0x19 | uVar7 << 7;
    uVar108 = uVar8 >> 0x19 | uVar8 << 7;
    uVar98 = uVar9 >> 0x19 | uVar9 << 7;
    uVar118 = uVar118 >> 0x19 | uVar118 << 7;
  } while (iVar77 != 0);
  iVar77 = uVar123 + 0x79622d32;
  uVar131 = (undefined1)iVar77;
  uVar132 = (undefined1)((uint)iVar77 >> 8);
  uVar133 = (undefined1)((uint)iVar77 >> 0x10);
  uVar134 = (undefined1)((uint)iVar77 >> 0x18);
  iVar103 = uVar115 + 0x3320646e;
  auVar17[4] = uVar131;
  auVar17._0_4_ = iVar77;
  auVar17[5] = uVar132;
  auVar17[6] = uVar133;
  auVar17[7] = uVar134;
  auVar17[8] = uVar131;
  auVar17[9] = uVar132;
  auVar17[10] = uVar133;
  auVar17[0xb] = uVar134;
  auVar17[0xc] = uVar131;
  auVar17[0xd] = uVar132;
  auVar17[0xe] = uVar133;
  auVar17[0xf] = uVar134;
  auVar136 = NEON_ushl(auVar17,ZEXT816(0xffffffe8fffffff0),4);
  local_e4 = (char)uVar109 + 0x74U ^ 0xca;
  uVar102 = 0;
  uVar112 = 0x15;
  uVar120 = 0xe66a54a1;
  iVar104 = 10;
  uVar117 = 0xb99e9f4;
  uVar115 = 0x61707865;
  uVar71 = CONCAT15((char)((uint)iVar103 >> 8),CONCAT14((char)iVar103,uVar122 + 0x61707865));
  local_f0 = uVar71 ^ 0x557513acee99;
  uStack_ea = (ushort)(CONCAT17((char)((uint)iVar103 >> 0x18),
                                CONCAT16((char)((uint)iVar103 >> 0x10),uVar71)) >> 0x30) ^ 0x8054;
  uVar123 = 0x3320646e;
  uVar122 = 0x79622d32;
  uVar109 = 0x6b206574;
  local_5bc = 0;
  local_e8 = CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar77)) ^ 0x4bd341cf;
  uVar76 = uVar97;
  uVar98 = uVar101;
  uVar78 = uVar99;
  uVar95 = uVar100;
  uVar118 = uVar130;
  uVar121 = uVar125;
  uVar96 = uVar129;
  uVar108 = uVar126;
  do {
    uVar102 = uVar102 ^ uVar115 + uVar118;
    uVar120 = uVar120 ^ uVar123 + uVar76;
    uVar117 = uVar117 ^ uVar122 + uVar108;
    uVar7 = uVar102 >> 0x10 | uVar102 << 0x10;
    uVar112 = uVar112 ^ uVar109 + uVar98;
    uVar8 = uVar120 >> 0x10 | uVar120 << 0x10;
    uVar9 = uVar117 >> 0x10 | uVar117 << 0x10;
    uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
    uVar121 = uVar7 + uVar121;
    iVar104 = iVar104 + -1;
    uVar96 = uVar8 + uVar96;
    uVar78 = uVar9 + uVar78;
    uVar102 = uVar121 ^ uVar118;
    uVar95 = uVar112 + uVar95;
    uVar120 = uVar96 ^ uVar76;
    uVar117 = uVar78 ^ uVar108;
    uVar10 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar102 = uVar95 ^ uVar98;
    uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
    uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
    uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar115 = uVar10 + uVar115 + uVar118;
    uVar123 = uVar120 + uVar123 + uVar76;
    uVar122 = uVar117 + uVar122 + uVar108;
    uVar109 = uVar102 + uVar109 + uVar98;
    uVar7 = uVar115 ^ uVar7;
    uVar8 = uVar123 ^ uVar8;
    uVar9 = uVar122 ^ uVar9;
    uVar76 = uVar7 >> 0x18 | uVar7 << 8;
    uVar112 = uVar109 ^ uVar112;
    uVar108 = uVar8 >> 0x18 | uVar8 << 8;
    uVar98 = uVar9 >> 0x18 | uVar9 << 8;
    uVar112 = uVar112 >> 0x18 | uVar112 << 8;
    uVar121 = uVar76 + uVar121;
    uVar96 = uVar108 + uVar96;
    uVar78 = uVar98 + uVar78;
    uVar10 = uVar121 ^ uVar10;
    uVar95 = uVar112 + uVar95;
    uVar120 = uVar96 ^ uVar120;
    uVar117 = uVar78 ^ uVar117;
    uVar102 = uVar95 ^ uVar102;
    uVar120 = uVar120 >> 0x19 | uVar120 << 7;
    uVar117 = uVar117 >> 0x19 | uVar117 << 7;
    uVar102 = uVar102 >> 0x19 | uVar102 << 7;
    uVar118 = uVar10 >> 0x19 | uVar10 << 7;
    uVar115 = uVar120 + uVar115;
    uVar123 = uVar117 + uVar123;
    uVar122 = uVar102 + uVar122;
    uVar109 = uVar109 + uVar118;
    uVar112 = uVar112 ^ uVar115;
    uVar76 = uVar123 ^ uVar76;
    uVar108 = uVar122 ^ uVar108;
    uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
    uVar98 = uVar109 ^ uVar98;
    uVar7 = uVar76 >> 0x10 | uVar76 << 0x10;
    uVar76 = uVar108 >> 0x10 | uVar108 << 0x10;
    uVar108 = uVar98 >> 0x10 | uVar98 << 0x10;
    uVar78 = uVar112 + uVar78;
    uVar95 = uVar7 + uVar95;
    uVar121 = uVar76 + uVar121;
    uVar120 = uVar78 ^ uVar120;
    uVar117 = uVar95 ^ uVar117;
    uVar102 = uVar121 ^ uVar102;
    uVar96 = uVar108 + uVar96;
    uVar98 = uVar120 >> 0x14 | uVar120 << 0xc;
    uVar118 = uVar96 ^ uVar118;
    uVar8 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar9 = uVar117 >> 0x14 | uVar117 << 0xc;
    uVar118 = uVar118 >> 0x14 | uVar118 << 0xc;
    uVar115 = uVar98 + uVar115;
    uVar122 = uVar8 + uVar122;
    uVar123 = uVar9 + uVar123;
    uVar109 = uVar118 + uVar109;
    uVar112 = uVar115 ^ uVar112;
    uVar76 = uVar122 ^ uVar76;
    uVar7 = uVar123 ^ uVar7;
    uVar112 = uVar112 >> 0x18 | uVar112 << 8;
    uVar108 = uVar109 ^ uVar108;
    uVar120 = uVar76 >> 0x18 | uVar76 << 8;
    uVar102 = uVar7 >> 0x18 | uVar7 << 8;
    uVar117 = uVar108 >> 0x18 | uVar108 << 8;
    uVar78 = uVar112 + uVar78;
    uVar121 = uVar120 + uVar121;
    uVar95 = uVar102 + uVar95;
    uVar98 = uVar78 ^ uVar98;
    uVar8 = uVar121 ^ uVar8;
    uVar96 = uVar117 + uVar96;
    uVar9 = uVar95 ^ uVar9;
    uVar76 = uVar98 >> 0x19 | uVar98 << 7;
    uVar118 = uVar96 ^ uVar118;
    uVar108 = uVar9 >> 0x19 | uVar9 << 7;
    uVar98 = uVar8 >> 0x19 | uVar8 << 7;
    uVar118 = uVar118 >> 0x19 | uVar118 << 7;
  } while (iVar104 != 0);
  iVar77 = uVar115 + 0x61707865;
  uVar131 = (undefined1)iVar77;
  uVar132 = (undefined1)((uint)iVar77 >> 8);
  uVar133 = (undefined1)((uint)iVar77 >> 0x10);
  uVar134 = (undefined1)((uint)iVar77 >> 0x18);
  auVar18[4] = uVar131;
  auVar18._0_4_ = iVar77;
  auVar18[5] = uVar132;
  auVar18[6] = uVar133;
  auVar18[7] = uVar134;
  auVar18[8] = uVar131;
  auVar18[9] = uVar132;
  auVar18[10] = uVar133;
  auVar18[0xb] = uVar134;
  auVar18[0xc] = uVar131;
  auVar18[0xd] = uVar132;
  auVar18[0xe] = uVar133;
  auVar18[0xf] = uVar134;
  auVar136 = NEON_ushl(auVar18,ZEXT816(0xffffffe8fffffff0),4);
  local_5c0 = CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar77)) ^ 0x340e4711;
  uVar84 = (**(code **)(*param_2 + 0x108))(param_2,uVar79,&local_f0,&local_5c0);
  uStack_f2 = 0;
  uVar102 = 0;
  uVar112 = 0x16;
  uVar117 = 0x5c0d65f4;
  uVar120 = 0xfe802e6b;
  iVar77 = 10;
  uVar122 = 0x61707865;
  uVar115 = 0x3320646e;
  uVar123 = 0x79622d32;
  uVar109 = 0x6b206574;
  uVar76 = uVar97;
  uVar98 = uVar101;
  uVar95 = uVar99;
  uVar78 = uVar100;
  uVar118 = uVar130;
  uVar121 = uVar125;
  uVar96 = uVar129;
  uVar108 = uVar126;
  do {
    uVar102 = uVar102 ^ uVar122 + uVar118;
    uVar120 = uVar120 ^ uVar115 + uVar76;
    uVar117 = uVar117 ^ uVar123 + uVar108;
    uVar7 = uVar102 >> 0x10 | uVar102 << 0x10;
    uVar112 = uVar112 ^ uVar109 + uVar98;
    uVar8 = uVar120 >> 0x10 | uVar120 << 0x10;
    uVar9 = uVar117 >> 0x10 | uVar117 << 0x10;
    uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
    uVar121 = uVar7 + uVar121;
    iVar77 = iVar77 + -1;
    uVar96 = uVar8 + uVar96;
    uVar95 = uVar9 + uVar95;
    uVar102 = uVar121 ^ uVar118;
    uVar120 = uVar96 ^ uVar76;
    uVar117 = uVar95 ^ uVar108;
    uVar78 = uVar112 + uVar78;
    uVar10 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
    uVar102 = uVar78 ^ uVar98;
    uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
    uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar122 = uVar10 + uVar122 + uVar118;
    uVar115 = uVar120 + uVar115 + uVar76;
    uVar123 = uVar117 + uVar123 + uVar108;
    uVar109 = uVar102 + uVar109 + uVar98;
    uVar7 = uVar122 ^ uVar7;
    uVar8 = uVar115 ^ uVar8;
    uVar9 = uVar123 ^ uVar9;
    uVar76 = uVar7 >> 0x18 | uVar7 << 8;
    uVar112 = uVar109 ^ uVar112;
    uVar108 = uVar8 >> 0x18 | uVar8 << 8;
    uVar98 = uVar9 >> 0x18 | uVar9 << 8;
    uVar112 = uVar112 >> 0x18 | uVar112 << 8;
    uVar121 = uVar76 + uVar121;
    uVar96 = uVar108 + uVar96;
    uVar95 = uVar98 + uVar95;
    uVar10 = uVar121 ^ uVar10;
    uVar120 = uVar96 ^ uVar120;
    uVar117 = uVar95 ^ uVar117;
    uVar78 = uVar112 + uVar78;
    uVar117 = uVar117 >> 0x19 | uVar117 << 7;
    uVar102 = uVar78 ^ uVar102;
    uVar120 = uVar120 >> 0x19 | uVar120 << 7;
    uVar118 = uVar10 >> 0x19 | uVar10 << 7;
    uVar102 = uVar102 >> 0x19 | uVar102 << 7;
    uVar115 = uVar117 + uVar115;
    uVar122 = uVar120 + uVar122;
    uVar123 = uVar102 + uVar123;
    uVar109 = uVar109 + uVar118;
    uVar76 = uVar115 ^ uVar76;
    uVar112 = uVar112 ^ uVar122;
    uVar108 = uVar123 ^ uVar108;
    uVar98 = uVar109 ^ uVar98;
    uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
    uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
    uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
    uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
    uVar78 = uVar76 + uVar78;
    uVar95 = uVar112 + uVar95;
    uVar121 = uVar108 + uVar121;
    uVar117 = uVar78 ^ uVar117;
    uVar96 = uVar98 + uVar96;
    uVar120 = uVar95 ^ uVar120;
    uVar102 = uVar121 ^ uVar102;
    uVar118 = uVar96 ^ uVar118;
    uVar7 = uVar120 >> 0x14 | uVar120 << 0xc;
    uVar8 = uVar117 >> 0x14 | uVar117 << 0xc;
    uVar9 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar118 = uVar118 >> 0x14 | uVar118 << 0xc;
    uVar122 = uVar7 + uVar122;
    uVar115 = uVar8 + uVar115;
    uVar123 = uVar9 + uVar123;
    uVar109 = uVar118 + uVar109;
    uVar112 = uVar122 ^ uVar112;
    uVar76 = uVar115 ^ uVar76;
    uVar108 = uVar123 ^ uVar108;
    uVar98 = uVar109 ^ uVar98;
    uVar112 = uVar112 >> 0x18 | uVar112 << 8;
    uVar102 = uVar76 >> 0x18 | uVar76 << 8;
    uVar120 = uVar108 >> 0x18 | uVar108 << 8;
    uVar117 = uVar98 >> 0x18 | uVar98 << 8;
    uVar95 = uVar112 + uVar95;
    uVar78 = uVar102 + uVar78;
    uVar121 = uVar120 + uVar121;
    uVar96 = uVar117 + uVar96;
    uVar7 = uVar95 ^ uVar7;
    uVar8 = uVar78 ^ uVar8;
    uVar9 = uVar121 ^ uVar9;
    uVar118 = uVar96 ^ uVar118;
    uVar76 = uVar7 >> 0x19 | uVar7 << 7;
    uVar108 = uVar8 >> 0x19 | uVar8 << 7;
    uVar98 = uVar9 >> 0x19 | uVar9 << 7;
    uVar118 = uVar118 >> 0x19 | uVar118 << 7;
  } while (iVar77 != 0);
  iVar77 = uVar123 + 0x79622d32;
  uVar131 = (undefined1)iVar77;
  uVar132 = (undefined1)((uint)iVar77 >> 8);
  uVar133 = (undefined1)((uint)iVar77 >> 0x10);
  uVar134 = (undefined1)((uint)iVar77 >> 0x18);
  iVar103 = uVar115 + 0x3320646e;
  uVar102 = 0;
  uVar112 = 0x17;
  auVar19[4] = uVar131;
  auVar19._0_4_ = iVar77;
  auVar19[5] = uVar132;
  auVar19[6] = uVar133;
  auVar19[7] = uVar134;
  auVar19[8] = uVar131;
  auVar19[9] = uVar132;
  auVar19[10] = uVar133;
  auVar19[0xb] = uVar134;
  auVar19[0xc] = uVar131;
  auVar19[0xd] = uVar132;
  auVar19[0xe] = uVar133;
  auVar19[0xf] = uVar134;
  auVar136 = NEON_ushl(auVar19,ZEXT816(0xffffffe8fffffff0),4);
  uVar117 = 0xda0a52c0;
  uVar120 = 0x79ccb3a8;
  uVar115 = 0x61707865;
  iVar104 = 10;
  local_f3 = (byte)(uVar109 + 0x6574 >> 8) ^ 0xd8;
  local_100 = CONCAT16((char)((uint)iVar103 >> 0x10),
                       CONCAT15((char)((uint)iVar103 >> 8),
                                CONCAT14((char)iVar103,uVar122 + 0x61707865))) ^ 0xfcd6c8cc7e3608;
  bStack_f9 = (byte)((uint)iVar103 >> 0x18) ^ 0xa5;
  uVar122 = 0x3320646e;
  local_f4 = (byte)(uVar109 + 0x6574) ^ 0x65;
  uVar109 = 0x6b206574;
  uVar123 = 0x79622d32;
  local_f8 = CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar77)) ^ 0xea3f2383;
  uVar118 = uVar130;
  uVar78 = uVar99;
  uVar121 = uVar125;
  uVar108 = uVar97;
  uVar76 = uVar126;
  uVar95 = uVar100;
  uVar96 = uVar129;
  uVar98 = uVar101;
  do {
    uVar102 = uVar102 ^ uVar115 + uVar118;
    uVar120 = uVar120 ^ uVar122 + uVar108;
    uVar117 = uVar117 ^ uVar123 + uVar76;
    uVar7 = uVar102 >> 0x10 | uVar102 << 0x10;
    uVar112 = uVar112 ^ uVar109 + uVar98;
    uVar8 = uVar120 >> 0x10 | uVar120 << 0x10;
    uVar9 = uVar117 >> 0x10 | uVar117 << 0x10;
    uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
    uVar121 = uVar7 + uVar121;
    iVar104 = iVar104 + -1;
    uVar96 = uVar8 + uVar96;
    uVar78 = uVar9 + uVar78;
    uVar102 = uVar121 ^ uVar118;
    uVar120 = uVar96 ^ uVar108;
    uVar95 = uVar112 + uVar95;
    uVar117 = uVar78 ^ uVar76;
    uVar10 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
    uVar102 = uVar95 ^ uVar98;
    uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
    uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar115 = uVar10 + uVar115 + uVar118;
    uVar122 = uVar120 + uVar122 + uVar108;
    uVar123 = uVar117 + uVar123 + uVar76;
    uVar109 = uVar102 + uVar109 + uVar98;
    uVar7 = uVar115 ^ uVar7;
    uVar8 = uVar122 ^ uVar8;
    uVar9 = uVar123 ^ uVar9;
    uVar76 = uVar7 >> 0x18 | uVar7 << 8;
    uVar112 = uVar109 ^ uVar112;
    uVar108 = uVar8 >> 0x18 | uVar8 << 8;
    uVar98 = uVar9 >> 0x18 | uVar9 << 8;
    uVar112 = uVar112 >> 0x18 | uVar112 << 8;
    uVar121 = uVar76 + uVar121;
    uVar96 = uVar108 + uVar96;
    uVar78 = uVar98 + uVar78;
    uVar10 = uVar121 ^ uVar10;
    uVar95 = uVar112 + uVar95;
    uVar120 = uVar96 ^ uVar120;
    uVar117 = uVar78 ^ uVar117;
    uVar102 = uVar95 ^ uVar102;
    uVar120 = uVar120 >> 0x19 | uVar120 << 7;
    uVar117 = uVar117 >> 0x19 | uVar117 << 7;
    uVar102 = uVar102 >> 0x19 | uVar102 << 7;
    uVar118 = uVar10 >> 0x19 | uVar10 << 7;
    uVar115 = uVar120 + uVar115;
    uVar122 = uVar117 + uVar122;
    uVar123 = uVar102 + uVar123;
    uVar109 = uVar109 + uVar118;
    uVar112 = uVar112 ^ uVar115;
    uVar76 = uVar122 ^ uVar76;
    uVar108 = uVar123 ^ uVar108;
    uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
    uVar98 = uVar109 ^ uVar98;
    uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
    uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
    uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
    uVar78 = uVar112 + uVar78;
    uVar95 = uVar76 + uVar95;
    uVar121 = uVar108 + uVar121;
    uVar120 = uVar78 ^ uVar120;
    uVar117 = uVar95 ^ uVar117;
    uVar102 = uVar121 ^ uVar102;
    uVar96 = uVar98 + uVar96;
    uVar7 = uVar120 >> 0x14 | uVar120 << 0xc;
    uVar8 = uVar117 >> 0x14 | uVar117 << 0xc;
    uVar118 = uVar96 ^ uVar118;
    uVar9 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar118 = uVar118 >> 0x14 | uVar118 << 0xc;
    uVar115 = uVar7 + uVar115;
    uVar122 = uVar8 + uVar122;
    uVar123 = uVar9 + uVar123;
    uVar109 = uVar118 + uVar109;
    uVar112 = uVar115 ^ uVar112;
    uVar76 = uVar122 ^ uVar76;
    uVar108 = uVar123 ^ uVar108;
    uVar112 = uVar112 >> 0x18 | uVar112 << 8;
    uVar98 = uVar109 ^ uVar98;
    uVar102 = uVar76 >> 0x18 | uVar76 << 8;
    uVar120 = uVar108 >> 0x18 | uVar108 << 8;
    uVar117 = uVar98 >> 0x18 | uVar98 << 8;
    uVar78 = uVar112 + uVar78;
    uVar95 = uVar102 + uVar95;
    uVar121 = uVar120 + uVar121;
    uVar7 = uVar78 ^ uVar7;
    uVar8 = uVar95 ^ uVar8;
    uVar96 = uVar117 + uVar96;
    uVar9 = uVar121 ^ uVar9;
    uVar76 = uVar8 >> 0x19 | uVar8 << 7;
    uVar118 = uVar96 ^ uVar118;
    uVar108 = uVar7 >> 0x19 | uVar7 << 7;
    uVar98 = uVar9 >> 0x19 | uVar9 << 7;
    uVar118 = uVar118 >> 0x19 | uVar118 << 7;
  } while (iVar104 != 0);
  iVar77 = uVar118 + 0xbbe22926;
  uVar131 = (undefined1)iVar77;
  uVar132 = (undefined1)((uint)iVar77 >> 8);
  uVar133 = (undefined1)((uint)iVar77 >> 0x10);
  uVar134 = (undefined1)((uint)iVar77 >> 0x18);
  iVar103 = uVar122 + 0x3320646e;
  auVar20[4] = uVar131;
  auVar20._0_4_ = iVar77;
  auVar20[5] = uVar132;
  auVar20[6] = uVar133;
  auVar20[7] = uVar134;
  auVar20[8] = uVar131;
  auVar20[9] = uVar132;
  auVar20[10] = uVar133;
  auVar20[0xb] = uVar134;
  auVar20[0xc] = uVar131;
  auVar20[0xd] = uVar132;
  auVar20[0xe] = uVar133;
  auVar20[0xf] = uVar134;
  auVar136 = NEON_ushl(auVar20,ZEXT816(0xffffffe8fffffff0),4);
  iVar104 = uVar109 + 0x6b206574;
  local_120 = CONCAT17((char)((uint)iVar103 >> 0x18),
                       CONCAT16((char)((uint)iVar103 >> 0x10),
                                CONCAT15((char)((uint)iVar103 >> 8),
                                         CONCAT14((char)iVar103,uVar115 + 0x61707865)))) ^
              0x7ae8ee2065fa33b2;
  uStack_118 = CONCAT17((char)((uint)iVar104 >> 0x18),
                        CONCAT16((char)((uint)iVar104 >> 0x10),
                                 CONCAT15((char)((uint)iVar104 >> 8),
                                          CONCAT14((char)iVar104,uVar123 + 0x79622d32)))) ^
               0x74bc02592ded2400;
  local_110 = (ulong)CONCAT16((char)(uVar108 + 0x4bee3988 >> 0x10),
                              (int6)CONCAT44((int)(CONCAT26(0xbc,(uint6)(ushort)((ushort)(uVar108 +
                                                                                         0x4bee3988)
                                                                                ^ 0xcf) << 0x20) >>
                                                  0x20),
                                             CONCAT13(auVar136[4],
                                                      CONCAT12(auVar136[0],(short)iVar77)))) ^
              0xbc5900841ed215;
  uVar85 = (**(code **)(*param_2 + 0x108))(param_2,uVar79,&local_100,&local_120);
  uVar102 = 0;
  uVar112 = 0x18;
  uVar117 = 0x27e70d07;
  uVar120 = 0x5349cf8a;
  iVar77 = 10;
  uVar122 = 0x61707865;
  uVar115 = 0x3320646e;
  uVar123 = 0x79622d32;
  uVar109 = 0x6b206574;
  uVar76 = uVar97;
  uVar98 = uVar101;
  uVar95 = uVar99;
  uVar78 = uVar100;
  uVar118 = uVar130;
  uVar121 = uVar125;
  uVar96 = uVar129;
  uVar108 = uVar126;
  do {
    uVar102 = uVar102 ^ uVar122 + uVar118;
    uVar120 = uVar120 ^ uVar115 + uVar76;
    uVar117 = uVar117 ^ uVar123 + uVar108;
    uVar7 = uVar102 >> 0x10 | uVar102 << 0x10;
    uVar112 = uVar112 ^ uVar109 + uVar98;
    uVar8 = uVar120 >> 0x10 | uVar120 << 0x10;
    uVar9 = uVar117 >> 0x10 | uVar117 << 0x10;
    uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
    uVar121 = uVar7 + uVar121;
    iVar77 = iVar77 + -1;
    uVar96 = uVar8 + uVar96;
    uVar95 = uVar9 + uVar95;
    uVar102 = uVar121 ^ uVar118;
    uVar120 = uVar96 ^ uVar76;
    uVar117 = uVar95 ^ uVar108;
    uVar78 = uVar112 + uVar78;
    uVar10 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
    uVar102 = uVar78 ^ uVar98;
    uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
    uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar122 = uVar10 + uVar122 + uVar118;
    uVar115 = uVar120 + uVar115 + uVar76;
    uVar123 = uVar117 + uVar123 + uVar108;
    uVar109 = uVar102 + uVar109 + uVar98;
    uVar7 = uVar122 ^ uVar7;
    uVar8 = uVar115 ^ uVar8;
    uVar9 = uVar123 ^ uVar9;
    uVar76 = uVar7 >> 0x18 | uVar7 << 8;
    uVar112 = uVar109 ^ uVar112;
    uVar108 = uVar8 >> 0x18 | uVar8 << 8;
    uVar98 = uVar9 >> 0x18 | uVar9 << 8;
    uVar112 = uVar112 >> 0x18 | uVar112 << 8;
    uVar121 = uVar76 + uVar121;
    uVar96 = uVar108 + uVar96;
    uVar95 = uVar98 + uVar95;
    uVar10 = uVar121 ^ uVar10;
    uVar120 = uVar96 ^ uVar120;
    uVar117 = uVar95 ^ uVar117;
    uVar78 = uVar112 + uVar78;
    uVar117 = uVar117 >> 0x19 | uVar117 << 7;
    uVar102 = uVar78 ^ uVar102;
    uVar120 = uVar120 >> 0x19 | uVar120 << 7;
    uVar118 = uVar10 >> 0x19 | uVar10 << 7;
    uVar102 = uVar102 >> 0x19 | uVar102 << 7;
    uVar115 = uVar117 + uVar115;
    uVar122 = uVar120 + uVar122;
    uVar123 = uVar102 + uVar123;
    uVar109 = uVar109 + uVar118;
    uVar76 = uVar115 ^ uVar76;
    uVar112 = uVar112 ^ uVar122;
    uVar108 = uVar123 ^ uVar108;
    uVar98 = uVar109 ^ uVar98;
    uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
    uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
    uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
    uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
    uVar78 = uVar76 + uVar78;
    uVar95 = uVar112 + uVar95;
    uVar121 = uVar108 + uVar121;
    uVar117 = uVar78 ^ uVar117;
    uVar96 = uVar98 + uVar96;
    uVar120 = uVar95 ^ uVar120;
    uVar102 = uVar121 ^ uVar102;
    uVar118 = uVar96 ^ uVar118;
    uVar7 = uVar120 >> 0x14 | uVar120 << 0xc;
    uVar8 = uVar117 >> 0x14 | uVar117 << 0xc;
    uVar9 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar118 = uVar118 >> 0x14 | uVar118 << 0xc;
    uVar122 = uVar7 + uVar122;
    uVar115 = uVar8 + uVar115;
    uVar123 = uVar9 + uVar123;
    uVar109 = uVar118 + uVar109;
    uVar112 = uVar122 ^ uVar112;
    uVar76 = uVar115 ^ uVar76;
    uVar108 = uVar123 ^ uVar108;
    uVar98 = uVar109 ^ uVar98;
    uVar112 = uVar112 >> 0x18 | uVar112 << 8;
    uVar102 = uVar76 >> 0x18 | uVar76 << 8;
    uVar120 = uVar108 >> 0x18 | uVar108 << 8;
    uVar117 = uVar98 >> 0x18 | uVar98 << 8;
    uVar95 = uVar112 + uVar95;
    uVar78 = uVar102 + uVar78;
    uVar121 = uVar120 + uVar121;
    uVar96 = uVar117 + uVar96;
    uVar7 = uVar95 ^ uVar7;
    uVar8 = uVar78 ^ uVar8;
    uVar9 = uVar121 ^ uVar9;
    uVar118 = uVar96 ^ uVar118;
    uVar76 = uVar7 >> 0x19 | uVar7 << 7;
    uVar108 = uVar8 >> 0x19 | uVar8 << 7;
    uVar98 = uVar9 >> 0x19 | uVar9 << 7;
    uVar118 = uVar118 >> 0x19 | uVar118 << 7;
  } while (iVar77 != 0);
  iVar77 = uVar123 + 0x79622d32;
  uVar131 = (undefined1)iVar77;
  uVar132 = (undefined1)((uint)iVar77 >> 8);
  uVar133 = (undefined1)((uint)iVar77 >> 0x10);
  uVar134 = (undefined1)((uint)iVar77 >> 0x18);
  iVar103 = uVar115 + 0x3320646e;
  auVar21[4] = uVar131;
  auVar21._0_4_ = iVar77;
  auVar21[5] = uVar132;
  auVar21[6] = uVar133;
  auVar21[7] = uVar134;
  auVar21[8] = uVar131;
  auVar21[9] = uVar132;
  auVar21[10] = uVar133;
  auVar21[0xb] = uVar134;
  auVar21[0xc] = uVar131;
  auVar21[0xd] = uVar132;
  auVar21[0xe] = uVar133;
  auVar21[0xf] = uVar134;
  auVar136 = NEON_ushl(auVar21,ZEXT816(0xffffffe8fffffff0),4);
  uVar120 = 0;
  uVar112 = 0xcf4c6938;
  uVar117 = 0x8db7b88b;
  uVar115 = 0x61707865;
  uStack_138 = 0;
  uVar123 = 0x3320646e;
  uVar76 = 0x19;
  iVar104 = 10;
  local_130 = CONCAT17((char)((uint)iVar103 >> 0x18),
                       CONCAT16((char)((uint)iVar103 >> 0x10),
                                CONCAT15((char)((uint)iVar103 >> 8),
                                         CONCAT14((char)iVar103,uVar122 + 0x61707865)))) ^
              0xd4d1f9476399a53b;
  uVar122 = 0x79622d32;
  uVar102 = 0x6b206574;
  uStack_128 = (ulong)(CONCAT34((int3)uVar109 + 0x206574,
                                CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar77))) ^
                      0xf4000000000000) ^ 0x3032e3e649ef;
  uVar118 = uVar130;
  uVar96 = uVar129;
  uVar108 = uVar126;
  uVar78 = uVar99;
  uVar95 = uVar100;
  uVar109 = uVar97;
  uVar121 = uVar125;
  uVar98 = uVar101;
  do {
    uVar120 = uVar120 ^ uVar115 + uVar118;
    uVar117 = uVar117 ^ uVar123 + uVar109;
    uVar112 = uVar112 ^ uVar122 + uVar108;
    uVar7 = uVar120 >> 0x10 | uVar120 << 0x10;
    uVar76 = uVar76 ^ uVar102 + uVar98;
    uVar8 = uVar117 >> 0x10 | uVar117 << 0x10;
    uVar9 = uVar112 >> 0x10 | uVar112 << 0x10;
    uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
    uVar121 = uVar7 + uVar121;
    iVar104 = iVar104 + -1;
    uVar96 = uVar8 + uVar96;
    uVar78 = uVar9 + uVar78;
    uVar120 = uVar121 ^ uVar118;
    uVar117 = uVar96 ^ uVar109;
    uVar112 = uVar78 ^ uVar108;
    uVar95 = uVar76 + uVar95;
    uVar10 = uVar120 >> 0x14 | uVar120 << 0xc;
    uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
    uVar120 = uVar95 ^ uVar98;
    uVar112 = uVar112 >> 0x14 | uVar112 << 0xc;
    uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
    uVar115 = uVar10 + uVar115 + uVar118;
    uVar123 = uVar117 + uVar123 + uVar109;
    uVar122 = uVar112 + uVar122 + uVar108;
    uVar102 = uVar120 + uVar102 + uVar98;
    uVar7 = uVar115 ^ uVar7;
    uVar8 = uVar123 ^ uVar8;
    uVar9 = uVar122 ^ uVar9;
    uVar108 = uVar7 >> 0x18 | uVar7 << 8;
    uVar76 = uVar102 ^ uVar76;
    uVar98 = uVar8 >> 0x18 | uVar8 << 8;
    uVar118 = uVar9 >> 0x18 | uVar9 << 8;
    uVar109 = uVar76 >> 0x18 | uVar76 << 8;
    uVar121 = uVar108 + uVar121;
    uVar96 = uVar98 + uVar96;
    uVar78 = uVar118 + uVar78;
    uVar10 = uVar121 ^ uVar10;
    uVar117 = uVar96 ^ uVar117;
    uVar112 = uVar78 ^ uVar112;
    uVar95 = uVar109 + uVar95;
    uVar117 = uVar117 >> 0x19 | uVar117 << 7;
    uVar112 = uVar112 >> 0x19 | uVar112 << 7;
    uVar120 = uVar95 ^ uVar120;
    uVar76 = uVar10 >> 0x19 | uVar10 << 7;
    uVar120 = uVar120 >> 0x19 | uVar120 << 7;
    uVar115 = uVar117 + uVar115;
    uVar123 = uVar112 + uVar123;
    uVar122 = uVar120 + uVar122;
    uVar102 = uVar102 + uVar76;
    uVar109 = uVar109 ^ uVar115;
    uVar108 = uVar123 ^ uVar108;
    uVar98 = uVar122 ^ uVar98;
    uVar109 = uVar109 >> 0x10 | uVar109 << 0x10;
    uVar118 = uVar102 ^ uVar118;
    uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
    uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
    uVar118 = uVar118 >> 0x10 | uVar118 << 0x10;
    uVar78 = uVar109 + uVar78;
    uVar95 = uVar108 + uVar95;
    uVar121 = uVar98 + uVar121;
    uVar117 = uVar78 ^ uVar117;
    uVar112 = uVar95 ^ uVar112;
    uVar96 = uVar118 + uVar96;
    uVar120 = uVar121 ^ uVar120;
    uVar7 = uVar117 >> 0x14 | uVar117 << 0xc;
    uVar76 = uVar96 ^ uVar76;
    uVar8 = uVar112 >> 0x14 | uVar112 << 0xc;
    uVar9 = uVar120 >> 0x14 | uVar120 << 0xc;
    uVar10 = uVar76 >> 0x14 | uVar76 << 0xc;
    uVar115 = uVar7 + uVar115;
    uVar123 = uVar8 + uVar123;
    uVar122 = uVar9 + uVar122;
    uVar102 = uVar10 + uVar102;
    uVar109 = uVar115 ^ uVar109;
    uVar108 = uVar123 ^ uVar108;
    uVar98 = uVar122 ^ uVar98;
    uVar76 = uVar109 >> 0x18 | uVar109 << 8;
    uVar118 = uVar102 ^ uVar118;
    uVar120 = uVar108 >> 0x18 | uVar108 << 8;
    uVar117 = uVar98 >> 0x18 | uVar98 << 8;
    uVar112 = uVar118 >> 0x18 | uVar118 << 8;
    uVar78 = uVar76 + uVar78;
    uVar95 = uVar120 + uVar95;
    uVar121 = uVar117 + uVar121;
    uVar7 = uVar78 ^ uVar7;
    uVar96 = uVar112 + uVar96;
    uVar8 = uVar95 ^ uVar8;
    uVar9 = uVar121 ^ uVar9;
    uVar109 = uVar7 >> 0x19 | uVar7 << 7;
    uVar10 = uVar96 ^ uVar10;
    uVar108 = uVar8 >> 0x19 | uVar8 << 7;
    uVar98 = uVar9 >> 0x19 | uVar9 << 7;
    uVar118 = uVar10 >> 0x19 | uVar10 << 7;
  } while (iVar104 != 0);
  iVar77 = uVar123 + 0x3320646e;
  iVar103 = uVar102 + 0x6b206574;
  iVar104 = uVar109 + 0x4bee3988;
  bStack_148 = (byte)(uVar122 + 0x79622d32) ^ 0x69;
  uStack_147 = (uint7)(CONCAT17((char)((uint)iVar103 >> 0x18),
                                CONCAT16((char)((uint)iVar103 >> 0x10),
                                         CONCAT15((char)((uint)iVar103 >> 8),
                                                  CONCAT14((char)iVar103,uVar122 + 0x79622d32)))) >>
                      8) ^ 0x299dc88559c4cf;
  local_150 = CONCAT17((char)((uint)iVar77 >> 0x18),
                       CONCAT16((char)((uint)iVar77 >> 0x10),
                                CONCAT15((char)((uint)iVar77 >> 8),
                                         CONCAT14((char)iVar77,uVar115 + 0x61707865)))) ^
              0x42da839128127f6f;
  local_140 = (byte)(uVar118 + 0xbbe22926) ^ 0xb6;
  uStack_13f = (uint7)(CONCAT17((char)((uint)iVar104 >> 0x18),
                                CONCAT16((char)((uint)iVar104 >> 0x10),
                                         CONCAT15((char)((uint)iVar104 >> 8),
                                                  CONCAT14((char)iVar104,uVar118 + 0xbbe22926)))) >>
                      8) ^ 0x71f71457c9fb15;
  uVar86 = (**(code **)(*param_2 + 0x108))(param_2,uVar79,&local_130,&local_150);
  uVar102 = 0;
  uVar117 = 0x6e470fa8;
  uVar120 = 0x9e6e2185;
  uVar112 = 0x1a;
  iVar77 = 10;
  uVar122 = 0x61707865;
  uVar115 = 0x3320646e;
  uVar123 = 0x79622d32;
  uVar109 = 0x6b206574;
  uVar78 = uVar99;
  uVar95 = uVar100;
  uVar118 = uVar130;
  uVar121 = uVar125;
  uVar108 = uVar97;
  uVar96 = uVar129;
  uVar76 = uVar126;
  uVar98 = uVar101;
  do {
    uVar102 = uVar102 ^ uVar122 + uVar118;
    uVar120 = uVar120 ^ uVar115 + uVar108;
    uVar117 = uVar117 ^ uVar123 + uVar76;
    uVar7 = uVar102 >> 0x10 | uVar102 << 0x10;
    uVar112 = uVar112 ^ uVar109 + uVar98;
    uVar8 = uVar120 >> 0x10 | uVar120 << 0x10;
    uVar9 = uVar117 >> 0x10 | uVar117 << 0x10;
    uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
    uVar121 = uVar7 + uVar121;
    iVar77 = iVar77 + -1;
    uVar96 = uVar8 + uVar96;
    uVar78 = uVar9 + uVar78;
    uVar102 = uVar121 ^ uVar118;
    uVar95 = uVar112 + uVar95;
    uVar120 = uVar96 ^ uVar108;
    uVar117 = uVar78 ^ uVar76;
    uVar10 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar102 = uVar95 ^ uVar98;
    uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
    uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
    uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar122 = uVar10 + uVar122 + uVar118;
    uVar115 = uVar120 + uVar115 + uVar108;
    uVar123 = uVar117 + uVar123 + uVar76;
    uVar109 = uVar102 + uVar109 + uVar98;
    uVar7 = uVar122 ^ uVar7;
    uVar8 = uVar115 ^ uVar8;
    uVar9 = uVar123 ^ uVar9;
    uVar76 = uVar7 >> 0x18 | uVar7 << 8;
    uVar112 = uVar109 ^ uVar112;
    uVar108 = uVar8 >> 0x18 | uVar8 << 8;
    uVar98 = uVar9 >> 0x18 | uVar9 << 8;
    uVar112 = uVar112 >> 0x18 | uVar112 << 8;
    uVar121 = uVar76 + uVar121;
    uVar96 = uVar108 + uVar96;
    uVar78 = uVar98 + uVar78;
    uVar10 = uVar121 ^ uVar10;
    uVar95 = uVar112 + uVar95;
    uVar120 = uVar96 ^ uVar120;
    uVar117 = uVar78 ^ uVar117;
    uVar102 = uVar95 ^ uVar102;
    uVar120 = uVar120 >> 0x19 | uVar120 << 7;
    uVar117 = uVar117 >> 0x19 | uVar117 << 7;
    uVar102 = uVar102 >> 0x19 | uVar102 << 7;
    uVar118 = uVar10 >> 0x19 | uVar10 << 7;
    uVar122 = uVar120 + uVar122;
    uVar115 = uVar117 + uVar115;
    uVar123 = uVar102 + uVar123;
    uVar109 = uVar109 + uVar118;
    uVar112 = uVar112 ^ uVar122;
    uVar76 = uVar115 ^ uVar76;
    uVar108 = uVar123 ^ uVar108;
    uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
    uVar98 = uVar109 ^ uVar98;
    uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
    uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
    uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
    uVar78 = uVar112 + uVar78;
    uVar95 = uVar76 + uVar95;
    uVar121 = uVar108 + uVar121;
    uVar120 = uVar78 ^ uVar120;
    uVar117 = uVar95 ^ uVar117;
    uVar102 = uVar121 ^ uVar102;
    uVar96 = uVar98 + uVar96;
    uVar7 = uVar120 >> 0x14 | uVar120 << 0xc;
    uVar8 = uVar117 >> 0x14 | uVar117 << 0xc;
    uVar118 = uVar96 ^ uVar118;
    uVar9 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar118 = uVar118 >> 0x14 | uVar118 << 0xc;
    uVar122 = uVar7 + uVar122;
    uVar115 = uVar8 + uVar115;
    uVar123 = uVar9 + uVar123;
    uVar109 = uVar118 + uVar109;
    uVar112 = uVar122 ^ uVar112;
    uVar76 = uVar115 ^ uVar76;
    uVar108 = uVar123 ^ uVar108;
    uVar112 = uVar112 >> 0x18 | uVar112 << 8;
    uVar98 = uVar109 ^ uVar98;
    uVar102 = uVar76 >> 0x18 | uVar76 << 8;
    uVar120 = uVar108 >> 0x18 | uVar108 << 8;
    uVar117 = uVar98 >> 0x18 | uVar98 << 8;
    uVar78 = uVar112 + uVar78;
    uVar95 = uVar102 + uVar95;
    uVar121 = uVar120 + uVar121;
    uVar7 = uVar78 ^ uVar7;
    uVar8 = uVar95 ^ uVar8;
    uVar96 = uVar117 + uVar96;
    uVar9 = uVar121 ^ uVar9;
    uVar76 = uVar8 >> 0x19 | uVar8 << 7;
    uVar118 = uVar96 ^ uVar118;
    uVar108 = uVar7 >> 0x19 | uVar7 << 7;
    uVar98 = uVar9 >> 0x19 | uVar9 << 7;
    uVar118 = uVar118 >> 0x19 | uVar118 << 7;
  } while (iVar77 != 0);
  iVar77 = uVar122 + 0x61707865;
  uVar131 = (undefined1)iVar77;
  uVar132 = (undefined1)((uint)iVar77 >> 8);
  uVar133 = (undefined1)((uint)iVar77 >> 0x10);
  uVar134 = (undefined1)((uint)iVar77 >> 0x18);
  auVar22[4] = uVar131;
  auVar22._0_4_ = iVar77;
  auVar22[5] = uVar132;
  auVar22[6] = uVar133;
  auVar22[7] = uVar134;
  auVar22[8] = uVar131;
  auVar22[9] = uVar132;
  auVar22[10] = uVar133;
  auVar22[0xb] = uVar134;
  auVar22[0xc] = uVar131;
  auVar22[0xd] = uVar132;
  auVar22[0xe] = uVar133;
  auVar22[0xf] = uVar134;
  auVar136 = NEON_ushl(auVar22,ZEXT816(0xffffffe8fffffff0),4);
  local_5cc = (ushort)(byte)((char)uVar115 + 0x6eU ^ 0xb2);
  local_5d0 = CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar77)) ^ 0x3702b917;
  uVar87 = (**(code **)(*param_2 + 0x108))(param_2,uVar79,&local_5d0,&DAT_0014c49d);
  uVar102 = 0;
  uVar112 = 0x1b;
  uStack_15a = 0;
  uVar117 = 0xf20f9b72;
  uVar120 = 0x9772ff8e;
  iVar77 = 10;
  uVar122 = 0x61707865;
  uVar115 = 0x3320646e;
  uVar123 = 0x79622d32;
  uVar109 = 0x6b206574;
  uVar78 = uVar99;
  uVar95 = uVar100;
  uVar118 = uVar130;
  uVar121 = uVar125;
  uVar76 = uVar97;
  uVar98 = uVar101;
  uVar96 = uVar129;
  uVar108 = uVar126;
  do {
    uVar102 = uVar102 ^ uVar122 + uVar118;
    uVar120 = uVar120 ^ uVar115 + uVar76;
    uVar117 = uVar117 ^ uVar123 + uVar108;
    uVar7 = uVar102 >> 0x10 | uVar102 << 0x10;
    uVar112 = uVar112 ^ uVar109 + uVar98;
    uVar8 = uVar120 >> 0x10 | uVar120 << 0x10;
    uVar9 = uVar117 >> 0x10 | uVar117 << 0x10;
    uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
    uVar121 = uVar7 + uVar121;
    iVar77 = iVar77 + -1;
    uVar96 = uVar8 + uVar96;
    uVar78 = uVar9 + uVar78;
    uVar102 = uVar121 ^ uVar118;
    uVar120 = uVar96 ^ uVar76;
    uVar95 = uVar112 + uVar95;
    uVar117 = uVar78 ^ uVar108;
    uVar10 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
    uVar102 = uVar95 ^ uVar98;
    uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
    uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar122 = uVar10 + uVar122 + uVar118;
    uVar115 = uVar120 + uVar115 + uVar76;
    uVar123 = uVar117 + uVar123 + uVar108;
    uVar109 = uVar102 + uVar109 + uVar98;
    uVar7 = uVar122 ^ uVar7;
    uVar8 = uVar115 ^ uVar8;
    uVar9 = uVar123 ^ uVar9;
    uVar76 = uVar7 >> 0x18 | uVar7 << 8;
    uVar112 = uVar109 ^ uVar112;
    uVar108 = uVar8 >> 0x18 | uVar8 << 8;
    uVar98 = uVar9 >> 0x18 | uVar9 << 8;
    uVar112 = uVar112 >> 0x18 | uVar112 << 8;
    uVar121 = uVar76 + uVar121;
    uVar96 = uVar108 + uVar96;
    uVar78 = uVar98 + uVar78;
    uVar10 = uVar121 ^ uVar10;
    uVar120 = uVar96 ^ uVar120;
    uVar95 = uVar112 + uVar95;
    uVar117 = uVar78 ^ uVar117;
    uVar120 = uVar120 >> 0x19 | uVar120 << 7;
    uVar102 = uVar95 ^ uVar102;
    uVar117 = uVar117 >> 0x19 | uVar117 << 7;
    uVar118 = uVar10 >> 0x19 | uVar10 << 7;
    uVar102 = uVar102 >> 0x19 | uVar102 << 7;
    uVar122 = uVar120 + uVar122;
    uVar115 = uVar117 + uVar115;
    uVar123 = uVar102 + uVar123;
    uVar109 = uVar109 + uVar118;
    uVar112 = uVar112 ^ uVar122;
    uVar76 = uVar115 ^ uVar76;
    uVar108 = uVar123 ^ uVar108;
    uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
    uVar98 = uVar109 ^ uVar98;
    uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
    uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
    uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
    uVar78 = uVar112 + uVar78;
    uVar95 = uVar76 + uVar95;
    uVar121 = uVar108 + uVar121;
    uVar120 = uVar78 ^ uVar120;
    uVar96 = uVar98 + uVar96;
    uVar117 = uVar95 ^ uVar117;
    uVar102 = uVar121 ^ uVar102;
    uVar7 = uVar120 >> 0x14 | uVar120 << 0xc;
    uVar118 = uVar96 ^ uVar118;
    uVar8 = uVar117 >> 0x14 | uVar117 << 0xc;
    uVar9 = uVar102 >> 0x14 | uVar102 << 0xc;
    uVar118 = uVar118 >> 0x14 | uVar118 << 0xc;
    uVar122 = uVar7 + uVar122;
    uVar115 = uVar8 + uVar115;
    uVar123 = uVar9 + uVar123;
    uVar109 = uVar118 + uVar109;
    uVar112 = uVar122 ^ uVar112;
    uVar76 = uVar115 ^ uVar76;
    uVar108 = uVar123 ^ uVar108;
    uVar112 = uVar112 >> 0x18 | uVar112 << 8;
    uVar98 = uVar109 ^ uVar98;
    uVar102 = uVar76 >> 0x18 | uVar76 << 8;
    uVar120 = uVar108 >> 0x18 | uVar108 << 8;
    uVar117 = uVar98 >> 0x18 | uVar98 << 8;
    uVar78 = uVar112 + uVar78;
    uVar95 = uVar102 + uVar95;
    uVar121 = uVar120 + uVar121;
    uVar7 = uVar78 ^ uVar7;
    uVar96 = uVar117 + uVar96;
    uVar8 = uVar95 ^ uVar8;
    uVar9 = uVar121 ^ uVar9;
    uVar76 = uVar7 >> 0x19 | uVar7 << 7;
    uVar118 = uVar96 ^ uVar118;
    uVar108 = uVar8 >> 0x19 | uVar8 << 7;
    uVar98 = uVar9 >> 0x19 | uVar9 << 7;
    uVar118 = uVar118 >> 0x19 | uVar118 << 7;
  } while (iVar77 != 0);
  iVar77 = uVar118 + 0xbbe22926;
  uVar131 = (undefined1)iVar77;
  uVar132 = (undefined1)((uint)iVar77 >> 8);
  uVar133 = (undefined1)((uint)iVar77 >> 0x10);
  uVar134 = (undefined1)((uint)iVar77 >> 0x18);
  iVar103 = uVar115 + 0x3320646e;
  auVar23[4] = uVar131;
  auVar23._0_4_ = iVar77;
  auVar23[5] = uVar132;
  auVar23[6] = uVar133;
  auVar23[7] = uVar134;
  auVar23[8] = uVar131;
  auVar23[9] = uVar132;
  auVar23[10] = uVar133;
  auVar23[0xb] = uVar134;
  auVar23[0xc] = uVar131;
  auVar23[0xd] = uVar132;
  auVar23[0xe] = uVar133;
  auVar23[0xf] = uVar134;
  auVar136 = NEON_ushl(auVar23,ZEXT816(0xffffffe8fffffff0),4);
  iVar104 = uVar109 + 0x6b206574;
  uStack_15c = (undefined1)(uVar76 + 0x4bee3988);
  local_170 = CONCAT17((char)((uint)iVar103 >> 0x18),
                       CONCAT16((char)((uint)iVar103 >> 0x10),
                                CONCAT15((char)((uint)iVar103 >> 8),
                                         CONCAT14((char)iVar103,uVar122 + 0x61707865)))) ^
              0x375162ec270fbea7;
  bStack_161 = (byte)((uint)iVar104 >> 0x18) ^ 0xd7;
  bStack_15b = (byte)(uVar76 + 0x4bee3988 >> 8) ^ 0x7d;
  uStack_168 = CONCAT16((char)((uint)iVar104 >> 0x10),
                        CONCAT15((char)((uint)iVar104 >> 8),
                                 CONCAT14((char)iVar104,uVar123 + 0x79622d32))) ^ 0xc9a565b46f2ddb;
  uStack_160 = CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar77)) ^ 0x5e67d37;
  uVar88 = (**(code **)(*param_2 + 0x108))(param_2,uVar80,&local_5a0,&local_170);
  pcVar110 = *(char **)(param_3 + 0x18);
  if ((*(ulong *)(param_3 + 8) & 1) == 0) {
    pcVar110 = param_3 + 9;
  }
  uVar89 = (**(code **)(*param_2 + 0x538))(param_2,pcVar110);
  lVar90 = FUN_001f3640(param_2,uVar80,uVar88,uVar89,*(undefined4 *)(param_3 + 0x20));
  cVar74 = (**(code **)(*param_2 + 0x720))(param_2);
  if (cVar74 == '\0') {
    uVar78 = 0x79622d32;
    if (lVar90 == 0) goto LAB_00372480;
    local_790 = FUN_001f3640(param_2,uVar79,uVar81);
    cVar74 = (**(code **)(*param_2 + 0x720))(param_2);
    if (cVar74 != '\0') {
      (**(code **)(*param_2 + 0x88))(param_2);
LAB_00372804:
      uVar122 = 0;
      uVar109 = 0x1d;
      uVar123 = 0xfaa7e52e;
      uVar115 = 0x9f75107;
      iVar77 = 10;
      uVar96 = 0x6b206574;
      uVar121 = 0x3320646e;
      uVar95 = 0x61707865;
      do {
        uVar122 = uVar122 ^ uVar95 + uVar130;
        uVar115 = uVar115 ^ uVar121 + uVar97;
        uVar123 = uVar123 ^ uVar78 + uVar126;
        uVar102 = uVar122 >> 0x10 | uVar122 << 0x10;
        uVar109 = uVar109 ^ uVar96 + uVar101;
        uVar120 = uVar115 >> 0x10 | uVar115 << 0x10;
        uVar117 = uVar123 >> 0x10 | uVar123 << 0x10;
        uVar109 = uVar109 >> 0x10 | uVar109 << 0x10;
        uVar125 = uVar102 + uVar125;
        iVar77 = iVar77 + -1;
        uVar129 = uVar120 + uVar129;
        uVar99 = uVar117 + uVar99;
        uVar122 = uVar125 ^ uVar130;
        uVar100 = uVar109 + uVar100;
        uVar115 = uVar129 ^ uVar97;
        uVar123 = uVar99 ^ uVar126;
        uVar112 = uVar122 >> 0x14 | uVar122 << 0xc;
        uVar122 = uVar100 ^ uVar101;
        uVar115 = uVar115 >> 0x14 | uVar115 << 0xc;
        uVar123 = uVar123 >> 0x14 | uVar123 << 0xc;
        uVar122 = uVar122 >> 0x14 | uVar122 << 0xc;
        uVar95 = uVar112 + uVar95 + uVar130;
        uVar121 = uVar115 + uVar121 + uVar97;
        uVar78 = uVar123 + uVar78 + uVar126;
        uVar96 = uVar122 + uVar96 + uVar101;
        uVar102 = uVar95 ^ uVar102;
        uVar120 = uVar121 ^ uVar120;
        uVar117 = uVar78 ^ uVar117;
        uVar102 = uVar102 >> 0x18 | uVar102 << 8;
        uVar109 = uVar96 ^ uVar109;
        uVar120 = uVar120 >> 0x18 | uVar120 << 8;
        uVar117 = uVar117 >> 0x18 | uVar117 << 8;
        uVar97 = uVar109 >> 0x18 | uVar109 << 8;
        uVar125 = uVar102 + uVar125;
        uVar129 = uVar120 + uVar129;
        uVar99 = uVar117 + uVar99;
        uVar112 = uVar125 ^ uVar112;
        uVar100 = uVar97 + uVar100;
        uVar115 = uVar129 ^ uVar115;
        uVar123 = uVar99 ^ uVar123;
        uVar122 = uVar100 ^ uVar122;
        uVar115 = uVar115 >> 0x19 | uVar115 << 7;
        uVar123 = uVar123 >> 0x19 | uVar123 << 7;
        uVar122 = uVar122 >> 0x19 | uVar122 << 7;
        uVar109 = uVar112 >> 0x19 | uVar112 << 7;
        uVar95 = uVar115 + uVar95;
        uVar121 = uVar123 + uVar121;
        uVar78 = uVar122 + uVar78;
        uVar96 = uVar96 + uVar109;
        uVar97 = uVar97 ^ uVar95;
        uVar102 = uVar121 ^ uVar102;
        uVar120 = uVar78 ^ uVar120;
        uVar97 = uVar97 >> 0x10 | uVar97 << 0x10;
        uVar117 = uVar96 ^ uVar117;
        uVar102 = uVar102 >> 0x10 | uVar102 << 0x10;
        uVar120 = uVar120 >> 0x10 | uVar120 << 0x10;
        uVar117 = uVar117 >> 0x10 | uVar117 << 0x10;
        uVar99 = uVar97 + uVar99;
        uVar100 = uVar102 + uVar100;
        uVar125 = uVar120 + uVar125;
        uVar115 = uVar99 ^ uVar115;
        uVar123 = uVar100 ^ uVar123;
        uVar122 = uVar125 ^ uVar122;
        uVar129 = uVar117 + uVar129;
        uVar112 = uVar115 >> 0x14 | uVar115 << 0xc;
        uVar109 = uVar129 ^ uVar109;
        uVar101 = uVar123 >> 0x14 | uVar123 << 0xc;
        uVar76 = uVar122 >> 0x14 | uVar122 << 0xc;
        uVar108 = uVar109 >> 0x14 | uVar109 << 0xc;
        uVar95 = uVar112 + uVar95;
        uVar121 = uVar101 + uVar121;
        uVar78 = uVar76 + uVar78;
        uVar96 = uVar108 + uVar96;
        uVar97 = uVar95 ^ uVar97;
        uVar102 = uVar121 ^ uVar102;
        uVar120 = uVar78 ^ uVar120;
        uVar109 = uVar97 >> 0x18 | uVar97 << 8;
        uVar117 = uVar96 ^ uVar117;
        uVar122 = uVar102 >> 0x18 | uVar102 << 8;
        uVar115 = uVar120 >> 0x18 | uVar120 << 8;
        uVar123 = uVar117 >> 0x18 | uVar117 << 8;
        uVar99 = uVar109 + uVar99;
        uVar100 = uVar122 + uVar100;
        uVar125 = uVar115 + uVar125;
        uVar112 = uVar99 ^ uVar112;
        uVar129 = uVar123 + uVar129;
        uVar101 = uVar100 ^ uVar101;
        uVar76 = uVar125 ^ uVar76;
        uVar97 = uVar112 >> 0x19 | uVar112 << 7;
        uVar108 = uVar129 ^ uVar108;
        uVar126 = uVar101 >> 0x19 | uVar101 << 7;
        uVar101 = uVar76 >> 0x19 | uVar76 << 7;
        uVar130 = uVar108 >> 0x19 | uVar108 << 7;
      } while (iVar77 != 0);
      iVar77 = uVar130 + 0xbbe22926;
      uVar131 = (undefined1)iVar77;
      uVar132 = (undefined1)((uint)iVar77 >> 8);
      uVar133 = (undefined1)((uint)iVar77 >> 0x10);
      uVar134 = (undefined1)((uint)iVar77 >> 0x18);
      iVar103 = uVar121 + 0x3320646e;
      auVar25[4] = uVar131;
      auVar25._0_4_ = iVar77;
      auVar25[5] = uVar132;
      auVar25[6] = uVar133;
      auVar25[7] = uVar134;
      auVar25[8] = uVar131;
      auVar25[9] = uVar132;
      auVar25[10] = uVar133;
      auVar25[0xb] = uVar134;
      auVar25[0xc] = uVar131;
      auVar25[0xd] = uVar132;
      auVar25[0xe] = uVar133;
      auVar25[0xf] = uVar134;
      auVar136 = NEON_ushl(auVar25,ZEXT816(0xffffffe8fffffff0),4);
      iVar104 = uVar96 + 0x6b206574;
      local_1b0 = CONCAT17((char)((uint)iVar103 >> 0x18),
                           CONCAT16((char)((uint)iVar103 >> 0x10),
                                    CONCAT15((char)((uint)iVar103 >> 8),
                                             CONCAT14((char)iVar103,uVar95 + 0x61707865)))) ^
                  0x1538560cdc16b84b;
      uStack_1a8 = CONCAT17((char)((uint)iVar104 >> 0x18),
                            CONCAT16((char)((uint)iVar104 >> 0x10),
                                     CONCAT15((char)((uint)iVar104 >> 8),
                                              CONCAT14((char)iVar104,uVar78 + 0x79622d32)))) ^
                   0x1cf6b91467f4395c;
      local_1a0 = (ulong)CONCAT16((char)(uVar97 + 0x4bee3988 >> 0x10),
                                  (int6)CONCAT44((int)(CONCAT26(0x5b,(uint6)(ushort)((ushort)(uVar97
                                                                                             + 
                                                  0x4bee3988) ^ 0xfe) << 0x20) >> 0x20),
                                                 CONCAT13(auVar136[4],
                                                          CONCAT12(auVar136[0],(short)iVar77)))) ^
                  0x5b77001b62ab90;
      sVar91 = strlen((char *)&local_1b0);
      if (sVar91 < 0xfffffffffffffff8) {
        if (sVar91 < 0x17) {
          pvVar124 = (void *)((long)param_1 + 1);
          *(char *)param_1 = (char)((int)sVar91 << 1);
          if (sVar91 == 0) goto LAB_00372770;
          puVar92 = &local_1b0;
          goto LAB_00372764;
        }
        uVar105 = 0x19;
        if ((sVar91 | 7) != 0x17) {
          uVar105 = (sVar91 | 7) + 1;
        }
        pvVar124 = (void *)FUN_00860984(uVar105);
        uVar105 = uVar105 | 1;
        param_1[1] = sVar91;
        param_1[2] = (ulong)pvVar124;
        puVar92 = &local_1b0;
        goto LAB_0037275c;
      }
      goto LAB_003793a4;
    }
    if (local_790 == 0) goto LAB_00372804;
    FUN_001f3778(param_2,local_790,uVar82,lVar90,10000);
    cVar74 = (**(code **)(*param_2 + 0x720))(param_2);
    if (cVar74 != '\0') {
      (**(code **)(*param_2 + 0x88))(param_2);
      FUN_001f3778(param_2,local_790,uVar87);
      cVar74 = (**(code **)(*param_2 + 0x720))(param_2);
      uVar95 = 0x6b206574;
      if (cVar74 != '\0') {
        (**(code **)(*param_2 + 0x88))();
      }
      uVar122 = 0;
      uVar109 = 0x1e;
      uVar123 = 0xc68268b6;
      uVar115 = 0x2f43f4e9;
      iVar77 = 10;
      uVar96 = 0x3320646e;
      uVar121 = 0x61707865;
      do {
        uVar122 = uVar122 ^ uVar121 + uVar130;
        uVar115 = uVar115 ^ uVar96 + uVar97;
        uVar123 = uVar123 ^ uVar78 + uVar126;
        uVar102 = uVar122 >> 0x10 | uVar122 << 0x10;
        uVar109 = uVar109 ^ uVar95 + uVar101;
        uVar120 = uVar115 >> 0x10 | uVar115 << 0x10;
        uVar117 = uVar123 >> 0x10 | uVar123 << 0x10;
        uVar109 = uVar109 >> 0x10 | uVar109 << 0x10;
        uVar125 = uVar102 + uVar125;
        iVar77 = iVar77 + -1;
        uVar129 = uVar120 + uVar129;
        uVar99 = uVar117 + uVar99;
        uVar122 = uVar125 ^ uVar130;
        uVar100 = uVar109 + uVar100;
        uVar115 = uVar129 ^ uVar97;
        uVar123 = uVar99 ^ uVar126;
        uVar112 = uVar122 >> 0x14 | uVar122 << 0xc;
        uVar122 = uVar100 ^ uVar101;
        uVar115 = uVar115 >> 0x14 | uVar115 << 0xc;
        uVar123 = uVar123 >> 0x14 | uVar123 << 0xc;
        uVar122 = uVar122 >> 0x14 | uVar122 << 0xc;
        uVar121 = uVar112 + uVar121 + uVar130;
        uVar96 = uVar115 + uVar96 + uVar97;
        uVar78 = uVar123 + uVar78 + uVar126;
        uVar95 = uVar122 + uVar95 + uVar101;
        uVar102 = uVar121 ^ uVar102;
        uVar120 = uVar96 ^ uVar120;
        uVar117 = uVar78 ^ uVar117;
        uVar102 = uVar102 >> 0x18 | uVar102 << 8;
        uVar109 = uVar95 ^ uVar109;
        uVar120 = uVar120 >> 0x18 | uVar120 << 8;
        uVar117 = uVar117 >> 0x18 | uVar117 << 8;
        uVar97 = uVar109 >> 0x18 | uVar109 << 8;
        uVar125 = uVar102 + uVar125;
        uVar129 = uVar120 + uVar129;
        uVar99 = uVar117 + uVar99;
        uVar112 = uVar125 ^ uVar112;
        uVar100 = uVar97 + uVar100;
        uVar115 = uVar129 ^ uVar115;
        uVar123 = uVar99 ^ uVar123;
        uVar122 = uVar100 ^ uVar122;
        uVar115 = uVar115 >> 0x19 | uVar115 << 7;
        uVar123 = uVar123 >> 0x19 | uVar123 << 7;
        uVar122 = uVar122 >> 0x19 | uVar122 << 7;
        uVar109 = uVar112 >> 0x19 | uVar112 << 7;
        uVar121 = uVar115 + uVar121;
        uVar96 = uVar123 + uVar96;
        uVar78 = uVar122 + uVar78;
        uVar95 = uVar95 + uVar109;
        uVar97 = uVar97 ^ uVar121;
        uVar102 = uVar96 ^ uVar102;
        uVar120 = uVar78 ^ uVar120;
        uVar97 = uVar97 >> 0x10 | uVar97 << 0x10;
        uVar117 = uVar95 ^ uVar117;
        uVar102 = uVar102 >> 0x10 | uVar102 << 0x10;
        uVar120 = uVar120 >> 0x10 | uVar120 << 0x10;
        uVar117 = uVar117 >> 0x10 | uVar117 << 0x10;
        uVar99 = uVar97 + uVar99;
        uVar100 = uVar102 + uVar100;
        uVar125 = uVar120 + uVar125;
        uVar115 = uVar99 ^ uVar115;
        uVar123 = uVar100 ^ uVar123;
        uVar122 = uVar125 ^ uVar122;
        uVar129 = uVar117 + uVar129;
        uVar112 = uVar115 >> 0x14 | uVar115 << 0xc;
        uVar109 = uVar129 ^ uVar109;
        uVar101 = uVar123 >> 0x14 | uVar123 << 0xc;
        uVar76 = uVar122 >> 0x14 | uVar122 << 0xc;
        uVar108 = uVar109 >> 0x14 | uVar109 << 0xc;
        uVar121 = uVar112 + uVar121;
        uVar96 = uVar101 + uVar96;
        uVar78 = uVar76 + uVar78;
        uVar95 = uVar108 + uVar95;
        uVar97 = uVar121 ^ uVar97;
        uVar102 = uVar96 ^ uVar102;
        uVar120 = uVar78 ^ uVar120;
        uVar109 = uVar97 >> 0x18 | uVar97 << 8;
        uVar117 = uVar95 ^ uVar117;
        uVar122 = uVar102 >> 0x18 | uVar102 << 8;
        uVar115 = uVar120 >> 0x18 | uVar120 << 8;
        uVar123 = uVar117 >> 0x18 | uVar117 << 8;
        uVar99 = uVar109 + uVar99;
        uVar100 = uVar122 + uVar100;
        uVar125 = uVar115 + uVar125;
        uVar112 = uVar99 ^ uVar112;
        uVar129 = uVar123 + uVar129;
        uVar101 = uVar100 ^ uVar101;
        uVar76 = uVar125 ^ uVar76;
        uVar97 = uVar112 >> 0x19 | uVar112 << 7;
        uVar108 = uVar129 ^ uVar108;
        uVar126 = uVar101 >> 0x19 | uVar101 << 7;
        uVar101 = uVar76 >> 0x19 | uVar76 << 7;
        uVar130 = uVar108 >> 0x19 | uVar108 << 7;
      } while (iVar77 != 0);
      iVar77 = uVar96 + 0x3320646e;
      iVar103 = uVar95 + 0x6b206574;
      uStack_1c8 = CONCAT17((char)((uint)iVar103 >> 0x18),
                            CONCAT16((char)((uint)iVar103 >> 0x10),
                                     CONCAT15((char)((uint)iVar103 >> 8),
                                              CONCAT14((char)iVar103,uVar78 + 0x79622d32)))) ^
                   0xa40cd19810d45584;
      local_1c0 = (ushort)(byte)((char)uVar130 + 0x26U ^ 0x7d);
      local_1d0 = CONCAT17((char)((uint)iVar77 >> 0x18),
                           CONCAT16((char)((uint)iVar77 >> 0x10),
                                    CONCAT15((char)((uint)iVar77 >> 8),
                                             CONCAT14((char)iVar77,uVar121 + 0x61707865)))) ^
                  0x8ed20e7497a94023;
      sVar91 = strlen((char *)&local_1d0);
      if (0xfffffffffffffff7 < sVar91) goto LAB_003793a4;
      if (0x16 < sVar91) {
        uVar105 = 0x19;
        if ((sVar91 | 7) != 0x17) {
          uVar105 = (sVar91 | 7) + 1;
        }
        pvVar124 = (void *)FUN_00860984(uVar105);
        param_1[1] = sVar91;
        param_1[2] = (ulong)pvVar124;
        *param_1 = uVar105 | 1;
LAB_00373c0c:
        puVar92 = &local_1d0;
        goto LAB_00372764;
      }
      pvVar124 = (void *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)sVar91 << 1);
      if (sVar91 != 0) goto LAB_00373c0c;
      goto LAB_00372770;
    }
    FUN_001f3778(param_2,local_790,uVar84,1);
    cVar74 = (**(code **)(*param_2 + 0x720))(param_2);
    if (cVar74 != '\0') {
      (**(code **)(*param_2 + 0x88))(param_2);
    }
    if (*param_3 != '\x01') {
LAB_00373c1c:
      uVar95 = 0x6b206574;
      uVar78 = 0x79622d32;
      FUN_001f3778(param_2,local_790,uVar83,15000);
      lVar90 = FUN_001f36dc(param_2,local_790,uVar85);
      cVar74 = (**(code **)(*param_2 + 0x720))(param_2);
      if (cVar74 == '\0') {
        local_7d0 = FUN_001f36dc(param_2,local_790,uVar86);
      }
      else {
        (**(code **)(*param_2 + 0x88))();
        local_7d0 = 0;
      }
      cVar74 = (**(code **)(*param_2 + 0x720))();
      if (cVar74 != '\0') {
        (**(code **)(*param_2 + 0x88))();
LAB_00373ca8:
        FUN_001f3778(param_2,local_790,uVar87);
        cVar74 = (**(code **)(*param_2 + 0x720))();
        if (cVar74 != '\0') {
          (**(code **)(*param_2 + 0x88))();
        }
        uVar122 = 0;
        uVar109 = 0x30;
        uStack_403 = 0;
        uVar123 = 0x3f83ae08;
        uVar115 = 0x984eb7b1;
        iVar77 = 10;
        uVar96 = 0x3320646e;
        uVar121 = 0x61707865;
        do {
          uVar122 = uVar122 ^ uVar121 + uVar130;
          uVar115 = uVar115 ^ uVar96 + uVar97;
          uVar123 = uVar123 ^ uVar78 + uVar126;
          uVar102 = uVar122 >> 0x10 | uVar122 << 0x10;
          uVar109 = uVar109 ^ uVar95 + uVar101;
          uVar120 = uVar115 >> 0x10 | uVar115 << 0x10;
          uVar117 = uVar123 >> 0x10 | uVar123 << 0x10;
          uVar109 = uVar109 >> 0x10 | uVar109 << 0x10;
          uVar125 = uVar102 + uVar125;
          iVar77 = iVar77 + -1;
          uVar129 = uVar120 + uVar129;
          uVar99 = uVar117 + uVar99;
          uVar122 = uVar125 ^ uVar130;
          uVar100 = uVar109 + uVar100;
          uVar115 = uVar129 ^ uVar97;
          uVar123 = uVar99 ^ uVar126;
          uVar112 = uVar122 >> 0x14 | uVar122 << 0xc;
          uVar122 = uVar100 ^ uVar101;
          uVar115 = uVar115 >> 0x14 | uVar115 << 0xc;
          uVar123 = uVar123 >> 0x14 | uVar123 << 0xc;
          uVar122 = uVar122 >> 0x14 | uVar122 << 0xc;
          uVar121 = uVar112 + uVar121 + uVar130;
          uVar96 = uVar115 + uVar96 + uVar97;
          uVar78 = uVar123 + uVar78 + uVar126;
          uVar95 = uVar122 + uVar95 + uVar101;
          uVar102 = uVar121 ^ uVar102;
          uVar120 = uVar96 ^ uVar120;
          uVar117 = uVar78 ^ uVar117;
          uVar102 = uVar102 >> 0x18 | uVar102 << 8;
          uVar109 = uVar95 ^ uVar109;
          uVar120 = uVar120 >> 0x18 | uVar120 << 8;
          uVar117 = uVar117 >> 0x18 | uVar117 << 8;
          uVar97 = uVar109 >> 0x18 | uVar109 << 8;
          uVar125 = uVar102 + uVar125;
          uVar129 = uVar120 + uVar129;
          uVar99 = uVar117 + uVar99;
          uVar112 = uVar125 ^ uVar112;
          uVar100 = uVar97 + uVar100;
          uVar115 = uVar129 ^ uVar115;
          uVar123 = uVar99 ^ uVar123;
          uVar122 = uVar100 ^ uVar122;
          uVar115 = uVar115 >> 0x19 | uVar115 << 7;
          uVar123 = uVar123 >> 0x19 | uVar123 << 7;
          uVar122 = uVar122 >> 0x19 | uVar122 << 7;
          uVar109 = uVar112 >> 0x19 | uVar112 << 7;
          uVar121 = uVar115 + uVar121;
          uVar96 = uVar123 + uVar96;
          uVar78 = uVar122 + uVar78;
          uVar95 = uVar95 + uVar109;
          uVar97 = uVar97 ^ uVar121;
          uVar102 = uVar96 ^ uVar102;
          uVar120 = uVar78 ^ uVar120;
          uVar97 = uVar97 >> 0x10 | uVar97 << 0x10;
          uVar117 = uVar95 ^ uVar117;
          uVar102 = uVar102 >> 0x10 | uVar102 << 0x10;
          uVar120 = uVar120 >> 0x10 | uVar120 << 0x10;
          uVar117 = uVar117 >> 0x10 | uVar117 << 0x10;
          uVar99 = uVar97 + uVar99;
          uVar100 = uVar102 + uVar100;
          uVar125 = uVar120 + uVar125;
          uVar115 = uVar99 ^ uVar115;
          uVar123 = uVar100 ^ uVar123;
          uVar122 = uVar125 ^ uVar122;
          uVar129 = uVar117 + uVar129;
          uVar112 = uVar115 >> 0x14 | uVar115 << 0xc;
          uVar109 = uVar129 ^ uVar109;
          uVar101 = uVar123 >> 0x14 | uVar123 << 0xc;
          uVar76 = uVar122 >> 0x14 | uVar122 << 0xc;
          uVar108 = uVar109 >> 0x14 | uVar109 << 0xc;
          uVar121 = uVar112 + uVar121;
          uVar96 = uVar101 + uVar96;
          uVar78 = uVar76 + uVar78;
          uVar95 = uVar108 + uVar95;
          uVar97 = uVar121 ^ uVar97;
          uVar102 = uVar96 ^ uVar102;
          uVar120 = uVar78 ^ uVar120;
          uVar109 = uVar97 >> 0x18 | uVar97 << 8;
          uVar117 = uVar95 ^ uVar117;
          uVar122 = uVar102 >> 0x18 | uVar102 << 8;
          uVar115 = uVar120 >> 0x18 | uVar120 << 8;
          uVar123 = uVar117 >> 0x18 | uVar117 << 8;
          uVar99 = uVar109 + uVar99;
          uVar100 = uVar122 + uVar100;
          uVar125 = uVar115 + uVar125;
          uVar112 = uVar99 ^ uVar112;
          uVar129 = uVar123 + uVar129;
          uVar101 = uVar100 ^ uVar101;
          uVar76 = uVar125 ^ uVar76;
          uVar97 = uVar112 >> 0x19 | uVar112 << 7;
          uVar108 = uVar129 ^ uVar108;
          uVar126 = uVar101 >> 0x19 | uVar101 << 7;
          uVar101 = uVar76 >> 0x19 | uVar76 << 7;
          uVar130 = uVar108 >> 0x19 | uVar108 << 7;
        } while (iVar77 != 0);
        iVar77 = uVar126 + 0x1238e50e;
        iVar103 = uVar96 + 0x3320646e;
        uVar131 = (undefined1)iVar77;
        uVar132 = (undefined1)((uint)iVar77 >> 8);
        uVar133 = (undefined1)((uint)iVar77 >> 0x10);
        uVar134 = (undefined1)((uint)iVar77 >> 0x18);
        auVar33[4] = uVar131;
        auVar33._0_4_ = iVar77;
        auVar33[5] = uVar132;
        auVar33[6] = uVar133;
        auVar33[7] = uVar134;
        auVar33[8] = uVar131;
        auVar33[9] = uVar132;
        auVar33[10] = uVar133;
        auVar33[0xb] = uVar134;
        auVar33[0xc] = uVar131;
        auVar33[0xd] = uVar132;
        auVar33[0xe] = uVar133;
        auVar33[0xf] = uVar134;
        auVar136 = NEON_ushl(auVar33,ZEXT816(0xffffffe8fffffff0),4);
        iVar104 = uVar95 + 0x6b206574;
        iVar1 = uVar97 + 0x4bee3988;
        local_420 = CONCAT17((char)((uint)iVar103 >> 0x18),
                             CONCAT16((char)((uint)iVar103 >> 0x10),
                                      CONCAT15((char)((uint)iVar103 >> 8),
                                               CONCAT14((char)iVar103,uVar121 + 0x61707865)))) ^
                    0x61ec4b20727a3d33;
        uVar71 = CONCAT15((char)((uint)iVar104 >> 8),CONCAT14((char)iVar104,uVar78 + 0x79622d32));
        uStack_418 = uVar71 ^ 0x9c264928952f;
        uStack_412 = (ushort)(CONCAT17((char)((uint)iVar104 >> 0x18),
                                       CONCAT16((char)((uint)iVar104 >> 0x10),uVar71)) >> 0x30) ^
                     0xdcc6;
        local_404 = (char)uVar101 - 0x17U ^ 0x92;
        local_408 = CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar77)) ^ 0x913cf9ff;
        uVar71 = CONCAT15((char)((uint)iVar1 >> 8),CONCAT14((char)iVar1,uVar130 + 0xbbe22926));
        local_410 = uVar71 ^ 0x9073dc6c5ad;
        uStack_40a = (ushort)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                       CONCAT16((char)((uint)iVar1 >> 0x10),uVar71)) >> 0x30) ^
                     0xbfdc;
        sVar91 = strlen((char *)&local_420);
        if (0xfffffffffffffff7 < sVar91) goto LAB_003793a4;
        if (sVar91 < 0x17) {
          pvVar124 = (void *)((long)param_1 + 1);
          *(char *)param_1 = (char)((int)sVar91 << 1);
          if (sVar91 != 0) {
            puVar92 = &local_420;
            goto LAB_00372764;
          }
          goto LAB_00372770;
        }
        uVar105 = 0x19;
        if ((sVar91 | 7) != 0x17) {
          uVar105 = (sVar91 | 7) + 1;
        }
        pvVar124 = (void *)FUN_00860984(uVar105);
        uVar105 = uVar105 | 1;
        param_1[1] = sVar91;
        param_1[2] = (ulong)pvVar124;
        puVar92 = &local_420;
        goto LAB_0037275c;
      }
      if ((lVar90 == 0) || (local_7d0 == 0)) goto LAB_00373ca8;
      arc4random_buf(auStack_590,0x10);
      FUN_0037a648(&local_630,auStack_590,0x10);
      bVar142 = param_3[8];
      sVar127 = *(size_t *)(param_3 + 0x10);
      sVar91 = (ulong)(bVar142 >> 1);
      if ((bVar142 & 1) != 0) {
        sVar91 = sVar127;
      }
      if (sVar91 == 0) {
LAB_00374e6c:
        if ((bVar142 & 1) == 0) {
          uStack_648 = *(ulong *)(param_3 + 0x10);
          local_650 = *(ulong *)(param_3 + 8);
          local_640 = *(void **)(param_3 + 0x18);
        }
        else {
                    /* try { // try from 003762d4 to 003762df has its CatchHandler @ 003794dc */
          FUN_0024a7cc(&local_650,*(undefined8 *)(param_3 + 0x18),sVar127);
        }
LAB_00376390:
        iVar77 = 0x1bb;
        if (*param_3 == '\0') {
          iVar77 = 0x50;
        }
        if (*(int *)(param_3 + 0x20) != iVar77) {
                    /* try { // try from 003763b4 to 003763bb has its CatchHandler @ 00379510 */
          FUN_0081cfb0(&local_670);
                    /* try { // try from 003763bc to 003763d3 has its CatchHandler @ 0037950c */
          puVar92 = (ulong *)FUN_0081bf60(&local_670,0,&DAT_00152243,1);
          local_740 = (undefined1 *)puVar92[2];
          uStack_748 = puVar92[1];
          local_750 = (long *)*puVar92;
          puVar92[1] = 0;
          puVar92[2] = 0;
          *puVar92 = 0;
          if (((ulong)local_750 & 1) == 0) {
            uVar105 = (ulong)local_750 >> 1 & 0x7f;
            puVar128 = (undefined1 *)((long)&local_750 + 1);
          }
          else {
            uVar105 = uStack_748;
            puVar128 = local_740;
          }
                    /* try { // try from 00376408 to 0037640f has its CatchHandler @ 003794f4 */
          FUN_0081c200(&local_650,puVar128,uVar105);
          if (((ulong)local_750 & 1) != 0) {
            free(local_740);
          }
          if ((local_670 & 1) != 0) {
            free(local_660);
          }
        }
        uVar102 = 0;
        uVar112 = 0x31;
        uVar117 = 0xa0e49d4c;
        uVar120 = 0x42885d02;
        iVar77 = 10;
        uVar122 = 0x61707865;
        uVar115 = 0x3320646e;
        uVar123 = 0x79622d32;
        uVar109 = 0x6b206574;
        uVar118 = uVar130;
        uVar121 = uVar125;
        uVar108 = uVar97;
        uVar96 = uVar129;
        uVar76 = uVar126;
        uVar78 = uVar99;
        uVar98 = uVar101;
        uVar95 = uVar100;
        do {
          uVar102 = uVar102 ^ uVar122 + uVar118;
          uVar120 = uVar120 ^ uVar115 + uVar108;
          uVar117 = uVar117 ^ uVar123 + uVar76;
          uVar7 = uVar102 >> 0x10 | uVar102 << 0x10;
          uVar112 = uVar112 ^ uVar109 + uVar98;
          uVar8 = uVar120 >> 0x10 | uVar120 << 0x10;
          uVar9 = uVar117 >> 0x10 | uVar117 << 0x10;
          uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
          uVar121 = uVar7 + uVar121;
          iVar77 = iVar77 + -1;
          uVar96 = uVar8 + uVar96;
          uVar78 = uVar9 + uVar78;
          uVar102 = uVar121 ^ uVar118;
          uVar120 = uVar96 ^ uVar108;
          uVar117 = uVar78 ^ uVar76;
          uVar95 = uVar112 + uVar95;
          uVar10 = uVar102 >> 0x14 | uVar102 << 0xc;
          uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
          uVar102 = uVar95 ^ uVar98;
          uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
          uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
          uVar122 = uVar10 + uVar122 + uVar118;
          uVar115 = uVar120 + uVar115 + uVar108;
          uVar123 = uVar117 + uVar123 + uVar76;
          uVar109 = uVar102 + uVar109 + uVar98;
          uVar7 = uVar122 ^ uVar7;
          uVar8 = uVar115 ^ uVar8;
          uVar9 = uVar123 ^ uVar9;
          uVar76 = uVar7 >> 0x18 | uVar7 << 8;
          uVar112 = uVar109 ^ uVar112;
          uVar108 = uVar8 >> 0x18 | uVar8 << 8;
          uVar98 = uVar9 >> 0x18 | uVar9 << 8;
          uVar112 = uVar112 >> 0x18 | uVar112 << 8;
          uVar121 = uVar76 + uVar121;
          uVar96 = uVar108 + uVar96;
          uVar78 = uVar98 + uVar78;
          uVar10 = uVar121 ^ uVar10;
          uVar120 = uVar96 ^ uVar120;
          uVar117 = uVar78 ^ uVar117;
          uVar95 = uVar112 + uVar95;
          uVar120 = uVar120 >> 0x19 | uVar120 << 7;
          uVar117 = uVar117 >> 0x19 | uVar117 << 7;
          uVar102 = uVar95 ^ uVar102;
          uVar118 = uVar10 >> 0x19 | uVar10 << 7;
          uVar102 = uVar102 >> 0x19 | uVar102 << 7;
          uVar122 = uVar120 + uVar122;
          uVar115 = uVar117 + uVar115;
          uVar123 = uVar102 + uVar123;
          uVar109 = uVar109 + uVar118;
          uVar112 = uVar112 ^ uVar122;
          uVar76 = uVar115 ^ uVar76;
          uVar108 = uVar123 ^ uVar108;
          uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
          uVar98 = uVar109 ^ uVar98;
          uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
          uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
          uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
          uVar78 = uVar112 + uVar78;
          uVar95 = uVar76 + uVar95;
          uVar121 = uVar108 + uVar121;
          uVar120 = uVar78 ^ uVar120;
          uVar117 = uVar95 ^ uVar117;
          uVar96 = uVar98 + uVar96;
          uVar102 = uVar121 ^ uVar102;
          uVar7 = uVar120 >> 0x14 | uVar120 << 0xc;
          uVar8 = uVar117 >> 0x14 | uVar117 << 0xc;
          uVar118 = uVar96 ^ uVar118;
          uVar9 = uVar102 >> 0x14 | uVar102 << 0xc;
          uVar118 = uVar118 >> 0x14 | uVar118 << 0xc;
          uVar122 = uVar7 + uVar122;
          uVar115 = uVar8 + uVar115;
          uVar123 = uVar9 + uVar123;
          uVar109 = uVar118 + uVar109;
          uVar112 = uVar122 ^ uVar112;
          uVar76 = uVar115 ^ uVar76;
          uVar108 = uVar123 ^ uVar108;
          uVar112 = uVar112 >> 0x18 | uVar112 << 8;
          uVar98 = uVar109 ^ uVar98;
          uVar102 = uVar76 >> 0x18 | uVar76 << 8;
          uVar120 = uVar108 >> 0x18 | uVar108 << 8;
          uVar117 = uVar98 >> 0x18 | uVar98 << 8;
          uVar78 = uVar112 + uVar78;
          uVar95 = uVar102 + uVar95;
          uVar121 = uVar120 + uVar121;
          uVar7 = uVar78 ^ uVar7;
          uVar8 = uVar95 ^ uVar8;
          uVar96 = uVar117 + uVar96;
          uVar9 = uVar121 ^ uVar9;
          uVar76 = uVar8 >> 0x19 | uVar8 << 7;
          uVar118 = uVar96 ^ uVar118;
          uVar108 = uVar7 >> 0x19 | uVar7 << 7;
          uVar98 = uVar9 >> 0x19 | uVar9 << 7;
          uVar118 = uVar118 >> 0x19 | uVar118 << 7;
        } while (iVar77 != 0);
        iVar77 = uVar115 + 0x3320646e;
        uVar120 = 0;
        uVar76 = 0x32;
        uVar112 = 0xe12e56c6;
        uVar117 = 0x8ed3b4d3;
        iVar103 = 10;
        local_428 = (uint3)((int3)uVar123 + 0x622d32U ^ 0x320000) ^ 0xb9f4;
        uVar115 = 0x61707865;
        uVar123 = 0x3320646e;
        uVar109 = 0x79622d32;
        uVar102 = 0x6b206574;
        local_5ec = 0;
        local_430 = CONCAT17((char)((uint)iVar77 >> 0x18),
                             CONCAT16((char)((uint)iVar77 >> 0x10),
                                      CONCAT15((char)((uint)iVar77 >> 8),
                                               CONCAT14((char)iVar77,uVar122 + 0x61707865)))) ^
                    0x2a9125e8fc1c6a6d;
        uVar122 = uVar97;
        uVar98 = uVar101;
        uVar78 = uVar99;
        uVar95 = uVar100;
        uVar118 = uVar130;
        uVar121 = uVar125;
        uVar96 = uVar129;
        uVar108 = uVar126;
        do {
          uVar120 = uVar120 ^ uVar115 + uVar118;
          uVar117 = uVar117 ^ uVar123 + uVar122;
          uVar112 = uVar112 ^ uVar109 + uVar108;
          uVar7 = uVar120 >> 0x10 | uVar120 << 0x10;
          uVar76 = uVar76 ^ uVar102 + uVar98;
          uVar8 = uVar117 >> 0x10 | uVar117 << 0x10;
          uVar9 = uVar112 >> 0x10 | uVar112 << 0x10;
          uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
          uVar121 = uVar7 + uVar121;
          iVar103 = iVar103 + -1;
          uVar96 = uVar8 + uVar96;
          uVar78 = uVar9 + uVar78;
          uVar120 = uVar121 ^ uVar118;
          uVar117 = uVar96 ^ uVar122;
          uVar112 = uVar78 ^ uVar108;
          uVar95 = uVar76 + uVar95;
          uVar10 = uVar120 >> 0x14 | uVar120 << 0xc;
          uVar120 = uVar95 ^ uVar98;
          uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
          uVar112 = uVar112 >> 0x14 | uVar112 << 0xc;
          uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
          uVar115 = uVar10 + uVar115 + uVar118;
          uVar123 = uVar117 + uVar123 + uVar122;
          uVar109 = uVar112 + uVar109 + uVar108;
          uVar102 = uVar120 + uVar102 + uVar98;
          uVar7 = uVar115 ^ uVar7;
          uVar8 = uVar123 ^ uVar8;
          uVar9 = uVar109 ^ uVar9;
          uVar108 = uVar7 >> 0x18 | uVar7 << 8;
          uVar76 = uVar102 ^ uVar76;
          uVar98 = uVar8 >> 0x18 | uVar8 << 8;
          uVar118 = uVar9 >> 0x18 | uVar9 << 8;
          uVar122 = uVar76 >> 0x18 | uVar76 << 8;
          uVar121 = uVar108 + uVar121;
          uVar96 = uVar98 + uVar96;
          uVar78 = uVar118 + uVar78;
          uVar10 = uVar121 ^ uVar10;
          uVar95 = uVar122 + uVar95;
          uVar117 = uVar96 ^ uVar117;
          uVar112 = uVar78 ^ uVar112;
          uVar120 = uVar95 ^ uVar120;
          uVar117 = uVar117 >> 0x19 | uVar117 << 7;
          uVar112 = uVar112 >> 0x19 | uVar112 << 7;
          uVar120 = uVar120 >> 0x19 | uVar120 << 7;
          uVar76 = uVar10 >> 0x19 | uVar10 << 7;
          uVar115 = uVar117 + uVar115;
          uVar123 = uVar112 + uVar123;
          uVar109 = uVar120 + uVar109;
          uVar102 = uVar102 + uVar76;
          uVar122 = uVar122 ^ uVar115;
          uVar108 = uVar123 ^ uVar108;
          uVar98 = uVar109 ^ uVar98;
          uVar122 = uVar122 >> 0x10 | uVar122 << 0x10;
          uVar118 = uVar102 ^ uVar118;
          uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
          uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
          uVar118 = uVar118 >> 0x10 | uVar118 << 0x10;
          uVar78 = uVar122 + uVar78;
          uVar95 = uVar108 + uVar95;
          uVar121 = uVar98 + uVar121;
          uVar117 = uVar78 ^ uVar117;
          uVar112 = uVar95 ^ uVar112;
          uVar120 = uVar121 ^ uVar120;
          uVar96 = uVar118 + uVar96;
          uVar7 = uVar117 >> 0x14 | uVar117 << 0xc;
          uVar76 = uVar96 ^ uVar76;
          uVar8 = uVar112 >> 0x14 | uVar112 << 0xc;
          uVar9 = uVar120 >> 0x14 | uVar120 << 0xc;
          uVar10 = uVar76 >> 0x14 | uVar76 << 0xc;
          uVar115 = uVar7 + uVar115;
          uVar123 = uVar8 + uVar123;
          uVar109 = uVar9 + uVar109;
          uVar102 = uVar10 + uVar102;
          uVar122 = uVar115 ^ uVar122;
          uVar108 = uVar123 ^ uVar108;
          uVar98 = uVar109 ^ uVar98;
          uVar76 = uVar122 >> 0x18 | uVar122 << 8;
          uVar118 = uVar102 ^ uVar118;
          uVar120 = uVar108 >> 0x18 | uVar108 << 8;
          uVar117 = uVar98 >> 0x18 | uVar98 << 8;
          uVar112 = uVar118 >> 0x18 | uVar118 << 8;
          uVar78 = uVar76 + uVar78;
          uVar95 = uVar120 + uVar95;
          uVar121 = uVar117 + uVar121;
          uVar7 = uVar78 ^ uVar7;
          uVar96 = uVar112 + uVar96;
          uVar8 = uVar95 ^ uVar8;
          uVar9 = uVar121 ^ uVar9;
          uVar122 = uVar7 >> 0x19 | uVar7 << 7;
          uVar10 = uVar96 ^ uVar10;
          uVar108 = uVar8 >> 0x19 | uVar8 << 7;
          uVar98 = uVar9 >> 0x19 | uVar9 << 7;
          uVar118 = uVar10 >> 0x19 | uVar10 << 7;
        } while (iVar103 != 0);
        iVar77 = uVar115 + 0x61707865;
        uVar131 = (undefined1)iVar77;
        uVar132 = (undefined1)((uint)iVar77 >> 8);
        uVar133 = (undefined1)((uint)iVar77 >> 0x10);
        uVar134 = (undefined1)((uint)iVar77 >> 0x18);
        auVar34[4] = uVar131;
        auVar34._0_4_ = iVar77;
        auVar34[5] = uVar132;
        auVar34[6] = uVar133;
        auVar34[7] = uVar134;
        auVar34[8] = uVar131;
        auVar34[9] = uVar132;
        auVar34[10] = uVar133;
        auVar34[0xb] = uVar134;
        auVar34[0xc] = uVar131;
        auVar34[0xd] = uVar132;
        auVar34[0xe] = uVar133;
        auVar34[0xf] = uVar134;
        auVar136 = NEON_ushl(auVar34,ZEXT816(0xffffffe8fffffff0),4);
        local_5f0 = CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar77)) ^ 0xf99297;
        sVar127 = strlen((char *)&local_5f0);
        bVar142 = param_3[0x28];
        sVar91 = (ulong)(bVar142 >> 1);
        if ((bVar142 & 1) != 0) {
          sVar91 = *(size_t *)(param_3 + 0x30);
        }
        uVar105 = sVar91 + sVar127;
        if (0xfffffffffffffff7 < uVar105) goto LAB_003793c0;
        if (uVar105 < 0x17) {
          uVar78 = (int)uVar105 << 1;
          local_720 = 0;
          local_718 = (void *)0x0;
          local_728 = (ulong)(byte)uVar78;
        }
        else {
          uVar107 = 0x19;
          if ((uVar105 | 7) != 0x17) {
            uVar107 = (uVar105 | 7) + 1;
          }
                    /* try { // try from 00376924 to 0037692b has its CatchHandler @ 0037965c */
          local_718 = (void *)FUN_00860984(uVar107);
          local_728 = uVar107 | 1;
          uVar78 = (uint)local_728 & 0xff;
          local_720 = uVar105;
        }
        pvVar124 = local_718;
        if ((uVar78 & 1) == 0) {
          pvVar124 = (void *)((long)&local_728 + 1);
        }
        if (sVar127 != 0) {
          memcpy(pvVar124,&local_5f0,sVar127);
        }
        if (sVar91 != 0) {
          pcVar110 = param_3 + 0x29;
          if ((bVar142 & 1) != 0) {
            pcVar110 = *(char **)(param_3 + 0x38);
          }
          memmove((void *)((long)pvVar124 + sVar127),pcVar110,sVar91);
        }
        local_440 = 8;
        uVar102 = 0;
        uVar112 = 0x33;
        uStack_448 = 0xc8476285cfd7cf5d;
        local_450 = 0x30cc0ac224512d9d;
        uVar117 = 0x975712f4;
        uVar120 = 0x617ec6b4;
        iVar77 = 10;
        uVar122 = 0x61707865;
        uVar115 = 0x3320646e;
        uVar123 = 0x79622d32;
        uVar109 = 0x6b206574;
        *(undefined1 *)((long)((long)pvVar124 + sVar127) + sVar91) = 0;
        uVar95 = uVar100;
        uVar118 = uVar130;
        uVar121 = uVar125;
        uVar76 = uVar97;
        uVar96 = uVar129;
        uVar108 = uVar126;
        uVar78 = uVar99;
        uVar98 = uVar101;
        do {
          uVar102 = uVar102 ^ uVar122 + uVar118;
          uVar120 = uVar120 ^ uVar115 + uVar76;
          uVar117 = uVar117 ^ uVar123 + uVar108;
          uVar7 = uVar102 >> 0x10 | uVar102 << 0x10;
          uVar112 = uVar112 ^ uVar109 + uVar98;
          uVar8 = uVar120 >> 0x10 | uVar120 << 0x10;
          uVar9 = uVar117 >> 0x10 | uVar117 << 0x10;
          uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
          uVar121 = uVar7 + uVar121;
          iVar77 = iVar77 + -1;
          uVar96 = uVar8 + uVar96;
          uVar78 = uVar9 + uVar78;
          uVar102 = uVar121 ^ uVar118;
          uVar120 = uVar96 ^ uVar76;
          uVar95 = uVar112 + uVar95;
          uVar117 = uVar78 ^ uVar108;
          uVar10 = uVar102 >> 0x14 | uVar102 << 0xc;
          uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
          uVar102 = uVar95 ^ uVar98;
          uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
          uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
          uVar122 = uVar10 + uVar122 + uVar118;
          uVar115 = uVar120 + uVar115 + uVar76;
          uVar123 = uVar117 + uVar123 + uVar108;
          uVar109 = uVar102 + uVar109 + uVar98;
          uVar7 = uVar122 ^ uVar7;
          uVar8 = uVar115 ^ uVar8;
          uVar9 = uVar123 ^ uVar9;
          uVar76 = uVar7 >> 0x18 | uVar7 << 8;
          uVar112 = uVar109 ^ uVar112;
          uVar108 = uVar8 >> 0x18 | uVar8 << 8;
          uVar98 = uVar9 >> 0x18 | uVar9 << 8;
          uVar112 = uVar112 >> 0x18 | uVar112 << 8;
          uVar121 = uVar76 + uVar121;
          uVar96 = uVar108 + uVar96;
          uVar78 = uVar98 + uVar78;
          uVar10 = uVar121 ^ uVar10;
          uVar120 = uVar96 ^ uVar120;
          uVar95 = uVar112 + uVar95;
          uVar117 = uVar78 ^ uVar117;
          uVar120 = uVar120 >> 0x19 | uVar120 << 7;
          uVar102 = uVar95 ^ uVar102;
          uVar117 = uVar117 >> 0x19 | uVar117 << 7;
          uVar118 = uVar10 >> 0x19 | uVar10 << 7;
          uVar102 = uVar102 >> 0x19 | uVar102 << 7;
          uVar122 = uVar120 + uVar122;
          uVar115 = uVar117 + uVar115;
          uVar123 = uVar102 + uVar123;
          uVar109 = uVar109 + uVar118;
          uVar112 = uVar112 ^ uVar122;
          uVar76 = uVar115 ^ uVar76;
          uVar108 = uVar123 ^ uVar108;
          uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
          uVar98 = uVar109 ^ uVar98;
          uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
          uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
          uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
          uVar78 = uVar112 + uVar78;
          uVar95 = uVar76 + uVar95;
          uVar121 = uVar108 + uVar121;
          uVar120 = uVar78 ^ uVar120;
          uVar96 = uVar98 + uVar96;
          uVar117 = uVar95 ^ uVar117;
          uVar102 = uVar121 ^ uVar102;
          uVar7 = uVar120 >> 0x14 | uVar120 << 0xc;
          uVar118 = uVar96 ^ uVar118;
          uVar8 = uVar117 >> 0x14 | uVar117 << 0xc;
          uVar9 = uVar102 >> 0x14 | uVar102 << 0xc;
          uVar118 = uVar118 >> 0x14 | uVar118 << 0xc;
          uVar122 = uVar7 + uVar122;
          uVar115 = uVar8 + uVar115;
          uVar123 = uVar9 + uVar123;
          uVar109 = uVar118 + uVar109;
          uVar112 = uVar122 ^ uVar112;
          uVar76 = uVar115 ^ uVar76;
          uVar108 = uVar123 ^ uVar108;
          uVar112 = uVar112 >> 0x18 | uVar112 << 8;
          uVar98 = uVar109 ^ uVar98;
          uVar102 = uVar76 >> 0x18 | uVar76 << 8;
          uVar120 = uVar108 >> 0x18 | uVar108 << 8;
          uVar117 = uVar98 >> 0x18 | uVar98 << 8;
          uVar78 = uVar112 + uVar78;
          uVar95 = uVar102 + uVar95;
          uVar121 = uVar120 + uVar121;
          uVar7 = uVar78 ^ uVar7;
          uVar96 = uVar117 + uVar96;
          uVar8 = uVar95 ^ uVar8;
          uVar9 = uVar121 ^ uVar9;
          uVar118 = uVar96 ^ uVar118;
          uVar76 = uVar7 >> 0x19 | uVar7 << 7;
          uVar108 = uVar8 >> 0x19 | uVar8 << 7;
          uVar98 = uVar9 >> 0x19 | uVar9 << 7;
          uVar118 = uVar118 >> 0x19 | uVar118 << 7;
        } while (iVar77 != 0);
        iVar77 = uVar122 + 0x61707865;
        iVar103 = uVar123 + 0x79622d32;
        iVar104 = uVar115 + 0x3320646e;
        iVar1 = uVar109 + 0x6b206574;
        uStack_448 = CONCAT17((byte)((ulong)uStack_448 >> 0x38) ^ (byte)((uint)iVar1 >> 0x18),
                              CONCAT16((byte)((ulong)uStack_448 >> 0x30) ^
                                       (byte)((uint)iVar1 >> 0x10),
                                       CONCAT15((byte)((ulong)uStack_448 >> 0x28) ^
                                                (byte)((uint)iVar1 >> 8),
                                                CONCAT14((byte)((ulong)uStack_448 >> 0x20) ^
                                                         (byte)iVar1,
                                                         CONCAT13((byte)((ulong)uStack_448 >> 0x18)
                                                                  ^ (byte)((uint)iVar103 >> 0x18),
                                                                  CONCAT12((byte)((ulong)uStack_448
                                                                                 >> 0x10) ^
                                                                           (byte)((uint)iVar103 >>
                                                                                 0x10),
                                                                           CONCAT11((byte)((ulong)
                                                  uStack_448 >> 8) ^ (byte)((uint)iVar103 >> 8),
                                                  (byte)uStack_448 ^ (byte)iVar103)))))));
        local_440 = CONCAT11(local_440._1_1_,(byte)local_440 ^ (char)uVar118 + 0x26U);
        local_450 = CONCAT17((byte)((ulong)local_450 >> 0x38) ^ (byte)((uint)iVar104 >> 0x18),
                             CONCAT16((byte)((ulong)local_450 >> 0x30) ^
                                      (byte)((uint)iVar104 >> 0x10),
                                      CONCAT15((byte)((ulong)local_450 >> 0x28) ^
                                               (byte)((uint)iVar104 >> 8),
                                               CONCAT14((byte)((ulong)local_450 >> 0x20) ^
                                                        (byte)iVar104,
                                                        CONCAT13((byte)((ulong)local_450 >> 0x18) ^
                                                                 (byte)((uint)iVar77 >> 0x18),
                                                                 CONCAT12((byte)((ulong)local_450 >>
                                                                                0x10) ^
                                                                          (byte)((uint)iVar77 >>
                                                                                0x10),
                                                                          CONCAT11((byte)((ulong)
                                                  local_450 >> 8) ^ (byte)((uint)iVar77 >> 8),
                                                  (byte)local_450 ^ (byte)iVar77)))))));
        sVar91 = strlen((char *)&local_450);
                    /* try { // try from 00376c0c to 00376c17 has its CatchHandler @ 00379644 */
        puVar92 = (ulong *)FUN_0081c200(&local_728,&local_450,sVar91);
        local_700 = (void *)puVar92[2];
        uStack_708 = puVar92[1];
        local_710 = *puVar92;
        puVar92[1] = 0;
        puVar92[2] = 0;
        *puVar92 = 0;
        if ((local_650 & 1) == 0) {
          uVar105 = local_650 >> 1 & 0x7f;
          pvVar124 = (void *)((long)&local_650 + 1);
        }
        else {
          uVar105 = uStack_648;
          pvVar124 = local_640;
        }
                    /* try { // try from 00376c4c to 00376c53 has its CatchHandler @ 00379634 */
        puVar92 = (ulong *)FUN_0081c200(&local_710,pvVar124,uVar105);
        uStack_6e8 = puVar92[1];
        local_6f0 = *puVar92;
        local_6e0 = (void *)puVar92[2];
        puVar92[1] = 0;
        puVar92[2] = 0;
        *puVar92 = 0;
        uStack_452 = 0;
        uVar112 = 0;
        uVar117 = 0x34;
        iVar77 = 10;
        uVar122 = 0x61707865;
        uVar115 = 0x3320646e;
        uVar102 = 0x70d752d0;
        uVar123 = 0x79622d32;
        uVar120 = 0xf38e7abb;
        uVar109 = 0x6b206574;
        uVar76 = uVar97;
        uVar98 = uVar101;
        uVar95 = uVar100;
        uVar78 = uVar99;
        uVar118 = uVar130;
        uVar121 = uVar125;
        uVar96 = uVar129;
        uVar108 = uVar126;
        do {
          uVar102 = uVar102 ^ uVar115 + uVar76;
          uVar120 = uVar120 ^ uVar123 + uVar108;
          uVar117 = uVar117 ^ uVar109 + uVar98;
          uVar7 = uVar102 >> 0x10 | uVar102 << 0x10;
          uVar112 = uVar112 ^ uVar122 + uVar118;
          uVar8 = uVar120 >> 0x10 | uVar120 << 0x10;
          uVar9 = uVar117 >> 0x10 | uVar117 << 0x10;
          uVar10 = uVar112 >> 0x10 | uVar112 << 0x10;
          uVar96 = uVar7 + uVar96;
          iVar77 = iVar77 + -1;
          uVar78 = uVar8 + uVar78;
          uVar102 = uVar96 ^ uVar76;
          uVar95 = uVar9 + uVar95;
          uVar121 = uVar10 + uVar121;
          uVar120 = uVar78 ^ uVar108;
          uVar117 = uVar95 ^ uVar98;
          uVar112 = uVar121 ^ uVar118;
          uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
          uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
          uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
          uVar112 = uVar112 >> 0x14 | uVar112 << 0xc;
          uVar115 = uVar102 + uVar115 + uVar76;
          uVar123 = uVar120 + uVar123 + uVar108;
          uVar109 = uVar117 + uVar109 + uVar98;
          uVar122 = uVar112 + uVar122 + uVar118;
          uVar7 = uVar115 ^ uVar7;
          uVar8 = uVar123 ^ uVar8;
          uVar9 = uVar109 ^ uVar9;
          uVar10 = uVar122 ^ uVar10;
          uVar98 = uVar7 >> 0x18 | uVar7 << 8;
          uVar118 = uVar8 >> 0x18 | uVar8 << 8;
          uVar76 = uVar9 >> 0x18 | uVar9 << 8;
          uVar108 = uVar10 >> 0x18 | uVar10 << 8;
          uVar96 = uVar98 + uVar96;
          uVar78 = uVar118 + uVar78;
          uVar95 = uVar76 + uVar95;
          uVar121 = uVar108 + uVar121;
          uVar102 = uVar96 ^ uVar102;
          uVar120 = uVar78 ^ uVar120;
          uVar117 = uVar95 ^ uVar117;
          uVar112 = uVar121 ^ uVar112;
          uVar102 = uVar102 >> 0x19 | uVar102 << 7;
          uVar120 = uVar120 >> 0x19 | uVar120 << 7;
          uVar117 = uVar117 >> 0x19 | uVar117 << 7;
          uVar112 = uVar112 >> 0x19 | uVar112 << 7;
          uVar122 = uVar102 + uVar122;
          uVar115 = uVar120 + uVar115;
          uVar123 = uVar117 + uVar123;
          uVar109 = uVar109 + uVar112;
          uVar76 = uVar76 ^ uVar122;
          uVar108 = uVar115 ^ uVar108;
          uVar98 = uVar123 ^ uVar98;
          uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
          uVar118 = uVar109 ^ uVar118;
          uVar7 = uVar108 >> 0x10 | uVar108 << 0x10;
          uVar108 = uVar98 >> 0x10 | uVar98 << 0x10;
          uVar98 = uVar118 >> 0x10 | uVar118 << 0x10;
          uVar78 = uVar76 + uVar78;
          uVar95 = uVar7 + uVar95;
          uVar121 = uVar108 + uVar121;
          uVar102 = uVar78 ^ uVar102;
          uVar120 = uVar95 ^ uVar120;
          uVar117 = uVar121 ^ uVar117;
          uVar96 = uVar98 + uVar96;
          uVar118 = uVar102 >> 0x14 | uVar102 << 0xc;
          uVar112 = uVar96 ^ uVar112;
          uVar8 = uVar120 >> 0x14 | uVar120 << 0xc;
          uVar9 = uVar117 >> 0x14 | uVar117 << 0xc;
          uVar10 = uVar112 >> 0x14 | uVar112 << 0xc;
          uVar122 = uVar118 + uVar122;
          uVar115 = uVar8 + uVar115;
          uVar123 = uVar9 + uVar123;
          uVar76 = uVar122 ^ uVar76;
          uVar109 = uVar10 + uVar109;
          uVar7 = uVar115 ^ uVar7;
          uVar108 = uVar123 ^ uVar108;
          uVar98 = uVar109 ^ uVar98;
          uVar117 = uVar76 >> 0x18 | uVar76 << 8;
          uVar112 = uVar7 >> 0x18 | uVar7 << 8;
          uVar102 = uVar108 >> 0x18 | uVar108 << 8;
          uVar120 = uVar98 >> 0x18 | uVar98 << 8;
          uVar78 = uVar117 + uVar78;
          uVar95 = uVar112 + uVar95;
          uVar121 = uVar102 + uVar121;
          uVar96 = uVar120 + uVar96;
          uVar118 = uVar78 ^ uVar118;
          uVar8 = uVar95 ^ uVar8;
          uVar9 = uVar121 ^ uVar9;
          uVar10 = uVar96 ^ uVar10;
          uVar76 = uVar118 >> 0x19 | uVar118 << 7;
          uVar108 = uVar8 >> 0x19 | uVar8 << 7;
          uVar98 = uVar9 >> 0x19 | uVar9 << 7;
          uVar118 = uVar10 >> 0x19 | uVar10 << 7;
        } while (iVar77 != 0);
        iVar77 = uVar120 + 0xf38e7abb;
        uVar131 = (undefined1)iVar77;
        uVar132 = (undefined1)((uint)iVar77 >> 8);
        uVar133 = (undefined1)((uint)iVar77 >> 0x10);
        uVar134 = (undefined1)((uint)iVar77 >> 0x18);
        iVar103 = uVar115 + 0x3320646e;
        auVar38[4] = uVar131;
        auVar38._0_4_ = iVar77;
        auVar38[5] = uVar132;
        auVar38[6] = uVar133;
        auVar38[7] = uVar134;
        auVar38[8] = uVar131;
        auVar38[9] = uVar132;
        auVar38[10] = uVar133;
        auVar38[0xb] = uVar134;
        auVar38[0xc] = uVar131;
        auVar38[0xd] = uVar132;
        auVar38[0xe] = uVar133;
        auVar38[0xf] = uVar134;
        auVar136 = NEON_ushl(auVar38,ZEXT816(0xffffffe8fffffff0),4);
        iVar104 = uVar102 + 0x70d752d0;
        iVar1 = uVar95 + 0xf4dac623;
        iVar2 = uVar76 + 0x4bee3988;
        iVar3 = uVar109 + 0x6b206574;
        iVar4 = uVar96 + 0x7b03ee4a;
        iVar5 = uVar98 + 0x93ad20e9;
        local_470 = CONCAT17((char)((uint)iVar4 >> 0x18),
                             CONCAT16((char)((uint)iVar4 >> 0x10),
                                      CONCAT15((char)((uint)iVar4 >> 8),
                                               CONCAT14((char)iVar4,uVar121 + 0xc25665ba)))) ^
                    0xf7b3ff523c55aca7;
        bStack_459 = (byte)((uint)iVar104 >> 0x18) ^ 0xcf;
        local_454 = (byte)(uVar117 + 0x34) ^ 0xfc;
        local_453 = (byte)(uVar117 + 0x34 >> 8) ^ 0x26;
        local_460 = CONCAT16((char)((uint)iVar104 >> 0x10),
                             CONCAT15((char)((uint)iVar104 >> 8),
                                      CONCAT14((char)iVar104,
                                               CONCAT13((char)(uVar7 >> 0x10),
                                                        CONCAT12((char)(uVar7 >> 8),
                                                                 CONCAT11((char)uVar7,
                                                                          (char)(uVar7 >> 0x18))))))
                            ) ^ 0x5c05a9c3696eb9;
        uStack_468 = CONCAT16((char)((uint)iVar1 >> 0x10),
                              CONCAT15((char)((uint)iVar1 >> 8),
                                       CONCAT14((char)iVar1,uVar78 + 0x754a8186))) ^
                     0x2f408cdf3da626;
        bStack_461 = (byte)((uint)iVar1 >> 0x18) ^ 0xb9;
        uStack_488 = CONCAT17((char)((uint)iVar3 >> 0x18),
                              CONCAT16((char)((uint)iVar3 >> 0x10),
                                       CONCAT15((char)((uint)iVar3 >> 8),
                                                CONCAT14((char)iVar3,uVar123 + 0x79622d32)))) ^
                     0x6c01b3168ee6db4c;
        local_490 = CONCAT17((char)((uint)iVar103 >> 0x18),
                             CONCAT16((char)((uint)iVar103 >> 0x10),
                                      CONCAT15((char)((uint)iVar103 >> 8),
                                               CONCAT14((char)iVar103,uVar122 + 0x61707865)))) ^
                    0xebebf369341f7db1;
        uStack_478 = CONCAT17((char)((uint)iVar5 >> 0x18),
                              CONCAT16((char)((uint)iVar5 >> 0x10),
                                       CONCAT15((char)((uint)iVar5 >> 8),
                                                CONCAT14((char)iVar5,uVar108 + 0x1238e50e)))) ^
                     0xb45316eabeaea7c3;
        uStack_480 = CONCAT17((char)((uint)iVar2 >> 0x18),
                              CONCAT16((char)((uint)iVar2 >> 0x10),
                                       CONCAT15((char)((uint)iVar2 >> 8),
                                                CONCAT14((char)iVar2,uVar118 + 0xbbe22926)))) ^
                     0x21c0c449ae49e3db;
        local_458 = CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar77)) ^ 0x2ba48803;
        sVar91 = strlen((char *)&local_490);
                    /* try { // try from 00376fb8 to 00376fc3 has its CatchHandler @ 00379624 */
        puVar92 = (ulong *)FUN_0081c200(&local_6f0,&local_490,sVar91);
        local_6c0 = (byte *)puVar92[2];
        uStack_6c8 = puVar92[1];
        local_6d0 = *puVar92;
        puVar92[1] = 0;
        puVar92[2] = 0;
        *puVar92 = 0;
        if ((local_630 & 1) == 0) {
          local_628 = (ulong)(local_630 >> 1);
          puVar128 = auStack_62f;
        }
        else {
          puVar128 = local_620;
        }
                    /* try { // try from 00376ffc to 00377003 has its CatchHandler @ 00379614 */
        puVar92 = (ulong *)FUN_0081c200(&local_6d0,puVar128,local_628);
        local_6a0 = (byte *)puVar92[2];
        uStack_6a8 = puVar92[1];
        local_6b0 = *puVar92;
        puVar92[1] = 0;
        puVar92[2] = 0;
        uVar102 = 0;
        *puVar92 = 0;
        uVar112 = 0x35;
        uVar117 = 0x91d7ad08;
        uVar120 = 0xfe353733;
        iVar77 = 10;
        uStack_497 = 0;
        uVar122 = 0x61707865;
        uVar115 = 0x3320646e;
        uVar123 = 0x79622d32;
        uVar109 = 0x6b206574;
        uVar76 = uVar97;
        uVar98 = uVar101;
        uVar78 = uVar99;
        uVar95 = uVar100;
        uVar118 = uVar130;
        uVar121 = uVar125;
        uVar96 = uVar129;
        uVar108 = uVar126;
        do {
          uVar102 = uVar102 ^ uVar122 + uVar118;
          uVar120 = uVar120 ^ uVar115 + uVar76;
          uVar117 = uVar117 ^ uVar123 + uVar108;
          uVar7 = uVar102 >> 0x10 | uVar102 << 0x10;
          uVar112 = uVar112 ^ uVar109 + uVar98;
          uVar8 = uVar120 >> 0x10 | uVar120 << 0x10;
          uVar9 = uVar117 >> 0x10 | uVar117 << 0x10;
          uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
          uVar121 = uVar7 + uVar121;
          iVar77 = iVar77 + -1;
          uVar96 = uVar8 + uVar96;
          uVar78 = uVar9 + uVar78;
          uVar102 = uVar121 ^ uVar118;
          uVar120 = uVar96 ^ uVar76;
          uVar117 = uVar78 ^ uVar108;
          uVar95 = uVar112 + uVar95;
          uVar10 = uVar102 >> 0x14 | uVar102 << 0xc;
          uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
          uVar102 = uVar95 ^ uVar98;
          uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
          uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
          uVar122 = uVar10 + uVar122 + uVar118;
          uVar115 = uVar120 + uVar115 + uVar76;
          uVar123 = uVar117 + uVar123 + uVar108;
          uVar109 = uVar102 + uVar109 + uVar98;
          uVar7 = uVar122 ^ uVar7;
          uVar8 = uVar115 ^ uVar8;
          uVar9 = uVar123 ^ uVar9;
          uVar76 = uVar7 >> 0x18 | uVar7 << 8;
          uVar112 = uVar109 ^ uVar112;
          uVar108 = uVar8 >> 0x18 | uVar8 << 8;
          uVar98 = uVar9 >> 0x18 | uVar9 << 8;
          uVar112 = uVar112 >> 0x18 | uVar112 << 8;
          uVar121 = uVar76 + uVar121;
          uVar96 = uVar108 + uVar96;
          uVar78 = uVar98 + uVar78;
          uVar10 = uVar121 ^ uVar10;
          uVar120 = uVar96 ^ uVar120;
          uVar117 = uVar78 ^ uVar117;
          uVar95 = uVar112 + uVar95;
          uVar120 = uVar120 >> 0x19 | uVar120 << 7;
          uVar117 = uVar117 >> 0x19 | uVar117 << 7;
          uVar102 = uVar95 ^ uVar102;
          uVar118 = uVar10 >> 0x19 | uVar10 << 7;
          uVar102 = uVar102 >> 0x19 | uVar102 << 7;
          uVar122 = uVar120 + uVar122;
          uVar115 = uVar117 + uVar115;
          uVar123 = uVar102 + uVar123;
          uVar109 = uVar109 + uVar118;
          uVar112 = uVar112 ^ uVar122;
          uVar76 = uVar115 ^ uVar76;
          uVar108 = uVar123 ^ uVar108;
          uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
          uVar98 = uVar109 ^ uVar98;
          uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
          uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
          uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
          uVar78 = uVar112 + uVar78;
          uVar95 = uVar76 + uVar95;
          uVar121 = uVar108 + uVar121;
          uVar120 = uVar78 ^ uVar120;
          uVar117 = uVar95 ^ uVar117;
          uVar96 = uVar98 + uVar96;
          uVar102 = uVar121 ^ uVar102;
          uVar7 = uVar120 >> 0x14 | uVar120 << 0xc;
          uVar118 = uVar96 ^ uVar118;
          uVar8 = uVar117 >> 0x14 | uVar117 << 0xc;
          uVar9 = uVar102 >> 0x14 | uVar102 << 0xc;
          uVar118 = uVar118 >> 0x14 | uVar118 << 0xc;
          uVar122 = uVar7 + uVar122;
          uVar115 = uVar8 + uVar115;
          uVar123 = uVar9 + uVar123;
          uVar109 = uVar118 + uVar109;
          uVar112 = uVar122 ^ uVar112;
          uVar76 = uVar115 ^ uVar76;
          uVar108 = uVar123 ^ uVar108;
          uVar112 = uVar112 >> 0x18 | uVar112 << 8;
          uVar98 = uVar109 ^ uVar98;
          uVar102 = uVar76 >> 0x18 | uVar76 << 8;
          uVar120 = uVar108 >> 0x18 | uVar108 << 8;
          uVar117 = uVar98 >> 0x18 | uVar98 << 8;
          uVar78 = uVar112 + uVar78;
          uVar95 = uVar102 + uVar95;
          uVar121 = uVar120 + uVar121;
          uVar7 = uVar78 ^ uVar7;
          uVar96 = uVar117 + uVar96;
          uVar8 = uVar95 ^ uVar8;
          uVar9 = uVar121 ^ uVar9;
          uVar118 = uVar96 ^ uVar118;
          uVar76 = uVar7 >> 0x19 | uVar7 << 7;
          uVar108 = uVar8 >> 0x19 | uVar8 << 7;
          uVar98 = uVar9 >> 0x19 | uVar9 << 7;
          uVar118 = uVar118 >> 0x19 | uVar118 << 7;
        } while (iVar77 != 0);
        iVar77 = uVar115 + 0x3320646e;
        iVar103 = uVar76 + 0x4bee3988;
        iVar104 = uVar108 + 0x1238e50e;
        iVar1 = uVar96 + 0x7b03ee4a;
        iVar2 = uVar109 + 0x6b206574;
        iVar3 = uVar98 + 0x93ad20e9;
        bStack_498 = (char)uVar78 + 0x86U ^ 0x3e;
        bStack_4a8 = (byte)iVar104 ^ 0x67;
        bStack_4a7 = (byte)((uint)iVar104 >> 8) ^ 0x1b;
        local_4a6 = (byte)((uint)iVar104 >> 0x10) ^ 0x93;
        bStack_4a5 = (byte)((uint)iVar104 >> 0x18) ^ 0x22;
        bStack_4a4 = (byte)iVar3 ^ 0x1b;
        bStack_4a3 = (byte)((uint)iVar3 >> 8) ^ 0xa2;
        bStack_4a2 = (byte)((uint)iVar3 >> 0x10) ^ 0xd5;
        bStack_4a1 = (byte)((uint)iVar3 >> 0x18) ^ 0x25;
        uStack_4a0 = (ushort)(uVar121 + 0xc25665ba) ^ 0xb55e;
        uStack_49e = (uint6)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                      CONCAT16((char)((uint)iVar1 >> 0x10),
                                               CONCAT15((char)((uint)iVar1 >> 8),
                                                        CONCAT14((char)iVar1,uVar121 + 0xc25665ba)))
                                     ) >> 0x10) ^ 0x1201b710821a;
        uStack_4b8 = CONCAT17((char)((uint)iVar2 >> 0x18),
                              CONCAT16((char)((uint)iVar2 >> 0x10),
                                       CONCAT15((char)((uint)iVar2 >> 8),
                                                CONCAT14((char)iVar2,uVar123 + 0x79622d32)))) ^
                     0x2ddace5c541d4690;
        local_4c0 = CONCAT17((char)((uint)iVar77 >> 0x18),
                             CONCAT16((char)((uint)iVar77 >> 0x10),
                                      CONCAT15((char)((uint)iVar77 >> 8),
                                               CONCAT14((char)iVar77,uVar122 + 0x61707865)))) ^
                    0x7c59b22edd004cb4;
        uStack_4b0 = CONCAT17((char)((uint)iVar103 >> 0x18),
                              CONCAT16((char)((uint)iVar103 >> 0x10),
                                       CONCAT15((char)((uint)iVar103 >> 8),
                                                CONCAT14((char)iVar103,uVar118 + 0xbbe22926)))) ^
                     0xb3bfb86fe20313e1;
        sVar91 = strlen((char *)&local_4c0);
                    /* try { // try from 003772d8 to 003772e3 has its CatchHandler @ 003795a4 */
        puVar92 = (ulong *)FUN_0081c200(&local_6b0,&local_4c0,sVar91);
        local_680 = (byte *)puVar92[2];
        uStack_688 = puVar92[1];
        local_690 = *puVar92;
        puVar92[1] = 0;
        puVar92[2] = 0;
        *puVar92 = 0;
        sVar91 = strlen((char *)&local_430);
                    /* try { // try from 0037730c to 00377317 has its CatchHandler @ 0037957c */
        puVar93 = (undefined8 *)FUN_0081c200(&local_690,&local_430,sVar91);
        local_740 = (undefined1 *)puVar93[2];
        uStack_748 = puVar93[1];
        local_750 = (long *)*puVar93;
        uVar102 = 0;
        uVar112 = 0x36;
        uVar117 = 0x9efb39ef;
        uVar120 = 0x3df522f7;
        iVar77 = 10;
        puVar93[1] = 0;
        puVar93[2] = 0;
        uVar122 = 0x61707865;
        *puVar93 = 0;
        uVar115 = 0x3320646e;
        uVar123 = 0x79622d32;
        uVar109 = 0x6b206574;
        local_5fc = 0;
        uVar98 = uVar101;
        uVar95 = uVar100;
        uVar78 = uVar99;
        uVar118 = uVar130;
        uVar121 = uVar125;
        uVar76 = uVar97;
        uVar96 = uVar129;
        uVar108 = uVar126;
        do {
          uVar102 = uVar102 ^ uVar122 + uVar118;
          uVar120 = uVar120 ^ uVar115 + uVar76;
          uVar117 = uVar117 ^ uVar123 + uVar108;
          uVar7 = uVar102 >> 0x10 | uVar102 << 0x10;
          uVar112 = uVar112 ^ uVar109 + uVar98;
          uVar8 = uVar120 >> 0x10 | uVar120 << 0x10;
          uVar9 = uVar117 >> 0x10 | uVar117 << 0x10;
          uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
          uVar121 = uVar7 + uVar121;
          iVar77 = iVar77 + -1;
          uVar96 = uVar8 + uVar96;
          uVar78 = uVar9 + uVar78;
          uVar102 = uVar121 ^ uVar118;
          uVar120 = uVar96 ^ uVar76;
          uVar117 = uVar78 ^ uVar108;
          uVar95 = uVar112 + uVar95;
          uVar10 = uVar102 >> 0x14 | uVar102 << 0xc;
          uVar102 = uVar95 ^ uVar98;
          uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
          uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
          uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
          uVar122 = uVar10 + uVar122 + uVar118;
          uVar115 = uVar120 + uVar115 + uVar76;
          uVar123 = uVar117 + uVar123 + uVar108;
          uVar109 = uVar102 + uVar109 + uVar98;
          uVar7 = uVar122 ^ uVar7;
          uVar8 = uVar115 ^ uVar8;
          uVar9 = uVar123 ^ uVar9;
          uVar76 = uVar7 >> 0x18 | uVar7 << 8;
          uVar112 = uVar109 ^ uVar112;
          uVar108 = uVar8 >> 0x18 | uVar8 << 8;
          uVar98 = uVar9 >> 0x18 | uVar9 << 8;
          uVar112 = uVar112 >> 0x18 | uVar112 << 8;
          uVar121 = uVar76 + uVar121;
          uVar96 = uVar108 + uVar96;
          uVar78 = uVar98 + uVar78;
          uVar10 = uVar121 ^ uVar10;
          uVar95 = uVar112 + uVar95;
          uVar120 = uVar96 ^ uVar120;
          uVar117 = uVar78 ^ uVar117;
          uVar102 = uVar95 ^ uVar102;
          uVar120 = uVar120 >> 0x19 | uVar120 << 7;
          uVar117 = uVar117 >> 0x19 | uVar117 << 7;
          uVar102 = uVar102 >> 0x19 | uVar102 << 7;
          uVar118 = uVar10 >> 0x19 | uVar10 << 7;
          uVar122 = uVar120 + uVar122;
          uVar115 = uVar117 + uVar115;
          uVar123 = uVar102 + uVar123;
          uVar109 = uVar109 + uVar118;
          uVar112 = uVar112 ^ uVar122;
          uVar76 = uVar115 ^ uVar76;
          uVar108 = uVar123 ^ uVar108;
          uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
          uVar98 = uVar109 ^ uVar98;
          uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
          uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
          uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
          uVar78 = uVar112 + uVar78;
          uVar95 = uVar76 + uVar95;
          uVar121 = uVar108 + uVar121;
          uVar120 = uVar78 ^ uVar120;
          uVar117 = uVar95 ^ uVar117;
          uVar102 = uVar121 ^ uVar102;
          uVar96 = uVar98 + uVar96;
          uVar7 = uVar120 >> 0x14 | uVar120 << 0xc;
          uVar118 = uVar96 ^ uVar118;
          uVar8 = uVar117 >> 0x14 | uVar117 << 0xc;
          uVar9 = uVar102 >> 0x14 | uVar102 << 0xc;
          uVar118 = uVar118 >> 0x14 | uVar118 << 0xc;
          uVar122 = uVar7 + uVar122;
          uVar115 = uVar8 + uVar115;
          uVar123 = uVar9 + uVar123;
          uVar109 = uVar118 + uVar109;
          uVar112 = uVar122 ^ uVar112;
          uVar76 = uVar115 ^ uVar76;
          uVar108 = uVar123 ^ uVar108;
          uVar112 = uVar112 >> 0x18 | uVar112 << 8;
          uVar98 = uVar109 ^ uVar98;
          uVar102 = uVar76 >> 0x18 | uVar76 << 8;
          uVar120 = uVar108 >> 0x18 | uVar108 << 8;
          uVar117 = uVar98 >> 0x18 | uVar98 << 8;
          uVar78 = uVar112 + uVar78;
          uVar95 = uVar102 + uVar95;
          uVar121 = uVar120 + uVar121;
          uVar7 = uVar78 ^ uVar7;
          uVar96 = uVar117 + uVar96;
          uVar8 = uVar95 ^ uVar8;
          uVar9 = uVar121 ^ uVar9;
          uVar76 = uVar7 >> 0x19 | uVar7 << 7;
          uVar118 = uVar96 ^ uVar118;
          uVar108 = uVar8 >> 0x19 | uVar8 << 7;
          uVar98 = uVar9 >> 0x19 | uVar9 << 7;
          uVar118 = uVar118 >> 0x19 | uVar118 << 7;
        } while (iVar77 != 0);
        iVar77 = uVar122 + 0x61707865;
        uVar131 = (undefined1)iVar77;
        uVar132 = (undefined1)((uint)iVar77 >> 8);
        uVar133 = (undefined1)((uint)iVar77 >> 0x10);
        uVar134 = (undefined1)((uint)iVar77 >> 0x18);
        auVar35[4] = uVar131;
        auVar35._0_4_ = iVar77;
        auVar35[5] = uVar132;
        auVar35[6] = uVar133;
        auVar35[7] = uVar134;
        auVar35[8] = uVar131;
        auVar35[9] = uVar132;
        auVar35[10] = uVar133;
        auVar35[0xb] = uVar134;
        auVar35[0xc] = uVar131;
        auVar35[0xd] = uVar132;
        auVar35[0xe] = uVar133;
        auVar35[0xf] = uVar134;
        auVar136 = NEON_ushl(auVar35,ZEXT816(0xffffffe8fffffff0),4);
        local_600 = CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar77)) ^ 0x4f103825;
        sVar91 = strlen((char *)&local_600);
                    /* try { // try from 00377568 to 00377573 has its CatchHandler @ 00379520 */
        puVar92 = (ulong *)FUN_0081c200(&local_750,&local_600,sVar91);
        local_660 = (void *)puVar92[2];
        uStack_668 = puVar92[1];
        local_670 = *puVar92;
        uVar121 = 0x6b206574;
        uVar95 = 0x79622d32;
        uVar78 = 0x61707865;
        puVar92[1] = 0;
        puVar92[2] = 0;
        *puVar92 = 0;
        if (((ulong)local_750 & 1) != 0) {
          free(local_740);
        }
        if ((local_690 & 1) != 0) {
          free(local_680);
        }
        if ((local_6b0 & 1) != 0) {
          free(local_6a0);
        }
        if ((local_6d0 & 1) != 0) {
          free(local_6c0);
        }
        if ((local_6f0 & 1) != 0) {
          free(local_6e0);
        }
        if ((local_710 & 1) != 0) {
          free(local_700);
        }
        if ((local_728 & 1) != 0) {
          free(local_718);
        }
                    /* try { // try from 003775f8 to 00377607 has its CatchHandler @ 00379684 */
        uVar105 = FUN_0037a96c(param_2,local_7d0,&local_670);
        if ((uVar105 & 1) == 0) {
                    /* try { // try from 00377804 to 00377acf has its CatchHandler @ 00379684 */
          FUN_001f3778(param_2,local_790,uVar87);
          cVar74 = (**(code **)(*param_2 + 0x720))();
          if (cVar74 != '\0') {
            (**(code **)(*param_2 + 0x88))();
          }
          uVar122 = 0;
          uVar109 = 0x37;
          uStack_4c8 = 0;
          uVar123 = 0xebf33e29;
          uVar115 = 0x3565d0d3;
          iVar77 = 10;
          uVar96 = 0x3320646e;
          do {
            uVar122 = uVar122 ^ uVar78 + uVar130;
            uVar115 = uVar115 ^ uVar96 + uVar97;
            uVar123 = uVar123 ^ uVar95 + uVar126;
            uVar102 = uVar122 >> 0x10 | uVar122 << 0x10;
            uVar109 = uVar109 ^ uVar121 + uVar101;
            uVar120 = uVar115 >> 0x10 | uVar115 << 0x10;
            uVar117 = uVar123 >> 0x10 | uVar123 << 0x10;
            uVar109 = uVar109 >> 0x10 | uVar109 << 0x10;
            uVar125 = uVar102 + uVar125;
            iVar77 = iVar77 + -1;
            uVar129 = uVar120 + uVar129;
            uVar99 = uVar117 + uVar99;
            uVar122 = uVar125 ^ uVar130;
            uVar100 = uVar109 + uVar100;
            uVar115 = uVar129 ^ uVar97;
            uVar123 = uVar99 ^ uVar126;
            uVar112 = uVar122 >> 0x14 | uVar122 << 0xc;
            uVar122 = uVar100 ^ uVar101;
            uVar115 = uVar115 >> 0x14 | uVar115 << 0xc;
            uVar123 = uVar123 >> 0x14 | uVar123 << 0xc;
            uVar122 = uVar122 >> 0x14 | uVar122 << 0xc;
            uVar78 = uVar112 + uVar78 + uVar130;
            uVar96 = uVar115 + uVar96 + uVar97;
            uVar95 = uVar123 + uVar95 + uVar126;
            uVar121 = uVar122 + uVar121 + uVar101;
            uVar102 = uVar78 ^ uVar102;
            uVar120 = uVar96 ^ uVar120;
            uVar117 = uVar95 ^ uVar117;
            uVar102 = uVar102 >> 0x18 | uVar102 << 8;
            uVar109 = uVar121 ^ uVar109;
            uVar120 = uVar120 >> 0x18 | uVar120 << 8;
            uVar117 = uVar117 >> 0x18 | uVar117 << 8;
            uVar97 = uVar109 >> 0x18 | uVar109 << 8;
            uVar125 = uVar102 + uVar125;
            uVar129 = uVar120 + uVar129;
            uVar99 = uVar117 + uVar99;
            uVar112 = uVar125 ^ uVar112;
            uVar100 = uVar97 + uVar100;
            uVar115 = uVar129 ^ uVar115;
            uVar123 = uVar99 ^ uVar123;
            uVar122 = uVar100 ^ uVar122;
            uVar115 = uVar115 >> 0x19 | uVar115 << 7;
            uVar123 = uVar123 >> 0x19 | uVar123 << 7;
            uVar122 = uVar122 >> 0x19 | uVar122 << 7;
            uVar109 = uVar112 >> 0x19 | uVar112 << 7;
            uVar78 = uVar115 + uVar78;
            uVar96 = uVar123 + uVar96;
            uVar95 = uVar122 + uVar95;
            uVar121 = uVar121 + uVar109;
            uVar97 = uVar97 ^ uVar78;
            uVar102 = uVar96 ^ uVar102;
            uVar120 = uVar95 ^ uVar120;
            uVar97 = uVar97 >> 0x10 | uVar97 << 0x10;
            uVar117 = uVar121 ^ uVar117;
            uVar102 = uVar102 >> 0x10 | uVar102 << 0x10;
            uVar120 = uVar120 >> 0x10 | uVar120 << 0x10;
            uVar117 = uVar117 >> 0x10 | uVar117 << 0x10;
            uVar99 = uVar97 + uVar99;
            uVar100 = uVar102 + uVar100;
            uVar125 = uVar120 + uVar125;
            uVar115 = uVar99 ^ uVar115;
            uVar123 = uVar100 ^ uVar123;
            uVar122 = uVar125 ^ uVar122;
            uVar129 = uVar117 + uVar129;
            uVar112 = uVar115 >> 0x14 | uVar115 << 0xc;
            uVar109 = uVar129 ^ uVar109;
            uVar101 = uVar123 >> 0x14 | uVar123 << 0xc;
            uVar76 = uVar122 >> 0x14 | uVar122 << 0xc;
            uVar108 = uVar109 >> 0x14 | uVar109 << 0xc;
            uVar78 = uVar112 + uVar78;
            uVar96 = uVar101 + uVar96;
            uVar95 = uVar76 + uVar95;
            uVar121 = uVar108 + uVar121;
            uVar97 = uVar78 ^ uVar97;
            uVar102 = uVar96 ^ uVar102;
            uVar120 = uVar95 ^ uVar120;
            uVar109 = uVar97 >> 0x18 | uVar97 << 8;
            uVar117 = uVar121 ^ uVar117;
            uVar122 = uVar102 >> 0x18 | uVar102 << 8;
            uVar115 = uVar120 >> 0x18 | uVar120 << 8;
            uVar123 = uVar117 >> 0x18 | uVar117 << 8;
            uVar99 = uVar109 + uVar99;
            uVar100 = uVar122 + uVar100;
            uVar125 = uVar115 + uVar125;
            uVar112 = uVar99 ^ uVar112;
            uVar129 = uVar123 + uVar129;
            uVar101 = uVar100 ^ uVar101;
            uVar76 = uVar125 ^ uVar76;
            uVar97 = uVar112 >> 0x19 | uVar112 << 7;
            uVar108 = uVar129 ^ uVar108;
            uVar126 = uVar101 >> 0x19 | uVar101 << 7;
            uVar101 = uVar76 >> 0x19 | uVar76 << 7;
            uVar130 = uVar108 >> 0x19 | uVar108 << 7;
          } while (iVar77 != 0);
          iVar77 = uVar96 + 0x3320646e;
          iVar103 = uVar121 + 0x6b206574;
          iVar104 = uVar97 + 0x4bee3988;
          bStack_4d8 = (byte)(uVar95 + 0x79622d32) ^ 0x70;
          uStack_4d7 = (uint7)(CONCAT17((char)((uint)iVar103 >> 0x18),
                                        CONCAT16((char)((uint)iVar103 >> 0x10),
                                                 CONCAT15((char)((uint)iVar103 >> 8),
                                                          CONCAT14((char)iVar103,uVar95 + 0x79622d32
                                                                  )))) >> 8) ^ 0x3e8be2c0001198;
          local_4e0 = CONCAT17((char)((uint)iVar77 >> 0x18),
                               CONCAT16((char)((uint)iVar77 >> 0x10),
                                        CONCAT15((char)((uint)iVar77 >> 8),
                                                 CONCAT14((char)iVar77,uVar78 + 0x61707865)))) ^
                      0x4337d5b83747bc41;
          local_4d0 = (byte)(uVar130 + 0xbbe22926) ^ 0xa8;
          uStack_4cf = (uint7)(CONCAT17((char)((uint)iVar104 >> 0x18),
                                        CONCAT16((char)((uint)iVar104 >> 0x10),
                                                 CONCAT15((char)((uint)iVar104 >> 8),
                                                          CONCAT14((char)iVar104,
                                                                   uVar130 + 0xbbe22926)))) >> 8) ^
                       0xbe09b1a3526334;
          sVar91 = strlen((char *)&local_4e0);
          if (sVar91 < 0xfffffffffffffff8) {
            if (sVar91 < 0x17) {
              pvVar124 = (void *)((long)param_1 + 1);
              *(char *)param_1 = (char)((int)sVar91 << 1);
              if (sVar91 != 0) goto LAB_00377ae0;
            }
            else {
              uVar105 = 0x19;
              if ((sVar91 | 7) != 0x17) {
                uVar105 = (sVar91 | 7) + 1;
              }
              pvVar124 = (void *)FUN_00860984(uVar105);
              param_1[1] = sVar91;
              param_1[2] = (ulong)pvVar124;
              *param_1 = uVar105 | 1;
LAB_00377ae0:
              memcpy(pvVar124,&local_4e0,sVar91);
            }
            *(undefined1 *)((long)pvVar124 + sVar91) = 0;
            goto joined_r0x00377af8;
          }
          goto LAB_003793dc;
        }
        local_690 = 0;
        uStack_688 = 0;
        local_680 = (byte *)0x0;
                    /* try { // try from 00377614 to 00377623 has its CatchHandler @ 003794ec */
        FUN_0037bd9c(&local_750,param_2,lVar90);
        puVar128 = local_740;
        uVar107 = uStack_748;
        plVar72 = local_750;
        bVar73 = (local_690 & 1) == 0;
        uVar105 = local_690 >> 1 & 0x7f;
        if (!bVar73) {
          uVar105 = uStack_688;
        }
        if (uVar105 < 0x4000) {
          do {
            if (3 < uVar105) {
              sVar91 = strlen((char *)&local_600);
              if (sVar91 == 0xffffffffffffffff) goto LAB_00379430;
              pbVar114 = (byte *)((ulong)&local_690 | 1);
              if (!bVar73) {
                pbVar114 = local_680;
              }
              sVar127 = sVar91;
              if (3 < sVar91) {
                sVar127 = 4;
              }
              iVar77 = memcmp(pbVar114 + (uVar105 - 4),&local_600,sVar127);
              if ((sVar91 == 4) && (iVar77 == 0)) break;
            }
            puVar93 = &local_6b0;
            uVar105 = 1;
            local_6b0 = local_6b0 & 0xffffffffffffff00;
            do {
              uVar116 = uVar105;
              if (0xffff < uVar105) {
                uVar116 = 0x10000;
              }
                    /* try { // try from 003776cc to 00377727 has its CatchHandler @ 0037968c */
              uVar78 = FUN_00242f8c(plVar72,uVar107,puVar128,local_738,0,uVar116);
              cVar74 = (**(code **)(*plVar72 + 0x720))(plVar72);
              if (cVar74 != '\0') {
                    /* try { // try from 00377b38 to 00377b3f has its CatchHandler @ 00379494 */
                (**(code **)(*plVar72 + 0x88))(plVar72);
                goto LAB_00377b44;
              }
              if ((int)uVar78 < 1) goto LAB_00377b44;
              (**(code **)(*plVar72 + 0x640))(plVar72,local_738,0,uVar78,puVar93);
              uVar105 = uVar105 - uVar78;
              puVar93 = (undefined8 *)((long)puVar93 + (ulong)uVar78);
            } while (uVar105 != 0);
                    /* try { // try from 0037773c to 00377743 has its CatchHandler @ 00379490 */
            FUN_0081c344(&local_690,local_6b0 & 0xff);
            bVar73 = (local_690 & 1) == 0;
            uVar105 = local_690 >> 1 & 0x7f;
            if (!bVar73) {
              uVar105 = uStack_688;
            }
            if (0x3fff < uVar105) break;
          } while( true );
        }
LAB_00377b44:
        if (local_738 != 0) {
                    /* try { // try from 00377b54 to 00377b5b has its CatchHandler @ 003794c0 */
          (**(code **)(*local_750 + 0xb0))(local_750,local_738);
        }
        if ((local_690 & 1) == 0) {
          uVar105 = local_690 >> 1 & 0x7f;
          pbVar114 = (byte *)((long)&local_690 + 1);
        }
        else {
          uVar105 = uStack_688;
          pbVar114 = local_680;
        }
        if (1 < (long)uVar105) {
          pbVar94 = pbVar114;
          uVar107 = uVar105;
          do {
            pbVar94 = memchr(pbVar94,0xd,uVar107 - 1);
            if (pbVar94 == (byte *)0x0) break;
            if (*(short *)pbVar94 == 0xa0d) {
              if (pbVar94 != pbVar114 + uVar105) {
                uVar107 = (long)pbVar94 - (long)pbVar114;
                goto LAB_00377bd0;
              }
              break;
            }
            pbVar94 = pbVar94 + 1;
            uVar107 = (long)(pbVar114 + uVar105) - (long)pbVar94;
          } while (1 < (long)uVar107);
        }
        uVar107 = 0xffffffffffffffff;
LAB_00377bd0:
        if (uVar107 <= uVar105) {
          uVar105 = uVar107;
        }
        if (uVar105 < 0xfffffffffffffff8) {
          if (uVar105 < 0x17) {
            puVar128 = (undefined1 *)((ulong)&local_750 | 1);
            local_750 = (long *)CONCAT71(local_750._1_7_,(char)((int)uVar105 << 1));
            if (uVar105 != 0) goto LAB_00377c2c;
          }
          else {
            uVar107 = 0x19;
            if ((uVar105 | 7) != 0x17) {
              uVar107 = (uVar105 | 7) + 1;
            }
                    /* try { // try from 00377c10 to 00377c17 has its CatchHandler @ 00379518 */
            puVar128 = (undefined1 *)FUN_00860984(uVar107);
            local_750 = (long *)(uVar107 | 1);
            uStack_748 = uVar105;
            local_740 = puVar128;
LAB_00377c2c:
            memmove(puVar128,pbVar114,uVar105);
          }
          uVar102 = 0;
          uVar112 = 0x38;
          uVar120 = 0x42b698cd;
          uVar117 = 0x67091625;
          iVar77 = 10;
          uVar109 = 0x61707865;
          uVar122 = 0x3320646e;
          uVar115 = 0x79622d32;
          uVar123 = 0x6b206574;
          puVar128[uVar105] = 0;
          local_60c = 0;
          uVar108 = uVar97;
          uVar78 = uVar99;
          uVar118 = uVar130;
          uVar121 = uVar125;
          uVar96 = uVar129;
          uVar76 = uVar126;
          uVar98 = uVar101;
          uVar95 = uVar100;
          do {
            uVar102 = uVar102 ^ uVar109 + uVar118;
            uVar120 = uVar120 ^ uVar115 + uVar76;
            uVar117 = uVar117 ^ uVar122 + uVar108;
            uVar7 = uVar102 >> 0x10 | uVar102 << 0x10;
            uVar112 = uVar112 ^ uVar123 + uVar98;
            uVar9 = uVar120 >> 0x10 | uVar120 << 0x10;
            uVar8 = uVar117 >> 0x10 | uVar117 << 0x10;
            uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
            uVar121 = uVar7 + uVar121;
            iVar77 = iVar77 + -1;
            uVar78 = uVar9 + uVar78;
            uVar96 = uVar8 + uVar96;
            uVar102 = uVar121 ^ uVar118;
            uVar120 = uVar78 ^ uVar76;
            uVar95 = uVar112 + uVar95;
            uVar117 = uVar96 ^ uVar108;
            uVar10 = uVar102 >> 0x14 | uVar102 << 0xc;
            uVar102 = uVar95 ^ uVar98;
            uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
            uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
            uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
            uVar109 = uVar10 + uVar109 + uVar118;
            uVar122 = uVar117 + uVar122 + uVar108;
            uVar115 = uVar120 + uVar115 + uVar76;
            uVar123 = uVar102 + uVar123 + uVar98;
            uVar7 = uVar109 ^ uVar7;
            uVar8 = uVar122 ^ uVar8;
            uVar9 = uVar115 ^ uVar9;
            uVar76 = uVar7 >> 0x18 | uVar7 << 8;
            uVar112 = uVar123 ^ uVar112;
            uVar108 = uVar8 >> 0x18 | uVar8 << 8;
            uVar98 = uVar9 >> 0x18 | uVar9 << 8;
            uVar112 = uVar112 >> 0x18 | uVar112 << 8;
            uVar121 = uVar76 + uVar121;
            uVar96 = uVar108 + uVar96;
            uVar78 = uVar98 + uVar78;
            uVar10 = uVar121 ^ uVar10;
            uVar95 = uVar112 + uVar95;
            uVar117 = uVar96 ^ uVar117;
            uVar120 = uVar78 ^ uVar120;
            uVar102 = uVar95 ^ uVar102;
            uVar117 = uVar117 >> 0x19 | uVar117 << 7;
            uVar120 = uVar120 >> 0x19 | uVar120 << 7;
            uVar102 = uVar102 >> 0x19 | uVar102 << 7;
            uVar118 = uVar10 >> 0x19 | uVar10 << 7;
            uVar109 = uVar117 + uVar109;
            uVar122 = uVar120 + uVar122;
            uVar115 = uVar102 + uVar115;
            uVar123 = uVar123 + uVar118;
            uVar112 = uVar112 ^ uVar109;
            uVar76 = uVar122 ^ uVar76;
            uVar108 = uVar115 ^ uVar108;
            uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
            uVar98 = uVar123 ^ uVar98;
            uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
            uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
            uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
            uVar78 = uVar112 + uVar78;
            uVar95 = uVar76 + uVar95;
            uVar121 = uVar108 + uVar121;
            uVar117 = uVar78 ^ uVar117;
            uVar120 = uVar95 ^ uVar120;
            uVar102 = uVar121 ^ uVar102;
            uVar96 = uVar98 + uVar96;
            uVar7 = uVar117 >> 0x14 | uVar117 << 0xc;
            uVar8 = uVar120 >> 0x14 | uVar120 << 0xc;
            uVar118 = uVar96 ^ uVar118;
            uVar9 = uVar102 >> 0x14 | uVar102 << 0xc;
            uVar118 = uVar118 >> 0x14 | uVar118 << 0xc;
            uVar109 = uVar7 + uVar109;
            uVar122 = uVar8 + uVar122;
            uVar115 = uVar9 + uVar115;
            uVar123 = uVar118 + uVar123;
            uVar112 = uVar109 ^ uVar112;
            uVar76 = uVar122 ^ uVar76;
            uVar108 = uVar115 ^ uVar108;
            uVar112 = uVar112 >> 0x18 | uVar112 << 8;
            uVar98 = uVar123 ^ uVar98;
            uVar102 = uVar76 >> 0x18 | uVar76 << 8;
            uVar117 = uVar108 >> 0x18 | uVar108 << 8;
            uVar120 = uVar98 >> 0x18 | uVar98 << 8;
            uVar78 = uVar112 + uVar78;
            uVar95 = uVar102 + uVar95;
            uVar121 = uVar117 + uVar121;
            uVar7 = uVar78 ^ uVar7;
            uVar8 = uVar95 ^ uVar8;
            uVar96 = uVar120 + uVar96;
            uVar9 = uVar121 ^ uVar9;
            uVar76 = uVar8 >> 0x19 | uVar8 << 7;
            uVar118 = uVar96 ^ uVar118;
            uVar108 = uVar7 >> 0x19 | uVar7 << 7;
            uVar98 = uVar9 >> 0x19 | uVar9 << 7;
            uVar118 = uVar118 >> 0x19 | uVar118 << 7;
          } while (iVar77 != 0);
          uVar109 = uVar109 + 0x61707865;
          local_610 = CONCAT13((char)(uVar109 >> 0x18),
                               CONCAT12((char)(uVar109 >> 0x10),
                                        CONCAT11((char)(uVar109 >> 8),(char)(uVar109 ^ 0x69)))) ^
                      0x95a33600;
          if (((ulong)local_750 & 1) == 0) {
            uVar105 = (ulong)local_750 >> 1 & 0x7f;
            puVar128 = (undefined1 *)((long)&local_750 + 1);
          }
          else {
            uVar105 = uStack_748;
            puVar128 = local_740;
          }
          sVar91 = strlen((char *)&local_610);
          if (sVar91 == 0) {
LAB_00377f50:
            uStack_4ec = 0;
            uVar102 = 0;
            uVar112 = 0x39;
            uVar117 = 0x5d253151;
            uVar120 = 0xee07d87b;
            iVar77 = 10;
            uVar122 = 0x61707865;
            uVar115 = 0x3320646e;
            uVar123 = 0x79622d32;
            uVar109 = 0x6b206574;
            uVar76 = uVar97;
            uVar98 = uVar101;
            uVar118 = uVar130;
            uVar121 = uVar125;
            uVar108 = uVar126;
            uVar78 = uVar99;
            uVar96 = uVar129;
            uVar95 = uVar100;
            do {
              uVar102 = uVar102 ^ uVar122 + uVar118;
              uVar120 = uVar120 ^ uVar115 + uVar76;
              uVar117 = uVar117 ^ uVar123 + uVar108;
              uVar7 = uVar102 >> 0x10 | uVar102 << 0x10;
              uVar112 = uVar112 ^ uVar109 + uVar98;
              uVar8 = uVar120 >> 0x10 | uVar120 << 0x10;
              uVar9 = uVar117 >> 0x10 | uVar117 << 0x10;
              uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
              uVar121 = uVar7 + uVar121;
              uVar96 = uVar8 + uVar96;
              uVar78 = uVar9 + uVar78;
              uVar102 = uVar121 ^ uVar118;
              uVar120 = uVar96 ^ uVar76;
              uVar95 = uVar112 + uVar95;
              uVar117 = uVar78 ^ uVar108;
              uVar10 = uVar102 >> 0x14 | uVar102 << 0xc;
              uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
              uVar102 = uVar95 ^ uVar98;
              uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
              uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
              uVar122 = uVar10 + uVar122 + uVar118;
              uVar115 = uVar120 + uVar115 + uVar76;
              uVar123 = uVar117 + uVar123 + uVar108;
              uVar109 = uVar102 + uVar109 + uVar98;
              uVar7 = uVar122 ^ uVar7;
              uVar8 = uVar115 ^ uVar8;
              uVar9 = uVar123 ^ uVar9;
              uVar76 = uVar7 >> 0x18 | uVar7 << 8;
              uVar112 = uVar109 ^ uVar112;
              uVar108 = uVar8 >> 0x18 | uVar8 << 8;
              uVar98 = uVar9 >> 0x18 | uVar9 << 8;
              uVar112 = uVar112 >> 0x18 | uVar112 << 8;
              uVar121 = uVar76 + uVar121;
              uVar96 = uVar108 + uVar96;
              uVar78 = uVar98 + uVar78;
              uVar10 = uVar121 ^ uVar10;
              uVar120 = uVar96 ^ uVar120;
              uVar95 = uVar112 + uVar95;
              uVar117 = uVar78 ^ uVar117;
              uVar120 = uVar120 >> 0x19 | uVar120 << 7;
              uVar102 = uVar95 ^ uVar102;
              uVar117 = uVar117 >> 0x19 | uVar117 << 7;
              uVar118 = uVar10 >> 0x19 | uVar10 << 7;
              uVar102 = uVar102 >> 0x19 | uVar102 << 7;
              uVar122 = uVar120 + uVar122;
              uVar115 = uVar117 + uVar115;
              uVar123 = uVar102 + uVar123;
              uVar109 = uVar109 + uVar118;
              uVar112 = uVar112 ^ uVar122;
              uVar76 = uVar115 ^ uVar76;
              uVar108 = uVar123 ^ uVar108;
              uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
              uVar98 = uVar109 ^ uVar98;
              uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
              uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
              uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
              uVar78 = uVar112 + uVar78;
              uVar95 = uVar76 + uVar95;
              uVar121 = uVar108 + uVar121;
              uVar120 = uVar78 ^ uVar120;
              uVar96 = uVar98 + uVar96;
              uVar117 = uVar95 ^ uVar117;
              uVar102 = uVar121 ^ uVar102;
              uVar7 = uVar120 >> 0x14 | uVar120 << 0xc;
              uVar118 = uVar96 ^ uVar118;
              uVar8 = uVar117 >> 0x14 | uVar117 << 0xc;
              uVar9 = uVar102 >> 0x14 | uVar102 << 0xc;
              uVar118 = uVar118 >> 0x14 | uVar118 << 0xc;
              uVar122 = uVar7 + uVar122;
              uVar115 = uVar8 + uVar115;
              uVar123 = uVar9 + uVar123;
              uVar109 = uVar118 + uVar109;
              uVar112 = uVar122 ^ uVar112;
              uVar76 = uVar115 ^ uVar76;
              uVar108 = uVar123 ^ uVar108;
              uVar112 = uVar112 >> 0x18 | uVar112 << 8;
              uVar98 = uVar109 ^ uVar98;
              uVar102 = uVar76 >> 0x18 | uVar76 << 8;
              uVar120 = uVar108 >> 0x18 | uVar108 << 8;
              uVar117 = uVar98 >> 0x18 | uVar98 << 8;
              uVar78 = uVar112 + uVar78;
              uVar95 = uVar102 + uVar95;
              uVar121 = uVar120 + uVar121;
              uVar7 = uVar78 ^ uVar7;
              uVar96 = uVar117 + uVar96;
              uVar8 = uVar95 ^ uVar8;
              uVar9 = uVar121 ^ uVar9;
              uVar118 = uVar96 ^ uVar118;
              uVar76 = uVar7 >> 0x19 | uVar7 << 7;
              uVar108 = uVar8 >> 0x19 | uVar8 << 7;
              uVar98 = uVar9 >> 0x19 | uVar9 << 7;
              uVar118 = uVar118 >> 0x19 | uVar118 << 7;
              iVar77 = iVar77 + -1;
            } while (iVar77 != 0);
            iVar77 = uVar121 + 0xc25665ba;
            iVar103 = uVar115 + 0x3320646e;
            auVar141._4_4_ = iVar77;
            auVar141._0_4_ = iVar77;
            auVar141._8_4_ = iVar77;
            auVar141._12_4_ = iVar77;
            auVar136 = NEON_ushl(auVar141,ZEXT816(0xffffffe8fffffff0),4);
            iVar104 = uVar76 + 0x4bee3988;
            iVar1 = uVar109 + 0x6b206574;
            iVar2 = uVar98 + 0x93ad20e9;
            uStack_4f0 = CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar77)) ^ 0xe3778c98;
            uStack_508 = CONCAT17((char)((uint)iVar1 >> 0x18),
                                  CONCAT16((char)((uint)iVar1 >> 0x10),
                                           CONCAT15((char)((uint)iVar1 >> 8),
                                                    CONCAT14((char)iVar1,uVar123 + 0x79622d32)))) ^
                         0x9907653de8e65e14;
            local_510 = CONCAT17((char)((uint)iVar103 >> 0x18),
                                 CONCAT16((char)((uint)iVar103 >> 0x10),
                                          CONCAT15((char)((uint)iVar103 >> 8),
                                                   CONCAT14((char)iVar103,uVar122 + 0x61707865)))) ^
                        0x2e66791f1f07a44e;
            uVar70 = CONCAT14((char)iVar2,uVar108 + 0x1238e50e);
            uStack_4f8 = uVar70 ^ 0x39681dab8f;
            local_4f3 = (uint3)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                         CONCAT16((char)((uint)iVar2 >> 0x10),
                                                  CONCAT15((char)((uint)iVar2 >> 8),uVar70))) >>
                               0x28) ^ 0x4fb30a;
            uStack_500 = CONCAT17((char)((uint)iVar104 >> 0x18),
                                  CONCAT16((char)((uint)iVar104 >> 0x10),
                                           CONCAT15((char)((uint)iVar104 >> 8),
                                                    CONCAT14((char)iVar104,uVar118 + 0xbbe22926))))
                         ^ 0x8a7b62e73f266fb8;
                    /* try { // try from 00378208 to 00378217 has its CatchHandler @ 003794bc */
            FUN_0037eb18(&local_6d0,&local_630,&local_510);
                    /* try { // try from 00378218 to 00378227 has its CatchHandler @ 0037949c */
            FUN_0037d0c4(&local_6b0,param_2,&local_6d0);
            if ((local_6d0 & 1) != 0) {
              free(local_6c0);
            }
            if ((local_690 & 1) == 0) {
              local_6c0 = local_680;
              uStack_6c8 = uStack_688;
              local_6d0 = local_690;
            }
            else {
                    /* try { // try from 0037826c to 00378273 has its CatchHandler @ 00379478 */
              FUN_0024a7cc(&local_6d0,local_680,uStack_688);
            }
            uVar105 = local_6d0 >> 1 & 0x7f;
            if ((local_6d0 & 1) == 0) {
              pbVar114 = (byte *)((long)&local_6d0 + 1);
            }
            else {
              pbVar114 = local_6c0;
              uVar105 = uStack_6c8;
            }
            if (uVar105 != 0) {
              pbVar94 = pbVar114;
              if (7 < uVar105) {
                if (uVar105 < 0x20) {
                  uVar116 = 0;
                }
                else {
                  uVar116 = uVar105 & 0xffffffffffffffe0;
                  pbVar94 = pbVar114 + 0x10;
                  uVar107 = uVar105 & 0xffffffffffffffe0;
                  do {
                    bVar142 = pbVar94[-0x10];
                    bVar39 = pbVar94[-0xf];
                    bVar40 = pbVar94[-0xe];
                    bVar41 = pbVar94[-0xd];
                    bVar42 = pbVar94[-0xc];
                    bVar43 = pbVar94[-0xb];
                    bVar44 = pbVar94[-10];
                    bVar45 = pbVar94[-9];
                    bVar46 = pbVar94[-8];
                    bVar47 = pbVar94[-7];
                    bVar48 = pbVar94[-6];
                    bVar49 = pbVar94[-5];
                    bVar50 = pbVar94[-4];
                    bVar51 = pbVar94[-3];
                    bVar52 = pbVar94[-2];
                    bVar53 = pbVar94[-1];
                    bVar54 = *pbVar94;
                    bVar55 = pbVar94[1];
                    bVar56 = pbVar94[2];
                    bVar57 = pbVar94[3];
                    bVar58 = pbVar94[4];
                    bVar59 = pbVar94[5];
                    bVar60 = pbVar94[6];
                    bVar61 = pbVar94[7];
                    bVar62 = pbVar94[8];
                    bVar63 = pbVar94[9];
                    bVar64 = pbVar94[10];
                    bVar65 = pbVar94[0xb];
                    bVar66 = pbVar94[0xc];
                    bVar67 = pbVar94[0xd];
                    bVar68 = pbVar94[0xe];
                    bVar69 = pbVar94[0xf];
                    uVar107 = uVar107 - 0x20;
                    pbVar94[-8] = bVar46 ^ (bVar46 ^ (bVar46 | 0x20)) &
                                           ~-((byte)(bVar46 + 0xa5) < 0xe6);
                    pbVar94[-7] = bVar47 ^ (bVar47 ^ (bVar47 | 0x20)) &
                                           ~-((byte)(bVar47 + 0xa5) < 0xe6);
                    pbVar94[-6] = bVar48 ^ (bVar48 ^ (bVar48 | 0x20)) &
                                           ~-((byte)(bVar48 + 0xa5) < 0xe6);
                    pbVar94[-5] = bVar49 ^ (bVar49 ^ (bVar49 | 0x20)) &
                                           ~-((byte)(bVar49 + 0xa5) < 0xe6);
                    pbVar94[-4] = bVar50 ^ (bVar50 ^ (bVar50 | 0x20)) &
                                           ~-((byte)(bVar50 + 0xa5) < 0xe6);
                    pbVar94[-3] = bVar51 ^ (bVar51 ^ (bVar51 | 0x20)) &
                                           ~-((byte)(bVar51 + 0xa5) < 0xe6);
                    pbVar94[-2] = bVar52 ^ (bVar52 ^ (bVar52 | 0x20)) &
                                           ~-((byte)(bVar52 + 0xa5) < 0xe6);
                    pbVar94[-1] = bVar53 ^ (bVar53 ^ (bVar53 | 0x20)) &
                                           ~-((byte)(bVar53 + 0xa5) < 0xe6);
                    pbVar94[-0x10] =
                         bVar142 ^ (bVar142 ^ (bVar142 | 0x20)) & ~-((byte)(bVar142 + 0xa5) < 0xe6);
                    pbVar94[-0xf] =
                         bVar39 ^ (bVar39 ^ (bVar39 | 0x20)) & ~-((byte)(bVar39 + 0xa5) < 0xe6);
                    pbVar94[-0xe] =
                         bVar40 ^ (bVar40 ^ (bVar40 | 0x20)) & ~-((byte)(bVar40 + 0xa5) < 0xe6);
                    pbVar94[-0xd] =
                         bVar41 ^ (bVar41 ^ (bVar41 | 0x20)) & ~-((byte)(bVar41 + 0xa5) < 0xe6);
                    pbVar94[-0xc] =
                         bVar42 ^ (bVar42 ^ (bVar42 | 0x20)) & ~-((byte)(bVar42 + 0xa5) < 0xe6);
                    pbVar94[-0xb] =
                         bVar43 ^ (bVar43 ^ (bVar43 | 0x20)) & ~-((byte)(bVar43 + 0xa5) < 0xe6);
                    pbVar94[-10] = bVar44 ^ (bVar44 ^ (bVar44 | 0x20)) &
                                            ~-((byte)(bVar44 + 0xa5) < 0xe6);
                    pbVar94[-9] = bVar45 ^ (bVar45 ^ (bVar45 | 0x20)) &
                                           ~-((byte)(bVar45 + 0xa5) < 0xe6);
                    pbVar94[8] = bVar62 ^ (bVar62 ^ (bVar62 | 0x20)) &
                                          ~-((byte)(bVar62 + 0xa5) < 0xe6);
                    pbVar94[9] = bVar63 ^ (bVar63 ^ (bVar63 | 0x20)) &
                                          ~-((byte)(bVar63 + 0xa5) < 0xe6);
                    pbVar94[10] = bVar64 ^ (bVar64 ^ (bVar64 | 0x20)) &
                                           ~-((byte)(bVar64 + 0xa5) < 0xe6);
                    pbVar94[0xb] = bVar65 ^ (bVar65 ^ (bVar65 | 0x20)) &
                                            ~-((byte)(bVar65 + 0xa5) < 0xe6);
                    pbVar94[0xc] = bVar66 ^ (bVar66 ^ (bVar66 | 0x20)) &
                                            ~-((byte)(bVar66 + 0xa5) < 0xe6);
                    pbVar94[0xd] = bVar67 ^ (bVar67 ^ (bVar67 | 0x20)) &
                                            ~-((byte)(bVar67 + 0xa5) < 0xe6);
                    pbVar94[0xe] = bVar68 ^ (bVar68 ^ (bVar68 | 0x20)) &
                                            ~-((byte)(bVar68 + 0xa5) < 0xe6);
                    pbVar94[0xf] = bVar69 ^ (bVar69 ^ (bVar69 | 0x20)) &
                                            ~-((byte)(bVar69 + 0xa5) < 0xe6);
                    *pbVar94 = bVar54 ^ (bVar54 ^ (bVar54 | 0x20)) &
                                        ~-((byte)(bVar54 + 0xa5) < 0xe6);
                    pbVar94[1] = bVar55 ^ (bVar55 ^ (bVar55 | 0x20)) &
                                          ~-((byte)(bVar55 + 0xa5) < 0xe6);
                    pbVar94[2] = bVar56 ^ (bVar56 ^ (bVar56 | 0x20)) &
                                          ~-((byte)(bVar56 + 0xa5) < 0xe6);
                    pbVar94[3] = bVar57 ^ (bVar57 ^ (bVar57 | 0x20)) &
                                          ~-((byte)(bVar57 + 0xa5) < 0xe6);
                    pbVar94[4] = bVar58 ^ (bVar58 ^ (bVar58 | 0x20)) &
                                          ~-((byte)(bVar58 + 0xa5) < 0xe6);
                    pbVar94[5] = bVar59 ^ (bVar59 ^ (bVar59 | 0x20)) &
                                          ~-((byte)(bVar59 + 0xa5) < 0xe6);
                    pbVar94[6] = bVar60 ^ (bVar60 ^ (bVar60 | 0x20)) &
                                          ~-((byte)(bVar60 + 0xa5) < 0xe6);
                    pbVar94[7] = bVar61 ^ (bVar61 ^ (bVar61 | 0x20)) &
                                          ~-((byte)(bVar61 + 0xa5) < 0xe6);
                    pbVar94 = pbVar94 + 0x20;
                  } while (uVar107 != 0);
                  if (uVar105 == uVar116) goto LAB_0037837c;
                  if ((uVar105 & 0x18) == 0) {
                    pbVar94 = pbVar114 + uVar116;
                    goto LAB_00378358;
                  }
                }
                uVar107 = uVar105 & 0xfffffffffffffff8;
                pbVar94 = pbVar114 + uVar107;
                lVar119 = uVar116 - uVar107;
                puVar92 = (ulong *)(pbVar114 + uVar116);
                do {
                  uVar116 = *puVar92;
                  lVar119 = lVar119 + 8;
                  *puVar92 = uVar116 ^ (uVar116 ^ (uVar116 | 0x2020202020202020)) &
                                       ~CONCAT17(-((byte)((char)(uVar116 >> 0x38) + 0xa5U) < 0xe6),
                                                 CONCAT16(-((byte)((char)(uVar116 >> 0x30) + 0xa5U)
                                                           < 0xe6),CONCAT15(-((byte)((char)(uVar116 
                                                  >> 0x28) + 0xa5U) < 0xe6),
                                                  CONCAT14(-((byte)((char)(uVar116 >> 0x20) + 0xa5U)
                                                            < 0xe6),CONCAT13(-((byte)((char)(uVar116
                                                                                            >> 0x18)
                                                                                     + 0xa5U) < 0xe6
                                                                              ),CONCAT12(-((byte)((
                                                  char)(uVar116 >> 0x10) + 0xa5U) < 0xe6),
                                                  CONCAT11(-((byte)((char)(uVar116 >> 8) + 0xa5U) <
                                                            0xe6),-((byte)((char)uVar116 + 0xa5U) <
                                                                   0xe6))))))));
                  puVar92 = puVar92 + 1;
                } while (lVar119 != 0);
                if (uVar105 == uVar107) goto LAB_0037837c;
              }
LAB_00378358:
              do {
                bVar142 = *pbVar94;
                if (0xffffffe5 < bVar142 - 0x5b) {
                  bVar142 = bVar142 | 0x20;
                }
                pbVar113 = pbVar94 + 1;
                *pbVar94 = bVar142;
                pbVar94 = pbVar113;
              } while (pbVar113 != pbVar114 + uVar105);
            }
LAB_0037837c:
            uVar102 = 0;
            uVar112 = 0x3a;
            uVar117 = 0xb95be230;
            uVar120 = 0x3f2c4ae0;
            iVar77 = 10;
            uVar122 = 0x61707865;
            uVar115 = 0x3320646e;
            uVar123 = 0x79622d32;
            uVar109 = 0x6b206574;
            uVar118 = uVar130;
            uVar121 = uVar125;
            uVar76 = uVar97;
            uVar78 = uVar99;
            uVar96 = uVar129;
            uVar108 = uVar126;
            uVar98 = uVar101;
            uVar95 = uVar100;
            do {
              uVar102 = uVar102 ^ uVar122 + uVar118;
              uVar120 = uVar120 ^ uVar115 + uVar76;
              uVar117 = uVar117 ^ uVar123 + uVar108;
              uVar7 = uVar102 >> 0x10 | uVar102 << 0x10;
              uVar112 = uVar112 ^ uVar109 + uVar98;
              uVar8 = uVar120 >> 0x10 | uVar120 << 0x10;
              uVar9 = uVar117 >> 0x10 | uVar117 << 0x10;
              uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
              uVar121 = uVar7 + uVar121;
              uVar96 = uVar8 + uVar96;
              uVar78 = uVar9 + uVar78;
              uVar102 = uVar121 ^ uVar118;
              uVar120 = uVar96 ^ uVar76;
              uVar95 = uVar112 + uVar95;
              uVar117 = uVar78 ^ uVar108;
              uVar10 = uVar102 >> 0x14 | uVar102 << 0xc;
              uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
              uVar102 = uVar95 ^ uVar98;
              uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
              uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
              uVar122 = uVar10 + uVar122 + uVar118;
              uVar115 = uVar120 + uVar115 + uVar76;
              uVar123 = uVar117 + uVar123 + uVar108;
              uVar109 = uVar102 + uVar109 + uVar98;
              uVar7 = uVar122 ^ uVar7;
              uVar8 = uVar115 ^ uVar8;
              uVar9 = uVar123 ^ uVar9;
              uVar76 = uVar7 >> 0x18 | uVar7 << 8;
              uVar112 = uVar109 ^ uVar112;
              uVar108 = uVar8 >> 0x18 | uVar8 << 8;
              uVar98 = uVar9 >> 0x18 | uVar9 << 8;
              uVar112 = uVar112 >> 0x18 | uVar112 << 8;
              uVar121 = uVar76 + uVar121;
              uVar96 = uVar108 + uVar96;
              uVar78 = uVar98 + uVar78;
              uVar10 = uVar121 ^ uVar10;
              uVar120 = uVar96 ^ uVar120;
              uVar95 = uVar112 + uVar95;
              uVar117 = uVar78 ^ uVar117;
              uVar120 = uVar120 >> 0x19 | uVar120 << 7;
              uVar102 = uVar95 ^ uVar102;
              uVar117 = uVar117 >> 0x19 | uVar117 << 7;
              uVar118 = uVar10 >> 0x19 | uVar10 << 7;
              uVar102 = uVar102 >> 0x19 | uVar102 << 7;
              uVar122 = uVar120 + uVar122;
              uVar115 = uVar117 + uVar115;
              uVar123 = uVar102 + uVar123;
              uVar109 = uVar109 + uVar118;
              uVar112 = uVar112 ^ uVar122;
              uVar76 = uVar115 ^ uVar76;
              uVar108 = uVar123 ^ uVar108;
              uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
              uVar98 = uVar109 ^ uVar98;
              uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
              uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
              uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
              uVar78 = uVar112 + uVar78;
              uVar95 = uVar76 + uVar95;
              uVar121 = uVar108 + uVar121;
              uVar120 = uVar78 ^ uVar120;
              uVar96 = uVar98 + uVar96;
              uVar117 = uVar95 ^ uVar117;
              uVar102 = uVar121 ^ uVar102;
              uVar7 = uVar120 >> 0x14 | uVar120 << 0xc;
              uVar118 = uVar96 ^ uVar118;
              uVar8 = uVar117 >> 0x14 | uVar117 << 0xc;
              uVar9 = uVar102 >> 0x14 | uVar102 << 0xc;
              uVar118 = uVar118 >> 0x14 | uVar118 << 0xc;
              uVar122 = uVar7 + uVar122;
              uVar115 = uVar8 + uVar115;
              uVar123 = uVar9 + uVar123;
              uVar109 = uVar118 + uVar109;
              uVar112 = uVar122 ^ uVar112;
              uVar76 = uVar115 ^ uVar76;
              uVar108 = uVar123 ^ uVar108;
              uVar98 = uVar109 ^ uVar98;
              uVar112 = uVar112 >> 0x18 | uVar112 << 8;
              uVar102 = uVar76 >> 0x18 | uVar76 << 8;
              uVar120 = uVar108 >> 0x18 | uVar108 << 8;
              uVar117 = uVar98 >> 0x18 | uVar98 << 8;
              uVar78 = uVar112 + uVar78;
              uVar95 = uVar102 + uVar95;
              uVar121 = uVar120 + uVar121;
              uVar96 = uVar117 + uVar96;
              uVar7 = uVar78 ^ uVar7;
              uVar8 = uVar95 ^ uVar8;
              uVar9 = uVar121 ^ uVar9;
              uVar118 = uVar96 ^ uVar118;
              uVar76 = uVar7 >> 0x19 | uVar7 << 7;
              uVar108 = uVar8 >> 0x19 | uVar8 << 7;
              uVar98 = uVar9 >> 0x19 | uVar9 << 7;
              uVar118 = uVar118 >> 0x19 | uVar118 << 7;
              iVar77 = iVar77 + -1;
            } while (iVar77 != 0);
            iVar77 = uVar118 + 0xbbe22926;
            uVar131 = (undefined1)iVar77;
            uVar132 = (undefined1)((uint)iVar77 >> 8);
            uVar133 = (undefined1)((uint)iVar77 >> 0x10);
            uVar134 = (undefined1)((uint)iVar77 >> 0x18);
            iVar103 = uVar115 + 0x3320646e;
            auVar37[4] = uVar131;
            auVar37._0_4_ = iVar77;
            auVar37[5] = uVar132;
            auVar37[6] = uVar133;
            auVar37[7] = uVar134;
            auVar37[8] = uVar131;
            auVar37[9] = uVar132;
            auVar37[10] = uVar133;
            auVar37[0xb] = uVar134;
            auVar37[0xc] = uVar131;
            auVar37[0xd] = uVar132;
            auVar37[0xe] = uVar133;
            auVar37[0xf] = uVar134;
            auVar136 = NEON_ushl(auVar37,ZEXT816(0xffffffe8fffffff0),4);
            iVar104 = uVar76 + 0x4bee3988;
            local_520 = CONCAT26(0xd1,CONCAT15((byte)((uint)iVar104 >> 8) ^ 0xf9,0xfbe809c51e));
            iVar1 = uVar109 + 0x6b206574;
            local_530 = CONCAT17((char)((uint)iVar103 >> 0x18),
                                 CONCAT16((char)((uint)iVar103 >> 0x10),
                                          CONCAT15((char)((uint)iVar103 >> 8),
                                                   CONCAT14((char)iVar103,uVar122 + 0x61707865)))) ^
                        0x10096793e3afbbf0;
            uStack_528 = CONCAT17((char)((uint)iVar1 >> 0x18),
                                  CONCAT16((char)((uint)iVar1 >> 0x10),
                                           CONCAT15((char)((uint)iVar1 >> 8),
                                                    CONCAT14((char)iVar1,uVar123 + 0x79622d32)))) ^
                         0x40ae05987ee247d4;
            local_520 = (ulong)CONCAT16((char)((uint)iVar104 >> 0x10),
                                        (int6)CONCAT44(CONCAT31(local_520._5_3_,(char)iVar104),
                                                       CONCAT13(auVar136[4],
                                                                CONCAT12(auVar136[0],(short)iVar77))
                                                      )) ^ 0xd100fbe809c51e;
            lVar119 = FUN_0037cfe8(&local_6d0,&local_530,0);
            if (lVar119 == -1) {
              uVar105 = 0;
            }
            else {
              uVar105 = local_6b0 >> 1 & 0x7f;
              if ((local_6b0 & 1) != 0) {
                uVar105 = uStack_6a8;
              }
              if (uVar105 == 0) {
                uVar105 = 0;
              }
              else {
                uVar105 = lVar119 + 0x17;
                uVar107 = local_690 >> 1 & 0x7f;
                if ((local_690 & 1) != 0) {
                  uVar107 = uStack_688;
                }
                if (uVar105 < uVar107) {
                  pbVar114 = (byte *)((ulong)&local_690 | 1);
                  if ((local_690 & 1) != 0) {
                    pbVar114 = local_680;
                  }
                  do {
                    if ((pbVar114[uVar105] != 0x20) && (pbVar114[uVar105] != 9)) goto LAB_003786e8;
                    uVar105 = uVar105 + 1;
                  } while (uVar107 != uVar105);
                  uVar105 = uVar107;
                }
LAB_003786e8:
                lVar119 = FUN_0037cfe8(&local_690,&DAT_00151108,uVar105);
                    /* try { // try from 00378700 to 0037870f has its CatchHandler @ 00379458 */
                FUN_002fac7c(&local_6f0,&local_690,uVar105,lVar119 - uVar105);
                bVar73 = (local_6f0 & 1) == 0;
                uVar105 = local_6f0 >> 1 & 0x7f;
                if (!bVar73) {
                  uVar105 = uStack_6e8;
                }
                if (uVar105 != 0) {
                  do {
                    pvVar124 = (void *)((ulong)&local_6f0 | 1);
                    if (!bVar73) {
                      pvVar124 = local_6e0;
                    }
                    cVar74 = *(char *)((long)pvVar124 + (uVar105 - 1));
                    if (cVar74 != ' ' && cVar74 != '\t') break;
                    uVar105 = uVar105 - 1;
                    if (bVar73) {
                      local_6f0 = CONCAT71(local_6f0._1_7_,(char)((int)uVar105 << 1));
                      pvVar124 = (void *)((ulong)&local_6f0 | 1);
                    }
                    else {
                      pvVar124 = local_6e0;
                      uStack_6e8 = uVar105;
                    }
                    *(undefined1 *)((long)pvVar124 + uVar105) = 0;
                    bVar73 = (local_6f0 & 1) == 0;
                    uVar105 = local_6f0 >> 1 & 0x7f;
                    if (!bVar73) {
                      uVar105 = uStack_6e8;
                    }
                  } while (uVar105 != 0);
                }
                uVar105 = FUN_0037ec18(&local_6f0,&local_6b0);
                uVar105 = uVar105 & 0xffffffff;
                if ((local_6f0 & 1) != 0) {
                  free(local_6e0);
                }
              }
            }
            if ((local_6d0 & 1) != 0) {
              free(local_6c0);
            }
            if ((local_6b0 & 1) != 0) {
              free(local_6a0);
            }
          }
          else if ((long)uVar105 < (long)sVar91) {
            uVar105 = 0;
          }
          else {
            puVar6 = puVar128 + uVar105;
            puVar106 = puVar128;
            do {
              puVar106 = memchr(puVar106,(uVar109 ^ 0x69) & 0xff,(uVar105 - sVar91) + 1);
              if (puVar106 == (undefined1 *)0x0) break;
              iVar77 = memcmp(puVar106,&local_610,sVar91);
              if (iVar77 == 0) {
                uVar105 = 0;
                if ((puVar106 == puVar6) || ((long)puVar106 - (long)puVar128 == -1))
                goto joined_r0x003788f0;
                goto LAB_00377f50;
              }
              puVar106 = puVar106 + 1;
              uVar105 = (long)puVar6 - (long)puVar106;
            } while ((long)sVar91 <= (long)uVar105);
            uVar105 = 0;
          }
joined_r0x003788f0:
          if ((param_5 != 0) && ((uVar105 & 1) == 0)) {
            uVar107 = (ulong)local_750 >> 1 & 0x7f;
            if (((ulong)local_750 & 1) != 0) {
              uVar107 = uStack_748;
            }
                    /* try { // try from 00378824 to 0037883b has its CatchHandler @ 00379664 */
            if ((0xc < uVar107) &&
               (iVar77 = FUN_0081c6c4(&local_750,8,2,&DAT_00153187), iVar77 == 0)) {
              if ((local_690 & 1) == 0) {
                local_6a0 = local_680;
                uStack_6a8 = uStack_688;
                local_6b0 = local_690;
              }
              else {
                    /* try { // try from 00378898 to 0037889f has its CatchHandler @ 0037944c */
                FUN_0024a7cc(&local_6b0,local_680,uStack_688);
              }
              uVar107 = local_6b0 >> 1 & 0x7f;
              if ((local_6b0 & 1) == 0) {
                pbVar114 = (byte *)((long)&local_6b0 + 1);
              }
              else {
                pbVar114 = local_6a0;
                uVar107 = uStack_6a8;
              }
              if (uVar107 != 0) {
                pbVar94 = pbVar114;
                if (7 < uVar107) {
                  if (uVar107 < 0x20) {
                    uVar111 = 0;
                  }
                  else {
                    uVar111 = uVar107 & 0xffffffffffffffe0;
                    pbVar94 = pbVar114 + 0x10;
                    uVar116 = uVar107 & 0xffffffffffffffe0;
                    do {
                      bVar142 = pbVar94[-0x10];
                      bVar39 = pbVar94[-0xf];
                      bVar40 = pbVar94[-0xe];
                      bVar41 = pbVar94[-0xd];
                      bVar42 = pbVar94[-0xc];
                      bVar43 = pbVar94[-0xb];
                      bVar44 = pbVar94[-10];
                      bVar45 = pbVar94[-9];
                      bVar46 = pbVar94[-8];
                      bVar47 = pbVar94[-7];
                      bVar48 = pbVar94[-6];
                      bVar49 = pbVar94[-5];
                      bVar50 = pbVar94[-4];
                      bVar51 = pbVar94[-3];
                      bVar52 = pbVar94[-2];
                      bVar53 = pbVar94[-1];
                      bVar54 = *pbVar94;
                      bVar55 = pbVar94[1];
                      bVar56 = pbVar94[2];
                      bVar57 = pbVar94[3];
                      bVar58 = pbVar94[4];
                      bVar59 = pbVar94[5];
                      bVar60 = pbVar94[6];
                      bVar61 = pbVar94[7];
                      bVar62 = pbVar94[8];
                      bVar63 = pbVar94[9];
                      bVar64 = pbVar94[10];
                      bVar65 = pbVar94[0xb];
                      bVar66 = pbVar94[0xc];
                      bVar67 = pbVar94[0xd];
                      bVar68 = pbVar94[0xe];
                      bVar69 = pbVar94[0xf];
                      uVar116 = uVar116 - 0x20;
                      pbVar94[-8] = bVar46 ^ (bVar46 ^ (bVar46 | 0x20)) &
                                             ~-((byte)(bVar46 + 0xa5) < 0xe6);
                      pbVar94[-7] = bVar47 ^ (bVar47 ^ (bVar47 | 0x20)) &
                                             ~-((byte)(bVar47 + 0xa5) < 0xe6);
                      pbVar94[-6] = bVar48 ^ (bVar48 ^ (bVar48 | 0x20)) &
                                             ~-((byte)(bVar48 + 0xa5) < 0xe6);
                      pbVar94[-5] = bVar49 ^ (bVar49 ^ (bVar49 | 0x20)) &
                                             ~-((byte)(bVar49 + 0xa5) < 0xe6);
                      pbVar94[-4] = bVar50 ^ (bVar50 ^ (bVar50 | 0x20)) &
                                             ~-((byte)(bVar50 + 0xa5) < 0xe6);
                      pbVar94[-3] = bVar51 ^ (bVar51 ^ (bVar51 | 0x20)) &
                                             ~-((byte)(bVar51 + 0xa5) < 0xe6);
                      pbVar94[-2] = bVar52 ^ (bVar52 ^ (bVar52 | 0x20)) &
                                             ~-((byte)(bVar52 + 0xa5) < 0xe6);
                      pbVar94[-1] = bVar53 ^ (bVar53 ^ (bVar53 | 0x20)) &
                                             ~-((byte)(bVar53 + 0xa5) < 0xe6);
                      pbVar94[-0x10] =
                           bVar142 ^ (bVar142 ^ (bVar142 | 0x20)) &
                                     ~-((byte)(bVar142 + 0xa5) < 0xe6);
                      pbVar94[-0xf] =
                           bVar39 ^ (bVar39 ^ (bVar39 | 0x20)) & ~-((byte)(bVar39 + 0xa5) < 0xe6);
                      pbVar94[-0xe] =
                           bVar40 ^ (bVar40 ^ (bVar40 | 0x20)) & ~-((byte)(bVar40 + 0xa5) < 0xe6);
                      pbVar94[-0xd] =
                           bVar41 ^ (bVar41 ^ (bVar41 | 0x20)) & ~-((byte)(bVar41 + 0xa5) < 0xe6);
                      pbVar94[-0xc] =
                           bVar42 ^ (bVar42 ^ (bVar42 | 0x20)) & ~-((byte)(bVar42 + 0xa5) < 0xe6);
                      pbVar94[-0xb] =
                           bVar43 ^ (bVar43 ^ (bVar43 | 0x20)) & ~-((byte)(bVar43 + 0xa5) < 0xe6);
                      pbVar94[-10] = bVar44 ^ (bVar44 ^ (bVar44 | 0x20)) &
                                              ~-((byte)(bVar44 + 0xa5) < 0xe6);
                      pbVar94[-9] = bVar45 ^ (bVar45 ^ (bVar45 | 0x20)) &
                                             ~-((byte)(bVar45 + 0xa5) < 0xe6);
                      pbVar94[8] = bVar62 ^ (bVar62 ^ (bVar62 | 0x20)) &
                                            ~-((byte)(bVar62 + 0xa5) < 0xe6);
                      pbVar94[9] = bVar63 ^ (bVar63 ^ (bVar63 | 0x20)) &
                                            ~-((byte)(bVar63 + 0xa5) < 0xe6);
                      pbVar94[10] = bVar64 ^ (bVar64 ^ (bVar64 | 0x20)) &
                                             ~-((byte)(bVar64 + 0xa5) < 0xe6);
                      pbVar94[0xb] = bVar65 ^ (bVar65 ^ (bVar65 | 0x20)) &
                                              ~-((byte)(bVar65 + 0xa5) < 0xe6);
                      pbVar94[0xc] = bVar66 ^ (bVar66 ^ (bVar66 | 0x20)) &
                                              ~-((byte)(bVar66 + 0xa5) < 0xe6);
                      pbVar94[0xd] = bVar67 ^ (bVar67 ^ (bVar67 | 0x20)) &
                                              ~-((byte)(bVar67 + 0xa5) < 0xe6);
                      pbVar94[0xe] = bVar68 ^ (bVar68 ^ (bVar68 | 0x20)) &
                                              ~-((byte)(bVar68 + 0xa5) < 0xe6);
                      pbVar94[0xf] = bVar69 ^ (bVar69 ^ (bVar69 | 0x20)) &
                                              ~-((byte)(bVar69 + 0xa5) < 0xe6);
                      *pbVar94 = bVar54 ^ (bVar54 ^ (bVar54 | 0x20)) &
                                          ~-((byte)(bVar54 + 0xa5) < 0xe6);
                      pbVar94[1] = bVar55 ^ (bVar55 ^ (bVar55 | 0x20)) &
                                            ~-((byte)(bVar55 + 0xa5) < 0xe6);
                      pbVar94[2] = bVar56 ^ (bVar56 ^ (bVar56 | 0x20)) &
                                            ~-((byte)(bVar56 + 0xa5) < 0xe6);
                      pbVar94[3] = bVar57 ^ (bVar57 ^ (bVar57 | 0x20)) &
                                            ~-((byte)(bVar57 + 0xa5) < 0xe6);
                      pbVar94[4] = bVar58 ^ (bVar58 ^ (bVar58 | 0x20)) &
                                            ~-((byte)(bVar58 + 0xa5) < 0xe6);
                      pbVar94[5] = bVar59 ^ (bVar59 ^ (bVar59 | 0x20)) &
                                            ~-((byte)(bVar59 + 0xa5) < 0xe6);
                      pbVar94[6] = bVar60 ^ (bVar60 ^ (bVar60 | 0x20)) &
                                            ~-((byte)(bVar60 + 0xa5) < 0xe6);
                      pbVar94[7] = bVar61 ^ (bVar61 ^ (bVar61 | 0x20)) &
                                            ~-((byte)(bVar61 + 0xa5) < 0xe6);
                      pbVar94 = pbVar94 + 0x20;
                    } while (uVar116 != 0);
                    if (uVar107 == uVar111) goto LAB_003789bc;
                    if ((uVar107 & 0x18) == 0) {
                      pbVar94 = pbVar114 + uVar111;
                      goto LAB_00378998;
                    }
                  }
                  uVar116 = uVar107 & 0xfffffffffffffff8;
                  pbVar94 = pbVar114 + uVar116;
                  lVar119 = uVar111 - uVar116;
                  puVar92 = (ulong *)(pbVar114 + uVar111);
                  do {
                    uVar111 = *puVar92;
                    lVar119 = lVar119 + 8;
                    *puVar92 = uVar111 ^ (uVar111 ^ (uVar111 | 0x2020202020202020)) &
                                         ~CONCAT17(-((byte)((char)(uVar111 >> 0x38) + 0xa5U) < 0xe6)
                                                   ,CONCAT16(-((byte)((char)(uVar111 >> 0x30) +
                                                                     0xa5U) < 0xe6),
                                                             CONCAT15(-((byte)((char)(uVar111 >>
                                                                                     0x28) + 0xa5U)
                                                                       < 0xe6),CONCAT14(-((byte)((
                                                  char)(uVar111 >> 0x20) + 0xa5U) < 0xe6),
                                                  CONCAT13(-((byte)((char)(uVar111 >> 0x18) + 0xa5U)
                                                            < 0xe6),CONCAT12(-((byte)((char)(uVar111
                                                                                            >> 0x10)
                                                                                     + 0xa5U) < 0xe6
                                                                              ),CONCAT11(-((byte)((
                                                  char)(uVar111 >> 8) + 0xa5U) < 0xe6),
                                                  -((byte)((char)uVar111 + 0xa5U) < 0xe6))))))));
                    puVar92 = puVar92 + 1;
                  } while (lVar119 != 0);
                  if (uVar107 == uVar116) goto LAB_003789bc;
                }
LAB_00378998:
                do {
                  bVar142 = *pbVar94;
                  if (0xffffffe5 < bVar142 - 0x5b) {
                    bVar142 = bVar142 | 0x20;
                  }
                  pbVar113 = pbVar94 + 1;
                  *pbVar94 = bVar142;
                  pbVar94 = pbVar113;
                } while (pbVar113 != pbVar114 + uVar107);
              }
LAB_003789bc:
              uVar102 = 0;
              uVar112 = 0x3b;
              uVar120 = 0x22f5e1d4;
              iVar77 = 10;
              uVar122 = 0x61707865;
              uVar115 = 0x3320646e;
              uVar123 = 0x79622d32;
              uVar109 = 0x6b206574;
              uVar117 = 0x1ff49528;
              uVar108 = uVar97;
              uVar78 = uVar99;
              uVar95 = uVar100;
              uVar118 = uVar130;
              uVar121 = uVar125;
              uVar96 = uVar129;
              uVar76 = uVar126;
              uVar98 = uVar101;
              do {
                uVar102 = uVar102 ^ uVar122 + uVar118;
                uVar120 = uVar120 ^ uVar123 + uVar76;
                uVar117 = uVar117 ^ uVar115 + uVar108;
                uVar7 = uVar102 >> 0x10 | uVar102 << 0x10;
                uVar112 = uVar112 ^ uVar109 + uVar98;
                uVar9 = uVar120 >> 0x10 | uVar120 << 0x10;
                uVar8 = uVar117 >> 0x10 | uVar117 << 0x10;
                uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
                uVar121 = uVar7 + uVar121;
                iVar77 = iVar77 + -1;
                uVar78 = uVar9 + uVar78;
                uVar96 = uVar8 + uVar96;
                uVar102 = uVar121 ^ uVar118;
                uVar120 = uVar78 ^ uVar76;
                uVar95 = uVar112 + uVar95;
                uVar117 = uVar96 ^ uVar108;
                uVar10 = uVar102 >> 0x14 | uVar102 << 0xc;
                uVar102 = uVar95 ^ uVar98;
                uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
                uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
                uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
                uVar122 = uVar10 + uVar122 + uVar118;
                uVar115 = uVar117 + uVar115 + uVar108;
                uVar123 = uVar120 + uVar123 + uVar76;
                uVar109 = uVar102 + uVar109 + uVar98;
                uVar7 = uVar122 ^ uVar7;
                uVar8 = uVar115 ^ uVar8;
                uVar9 = uVar123 ^ uVar9;
                uVar76 = uVar7 >> 0x18 | uVar7 << 8;
                uVar112 = uVar109 ^ uVar112;
                uVar108 = uVar8 >> 0x18 | uVar8 << 8;
                uVar98 = uVar9 >> 0x18 | uVar9 << 8;
                uVar112 = uVar112 >> 0x18 | uVar112 << 8;
                uVar121 = uVar76 + uVar121;
                uVar96 = uVar108 + uVar96;
                uVar78 = uVar98 + uVar78;
                uVar10 = uVar121 ^ uVar10;
                uVar95 = uVar112 + uVar95;
                uVar117 = uVar96 ^ uVar117;
                uVar120 = uVar78 ^ uVar120;
                uVar102 = uVar95 ^ uVar102;
                uVar117 = uVar117 >> 0x19 | uVar117 << 7;
                uVar120 = uVar120 >> 0x19 | uVar120 << 7;
                uVar102 = uVar102 >> 0x19 | uVar102 << 7;
                uVar118 = uVar10 >> 0x19 | uVar10 << 7;
                uVar122 = uVar117 + uVar122;
                uVar115 = uVar120 + uVar115;
                uVar123 = uVar102 + uVar123;
                uVar109 = uVar109 + uVar118;
                uVar112 = uVar112 ^ uVar122;
                uVar76 = uVar115 ^ uVar76;
                uVar108 = uVar123 ^ uVar108;
                uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
                uVar98 = uVar109 ^ uVar98;
                uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
                uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
                uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
                uVar78 = uVar112 + uVar78;
                uVar95 = uVar76 + uVar95;
                uVar121 = uVar108 + uVar121;
                uVar117 = uVar78 ^ uVar117;
                uVar120 = uVar95 ^ uVar120;
                uVar102 = uVar121 ^ uVar102;
                uVar96 = uVar98 + uVar96;
                uVar7 = uVar117 >> 0x14 | uVar117 << 0xc;
                uVar8 = uVar120 >> 0x14 | uVar120 << 0xc;
                uVar118 = uVar96 ^ uVar118;
                uVar9 = uVar102 >> 0x14 | uVar102 << 0xc;
                uVar118 = uVar118 >> 0x14 | uVar118 << 0xc;
                uVar122 = uVar7 + uVar122;
                uVar115 = uVar8 + uVar115;
                uVar123 = uVar9 + uVar123;
                uVar109 = uVar118 + uVar109;
                uVar112 = uVar122 ^ uVar112;
                uVar76 = uVar115 ^ uVar76;
                uVar108 = uVar123 ^ uVar108;
                uVar112 = uVar112 >> 0x18 | uVar112 << 8;
                uVar98 = uVar109 ^ uVar98;
                uVar102 = uVar76 >> 0x18 | uVar76 << 8;
                uVar117 = uVar108 >> 0x18 | uVar108 << 8;
                uVar120 = uVar98 >> 0x18 | uVar98 << 8;
                uVar78 = uVar112 + uVar78;
                uVar95 = uVar102 + uVar95;
                uVar121 = uVar117 + uVar121;
                uVar7 = uVar78 ^ uVar7;
                uVar8 = uVar95 ^ uVar8;
                uVar96 = uVar120 + uVar96;
                uVar9 = uVar121 ^ uVar9;
                uVar76 = uVar8 >> 0x19 | uVar8 << 7;
                uVar118 = uVar96 ^ uVar118;
                uVar108 = uVar7 >> 0x19 | uVar7 << 7;
                uVar98 = uVar9 >> 0x19 | uVar9 << 7;
                uVar118 = uVar118 >> 0x19 | uVar118 << 7;
              } while (iVar77 != 0);
              iVar77 = uVar115 + 0x3320646e;
              local_538 = (uint3)((int3)uVar123 + 0x622d32U ^ 0xf200b7) ^ 0x5100;
              local_540 = CONCAT17((char)((uint)iVar77 >> 0x18),
                                   CONCAT16((char)((uint)iVar77 >> 0x10),
                                            CONCAT15((char)((uint)iVar77 >> 8),
                                                     CONCAT14((char)iVar77,uVar122 + 0x61707865))))
                          ^ 0xe9e8980db4ed62d4;
              lVar119 = FUN_0037cfe8(&local_6b0,&local_540,0);
              if (lVar119 != -1) {
                uVar107 = lVar119 + 0xb;
                uVar116 = local_690 >> 1 & 0x7f;
                if ((local_690 & 1) != 0) {
                  uVar116 = uStack_688;
                }
                if (uVar107 < uVar116) {
                  pbVar114 = (byte *)((ulong)&local_690 | 1);
                  if ((local_690 & 1) != 0) {
                    pbVar114 = local_680;
                  }
                  do {
                    if ((pbVar114[uVar107] != 0x20) && (pbVar114[uVar107] != 9)) goto LAB_00378c88;
                    uVar107 = uVar107 + 1;
                  } while (uVar116 != uVar107);
                  uVar107 = uVar116;
                }
LAB_00378c88:
                lVar119 = FUN_0037cfe8(&local_690,&DAT_00151108,uVar107);
                    /* try { // try from 00378ca0 to 00378caf has its CatchHandler @ 00379454 */
                FUN_002fac7c(&local_6d0,&local_690,uVar107,lVar119 - uVar107);
                bVar73 = (local_6d0 & 1) == 0;
                uVar107 = local_6d0 >> 1 & 0x7f;
                if (!bVar73) {
                  uVar107 = uStack_6c8;
                }
                if (uVar107 != 0) {
                  do {
                    pbVar114 = (byte *)((ulong)&local_6d0 | 1);
                    if (!bVar73) {
                      pbVar114 = local_6c0;
                    }
                    if (pbVar114[uVar107 - 1] != 0x20 && pbVar114[uVar107 - 1] != 9) break;
                    uVar107 = uVar107 - 1;
                    if (bVar73) {
                      local_6d0 = CONCAT71(local_6d0._1_7_,(char)((int)uVar107 << 1));
                      pbVar114 = (byte *)((ulong)&local_6d0 | 1);
                    }
                    else {
                      pbVar114 = local_6c0;
                      uStack_6c8 = uVar107;
                    }
                    pbVar114[uVar107] = 0;
                    bVar73 = (local_6d0 & 1) == 0;
                    uVar107 = local_6d0 >> 1 & 0x7f;
                    if (!bVar73) {
                      uVar107 = uStack_6c8;
                    }
                  } while (uVar107 != 0);
                }
                    /* try { // try from 00378d34 to 00378d3f has its CatchHandler @ 00379450 */
                FUN_0081c768(param_5,&local_6d0);
                if ((local_6d0 & 1) != 0) {
                  free(local_6c0);
                }
              }
              if ((local_6b0 & 1) != 0) {
                free(local_6a0);
              }
            }
          }
          uVar78 = 0x79622d32;
          uVar95 = 0x6b206574;
          if ((uVar105 & 1) == 0) {
            FUN_001f3778(param_2,local_790,uVar87);
            cVar74 = (**(code **)(*param_2 + 0x720))(param_2);
            if (cVar74 != '\0') {
              (**(code **)(*param_2 + 0x88))(param_2);
            }
            uVar105 = (ulong)local_750 >> 1 & 0x7f;
            if (((ulong)local_750 & 1) != 0) {
              uVar105 = uStack_748;
            }
            uVar121 = 0;
            if (uVar105 == 0) {
              uVar109 = 0x3c;
              uVar123 = 0x9dd67eaf;
              uVar115 = 0xa048665f;
              iVar77 = 10;
              uVar122 = 0x3320646e;
              uVar96 = 0x61707865;
              local_550 = 0;
              do {
                uVar121 = uVar121 ^ uVar96 + uVar130;
                uVar115 = uVar115 ^ uVar122 + uVar97;
                uVar123 = uVar123 ^ uVar78 + uVar126;
                uVar102 = uVar121 >> 0x10 | uVar121 << 0x10;
                uVar109 = uVar109 ^ uVar95 + uVar101;
                uVar120 = uVar115 >> 0x10 | uVar115 << 0x10;
                uVar117 = uVar123 >> 0x10 | uVar123 << 0x10;
                uVar109 = uVar109 >> 0x10 | uVar109 << 0x10;
                uVar125 = uVar102 + uVar125;
                iVar77 = iVar77 + -1;
                uVar129 = uVar120 + uVar129;
                uVar99 = uVar117 + uVar99;
                uVar121 = uVar125 ^ uVar130;
                uVar100 = uVar109 + uVar100;
                uVar115 = uVar129 ^ uVar97;
                uVar123 = uVar99 ^ uVar126;
                uVar112 = uVar121 >> 0x14 | uVar121 << 0xc;
                uVar121 = uVar100 ^ uVar101;
                uVar115 = uVar115 >> 0x14 | uVar115 << 0xc;
                uVar123 = uVar123 >> 0x14 | uVar123 << 0xc;
                uVar121 = uVar121 >> 0x14 | uVar121 << 0xc;
                uVar96 = uVar112 + uVar96 + uVar130;
                uVar122 = uVar115 + uVar122 + uVar97;
                uVar78 = uVar123 + uVar78 + uVar126;
                uVar95 = uVar121 + uVar95 + uVar101;
                uVar102 = uVar96 ^ uVar102;
                uVar120 = uVar122 ^ uVar120;
                uVar117 = uVar78 ^ uVar117;
                uVar102 = uVar102 >> 0x18 | uVar102 << 8;
                uVar109 = uVar95 ^ uVar109;
                uVar120 = uVar120 >> 0x18 | uVar120 << 8;
                uVar117 = uVar117 >> 0x18 | uVar117 << 8;
                uVar97 = uVar109 >> 0x18 | uVar109 << 8;
                uVar125 = uVar102 + uVar125;
                uVar129 = uVar120 + uVar129;
                uVar99 = uVar117 + uVar99;
                uVar112 = uVar125 ^ uVar112;
                uVar100 = uVar97 + uVar100;
                uVar115 = uVar129 ^ uVar115;
                uVar123 = uVar99 ^ uVar123;
                uVar121 = uVar100 ^ uVar121;
                uVar115 = uVar115 >> 0x19 | uVar115 << 7;
                uVar123 = uVar123 >> 0x19 | uVar123 << 7;
                uVar121 = uVar121 >> 0x19 | uVar121 << 7;
                uVar109 = uVar112 >> 0x19 | uVar112 << 7;
                uVar96 = uVar115 + uVar96;
                uVar122 = uVar123 + uVar122;
                uVar78 = uVar121 + uVar78;
                uVar95 = uVar95 + uVar109;
                uVar97 = uVar97 ^ uVar96;
                uVar102 = uVar122 ^ uVar102;
                uVar120 = uVar78 ^ uVar120;
                uVar97 = uVar97 >> 0x10 | uVar97 << 0x10;
                uVar117 = uVar95 ^ uVar117;
                uVar102 = uVar102 >> 0x10 | uVar102 << 0x10;
                uVar120 = uVar120 >> 0x10 | uVar120 << 0x10;
                uVar117 = uVar117 >> 0x10 | uVar117 << 0x10;
                uVar99 = uVar97 + uVar99;
                uVar100 = uVar102 + uVar100;
                uVar125 = uVar120 + uVar125;
                uVar115 = uVar99 ^ uVar115;
                uVar123 = uVar100 ^ uVar123;
                uVar121 = uVar125 ^ uVar121;
                uVar129 = uVar117 + uVar129;
                uVar112 = uVar115 >> 0x14 | uVar115 << 0xc;
                uVar109 = uVar129 ^ uVar109;
                uVar101 = uVar123 >> 0x14 | uVar123 << 0xc;
                uVar76 = uVar121 >> 0x14 | uVar121 << 0xc;
                uVar108 = uVar109 >> 0x14 | uVar109 << 0xc;
                uVar96 = uVar112 + uVar96;
                uVar122 = uVar101 + uVar122;
                uVar78 = uVar76 + uVar78;
                uVar95 = uVar108 + uVar95;
                uVar97 = uVar96 ^ uVar97;
                uVar102 = uVar122 ^ uVar102;
                uVar120 = uVar78 ^ uVar120;
                uVar109 = uVar97 >> 0x18 | uVar97 << 8;
                uVar117 = uVar95 ^ uVar117;
                uVar121 = uVar102 >> 0x18 | uVar102 << 8;
                uVar115 = uVar120 >> 0x18 | uVar120 << 8;
                uVar123 = uVar117 >> 0x18 | uVar117 << 8;
                uVar99 = uVar109 + uVar99;
                uVar100 = uVar121 + uVar100;
                uVar125 = uVar115 + uVar125;
                uVar112 = uVar99 ^ uVar112;
                uVar129 = uVar123 + uVar129;
                uVar101 = uVar100 ^ uVar101;
                uVar76 = uVar125 ^ uVar76;
                uVar97 = uVar112 >> 0x19 | uVar112 << 7;
                uVar108 = uVar129 ^ uVar108;
                uVar126 = uVar101 >> 0x19 | uVar101 << 7;
                uVar101 = uVar76 >> 0x19 | uVar76 << 7;
                uVar130 = uVar108 >> 0x19 | uVar108 << 7;
              } while (iVar77 != 0);
              iVar77 = uVar122 + 0x3320646e;
              iVar103 = uVar95 + 0x6b206574;
              uStack_558 = CONCAT17((char)((uint)iVar103 >> 0x18),
                                    CONCAT16((char)((uint)iVar103 >> 0x10),
                                             CONCAT15((char)((uint)iVar103 >> 8),
                                                      CONCAT14((char)iVar103,uVar78 + 0x79622d32))))
                           ^ 0xbc21d48f759c2f59;
              local_560 = CONCAT17((char)((uint)iVar77 >> 0x18),
                                   CONCAT16((char)((uint)iVar77 >> 0x10),
                                            CONCAT15((char)((uint)iVar77 >> 8),
                                                     CONCAT14((char)iVar77,uVar96 + 0x61707865)))) ^
                          0xe73013a2dd424ff3;
              FUN_0029a058(param_1,&local_560);
            }
            else {
              uVar109 = 0x3d;
              uVar115 = 0xaf61c273;
              uStack_56c = 0;
              iVar77 = 10;
              uVar123 = 0x4906cc8f;
              uVar122 = 0x3320646e;
              uVar96 = 0x61707865;
              do {
                uVar121 = uVar121 ^ uVar96 + uVar130;
                uVar115 = uVar115 ^ uVar122 + uVar97;
                uVar123 = uVar123 ^ uVar78 + uVar126;
                uVar102 = uVar121 >> 0x10 | uVar121 << 0x10;
                uVar109 = uVar109 ^ uVar95 + uVar101;
                uVar120 = uVar115 >> 0x10 | uVar115 << 0x10;
                uVar117 = uVar123 >> 0x10 | uVar123 << 0x10;
                uVar109 = uVar109 >> 0x10 | uVar109 << 0x10;
                uVar125 = uVar102 + uVar125;
                iVar77 = iVar77 + -1;
                uVar129 = uVar120 + uVar129;
                uVar99 = uVar117 + uVar99;
                uVar121 = uVar125 ^ uVar130;
                uVar100 = uVar109 + uVar100;
                uVar115 = uVar129 ^ uVar97;
                uVar123 = uVar99 ^ uVar126;
                uVar112 = uVar121 >> 0x14 | uVar121 << 0xc;
                uVar121 = uVar100 ^ uVar101;
                uVar115 = uVar115 >> 0x14 | uVar115 << 0xc;
                uVar123 = uVar123 >> 0x14 | uVar123 << 0xc;
                uVar121 = uVar121 >> 0x14 | uVar121 << 0xc;
                uVar96 = uVar112 + uVar96 + uVar130;
                uVar122 = uVar115 + uVar122 + uVar97;
                uVar78 = uVar123 + uVar78 + uVar126;
                uVar95 = uVar121 + uVar95 + uVar101;
                uVar102 = uVar96 ^ uVar102;
                uVar120 = uVar122 ^ uVar120;
                uVar117 = uVar78 ^ uVar117;
                uVar102 = uVar102 >> 0x18 | uVar102 << 8;
                uVar109 = uVar95 ^ uVar109;
                uVar120 = uVar120 >> 0x18 | uVar120 << 8;
                uVar117 = uVar117 >> 0x18 | uVar117 << 8;
                uVar97 = uVar109 >> 0x18 | uVar109 << 8;
                uVar125 = uVar102 + uVar125;
                uVar129 = uVar120 + uVar129;
                uVar99 = uVar117 + uVar99;
                uVar112 = uVar125 ^ uVar112;
                uVar100 = uVar97 + uVar100;
                uVar115 = uVar129 ^ uVar115;
                uVar123 = uVar99 ^ uVar123;
                uVar121 = uVar100 ^ uVar121;
                uVar115 = uVar115 >> 0x19 | uVar115 << 7;
                uVar123 = uVar123 >> 0x19 | uVar123 << 7;
                uVar121 = uVar121 >> 0x19 | uVar121 << 7;
                uVar109 = uVar112 >> 0x19 | uVar112 << 7;
                uVar96 = uVar115 + uVar96;
                uVar122 = uVar123 + uVar122;
                uVar78 = uVar121 + uVar78;
                uVar95 = uVar95 + uVar109;
                uVar97 = uVar97 ^ uVar96;
                uVar102 = uVar122 ^ uVar102;
                uVar120 = uVar78 ^ uVar120;
                uVar97 = uVar97 >> 0x10 | uVar97 << 0x10;
                uVar117 = uVar95 ^ uVar117;
                uVar102 = uVar102 >> 0x10 | uVar102 << 0x10;
                uVar120 = uVar120 >> 0x10 | uVar120 << 0x10;
                uVar117 = uVar117 >> 0x10 | uVar117 << 0x10;
                uVar99 = uVar97 + uVar99;
                uVar100 = uVar102 + uVar100;
                uVar125 = uVar120 + uVar125;
                uVar115 = uVar99 ^ uVar115;
                uVar123 = uVar100 ^ uVar123;
                uVar121 = uVar125 ^ uVar121;
                uVar129 = uVar117 + uVar129;
                uVar112 = uVar115 >> 0x14 | uVar115 << 0xc;
                uVar109 = uVar129 ^ uVar109;
                uVar101 = uVar123 >> 0x14 | uVar123 << 0xc;
                uVar76 = uVar121 >> 0x14 | uVar121 << 0xc;
                uVar108 = uVar109 >> 0x14 | uVar109 << 0xc;
                uVar96 = uVar112 + uVar96;
                uVar122 = uVar101 + uVar122;
                uVar78 = uVar76 + uVar78;
                uVar95 = uVar108 + uVar95;
                uVar97 = uVar96 ^ uVar97;
                uVar102 = uVar122 ^ uVar102;
                uVar120 = uVar78 ^ uVar120;
                uVar109 = uVar97 >> 0x18 | uVar97 << 8;
                uVar117 = uVar95 ^ uVar117;
                uVar121 = uVar102 >> 0x18 | uVar102 << 8;
                uVar115 = uVar120 >> 0x18 | uVar120 << 8;
                uVar123 = uVar117 >> 0x18 | uVar117 << 8;
                uVar99 = uVar109 + uVar99;
                uVar100 = uVar121 + uVar100;
                uVar125 = uVar115 + uVar125;
                uVar112 = uVar99 ^ uVar112;
                uVar129 = uVar123 + uVar129;
                uVar101 = uVar100 ^ uVar101;
                uVar76 = uVar125 ^ uVar76;
                uVar97 = uVar112 >> 0x19 | uVar112 << 7;
                uVar108 = uVar129 ^ uVar108;
                uVar126 = uVar101 >> 0x19 | uVar101 << 7;
                uVar101 = uVar76 >> 0x19 | uVar76 << 7;
                uVar130 = uVar108 >> 0x19 | uVar108 << 7;
              } while (iVar77 != 0);
              iVar77 = uVar130 + 0xbbe22926;
              iVar103 = uVar122 + 0x3320646e;
              uVar131 = (undefined1)iVar77;
              uVar132 = (undefined1)((uint)iVar77 >> 8);
              uVar133 = (undefined1)((uint)iVar77 >> 0x10);
              uVar134 = (undefined1)((uint)iVar77 >> 0x18);
              auVar36[4] = uVar131;
              auVar36._0_4_ = iVar77;
              auVar36[5] = uVar132;
              auVar36[6] = uVar133;
              auVar36[7] = uVar134;
              auVar36[8] = uVar131;
              auVar36[9] = uVar132;
              auVar36[10] = uVar133;
              auVar36[0xb] = uVar134;
              auVar36[0xc] = uVar131;
              auVar36[0xd] = uVar132;
              auVar36[0xe] = uVar133;
              auVar36[0xf] = uVar134;
              auVar136 = NEON_ushl(auVar36,ZEXT816(0xffffffe8fffffff0),4);
              iVar104 = uVar95 + 0x6b206574;
              local_580 = CONCAT17((char)((uint)iVar103 >> 0x18),
                                   CONCAT16((char)((uint)iVar103 >> 0x10),
                                            CONCAT15((char)((uint)iVar103 >> 8),
                                                     CONCAT14((char)iVar103,uVar96 + 0x61707865))))
                          ^ 0x976e4a1ab7b7d1ae;
              uStack_570 = CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar77)) ^ 0x7ed61ed6;
              uVar70 = CONCAT14((char)iVar104,uVar78 + 0x79622d32);
              uStack_578 = uVar70 ^ 0x7279889339;
              uStack_573 = (uint3)(CONCAT17((char)((uint)iVar104 >> 0x18),
                                            CONCAT16((char)((uint)iVar104 >> 0x10),
                                                     CONCAT15((char)((uint)iVar104 >> 8),uVar70)))
                                  >> 0x28) ^ 0xa71835;
              FUN_0081cea8(param_1,&local_580,&local_750);
            }
          }
          else {
                    /* try { // try from 00378d90 to 0037931b has its CatchHandler @ 00379664 */
            FUN_001f3778(param_2,local_790,uVar83,0);
            cVar74 = (**(code **)(*param_2 + 0x720))(param_2);
            if (cVar74 != '\0') {
              (**(code **)(*param_2 + 0x88))(param_2);
            }
            uVar79 = (**(code **)(*param_2 + 0xa8))(param_2,local_790);
            *(undefined8 *)(param_4 + 0x88) = uVar79;
            uVar79 = (**(code **)(*param_2 + 0xa8))(param_2,lVar90);
            *(undefined8 *)(param_4 + 0x90) = uVar79;
            uVar79 = (**(code **)(*param_2 + 0xa8))(param_2,local_7d0);
            *(undefined8 *)(param_4 + 0x98) = uVar79;
            param_1[1] = 0;
            param_1[2] = 0;
            *param_1 = 0;
          }
          if (((ulong)local_750 & 1) != 0) {
            free(local_740);
          }
          if ((local_690 & 1) != 0) {
            free(local_680);
          }
joined_r0x00377af8:
          if ((local_670 & 1) != 0) {
            free(local_660);
          }
          if ((local_650 & 1) != 0) {
            free(local_640);
          }
          if ((local_630 & 1) != 0) {
            free(local_620);
          }
          goto LAB_00372774;
        }
        goto LAB_003793f8;
      }
      pcVar110 = param_3 + 9;
      if ((bVar142 & 1) != 0) {
        pcVar110 = *(char **)(param_3 + 0x18);
      }
      pvVar124 = memchr(pcVar110,0x3a,sVar91);
      if ((pvVar124 == (void *)0x0) || ((long)pvVar124 - (long)pcVar110 == -1)) goto LAB_00374e6c;
      uVar105 = sVar91 + 1;
      if (uVar105 < 0xfffffffffffffff8) {
        if (uVar105 < 0x17) {
          uVar78 = (int)uVar105 << 1;
          uStack_748 = 0;
          local_740 = (undefined1 *)0x0;
          local_750 = (long *)(ulong)(byte)uVar78;
        }
        else {
          uVar107 = 0x19;
          if ((uVar105 | 7) != 0x17) {
            uVar107 = (uVar105 | 7) + 1;
          }
                    /* try { // try from 003762f4 to 003762fb has its CatchHandler @ 003794e4 */
          local_740 = (undefined1 *)FUN_00860984(uVar107);
          local_750 = (long *)(uVar107 | 1);
          uVar78 = (uint)local_750 & 0xff;
          uStack_748 = uVar105;
        }
        bVar73 = (uVar78 & 1) == 0;
        puVar128 = local_740;
        if (bVar73) {
          puVar128 = (undefined1 *)((long)&local_750 + 1);
        }
        puVar106 = (undefined1 *)((ulong)&local_750 | 2);
        if (!bVar73) {
          puVar106 = local_740 + 1;
        }
        *puVar128 = 0x5b;
        memmove(puVar106,pcVar110,sVar91);
        puVar106[sVar91] = 0;
                    /* try { // try from 0037633c to 0037634f has its CatchHandler @ 003794c4 */
        puVar92 = (ulong *)FUN_0081c200(&local_750,&DAT_0015390b,1);
        local_640 = (void *)puVar92[2];
        uStack_648 = puVar92[1];
        local_650 = *puVar92;
        puVar92[1] = 0;
        puVar92[2] = 0;
        *puVar92 = 0;
        if (((ulong)local_750 & 1) != 0) {
          free(local_740);
        }
        goto LAB_00376390;
      }
      goto LAB_00379414;
    }
    uVar102 = 0;
    uVar112 = 0x1f;
    uVar117 = 0xabc8c08f;
    uStack_1d2 = 0;
    uVar120 = 0x7f159ba3;
    iVar77 = 10;
    uVar122 = 0x61707865;
    uVar115 = 0x3320646e;
    uVar123 = 0x79622d32;
    uVar109 = 0x6b206574;
    uVar118 = uVar130;
    uVar108 = uVar97;
    uVar76 = uVar126;
    uVar98 = uVar101;
    uVar121 = uVar125;
    uVar96 = uVar129;
    uVar78 = uVar99;
    uVar95 = uVar100;
    do {
      uVar102 = uVar102 ^ uVar122 + uVar118;
      uVar120 = uVar120 ^ uVar115 + uVar108;
      uVar117 = uVar117 ^ uVar123 + uVar76;
      uVar7 = uVar102 >> 0x10 | uVar102 << 0x10;
      uVar112 = uVar112 ^ uVar109 + uVar98;
      uVar8 = uVar120 >> 0x10 | uVar120 << 0x10;
      uVar9 = uVar117 >> 0x10 | uVar117 << 0x10;
      uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
      uVar121 = uVar7 + uVar121;
      iVar77 = iVar77 + -1;
      uVar96 = uVar8 + uVar96;
      uVar78 = uVar9 + uVar78;
      uVar102 = uVar121 ^ uVar118;
      uVar120 = uVar96 ^ uVar108;
      uVar117 = uVar78 ^ uVar76;
      uVar95 = uVar112 + uVar95;
      uVar10 = uVar102 >> 0x14 | uVar102 << 0xc;
      uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
      uVar102 = uVar95 ^ uVar98;
      uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
      uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
      uVar122 = uVar10 + uVar122 + uVar118;
      uVar115 = uVar120 + uVar115 + uVar108;
      uVar123 = uVar117 + uVar123 + uVar76;
      uVar109 = uVar102 + uVar109 + uVar98;
      uVar7 = uVar122 ^ uVar7;
      uVar8 = uVar115 ^ uVar8;
      uVar9 = uVar123 ^ uVar9;
      uVar76 = uVar7 >> 0x18 | uVar7 << 8;
      uVar112 = uVar109 ^ uVar112;
      uVar108 = uVar8 >> 0x18 | uVar8 << 8;
      uVar98 = uVar9 >> 0x18 | uVar9 << 8;
      uVar112 = uVar112 >> 0x18 | uVar112 << 8;
      uVar121 = uVar76 + uVar121;
      uVar96 = uVar108 + uVar96;
      uVar78 = uVar98 + uVar78;
      uVar10 = uVar121 ^ uVar10;
      uVar120 = uVar96 ^ uVar120;
      uVar117 = uVar78 ^ uVar117;
      uVar95 = uVar112 + uVar95;
      uVar120 = uVar120 >> 0x19 | uVar120 << 7;
      uVar117 = uVar117 >> 0x19 | uVar117 << 7;
      uVar102 = uVar95 ^ uVar102;
      uVar118 = uVar10 >> 0x19 | uVar10 << 7;
      uVar102 = uVar102 >> 0x19 | uVar102 << 7;
      uVar122 = uVar120 + uVar122;
      uVar115 = uVar117 + uVar115;
      uVar123 = uVar102 + uVar123;
      uVar109 = uVar109 + uVar118;
      uVar112 = uVar112 ^ uVar122;
      uVar76 = uVar115 ^ uVar76;
      uVar108 = uVar123 ^ uVar108;
      uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
      uVar98 = uVar109 ^ uVar98;
      uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
      uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
      uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
      uVar78 = uVar112 + uVar78;
      uVar95 = uVar76 + uVar95;
      uVar121 = uVar108 + uVar121;
      uVar120 = uVar78 ^ uVar120;
      uVar117 = uVar95 ^ uVar117;
      uVar96 = uVar98 + uVar96;
      uVar102 = uVar121 ^ uVar102;
      uVar7 = uVar120 >> 0x14 | uVar120 << 0xc;
      uVar8 = uVar117 >> 0x14 | uVar117 << 0xc;
      uVar118 = uVar96 ^ uVar118;
      uVar9 = uVar102 >> 0x14 | uVar102 << 0xc;
      uVar118 = uVar118 >> 0x14 | uVar118 << 0xc;
      uVar122 = uVar7 + uVar122;
      uVar115 = uVar8 + uVar115;
      uVar123 = uVar9 + uVar123;
      uVar109 = uVar118 + uVar109;
      uVar112 = uVar122 ^ uVar112;
      uVar76 = uVar115 ^ uVar76;
      uVar108 = uVar123 ^ uVar108;
      uVar112 = uVar112 >> 0x18 | uVar112 << 8;
      uVar98 = uVar109 ^ uVar98;
      uVar102 = uVar76 >> 0x18 | uVar76 << 8;
      uVar120 = uVar108 >> 0x18 | uVar108 << 8;
      uVar117 = uVar98 >> 0x18 | uVar98 << 8;
      uVar78 = uVar112 + uVar78;
      uVar95 = uVar102 + uVar95;
      uVar121 = uVar120 + uVar121;
      uVar7 = uVar78 ^ uVar7;
      uVar8 = uVar95 ^ uVar8;
      uVar96 = uVar117 + uVar96;
      uVar9 = uVar121 ^ uVar9;
      uVar76 = uVar8 >> 0x19 | uVar8 << 7;
      uVar118 = uVar96 ^ uVar118;
      uVar108 = uVar7 >> 0x19 | uVar7 << 7;
      uVar98 = uVar9 >> 0x19 | uVar9 << 7;
      uVar118 = uVar118 >> 0x19 | uVar118 << 7;
    } while (iVar77 != 0);
    iVar77 = uVar76 + 0x1238e50e;
    uVar131 = (undefined1)iVar77;
    uVar132 = (undefined1)((uint)iVar77 >> 8);
    uVar133 = (undefined1)((uint)iVar77 >> 0x10);
    uVar134 = (undefined1)((uint)iVar77 >> 0x18);
    iVar103 = uVar115 + 0x3320646e;
    auVar26[4] = uVar131;
    auVar26._0_4_ = iVar77;
    auVar26[5] = uVar132;
    auVar26[6] = uVar133;
    auVar26[7] = uVar134;
    auVar26[8] = uVar131;
    auVar26[9] = uVar132;
    auVar26[10] = uVar133;
    auVar26[0xb] = uVar134;
    auVar26[0xc] = uVar131;
    auVar26[0xd] = uVar132;
    auVar26[0xe] = uVar133;
    auVar26[0xf] = uVar134;
    auVar136 = NEON_ushl(auVar26,ZEXT816(0xffffffe8fffffff0),4);
    iVar104 = uVar109 + 0x6b206574;
    iVar1 = uVar108 + 0x4bee3988;
    local_1f0 = CONCAT17((char)((uint)iVar103 >> 0x18),
                         CONCAT16((char)((uint)iVar103 >> 0x10),
                                  CONCAT15((char)((uint)iVar103 >> 8),
                                           CONCAT14((char)iVar103,uVar122 + 0x61707865)))) ^
                0xc242955d4faf90cb;
    local_1d4 = (byte)(uVar98 + 0x93ad20e9) ^ 8;
    uStack_1e8 = CONCAT16((char)((uint)iVar104 >> 0x10),
                          CONCAT15((char)((uint)iVar104 >> 8),
                                   CONCAT14((char)iVar104,uVar123 + 0x79622d32))) ^ 0x3e9bcf9752e082
    ;
    bStack_1e1 = (byte)((uint)iVar104 >> 0x18) ^ 0xda;
    local_1d3 = (byte)(uVar98 + 0x93ad20e9 >> 8) ^ 0x49;
    local_1e0 = CONCAT16((char)((uint)iVar1 >> 0x10),
                         CONCAT15((char)((uint)iVar1 >> 8),
                                  CONCAT14((char)iVar1,uVar118 + 0xbbe22926))) ^ 0x9de4a388ab769a;
    bStack_1d9 = (byte)((uint)iVar1 >> 0x18) ^ 0x52;
    local_1d8 = CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar77)) ^ 0x419e1063;
    uVar79 = (**(code **)(*param_2 + 0x30))(param_2,&local_1f0);
    uStack_1f6 = 0;
    uVar102 = 0;
    uVar112 = 0x20;
    uVar117 = 0xf080904c;
    uVar120 = 0x99b29720;
    iVar77 = 10;
    uVar122 = 0x61707865;
    uVar115 = 0x3320646e;
    uVar123 = 0x79622d32;
    uVar109 = 0x6b206574;
    uVar76 = uVar97;
    uVar98 = uVar101;
    uVar78 = uVar99;
    uVar95 = uVar100;
    uVar118 = uVar130;
    uVar121 = uVar125;
    uVar96 = uVar129;
    uVar108 = uVar126;
    do {
      uVar102 = uVar102 ^ uVar122 + uVar118;
      uVar120 = uVar120 ^ uVar115 + uVar76;
      uVar117 = uVar117 ^ uVar123 + uVar108;
      uVar7 = uVar102 >> 0x10 | uVar102 << 0x10;
      uVar112 = uVar112 ^ uVar109 + uVar98;
      uVar8 = uVar120 >> 0x10 | uVar120 << 0x10;
      uVar9 = uVar117 >> 0x10 | uVar117 << 0x10;
      uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
      uVar121 = uVar7 + uVar121;
      iVar77 = iVar77 + -1;
      uVar96 = uVar8 + uVar96;
      uVar78 = uVar9 + uVar78;
      uVar102 = uVar121 ^ uVar118;
      uVar120 = uVar96 ^ uVar76;
      uVar95 = uVar112 + uVar95;
      uVar117 = uVar78 ^ uVar108;
      uVar10 = uVar102 >> 0x14 | uVar102 << 0xc;
      uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
      uVar102 = uVar95 ^ uVar98;
      uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
      uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
      uVar122 = uVar10 + uVar122 + uVar118;
      uVar115 = uVar120 + uVar115 + uVar76;
      uVar123 = uVar117 + uVar123 + uVar108;
      uVar109 = uVar102 + uVar109 + uVar98;
      uVar7 = uVar122 ^ uVar7;
      uVar8 = uVar115 ^ uVar8;
      uVar9 = uVar123 ^ uVar9;
      uVar76 = uVar7 >> 0x18 | uVar7 << 8;
      uVar112 = uVar109 ^ uVar112;
      uVar108 = uVar8 >> 0x18 | uVar8 << 8;
      uVar98 = uVar9 >> 0x18 | uVar9 << 8;
      uVar112 = uVar112 >> 0x18 | uVar112 << 8;
      uVar121 = uVar76 + uVar121;
      uVar96 = uVar108 + uVar96;
      uVar78 = uVar98 + uVar78;
      uVar10 = uVar121 ^ uVar10;
      uVar120 = uVar96 ^ uVar120;
      uVar95 = uVar112 + uVar95;
      uVar117 = uVar78 ^ uVar117;
      uVar120 = uVar120 >> 0x19 | uVar120 << 7;
      uVar102 = uVar95 ^ uVar102;
      uVar117 = uVar117 >> 0x19 | uVar117 << 7;
      uVar118 = uVar10 >> 0x19 | uVar10 << 7;
      uVar102 = uVar102 >> 0x19 | uVar102 << 7;
      uVar122 = uVar120 + uVar122;
      uVar115 = uVar117 + uVar115;
      uVar123 = uVar102 + uVar123;
      uVar109 = uVar109 + uVar118;
      uVar112 = uVar112 ^ uVar122;
      uVar76 = uVar115 ^ uVar76;
      uVar108 = uVar123 ^ uVar108;
      uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
      uVar98 = uVar109 ^ uVar98;
      uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
      uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
      uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
      uVar78 = uVar112 + uVar78;
      uVar95 = uVar76 + uVar95;
      uVar121 = uVar108 + uVar121;
      uVar120 = uVar78 ^ uVar120;
      uVar96 = uVar98 + uVar96;
      uVar117 = uVar95 ^ uVar117;
      uVar102 = uVar121 ^ uVar102;
      uVar118 = uVar96 ^ uVar118;
      uVar7 = uVar120 >> 0x14 | uVar120 << 0xc;
      uVar8 = uVar117 >> 0x14 | uVar117 << 0xc;
      uVar9 = uVar102 >> 0x14 | uVar102 << 0xc;
      uVar118 = uVar118 >> 0x14 | uVar118 << 0xc;
      uVar122 = uVar7 + uVar122;
      uVar115 = uVar8 + uVar115;
      uVar123 = uVar9 + uVar123;
      uVar109 = uVar118 + uVar109;
      uVar112 = uVar122 ^ uVar112;
      uVar76 = uVar115 ^ uVar76;
      uVar108 = uVar123 ^ uVar108;
      uVar98 = uVar109 ^ uVar98;
      uVar112 = uVar112 >> 0x18 | uVar112 << 8;
      uVar102 = uVar76 >> 0x18 | uVar76 << 8;
      uVar120 = uVar108 >> 0x18 | uVar108 << 8;
      uVar117 = uVar98 >> 0x18 | uVar98 << 8;
      uVar78 = uVar112 + uVar78;
      uVar95 = uVar102 + uVar95;
      uVar121 = uVar120 + uVar121;
      uVar96 = uVar117 + uVar96;
      uVar7 = uVar78 ^ uVar7;
      uVar8 = uVar95 ^ uVar8;
      uVar9 = uVar121 ^ uVar9;
      uVar118 = uVar96 ^ uVar118;
      uVar76 = uVar7 >> 0x19 | uVar7 << 7;
      uVar108 = uVar8 >> 0x19 | uVar8 << 7;
      uVar98 = uVar9 >> 0x19 | uVar9 << 7;
      uVar118 = uVar118 >> 0x19 | uVar118 << 7;
    } while (iVar77 != 0);
    iVar77 = uVar115 + 0x3320646e;
    bStack_1f7 = (byte)(uVar123 + 0x2d32 >> 8) ^ 0x66;
    uStack_205 = 0;
    bStack_1f8 = (byte)(uVar123 + 0x2d32) ^ 0xad;
    uVar120 = 0;
    uVar76 = 0x21;
    uVar112 = 0xf7916de7;
    uVar117 = 0x9d19217e;
    iVar103 = 10;
    uVar115 = 0x61707865;
    uVar123 = 0x3320646e;
    uVar109 = 0x79622d32;
    uVar102 = 0x6b206574;
    local_200 = CONCAT16((char)((uint)iVar77 >> 0x10),
                         CONCAT15((char)((uint)iVar77 >> 8),
                                  CONCAT14((char)iVar77,uVar122 + 0x61707865))) ^ 0xf15dcdea8820dc;
    bStack_1f9 = (byte)((uint)iVar77 >> 0x18) ^ 0xc0;
    uVar78 = uVar99;
    uVar95 = uVar100;
    uVar122 = uVar97;
    uVar118 = uVar130;
    uVar121 = uVar125;
    uVar96 = uVar129;
    uVar108 = uVar126;
    uVar98 = uVar101;
    do {
      uVar120 = uVar120 ^ uVar115 + uVar118;
      uVar117 = uVar117 ^ uVar123 + uVar122;
      uVar112 = uVar112 ^ uVar109 + uVar108;
      uVar7 = uVar120 >> 0x10 | uVar120 << 0x10;
      uVar76 = uVar76 ^ uVar102 + uVar98;
      uVar8 = uVar117 >> 0x10 | uVar117 << 0x10;
      uVar9 = uVar112 >> 0x10 | uVar112 << 0x10;
      uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
      uVar121 = uVar7 + uVar121;
      iVar103 = iVar103 + -1;
      uVar96 = uVar8 + uVar96;
      uVar78 = uVar9 + uVar78;
      uVar120 = uVar121 ^ uVar118;
      uVar117 = uVar96 ^ uVar122;
      uVar95 = uVar76 + uVar95;
      uVar112 = uVar78 ^ uVar108;
      uVar10 = uVar120 >> 0x14 | uVar120 << 0xc;
      uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
      uVar120 = uVar95 ^ uVar98;
      uVar112 = uVar112 >> 0x14 | uVar112 << 0xc;
      uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
      uVar115 = uVar10 + uVar115 + uVar118;
      uVar123 = uVar117 + uVar123 + uVar122;
      uVar109 = uVar112 + uVar109 + uVar108;
      uVar102 = uVar120 + uVar102 + uVar98;
      uVar7 = uVar115 ^ uVar7;
      uVar8 = uVar123 ^ uVar8;
      uVar9 = uVar109 ^ uVar9;
      uVar108 = uVar7 >> 0x18 | uVar7 << 8;
      uVar76 = uVar102 ^ uVar76;
      uVar98 = uVar8 >> 0x18 | uVar8 << 8;
      uVar118 = uVar9 >> 0x18 | uVar9 << 8;
      uVar122 = uVar76 >> 0x18 | uVar76 << 8;
      uVar121 = uVar108 + uVar121;
      uVar96 = uVar98 + uVar96;
      uVar78 = uVar118 + uVar78;
      uVar10 = uVar121 ^ uVar10;
      uVar117 = uVar96 ^ uVar117;
      uVar95 = uVar122 + uVar95;
      uVar112 = uVar78 ^ uVar112;
      uVar117 = uVar117 >> 0x19 | uVar117 << 7;
      uVar120 = uVar95 ^ uVar120;
      uVar112 = uVar112 >> 0x19 | uVar112 << 7;
      uVar120 = uVar120 >> 0x19 | uVar120 << 7;
      uVar76 = uVar10 >> 0x19 | uVar10 << 7;
      uVar115 = uVar117 + uVar115;
      uVar123 = uVar112 + uVar123;
      uVar109 = uVar120 + uVar109;
      uVar102 = uVar102 + uVar76;
      uVar122 = uVar122 ^ uVar115;
      uVar108 = uVar123 ^ uVar108;
      uVar98 = uVar109 ^ uVar98;
      uVar122 = uVar122 >> 0x10 | uVar122 << 0x10;
      uVar118 = uVar102 ^ uVar118;
      uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
      uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
      uVar118 = uVar118 >> 0x10 | uVar118 << 0x10;
      uVar78 = uVar122 + uVar78;
      uVar95 = uVar108 + uVar95;
      uVar121 = uVar98 + uVar121;
      uVar117 = uVar78 ^ uVar117;
      uVar112 = uVar95 ^ uVar112;
      uVar120 = uVar121 ^ uVar120;
      uVar96 = uVar118 + uVar96;
      uVar7 = uVar117 >> 0x14 | uVar117 << 0xc;
      uVar8 = uVar112 >> 0x14 | uVar112 << 0xc;
      uVar76 = uVar96 ^ uVar76;
      uVar9 = uVar120 >> 0x14 | uVar120 << 0xc;
      uVar10 = uVar76 >> 0x14 | uVar76 << 0xc;
      uVar115 = uVar7 + uVar115;
      uVar123 = uVar8 + uVar123;
      uVar109 = uVar9 + uVar109;
      uVar102 = uVar10 + uVar102;
      uVar122 = uVar115 ^ uVar122;
      uVar108 = uVar123 ^ uVar108;
      uVar98 = uVar109 ^ uVar98;
      uVar76 = uVar122 >> 0x18 | uVar122 << 8;
      uVar118 = uVar102 ^ uVar118;
      uVar120 = uVar108 >> 0x18 | uVar108 << 8;
      uVar117 = uVar98 >> 0x18 | uVar98 << 8;
      uVar112 = uVar118 >> 0x18 | uVar118 << 8;
      uVar78 = uVar76 + uVar78;
      uVar95 = uVar120 + uVar95;
      uVar121 = uVar117 + uVar121;
      uVar7 = uVar78 ^ uVar7;
      uVar8 = uVar95 ^ uVar8;
      uVar96 = uVar112 + uVar96;
      uVar9 = uVar121 ^ uVar9;
      uVar122 = uVar7 >> 0x19 | uVar7 << 7;
      uVar108 = uVar8 >> 0x19 | uVar8 << 7;
      uVar10 = uVar96 ^ uVar10;
      uVar98 = uVar9 >> 0x19 | uVar9 << 7;
      uVar118 = uVar10 >> 0x19 | uVar10 << 7;
    } while (iVar103 != 0);
    iVar77 = uVar123 + 0x3320646e;
    iVar103 = uVar102 + 0x6b206574;
    iVar104 = uVar122 + 0x4bee3988;
    iVar1 = uVar108 + 0x1238e50e;
    uStack_218 = uVar109 + 0x79622d32 ^ 0x90570964;
    uStack_214 = (uint)(CONCAT17((char)((uint)iVar103 >> 0x18),
                                 CONCAT16((char)((uint)iVar103 >> 0x10),
                                          CONCAT15((char)((uint)iVar103 >> 8),
                                                   CONCAT14((char)iVar103,uVar109 + 0x79622d32))))
                       >> 0x20) ^ 0x3bbf8222;
    local_208 = (byte)iVar1 ^ 0x89;
    local_207 = (byte)((uint)iVar1 >> 8) ^ 0x81;
    local_220 = CONCAT17((char)((uint)iVar77 >> 0x18),
                         CONCAT16((char)((uint)iVar77 >> 0x10),
                                  CONCAT15((char)((uint)iVar77 >> 8),
                                           CONCAT14((char)iVar77,uVar115 + 0x61707865)))) ^
                0xb2bacfd69533e8de;
    local_206 = (byte)((uint)iVar1 >> 0x10) ^ 0x66;
    local_210 = uVar118 + 0xbbe22926 ^ 0x473b5734;
    uStack_20c = (uint)(CONCAT17((char)((uint)iVar104 >> 0x18),
                                 CONCAT16((char)((uint)iVar104 >> 0x10),
                                          CONCAT15((char)((uint)iVar104 >> 8),
                                                   CONCAT14((char)iVar104,uVar118 + 0xbbe22926))))
                       >> 0x20) ^ 0x7da2f909;
    uVar80 = (**(code **)(*param_2 + 0x388))(param_2,uVar79,&local_200,&local_220);
    uStack_224 = 0;
    uVar102 = 0;
    uVar112 = 0x22;
    uVar117 = 0x2a1600a5;
    uVar120 = 0x410f7d06;
    iVar77 = 10;
    uVar122 = 0x61707865;
    uVar115 = 0x3320646e;
    uVar123 = 0x79622d32;
    uVar109 = 0x6b206574;
    uVar76 = uVar97;
    uVar98 = uVar101;
    uVar78 = uVar99;
    uVar95 = uVar100;
    uVar118 = uVar130;
    uVar121 = uVar125;
    uVar96 = uVar129;
    uVar108 = uVar126;
    do {
      uVar102 = uVar102 ^ uVar122 + uVar118;
      uVar120 = uVar120 ^ uVar115 + uVar76;
      uVar117 = uVar117 ^ uVar123 + uVar108;
      uVar9 = uVar102 >> 0x10 | uVar102 << 0x10;
      uVar112 = uVar112 ^ uVar109 + uVar98;
      uVar7 = uVar120 >> 0x10 | uVar120 << 0x10;
      uVar8 = uVar117 >> 0x10 | uVar117 << 0x10;
      uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
      uVar121 = uVar9 + uVar121;
      iVar77 = iVar77 + -1;
      uVar96 = uVar7 + uVar96;
      uVar78 = uVar8 + uVar78;
      uVar102 = uVar121 ^ uVar118;
      uVar120 = uVar96 ^ uVar76;
      uVar117 = uVar78 ^ uVar108;
      uVar95 = uVar112 + uVar95;
      uVar10 = uVar102 >> 0x14 | uVar102 << 0xc;
      uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
      uVar102 = uVar95 ^ uVar98;
      uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
      uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
      uVar115 = uVar120 + uVar115 + uVar76;
      uVar122 = uVar10 + uVar122 + uVar118;
      uVar123 = uVar117 + uVar123 + uVar108;
      uVar109 = uVar102 + uVar109 + uVar98;
      uVar7 = uVar115 ^ uVar7;
      uVar8 = uVar123 ^ uVar8;
      uVar9 = uVar122 ^ uVar9;
      uVar112 = uVar109 ^ uVar112;
      uVar98 = uVar7 >> 0x18 | uVar7 << 8;
      uVar108 = uVar8 >> 0x18 | uVar8 << 8;
      uVar76 = uVar9 >> 0x18 | uVar9 << 8;
      uVar112 = uVar112 >> 0x18 | uVar112 << 8;
      uVar96 = uVar98 + uVar96;
      uVar78 = uVar108 + uVar78;
      uVar121 = uVar76 + uVar121;
      uVar120 = uVar96 ^ uVar120;
      uVar117 = uVar78 ^ uVar117;
      uVar95 = uVar112 + uVar95;
      uVar10 = uVar121 ^ uVar10;
      uVar118 = uVar120 >> 0x19 | uVar120 << 7;
      uVar120 = uVar117 >> 0x19 | uVar117 << 7;
      uVar102 = uVar95 ^ uVar102;
      uVar117 = uVar10 >> 0x19 | uVar10 << 7;
      uVar102 = uVar102 >> 0x19 | uVar102 << 7;
      uVar122 = uVar118 + uVar122;
      uVar115 = uVar120 + uVar115;
      uVar109 = uVar109 + uVar117;
      uVar112 = uVar112 ^ uVar122;
      uVar76 = uVar115 ^ uVar76;
      uVar123 = uVar102 + uVar123;
      uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
      uVar108 = uVar109 ^ uVar108;
      uVar98 = uVar123 ^ uVar98;
      uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
      uVar7 = uVar108 >> 0x10 | uVar108 << 0x10;
      uVar108 = uVar98 >> 0x10 | uVar98 << 0x10;
      uVar78 = uVar112 + uVar78;
      uVar95 = uVar76 + uVar95;
      uVar121 = uVar108 + uVar121;
      uVar120 = uVar95 ^ uVar120;
      uVar96 = uVar7 + uVar96;
      uVar118 = uVar78 ^ uVar118;
      uVar102 = uVar121 ^ uVar102;
      uVar117 = uVar96 ^ uVar117;
      uVar98 = uVar118 >> 0x14 | uVar118 << 0xc;
      uVar118 = uVar120 >> 0x14 | uVar120 << 0xc;
      uVar8 = uVar102 >> 0x14 | uVar102 << 0xc;
      uVar9 = uVar117 >> 0x14 | uVar117 << 0xc;
      uVar122 = uVar98 + uVar122;
      uVar115 = uVar118 + uVar115;
      uVar123 = uVar8 + uVar123;
      uVar109 = uVar9 + uVar109;
      uVar112 = uVar122 ^ uVar112;
      uVar76 = uVar115 ^ uVar76;
      uVar108 = uVar123 ^ uVar108;
      uVar7 = uVar109 ^ uVar7;
      uVar112 = uVar112 >> 0x18 | uVar112 << 8;
      uVar102 = uVar76 >> 0x18 | uVar76 << 8;
      uVar120 = uVar108 >> 0x18 | uVar108 << 8;
      uVar117 = uVar7 >> 0x18 | uVar7 << 8;
      uVar78 = uVar112 + uVar78;
      uVar95 = uVar102 + uVar95;
      uVar121 = uVar120 + uVar121;
      uVar96 = uVar117 + uVar96;
      uVar98 = uVar78 ^ uVar98;
      uVar118 = uVar95 ^ uVar118;
      uVar8 = uVar121 ^ uVar8;
      uVar9 = uVar96 ^ uVar9;
      uVar76 = uVar98 >> 0x19 | uVar98 << 7;
      uVar108 = uVar118 >> 0x19 | uVar118 << 7;
      uVar98 = uVar8 >> 0x19 | uVar8 << 7;
      uVar118 = uVar9 >> 0x19 | uVar9 << 7;
    } while (iVar77 != 0);
    iVar77 = uVar123 + 0x79622d32;
    uVar131 = (undefined1)iVar77;
    uVar132 = (undefined1)((uint)iVar77 >> 8);
    uVar133 = (undefined1)((uint)iVar77 >> 0x10);
    uVar134 = (undefined1)((uint)iVar77 >> 0x18);
    iVar103 = uVar115 + 0x3320646e;
    auVar27[4] = uVar131;
    auVar27._0_4_ = iVar77;
    auVar27[5] = uVar132;
    auVar27[6] = uVar133;
    auVar27[7] = uVar134;
    auVar27[8] = uVar131;
    auVar27[9] = uVar132;
    auVar27[10] = uVar133;
    auVar27[0xb] = uVar134;
    auVar27[0xc] = uVar131;
    auVar27[0xd] = uVar132;
    auVar27[0xe] = uVar133;
    auVar27[0xf] = uVar134;
    auVar136 = NEON_ushl(auVar27,ZEXT816(0xffffffe8fffffff0),4);
    uVar102 = 0;
    uVar112 = 0x23;
    uVar117 = 0x744ad192;
    iVar104 = 10;
    uStack_238 = 0;
    uVar115 = 0x61707865;
    uVar70 = CONCAT14((char)iVar103,uVar122 + 0x61707865);
    local_230 = uVar70 ^ 0x702ff9d08d;
    uStack_22b = (uint3)(CONCAT17((char)((uint)iVar103 >> 0x18),
                                  CONCAT16((char)((uint)iVar103 >> 0x10),
                                           CONCAT15((char)((uint)iVar103 >> 8),uVar70))) >> 0x28) ^
                 0x69b61;
    uVar122 = 0x3320646e;
    uVar120 = 0x1e155868;
    uVar123 = 0x79622d32;
    uVar109 = 0x6b206574;
    local_228 = CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar77)) ^ 0x744779ba;
    uVar76 = uVar97;
    uVar98 = uVar101;
    uVar121 = uVar125;
    uVar78 = uVar99;
    uVar95 = uVar100;
    uVar96 = uVar129;
    uVar108 = uVar126;
    uVar118 = uVar130;
    do {
      uVar102 = uVar102 ^ uVar115 + uVar118;
      uVar120 = uVar120 ^ uVar122 + uVar76;
      uVar117 = uVar117 ^ uVar123 + uVar108;
      uVar7 = uVar102 >> 0x10 | uVar102 << 0x10;
      uVar112 = uVar112 ^ uVar109 + uVar98;
      uVar8 = uVar120 >> 0x10 | uVar120 << 0x10;
      uVar9 = uVar117 >> 0x10 | uVar117 << 0x10;
      uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
      uVar121 = uVar7 + uVar121;
      iVar104 = iVar104 + -1;
      uVar96 = uVar8 + uVar96;
      uVar78 = uVar9 + uVar78;
      uVar102 = uVar121 ^ uVar118;
      uVar95 = uVar112 + uVar95;
      uVar120 = uVar96 ^ uVar76;
      uVar117 = uVar78 ^ uVar108;
      uVar10 = uVar102 >> 0x14 | uVar102 << 0xc;
      uVar102 = uVar95 ^ uVar98;
      uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
      uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
      uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
      uVar115 = uVar10 + uVar115 + uVar118;
      uVar122 = uVar120 + uVar122 + uVar76;
      uVar123 = uVar117 + uVar123 + uVar108;
      uVar109 = uVar102 + uVar109 + uVar98;
      uVar7 = uVar115 ^ uVar7;
      uVar8 = uVar122 ^ uVar8;
      uVar9 = uVar123 ^ uVar9;
      uVar76 = uVar7 >> 0x18 | uVar7 << 8;
      uVar112 = uVar109 ^ uVar112;
      uVar108 = uVar8 >> 0x18 | uVar8 << 8;
      uVar98 = uVar9 >> 0x18 | uVar9 << 8;
      uVar112 = uVar112 >> 0x18 | uVar112 << 8;
      uVar121 = uVar76 + uVar121;
      uVar96 = uVar108 + uVar96;
      uVar78 = uVar98 + uVar78;
      uVar10 = uVar121 ^ uVar10;
      uVar95 = uVar112 + uVar95;
      uVar120 = uVar96 ^ uVar120;
      uVar117 = uVar78 ^ uVar117;
      uVar102 = uVar95 ^ uVar102;
      uVar120 = uVar120 >> 0x19 | uVar120 << 7;
      uVar117 = uVar117 >> 0x19 | uVar117 << 7;
      uVar102 = uVar102 >> 0x19 | uVar102 << 7;
      uVar118 = uVar10 >> 0x19 | uVar10 << 7;
      uVar115 = uVar120 + uVar115;
      uVar122 = uVar117 + uVar122;
      uVar123 = uVar102 + uVar123;
      uVar109 = uVar109 + uVar118;
      uVar112 = uVar112 ^ uVar115;
      uVar76 = uVar122 ^ uVar76;
      uVar108 = uVar123 ^ uVar108;
      uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
      uVar98 = uVar109 ^ uVar98;
      uVar7 = uVar76 >> 0x10 | uVar76 << 0x10;
      uVar76 = uVar108 >> 0x10 | uVar108 << 0x10;
      uVar108 = uVar98 >> 0x10 | uVar98 << 0x10;
      uVar78 = uVar112 + uVar78;
      uVar95 = uVar7 + uVar95;
      uVar121 = uVar76 + uVar121;
      uVar120 = uVar78 ^ uVar120;
      uVar117 = uVar95 ^ uVar117;
      uVar102 = uVar121 ^ uVar102;
      uVar96 = uVar108 + uVar96;
      uVar118 = uVar96 ^ uVar118;
      uVar98 = uVar120 >> 0x14 | uVar120 << 0xc;
      uVar8 = uVar117 >> 0x14 | uVar117 << 0xc;
      uVar9 = uVar102 >> 0x14 | uVar102 << 0xc;
      uVar118 = uVar118 >> 0x14 | uVar118 << 0xc;
      uVar115 = uVar98 + uVar115;
      uVar122 = uVar8 + uVar122;
      uVar123 = uVar9 + uVar123;
      uVar109 = uVar118 + uVar109;
      uVar112 = uVar115 ^ uVar112;
      uVar7 = uVar122 ^ uVar7;
      uVar76 = uVar123 ^ uVar76;
      uVar108 = uVar109 ^ uVar108;
      uVar112 = uVar112 >> 0x18 | uVar112 << 8;
      uVar102 = uVar7 >> 0x18 | uVar7 << 8;
      uVar120 = uVar76 >> 0x18 | uVar76 << 8;
      uVar117 = uVar108 >> 0x18 | uVar108 << 8;
      uVar78 = uVar112 + uVar78;
      uVar95 = uVar102 + uVar95;
      uVar121 = uVar120 + uVar121;
      uVar96 = uVar117 + uVar96;
      uVar98 = uVar78 ^ uVar98;
      uVar8 = uVar95 ^ uVar8;
      uVar9 = uVar121 ^ uVar9;
      uVar118 = uVar96 ^ uVar118;
      uVar76 = uVar98 >> 0x19 | uVar98 << 7;
      uVar108 = uVar8 >> 0x19 | uVar8 << 7;
      uVar98 = uVar9 >> 0x19 | uVar9 << 7;
      uVar118 = uVar118 >> 0x19 | uVar118 << 7;
    } while (iVar104 != 0);
    iVar77 = uVar122 + 0x3320646e;
    bVar142 = (byte)(uVar7 >> 0x18);
    iVar103 = uVar120 + 0x1e155868;
    iVar104 = uVar76 + 0x4bee3988;
    iVar1 = uVar108 + 0x1238e50e;
    iVar2 = uVar96 + 0x7b03ee4a;
    iVar3 = uVar95 + 0xf4dac623;
    iVar4 = uVar109 + 0x6b206574;
    iVar5 = uVar98 + 0x93ad20e9;
    uStack_247 = (uint7)(CONCAT17((char)((uint)iVar3 >> 0x18),
                                  CONCAT16((char)((uint)iVar3 >> 0x10),
                                           CONCAT15((char)((uint)iVar3 >> 8),
                                                    CONCAT14((char)iVar3,uVar78 + 0x754a8186)))) >>
                        8) ^ 0x6e1b76d2a340f5;
    bStack_248 = (byte)(uVar78 + 0x754a8186) ^ 0xa4;
    local_250 = CONCAT17((char)((uint)iVar2 >> 0x18),
                         CONCAT16((char)((uint)iVar2 >> 0x10),
                                  CONCAT15((char)((uint)iVar2 >> 8),
                                           CONCAT14((char)iVar2,uVar121 + 0xc25665ba)))) ^
                0x2f201ef9da7c8a0e;
    auVar137._0_8_ =
         CONCAT17((char)((uint)iVar104 >> 0x18),
                  CONCAT16((char)((uint)iVar104 >> 0x10),
                           CONCAT15((char)((uint)iVar104 >> 8),
                                    CONCAT14((char)iVar104,uVar118 + 0xbbe22926)))) ^
         0xaad19b2b8ad593e0;
    auVar137[8] = (byte)iVar1 ^ 0x3d;
    auVar137[9] = (byte)((uint)iVar1 >> 8) ^ 0x72;
    auVar137[10] = (byte)((uint)iVar1 >> 0x10) ^ 0x3c;
    auVar137[0xb] = (byte)((uint)iVar1 >> 0x18) ^ 0xe3;
    auVar137[0xc] = (byte)iVar5 ^ 0xd4;
    auVar137[0xd] = (byte)((uint)iVar5 >> 8) ^ 0x36;
    auVar137[0xe] = (byte)((uint)iVar5 >> 0x10) ^ 0xae;
    auVar137[0xf] = (byte)((uint)iVar5 >> 0x18) ^ 0xe4;
    uStack_268 = CONCAT17((char)((uint)iVar4 >> 0x18),
                          CONCAT16((char)((uint)iVar4 >> 0x10),
                                   CONCAT15((char)((uint)iVar4 >> 8),
                                            CONCAT14((char)iVar4,uVar123 + 0x79622d32)))) ^
                 0x87159da60540a2a1;
    local_270 = CONCAT17((char)((uint)iVar77 >> 0x18),
                         CONCAT16((char)((uint)iVar77 >> 0x10),
                                  CONCAT15((char)((uint)iVar77 >> 8),
                                           CONCAT14((char)iVar77,uVar115 + 0x61707865)))) ^
                0xe6cec61d348f9bf9;
    uStack_258 = auVar137._8_8_;
    local_240 = bVar142 ^ 99;
    uStack_23f = (uint7)(CONCAT17((char)((uint)iVar103 >> 0x18),
                                  CONCAT16((char)((uint)iVar103 >> 0x10),
                                           CONCAT15((char)((uint)iVar103 >> 8),
                                                    CONCAT14((char)iVar103,
                                                             CONCAT13((char)(uVar7 >> 0x10),
                                                                      CONCAT12((char)(uVar7 >> 8),
                                                                               CONCAT11((char)uVar7,
                                                                                        bVar142)))))
                                          )) >> 8) ^ 0x3e8ca6ee25fc1f;
    uStack_260 = auVar137._0_8_;
    uVar81 = (**(code **)(*param_2 + 0x108))(param_2,uVar79,&local_230,&local_270);
    lVar90 = FUN_001f35a4(param_2,uVar79,uVar80);
    if (lVar90 == 0) {
      local_7d0 = 0;
    }
    else {
      local_7d0 = FUN_001f36dc(param_2,lVar90,uVar81,local_790,uVar89,
                               *(undefined4 *)(param_3 + 0x20),1);
    }
    uVar95 = 0x6b206574;
    uVar78 = 0x79622d32;
    cVar74 = (**(code **)(*param_2 + 0x720))(param_2);
    if (cVar74 != '\0') {
      (**(code **)(*param_2 + 0x88))(param_2);
LAB_003740c4:
      FUN_001f3778(param_2,local_790,uVar87);
      cVar74 = (**(code **)(*param_2 + 0x720))();
      if (cVar74 != '\0') {
        (**(code **)(*param_2 + 0x88))();
      }
      uVar122 = 0;
      uVar109 = 0x24;
      uVar123 = 0xcd0f3213;
      uVar115 = 0xf7f23784;
      iVar77 = 10;
      uVar96 = 0x3320646e;
      uVar121 = 0x61707865;
      local_280 = 0;
      do {
        uVar122 = uVar122 ^ uVar121 + uVar130;
        uVar115 = uVar115 ^ uVar96 + uVar97;
        uVar123 = uVar123 ^ uVar78 + uVar126;
        uVar102 = uVar122 >> 0x10 | uVar122 << 0x10;
        uVar109 = uVar109 ^ uVar95 + uVar101;
        uVar120 = uVar115 >> 0x10 | uVar115 << 0x10;
        uVar117 = uVar123 >> 0x10 | uVar123 << 0x10;
        uVar109 = uVar109 >> 0x10 | uVar109 << 0x10;
        uVar125 = uVar102 + uVar125;
        iVar77 = iVar77 + -1;
        uVar129 = uVar120 + uVar129;
        uVar99 = uVar117 + uVar99;
        uVar122 = uVar125 ^ uVar130;
        uVar100 = uVar109 + uVar100;
        uVar115 = uVar129 ^ uVar97;
        uVar123 = uVar99 ^ uVar126;
        uVar112 = uVar122 >> 0x14 | uVar122 << 0xc;
        uVar122 = uVar100 ^ uVar101;
        uVar115 = uVar115 >> 0x14 | uVar115 << 0xc;
        uVar123 = uVar123 >> 0x14 | uVar123 << 0xc;
        uVar122 = uVar122 >> 0x14 | uVar122 << 0xc;
        uVar121 = uVar112 + uVar121 + uVar130;
        uVar96 = uVar115 + uVar96 + uVar97;
        uVar78 = uVar123 + uVar78 + uVar126;
        uVar95 = uVar122 + uVar95 + uVar101;
        uVar102 = uVar121 ^ uVar102;
        uVar120 = uVar96 ^ uVar120;
        uVar117 = uVar78 ^ uVar117;
        uVar102 = uVar102 >> 0x18 | uVar102 << 8;
        uVar109 = uVar95 ^ uVar109;
        uVar120 = uVar120 >> 0x18 | uVar120 << 8;
        uVar117 = uVar117 >> 0x18 | uVar117 << 8;
        uVar97 = uVar109 >> 0x18 | uVar109 << 8;
        uVar125 = uVar102 + uVar125;
        uVar129 = uVar120 + uVar129;
        uVar99 = uVar117 + uVar99;
        uVar112 = uVar125 ^ uVar112;
        uVar100 = uVar97 + uVar100;
        uVar115 = uVar129 ^ uVar115;
        uVar123 = uVar99 ^ uVar123;
        uVar122 = uVar100 ^ uVar122;
        uVar115 = uVar115 >> 0x19 | uVar115 << 7;
        uVar123 = uVar123 >> 0x19 | uVar123 << 7;
        uVar122 = uVar122 >> 0x19 | uVar122 << 7;
        uVar109 = uVar112 >> 0x19 | uVar112 << 7;
        uVar121 = uVar115 + uVar121;
        uVar96 = uVar123 + uVar96;
        uVar78 = uVar122 + uVar78;
        uVar95 = uVar95 + uVar109;
        uVar97 = uVar97 ^ uVar121;
        uVar102 = uVar96 ^ uVar102;
        uVar120 = uVar78 ^ uVar120;
        uVar97 = uVar97 >> 0x10 | uVar97 << 0x10;
        uVar117 = uVar95 ^ uVar117;
        uVar102 = uVar102 >> 0x10 | uVar102 << 0x10;
        uVar120 = uVar120 >> 0x10 | uVar120 << 0x10;
        uVar117 = uVar117 >> 0x10 | uVar117 << 0x10;
        uVar99 = uVar97 + uVar99;
        uVar100 = uVar102 + uVar100;
        uVar125 = uVar120 + uVar125;
        uVar115 = uVar99 ^ uVar115;
        uVar123 = uVar100 ^ uVar123;
        uVar122 = uVar125 ^ uVar122;
        uVar129 = uVar117 + uVar129;
        uVar112 = uVar115 >> 0x14 | uVar115 << 0xc;
        uVar109 = uVar129 ^ uVar109;
        uVar101 = uVar123 >> 0x14 | uVar123 << 0xc;
        uVar76 = uVar122 >> 0x14 | uVar122 << 0xc;
        uVar108 = uVar109 >> 0x14 | uVar109 << 0xc;
        uVar121 = uVar112 + uVar121;
        uVar96 = uVar101 + uVar96;
        uVar78 = uVar76 + uVar78;
        uVar95 = uVar108 + uVar95;
        uVar97 = uVar121 ^ uVar97;
        uVar102 = uVar96 ^ uVar102;
        uVar120 = uVar78 ^ uVar120;
        uVar109 = uVar97 >> 0x18 | uVar97 << 8;
        uVar117 = uVar95 ^ uVar117;
        uVar122 = uVar102 >> 0x18 | uVar102 << 8;
        uVar115 = uVar120 >> 0x18 | uVar120 << 8;
        uVar123 = uVar117 >> 0x18 | uVar117 << 8;
        uVar99 = uVar109 + uVar99;
        uVar100 = uVar122 + uVar100;
        uVar125 = uVar115 + uVar125;
        uVar112 = uVar99 ^ uVar112;
        uVar129 = uVar123 + uVar129;
        uVar101 = uVar100 ^ uVar101;
        uVar76 = uVar125 ^ uVar76;
        uVar97 = uVar112 >> 0x19 | uVar112 << 7;
        uVar108 = uVar129 ^ uVar108;
        uVar126 = uVar101 >> 0x19 | uVar101 << 7;
        uVar101 = uVar76 >> 0x19 | uVar76 << 7;
        uVar130 = uVar108 >> 0x19 | uVar108 << 7;
      } while (iVar77 != 0);
      iVar77 = uVar96 + 0x3320646e;
      iVar103 = uVar95 + 0x6b206574;
      uStack_288 = CONCAT17((char)((uint)iVar103 >> 0x18),
                            CONCAT16((char)((uint)iVar103 >> 0x10),
                                     CONCAT15((char)((uint)iVar103 >> 8),
                                              CONCAT14((char)iVar103,uVar78 + 0x79622d32)))) ^
                   0x28d9a7ea3d181e2f;
      local_290 = CONCAT17((char)((uint)iVar77 >> 0x18),
                           CONCAT16((char)((uint)iVar77 >> 0x10),
                                    CONCAT15((char)((uint)iVar77 >> 8),
                                             CONCAT14((char)iVar77,uVar121 + 0x61707865)))) ^
                  0x2c288193c11d524e;
      sVar91 = strlen((char *)&local_290);
      if (0xfffffffffffffff7 < sVar91) goto LAB_003793a4;
      if (sVar91 < 0x17) {
        pvVar124 = (void *)((long)param_1 + 1);
        *(char *)param_1 = (char)((int)sVar91 << 1);
        if (sVar91 != 0) {
          puVar92 = &local_290;
          goto LAB_00372764;
        }
        goto LAB_00372770;
      }
      uVar105 = 0x19;
      if ((sVar91 | 7) != 0x17) {
        uVar105 = (sVar91 | 7) + 1;
      }
      pvVar124 = (void *)FUN_00860984(uVar105);
      uVar105 = uVar105 | 1;
      param_1[1] = sVar91;
      param_1[2] = (ulong)pvVar124;
      puVar92 = &local_290;
      goto LAB_0037275c;
    }
    if (local_7d0 == 0) goto LAB_003740c4;
    uVar102 = 0;
    uVar112 = 0x25;
    uVar117 = 0x42224813;
    uVar120 = 0xd66779f1;
    iVar77 = 10;
    uVar122 = 0x61707865;
    uVar115 = 0x3320646e;
    uVar123 = 0x79622d32;
    uVar109 = 0x6b206574;
    uVar118 = uVar130;
    uVar121 = uVar125;
    uVar76 = uVar97;
    uVar96 = uVar129;
    uVar108 = uVar126;
    uVar78 = uVar99;
    uVar98 = uVar101;
    uVar95 = uVar100;
    do {
      uVar102 = uVar102 ^ uVar122 + uVar118;
      uVar120 = uVar120 ^ uVar115 + uVar76;
      uVar117 = uVar117 ^ uVar123 + uVar108;
      uVar7 = uVar102 >> 0x10 | uVar102 << 0x10;
      uVar112 = uVar112 ^ uVar109 + uVar98;
      uVar8 = uVar120 >> 0x10 | uVar120 << 0x10;
      uVar9 = uVar117 >> 0x10 | uVar117 << 0x10;
      uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
      uVar121 = uVar7 + uVar121;
      uVar96 = uVar8 + uVar96;
      uVar78 = uVar9 + uVar78;
      uVar102 = uVar121 ^ uVar118;
      uVar120 = uVar96 ^ uVar76;
      uVar95 = uVar112 + uVar95;
      uVar117 = uVar78 ^ uVar108;
      uVar10 = uVar102 >> 0x14 | uVar102 << 0xc;
      uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
      uVar102 = uVar95 ^ uVar98;
      uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
      uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
      uVar122 = uVar10 + uVar122 + uVar118;
      uVar115 = uVar120 + uVar115 + uVar76;
      uVar123 = uVar117 + uVar123 + uVar108;
      uVar109 = uVar102 + uVar109 + uVar98;
      uVar7 = uVar122 ^ uVar7;
      uVar8 = uVar115 ^ uVar8;
      uVar9 = uVar123 ^ uVar9;
      uVar76 = uVar7 >> 0x18 | uVar7 << 8;
      uVar112 = uVar109 ^ uVar112;
      uVar108 = uVar8 >> 0x18 | uVar8 << 8;
      uVar98 = uVar9 >> 0x18 | uVar9 << 8;
      uVar112 = uVar112 >> 0x18 | uVar112 << 8;
      uVar121 = uVar76 + uVar121;
      uVar96 = uVar108 + uVar96;
      uVar78 = uVar98 + uVar78;
      uVar10 = uVar121 ^ uVar10;
      uVar120 = uVar96 ^ uVar120;
      uVar95 = uVar112 + uVar95;
      uVar117 = uVar78 ^ uVar117;
      uVar120 = uVar120 >> 0x19 | uVar120 << 7;
      uVar102 = uVar95 ^ uVar102;
      uVar117 = uVar117 >> 0x19 | uVar117 << 7;
      uVar118 = uVar10 >> 0x19 | uVar10 << 7;
      uVar102 = uVar102 >> 0x19 | uVar102 << 7;
      uVar122 = uVar120 + uVar122;
      uVar115 = uVar117 + uVar115;
      uVar123 = uVar102 + uVar123;
      uVar109 = uVar109 + uVar118;
      uVar112 = uVar112 ^ uVar122;
      uVar76 = uVar115 ^ uVar76;
      uVar108 = uVar123 ^ uVar108;
      uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
      uVar98 = uVar109 ^ uVar98;
      uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
      uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
      uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
      uVar78 = uVar112 + uVar78;
      uVar95 = uVar76 + uVar95;
      uVar121 = uVar108 + uVar121;
      uVar120 = uVar78 ^ uVar120;
      uVar96 = uVar98 + uVar96;
      uVar117 = uVar95 ^ uVar117;
      uVar102 = uVar121 ^ uVar102;
      uVar7 = uVar120 >> 0x14 | uVar120 << 0xc;
      uVar118 = uVar96 ^ uVar118;
      uVar8 = uVar117 >> 0x14 | uVar117 << 0xc;
      uVar9 = uVar102 >> 0x14 | uVar102 << 0xc;
      uVar118 = uVar118 >> 0x14 | uVar118 << 0xc;
      uVar122 = uVar7 + uVar122;
      uVar115 = uVar8 + uVar115;
      uVar123 = uVar9 + uVar123;
      uVar109 = uVar118 + uVar109;
      uVar112 = uVar122 ^ uVar112;
      uVar76 = uVar115 ^ uVar76;
      uVar108 = uVar123 ^ uVar108;
      uVar98 = uVar109 ^ uVar98;
      uVar112 = uVar112 >> 0x18 | uVar112 << 8;
      uVar102 = uVar76 >> 0x18 | uVar76 << 8;
      uVar120 = uVar108 >> 0x18 | uVar108 << 8;
      uVar117 = uVar98 >> 0x18 | uVar98 << 8;
      uVar78 = uVar112 + uVar78;
      uVar95 = uVar102 + uVar95;
      uVar121 = uVar120 + uVar121;
      uVar96 = uVar117 + uVar96;
      uVar7 = uVar78 ^ uVar7;
      uVar8 = uVar95 ^ uVar8;
      uVar9 = uVar121 ^ uVar9;
      uVar118 = uVar96 ^ uVar118;
      uVar76 = uVar7 >> 0x19 | uVar7 << 7;
      uVar108 = uVar8 >> 0x19 | uVar8 << 7;
      uVar98 = uVar9 >> 0x19 | uVar9 << 7;
      uVar118 = uVar118 >> 0x19 | uVar118 << 7;
      iVar77 = iVar77 + -1;
    } while (iVar77 != 0);
    iVar77 = uVar118 + 0xbbe22926;
    uVar131 = (undefined1)iVar77;
    uVar132 = (undefined1)((uint)iVar77 >> 8);
    uVar133 = (undefined1)((uint)iVar77 >> 0x10);
    uVar134 = (undefined1)((uint)iVar77 >> 0x18);
    iVar103 = uVar115 + 0x3320646e;
    auVar28[4] = uVar131;
    auVar28._0_4_ = iVar77;
    auVar28[5] = uVar132;
    auVar28[6] = uVar133;
    auVar28[7] = uVar134;
    auVar28[8] = uVar131;
    auVar28[9] = uVar132;
    auVar28[10] = uVar133;
    auVar28[0xb] = uVar134;
    auVar28[0xc] = uVar131;
    auVar28[0xd] = uVar132;
    auVar28[0xe] = uVar133;
    auVar28[0xf] = uVar134;
    auVar136 = NEON_ushl(auVar28,ZEXT816(0xffffffe8fffffff0),4);
    iVar104 = uVar76 + 0x4bee3988;
    local_2a0 = CONCAT26(0x27,CONCAT15((byte)((uint)iVar104 >> 8) ^ 0xc0,0x8dea0c6d90));
    iVar1 = uVar109 + 0x6b206574;
    local_2b0 = CONCAT17((char)((uint)iVar103 >> 0x18),
                         CONCAT16((char)((uint)iVar103 >> 0x10),
                                  CONCAT15((char)((uint)iVar103 >> 8),
                                           CONCAT14((char)iVar103,uVar122 + 0x61707865)))) ^
                0x32ed214d98b5ca8f;
    uStack_2a8 = CONCAT17((char)((uint)iVar1 >> 0x18),
                          CONCAT16((char)((uint)iVar1 >> 0x10),
                                   CONCAT15((char)((uint)iVar1 >> 8),
                                            CONCAT14((char)iVar1,uVar123 + 0x79622d32)))) ^
                 0x3bf3a1ce11ec9f7a;
    local_2a0 = (ulong)CONCAT16((char)((uint)iVar104 >> 0x10),
                                (int6)CONCAT44(CONCAT31(local_2a0._5_3_,(char)iVar104),
                                               CONCAT13(auVar136[4],
                                                        CONCAT12(auVar136[0],(short)iVar77)))) ^
                0x27008dea0c6d90;
    uVar79 = (**(code **)(*param_2 + 0x30))(param_2,&local_2b0);
    uStack_2b2 = 0;
    uVar102 = 0;
    uVar112 = 0x26;
    uVar117 = 0x4cc52ff7;
    uVar120 = 0xb3b27592;
    iVar77 = 10;
    uVar122 = 0x61707865;
    uVar115 = 0x3320646e;
    uVar123 = 0x79622d32;
    uVar109 = 0x6b206574;
    uVar76 = uVar97;
    uVar78 = uVar99;
    uVar95 = uVar100;
    uVar118 = uVar130;
    uVar121 = uVar125;
    uVar98 = uVar101;
    uVar96 = uVar129;
    uVar108 = uVar126;
    do {
      uVar102 = uVar102 ^ uVar122 + uVar118;
      uVar120 = uVar120 ^ uVar115 + uVar76;
      uVar117 = uVar117 ^ uVar123 + uVar108;
      uVar7 = uVar102 >> 0x10 | uVar102 << 0x10;
      uVar112 = uVar112 ^ uVar109 + uVar98;
      uVar8 = uVar120 >> 0x10 | uVar120 << 0x10;
      uVar9 = uVar117 >> 0x10 | uVar117 << 0x10;
      uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
      uVar121 = uVar7 + uVar121;
      iVar77 = iVar77 + -1;
      uVar96 = uVar8 + uVar96;
      uVar78 = uVar9 + uVar78;
      uVar102 = uVar121 ^ uVar118;
      uVar120 = uVar96 ^ uVar76;
      uVar95 = uVar112 + uVar95;
      uVar117 = uVar78 ^ uVar108;
      uVar10 = uVar102 >> 0x14 | uVar102 << 0xc;
      uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
      uVar102 = uVar95 ^ uVar98;
      uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
      uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
      uVar122 = uVar10 + uVar122 + uVar118;
      uVar115 = uVar120 + uVar115 + uVar76;
      uVar123 = uVar117 + uVar123 + uVar108;
      uVar109 = uVar102 + uVar109 + uVar98;
      uVar7 = uVar122 ^ uVar7;
      uVar8 = uVar115 ^ uVar8;
      uVar9 = uVar123 ^ uVar9;
      uVar76 = uVar7 >> 0x18 | uVar7 << 8;
      uVar112 = uVar109 ^ uVar112;
      uVar108 = uVar8 >> 0x18 | uVar8 << 8;
      uVar98 = uVar9 >> 0x18 | uVar9 << 8;
      uVar112 = uVar112 >> 0x18 | uVar112 << 8;
      uVar121 = uVar76 + uVar121;
      uVar96 = uVar108 + uVar96;
      uVar78 = uVar98 + uVar78;
      uVar10 = uVar121 ^ uVar10;
      uVar120 = uVar96 ^ uVar120;
      uVar95 = uVar112 + uVar95;
      uVar117 = uVar78 ^ uVar117;
      uVar120 = uVar120 >> 0x19 | uVar120 << 7;
      uVar102 = uVar95 ^ uVar102;
      uVar117 = uVar117 >> 0x19 | uVar117 << 7;
      uVar118 = uVar10 >> 0x19 | uVar10 << 7;
      uVar102 = uVar102 >> 0x19 | uVar102 << 7;
      uVar122 = uVar120 + uVar122;
      uVar115 = uVar117 + uVar115;
      uVar123 = uVar102 + uVar123;
      uVar109 = uVar109 + uVar118;
      uVar112 = uVar112 ^ uVar122;
      uVar76 = uVar115 ^ uVar76;
      uVar108 = uVar123 ^ uVar108;
      uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
      uVar98 = uVar109 ^ uVar98;
      uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
      uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
      uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
      uVar78 = uVar112 + uVar78;
      uVar95 = uVar76 + uVar95;
      uVar121 = uVar108 + uVar121;
      uVar120 = uVar78 ^ uVar120;
      uVar96 = uVar98 + uVar96;
      uVar117 = uVar95 ^ uVar117;
      uVar102 = uVar121 ^ uVar102;
      uVar7 = uVar120 >> 0x14 | uVar120 << 0xc;
      uVar118 = uVar96 ^ uVar118;
      uVar8 = uVar117 >> 0x14 | uVar117 << 0xc;
      uVar9 = uVar102 >> 0x14 | uVar102 << 0xc;
      uVar118 = uVar118 >> 0x14 | uVar118 << 0xc;
      uVar122 = uVar7 + uVar122;
      uVar115 = uVar8 + uVar115;
      uVar123 = uVar9 + uVar123;
      uVar109 = uVar118 + uVar109;
      uVar112 = uVar122 ^ uVar112;
      uVar76 = uVar115 ^ uVar76;
      uVar108 = uVar123 ^ uVar108;
      uVar112 = uVar112 >> 0x18 | uVar112 << 8;
      uVar98 = uVar109 ^ uVar98;
      uVar102 = uVar76 >> 0x18 | uVar76 << 8;
      uVar120 = uVar108 >> 0x18 | uVar108 << 8;
      uVar117 = uVar98 >> 0x18 | uVar98 << 8;
      uVar78 = uVar112 + uVar78;
      uVar95 = uVar102 + uVar95;
      uVar121 = uVar120 + uVar121;
      uVar7 = uVar78 ^ uVar7;
      uVar96 = uVar117 + uVar96;
      uVar8 = uVar95 ^ uVar8;
      uVar9 = uVar121 ^ uVar9;
      uVar76 = uVar7 >> 0x19 | uVar7 << 7;
      uVar118 = uVar96 ^ uVar118;
      uVar108 = uVar8 >> 0x19 | uVar8 << 7;
      uVar98 = uVar9 >> 0x19 | uVar9 << 7;
      uVar118 = uVar118 >> 0x19 | uVar118 << 7;
    } while (iVar77 != 0);
    iVar77 = uVar123 + 0x79622d32;
    uVar131 = (undefined1)iVar77;
    uVar132 = (undefined1)((uint)iVar77 >> 8);
    uVar133 = (undefined1)((uint)iVar77 >> 0x10);
    uVar134 = (undefined1)((uint)iVar77 >> 0x18);
    iVar103 = uVar115 + 0x3320646e;
    auVar29[4] = uVar131;
    auVar29._0_4_ = iVar77;
    auVar29[5] = uVar132;
    auVar29[6] = uVar133;
    auVar29[7] = uVar134;
    auVar29[8] = uVar131;
    auVar29[9] = uVar132;
    auVar29[10] = uVar133;
    auVar29[0xb] = uVar134;
    auVar29[0xc] = uVar131;
    auVar29[0xd] = uVar132;
    auVar29[0xe] = uVar133;
    auVar29[0xf] = uVar134;
    auVar136 = NEON_ushl(auVar29,ZEXT816(0xffffffe8fffffff0),4);
    local_2b4 = (byte)(uVar109 + 0x6b206574) ^ 0xd8;
    local_2c0 = CONCAT16((char)((uint)iVar103 >> 0x10),
                         CONCAT15((char)((uint)iVar103 >> 8),
                                  CONCAT14((char)iVar103,uVar122 + 0x61707865))) ^ 0xb16fe1bcaea60b;
    bStack_2b9 = (byte)((uint)iVar103 >> 0x18) ^ 3;
    local_2b3 = (byte)(uVar109 + 0x6b206574 >> 8) ^ 0xc5;
    local_2b8 = CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar77)) ^ 0xc8adbfc9;
    uVar80 = (**(code **)(*param_2 + 0x108))(param_2,uVar79,&local_2c0,&DAT_0014c49d);
    uStack_2c6 = 0;
    uVar102 = 0;
    uVar112 = 0x27;
    uVar117 = 0x4ccbef9;
    uVar120 = 0xe2d07ea2;
    iVar77 = 10;
    uVar122 = 0x61707865;
    uVar115 = 0x3320646e;
    uVar123 = 0x79622d32;
    uVar109 = 0x6b206574;
    uVar76 = uVar97;
    uVar98 = uVar101;
    uVar78 = uVar99;
    uVar95 = uVar100;
    uVar118 = uVar130;
    uVar121 = uVar125;
    uVar96 = uVar129;
    uVar108 = uVar126;
    do {
      uVar102 = uVar102 ^ uVar122 + uVar118;
      uVar120 = uVar120 ^ uVar115 + uVar76;
      uVar117 = uVar117 ^ uVar123 + uVar108;
      uVar7 = uVar102 >> 0x10 | uVar102 << 0x10;
      uVar112 = uVar112 ^ uVar109 + uVar98;
      uVar8 = uVar120 >> 0x10 | uVar120 << 0x10;
      uVar9 = uVar117 >> 0x10 | uVar117 << 0x10;
      uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
      uVar121 = uVar7 + uVar121;
      iVar77 = iVar77 + -1;
      uVar96 = uVar8 + uVar96;
      uVar78 = uVar9 + uVar78;
      uVar102 = uVar121 ^ uVar118;
      uVar120 = uVar96 ^ uVar76;
      uVar95 = uVar112 + uVar95;
      uVar117 = uVar78 ^ uVar108;
      uVar10 = uVar102 >> 0x14 | uVar102 << 0xc;
      uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
      uVar102 = uVar95 ^ uVar98;
      uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
      uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
      uVar122 = uVar10 + uVar122 + uVar118;
      uVar115 = uVar120 + uVar115 + uVar76;
      uVar123 = uVar117 + uVar123 + uVar108;
      uVar109 = uVar102 + uVar109 + uVar98;
      uVar7 = uVar122 ^ uVar7;
      uVar8 = uVar115 ^ uVar8;
      uVar9 = uVar123 ^ uVar9;
      uVar76 = uVar7 >> 0x18 | uVar7 << 8;
      uVar112 = uVar109 ^ uVar112;
      uVar108 = uVar8 >> 0x18 | uVar8 << 8;
      uVar98 = uVar9 >> 0x18 | uVar9 << 8;
      uVar112 = uVar112 >> 0x18 | uVar112 << 8;
      uVar121 = uVar76 + uVar121;
      uVar96 = uVar108 + uVar96;
      uVar78 = uVar98 + uVar78;
      uVar10 = uVar121 ^ uVar10;
      uVar120 = uVar96 ^ uVar120;
      uVar95 = uVar112 + uVar95;
      uVar117 = uVar78 ^ uVar117;
      uVar102 = uVar95 ^ uVar102;
      uVar120 = uVar120 >> 0x19 | uVar120 << 7;
      uVar117 = uVar117 >> 0x19 | uVar117 << 7;
      uVar118 = uVar10 >> 0x19 | uVar10 << 7;
      uVar102 = uVar102 >> 0x19 | uVar102 << 7;
      uVar122 = uVar120 + uVar122;
      uVar115 = uVar117 + uVar115;
      uVar123 = uVar102 + uVar123;
      uVar109 = uVar109 + uVar118;
      uVar112 = uVar112 ^ uVar122;
      uVar76 = uVar115 ^ uVar76;
      uVar108 = uVar123 ^ uVar108;
      uVar98 = uVar109 ^ uVar98;
      uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
      uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
      uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
      uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
      uVar78 = uVar112 + uVar78;
      uVar95 = uVar76 + uVar95;
      uVar121 = uVar108 + uVar121;
      uVar96 = uVar98 + uVar96;
      uVar120 = uVar78 ^ uVar120;
      uVar117 = uVar95 ^ uVar117;
      uVar102 = uVar121 ^ uVar102;
      uVar118 = uVar96 ^ uVar118;
      uVar7 = uVar120 >> 0x14 | uVar120 << 0xc;
      uVar8 = uVar117 >> 0x14 | uVar117 << 0xc;
      uVar9 = uVar102 >> 0x14 | uVar102 << 0xc;
      uVar118 = uVar118 >> 0x14 | uVar118 << 0xc;
      uVar122 = uVar7 + uVar122;
      uVar115 = uVar8 + uVar115;
      uVar123 = uVar9 + uVar123;
      uVar109 = uVar118 + uVar109;
      uVar112 = uVar122 ^ uVar112;
      uVar76 = uVar115 ^ uVar76;
      uVar108 = uVar123 ^ uVar108;
      uVar98 = uVar109 ^ uVar98;
      uVar112 = uVar112 >> 0x18 | uVar112 << 8;
      uVar102 = uVar76 >> 0x18 | uVar76 << 8;
      uVar120 = uVar108 >> 0x18 | uVar108 << 8;
      uVar117 = uVar98 >> 0x18 | uVar98 << 8;
      uVar78 = uVar112 + uVar78;
      uVar95 = uVar102 + uVar95;
      uVar121 = uVar120 + uVar121;
      uVar96 = uVar117 + uVar96;
      uVar7 = uVar78 ^ uVar7;
      uVar8 = uVar95 ^ uVar8;
      uVar9 = uVar121 ^ uVar9;
      uVar118 = uVar96 ^ uVar118;
      uVar76 = uVar7 >> 0x19 | uVar7 << 7;
      uVar108 = uVar8 >> 0x19 | uVar8 << 7;
      uVar98 = uVar9 >> 0x19 | uVar9 << 7;
      uVar118 = uVar118 >> 0x19 | uVar118 << 7;
    } while (iVar77 != 0);
    iVar77 = uVar115 + 0x3320646e;
    bStack_2c8 = (byte)(uVar123 + 0x2d32) ^ 0x50;
    bStack_2c7 = (byte)(uVar123 + 0x2d32 >> 8) ^ 0x48;
    uStack_2d4 = 0;
    uVar120 = 0;
    uVar76 = 0x28;
    uVar112 = 0x5261718d;
    uVar117 = 0x416a7743;
    iVar103 = 10;
    uVar115 = 0x61707865;
    uVar123 = 0x3320646e;
    uVar109 = 0x79622d32;
    uVar102 = 0x6b206574;
    local_2d0 = CONCAT16((char)((uint)iVar77 >> 0x10),
                         CONCAT15((char)((uint)iVar77 >> 8),
                                  CONCAT14((char)iVar77,uVar122 + 0x61707865))) ^ 0x3a8979afa8f89a;
    bStack_2c9 = (byte)((uint)iVar77 >> 0x18) ^ 0x7d;
    uVar122 = uVar97;
    uVar78 = uVar99;
    uVar118 = uVar130;
    uVar121 = uVar125;
    uVar108 = uVar126;
    uVar98 = uVar101;
    uVar95 = uVar100;
    uVar96 = uVar129;
    do {
      uVar120 = uVar120 ^ uVar115 + uVar118;
      uVar117 = uVar117 ^ uVar123 + uVar122;
      uVar112 = uVar112 ^ uVar109 + uVar108;
      uVar7 = uVar120 >> 0x10 | uVar120 << 0x10;
      uVar76 = uVar76 ^ uVar102 + uVar98;
      uVar8 = uVar117 >> 0x10 | uVar117 << 0x10;
      uVar9 = uVar112 >> 0x10 | uVar112 << 0x10;
      uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
      uVar121 = uVar7 + uVar121;
      iVar103 = iVar103 + -1;
      uVar96 = uVar8 + uVar96;
      uVar78 = uVar9 + uVar78;
      uVar120 = uVar121 ^ uVar118;
      uVar117 = uVar96 ^ uVar122;
      uVar95 = uVar76 + uVar95;
      uVar112 = uVar78 ^ uVar108;
      uVar10 = uVar120 >> 0x14 | uVar120 << 0xc;
      uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
      uVar120 = uVar95 ^ uVar98;
      uVar112 = uVar112 >> 0x14 | uVar112 << 0xc;
      uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
      uVar115 = uVar10 + uVar115 + uVar118;
      uVar123 = uVar117 + uVar123 + uVar122;
      uVar109 = uVar112 + uVar109 + uVar108;
      uVar102 = uVar120 + uVar102 + uVar98;
      uVar7 = uVar115 ^ uVar7;
      uVar8 = uVar123 ^ uVar8;
      uVar9 = uVar109 ^ uVar9;
      uVar108 = uVar7 >> 0x18 | uVar7 << 8;
      uVar76 = uVar102 ^ uVar76;
      uVar98 = uVar8 >> 0x18 | uVar8 << 8;
      uVar118 = uVar9 >> 0x18 | uVar9 << 8;
      uVar122 = uVar76 >> 0x18 | uVar76 << 8;
      uVar121 = uVar108 + uVar121;
      uVar96 = uVar98 + uVar96;
      uVar78 = uVar118 + uVar78;
      uVar10 = uVar121 ^ uVar10;
      uVar117 = uVar96 ^ uVar117;
      uVar95 = uVar122 + uVar95;
      uVar112 = uVar78 ^ uVar112;
      uVar117 = uVar117 >> 0x19 | uVar117 << 7;
      uVar120 = uVar95 ^ uVar120;
      uVar112 = uVar112 >> 0x19 | uVar112 << 7;
      uVar76 = uVar10 >> 0x19 | uVar10 << 7;
      uVar120 = uVar120 >> 0x19 | uVar120 << 7;
      uVar115 = uVar117 + uVar115;
      uVar123 = uVar112 + uVar123;
      uVar109 = uVar120 + uVar109;
      uVar102 = uVar102 + uVar76;
      uVar122 = uVar122 ^ uVar115;
      uVar108 = uVar123 ^ uVar108;
      uVar98 = uVar109 ^ uVar98;
      uVar122 = uVar122 >> 0x10 | uVar122 << 0x10;
      uVar118 = uVar102 ^ uVar118;
      uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
      uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
      uVar118 = uVar118 >> 0x10 | uVar118 << 0x10;
      uVar78 = uVar122 + uVar78;
      uVar95 = uVar108 + uVar95;
      uVar121 = uVar98 + uVar121;
      uVar117 = uVar78 ^ uVar117;
      uVar96 = uVar118 + uVar96;
      uVar112 = uVar95 ^ uVar112;
      uVar120 = uVar121 ^ uVar120;
      uVar7 = uVar117 >> 0x14 | uVar117 << 0xc;
      uVar76 = uVar96 ^ uVar76;
      uVar8 = uVar112 >> 0x14 | uVar112 << 0xc;
      uVar9 = uVar120 >> 0x14 | uVar120 << 0xc;
      uVar10 = uVar76 >> 0x14 | uVar76 << 0xc;
      uVar115 = uVar7 + uVar115;
      uVar123 = uVar8 + uVar123;
      uVar109 = uVar9 + uVar109;
      uVar102 = uVar10 + uVar102;
      uVar122 = uVar115 ^ uVar122;
      uVar108 = uVar123 ^ uVar108;
      uVar98 = uVar109 ^ uVar98;
      uVar76 = uVar122 >> 0x18 | uVar122 << 8;
      uVar118 = uVar102 ^ uVar118;
      uVar120 = uVar108 >> 0x18 | uVar108 << 8;
      uVar117 = uVar98 >> 0x18 | uVar98 << 8;
      uVar112 = uVar118 >> 0x18 | uVar118 << 8;
      uVar78 = uVar76 + uVar78;
      uVar95 = uVar120 + uVar95;
      uVar121 = uVar117 + uVar121;
      uVar7 = uVar78 ^ uVar7;
      uVar96 = uVar112 + uVar96;
      uVar8 = uVar95 ^ uVar8;
      uVar9 = uVar121 ^ uVar9;
      uVar122 = uVar7 >> 0x19 | uVar7 << 7;
      uVar10 = uVar96 ^ uVar10;
      uVar108 = uVar8 >> 0x19 | uVar8 << 7;
      uVar98 = uVar9 >> 0x19 | uVar9 << 7;
      uVar118 = uVar10 >> 0x19 | uVar10 << 7;
    } while (iVar103 != 0);
    iVar77 = uVar108 + 0x1238e50e;
    iVar103 = uVar123 + 0x3320646e;
    uVar131 = (undefined1)iVar77;
    uVar132 = (undefined1)((uint)iVar77 >> 8);
    uVar133 = (undefined1)((uint)iVar77 >> 0x10);
    uVar134 = (undefined1)((uint)iVar77 >> 0x18);
    auVar30[4] = uVar131;
    auVar30._0_4_ = iVar77;
    auVar30[5] = uVar132;
    auVar30[6] = uVar133;
    auVar30[7] = uVar134;
    auVar30[8] = uVar131;
    auVar30[9] = uVar132;
    auVar30[10] = uVar133;
    auVar30[0xb] = uVar134;
    auVar30[0xc] = uVar131;
    auVar30[0xd] = uVar132;
    auVar30[0xe] = uVar133;
    auVar30[0xf] = uVar134;
    auVar136 = NEON_ushl(auVar30,ZEXT816(0xffffffe8fffffff0),4);
    iVar104 = uVar102 + 0x6b206574;
    iVar1 = uVar122 + 0x4bee3988;
    uVar70 = CONCAT14((char)iVar104,uVar109 + 0x79622d32);
    uStack_2e8 = uVar70 ^ 0xd20556737b;
    uStack_2e3 = (uint3)(CONCAT17((char)((uint)iVar104 >> 0x18),
                                  CONCAT16((char)((uint)iVar104 >> 0x10),
                                           CONCAT15((char)((uint)iVar104 >> 8),uVar70))) >> 0x28) ^
                 0x654d9d;
    local_2f0 = CONCAT17((char)((uint)iVar103 >> 0x18),
                         CONCAT16((char)((uint)iVar103 >> 0x10),
                                  CONCAT15((char)((uint)iVar103 >> 8),
                                           CONCAT14((char)iVar103,uVar115 + 0x61707865)))) ^
                0xa2c923509ff67eae;
    uVar70 = CONCAT14((char)iVar1,uVar118 + 0xbbe22926);
    local_2e0 = uVar70 ^ 0xcc56255f35;
    uStack_2db = (uint3)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                  CONCAT16((char)((uint)iVar1 >> 0x10),
                                           CONCAT15((char)((uint)iVar1 >> 8),uVar70))) >> 0x28) ^
                 0x8a9db8;
    local_2d8 = CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar77)) ^ 0x440eddf0;
    uVar79 = (**(code **)(*param_2 + 0x108))(param_2,uVar79,&local_2d0,&local_2f0);
    FUN_001f3778(param_2,local_7d0,uVar83,15000);
    FUN_001f3778(param_2,local_7d0,uVar80);
    cVar74 = (**(code **)(*param_2 + 0x720))(param_2);
    if (cVar74 == '\0') {
      local_790 = FUN_001f36dc(param_2,local_7d0,uVar79);
    }
    else {
      (**(code **)(*param_2 + 0x88))(param_2);
      local_790 = 0;
    }
    cVar74 = (**(code **)(*param_2 + 0x720))(param_2);
    if (cVar74 == '\0') {
      if (local_790 != 0) {
        uVar102 = 0;
        uVar112 = 0x29;
        uVar117 = 0x6ae715b4;
        uVar120 = 0x153a7c8c;
        iVar77 = 10;
        uVar122 = 0x61707865;
        uVar115 = 0x3320646e;
        uVar123 = 0x79622d32;
        uVar109 = 0x6b206574;
        local_300 = 0;
        uVar118 = uVar130;
        uVar121 = uVar125;
        uVar108 = uVar97;
        uVar76 = uVar126;
        uVar98 = uVar101;
        uVar96 = uVar129;
        uVar78 = uVar99;
        uVar95 = uVar100;
        do {
          uVar102 = uVar102 ^ uVar122 + uVar118;
          uVar120 = uVar120 ^ uVar115 + uVar108;
          uVar117 = uVar117 ^ uVar123 + uVar76;
          uVar7 = uVar102 >> 0x10 | uVar102 << 0x10;
          uVar112 = uVar112 ^ uVar109 + uVar98;
          uVar8 = uVar120 >> 0x10 | uVar120 << 0x10;
          uVar9 = uVar117 >> 0x10 | uVar117 << 0x10;
          uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
          uVar121 = uVar7 + uVar121;
          iVar77 = iVar77 + -1;
          uVar96 = uVar8 + uVar96;
          uVar78 = uVar9 + uVar78;
          uVar102 = uVar121 ^ uVar118;
          uVar120 = uVar96 ^ uVar108;
          uVar117 = uVar78 ^ uVar76;
          uVar95 = uVar112 + uVar95;
          uVar10 = uVar102 >> 0x14 | uVar102 << 0xc;
          uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
          uVar102 = uVar95 ^ uVar98;
          uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
          uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
          uVar122 = uVar10 + uVar122 + uVar118;
          uVar115 = uVar120 + uVar115 + uVar108;
          uVar123 = uVar117 + uVar123 + uVar76;
          uVar109 = uVar102 + uVar109 + uVar98;
          uVar7 = uVar122 ^ uVar7;
          uVar8 = uVar115 ^ uVar8;
          uVar9 = uVar123 ^ uVar9;
          uVar76 = uVar7 >> 0x18 | uVar7 << 8;
          uVar112 = uVar109 ^ uVar112;
          uVar108 = uVar8 >> 0x18 | uVar8 << 8;
          uVar98 = uVar9 >> 0x18 | uVar9 << 8;
          uVar112 = uVar112 >> 0x18 | uVar112 << 8;
          uVar121 = uVar76 + uVar121;
          uVar96 = uVar108 + uVar96;
          uVar78 = uVar98 + uVar78;
          uVar10 = uVar121 ^ uVar10;
          uVar120 = uVar96 ^ uVar120;
          uVar117 = uVar78 ^ uVar117;
          uVar95 = uVar112 + uVar95;
          uVar120 = uVar120 >> 0x19 | uVar120 << 7;
          uVar117 = uVar117 >> 0x19 | uVar117 << 7;
          uVar102 = uVar95 ^ uVar102;
          uVar118 = uVar10 >> 0x19 | uVar10 << 7;
          uVar102 = uVar102 >> 0x19 | uVar102 << 7;
          uVar122 = uVar120 + uVar122;
          uVar115 = uVar117 + uVar115;
          uVar123 = uVar102 + uVar123;
          uVar109 = uVar109 + uVar118;
          uVar112 = uVar112 ^ uVar122;
          uVar76 = uVar115 ^ uVar76;
          uVar108 = uVar123 ^ uVar108;
          uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
          uVar98 = uVar109 ^ uVar98;
          uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
          uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
          uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
          uVar78 = uVar112 + uVar78;
          uVar95 = uVar76 + uVar95;
          uVar121 = uVar108 + uVar121;
          uVar120 = uVar78 ^ uVar120;
          uVar117 = uVar95 ^ uVar117;
          uVar96 = uVar98 + uVar96;
          uVar102 = uVar121 ^ uVar102;
          uVar7 = uVar120 >> 0x14 | uVar120 << 0xc;
          uVar8 = uVar117 >> 0x14 | uVar117 << 0xc;
          uVar118 = uVar96 ^ uVar118;
          uVar9 = uVar102 >> 0x14 | uVar102 << 0xc;
          uVar118 = uVar118 >> 0x14 | uVar118 << 0xc;
          uVar122 = uVar7 + uVar122;
          uVar115 = uVar8 + uVar115;
          uVar123 = uVar9 + uVar123;
          uVar109 = uVar118 + uVar109;
          uVar112 = uVar122 ^ uVar112;
          uVar76 = uVar115 ^ uVar76;
          uVar108 = uVar123 ^ uVar108;
          uVar112 = uVar112 >> 0x18 | uVar112 << 8;
          uVar98 = uVar109 ^ uVar98;
          uVar102 = uVar76 >> 0x18 | uVar76 << 8;
          uVar120 = uVar108 >> 0x18 | uVar108 << 8;
          uVar117 = uVar98 >> 0x18 | uVar98 << 8;
          uVar78 = uVar112 + uVar78;
          uVar95 = uVar102 + uVar95;
          uVar121 = uVar120 + uVar121;
          uVar7 = uVar78 ^ uVar7;
          uVar8 = uVar95 ^ uVar8;
          uVar96 = uVar117 + uVar96;
          uVar9 = uVar121 ^ uVar9;
          uVar76 = uVar8 >> 0x19 | uVar8 << 7;
          uVar118 = uVar96 ^ uVar118;
          uVar108 = uVar7 >> 0x19 | uVar7 << 7;
          uVar98 = uVar9 >> 0x19 | uVar9 << 7;
          uVar118 = uVar118 >> 0x19 | uVar118 << 7;
        } while (iVar77 != 0);
        iVar77 = uVar115 + 0x3320646e;
        iVar103 = uVar108 + 0x4bee3988;
        iVar104 = uVar76 + 0x1238e50e;
        iVar1 = uVar109 + 0x6b206574;
        iVar2 = uVar98 + 0x93ad20e9;
        auVar139._0_8_ =
             CONCAT17((char)((uint)iVar103 >> 0x18),
                      CONCAT16((char)((uint)iVar103 >> 0x10),
                               CONCAT15((char)((uint)iVar103 >> 8),
                                        CONCAT14((char)iVar103,uVar118 + 0xbbe22926)))) ^
             0xdbd9216366a21c6f;
        auVar139[8] = (byte)iVar104 ^ 0x49;
        auVar139[9] = (byte)((uint)iVar104 >> 8) ^ 0x35;
        auVar139[10] = (byte)((uint)iVar104 >> 0x10) ^ 0xfc;
        auVar139[0xb] = (byte)((uint)iVar104 >> 0x18) ^ 0x86;
        auVar139[0xc] = (byte)iVar2 ^ 0xf4;
        auVar139[0xd] = (byte)((uint)iVar2 >> 8) ^ 0x9a;
        auVar139[0xe] = (byte)((uint)iVar2 >> 0x10) ^ 0xc1;
        auVar139[0xf] = (byte)((uint)iVar2 >> 0x18) ^ 0xfc;
        uStack_318 = CONCAT17((char)((uint)iVar1 >> 0x18),
                              CONCAT16((char)((uint)iVar1 >> 0x10),
                                       CONCAT15((char)((uint)iVar1 >> 8),
                                                CONCAT14((char)iVar1,uVar123 + 0x79622d32)))) ^
                     0x241049522804ac59;
        local_320 = CONCAT17((char)((uint)iVar77 >> 0x18),
                             CONCAT16((char)((uint)iVar77 >> 0x10),
                                      CONCAT15((char)((uint)iVar77 >> 8),
                                               CONCAT14((char)iVar77,uVar122 + 0x61707865)))) ^
                    0x279d5b07df03064a;
        uStack_308 = auVar139._8_8_;
        uStack_310 = auVar139._0_8_;
        uVar79 = (**(code **)(*param_2 + 0x30))(param_2,&local_320);
        uVar102 = 0;
        uVar112 = 0x2a;
        uVar117 = 0x13dcd0a6;
        uVar120 = 0x7998ae25;
        iVar77 = 10;
        uVar122 = 0x61707865;
        uVar115 = 0x3320646e;
        uVar123 = 0x79622d32;
        uVar109 = 0x6b206574;
        uStack_326 = 0;
        uVar76 = uVar97;
        uVar78 = uVar99;
        uVar95 = uVar100;
        uVar118 = uVar130;
        uVar121 = uVar125;
        uVar96 = uVar129;
        uVar108 = uVar126;
        uVar98 = uVar101;
        do {
          uVar102 = uVar102 ^ uVar122 + uVar118;
          uVar120 = uVar120 ^ uVar115 + uVar76;
          uVar117 = uVar117 ^ uVar123 + uVar108;
          uVar7 = uVar102 >> 0x10 | uVar102 << 0x10;
          uVar112 = uVar112 ^ uVar109 + uVar98;
          uVar8 = uVar120 >> 0x10 | uVar120 << 0x10;
          uVar9 = uVar117 >> 0x10 | uVar117 << 0x10;
          uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
          uVar121 = uVar7 + uVar121;
          iVar77 = iVar77 + -1;
          uVar96 = uVar8 + uVar96;
          uVar78 = uVar9 + uVar78;
          uVar102 = uVar121 ^ uVar118;
          uVar120 = uVar96 ^ uVar76;
          uVar95 = uVar112 + uVar95;
          uVar117 = uVar78 ^ uVar108;
          uVar10 = uVar102 >> 0x14 | uVar102 << 0xc;
          uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
          uVar102 = uVar95 ^ uVar98;
          uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
          uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
          uVar122 = uVar10 + uVar122 + uVar118;
          uVar115 = uVar120 + uVar115 + uVar76;
          uVar123 = uVar117 + uVar123 + uVar108;
          uVar109 = uVar102 + uVar109 + uVar98;
          uVar7 = uVar122 ^ uVar7;
          uVar8 = uVar115 ^ uVar8;
          uVar9 = uVar123 ^ uVar9;
          uVar76 = uVar7 >> 0x18 | uVar7 << 8;
          uVar112 = uVar109 ^ uVar112;
          uVar108 = uVar8 >> 0x18 | uVar8 << 8;
          uVar98 = uVar9 >> 0x18 | uVar9 << 8;
          uVar112 = uVar112 >> 0x18 | uVar112 << 8;
          uVar121 = uVar76 + uVar121;
          uVar96 = uVar108 + uVar96;
          uVar78 = uVar98 + uVar78;
          uVar10 = uVar121 ^ uVar10;
          uVar120 = uVar96 ^ uVar120;
          uVar95 = uVar112 + uVar95;
          uVar117 = uVar78 ^ uVar117;
          uVar120 = uVar120 >> 0x19 | uVar120 << 7;
          uVar102 = uVar95 ^ uVar102;
          uVar117 = uVar117 >> 0x19 | uVar117 << 7;
          uVar118 = uVar10 >> 0x19 | uVar10 << 7;
          uVar102 = uVar102 >> 0x19 | uVar102 << 7;
          uVar122 = uVar120 + uVar122;
          uVar115 = uVar117 + uVar115;
          uVar123 = uVar102 + uVar123;
          uVar109 = uVar109 + uVar118;
          uVar112 = uVar112 ^ uVar122;
          uVar76 = uVar115 ^ uVar76;
          uVar108 = uVar123 ^ uVar108;
          uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
          uVar98 = uVar109 ^ uVar98;
          uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
          uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
          uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
          uVar78 = uVar112 + uVar78;
          uVar95 = uVar76 + uVar95;
          uVar121 = uVar108 + uVar121;
          uVar120 = uVar78 ^ uVar120;
          uVar117 = uVar95 ^ uVar117;
          uVar102 = uVar121 ^ uVar102;
          uVar96 = uVar98 + uVar96;
          uVar118 = uVar96 ^ uVar118;
          uVar7 = uVar120 >> 0x14 | uVar120 << 0xc;
          uVar8 = uVar117 >> 0x14 | uVar117 << 0xc;
          uVar9 = uVar102 >> 0x14 | uVar102 << 0xc;
          uVar118 = uVar118 >> 0x14 | uVar118 << 0xc;
          uVar122 = uVar7 + uVar122;
          uVar115 = uVar8 + uVar115;
          uVar123 = uVar9 + uVar123;
          uVar109 = uVar118 + uVar109;
          uVar112 = uVar122 ^ uVar112;
          uVar76 = uVar115 ^ uVar76;
          uVar108 = uVar123 ^ uVar108;
          uVar98 = uVar109 ^ uVar98;
          uVar112 = uVar112 >> 0x18 | uVar112 << 8;
          uVar102 = uVar76 >> 0x18 | uVar76 << 8;
          uVar120 = uVar108 >> 0x18 | uVar108 << 8;
          uVar117 = uVar98 >> 0x18 | uVar98 << 8;
          uVar78 = uVar112 + uVar78;
          uVar95 = uVar102 + uVar95;
          uVar121 = uVar120 + uVar121;
          uVar96 = uVar117 + uVar96;
          uVar7 = uVar78 ^ uVar7;
          uVar8 = uVar95 ^ uVar8;
          uVar9 = uVar121 ^ uVar9;
          uVar118 = uVar96 ^ uVar118;
          uVar76 = uVar7 >> 0x19 | uVar7 << 7;
          uVar108 = uVar8 >> 0x19 | uVar8 << 7;
          uVar98 = uVar9 >> 0x19 | uVar9 << 7;
          uVar118 = uVar118 >> 0x19 | uVar118 << 7;
        } while (iVar77 != 0);
        iVar77 = uVar115 + 0x3320646e;
        iVar103 = uVar109 + 0x6b206574;
        iVar104 = uVar76 + 0x4bee3988;
        uVar102 = 0;
        uStack_338 = (uint3)(uVar123 + 0x79622d32) ^ 0x27426;
        uStack_335 = (uint5)(CONCAT17((char)((uint)iVar103 >> 0x18),
                                      CONCAT16((char)((uint)iVar103 >> 0x10),
                                               CONCAT15((char)((uint)iVar103 >> 8),
                                                        CONCAT14((char)iVar103,uVar123 + 0x79622d32)
                                                       ))) >> 0x18) ^ 0x9cd1b47028;
        local_340 = CONCAT17((char)((uint)iVar77 >> 0x18),
                             CONCAT16((char)((uint)iVar77 >> 0x10),
                                      CONCAT15((char)((uint)iVar77 >> 8),
                                               CONCAT14((char)iVar77,uVar122 + 0x61707865)))) ^
                    0x4ef6cba8fa87cc37;
        uVar117 = 0x4b7c70d1;
        uVar112 = 0x2b;
        uVar120 = 0xbe4bd09f;
        local_328 = (byte)(uVar108 + 0x1238e50e) ^ 0x60;
        local_327 = (byte)(uVar108 + 0x1238e50e >> 8) ^ 4;
        uVar122 = 0x61707865;
        uVar115 = 0x3320646e;
        uStack_34e = 0;
        iVar77 = 10;
        uVar123 = 0x79622d32;
        uVar109 = 0x6b206574;
        local_330 = (uint3)(uVar118 + 0xbbe22926) ^ 0x6eaf86;
        uStack_32d = (uint5)(CONCAT17((char)((uint)iVar104 >> 0x18),
                                      CONCAT16((char)((uint)iVar104 >> 0x10),
                                               CONCAT15((char)((uint)iVar104 >> 8),
                                                        CONCAT14((char)iVar104,uVar118 + 0xbbe22926)
                                                       ))) >> 0x18) ^ 0x4b24c76bf;
        uVar76 = uVar97;
        uVar78 = uVar99;
        uVar95 = uVar100;
        uVar118 = uVar130;
        uVar121 = uVar125;
        uVar108 = uVar126;
        uVar98 = uVar101;
        uVar96 = uVar129;
        do {
          uVar102 = uVar102 ^ uVar122 + uVar118;
          uVar120 = uVar120 ^ uVar115 + uVar76;
          uVar117 = uVar117 ^ uVar123 + uVar108;
          uVar7 = uVar102 >> 0x10 | uVar102 << 0x10;
          uVar112 = uVar112 ^ uVar109 + uVar98;
          uVar8 = uVar120 >> 0x10 | uVar120 << 0x10;
          uVar9 = uVar117 >> 0x10 | uVar117 << 0x10;
          uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
          uVar121 = uVar7 + uVar121;
          iVar77 = iVar77 + -1;
          uVar96 = uVar8 + uVar96;
          uVar78 = uVar9 + uVar78;
          uVar102 = uVar121 ^ uVar118;
          uVar120 = uVar96 ^ uVar76;
          uVar117 = uVar78 ^ uVar108;
          uVar95 = uVar112 + uVar95;
          uVar10 = uVar102 >> 0x14 | uVar102 << 0xc;
          uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
          uVar102 = uVar95 ^ uVar98;
          uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
          uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
          uVar122 = uVar10 + uVar122 + uVar118;
          uVar115 = uVar120 + uVar115 + uVar76;
          uVar123 = uVar117 + uVar123 + uVar108;
          uVar109 = uVar102 + uVar109 + uVar98;
          uVar7 = uVar122 ^ uVar7;
          uVar8 = uVar115 ^ uVar8;
          uVar9 = uVar123 ^ uVar9;
          uVar76 = uVar7 >> 0x18 | uVar7 << 8;
          uVar112 = uVar109 ^ uVar112;
          uVar108 = uVar8 >> 0x18 | uVar8 << 8;
          uVar98 = uVar9 >> 0x18 | uVar9 << 8;
          uVar112 = uVar112 >> 0x18 | uVar112 << 8;
          uVar121 = uVar76 + uVar121;
          uVar96 = uVar108 + uVar96;
          uVar78 = uVar98 + uVar78;
          uVar10 = uVar121 ^ uVar10;
          uVar120 = uVar96 ^ uVar120;
          uVar117 = uVar78 ^ uVar117;
          uVar95 = uVar112 + uVar95;
          uVar120 = uVar120 >> 0x19 | uVar120 << 7;
          uVar117 = uVar117 >> 0x19 | uVar117 << 7;
          uVar102 = uVar95 ^ uVar102;
          uVar118 = uVar10 >> 0x19 | uVar10 << 7;
          uVar102 = uVar102 >> 0x19 | uVar102 << 7;
          uVar122 = uVar120 + uVar122;
          uVar115 = uVar117 + uVar115;
          uVar123 = uVar102 + uVar123;
          uVar109 = uVar109 + uVar118;
          uVar112 = uVar112 ^ uVar122;
          uVar76 = uVar115 ^ uVar76;
          uVar108 = uVar123 ^ uVar108;
          uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
          uVar98 = uVar109 ^ uVar98;
          uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
          uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
          uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
          uVar78 = uVar112 + uVar78;
          uVar95 = uVar76 + uVar95;
          uVar121 = uVar108 + uVar121;
          uVar120 = uVar78 ^ uVar120;
          uVar117 = uVar95 ^ uVar117;
          uVar96 = uVar98 + uVar96;
          uVar102 = uVar121 ^ uVar102;
          uVar7 = uVar120 >> 0x14 | uVar120 << 0xc;
          uVar8 = uVar117 >> 0x14 | uVar117 << 0xc;
          uVar118 = uVar96 ^ uVar118;
          uVar9 = uVar102 >> 0x14 | uVar102 << 0xc;
          uVar118 = uVar118 >> 0x14 | uVar118 << 0xc;
          uVar122 = uVar7 + uVar122;
          uVar115 = uVar8 + uVar115;
          uVar123 = uVar9 + uVar123;
          uVar109 = uVar118 + uVar109;
          uVar112 = uVar122 ^ uVar112;
          uVar76 = uVar115 ^ uVar76;
          uVar108 = uVar123 ^ uVar108;
          uVar112 = uVar112 >> 0x18 | uVar112 << 8;
          uVar98 = uVar109 ^ uVar98;
          uVar102 = uVar76 >> 0x18 | uVar76 << 8;
          uVar120 = uVar108 >> 0x18 | uVar108 << 8;
          uVar117 = uVar98 >> 0x18 | uVar98 << 8;
          uVar78 = uVar112 + uVar78;
          uVar95 = uVar102 + uVar95;
          uVar121 = uVar120 + uVar121;
          uVar7 = uVar78 ^ uVar7;
          uVar8 = uVar95 ^ uVar8;
          uVar96 = uVar117 + uVar96;
          uVar9 = uVar121 ^ uVar9;
          uVar76 = uVar7 >> 0x19 | uVar7 << 7;
          uVar108 = uVar8 >> 0x19 | uVar8 << 7;
          uVar118 = uVar96 ^ uVar118;
          uVar98 = uVar9 >> 0x19 | uVar9 << 7;
          uVar118 = uVar118 >> 0x19 | uVar118 << 7;
        } while (iVar77 != 0);
        iVar77 = uVar115 + 0x3320646e;
        iVar103 = uVar76 + 0x4bee3988;
        iVar104 = uVar108 + 0x1238e50e;
        iVar1 = uVar109 + 0x6b206574;
        iVar2 = uVar98 + 0x93ad20e9;
        bStack_350 = (byte)(uVar121 + 0xc25665ba) ^ 0x3a;
        auVar135._0_8_ =
             CONCAT17((char)((uint)iVar103 >> 0x18),
                      CONCAT16((char)((uint)iVar103 >> 0x10),
                               CONCAT15((char)((uint)iVar103 >> 8),
                                        CONCAT14((char)iVar103,uVar118 + 0xbbe22926)))) ^
             0xa1aa76715a8bc82;
        auVar135[8] = (byte)iVar104 ^ 0x70;
        auVar135[9] = (byte)((uint)iVar104 >> 8) ^ 0xa1;
        auVar135[10] = (byte)((uint)iVar104 >> 0x10) ^ 0xc4;
        auVar135[0xb] = (byte)((uint)iVar104 >> 0x18) ^ 0x83;
        auVar135[0xc] = (byte)iVar2 ^ 0x94;
        auVar135[0xd] = (byte)((uint)iVar2 >> 8) ^ 0xf2;
        auVar135[0xe] = (byte)((uint)iVar2 >> 0x10) ^ 0x7c;
        local_351 = (byte)((uint)iVar2 >> 0x18) ^ 0x1b;
        bStack_34f = (byte)(uVar121 + 0xc25665ba >> 8) ^ 0x3a;
        uStack_368 = CONCAT17((char)((uint)iVar1 >> 0x18),
                              CONCAT16((char)((uint)iVar1 >> 0x10),
                                       CONCAT15((char)((uint)iVar1 >> 8),
                                                CONCAT14((char)iVar1,uVar123 + 0x79622d32)))) ^
                     0x3809a998a610f736;
        local_370 = CONCAT17((char)((uint)iVar77 >> 0x18),
                             CONCAT16((char)((uint)iVar77 >> 0x10),
                                      CONCAT15((char)((uint)iVar77 >> 8),
                                               CONCAT14((char)iVar77,uVar122 + 0x61707865)))) ^
                    0xa5a651ec08a3d1c6;
        uStack_358 = auVar135._8_7_;
        uStack_360 = auVar135._0_8_;
        uVar80 = (**(code **)(*param_2 + 0x388))(param_2,uVar79,&local_340,&local_370);
        lVar90 = FUN_001f35a4(param_2,uVar79,uVar80);
        cVar74 = (**(code **)(*param_2 + 0x720))(param_2);
        if (cVar74 != '\0') goto LAB_00374edc;
        if (lVar90 != 0) {
          uVar102 = 0;
          uVar112 = 0x2c;
          uVar117 = 0x6763956f;
          uStack_372 = 0;
          uVar120 = 0xb91dabd4;
          iVar77 = 10;
          uVar122 = 0x61707865;
          uVar115 = 0x3320646e;
          uVar123 = 0x79622d32;
          uVar109 = 0x6b206574;
          uVar118 = uVar130;
          uVar108 = uVar97;
          uVar76 = uVar126;
          uVar98 = uVar101;
          uVar121 = uVar125;
          uVar96 = uVar129;
          uVar78 = uVar99;
          uVar95 = uVar100;
          do {
            uVar102 = uVar102 ^ uVar122 + uVar118;
            uVar120 = uVar120 ^ uVar115 + uVar108;
            uVar117 = uVar117 ^ uVar123 + uVar76;
            uVar7 = uVar102 >> 0x10 | uVar102 << 0x10;
            uVar112 = uVar112 ^ uVar109 + uVar98;
            uVar8 = uVar120 >> 0x10 | uVar120 << 0x10;
            uVar9 = uVar117 >> 0x10 | uVar117 << 0x10;
            uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
            uVar121 = uVar7 + uVar121;
            iVar77 = iVar77 + -1;
            uVar96 = uVar8 + uVar96;
            uVar78 = uVar9 + uVar78;
            uVar102 = uVar121 ^ uVar118;
            uVar120 = uVar96 ^ uVar108;
            uVar117 = uVar78 ^ uVar76;
            uVar95 = uVar112 + uVar95;
            uVar10 = uVar102 >> 0x14 | uVar102 << 0xc;
            uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
            uVar102 = uVar95 ^ uVar98;
            uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
            uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
            uVar122 = uVar10 + uVar122 + uVar118;
            uVar115 = uVar120 + uVar115 + uVar108;
            uVar123 = uVar117 + uVar123 + uVar76;
            uVar109 = uVar102 + uVar109 + uVar98;
            uVar7 = uVar122 ^ uVar7;
            uVar8 = uVar115 ^ uVar8;
            uVar9 = uVar123 ^ uVar9;
            uVar76 = uVar7 >> 0x18 | uVar7 << 8;
            uVar112 = uVar109 ^ uVar112;
            uVar108 = uVar8 >> 0x18 | uVar8 << 8;
            uVar98 = uVar9 >> 0x18 | uVar9 << 8;
            uVar112 = uVar112 >> 0x18 | uVar112 << 8;
            uVar121 = uVar76 + uVar121;
            uVar96 = uVar108 + uVar96;
            uVar78 = uVar98 + uVar78;
            uVar10 = uVar121 ^ uVar10;
            uVar120 = uVar96 ^ uVar120;
            uVar117 = uVar78 ^ uVar117;
            uVar95 = uVar112 + uVar95;
            uVar120 = uVar120 >> 0x19 | uVar120 << 7;
            uVar117 = uVar117 >> 0x19 | uVar117 << 7;
            uVar102 = uVar95 ^ uVar102;
            uVar118 = uVar10 >> 0x19 | uVar10 << 7;
            uVar102 = uVar102 >> 0x19 | uVar102 << 7;
            uVar122 = uVar120 + uVar122;
            uVar115 = uVar117 + uVar115;
            uVar123 = uVar102 + uVar123;
            uVar109 = uVar109 + uVar118;
            uVar112 = uVar112 ^ uVar122;
            uVar76 = uVar115 ^ uVar76;
            uVar108 = uVar123 ^ uVar108;
            uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
            uVar98 = uVar109 ^ uVar98;
            uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
            uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
            uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
            uVar78 = uVar112 + uVar78;
            uVar95 = uVar76 + uVar95;
            uVar121 = uVar108 + uVar121;
            uVar120 = uVar78 ^ uVar120;
            uVar117 = uVar95 ^ uVar117;
            uVar96 = uVar98 + uVar96;
            uVar102 = uVar121 ^ uVar102;
            uVar7 = uVar120 >> 0x14 | uVar120 << 0xc;
            uVar8 = uVar117 >> 0x14 | uVar117 << 0xc;
            uVar118 = uVar96 ^ uVar118;
            uVar9 = uVar102 >> 0x14 | uVar102 << 0xc;
            uVar118 = uVar118 >> 0x14 | uVar118 << 0xc;
            uVar122 = uVar7 + uVar122;
            uVar115 = uVar8 + uVar115;
            uVar123 = uVar9 + uVar123;
            uVar109 = uVar118 + uVar109;
            uVar112 = uVar122 ^ uVar112;
            uVar76 = uVar115 ^ uVar76;
            uVar108 = uVar123 ^ uVar108;
            uVar112 = uVar112 >> 0x18 | uVar112 << 8;
            uVar98 = uVar109 ^ uVar98;
            uVar102 = uVar76 >> 0x18 | uVar76 << 8;
            uVar120 = uVar108 >> 0x18 | uVar108 << 8;
            uVar117 = uVar98 >> 0x18 | uVar98 << 8;
            uVar78 = uVar112 + uVar78;
            uVar95 = uVar102 + uVar95;
            uVar121 = uVar120 + uVar121;
            uVar7 = uVar78 ^ uVar7;
            uVar8 = uVar95 ^ uVar8;
            uVar96 = uVar117 + uVar96;
            uVar9 = uVar121 ^ uVar9;
            uVar76 = uVar8 >> 0x19 | uVar8 << 7;
            uVar118 = uVar96 ^ uVar118;
            uVar108 = uVar7 >> 0x19 | uVar7 << 7;
            uVar98 = uVar9 >> 0x19 | uVar9 << 7;
            uVar118 = uVar118 >> 0x19 | uVar118 << 7;
          } while (iVar77 != 0);
          iVar77 = uVar76 + 0x1238e50e;
          uVar131 = (undefined1)iVar77;
          uVar132 = (undefined1)((uint)iVar77 >> 8);
          uVar133 = (undefined1)((uint)iVar77 >> 0x10);
          uVar134 = (undefined1)((uint)iVar77 >> 0x18);
          iVar103 = uVar115 + 0x3320646e;
          auVar31[4] = uVar131;
          auVar31._0_4_ = iVar77;
          auVar31[5] = uVar132;
          auVar31[6] = uVar133;
          auVar31[7] = uVar134;
          auVar31[8] = uVar131;
          auVar31[9] = uVar132;
          auVar31[10] = uVar133;
          auVar31[0xb] = uVar134;
          auVar31[0xc] = uVar131;
          auVar31[0xd] = uVar132;
          auVar31[0xe] = uVar133;
          auVar31[0xf] = uVar134;
          auVar136 = NEON_ushl(auVar31,ZEXT816(0xffffffe8fffffff0),4);
          iVar104 = uVar109 + 0x6b206574;
          iVar1 = uVar108 + 0x4bee3988;
          local_390 = CONCAT17((char)((uint)iVar103 >> 0x18),
                               CONCAT16((char)((uint)iVar103 >> 0x10),
                                        CONCAT15((char)((uint)iVar103 >> 8),
                                                 CONCAT14((char)iVar103,uVar122 + 0x61707865)))) ^
                      0xed2b2f23f0836917;
          local_374 = (byte)(uVar98 + 0x93ad20e9) ^ 0x4f;
          uStack_388 = CONCAT16((char)((uint)iVar104 >> 0x10),
                                CONCAT15((char)((uint)iVar104 >> 8),
                                         CONCAT14((char)iVar104,uVar123 + 0x79622d32))) ^
                       0x8d2d376602623e;
          bStack_381 = (byte)((uint)iVar104 >> 0x18) ^ 0x5b;
          local_373 = (byte)(uVar98 + 0x93ad20e9 >> 8) ^ 0xe9;
          local_380 = CONCAT16((char)((uint)iVar1 >> 0x10),
                               CONCAT15((char)((uint)iVar1 >> 8),
                                        CONCAT14((char)iVar1,uVar118 + 0xbbe22926))) ^
                      0x3938fffef49f15;
          bStack_379 = (byte)((uint)iVar1 >> 0x18) ^ 0xbe;
          local_378 = CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar77)) ^ 0xf9d42e8;
          uVar79 = (**(code **)(*param_2 + 0x30))(param_2,&local_390);
          uVar102 = 0;
          uStack_5da = 0;
          uVar112 = 0x2d;
          uVar117 = 0x42ff6c13;
          uVar120 = 0x7ed53965;
          iVar77 = 10;
          uVar122 = 0x61707865;
          uVar115 = 0x3320646e;
          uVar123 = 0x79622d32;
          uVar109 = 0x6b206574;
          uVar108 = uVar97;
          uVar98 = uVar101;
          uVar78 = uVar99;
          uVar95 = uVar100;
          uVar118 = uVar130;
          uVar121 = uVar125;
          uVar96 = uVar129;
          uVar76 = uVar126;
          do {
            uVar102 = uVar102 ^ uVar122 + uVar118;
            uVar120 = uVar120 ^ uVar115 + uVar108;
            uVar117 = uVar117 ^ uVar123 + uVar76;
            uVar7 = uVar102 >> 0x10 | uVar102 << 0x10;
            uVar112 = uVar112 ^ uVar109 + uVar98;
            uVar8 = uVar120 >> 0x10 | uVar120 << 0x10;
            uVar9 = uVar117 >> 0x10 | uVar117 << 0x10;
            uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
            uVar121 = uVar7 + uVar121;
            iVar77 = iVar77 + -1;
            uVar96 = uVar8 + uVar96;
            uVar78 = uVar9 + uVar78;
            uVar102 = uVar121 ^ uVar118;
            uVar120 = uVar96 ^ uVar108;
            uVar117 = uVar78 ^ uVar76;
            uVar95 = uVar112 + uVar95;
            uVar10 = uVar102 >> 0x14 | uVar102 << 0xc;
            uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
            uVar102 = uVar95 ^ uVar98;
            uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
            uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
            uVar122 = uVar10 + uVar122 + uVar118;
            uVar115 = uVar120 + uVar115 + uVar108;
            uVar123 = uVar117 + uVar123 + uVar76;
            uVar109 = uVar102 + uVar109 + uVar98;
            uVar7 = uVar122 ^ uVar7;
            uVar8 = uVar115 ^ uVar8;
            uVar9 = uVar123 ^ uVar9;
            uVar76 = uVar7 >> 0x18 | uVar7 << 8;
            uVar112 = uVar109 ^ uVar112;
            uVar108 = uVar8 >> 0x18 | uVar8 << 8;
            uVar98 = uVar9 >> 0x18 | uVar9 << 8;
            uVar112 = uVar112 >> 0x18 | uVar112 << 8;
            uVar121 = uVar76 + uVar121;
            uVar96 = uVar108 + uVar96;
            uVar78 = uVar98 + uVar78;
            uVar10 = uVar121 ^ uVar10;
            uVar120 = uVar96 ^ uVar120;
            uVar117 = uVar78 ^ uVar117;
            uVar95 = uVar112 + uVar95;
            uVar120 = uVar120 >> 0x19 | uVar120 << 7;
            uVar117 = uVar117 >> 0x19 | uVar117 << 7;
            uVar102 = uVar95 ^ uVar102;
            uVar118 = uVar10 >> 0x19 | uVar10 << 7;
            uVar102 = uVar102 >> 0x19 | uVar102 << 7;
            uVar122 = uVar120 + uVar122;
            uVar115 = uVar117 + uVar115;
            uVar123 = uVar102 + uVar123;
            uVar109 = uVar109 + uVar118;
            uVar112 = uVar112 ^ uVar122;
            uVar76 = uVar115 ^ uVar76;
            uVar108 = uVar123 ^ uVar108;
            uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
            uVar98 = uVar109 ^ uVar98;
            uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
            uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
            uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
            uVar78 = uVar112 + uVar78;
            uVar95 = uVar76 + uVar95;
            uVar121 = uVar108 + uVar121;
            uVar120 = uVar78 ^ uVar120;
            uVar117 = uVar95 ^ uVar117;
            uVar96 = uVar98 + uVar96;
            uVar102 = uVar121 ^ uVar102;
            uVar7 = uVar120 >> 0x14 | uVar120 << 0xc;
            uVar8 = uVar117 >> 0x14 | uVar117 << 0xc;
            uVar118 = uVar96 ^ uVar118;
            uVar9 = uVar102 >> 0x14 | uVar102 << 0xc;
            uVar118 = uVar118 >> 0x14 | uVar118 << 0xc;
            uVar122 = uVar7 + uVar122;
            uVar115 = uVar8 + uVar115;
            uVar123 = uVar9 + uVar123;
            uVar109 = uVar118 + uVar109;
            uVar112 = uVar122 ^ uVar112;
            uVar76 = uVar115 ^ uVar76;
            uVar108 = uVar123 ^ uVar108;
            uVar112 = uVar112 >> 0x18 | uVar112 << 8;
            uVar98 = uVar109 ^ uVar98;
            uVar102 = uVar76 >> 0x18 | uVar76 << 8;
            uVar120 = uVar108 >> 0x18 | uVar108 << 8;
            uVar117 = uVar98 >> 0x18 | uVar98 << 8;
            uVar78 = uVar112 + uVar78;
            uVar95 = uVar102 + uVar95;
            uVar121 = uVar120 + uVar121;
            uVar7 = uVar78 ^ uVar7;
            uVar8 = uVar95 ^ uVar8;
            uVar96 = uVar117 + uVar96;
            uVar9 = uVar121 ^ uVar9;
            uVar76 = uVar8 >> 0x19 | uVar8 << 7;
            uVar118 = uVar96 ^ uVar118;
            uVar108 = uVar7 >> 0x19 | uVar7 << 7;
            uVar98 = uVar9 >> 0x19 | uVar9 << 7;
            uVar118 = uVar118 >> 0x19 | uVar118 << 7;
          } while (iVar77 != 0);
          iVar77 = uVar122 + 0x61707865;
          uVar131 = (undefined1)iVar77;
          uVar132 = (undefined1)((uint)iVar77 >> 8);
          uVar133 = (undefined1)((uint)iVar77 >> 0x10);
          uVar134 = (undefined1)((uint)iVar77 >> 0x18);
          auVar32[4] = uVar131;
          auVar32._0_4_ = iVar77;
          auVar32[5] = uVar132;
          auVar32[6] = uVar133;
          auVar32[7] = uVar134;
          auVar32[8] = uVar131;
          auVar32[9] = uVar132;
          auVar32[10] = uVar133;
          auVar32[0xb] = uVar134;
          auVar32[0xc] = uVar131;
          auVar32[0xd] = uVar132;
          auVar32[0xe] = uVar133;
          auVar32[0xf] = uVar134;
          auVar136 = NEON_ushl(auVar32,ZEXT816(0xffffffe8fffffff0),4);
          local_5dc = (byte)(uVar115 + 0x646e) ^ 0xa4;
          local_5db = (byte)(uVar115 + 0x646e >> 8) ^ 0xdf;
          uVar102 = 0;
          uVar112 = 0x2e;
          uVar120 = 0x5a219155;
          uVar117 = 0x4d8507b7;
          iVar103 = 10;
          uVar122 = 0x61707865;
          uVar115 = 0x3320646e;
          uVar123 = 0x79622d32;
          uVar109 = 0x6b206574;
          local_5e0 = CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar77)) ^ 0x28f85d6c;
          uVar76 = uVar97;
          uVar98 = uVar101;
          uVar78 = uVar99;
          uVar95 = uVar100;
          uVar121 = uVar125;
          uVar96 = uVar129;
          uVar108 = uVar126;
          uVar118 = uVar130;
          do {
            uVar102 = uVar102 ^ uVar122 + uVar118;
            uVar120 = uVar120 ^ uVar123 + uVar108;
            uVar117 = uVar117 ^ uVar115 + uVar76;
            uVar7 = uVar102 >> 0x10 | uVar102 << 0x10;
            uVar112 = uVar112 ^ uVar109 + uVar98;
            uVar8 = uVar120 >> 0x10 | uVar120 << 0x10;
            uVar9 = uVar117 >> 0x10 | uVar117 << 0x10;
            uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
            uVar121 = uVar7 + uVar121;
            iVar103 = iVar103 + -1;
            uVar78 = uVar8 + uVar78;
            uVar96 = uVar9 + uVar96;
            uVar102 = uVar121 ^ uVar118;
            uVar120 = uVar78 ^ uVar108;
            uVar95 = uVar112 + uVar95;
            uVar117 = uVar96 ^ uVar76;
            uVar10 = uVar102 >> 0x14 | uVar102 << 0xc;
            uVar102 = uVar95 ^ uVar98;
            uVar120 = uVar120 >> 0x14 | uVar120 << 0xc;
            uVar117 = uVar117 >> 0x14 | uVar117 << 0xc;
            uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
            uVar122 = uVar10 + uVar122 + uVar118;
            uVar123 = uVar120 + uVar123 + uVar108;
            uVar115 = uVar117 + uVar115 + uVar76;
            uVar109 = uVar102 + uVar109 + uVar98;
            uVar7 = uVar122 ^ uVar7;
            uVar8 = uVar123 ^ uVar8;
            uVar9 = uVar115 ^ uVar9;
            uVar76 = uVar7 >> 0x18 | uVar7 << 8;
            uVar112 = uVar109 ^ uVar112;
            uVar98 = uVar8 >> 0x18 | uVar8 << 8;
            uVar108 = uVar9 >> 0x18 | uVar9 << 8;
            uVar112 = uVar112 >> 0x18 | uVar112 << 8;
            uVar121 = uVar76 + uVar121;
            uVar78 = uVar98 + uVar78;
            uVar96 = uVar108 + uVar96;
            uVar10 = uVar121 ^ uVar10;
            uVar120 = uVar78 ^ uVar120;
            uVar95 = uVar112 + uVar95;
            uVar117 = uVar96 ^ uVar117;
            uVar118 = uVar120 >> 0x19 | uVar120 << 7;
            uVar102 = uVar95 ^ uVar102;
            uVar120 = uVar117 >> 0x19 | uVar117 << 7;
            uVar102 = uVar102 >> 0x19 | uVar102 << 7;
            uVar117 = uVar10 >> 0x19 | uVar10 << 7;
            uVar122 = uVar120 + uVar122;
            uVar115 = uVar118 + uVar115;
            uVar123 = uVar102 + uVar123;
            uVar109 = uVar109 + uVar117;
            uVar112 = uVar112 ^ uVar122;
            uVar76 = uVar115 ^ uVar76;
            uVar108 = uVar123 ^ uVar108;
            uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
            uVar98 = uVar109 ^ uVar98;
            uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
            uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
            uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
            uVar78 = uVar112 + uVar78;
            uVar95 = uVar76 + uVar95;
            uVar121 = uVar108 + uVar121;
            uVar120 = uVar78 ^ uVar120;
            uVar118 = uVar95 ^ uVar118;
            uVar102 = uVar121 ^ uVar102;
            uVar96 = uVar98 + uVar96;
            uVar7 = uVar120 >> 0x14 | uVar120 << 0xc;
            uVar117 = uVar96 ^ uVar117;
            uVar118 = uVar118 >> 0x14 | uVar118 << 0xc;
            uVar8 = uVar102 >> 0x14 | uVar102 << 0xc;
            uVar9 = uVar117 >> 0x14 | uVar117 << 0xc;
            uVar122 = uVar7 + uVar122;
            uVar115 = uVar118 + uVar115;
            uVar123 = uVar8 + uVar123;
            uVar109 = uVar9 + uVar109;
            uVar112 = uVar122 ^ uVar112;
            uVar76 = uVar115 ^ uVar76;
            uVar108 = uVar123 ^ uVar108;
            uVar112 = uVar112 >> 0x18 | uVar112 << 8;
            uVar98 = uVar109 ^ uVar98;
            uVar102 = uVar76 >> 0x18 | uVar76 << 8;
            uVar117 = uVar108 >> 0x18 | uVar108 << 8;
            uVar120 = uVar98 >> 0x18 | uVar98 << 8;
            uVar78 = uVar112 + uVar78;
            uVar95 = uVar102 + uVar95;
            uVar121 = uVar117 + uVar121;
            uVar7 = uVar78 ^ uVar7;
            uVar96 = uVar120 + uVar96;
            uVar118 = uVar95 ^ uVar118;
            uVar8 = uVar121 ^ uVar8;
            uVar9 = uVar96 ^ uVar9;
            uVar76 = uVar7 >> 0x19 | uVar7 << 7;
            uVar108 = uVar118 >> 0x19 | uVar118 << 7;
            uVar98 = uVar8 >> 0x19 | uVar8 << 7;
            uVar118 = uVar9 >> 0x19 | uVar9 << 7;
          } while (iVar103 != 0);
          iVar77 = uVar78 + 0x754a8186;
          iVar103 = uVar115 + 0x3320646e;
          auVar140._4_4_ = iVar77;
          auVar140._0_4_ = iVar77;
          auVar140._8_4_ = iVar77;
          auVar140._12_4_ = iVar77;
          auVar136 = NEON_ushl(auVar140,ZEXT816(0xffffffe8fffffff0),4);
          iVar104 = uVar76 + 0x4bee3988;
          iVar1 = uVar96 + 0x7b03ee4a;
          iVar2 = uVar98 + 0x93ad20e9;
          iVar3 = uVar109 + 0x6b206574;
          local_3a0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                               CONCAT16((char)((uint)iVar1 >> 0x10),
                                        CONCAT15((char)((uint)iVar1 >> 8),
                                                 CONCAT14((char)iVar1,uVar121 + 0xc25665ba)))) ^
                      0x1a5ce7507744d75c;
          uStack_3b8 = CONCAT17((char)((uint)iVar3 >> 0x18),
                                CONCAT16((char)((uint)iVar3 >> 0x10),
                                         CONCAT15((char)((uint)iVar3 >> 8),
                                                  CONCAT14((char)iVar3,uVar123 + 0x79622d32)))) ^
                       0xad29079bbd9fe516;
          local_3c0 = CONCAT17((char)((uint)iVar103 >> 0x18),
                               CONCAT16((char)((uint)iVar103 >> 0x10),
                                        CONCAT15((char)((uint)iVar103 >> 8),
                                                 CONCAT14((char)iVar103,uVar122 + 0x61707865)))) ^
                      0x7da69a8f9e41cb56;
          uStack_3a8 = CONCAT17((char)((uint)iVar2 >> 0x18),
                                CONCAT16((char)((uint)iVar2 >> 0x10),
                                         CONCAT15((char)((uint)iVar2 >> 8),
                                                  CONCAT14((char)iVar2,uVar108 + 0x1238e50e)))) ^
                       0x77b5f129225c5d52;
          uStack_3b0 = CONCAT17((char)((uint)iVar104 >> 0x18),
                                CONCAT16((char)((uint)iVar104 >> 0x10),
                                         CONCAT15((char)((uint)iVar104 >> 8),
                                                  CONCAT14((char)iVar104,uVar118 + 0xbbe22926)))) ^
                       0xa02d63fe264cf3c9;
          uStack_398 = (ulong)(CONCAT34((int3)uVar95 + -0x2539dd,
                                        CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar77))) ^
                              0x80ce4f0000bdcc) ^ 0xdd930000;
          uVar79 = (**(code **)(*param_2 + 0x108))(param_2,uVar79,&local_5e0,&local_3c0);
          cVar74 = FUN_0037a5ac(param_2,lVar90,uVar79,uVar89,local_790);
          cVar75 = (**(code **)(*param_2 + 0x720))(param_2);
          if (cVar75 != '\0') {
            (**(code **)(*param_2 + 0x88))(param_2);
          }
          if (cVar74 == '\x01') {
            local_790 = local_7d0;
            goto LAB_00373c1c;
          }
        }
      }
    }
    else {
LAB_00374edc:
      (**(code **)(*param_2 + 0x88))(param_2);
    }
    uVar95 = 0x6b206574;
    uVar78 = 0x79622d32;
    FUN_001f3778(param_2,local_7d0,uVar87);
    cVar74 = (**(code **)(*param_2 + 0x720))();
    if (cVar74 != '\0') {
      (**(code **)(*param_2 + 0x88))();
    }
    uVar122 = 0;
    uVar109 = 0x2f;
    uVar123 = 0xc4a37c6f;
    uVar115 = 0xd1840c64;
    iVar77 = 10;
    uVar96 = 0x3320646e;
    uVar121 = 0x61707865;
    local_3d0 = 0;
    do {
      uVar122 = uVar122 ^ uVar121 + uVar130;
      uVar115 = uVar115 ^ uVar96 + uVar97;
      uVar123 = uVar123 ^ uVar78 + uVar126;
      uVar102 = uVar122 >> 0x10 | uVar122 << 0x10;
      uVar109 = uVar109 ^ uVar95 + uVar101;
      uVar120 = uVar115 >> 0x10 | uVar115 << 0x10;
      uVar117 = uVar123 >> 0x10 | uVar123 << 0x10;
      uVar109 = uVar109 >> 0x10 | uVar109 << 0x10;
      uVar125 = uVar102 + uVar125;
      iVar77 = iVar77 + -1;
      uVar129 = uVar120 + uVar129;
      uVar99 = uVar117 + uVar99;
      uVar122 = uVar125 ^ uVar130;
      uVar100 = uVar109 + uVar100;
      uVar115 = uVar129 ^ uVar97;
      uVar123 = uVar99 ^ uVar126;
      uVar112 = uVar122 >> 0x14 | uVar122 << 0xc;
      uVar122 = uVar100 ^ uVar101;
      uVar115 = uVar115 >> 0x14 | uVar115 << 0xc;
      uVar123 = uVar123 >> 0x14 | uVar123 << 0xc;
      uVar122 = uVar122 >> 0x14 | uVar122 << 0xc;
      uVar121 = uVar112 + uVar121 + uVar130;
      uVar96 = uVar115 + uVar96 + uVar97;
      uVar78 = uVar123 + uVar78 + uVar126;
      uVar95 = uVar122 + uVar95 + uVar101;
      uVar102 = uVar121 ^ uVar102;
      uVar120 = uVar96 ^ uVar120;
      uVar117 = uVar78 ^ uVar117;
      uVar102 = uVar102 >> 0x18 | uVar102 << 8;
      uVar109 = uVar95 ^ uVar109;
      uVar120 = uVar120 >> 0x18 | uVar120 << 8;
      uVar117 = uVar117 >> 0x18 | uVar117 << 8;
      uVar97 = uVar109 >> 0x18 | uVar109 << 8;
      uVar125 = uVar102 + uVar125;
      uVar129 = uVar120 + uVar129;
      uVar99 = uVar117 + uVar99;
      uVar112 = uVar125 ^ uVar112;
      uVar100 = uVar97 + uVar100;
      uVar115 = uVar129 ^ uVar115;
      uVar123 = uVar99 ^ uVar123;
      uVar122 = uVar100 ^ uVar122;
      uVar115 = uVar115 >> 0x19 | uVar115 << 7;
      uVar123 = uVar123 >> 0x19 | uVar123 << 7;
      uVar122 = uVar122 >> 0x19 | uVar122 << 7;
      uVar109 = uVar112 >> 0x19 | uVar112 << 7;
      uVar121 = uVar115 + uVar121;
      uVar96 = uVar123 + uVar96;
      uVar78 = uVar122 + uVar78;
      uVar95 = uVar95 + uVar109;
      uVar97 = uVar97 ^ uVar121;
      uVar102 = uVar96 ^ uVar102;
      uVar120 = uVar78 ^ uVar120;
      uVar97 = uVar97 >> 0x10 | uVar97 << 0x10;
      uVar117 = uVar95 ^ uVar117;
      uVar102 = uVar102 >> 0x10 | uVar102 << 0x10;
      uVar120 = uVar120 >> 0x10 | uVar120 << 0x10;
      uVar117 = uVar117 >> 0x10 | uVar117 << 0x10;
      uVar99 = uVar97 + uVar99;
      uVar100 = uVar102 + uVar100;
      uVar125 = uVar120 + uVar125;
      uVar115 = uVar99 ^ uVar115;
      uVar123 = uVar100 ^ uVar123;
      uVar122 = uVar125 ^ uVar122;
      uVar129 = uVar117 + uVar129;
      uVar112 = uVar115 >> 0x14 | uVar115 << 0xc;
      uVar109 = uVar129 ^ uVar109;
      uVar101 = uVar123 >> 0x14 | uVar123 << 0xc;
      uVar76 = uVar122 >> 0x14 | uVar122 << 0xc;
      uVar108 = uVar109 >> 0x14 | uVar109 << 0xc;
      uVar121 = uVar112 + uVar121;
      uVar96 = uVar101 + uVar96;
      uVar78 = uVar76 + uVar78;
      uVar95 = uVar108 + uVar95;
      uVar97 = uVar121 ^ uVar97;
      uVar102 = uVar96 ^ uVar102;
      uVar120 = uVar78 ^ uVar120;
      uVar109 = uVar97 >> 0x18 | uVar97 << 8;
      uVar117 = uVar95 ^ uVar117;
      uVar122 = uVar102 >> 0x18 | uVar102 << 8;
      uVar115 = uVar120 >> 0x18 | uVar120 << 8;
      uVar123 = uVar117 >> 0x18 | uVar117 << 8;
      uVar99 = uVar109 + uVar99;
      uVar100 = uVar122 + uVar100;
      uVar125 = uVar115 + uVar125;
      uVar112 = uVar99 ^ uVar112;
      uVar129 = uVar123 + uVar129;
      uVar101 = uVar100 ^ uVar101;
      uVar76 = uVar125 ^ uVar76;
      uVar97 = uVar112 >> 0x19 | uVar112 << 7;
      uVar108 = uVar129 ^ uVar108;
      uVar126 = uVar101 >> 0x19 | uVar101 << 7;
      uVar101 = uVar76 >> 0x19 | uVar76 << 7;
      uVar130 = uVar108 >> 0x19 | uVar108 << 7;
    } while (iVar77 != 0);
    iVar77 = uVar96 + 0x3320646e;
    iVar103 = uVar97 + 0x4bee3988;
    iVar104 = uVar129 + 0x7b03ee4a;
    iVar1 = uVar126 + 0x1238e50e;
    iVar2 = uVar95 + 0x6b206574;
    iVar3 = uVar101 + 0x93ad20e9;
    iVar4 = uVar100 + 0xf4dac623;
    auVar138._0_8_ =
         CONCAT17((char)((uint)iVar103 >> 0x18),
                  CONCAT16((char)((uint)iVar103 >> 0x10),
                           CONCAT15((char)((uint)iVar103 >> 8),
                                    CONCAT14((char)iVar103,uVar130 + 0xbbe22926)))) ^
         0xd8f10734cfbd2e7d;
    auVar138[8] = (byte)iVar1 ^ 0x3a;
    auVar138[9] = (byte)((uint)iVar1 >> 8) ^ 0xf;
    auVar138[10] = (byte)((uint)iVar1 >> 0x10) ^ 0xfd;
    auVar138[0xb] = (byte)((uint)iVar1 >> 0x18) ^ 0xd3;
    auVar138[0xc] = (byte)iVar3 ^ 0xab;
    auVar138[0xd] = (byte)((uint)iVar3 >> 8) ^ 0x14;
    auVar138[0xe] = (byte)((uint)iVar3 >> 0x10) ^ 0x29;
    auVar138[0xf] = (byte)((uint)iVar3 >> 0x18) ^ 0xc0;
    uStack_3d8 = CONCAT17((char)((uint)iVar4 >> 0x18),
                          CONCAT16((char)((uint)iVar4 >> 0x10),
                                   CONCAT15((char)((uint)iVar4 >> 8),
                                            CONCAT14((char)iVar4,uVar99 + 0x754a8186)))) ^
                 0x810b3a2989300102;
    uStack_3f8 = CONCAT17((char)((uint)iVar2 >> 0x18),
                          CONCAT16((char)((uint)iVar2 >> 0x10),
                                   CONCAT15((char)((uint)iVar2 >> 8),
                                            CONCAT14((char)iVar2,uVar78 + 0x79622d32)))) ^
                 0xa99e29f042b9818a;
    local_400 = CONCAT17((char)((uint)iVar77 >> 0x18),
                         CONCAT16((char)((uint)iVar77 >> 0x10),
                                  CONCAT15((char)((uint)iVar77 >> 8),
                                           CONCAT14((char)iVar77,uVar121 + 0x61707865)))) ^
                0x89af7baa19c308cf;
    uStack_3e8 = auVar138._8_8_;
    local_3e0 = CONCAT17((char)((uint)iVar104 >> 0x18),
                         CONCAT16((char)((uint)iVar104 >> 0x10),
                                  CONCAT15((char)((uint)iVar104 >> 8),
                                           CONCAT14((char)iVar104,uVar125 + 0xc25665ba)))) ^
                0x8899ca2a4e0ee47a;
    uStack_3f0 = auVar138._0_8_;
    FUN_0029a058(param_1,&local_400);
  }
  else {
    (**(code **)(*param_2 + 0x88))(param_2);
LAB_00372480:
    uVar78 = 0x61707865;
    uVar121 = 0x79622d32;
    uStack_17a = 0;
    uVar122 = 0;
    uVar109 = 0x1c;
    uVar123 = 0x2c7e2bc7;
    uVar115 = 0x2cdfb331;
    iVar77 = 10;
    uVar96 = 0x6b206574;
    uVar95 = 0x3320646e;
    do {
      uVar122 = uVar122 ^ uVar78 + uVar130;
      uVar115 = uVar115 ^ uVar95 + uVar97;
      uVar123 = uVar123 ^ uVar121 + uVar126;
      uVar102 = uVar122 >> 0x10 | uVar122 << 0x10;
      uVar109 = uVar109 ^ uVar96 + uVar101;
      uVar120 = uVar115 >> 0x10 | uVar115 << 0x10;
      uVar117 = uVar123 >> 0x10 | uVar123 << 0x10;
      uVar109 = uVar109 >> 0x10 | uVar109 << 0x10;
      uVar125 = uVar102 + uVar125;
      iVar77 = iVar77 + -1;
      uVar129 = uVar120 + uVar129;
      uVar99 = uVar117 + uVar99;
      uVar122 = uVar125 ^ uVar130;
      uVar100 = uVar109 + uVar100;
      uVar115 = uVar129 ^ uVar97;
      uVar123 = uVar99 ^ uVar126;
      uVar112 = uVar122 >> 0x14 | uVar122 << 0xc;
      uVar122 = uVar100 ^ uVar101;
      uVar115 = uVar115 >> 0x14 | uVar115 << 0xc;
      uVar123 = uVar123 >> 0x14 | uVar123 << 0xc;
      uVar122 = uVar122 >> 0x14 | uVar122 << 0xc;
      uVar78 = uVar112 + uVar78 + uVar130;
      uVar95 = uVar115 + uVar95 + uVar97;
      uVar121 = uVar123 + uVar121 + uVar126;
      uVar96 = uVar122 + uVar96 + uVar101;
      uVar102 = uVar78 ^ uVar102;
      uVar120 = uVar95 ^ uVar120;
      uVar117 = uVar121 ^ uVar117;
      uVar102 = uVar102 >> 0x18 | uVar102 << 8;
      uVar109 = uVar96 ^ uVar109;
      uVar120 = uVar120 >> 0x18 | uVar120 << 8;
      uVar117 = uVar117 >> 0x18 | uVar117 << 8;
      uVar97 = uVar109 >> 0x18 | uVar109 << 8;
      uVar125 = uVar102 + uVar125;
      uVar129 = uVar120 + uVar129;
      uVar99 = uVar117 + uVar99;
      uVar112 = uVar125 ^ uVar112;
      uVar100 = uVar97 + uVar100;
      uVar115 = uVar129 ^ uVar115;
      uVar123 = uVar99 ^ uVar123;
      uVar122 = uVar100 ^ uVar122;
      uVar115 = uVar115 >> 0x19 | uVar115 << 7;
      uVar123 = uVar123 >> 0x19 | uVar123 << 7;
      uVar122 = uVar122 >> 0x19 | uVar122 << 7;
      uVar109 = uVar112 >> 0x19 | uVar112 << 7;
      uVar78 = uVar115 + uVar78;
      uVar95 = uVar123 + uVar95;
      uVar121 = uVar122 + uVar121;
      uVar96 = uVar96 + uVar109;
      uVar97 = uVar97 ^ uVar78;
      uVar102 = uVar95 ^ uVar102;
      uVar120 = uVar121 ^ uVar120;
      uVar97 = uVar97 >> 0x10 | uVar97 << 0x10;
      uVar117 = uVar96 ^ uVar117;
      uVar102 = uVar102 >> 0x10 | uVar102 << 0x10;
      uVar120 = uVar120 >> 0x10 | uVar120 << 0x10;
      uVar117 = uVar117 >> 0x10 | uVar117 << 0x10;
      uVar99 = uVar97 + uVar99;
      uVar100 = uVar102 + uVar100;
      uVar125 = uVar120 + uVar125;
      uVar115 = uVar99 ^ uVar115;
      uVar123 = uVar100 ^ uVar123;
      uVar122 = uVar125 ^ uVar122;
      uVar129 = uVar117 + uVar129;
      uVar112 = uVar115 >> 0x14 | uVar115 << 0xc;
      uVar109 = uVar129 ^ uVar109;
      uVar101 = uVar123 >> 0x14 | uVar123 << 0xc;
      uVar76 = uVar122 >> 0x14 | uVar122 << 0xc;
      uVar108 = uVar109 >> 0x14 | uVar109 << 0xc;
      uVar78 = uVar112 + uVar78;
      uVar95 = uVar101 + uVar95;
      uVar121 = uVar76 + uVar121;
      uVar96 = uVar108 + uVar96;
      uVar97 = uVar78 ^ uVar97;
      uVar102 = uVar95 ^ uVar102;
      uVar120 = uVar121 ^ uVar120;
      uVar109 = uVar97 >> 0x18 | uVar97 << 8;
      uVar117 = uVar96 ^ uVar117;
      uVar122 = uVar102 >> 0x18 | uVar102 << 8;
      uVar115 = uVar120 >> 0x18 | uVar120 << 8;
      uVar123 = uVar117 >> 0x18 | uVar117 << 8;
      uVar99 = uVar109 + uVar99;
      uVar100 = uVar122 + uVar100;
      uVar125 = uVar115 + uVar125;
      uVar112 = uVar99 ^ uVar112;
      uVar129 = uVar123 + uVar129;
      uVar101 = uVar100 ^ uVar101;
      uVar76 = uVar125 ^ uVar76;
      uVar97 = uVar112 >> 0x19 | uVar112 << 7;
      uVar108 = uVar129 ^ uVar108;
      uVar126 = uVar101 >> 0x19 | uVar101 << 7;
      uVar101 = uVar76 >> 0x19 | uVar76 << 7;
      uVar130 = uVar108 >> 0x19 | uVar108 << 7;
    } while (iVar77 != 0);
    iVar77 = uVar130 + 0xbbe22926;
    uVar131 = (undefined1)iVar77;
    uVar132 = (undefined1)((uint)iVar77 >> 8);
    uVar133 = (undefined1)((uint)iVar77 >> 0x10);
    uVar134 = (undefined1)((uint)iVar77 >> 0x18);
    iVar103 = uVar95 + 0x3320646e;
    auVar24[4] = uVar131;
    auVar24._0_4_ = iVar77;
    auVar24[5] = uVar132;
    auVar24[6] = uVar133;
    auVar24[7] = uVar134;
    auVar24[8] = uVar131;
    auVar24[9] = uVar132;
    auVar24[10] = uVar133;
    auVar24[0xb] = uVar134;
    auVar24[0xc] = uVar131;
    auVar24[0xd] = uVar132;
    auVar24[0xe] = uVar133;
    auVar24[0xf] = uVar134;
    auVar136 = NEON_ushl(auVar24,ZEXT816(0xffffffe8fffffff0),4);
    iVar104 = uVar96 + 0x6b206574;
    bStack_17c = (byte)(uVar97 + 0x4bee3988) ^ 0x9c;
    local_190 = CONCAT17((char)((uint)iVar103 >> 0x18),
                         CONCAT16((char)((uint)iVar103 >> 0x10),
                                  CONCAT15((char)((uint)iVar103 >> 8),
                                           CONCAT14((char)iVar103,uVar78 + 0x61707865)))) ^
                0x96e5022fb1f8f9ec;
    bStack_181 = (byte)((uint)iVar104 >> 0x18) ^ 0x1c;
    bStack_17b = (byte)(uVar97 + 0x4bee3988 >> 8) ^ 0xd1;
    uStack_188 = CONCAT16((char)((uint)iVar104 >> 0x10),
                          CONCAT15((char)((uint)iVar104 >> 8),
                                   CONCAT14((char)iVar104,uVar121 + 0x79622d32))) ^ 0x91ecab4f4d75ed
    ;
    uStack_180 = CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar77)) ^ 0x13279cec;
    sVar91 = strlen((char *)&local_190);
    if (0xfffffffffffffff7 < sVar91) {
LAB_003793a4:
      if (*(long *)(lVar11 + 0x28) != local_78) goto LAB_00379724;
      FUN_001f3b50(param_1);
LAB_003793c0:
      if (*(long *)(lVar11 + 0x28) != local_78) goto LAB_00379724;
                    /* try { // try from 003793d4 to 003793db has its CatchHandler @ 0037965c */
      FUN_001f3b50(&local_728);
LAB_003793dc:
      if (*(long *)(lVar11 + 0x28) != local_78) goto LAB_00379724;
                    /* try { // try from 003793f0 to 003793f7 has its CatchHandler @ 00379684 */
      FUN_001f3b50(param_1);
LAB_003793f8:
      if (*(long *)(lVar11 + 0x28) != local_78) goto LAB_00379724;
                    /* try { // try from 0037940c to 00379413 has its CatchHandler @ 00379518 */
      FUN_001f3b50(&local_750);
LAB_00379414:
      if (*(long *)(lVar11 + 0x28) == local_78) {
                    /* try { // try from 00379428 to 0037942f has its CatchHandler @ 003794e4 */
        FUN_001f3b50(&local_750);
LAB_00379430:
        if (*(long *)(lVar11 + 0x28) == local_78) {
                    /* try { // try from 00379444 to 0037944b has its CatchHandler @ 00379498 */
          uVar79 = FUN_00267f60(&local_690);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00378898 with catch @ 0037944c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00378824 with catch @ 00379664
                       catch(type#1 @ 00000000) { ... } // from try @ 00378d90 with catch @ 00379664
                        */
          if (((ulong)local_750 & 1) != 0) {
            free(local_740);
          }
          if ((local_690 & 1) != 0) {
            free(local_680);
          }
          if ((local_670 & 1) != 0) {
            free(local_660);
          }
          if ((local_650 & 1) != 0) {
            free(local_640);
          }
          if ((local_630 & 1) != 0) {
            free(local_620);
          }
          if (*(long *)(lVar11 + 0x28) == local_78) {
            FUN_0085cbfc(uVar79);
          }
        }
      }
      goto LAB_00379724;
    }
    if (sVar91 < 0x17) {
      pvVar124 = (void *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)sVar91 << 1);
      if (sVar91 != 0) {
        puVar92 = &local_190;
        goto LAB_00372764;
      }
    }
    else {
      uVar105 = 0x19;
      if ((sVar91 | 7) != 0x17) {
        uVar105 = (sVar91 | 7) + 1;
      }
      pvVar124 = (void *)FUN_00860984(uVar105);
      uVar105 = uVar105 | 1;
      param_1[1] = sVar91;
      param_1[2] = (ulong)pvVar124;
      puVar92 = &local_190;
LAB_0037275c:
      *param_1 = uVar105;
LAB_00372764:
      memcpy(pvVar124,puVar92,sVar91);
    }
LAB_00372770:
    *(undefined1 *)((long)pvVar124 + sVar91) = 0;
  }
LAB_00372774:
  if (*(long *)(lVar11 + 0x28) == local_78) {
    return;
  }
LAB_00379724:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

