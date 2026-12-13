// function: FUN_003bd33c
// address: 0x3bd33c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_003bd33c(undefined1 *param_1,undefined1 (*param_2) [16],undefined1 (*param_3) [16],
                 undefined8 *param_4,ulong *param_5)

{
  int iVar1;
  short *psVar2;
  undefined1 *puVar3;
  long lVar4;
  ulong *puVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  bool bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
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
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  uint6 uVar46;
  long *plVar47;
  bool bVar48;
  uint uVar49;
  int iVar50;
  int iVar51;
  uint uVar52;
  int iVar53;
  int iVar54;
  void *pvVar55;
  short *psVar56;
  undefined8 *puVar57;
  size_t sVar58;
  undefined1 (*pauVar59) [16];
  ulong uVar60;
  short *psVar61;
  void *pvVar62;
  ulong *puVar63;
  undefined8 uVar64;
  uint uVar65;
  uint uVar66;
  uint uVar67;
  uint uVar68;
  uint uVar69;
  uint uVar70;
  uint uVar71;
  uint uVar72;
  int iVar73;
  size_t sVar74;
  undefined8 *puVar75;
  byte *pbVar76;
  short *psVar77;
  ulong uVar78;
  short *psVar79;
  uint uVar80;
  short *psVar81;
  uint uVar82;
  byte *pbVar83;
  byte *pbVar84;
  byte *pbVar85;
  byte *pbVar86;
  uint7 *puVar87;
  uint *puVar88;
  uint6 *puVar89;
  uint uVar90;
  ulong uVar91;
  ulong uVar92;
  ulong *puVar93;
  uint uVar94;
  short *psVar95;
  ulong uVar96;
  uint uVar97;
  uint uVar98;
  long lVar99;
  uint uVar100;
  uint uVar101;
  uint uVar102;
  uint uVar103;
  uint uVar104;
  uint uVar105;
  uint uVar106;
  uint uVar107;
  uint uVar108;
  uint uVar109;
  uint uVar110;
  uint uVar111;
  uint uVar112;
  uint uVar113;
  uint uVar114;
  uint uVar115;
  byte *pbVar116;
  byte *pbVar117;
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
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined8 local_570;
  ulong uStack_568;
  short *local_560;
  ulong local_550;
  ulong uStack_548;
  byte *local_540;
  ulong local_530;
  ulong uStack_528;
  short *local_520;
  ulong local_510;
  ulong uStack_508;
  byte *local_500;
  ulong local_4a0;
  ulong uStack_498;
  byte *local_490;
  char local_488 [8];
  ulong local_480;
  ulong uStack_478;
  byte *local_470;
  int local_468;
  undefined8 local_460;
  ulong uStack_458;
  byte *local_450;
  undefined8 uStack_448;
  ulong local_440;
  byte *pbStack_438;
  ulong local_430;
  ulong uStack_428;
  undefined1 *local_420;
  ulong local_410;
  size_t sStack_408;
  short *local_400;
  ulong local_3f0;
  ulong uStack_3e8;
  short *local_3e0;
  long *local_3d0 [2];
  byte local_3c0;
  undefined1 uStack_3bf;
  undefined6 uStack_3be;
  ulong uStack_3b8;
  byte *local_3b0;
  byte local_3a0;
  undefined7 uStack_39f;
  ulong uStack_398;
  byte *local_390;
  byte local_380;
  char cStack_37f;
  undefined6 uStack_37e;
  ulong uStack_378;
  byte *local_370;
  undefined8 local_360;
  ulong uStack_358;
  byte *local_350;
  undefined8 local_340;
  undefined8 local_338;
  void *local_330;
  uint local_320;
  ushort local_31c;
  uint local_310;
  undefined1 local_30c;
  uint local_300;
  undefined1 local_2fc;
  uint local_2f0;
  undefined1 local_2ec;
  uint uStack_2e0;
  byte bStack_2dc;
  byte bStack_2db;
  undefined1 uStack_2da;
  byte local_2d0;
  ushort uStack_2cf;
  byte bStack_2cd;
  byte bStack_2cc;
  byte bStack_2cb;
  undefined1 uStack_2ca;
  undefined1 uStack_2c9;
  ulong uStack_2c8;
  byte *local_2c0;
  uint local_2b0;
  ushort local_2ac;
  ulong local_2a0;
  undefined1 local_298;
  ulong local_290;
  ulong uStack_288;
  ulong local_280;
  ulong local_270;
  ulong uStack_268;
  uint local_260;
  ulong local_250;
  uint6 uStack_248;
  ushort uStack_242;
  uint uStack_240;
  byte bStack_23c;
  undefined1 uStack_23b;
  ulong local_230;
  ulong uStack_228;
  undefined1 local_220;
  ulong local_210;
  ulong uStack_208;
  ulong local_200;
  ulong uStack_1f8;
  ushort local_1f0;
  uint7 local_1e0;
  byte bStack_1d9;
  uint local_1d8;
  byte local_1d4;
  byte local_1d3;
  undefined1 uStack_1d2;
  uint7 local_1d0;
  byte bStack_1c9;
  byte bStack_1c8;
  byte bStack_1c7;
  undefined1 uStack_1c6;
  ulong local_1c0;
  ulong uStack_1b8;
  ushort local_1b0;
  ulong local_1a0;
  ulong uStack_198;
  uint6 local_190;
  ushort uStack_18a;
  uint local_188;
  byte local_184;
  undefined1 uStack_183;
  uint6 local_180;
  ushort uStack_17a;
  uint local_178;
  byte local_174;
  undefined1 uStack_173;
  ulong local_170;
  uint7 uStack_168;
  byte bStack_161;
  uint7 local_160;
  byte bStack_159;
  uint local_158;
  byte local_154;
  byte local_153;
  undefined1 uStack_152;
  uint7 local_150;
  byte bStack_149;
  byte bStack_148;
  byte bStack_147;
  undefined1 uStack_146;
  ulong local_140;
  ulong uStack_138;
  ushort local_130;
  ulong local_120;
  uint local_118;
  ulong local_110;
  ulong uStack_108;
  ushort local_100;
  undefined8 local_f0;
  uint local_e8;
  byte local_e4;
  byte local_e3;
  undefined1 uStack_e2;
  ulong local_e0;
  uint7 uStack_d8;
  byte bStack_d1;
  byte bStack_d0;
  byte bStack_cf;
  undefined1 uStack_ce;
  undefined8 local_c0;
  ulong local_b0;
  undefined1 local_a8;
  long local_98;
  undefined1 auStack_90 [16];
  
  lVar11 = tpidr_el0;
  local_98 = *(long *)(lVar11 + 0x28);
  uVar109 = 0x7b03ee4a;
  uVar111 = 0xf4dac623;
  uVar113 = 0xbbe22926;
  uVar114 = 0x4bee3988;
  uVar108 = 0x1238e50e;
  uVar112 = 0x93ad20e9;
  *param_1 = 0;
  uVar115 = 0xc25665ba;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined8 *)(param_1 + 0x5c) = 0;
  *(undefined8 *)(param_1 + 0x54) = 0;
  *(undefined8 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  plVar47 = DAT_008809c0;
  uVar110 = 0x754a8186;
  if (DAT_008809c0 == (long *)0x0) {
    uVar97 = 0;
    uStack_ce = 0;
    uVar100 = 0xf1;
    uVar102 = 0x95b0506b;
    uVar104 = 0xa55ff77f;
    iVar50 = 10;
    uVar72 = 0x61707865;
    uVar65 = 0x3320646e;
    uVar49 = 0x79622d32;
    uVar106 = 0x6b206574;
    do {
      uVar97 = uVar97 ^ uVar72 + uVar113;
      uVar104 = uVar104 ^ uVar65 + uVar114;
      uVar102 = uVar102 ^ uVar49 + uVar108;
      uVar105 = uVar97 >> 0x10 | uVar97 << 0x10;
      uVar100 = uVar100 ^ uVar106 + uVar112;
      uVar52 = uVar104 >> 0x10 | uVar104 << 0x10;
      uVar101 = uVar102 >> 0x10 | uVar102 << 0x10;
      uVar100 = uVar100 >> 0x10 | uVar100 << 0x10;
      uVar115 = uVar105 + uVar115;
      iVar50 = iVar50 + -1;
      uVar109 = uVar52 + uVar109;
      uVar110 = uVar101 + uVar110;
      uVar97 = uVar115 ^ uVar113;
      uVar104 = uVar109 ^ uVar114;
      uVar102 = uVar110 ^ uVar108;
      uVar111 = uVar100 + uVar111;
      uVar68 = uVar97 >> 0x14 | uVar97 << 0xc;
      uVar104 = uVar104 >> 0x14 | uVar104 << 0xc;
      uVar97 = uVar111 ^ uVar112;
      uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
      uVar97 = uVar97 >> 0x14 | uVar97 << 0xc;
      uVar72 = uVar68 + uVar72 + uVar113;
      uVar65 = uVar104 + uVar65 + uVar114;
      uVar49 = uVar102 + uVar49 + uVar108;
      uVar106 = uVar97 + uVar106 + uVar112;
      uVar105 = uVar72 ^ uVar105;
      uVar52 = uVar65 ^ uVar52;
      uVar101 = uVar49 ^ uVar101;
      uVar108 = uVar105 >> 0x18 | uVar105 << 8;
      uVar100 = uVar106 ^ uVar100;
      uVar113 = uVar52 >> 0x18 | uVar52 << 8;
      uVar112 = uVar101 >> 0x18 | uVar101 << 8;
      uVar114 = uVar100 >> 0x18 | uVar100 << 8;
      uVar115 = uVar108 + uVar115;
      uVar109 = uVar113 + uVar109;
      uVar110 = uVar112 + uVar110;
      uVar68 = uVar115 ^ uVar68;
      uVar104 = uVar109 ^ uVar104;
      uVar102 = uVar110 ^ uVar102;
      uVar111 = uVar114 + uVar111;
      uVar104 = uVar104 >> 0x19 | uVar104 << 7;
      uVar102 = uVar102 >> 0x19 | uVar102 << 7;
      uVar97 = uVar111 ^ uVar97;
      uVar100 = uVar68 >> 0x19 | uVar68 << 7;
      uVar97 = uVar97 >> 0x19 | uVar97 << 7;
      uVar72 = uVar104 + uVar72;
      uVar65 = uVar102 + uVar65;
      uVar49 = uVar97 + uVar49;
      uVar106 = uVar106 + uVar100;
      uVar114 = uVar114 ^ uVar72;
      uVar108 = uVar65 ^ uVar108;
      uVar113 = uVar49 ^ uVar113;
      uVar114 = uVar114 >> 0x10 | uVar114 << 0x10;
      uVar112 = uVar106 ^ uVar112;
      uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
      uVar113 = uVar113 >> 0x10 | uVar113 << 0x10;
      uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
      uVar110 = uVar114 + uVar110;
      uVar111 = uVar108 + uVar111;
      uVar115 = uVar113 + uVar115;
      uVar104 = uVar110 ^ uVar104;
      uVar102 = uVar111 ^ uVar102;
      uVar109 = uVar112 + uVar109;
      uVar97 = uVar115 ^ uVar97;
      uVar105 = uVar104 >> 0x14 | uVar104 << 0xc;
      uVar52 = uVar102 >> 0x14 | uVar102 << 0xc;
      uVar100 = uVar109 ^ uVar100;
      uVar101 = uVar97 >> 0x14 | uVar97 << 0xc;
      uVar68 = uVar100 >> 0x14 | uVar100 << 0xc;
      uVar72 = uVar105 + uVar72;
      uVar65 = uVar52 + uVar65;
      uVar49 = uVar101 + uVar49;
      uVar106 = uVar68 + uVar106;
      uVar114 = uVar72 ^ uVar114;
      uVar108 = uVar65 ^ uVar108;
      uVar113 = uVar49 ^ uVar113;
      uVar100 = uVar114 >> 0x18 | uVar114 << 8;
      uVar112 = uVar106 ^ uVar112;
      uVar97 = uVar108 >> 0x18 | uVar108 << 8;
      uVar104 = uVar113 >> 0x18 | uVar113 << 8;
      uVar102 = uVar112 >> 0x18 | uVar112 << 8;
      uVar110 = uVar100 + uVar110;
      uVar111 = uVar97 + uVar111;
      uVar115 = uVar104 + uVar115;
      uVar105 = uVar110 ^ uVar105;
      uVar52 = uVar111 ^ uVar52;
      uVar109 = uVar102 + uVar109;
      uVar101 = uVar115 ^ uVar101;
      uVar114 = uVar105 >> 0x19 | uVar105 << 7;
      uVar68 = uVar109 ^ uVar68;
      uVar108 = uVar52 >> 0x19 | uVar52 << 7;
      uVar112 = uVar101 >> 0x19 | uVar101 << 7;
      uVar113 = uVar68 >> 0x19 | uVar68 << 7;
    } while (iVar50 != 0);
    iVar50 = uVar65 + 0x3320646e;
    iVar51 = uVar106 + 0x6b206574;
    puVar63 = &local_e0;
    bStack_d0 = (byte)(uVar113 + 0xbbe22926) ^ 0x68;
    local_e0 = CONCAT17((char)((uint)iVar50 >> 0x18),
                        CONCAT16((char)((uint)iVar50 >> 0x10),
                                 CONCAT15((char)((uint)iVar50 >> 8),
                                          CONCAT14((char)iVar50,uVar72 + 0x61707865)))) ^
               0x6bcd38625e8a5751;
    uStack_d8 = CONCAT16((char)((uint)iVar51 >> 0x10),
                         CONCAT15((char)((uint)iVar51 >> 8),
                                  CONCAT14((char)iVar51,uVar49 + 0x79622d32))) ^ 0x7c207e1cf37500;
    bStack_d1 = (byte)((uint)iVar51 >> 0x18) ^ 0x84;
    bStack_cf = (byte)(uVar113 + 0xbbe22926 >> 8) ^ 0x97;
LAB_003be3c8:
                    /* try { // try from 003be3cc to 003be3d3 has its CatchHandler @ 003c7a74 */
    FUN_0024480c(param_1 + 0x50,puVar63);
  }
  else {
    sVar58 = *(size_t *)(*param_3 + 8);
    pvVar62 = *(void **)param_3[1];
    if (((*param_3)[0] & 1) == 0) {
      pvVar62 = *param_3 + 1;
      sVar58 = (ulong)((byte)(*param_3)[0] >> 1);
    }
    if (sVar58 != 0) {
      sVar74 = 0;
      do {
        if ((*(char *)((long)pvVar62 + sVar74) == '\n') ||
           (*(char *)((long)pvVar62 + sVar74) == '\r')) {
          if ((sVar58 != sVar74) && (sVar74 != 0xffffffffffffffff)) goto LAB_003be148;
          break;
        }
        sVar74 = sVar74 + 1;
      } while (sVar58 != sVar74);
      pvVar55 = memchr(pvVar62,0x20,sVar58);
      if ((pvVar55 != (void *)0x0) && ((long)pvVar55 - (long)pvVar62 != -1)) {
LAB_003be148:
        uStack_e2 = 0;
        uVar97 = 0;
        uVar100 = 0xf2;
        uVar104 = 0xc1908b90;
        uVar102 = 0xff81f247;
        iVar50 = 10;
        uVar72 = 0x61707865;
        uVar65 = 0x3320646e;
        uVar49 = 0x79622d32;
        uVar106 = 0x6b206574;
        do {
          uVar97 = uVar97 ^ uVar72 + uVar113;
          uVar104 = uVar104 ^ uVar49 + uVar108;
          uVar102 = uVar102 ^ uVar65 + uVar114;
          uVar105 = uVar97 >> 0x10 | uVar97 << 0x10;
          uVar100 = uVar100 ^ uVar106 + uVar112;
          uVar101 = uVar104 >> 0x10 | uVar104 << 0x10;
          uVar52 = uVar102 >> 0x10 | uVar102 << 0x10;
          uVar100 = uVar100 >> 0x10 | uVar100 << 0x10;
          uVar115 = uVar105 + uVar115;
          iVar50 = iVar50 + -1;
          uVar110 = uVar101 + uVar110;
          uVar109 = uVar52 + uVar109;
          uVar97 = uVar115 ^ uVar113;
          uVar104 = uVar110 ^ uVar108;
          uVar111 = uVar100 + uVar111;
          uVar102 = uVar109 ^ uVar114;
          uVar68 = uVar97 >> 0x14 | uVar97 << 0xc;
          uVar97 = uVar111 ^ uVar112;
          uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
          uVar104 = uVar104 >> 0x14 | uVar104 << 0xc;
          uVar97 = uVar97 >> 0x14 | uVar97 << 0xc;
          uVar72 = uVar68 + uVar72 + uVar113;
          uVar65 = uVar102 + uVar65 + uVar114;
          uVar49 = uVar104 + uVar49 + uVar108;
          uVar106 = uVar97 + uVar106 + uVar112;
          uVar105 = uVar72 ^ uVar105;
          uVar52 = uVar65 ^ uVar52;
          uVar101 = uVar49 ^ uVar101;
          uVar108 = uVar105 >> 0x18 | uVar105 << 8;
          uVar100 = uVar106 ^ uVar100;
          uVar113 = uVar52 >> 0x18 | uVar52 << 8;
          uVar112 = uVar101 >> 0x18 | uVar101 << 8;
          uVar114 = uVar100 >> 0x18 | uVar100 << 8;
          uVar115 = uVar108 + uVar115;
          uVar109 = uVar113 + uVar109;
          uVar110 = uVar112 + uVar110;
          uVar68 = uVar115 ^ uVar68;
          uVar111 = uVar114 + uVar111;
          uVar102 = uVar109 ^ uVar102;
          uVar104 = uVar110 ^ uVar104;
          uVar97 = uVar111 ^ uVar97;
          uVar102 = uVar102 >> 0x19 | uVar102 << 7;
          uVar104 = uVar104 >> 0x19 | uVar104 << 7;
          uVar97 = uVar97 >> 0x19 | uVar97 << 7;
          uVar100 = uVar68 >> 0x19 | uVar68 << 7;
          uVar72 = uVar102 + uVar72;
          uVar65 = uVar104 + uVar65;
          uVar49 = uVar97 + uVar49;
          uVar106 = uVar106 + uVar100;
          uVar114 = uVar114 ^ uVar72;
          uVar108 = uVar65 ^ uVar108;
          uVar113 = uVar49 ^ uVar113;
          uVar114 = uVar114 >> 0x10 | uVar114 << 0x10;
          uVar112 = uVar106 ^ uVar112;
          uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
          uVar113 = uVar113 >> 0x10 | uVar113 << 0x10;
          uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
          uVar110 = uVar114 + uVar110;
          uVar111 = uVar108 + uVar111;
          uVar115 = uVar113 + uVar115;
          uVar102 = uVar110 ^ uVar102;
          uVar104 = uVar111 ^ uVar104;
          uVar97 = uVar115 ^ uVar97;
          uVar109 = uVar112 + uVar109;
          uVar105 = uVar102 >> 0x14 | uVar102 << 0xc;
          uVar101 = uVar104 >> 0x14 | uVar104 << 0xc;
          uVar100 = uVar109 ^ uVar100;
          uVar52 = uVar97 >> 0x14 | uVar97 << 0xc;
          uVar68 = uVar100 >> 0x14 | uVar100 << 0xc;
          uVar72 = uVar105 + uVar72;
          uVar65 = uVar101 + uVar65;
          uVar49 = uVar52 + uVar49;
          uVar106 = uVar68 + uVar106;
          uVar114 = uVar72 ^ uVar114;
          uVar108 = uVar65 ^ uVar108;
          uVar113 = uVar49 ^ uVar113;
          uVar100 = uVar114 >> 0x18 | uVar114 << 8;
          uVar112 = uVar106 ^ uVar112;
          uVar102 = uVar113 >> 0x18 | uVar113 << 8;
          uVar97 = uVar108 >> 0x18 | uVar108 << 8;
          uVar104 = uVar112 >> 0x18 | uVar112 << 8;
          uVar110 = uVar100 + uVar110;
          uVar115 = uVar102 + uVar115;
          uVar111 = uVar97 + uVar111;
          uVar105 = uVar110 ^ uVar105;
          uVar52 = uVar115 ^ uVar52;
          uVar109 = uVar104 + uVar109;
          uVar101 = uVar111 ^ uVar101;
          uVar114 = uVar105 >> 0x19 | uVar105 << 7;
          uVar68 = uVar109 ^ uVar68;
          uVar108 = uVar101 >> 0x19 | uVar101 << 7;
          uVar112 = uVar52 >> 0x19 | uVar52 << 7;
          uVar113 = uVar68 >> 0x19 | uVar68 << 7;
        } while (iVar50 != 0);
        iVar50 = uVar49 + 0x79622d32;
        auVar136._4_4_ = iVar50;
        auVar136._0_4_ = iVar50;
        auVar136._8_4_ = iVar50;
        auVar136._12_4_ = iVar50;
        iVar51 = uVar65 + 0x3320646e;
        puVar63 = &local_f0;
        auVar136 = NEON_ushl(auVar136,ZEXT816(0xffffffe8fffffff0),4);
        local_e4 = (byte)(uVar106 + 0x6b206574) ^ 0x10;
        local_e3 = (byte)(uVar106 + 0x6b206574 >> 8) ^ 0xf0;
        local_e8 = CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar50)) ^ 0x77222438;
        local_f0._0_7_ =
             CONCAT16((char)((uint)iVar51 >> 0x10),
                      CONCAT15((char)((uint)iVar51 >> 8),CONCAT14((char)iVar51,uVar72 + 0x61707865))
                     ) ^ 0xd45ba59aebff3c;
        local_f0._7_1_ = (byte)((uint)iVar51 >> 0x18) ^ 0x13;
        goto LAB_003be3c8;
      }
    }
    local_3d0[0] = (long *)0x0;
                    /* try { // try from 003be41c to 003be453 has its CatchHandler @ 003c7a78 */
    iVar50 = (**(code **)(*plVar47 + 0x30))(plVar47,local_3d0,0x10006);
    if ((iVar50 == 0) ||
       ((iVar51 = (**(code **)(*plVar47 + 0x20))(plVar47,local_3d0,0), iVar51 == 0 &&
        (local_3d0[0] != (long *)0x0)))) {
      if (((*param_2)[0] & 1) == 0) {
        local_3e0 = *(short **)param_2[1];
        uStack_3e8 = SUB168(*param_2,8);
        local_3f0 = SUB168(*param_2,0);
      }
      else {
                    /* try { // try from 003be490 to 003be497 has its CatchHandler @ 003c79fc */
        FUN_0024a7cc(&local_3f0,*(undefined8 *)param_2[1],*(undefined8 *)(*param_2 + 8));
      }
      if (((*param_3)[0] & 1) == 0) {
        local_400 = *(short **)param_3[1];
        sStack_408 = SUB168(*param_3,8);
        local_410 = SUB168(*param_3,0);
      }
      else {
                    /* try { // try from 003be4bc to 003be4c3 has its CatchHandler @ 003c79ec */
        FUN_0024a7cc(&local_410,*(undefined8 *)param_3[1],*(undefined8 *)(*param_3 + 8));
      }
      if ((*param_5 & 1) == 0) {
        local_430 = *param_5;
        uStack_428 = param_5[1];
        local_420 = (undefined1 *)param_5[2];
      }
      else {
                    /* try { // try from 003be4f0 to 003be4f7 has its CatchHandler @ 003c79dc */
        FUN_0024a7cc(&local_430,param_5[2],param_5[1]);
      }
      psVar95 = (short *)((ulong)&local_3f0 | 1);
      iVar51 = 0;
      pbVar83 = (byte *)((ulong)&local_510 | 1);
      puVar75 = (undefined8 *)((ulong)&local_510 | 4);
      pbVar84 = (byte *)((ulong)&local_380 | 1);
      pbVar85 = (byte *)((ulong)&local_3a0 | 1);
      psVar81 = (short *)((ulong)&local_410 | 1);
      pbVar76 = (byte *)((ulong)&local_2d0 | 1);
      psVar77 = (short *)((ulong)&local_530 | 1);
LAB_003be5f4:
      local_488[0] = '\0';
      uStack_478 = 0;
      local_470 = (byte *)0x0;
      local_480 = 0;
      local_468 = 0;
      uStack_458 = 0;
      local_460 = 0;
      uStack_448 = 0;
      local_450 = (byte *)0x0;
      pbStack_438 = (byte *)0x0;
      local_440 = 0;
      local_530 = CONCAT44(local_530._4_4_,0x69c76b21);
      local_570 = CONCAT44(local_570._4_4_,(int)auStack_90 + -0x20) ^ 0x112583cd;
      psVar79 = psVar95;
      uVar60 = local_3f0 >> 1 & 0x7f;
      if ((local_3f0 & 1) != 0) {
        psVar79 = local_3e0;
        uVar60 = uStack_3e8;
      }
      if (2 < (long)uVar60) {
        uVar100 = 0xbbe22926;
        uVar104 = 0x4bee3988;
        uVar72 = 0x1238e50e;
        uVar102 = 0x93ad20e9;
        uVar106 = 0xc25665ba;
        uVar97 = 0x7b03ee4a;
        uVar65 = 0x754a8186;
        uVar49 = 0xf4dac623;
        psVar56 = psVar79;
        uVar78 = uVar60;
        while( true ) {
          psVar56 = memchr(psVar56,0x3a,uVar78 - 2);
          if (psVar56 == (short *)0x0) goto LAB_003c67c8;
          if (*psVar56 == 0x2f3a && (char)psVar56[1] == '/') break;
          psVar56 = (short *)((long)psVar56 + 1);
          uVar78 = (long)((long)psVar79 + uVar60) - (long)psVar56;
          if ((long)uVar78 < 3) goto LAB_003c67c8;
        }
        if ((psVar56 == (short *)((long)psVar79 + uVar60)) ||
           (uVar78 = (long)psVar56 - (long)psVar79, uVar78 == 0xffffffffffffffff))
        goto LAB_003c67c8;
        if (uVar78 <= uVar60) {
          uVar60 = uVar78;
        }
        if (uVar60 < 0x17) {
          local_510 = CONCAT71(local_510._1_7_,(char)((int)uVar60 << 1));
          pbVar116 = pbVar83;
          if (psVar56 != psVar79) goto LAB_003bf57c;
        }
        else {
          uVar92 = 0x19;
          if ((uVar60 | 7) != 0x17) {
            uVar92 = (uVar60 | 7) + 1;
          }
                    /* try { // try from 003bf55c to 003bf563 has its CatchHandler @ 003c779c */
          pbVar116 = (byte *)FUN_00860984(uVar92);
          local_510 = uVar92 | 1;
          uStack_508 = uVar60;
          local_500 = pbVar116;
LAB_003bf57c:
          memmove(pbVar116,psVar79,uVar60);
        }
        uVar92 = local_510;
        pbVar116[uVar60] = 0;
        pbVar116 = pbVar83;
        uVar60 = (ulong)((byte)local_510 >> 1);
        if ((local_510 & 1) != 0) {
          pbVar116 = local_500;
          uVar60 = uStack_508;
        }
        if (uVar60 != 0) {
          pbVar117 = pbVar116;
          if (7 < uVar60) {
            if (uVar60 < 0x20) {
              uVar91 = 0;
            }
            else {
              uVar91 = uVar60 & 0xffffffffffffffe0;
              pbVar117 = pbVar116 + 0x10;
              uVar96 = uVar60 & 0xffffffffffffffe0;
              do {
                bVar6 = pbVar117[-0x10];
                bVar15 = pbVar117[-0xf];
                bVar16 = pbVar117[-0xe];
                bVar17 = pbVar117[-0xd];
                bVar18 = pbVar117[-0xc];
                bVar19 = pbVar117[-0xb];
                bVar20 = pbVar117[-10];
                bVar21 = pbVar117[-9];
                bVar22 = pbVar117[-8];
                bVar23 = pbVar117[-7];
                bVar24 = pbVar117[-6];
                bVar25 = pbVar117[-5];
                bVar26 = pbVar117[-4];
                bVar27 = pbVar117[-3];
                bVar28 = pbVar117[-2];
                bVar29 = pbVar117[-1];
                bVar30 = *pbVar117;
                bVar31 = pbVar117[1];
                bVar32 = pbVar117[2];
                bVar33 = pbVar117[3];
                bVar34 = pbVar117[4];
                bVar35 = pbVar117[5];
                bVar36 = pbVar117[6];
                bVar37 = pbVar117[7];
                bVar38 = pbVar117[8];
                bVar39 = pbVar117[9];
                bVar40 = pbVar117[10];
                bVar41 = pbVar117[0xb];
                bVar42 = pbVar117[0xc];
                bVar43 = pbVar117[0xd];
                bVar44 = pbVar117[0xe];
                bVar45 = pbVar117[0xf];
                uVar96 = uVar96 - 0x20;
                pbVar117[-8] = bVar22 ^ (bVar22 ^ (bVar22 | 0x20)) &
                                        ~-((byte)(bVar22 + 0xa5) < 0xe6);
                pbVar117[-7] = bVar23 ^ (bVar23 ^ (bVar23 | 0x20)) &
                                        ~-((byte)(bVar23 + 0xa5) < 0xe6);
                pbVar117[-6] = bVar24 ^ (bVar24 ^ (bVar24 | 0x20)) &
                                        ~-((byte)(bVar24 + 0xa5) < 0xe6);
                pbVar117[-5] = bVar25 ^ (bVar25 ^ (bVar25 | 0x20)) &
                                        ~-((byte)(bVar25 + 0xa5) < 0xe6);
                pbVar117[-4] = bVar26 ^ (bVar26 ^ (bVar26 | 0x20)) &
                                        ~-((byte)(bVar26 + 0xa5) < 0xe6);
                pbVar117[-3] = bVar27 ^ (bVar27 ^ (bVar27 | 0x20)) &
                                        ~-((byte)(bVar27 + 0xa5) < 0xe6);
                pbVar117[-2] = bVar28 ^ (bVar28 ^ (bVar28 | 0x20)) &
                                        ~-((byte)(bVar28 + 0xa5) < 0xe6);
                pbVar117[-1] = bVar29 ^ (bVar29 ^ (bVar29 | 0x20)) &
                                        ~-((byte)(bVar29 + 0xa5) < 0xe6);
                pbVar117[-0x10] = bVar6 ^ (bVar6 ^ (bVar6 | 0x20)) & ~-((byte)(bVar6 + 0xa5) < 0xe6)
                ;
                pbVar117[-0xf] =
                     bVar15 ^ (bVar15 ^ (bVar15 | 0x20)) & ~-((byte)(bVar15 + 0xa5) < 0xe6);
                pbVar117[-0xe] =
                     bVar16 ^ (bVar16 ^ (bVar16 | 0x20)) & ~-((byte)(bVar16 + 0xa5) < 0xe6);
                pbVar117[-0xd] =
                     bVar17 ^ (bVar17 ^ (bVar17 | 0x20)) & ~-((byte)(bVar17 + 0xa5) < 0xe6);
                pbVar117[-0xc] =
                     bVar18 ^ (bVar18 ^ (bVar18 | 0x20)) & ~-((byte)(bVar18 + 0xa5) < 0xe6);
                pbVar117[-0xb] =
                     bVar19 ^ (bVar19 ^ (bVar19 | 0x20)) & ~-((byte)(bVar19 + 0xa5) < 0xe6);
                pbVar117[-10] =
                     bVar20 ^ (bVar20 ^ (bVar20 | 0x20)) & ~-((byte)(bVar20 + 0xa5) < 0xe6);
                pbVar117[-9] = bVar21 ^ (bVar21 ^ (bVar21 | 0x20)) &
                                        ~-((byte)(bVar21 + 0xa5) < 0xe6);
                pbVar117[8] = bVar38 ^ (bVar38 ^ (bVar38 | 0x20)) & ~-((byte)(bVar38 + 0xa5) < 0xe6)
                ;
                pbVar117[9] = bVar39 ^ (bVar39 ^ (bVar39 | 0x20)) & ~-((byte)(bVar39 + 0xa5) < 0xe6)
                ;
                pbVar117[10] = bVar40 ^ (bVar40 ^ (bVar40 | 0x20)) &
                                        ~-((byte)(bVar40 + 0xa5) < 0xe6);
                pbVar117[0xb] =
                     bVar41 ^ (bVar41 ^ (bVar41 | 0x20)) & ~-((byte)(bVar41 + 0xa5) < 0xe6);
                pbVar117[0xc] =
                     bVar42 ^ (bVar42 ^ (bVar42 | 0x20)) & ~-((byte)(bVar42 + 0xa5) < 0xe6);
                pbVar117[0xd] =
                     bVar43 ^ (bVar43 ^ (bVar43 | 0x20)) & ~-((byte)(bVar43 + 0xa5) < 0xe6);
                pbVar117[0xe] =
                     bVar44 ^ (bVar44 ^ (bVar44 | 0x20)) & ~-((byte)(bVar44 + 0xa5) < 0xe6);
                pbVar117[0xf] =
                     bVar45 ^ (bVar45 ^ (bVar45 | 0x20)) & ~-((byte)(bVar45 + 0xa5) < 0xe6);
                *pbVar117 = bVar30 ^ (bVar30 ^ (bVar30 | 0x20)) & ~-((byte)(bVar30 + 0xa5) < 0xe6);
                pbVar117[1] = bVar31 ^ (bVar31 ^ (bVar31 | 0x20)) & ~-((byte)(bVar31 + 0xa5) < 0xe6)
                ;
                pbVar117[2] = bVar32 ^ (bVar32 ^ (bVar32 | 0x20)) & ~-((byte)(bVar32 + 0xa5) < 0xe6)
                ;
                pbVar117[3] = bVar33 ^ (bVar33 ^ (bVar33 | 0x20)) & ~-((byte)(bVar33 + 0xa5) < 0xe6)
                ;
                pbVar117[4] = bVar34 ^ (bVar34 ^ (bVar34 | 0x20)) & ~-((byte)(bVar34 + 0xa5) < 0xe6)
                ;
                pbVar117[5] = bVar35 ^ (bVar35 ^ (bVar35 | 0x20)) & ~-((byte)(bVar35 + 0xa5) < 0xe6)
                ;
                pbVar117[6] = bVar36 ^ (bVar36 ^ (bVar36 | 0x20)) & ~-((byte)(bVar36 + 0xa5) < 0xe6)
                ;
                pbVar117[7] = bVar37 ^ (bVar37 ^ (bVar37 | 0x20)) & ~-((byte)(bVar37 + 0xa5) < 0xe6)
                ;
                pbVar117 = pbVar117 + 0x20;
              } while (uVar96 != 0);
              if (uVar60 == uVar91) goto LAB_003bf684;
              if ((uVar60 & 0x18) == 0) {
                pbVar117 = pbVar116 + uVar91;
                goto LAB_003bf660;
              }
            }
            uVar96 = uVar60 & 0xfffffffffffffff8;
            pbVar117 = pbVar116 + uVar96;
            lVar99 = uVar91 - uVar96;
            puVar63 = (ulong *)(pbVar116 + uVar91);
            do {
              uVar91 = *puVar63;
              lVar99 = lVar99 + 8;
              *puVar63 = uVar91 ^ (uVar91 ^ (uVar91 | 0x2020202020202020)) &
                                  ~CONCAT17(-((byte)((char)(uVar91 >> 0x38) + 0xa5U) < 0xe6),
                                            CONCAT16(-((byte)((char)(uVar91 >> 0x30) + 0xa5U) < 0xe6
                                                      ),CONCAT15(-((byte)((char)(uVar91 >> 0x28) +
                                                                         0xa5U) < 0xe6),
                                                                 CONCAT14(-((byte)((char)(uVar91 >>
                                                                                         0x20) +
                                                                                  0xa5U) < 0xe6),
                                                                          CONCAT13(-((byte)((char)(
                                                  uVar91 >> 0x18) + 0xa5U) < 0xe6),
                                                  CONCAT12(-((byte)((char)(uVar91 >> 0x10) + 0xa5U)
                                                            < 0xe6),CONCAT11(-((byte)((char)(uVar91 
                                                  >> 8) + 0xa5U) < 0xe6),
                                                  -((byte)((char)uVar91 + 0xa5U) < 0xe6))))))));
              puVar63 = puVar63 + 1;
            } while (lVar99 != 0);
            if (uVar60 == uVar96) goto LAB_003bf684;
          }
LAB_003bf660:
          do {
            bVar6 = *pbVar117;
            if (0xffffffe5 < bVar6 - 0x5b) {
              bVar6 = bVar6 | 0x20;
            }
            pbVar86 = pbVar117 + 1;
            *pbVar117 = bVar6;
            pbVar117 = pbVar86;
          } while (pbVar86 != pbVar116 + uVar60);
        }
LAB_003bf684:
        local_340 = CONCAT26(local_340._6_2_,0x6900000000);
        uVar82 = 0;
        uVar80 = 0x115;
        uVar90 = 0xb90256c1;
        uVar94 = 0xd556d6a8;
        iVar53 = 10;
        uVar71 = 0x61707865;
        uVar98 = 0x3320646e;
        uVar70 = 0x79622d32;
        uVar67 = 0x6b206574;
        uVar107 = uVar100;
        uVar103 = uVar104;
        uVar101 = uVar106;
        uVar68 = uVar97;
        uVar66 = uVar72;
        uVar105 = uVar65;
        uVar69 = uVar102;
        uVar52 = uVar49;
        do {
          uVar82 = uVar82 ^ uVar71 + uVar107;
          uVar94 = uVar94 ^ uVar98 + uVar103;
          uVar90 = uVar90 ^ uVar70 + uVar66;
          uVar7 = uVar82 >> 0x10 | uVar82 << 0x10;
          uVar80 = uVar80 ^ uVar67 + uVar69;
          uVar8 = uVar94 >> 0x10 | uVar94 << 0x10;
          uVar9 = uVar90 >> 0x10 | uVar90 << 0x10;
          uVar80 = uVar80 >> 0x10 | uVar80 << 0x10;
          uVar101 = uVar7 + uVar101;
          iVar53 = iVar53 + -1;
          uVar68 = uVar8 + uVar68;
          uVar105 = uVar9 + uVar105;
          uVar82 = uVar101 ^ uVar107;
          uVar52 = uVar80 + uVar52;
          uVar94 = uVar68 ^ uVar103;
          uVar90 = uVar105 ^ uVar66;
          uVar10 = uVar82 >> 0x14 | uVar82 << 0xc;
          uVar82 = uVar52 ^ uVar69;
          uVar94 = uVar94 >> 0x14 | uVar94 << 0xc;
          uVar90 = uVar90 >> 0x14 | uVar90 << 0xc;
          uVar82 = uVar82 >> 0x14 | uVar82 << 0xc;
          uVar71 = uVar10 + uVar71 + uVar107;
          uVar98 = uVar94 + uVar98 + uVar103;
          uVar70 = uVar90 + uVar70 + uVar66;
          uVar67 = uVar82 + uVar67 + uVar69;
          uVar7 = uVar71 ^ uVar7;
          uVar8 = uVar98 ^ uVar8;
          uVar9 = uVar70 ^ uVar9;
          uVar80 = uVar67 ^ uVar80;
          uVar66 = uVar7 >> 0x18 | uVar7 << 8;
          uVar103 = uVar8 >> 0x18 | uVar8 << 8;
          uVar69 = uVar9 >> 0x18 | uVar9 << 8;
          uVar80 = uVar80 >> 0x18 | uVar80 << 8;
          uVar101 = uVar66 + uVar101;
          uVar68 = uVar103 + uVar68;
          uVar105 = uVar69 + uVar105;
          uVar52 = uVar80 + uVar52;
          uVar10 = uVar101 ^ uVar10;
          uVar94 = uVar68 ^ uVar94;
          uVar90 = uVar105 ^ uVar90;
          uVar82 = uVar52 ^ uVar82;
          uVar94 = uVar94 >> 0x19 | uVar94 << 7;
          uVar90 = uVar90 >> 0x19 | uVar90 << 7;
          uVar82 = uVar82 >> 0x19 | uVar82 << 7;
          uVar107 = uVar10 >> 0x19 | uVar10 << 7;
          uVar71 = uVar94 + uVar71;
          uVar98 = uVar90 + uVar98;
          uVar70 = uVar82 + uVar70;
          uVar67 = uVar67 + uVar107;
          uVar80 = uVar80 ^ uVar71;
          uVar66 = uVar98 ^ uVar66;
          uVar103 = uVar70 ^ uVar103;
          uVar7 = uVar80 >> 0x10 | uVar80 << 0x10;
          uVar69 = uVar67 ^ uVar69;
          uVar80 = uVar66 >> 0x10 | uVar66 << 0x10;
          uVar66 = uVar103 >> 0x10 | uVar103 << 0x10;
          uVar103 = uVar69 >> 0x10 | uVar69 << 0x10;
          uVar105 = uVar7 + uVar105;
          uVar52 = uVar80 + uVar52;
          uVar101 = uVar66 + uVar101;
          uVar94 = uVar105 ^ uVar94;
          uVar90 = uVar52 ^ uVar90;
          uVar82 = uVar101 ^ uVar82;
          uVar68 = uVar103 + uVar68;
          uVar69 = uVar90 >> 0x14 | uVar90 << 0xc;
          uVar107 = uVar68 ^ uVar107;
          uVar8 = uVar94 >> 0x14 | uVar94 << 0xc;
          uVar9 = uVar82 >> 0x14 | uVar82 << 0xc;
          uVar107 = uVar107 >> 0x14 | uVar107 << 0xc;
          uVar98 = uVar69 + uVar98;
          uVar71 = uVar8 + uVar71;
          uVar70 = uVar9 + uVar70;
          uVar80 = uVar98 ^ uVar80;
          uVar67 = uVar107 + uVar67;
          uVar7 = uVar71 ^ uVar7;
          uVar66 = uVar70 ^ uVar66;
          uVar103 = uVar67 ^ uVar103;
          uVar82 = uVar80 >> 0x18 | uVar80 << 8;
          uVar80 = uVar7 >> 0x18 | uVar7 << 8;
          uVar94 = uVar66 >> 0x18 | uVar66 << 8;
          uVar90 = uVar103 >> 0x18 | uVar103 << 8;
          uVar52 = uVar82 + uVar52;
          uVar105 = uVar80 + uVar105;
          uVar101 = uVar94 + uVar101;
          uVar69 = uVar52 ^ uVar69;
          uVar68 = uVar90 + uVar68;
          uVar8 = uVar105 ^ uVar8;
          uVar9 = uVar101 ^ uVar9;
          uVar66 = uVar69 >> 0x19 | uVar69 << 7;
          uVar107 = uVar68 ^ uVar107;
          uVar103 = uVar8 >> 0x19 | uVar8 << 7;
          uVar69 = uVar9 >> 0x19 | uVar9 << 7;
          uVar107 = uVar107 >> 0x19 | uVar107 << 7;
        } while (iVar53 != 0);
        iVar53 = uVar71 + 0x61707865;
        auVar118._4_4_ = iVar53;
        auVar118._0_4_ = iVar53;
        auVar118._8_4_ = iVar53;
        auVar118._12_4_ = iVar53;
        auVar136 = NEON_ushl(auVar118,ZEXT816(0xffffffe8fffffff0),4);
        sVar58 = (ulong)((byte)local_510 >> 1);
        if ((local_510 & 1) != 0) {
          sVar58 = uStack_508;
        }
        local_340 = CONCAT44(CONCAT31(local_340._5_3_,(char)uVar98 + 'n'),
                             CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar53))) ^
                    0x69b3e81555;
        sVar74 = strlen((char *)&local_340);
        if (sVar58 != sVar74) {
LAB_003bf90c:
          uVar98 = 0;
          uVar67 = 0x111;
          uVar70 = 0x8b4b1817;
          uVar71 = 0x45f744bf;
          iVar53 = 10;
          uVar105 = 0x61707865;
          uVar52 = 0x3320646e;
          uVar101 = 0x79622d32;
          uVar68 = 0x6b206574;
          local_360 = CONCAT35(local_360._5_3_,0x4f6240f1);
          do {
            uVar98 = uVar98 ^ uVar105 + uVar100;
            uVar71 = uVar71 ^ uVar52 + uVar104;
            uVar70 = uVar70 ^ uVar101 + uVar72;
            uVar94 = uVar98 >> 0x10 | uVar98 << 0x10;
            uVar67 = uVar67 ^ uVar68 + uVar102;
            uVar82 = uVar71 >> 0x10 | uVar71 << 0x10;
            uVar90 = uVar70 >> 0x10 | uVar70 << 0x10;
            uVar67 = uVar67 >> 0x10 | uVar67 << 0x10;
            uVar106 = uVar94 + uVar106;
            iVar53 = iVar53 + -1;
            uVar97 = uVar82 + uVar97;
            uVar65 = uVar90 + uVar65;
            uVar98 = uVar106 ^ uVar100;
            uVar71 = uVar97 ^ uVar104;
            uVar49 = uVar67 + uVar49;
            uVar70 = uVar65 ^ uVar72;
            uVar80 = uVar98 >> 0x14 | uVar98 << 0xc;
            uVar71 = uVar71 >> 0x14 | uVar71 << 0xc;
            uVar98 = uVar49 ^ uVar102;
            uVar70 = uVar70 >> 0x14 | uVar70 << 0xc;
            uVar98 = uVar98 >> 0x14 | uVar98 << 0xc;
            uVar52 = uVar71 + uVar52 + uVar104;
            uVar105 = uVar80 + uVar105 + uVar100;
            uVar101 = uVar70 + uVar101 + uVar72;
            uVar68 = uVar98 + uVar68 + uVar102;
            uVar82 = uVar52 ^ uVar82;
            uVar94 = uVar105 ^ uVar94;
            uVar90 = uVar101 ^ uVar90;
            uVar67 = uVar68 ^ uVar67;
            uVar102 = uVar82 >> 0x18 | uVar82 << 8;
            uVar104 = uVar94 >> 0x18 | uVar94 << 8;
            uVar100 = uVar90 >> 0x18 | uVar90 << 8;
            uVar72 = uVar67 >> 0x18 | uVar67 << 8;
            uVar97 = uVar102 + uVar97;
            uVar106 = uVar104 + uVar106;
            uVar65 = uVar100 + uVar65;
            uVar71 = uVar97 ^ uVar71;
            uVar49 = uVar72 + uVar49;
            uVar80 = uVar106 ^ uVar80;
            uVar70 = uVar65 ^ uVar70;
            uVar71 = uVar71 >> 0x19 | uVar71 << 7;
            uVar98 = uVar49 ^ uVar98;
            uVar70 = uVar70 >> 0x19 | uVar70 << 7;
            uVar67 = uVar80 >> 0x19 | uVar80 << 7;
            uVar98 = uVar98 >> 0x19 | uVar98 << 7;
            uVar105 = uVar71 + uVar105;
            uVar52 = uVar70 + uVar52;
            uVar101 = uVar98 + uVar101;
            uVar68 = uVar68 + uVar67;
            uVar72 = uVar72 ^ uVar105;
            uVar104 = uVar52 ^ uVar104;
            uVar102 = uVar101 ^ uVar102;
            uVar72 = uVar72 >> 0x10 | uVar72 << 0x10;
            uVar100 = uVar68 ^ uVar100;
            uVar104 = uVar104 >> 0x10 | uVar104 << 0x10;
            uVar102 = uVar102 >> 0x10 | uVar102 << 0x10;
            uVar100 = uVar100 >> 0x10 | uVar100 << 0x10;
            uVar65 = uVar72 + uVar65;
            uVar49 = uVar104 + uVar49;
            uVar106 = uVar102 + uVar106;
            uVar71 = uVar65 ^ uVar71;
            uVar97 = uVar100 + uVar97;
            uVar70 = uVar49 ^ uVar70;
            uVar98 = uVar106 ^ uVar98;
            uVar82 = uVar71 >> 0x14 | uVar71 << 0xc;
            uVar67 = uVar97 ^ uVar67;
            uVar94 = uVar70 >> 0x14 | uVar70 << 0xc;
            uVar90 = uVar98 >> 0x14 | uVar98 << 0xc;
            uVar80 = uVar67 >> 0x14 | uVar67 << 0xc;
            uVar105 = uVar82 + uVar105;
            uVar52 = uVar94 + uVar52;
            uVar101 = uVar90 + uVar101;
            uVar72 = uVar105 ^ uVar72;
            uVar68 = uVar80 + uVar68;
            uVar104 = uVar52 ^ uVar104;
            uVar102 = uVar101 ^ uVar102;
            uVar67 = uVar72 >> 0x18 | uVar72 << 8;
            uVar100 = uVar68 ^ uVar100;
            uVar98 = uVar104 >> 0x18 | uVar104 << 8;
            uVar71 = uVar102 >> 0x18 | uVar102 << 8;
            uVar70 = uVar100 >> 0x18 | uVar100 << 8;
            uVar65 = uVar67 + uVar65;
            uVar49 = uVar98 + uVar49;
            uVar106 = uVar71 + uVar106;
            uVar82 = uVar65 ^ uVar82;
            uVar97 = uVar70 + uVar97;
            uVar94 = uVar49 ^ uVar94;
            uVar90 = uVar106 ^ uVar90;
            uVar104 = uVar82 >> 0x19 | uVar82 << 7;
            uVar80 = uVar97 ^ uVar80;
            uVar72 = uVar94 >> 0x19 | uVar94 << 7;
            uVar102 = uVar90 >> 0x19 | uVar90 << 7;
            uVar100 = uVar80 >> 0x19 | uVar80 << 7;
          } while (iVar53 != 0);
          iVar53 = uVar105 + 0x61707865;
          auVar119._4_4_ = iVar53;
          auVar119._0_4_ = iVar53;
          auVar119._8_4_ = iVar53;
          auVar119._12_4_ = iVar53;
          auVar136 = NEON_ushl(auVar119,ZEXT816(0xffffffe8fffffff0),4);
          local_360 = CONCAT44(local_360._4_4_,
                               CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar53))) ^
                      0x4f6240f1;
          sVar74 = strlen((char *)&local_360);
          if (sVar58 == sVar74) {
            pbVar116 = pbVar83;
            if ((uVar92 & 1) != 0) {
              pbVar116 = local_500;
            }
            iVar53 = memcmp(pbVar116,&local_360,sVar58);
            if (iVar53 == 0) {
              local_488[0] = '\0';
              goto LAB_003bfbbc;
            }
            bVar48 = false;
          }
          else {
            bVar48 = false;
          }
          goto LAB_003c05c4;
        }
        pbVar116 = pbVar83;
        if ((uVar92 & 1) != 0) {
          pbVar116 = local_500;
        }
        iVar53 = memcmp(pbVar116,&local_340,sVar58);
        if (iVar53 != 0) goto LAB_003bf90c;
        local_488[0] = '\x01';
LAB_003bfbbc:
        uVar78 = uVar78 + 3;
        psVar79 = psVar95;
        uVar60 = local_3f0 >> 1 & 0x7f;
        if ((local_3f0 & 1) != 0) {
          psVar79 = local_3e0;
          uVar60 = uStack_3e8;
        }
        if (uVar78 < uVar60) {
          uVar92 = uVar78;
          do {
            if (*(byte *)((long)psVar79 + uVar92) < 0x40 &&
                (1L << ((ulong)*(byte *)((long)psVar79 + uVar92) & 0x3f) & 0x8000800800000000U) != 0
               ) {
              if ((uVar60 != uVar92) && (uVar92 != 0xffffffffffffffff)) goto LAB_003bfc3c;
              break;
            }
            uVar92 = uVar92 + 1;
          } while (uVar60 != uVar92);
        }
        uVar92 = uVar60;
LAB_003bfc3c:
        if (uVar60 < uVar78) goto LAB_003c73a8;
        uVar96 = uVar60 - uVar78;
        if (uVar92 - uVar78 <= uVar60 - uVar78) {
          uVar96 = uVar92 - uVar78;
        }
        if (0xfffffffffffffff7 < uVar96) goto LAB_003c738c;
        if (uVar96 < 0x17) {
          local_380 = (byte)((int)uVar96 << 1);
          pbVar116 = pbVar84;
          if (uVar96 != 0) goto LAB_003bfca4;
        }
        else {
          lVar99 = 0x19;
          if ((uVar96 | 7) != 0x17) {
            lVar99 = (uVar96 | 7) + 1;
          }
                    /* try { // try from 003bfc84 to 003bfc8b has its CatchHandler @ 003c7624 */
          pbVar116 = (byte *)FUN_00860984(lVar99);
          local_380 = (byte)lVar99 | 1;
          cStack_37f = (char)((ulong)lVar99 >> 8);
          uStack_37e = (undefined6)((ulong)lVar99 >> 0x10);
          uStack_378 = uVar96;
          local_370 = pbVar116;
LAB_003bfca4:
          memmove(pbVar116,(char *)((long)psVar79 + uVar78),uVar96);
        }
        pbVar116[uVar96] = 0;
        uVar72 = (uint)local_380;
        uVar78 = (ulong)(local_380 >> 1);
        uVar60 = uVar78;
        pbVar116 = pbVar84;
        if ((local_380 & 1) != 0) {
          uVar60 = uStack_378;
          pbVar116 = local_370;
        }
        if (uVar60 != 0) {
          lVar99 = -1;
          uVar96 = 0;
          do {
            uVar91 = uVar96;
            if (uVar60 + uVar91 == 0) goto LAB_003bfdcc;
            uVar96 = uVar91 - 1;
            lVar99 = lVar99 + 1;
          } while (pbVar116[uVar91 + uVar60 + -1] != 0x40);
          if (0xfffffffffffffffe < uVar60 + uVar96) goto LAB_003bfdcc;
          if (uVar60 <= uVar60 + uVar96) goto LAB_003c7450;
          if (7 < uVar96) {
            uVar78 = ~uVar96;
            if (uVar78 < 0x17) {
              local_3a0 = (byte)((int)uVar78 << 1);
              pbVar117 = pbVar85;
              if (uVar91 != 0) goto LAB_003bfd7c;
            }
            else {
              lVar4 = 0x19;
              if ((uVar78 | 7) != 0x17) {
                lVar4 = (uVar78 | 7) + 1;
              }
                    /* try { // try from 003bfd5c to 003bfd63 has its CatchHandler @ 003c7578 */
              pbVar117 = (byte *)FUN_00860984(lVar4);
              local_3a0 = (byte)lVar4 | 1;
              uStack_39f = (undefined7)((ulong)lVar4 >> 8);
              uStack_398 = uVar78;
              local_390 = pbVar117;
LAB_003bfd7c:
              memmove(pbVar117,pbVar116 + uVar96 + uVar60 + 1,uVar78);
            }
            pbVar117[lVar99] = 0;
            if ((local_380 & 1) != 0) {
              free(local_370);
            }
            uStack_378 = uStack_398;
            local_380 = local_3a0;
            cStack_37f = (char)uStack_39f;
            uStack_37e = (undefined6)((uint7)uStack_39f >> 8);
            uVar72 = (uint)local_3a0;
            local_370 = local_390;
            uVar78 = (ulong)(local_3a0 >> 1);
            goto LAB_003bfdcc;
          }
          goto LAB_003c746c;
        }
LAB_003bfdcc:
        if ((uVar72 & 1) != 0) {
          uVar78 = uStack_378;
        }
        if (uVar78 == 0) {
          bVar48 = false;
          goto LAB_003c05a8;
        }
        if ((uVar72 & 1) == 0) {
          uVar60 = (ulong)(uVar72 >> 1);
          iVar53 = 0x1bb;
          if (local_488[0] == '\0') {
            iVar53 = 0x50;
          }
          bVar48 = uVar72 == 0;
          uStack_398 = uStack_378;
          local_3a0 = local_380;
          uStack_39f = (undefined7)(CONCAT62(uStack_37e,CONCAT11(cStack_37f,local_380)) >> 8);
          local_390 = local_370;
          if (cStack_37f != '[') goto LAB_003bfe7c;
LAB_003bfe18:
          bVar14 = true;
          pbVar116 = pbVar84;
LAB_003bfea0:
          pbVar117 = local_370;
          if (bVar48) {
LAB_003bfea8:
            bVar48 = false;
            goto LAB_003c0580;
          }
          pvVar62 = memchr(pbVar116,0x5d,uVar60);
          bVar48 = false;
          if (pvVar62 == (void *)0x0) goto LAB_003bfea8;
          lVar99 = (long)pvVar62 - (long)pbVar116;
          if (lVar99 == -1) goto LAB_003c0580;
          pbVar116 = (byte *)((ulong)&local_380 | 2);
          if (!bVar14) {
            pbVar116 = pbVar117 + 1;
          }
          uVar78 = uVar60 - 1;
          if (lVar99 - 1U <= uVar60 - 1) {
            uVar78 = lVar99 - 1U;
          }
          if (uVar78 < 0xfffffffffffffff8) {
            if (uVar78 < 0x17) {
              local_2d0 = (byte)((int)uVar78 << 1);
              pbVar117 = (byte *)((ulong)&local_2d0 | 1);
              if (uVar78 != 0) goto LAB_003bffbc;
            }
            else {
              lVar4 = 0x19;
              if ((uVar78 | 7) != 0x17) {
                lVar4 = (uVar78 | 7) + 1;
              }
                    /* try { // try from 003bff98 to 003bff9f has its CatchHandler @ 003c7540 */
              pbVar117 = (byte *)FUN_00860984(lVar4);
              local_2d0 = (byte)lVar4 | 1;
              uStack_2cf = (ushort)((ulong)lVar4 >> 8);
              bStack_2cd = (byte)((ulong)lVar4 >> 0x18);
              bStack_2cc = (byte)((ulong)lVar4 >> 0x20);
              bStack_2cb = (byte)((ulong)lVar4 >> 0x28);
              uStack_2ca = (undefined1)((ulong)lVar4 >> 0x30);
              uStack_2c9 = (undefined1)((ulong)lVar4 >> 0x38);
              uStack_2c8 = uVar78;
              local_2c0 = pbVar117;
LAB_003bffbc:
              memmove(pbVar117,pbVar116,uVar78);
            }
            pbVar117[uVar78] = 0;
            if ((local_3a0 & 1) != 0) {
              free(local_390);
            }
            uStack_398 = uStack_2c8;
            local_3a0 = local_2d0;
            uStack_39f = (undefined7)
                         (CONCAT17(uStack_2c9,
                                   CONCAT16(uStack_2ca,
                                            CONCAT15(bStack_2cb,
                                                     CONCAT14(bStack_2cc,
                                                              CONCAT13(bStack_2cd,
                                                                       CONCAT21(uStack_2cf,local_2d0
                                                                               )))))) >> 8);
            uVar60 = (ulong)(local_380 >> 1);
            if ((local_380 & 1) != 0) {
              uVar60 = uStack_378;
            }
            local_390 = local_2c0;
            if (uVar60 <= lVar99 + 1U) goto LAB_003c00d8;
            pbVar116 = pbVar84;
            if ((local_380 & 1) != 0) {
              pbVar116 = local_370;
            }
            if (pbVar116[lVar99 + 1U] != 0x3a) goto LAB_003c00d8;
            pbVar116 = pbVar116 + lVar99 + 2;
            goto LAB_003c00d0;
          }
          goto LAB_003c7488;
        }
                    /* try { // try from 003bfe30 to 003bfe37 has its CatchHandler @ 003c75f0 */
        FUN_0024a7cc(&local_3a0,local_370);
        iVar53 = 0x1bb;
        if (local_488[0] == '\0') {
          iVar53 = 0x50;
        }
        pbVar116 = pbVar84;
        if ((local_380 & 1) != 0) {
          pbVar116 = local_370;
        }
        if ((local_380 & 1) == 0) {
          bVar48 = local_380 == 0;
          uVar60 = (ulong)(local_380 >> 1);
          if (*pbVar116 == 0x5b) goto LAB_003bfe18;
LAB_003bfe7c:
          pbVar117 = pbVar84;
        }
        else {
          bVar48 = uStack_378 == 0;
          pbVar117 = local_370;
          uVar60 = uStack_378;
          if (*pbVar116 == 0x5b) {
            bVar14 = false;
            pbVar116 = local_370;
            goto LAB_003bfea0;
          }
        }
        if (!bVar48) {
          uVar78 = uVar60;
          do {
            uVar96 = uVar78;
            if (uVar96 == 0) goto LAB_003c00d8;
            uVar78 = uVar96 - 1;
          } while (pbVar117[uVar96 - 1] != 0x3a);
          if (uVar96 == 0) goto LAB_003c00d8;
          if (uVar78 <= uVar60) {
            uVar60 = uVar78;
          }
          if (uVar60 < 0xfffffffffffffff8) {
            if (uVar60 < 0x17) {
              local_2d0 = (byte)((int)uVar60 << 1);
              pbVar116 = (byte *)((ulong)&local_2d0 | 1);
              if (uVar78 != 0) goto LAB_003c0078;
            }
            else {
              lVar99 = 0x19;
              if ((uVar60 | 7) != 0x17) {
                lVar99 = (uVar60 | 7) + 1;
              }
                    /* try { // try from 003c0054 to 003c005b has its CatchHandler @ 003c7538 */
              pbVar116 = (byte *)FUN_00860984(lVar99);
              local_2d0 = (byte)lVar99 | 1;
              uStack_2cf = (ushort)((ulong)lVar99 >> 8);
              bStack_2cd = (byte)((ulong)lVar99 >> 0x18);
              bStack_2cc = (byte)((ulong)lVar99 >> 0x20);
              bStack_2cb = (byte)((ulong)lVar99 >> 0x28);
              uStack_2ca = (undefined1)((ulong)lVar99 >> 0x30);
              uStack_2c9 = (undefined1)((ulong)lVar99 >> 0x38);
              uStack_2c8 = uVar60;
              local_2c0 = pbVar116;
LAB_003c0078:
              memmove(pbVar116,pbVar117,uVar60);
            }
            pbVar116[uVar60] = 0;
            if ((local_3a0 & 1) != 0) {
              free(local_390);
            }
            pbVar116 = pbVar84;
            if ((local_380 & 1) != 0) {
              pbVar116 = local_370;
            }
            uStack_39f = (undefined7)
                         (CONCAT17(uStack_2c9,
                                   CONCAT16(uStack_2ca,
                                            CONCAT15(bStack_2cb,
                                                     CONCAT14(bStack_2cc,
                                                              CONCAT13(bStack_2cd,
                                                                       CONCAT21(uStack_2cf,local_2d0
                                                                               )))))) >> 8);
            pbVar116 = pbVar116 + uVar96;
LAB_003c00d0:
            local_3a0 = local_2d0;
            uStack_398 = uStack_2c8;
            local_390 = local_2c0;
            iVar53 = atoi((char *)pbVar116);
            goto LAB_003c00d8;
          }
          goto LAB_003c74a4;
        }
LAB_003c00d8:
        bVar48 = false;
        uVar60 = (ulong)(local_3a0 >> 1);
        if ((local_3a0 & 1) != 0) {
          uVar60 = uStack_398;
        }
        if ((uVar60 == 0) || (iVar53 - 0x10000U < 0xffff0001)) goto LAB_003c0580;
        pbVar116 = pbVar85;
        if ((local_3a0 & 1) != 0) {
          pbVar116 = local_390;
        }
        pbVar117 = pbVar116;
        for (uVar78 = uVar60 & 3; uVar78 != 0; uVar78 = uVar78 - 1) {
          if (*pbVar117 < 0x21) goto LAB_003c01d4;
          pbVar117 = pbVar117 + 1;
        }
        if (2 < uVar60 - 1) {
          do {
            if ((((*pbVar117 < 0x21) || (pbVar117[1] < 0x21)) || (pbVar117[2] < 0x21)) ||
               (pbVar117[3] < 0x21)) goto LAB_003c01d4;
            pbVar117 = pbVar117 + 4;
          } while (pbVar117 != pbVar116 + uVar60);
        }
        uVar60 = local_3f0 >> 1 & 0x7f;
        if ((local_3f0 & 1) != 0) {
          uVar60 = uStack_3e8;
        }
        uVar78 = uVar60 - uVar92;
        if (uVar92 <= uVar60 && uVar78 != 0) {
          psVar79 = psVar95;
          if ((local_3f0 & 1) != 0) {
            psVar79 = local_3e0;
          }
          if (uVar78 < 0xfffffffffffffff8) {
            if (uVar78 < 0x17) {
              local_2d0 = (byte)((int)uVar78 << 1);
              pbVar116 = (byte *)((ulong)&local_2d0 | 1);
            }
            else {
              lVar99 = 0x19;
              if ((uVar78 | 7) != 0x17) {
                lVar99 = (uVar78 | 7) + 1;
              }
                    /* try { // try from 003c0204 to 003c020b has its CatchHandler @ 003c7530 */
              pbVar116 = (byte *)FUN_00860984(lVar99);
              local_2d0 = (byte)lVar99 | 1;
              uStack_2cf = (ushort)((ulong)lVar99 >> 8);
              bStack_2cd = (byte)((ulong)lVar99 >> 0x18);
              bStack_2cc = (byte)((ulong)lVar99 >> 0x20);
              bStack_2cb = (byte)((ulong)lVar99 >> 0x28);
              uStack_2ca = (undefined1)((ulong)lVar99 >> 0x30);
              uStack_2c9 = (undefined1)((ulong)lVar99 >> 0x38);
              uStack_2c8 = uVar78;
              local_2c0 = pbVar116;
            }
            memmove(pbVar116,(char *)((long)psVar79 + uVar92),uVar78);
            pbVar116[uVar78] = 0;
            uVar60 = (ulong)local_2d0;
            goto LAB_003c023c;
          }
          goto LAB_003c74c0;
        }
        uVar60 = 0;
        uStack_2c8 = 0;
        local_2d0 = 0;
        uStack_2cf = 0;
        bStack_2cd = 0;
        bStack_2cc = 0;
        bStack_2cb = 0;
        uStack_2ca = 0;
        uStack_2c9 = 0;
        local_2c0 = (byte *)0x0;
LAB_003c023c:
        pbVar116 = local_2c0;
        sVar58 = uVar60 >> 1;
        if ((uVar60 & 1) != 0) {
          sVar58 = uStack_2c8;
        }
        if (sVar58 != 0) {
          pbVar117 = pbVar76;
          if ((uVar60 & 1) != 0) {
            pbVar117 = local_2c0;
          }
          pvVar62 = memchr(pbVar117,0x23,sVar58);
          if ((pvVar62 != (void *)0x0) &&
             (uVar78 = (long)pvVar62 - (long)pbVar117, uVar78 != 0xffffffffffffffff)) {
            if (uVar78 < sVar58 || uVar78 - sVar58 == 0) {
              if ((uVar60 & 1) == 0) {
                local_2d0 = (byte)((int)uVar78 << 1);
                pbVar116 = (byte *)((ulong)&local_2d0 | 1);
              }
              else {
                uStack_2c8 = uVar78;
              }
              pbVar116[uVar78] = 0;
            }
            else {
                    /* try { // try from 003c0284 to 003c028f has its CatchHandler @ 003c752c */
              FUN_0081c478(&local_2d0,uVar78 - sVar58,0);
            }
          }
        }
        uVar60 = (ulong)(local_2d0 >> 1);
        bVar6 = local_2d0 & 1;
        sVar58 = uVar60;
        if ((local_2d0 & 1) != 0) {
          sVar58 = uStack_2c8;
        }
        pbVar116 = (byte *)((ulong)&local_3c0 | 2);
        if (sVar58 == 0) {
          uStack_3be = 0;
          uStack_3b8 = 0;
          local_3b0 = (byte *)0x0;
          local_3c0 = 2;
          uStack_3bf = 0x2f;
LAB_003c03ac:
          pbVar116[sVar58] = 0;
          if (bVar6 != 0) {
            free(local_2c0);
          }
          uStack_2c8 = uStack_3b8;
          local_2d0 = local_3c0;
          uStack_2cf = (ushort)(CONCAT62(uStack_3be,CONCAT11(uStack_3bf,local_3c0)) >> 8);
          bStack_2cd = (byte)((uint6)uStack_3be >> 8);
          bStack_2cc = (byte)((uint6)uStack_3be >> 0x10);
          bStack_2cb = (byte)((uint6)uStack_3be >> 0x18);
          uStack_2ca = (undefined1)((uint6)uStack_3be >> 0x20);
          uStack_2c9 = (undefined1)((uint6)uStack_3be >> 0x28);
          local_2c0 = local_3b0;
          uVar60 = (ulong)(local_3c0 >> 1);
LAB_003c03e8:
          pbVar116 = pbVar76;
          if ((local_2d0 & 1) != 0) {
            pbVar116 = local_2c0;
            uVar60 = uStack_2c8;
          }
          for (; uVar60 != 0; uVar60 = uVar60 - 1) {
            if (*pbVar116 < 0x21 && (1L << ((ulong)*pbVar116 & 0x3f) & 0x100002400U) != 0) {
              bVar48 = false;
              goto LAB_003c0568;
            }
            pbVar116 = pbVar116 + 1;
          }
          if ((local_480 & 1) == 0) {
            if ((local_3a0 & 1) == 0) {
              local_480 = CONCAT71(uStack_39f,local_3a0);
              uStack_478 = uStack_398;
              local_470 = local_390;
            }
            else {
              FUN_0026a954(&local_480,local_390,uStack_398);
            }
          }
          else {
            uVar60 = (ulong)(local_3a0 >> 1);
            pbVar116 = pbVar85;
            if ((local_3a0 & 1) != 0) {
              uVar60 = uStack_398;
              pbVar116 = local_390;
            }
                    /* try { // try from 003c0474 to 003c0563 has its CatchHandler @ 003c758c */
            FUN_0026a9fc(&local_480,pbVar116,uVar60);
          }
          local_468 = iVar53;
          if ((local_460 & 1) == 0) {
            if ((local_2d0 & 1) == 0) {
              local_460 = CONCAT17(uStack_2c9,
                                   CONCAT16(uStack_2ca,
                                            CONCAT15(bStack_2cb,
                                                     CONCAT14(bStack_2cc,
                                                              CONCAT13(bStack_2cd,
                                                                       CONCAT21(uStack_2cf,local_2d0
                                                                               ))))));
              uStack_458 = uStack_2c8;
              local_450 = local_2c0;
            }
            else {
              FUN_0026a954(&local_460,local_2c0,uStack_2c8);
            }
          }
          else {
            uVar60 = (ulong)(local_2d0 >> 1);
            pbVar116 = pbVar76;
            if ((local_2d0 & 1) != 0) {
              uVar60 = uStack_2c8;
              pbVar116 = local_2c0;
            }
            FUN_0026a9fc(&local_460,pbVar116,uVar60);
          }
          if ((uStack_448 & 1) == 0) {
            if ((local_380 & 1) != 0) {
              FUN_0026a954(&uStack_448,local_370,uStack_378);
              goto LAB_003c0564;
            }
            uStack_448 = CONCAT62(uStack_37e,CONCAT11(cStack_37f,local_380));
            bVar48 = true;
            local_440 = uStack_378;
            pbStack_438 = local_370;
          }
          else {
            uVar60 = (ulong)(local_380 >> 1);
            pbVar116 = pbVar84;
            if ((local_380 & 1) != 0) {
              uVar60 = uStack_378;
              pbVar116 = local_370;
            }
            FUN_0026a9fc(&uStack_448,pbVar116,uVar60);
LAB_003c0564:
            bVar48 = true;
          }
LAB_003c0568:
          if ((local_2d0 & 1) != 0) {
            free(local_2c0);
          }
          goto LAB_003c0580;
        }
        pbVar117 = pbVar76;
        if ((local_2d0 & 1) != 0) {
          pbVar117 = local_2c0;
        }
        if (*pbVar117 == 0x2f) goto LAB_003c03e8;
        uVar60 = sVar58 + 1;
        if (uVar60 < 0xfffffffffffffff8) {
          if (uVar60 < 0x17) {
            uStack_3be = 0;
            uStack_3b8 = 0;
            local_3c0 = (byte)((int)uVar60 << 1);
            local_3b0 = (byte *)0x0;
            uStack_3bf = 0x2f;
          }
          else {
            lVar99 = 0x19;
            if ((uVar60 | 7) != 0x17) {
              lVar99 = (uVar60 | 7) + 1;
            }
                    /* try { // try from 003c0370 to 003c0377 has its CatchHandler @ 003c7528 */
            local_3b0 = (byte *)FUN_00860984(lVar99);
            local_3c0 = (byte)lVar99 | 1;
            uStack_3bf = (undefined1)((ulong)lVar99 >> 8);
            uStack_3be = (undefined6)((ulong)lVar99 >> 0x10);
            pbVar116 = local_3b0 + 1;
            *local_3b0 = 0x2f;
            uStack_3b8 = uVar60;
          }
          memmove(pbVar116,pbVar117,sVar58);
          goto LAB_003c03ac;
        }
        goto LAB_003c74dc;
      }
      goto LAB_003c67c8;
    }
    uVar97 = 0;
    uVar100 = 0xf3;
    uVar102 = 0xe446f780;
    uVar104 = 0x4c248b9f;
    iVar50 = 10;
    uVar72 = 0x61707865;
    uVar65 = 0x3320646e;
    uVar49 = 0x79622d32;
    uVar106 = 0x6b206574;
    do {
      uVar97 = uVar97 ^ uVar72 + uVar113;
      uVar104 = uVar104 ^ uVar65 + uVar114;
      uVar102 = uVar102 ^ uVar49 + uVar108;
      uVar105 = uVar97 >> 0x10 | uVar97 << 0x10;
      uVar100 = uVar100 ^ uVar106 + uVar112;
      uVar52 = uVar104 >> 0x10 | uVar104 << 0x10;
      uVar101 = uVar102 >> 0x10 | uVar102 << 0x10;
      uVar100 = uVar100 >> 0x10 | uVar100 << 0x10;
      uVar115 = uVar105 + uVar115;
      iVar50 = iVar50 + -1;
      uVar109 = uVar52 + uVar109;
      uVar110 = uVar101 + uVar110;
      uVar97 = uVar115 ^ uVar113;
      uVar104 = uVar109 ^ uVar114;
      uVar102 = uVar110 ^ uVar108;
      uVar111 = uVar100 + uVar111;
      uVar68 = uVar97 >> 0x14 | uVar97 << 0xc;
      uVar104 = uVar104 >> 0x14 | uVar104 << 0xc;
      uVar97 = uVar111 ^ uVar112;
      uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
      uVar97 = uVar97 >> 0x14 | uVar97 << 0xc;
      uVar72 = uVar68 + uVar72 + uVar113;
      uVar65 = uVar104 + uVar65 + uVar114;
      uVar49 = uVar102 + uVar49 + uVar108;
      uVar106 = uVar97 + uVar106 + uVar112;
      uVar105 = uVar72 ^ uVar105;
      uVar52 = uVar65 ^ uVar52;
      uVar101 = uVar49 ^ uVar101;
      uVar108 = uVar105 >> 0x18 | uVar105 << 8;
      uVar100 = uVar106 ^ uVar100;
      uVar113 = uVar52 >> 0x18 | uVar52 << 8;
      uVar112 = uVar101 >> 0x18 | uVar101 << 8;
      uVar114 = uVar100 >> 0x18 | uVar100 << 8;
      uVar115 = uVar108 + uVar115;
      uVar109 = uVar113 + uVar109;
      uVar110 = uVar112 + uVar110;
      uVar68 = uVar115 ^ uVar68;
      uVar104 = uVar109 ^ uVar104;
      uVar111 = uVar114 + uVar111;
      uVar102 = uVar110 ^ uVar102;
      uVar104 = uVar104 >> 0x19 | uVar104 << 7;
      uVar97 = uVar111 ^ uVar97;
      uVar102 = uVar102 >> 0x19 | uVar102 << 7;
      uVar100 = uVar68 >> 0x19 | uVar68 << 7;
      uVar97 = uVar97 >> 0x19 | uVar97 << 7;
      uVar72 = uVar104 + uVar72;
      uVar65 = uVar102 + uVar65;
      uVar49 = uVar97 + uVar49;
      uVar106 = uVar106 + uVar100;
      uVar114 = uVar114 ^ uVar72;
      uVar108 = uVar65 ^ uVar108;
      uVar113 = uVar49 ^ uVar113;
      uVar114 = uVar114 >> 0x10 | uVar114 << 0x10;
      uVar112 = uVar106 ^ uVar112;
      uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
      uVar113 = uVar113 >> 0x10 | uVar113 << 0x10;
      uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
      uVar110 = uVar114 + uVar110;
      uVar111 = uVar108 + uVar111;
      uVar115 = uVar113 + uVar115;
      uVar104 = uVar110 ^ uVar104;
      uVar109 = uVar112 + uVar109;
      uVar102 = uVar111 ^ uVar102;
      uVar97 = uVar115 ^ uVar97;
      uVar105 = uVar104 >> 0x14 | uVar104 << 0xc;
      uVar100 = uVar109 ^ uVar100;
      uVar52 = uVar102 >> 0x14 | uVar102 << 0xc;
      uVar101 = uVar97 >> 0x14 | uVar97 << 0xc;
      uVar68 = uVar100 >> 0x14 | uVar100 << 0xc;
      uVar72 = uVar105 + uVar72;
      uVar65 = uVar52 + uVar65;
      uVar49 = uVar101 + uVar49;
      uVar106 = uVar68 + uVar106;
      uVar114 = uVar72 ^ uVar114;
      uVar108 = uVar65 ^ uVar108;
      uVar113 = uVar49 ^ uVar113;
      uVar100 = uVar114 >> 0x18 | uVar114 << 8;
      uVar112 = uVar106 ^ uVar112;
      uVar97 = uVar108 >> 0x18 | uVar108 << 8;
      uVar104 = uVar113 >> 0x18 | uVar113 << 8;
      uVar102 = uVar112 >> 0x18 | uVar112 << 8;
      uVar110 = uVar100 + uVar110;
      uVar111 = uVar97 + uVar111;
      uVar115 = uVar104 + uVar115;
      uVar105 = uVar110 ^ uVar105;
      uVar109 = uVar102 + uVar109;
      uVar52 = uVar111 ^ uVar52;
      uVar101 = uVar115 ^ uVar101;
      uVar114 = uVar105 >> 0x19 | uVar105 << 7;
      uVar68 = uVar109 ^ uVar68;
      uVar108 = uVar52 >> 0x19 | uVar52 << 7;
      uVar112 = uVar101 >> 0x19 | uVar101 << 7;
      uVar113 = uVar68 >> 0x19 | uVar68 << 7;
    } while (iVar50 != 0);
    iVar50 = uVar65 + 0x3320646e;
    iVar51 = uVar106 + 0x6b206574;
    local_110 = CONCAT17((char)((uint)iVar50 >> 0x18),
                         CONCAT16((char)((uint)iVar50 >> 0x10),
                                  CONCAT15((char)((uint)iVar50 >> 8),
                                           CONCAT14((char)iVar50,uVar72 + 0x61707865)))) ^
                0x589e3e3a4eb62464;
    uStack_108 = CONCAT17((char)((uint)iVar51 >> 0x18),
                          CONCAT16((char)((uint)iVar51 >> 0x10),
                                   CONCAT15((char)((uint)iVar51 >> 8),
                                            CONCAT14((char)iVar51,uVar49 + 0x79622d32)))) ^
                 0x993fd59f56f6e843;
    local_100 = (ushort)(byte)((char)uVar113 + 0x26U ^ 0xa1);
                    /* try { // try from 003c6cec to 003c6cfb has its CatchHandler @ 003c7a78 */
    FUN_0024480c(param_1 + 0x50,&local_110);
  }
  goto LAB_003be3d4;
LAB_003c01d4:
  bVar48 = false;
LAB_003c0580:
  if ((local_3a0 & 1) != 0) {
    free(local_390);
  }
  uVar72 = (uint)local_380;
LAB_003c05a8:
  if ((uVar72 & 1) != 0) {
    free(local_370);
  }
LAB_003c05c4:
  if ((local_510 & 1) != 0) {
    free(local_500);
  }
  uVar60 = local_410;
  if (!bVar48) {
LAB_003c67c8:
    uVar106 = 0x6b206574;
    uVar97 = 0;
    uVar100 = 0xf4;
    uVar102 = 0xb2459ae4;
    uVar104 = 0x33484cb5;
    iVar51 = 10;
    uVar72 = 0x61707865;
    uVar65 = 0x3320646e;
    uVar49 = 0x79622d32;
    do {
      uVar97 = uVar97 ^ uVar72 + uVar113;
      uVar104 = uVar104 ^ uVar65 + uVar114;
      uVar102 = uVar102 ^ uVar49 + uVar108;
      uVar105 = uVar97 >> 0x10 | uVar97 << 0x10;
      uVar100 = uVar100 ^ uVar106 + uVar112;
      uVar52 = uVar104 >> 0x10 | uVar104 << 0x10;
      uVar101 = uVar102 >> 0x10 | uVar102 << 0x10;
      uVar100 = uVar100 >> 0x10 | uVar100 << 0x10;
      uVar115 = uVar105 + uVar115;
      iVar51 = iVar51 + -1;
      uVar109 = uVar52 + uVar109;
      uVar110 = uVar101 + uVar110;
      uVar97 = uVar115 ^ uVar113;
      uVar104 = uVar109 ^ uVar114;
      uVar111 = uVar100 + uVar111;
      uVar102 = uVar110 ^ uVar108;
      uVar68 = uVar97 >> 0x14 | uVar97 << 0xc;
      uVar104 = uVar104 >> 0x14 | uVar104 << 0xc;
      uVar97 = uVar111 ^ uVar112;
      uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
      uVar97 = uVar97 >> 0x14 | uVar97 << 0xc;
      uVar72 = uVar68 + uVar72 + uVar113;
      uVar65 = uVar104 + uVar65 + uVar114;
      uVar49 = uVar102 + uVar49 + uVar108;
      uVar106 = uVar97 + uVar106 + uVar112;
      uVar105 = uVar72 ^ uVar105;
      uVar52 = uVar65 ^ uVar52;
      uVar101 = uVar49 ^ uVar101;
      uVar108 = uVar105 >> 0x18 | uVar105 << 8;
      uVar100 = uVar106 ^ uVar100;
      uVar113 = uVar52 >> 0x18 | uVar52 << 8;
      uVar112 = uVar101 >> 0x18 | uVar101 << 8;
      uVar114 = uVar100 >> 0x18 | uVar100 << 8;
      uVar115 = uVar108 + uVar115;
      uVar109 = uVar113 + uVar109;
      uVar110 = uVar112 + uVar110;
      uVar68 = uVar115 ^ uVar68;
      uVar104 = uVar109 ^ uVar104;
      uVar111 = uVar114 + uVar111;
      uVar102 = uVar110 ^ uVar102;
      uVar104 = uVar104 >> 0x19 | uVar104 << 7;
      uVar97 = uVar111 ^ uVar97;
      uVar102 = uVar102 >> 0x19 | uVar102 << 7;
      uVar100 = uVar68 >> 0x19 | uVar68 << 7;
      uVar97 = uVar97 >> 0x19 | uVar97 << 7;
      uVar72 = uVar104 + uVar72;
      uVar65 = uVar102 + uVar65;
      uVar49 = uVar97 + uVar49;
      uVar106 = uVar106 + uVar100;
      uVar114 = uVar114 ^ uVar72;
      uVar108 = uVar65 ^ uVar108;
      uVar113 = uVar49 ^ uVar113;
      uVar114 = uVar114 >> 0x10 | uVar114 << 0x10;
      uVar112 = uVar106 ^ uVar112;
      uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
      uVar113 = uVar113 >> 0x10 | uVar113 << 0x10;
      uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
      uVar110 = uVar114 + uVar110;
      uVar111 = uVar108 + uVar111;
      uVar115 = uVar113 + uVar115;
      uVar104 = uVar110 ^ uVar104;
      uVar109 = uVar112 + uVar109;
      uVar102 = uVar111 ^ uVar102;
      uVar97 = uVar115 ^ uVar97;
      uVar105 = uVar104 >> 0x14 | uVar104 << 0xc;
      uVar100 = uVar109 ^ uVar100;
      uVar52 = uVar102 >> 0x14 | uVar102 << 0xc;
      uVar101 = uVar97 >> 0x14 | uVar97 << 0xc;
      uVar68 = uVar100 >> 0x14 | uVar100 << 0xc;
      uVar72 = uVar105 + uVar72;
      uVar65 = uVar52 + uVar65;
      uVar49 = uVar101 + uVar49;
      uVar106 = uVar68 + uVar106;
      uVar114 = uVar72 ^ uVar114;
      uVar108 = uVar65 ^ uVar108;
      uVar113 = uVar49 ^ uVar113;
      uVar100 = uVar114 >> 0x18 | uVar114 << 8;
      uVar112 = uVar106 ^ uVar112;
      uVar97 = uVar108 >> 0x18 | uVar108 << 8;
      uVar104 = uVar113 >> 0x18 | uVar113 << 8;
      uVar102 = uVar112 >> 0x18 | uVar112 << 8;
      uVar110 = uVar100 + uVar110;
      uVar111 = uVar97 + uVar111;
      uVar115 = uVar104 + uVar115;
      uVar105 = uVar110 ^ uVar105;
      uVar109 = uVar102 + uVar109;
      uVar52 = uVar111 ^ uVar52;
      uVar101 = uVar115 ^ uVar101;
      uVar114 = uVar105 >> 0x19 | uVar105 << 7;
      uVar68 = uVar109 ^ uVar68;
      uVar108 = uVar52 >> 0x19 | uVar52 << 7;
      uVar112 = uVar101 >> 0x19 | uVar101 << 7;
      uVar113 = uVar68 >> 0x19 | uVar68 << 7;
    } while (iVar51 != 0);
    iVar51 = uVar65 + 0x3320646e;
    local_120 = CONCAT17((char)((uint)iVar51 >> 0x18),
                         CONCAT16((char)((uint)iVar51 >> 0x10),
                                  CONCAT15((char)((uint)iVar51 >> 8),
                                           CONCAT14((char)iVar51,uVar72 + 0x61707865)))) ^
                0x914fab6020e9c80e;
    local_118 = (uint3)((int3)uVar49 + 0x622d32U ^ 0x150048) ^ 0x3600;
                    /* try { // try from 003c6a10 to 003c6a1b has its CatchHandler @ 003c7a10 */
    FUN_0024480c(param_1 + 0x50,&local_120);
LAB_003c6a20:
    FUN_003d4658(local_488);
LAB_003c6a28:
    if (iVar50 != 0) {
                    /* try { // try from 003c6a38 to 003c6a3f has its CatchHandler @ 003c7a00 */
      (**(code **)(*plVar47 + 0x28))(plVar47);
    }
    if ((local_430 & 1) != 0) {
      free(local_420);
    }
    if ((local_410 & 1) != 0) {
      free(local_400);
    }
    if ((local_3f0 & 1) != 0) {
      free(local_3e0);
    }
LAB_003be3d4:
    if (*(long *)(lVar11 + 0x28) == local_98) {
      return;
    }
LAB_003c7b24:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  sVar58 = local_410 >> 1 & 0x7f;
  if ((local_410 & 1) != 0) {
    sVar58 = sStack_408;
  }
  uVar78 = sVar58 + 1;
  if (uVar78 < 0xfffffffffffffff8) {
    if (uVar78 < 0x17) {
      uStack_2cf = 0;
      bStack_2cd = 0;
      bStack_2cc = 0;
      bStack_2cb = 0;
      uStack_2ca = 0;
      uStack_2c9 = 0;
      pbVar116 = (byte *)((ulong)&local_2d0 | 1);
      uStack_2c8 = 0;
      local_2c0 = (byte *)0x0;
      local_2d0 = (byte)((int)uVar78 << 1);
      if (sVar58 != 0) goto LAB_003c0660;
    }
    else {
      lVar99 = 0x19;
      if ((uVar78 | 7) != 0x17) {
        lVar99 = (uVar78 | 7) + 1;
      }
                    /* try { // try from 003c063c to 003c0643 has its CatchHandler @ 003c7794 */
      pbVar116 = (byte *)FUN_00860984(lVar99);
      local_2d0 = (byte)lVar99 | 1;
      uStack_2cf = (ushort)((ulong)lVar99 >> 8);
      bStack_2cd = (byte)((ulong)lVar99 >> 0x18);
      bStack_2cc = (byte)((ulong)lVar99 >> 0x20);
      bStack_2cb = (byte)((ulong)lVar99 >> 0x28);
      uStack_2ca = (undefined1)((ulong)lVar99 >> 0x30);
      uStack_2c9 = (undefined1)((ulong)lVar99 >> 0x38);
      uStack_2c8 = uVar78;
      local_2c0 = pbVar116;
LAB_003c0660:
      psVar79 = psVar81;
      if ((uVar60 & 1) != 0) {
        psVar79 = local_400;
      }
      memmove(pbVar116,psVar79,sVar58);
    }
    (pbVar116 + sVar58)[0] = 0x20;
    (pbVar116 + sVar58)[1] = 0;
    pbVar116 = (byte *)((long)&local_460 + 1);
    uVar60 = local_460 >> 1 & 0x7f;
    if ((local_460 & 1) != 0) {
      pbVar116 = local_450;
      uVar60 = uStack_458;
    }
                    /* try { // try from 003c06a4 to 003c06ab has its CatchHandler @ 003c7918 */
    puVar57 = (undefined8 *)FUN_0081c200(&local_2d0,pbVar116,uVar60);
    uStack_398 = puVar57[1];
    local_390 = (byte *)puVar57[2];
    local_3a0 = (byte)*puVar57;
    uStack_39f = (undefined7)((ulong)*puVar57 >> 8);
    puVar57[1] = 0;
    puVar57[2] = 0;
    *puVar57 = 0;
    uVar105 = 0;
    uVar68 = 0xf5;
    uVar101 = 0x459617bf;
    uVar52 = 0xd7dbc842;
    iVar53 = 10;
    uVar97 = 0x61707865;
    uVar104 = 0x3320646e;
    uVar102 = 0x79622d32;
    uVar100 = 0x6b206574;
    uVar71 = uVar108;
    uVar72 = uVar110;
    uVar67 = uVar113;
    uVar49 = uVar115;
    uVar98 = uVar114;
    uVar106 = uVar109;
    uVar70 = uVar112;
    uVar65 = uVar111;
    do {
      uVar105 = uVar105 ^ uVar97 + uVar67;
      uVar52 = uVar52 ^ uVar104 + uVar98;
      uVar101 = uVar101 ^ uVar102 + uVar71;
      uVar82 = uVar105 >> 0x10 | uVar105 << 0x10;
      uVar68 = uVar68 ^ uVar100 + uVar70;
      uVar94 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar90 = uVar101 >> 0x10 | uVar101 << 0x10;
      uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
      uVar49 = uVar82 + uVar49;
      iVar53 = iVar53 + -1;
      uVar106 = uVar94 + uVar106;
      uVar72 = uVar90 + uVar72;
      uVar105 = uVar49 ^ uVar67;
      uVar65 = uVar68 + uVar65;
      uVar52 = uVar106 ^ uVar98;
      uVar101 = uVar72 ^ uVar71;
      uVar80 = uVar105 >> 0x14 | uVar105 << 0xc;
      uVar105 = uVar65 ^ uVar70;
      uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar101 = uVar101 >> 0x14 | uVar101 << 0xc;
      uVar105 = uVar105 >> 0x14 | uVar105 << 0xc;
      uVar97 = uVar80 + uVar97 + uVar67;
      uVar104 = uVar52 + uVar104 + uVar98;
      uVar102 = uVar101 + uVar102 + uVar71;
      uVar100 = uVar105 + uVar100 + uVar70;
      uVar82 = uVar97 ^ uVar82;
      uVar94 = uVar104 ^ uVar94;
      uVar90 = uVar102 ^ uVar90;
      uVar98 = uVar82 >> 0x18 | uVar82 << 8;
      uVar68 = uVar100 ^ uVar68;
      uVar71 = uVar94 >> 0x18 | uVar94 << 8;
      uVar70 = uVar90 >> 0x18 | uVar90 << 8;
      uVar68 = uVar68 >> 0x18 | uVar68 << 8;
      uVar49 = uVar98 + uVar49;
      uVar106 = uVar71 + uVar106;
      uVar72 = uVar70 + uVar72;
      uVar80 = uVar49 ^ uVar80;
      uVar65 = uVar68 + uVar65;
      uVar52 = uVar106 ^ uVar52;
      uVar101 = uVar72 ^ uVar101;
      uVar105 = uVar65 ^ uVar105;
      uVar52 = uVar52 >> 0x19 | uVar52 << 7;
      uVar101 = uVar101 >> 0x19 | uVar101 << 7;
      uVar105 = uVar105 >> 0x19 | uVar105 << 7;
      uVar67 = uVar80 >> 0x19 | uVar80 << 7;
      uVar97 = uVar52 + uVar97;
      uVar104 = uVar101 + uVar104;
      uVar102 = uVar105 + uVar102;
      uVar100 = uVar100 + uVar67;
      uVar68 = uVar68 ^ uVar97;
      uVar98 = uVar104 ^ uVar98;
      uVar71 = uVar102 ^ uVar71;
      uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
      uVar70 = uVar100 ^ uVar70;
      uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
      uVar71 = uVar71 >> 0x10 | uVar71 << 0x10;
      uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
      uVar72 = uVar68 + uVar72;
      uVar65 = uVar98 + uVar65;
      uVar49 = uVar71 + uVar49;
      uVar52 = uVar72 ^ uVar52;
      uVar101 = uVar65 ^ uVar101;
      uVar105 = uVar49 ^ uVar105;
      uVar106 = uVar70 + uVar106;
      uVar82 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar67 = uVar106 ^ uVar67;
      uVar94 = uVar101 >> 0x14 | uVar101 << 0xc;
      uVar90 = uVar105 >> 0x14 | uVar105 << 0xc;
      uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
      uVar97 = uVar82 + uVar97;
      uVar104 = uVar94 + uVar104;
      uVar102 = uVar90 + uVar102;
      uVar100 = uVar67 + uVar100;
      uVar68 = uVar97 ^ uVar68;
      uVar98 = uVar104 ^ uVar98;
      uVar71 = uVar102 ^ uVar71;
      uVar68 = uVar68 >> 0x18 | uVar68 << 8;
      uVar70 = uVar100 ^ uVar70;
      uVar105 = uVar98 >> 0x18 | uVar98 << 8;
      uVar52 = uVar71 >> 0x18 | uVar71 << 8;
      uVar101 = uVar70 >> 0x18 | uVar70 << 8;
      uVar72 = uVar68 + uVar72;
      uVar65 = uVar105 + uVar65;
      uVar49 = uVar52 + uVar49;
      uVar82 = uVar72 ^ uVar82;
      uVar106 = uVar101 + uVar106;
      uVar94 = uVar65 ^ uVar94;
      uVar90 = uVar49 ^ uVar90;
      uVar98 = uVar82 >> 0x19 | uVar82 << 7;
      uVar67 = uVar106 ^ uVar67;
      uVar71 = uVar94 >> 0x19 | uVar94 << 7;
      uVar70 = uVar90 >> 0x19 | uVar90 << 7;
      uVar67 = uVar67 >> 0x19 | uVar67 << 7;
    } while (iVar53 != 0);
    iVar53 = uVar104 + 0x3320646e;
    iVar54 = uVar100 + 0x6b206574;
    local_140 = CONCAT17((char)((uint)iVar53 >> 0x18),
                         CONCAT16((char)((uint)iVar53 >> 0x10),
                                  CONCAT15((char)((uint)iVar53 >> 8),
                                           CONCAT14((char)iVar53,uVar97 + 0x61707865)))) ^
                0x8080a832f4f38a5d;
    uStack_138 = CONCAT17((char)((uint)iVar54 >> 0x18),
                          CONCAT16((char)((uint)iVar54 >> 0x10),
                                   CONCAT15((char)((uint)iVar54 >> 8),
                                            CONCAT14((char)iVar54,uVar102 + 0x79622d32)))) ^
                 0x76a797dee9fa18d5;
    local_130 = (ushort)(byte)((char)uVar67 + 0x26U ^ 0xfc);
    sVar58 = strlen((char *)&local_140);
                    /* try { // try from 003c093c to 003c0947 has its CatchHandler @ 003c78f0 */
    pauVar59 = (undefined1 (*) [16])FUN_0081c200(&local_3a0,&local_140,sVar58);
    local_370 = *(byte **)pauVar59[1];
    auVar136 = *pauVar59;
    uStack_378 = auVar136._8_8_;
    local_380 = auVar136[0];
    cStack_37f = auVar136[1];
    uStack_37e = auVar136._2_6_;
    *(undefined8 *)(*pauVar59 + 8) = 0;
    *(undefined8 *)pauVar59[1] = 0;
    *(undefined8 *)*pauVar59 = 0;
    uVar60 = uStack_448 >> 1 & 0x7f;
    pbVar116 = (byte *)((long)&uStack_448 + 1);
    if ((uStack_448 & 1) != 0) {
      uVar60 = local_440;
      pbVar116 = pbStack_438;
    }
                    /* try { // try from 003c0980 to 003c0987 has its CatchHandler @ 003c78c8 */
    pauVar59 = (undefined1 (*) [16])FUN_0081c200(&local_380,pbVar116,uVar60);
    local_500 = *(byte **)pauVar59[1];
    uStack_508 = SUB168(*pauVar59,8);
    local_510 = SUB168(*pauVar59,0);
    *(undefined8 *)(*pauVar59 + 8) = 0;
    *(undefined8 *)pauVar59[1] = 0;
    *(undefined8 *)*pauVar59 = 0;
                    /* try { // try from 003c09a0 to 003c09b3 has its CatchHandler @ 003c7884 */
    puVar57 = (undefined8 *)FUN_0081c200(&local_510,&DAT_00151108,2);
    local_3b0 = (byte *)puVar57[2];
    uVar64 = *puVar57;
    uStack_3b8 = puVar57[1];
    local_3c0 = (byte)uVar64;
    uStack_3bf = (undefined1)((ulong)uVar64 >> 8);
    uStack_3be = (undefined6)((ulong)uVar64 >> 0x10);
    puVar57[1] = 0;
    puVar57[2] = 0;
    *puVar57 = 0;
    if ((local_510 & 1) != 0) {
      free(local_500);
    }
    if ((local_380 & 1) != 0) {
      free(local_370);
    }
    if ((local_3a0 & 1) != 0) {
      free(local_390);
    }
    if ((local_2d0 & 1) != 0) {
      free(local_2c0);
    }
    uStack_146 = 0;
    uVar105 = 0;
    uVar68 = 0xf6;
    uVar101 = 0x78060231;
    uVar52 = 0xf3f6ffec;
    iVar53 = 10;
    uVar97 = 0x61707865;
    uVar104 = 0x3320646e;
    uVar102 = 0x79622d32;
    uVar100 = 0x6b206574;
    uVar98 = uVar108;
    uVar72 = uVar110;
    uVar67 = uVar113;
    uVar49 = uVar115;
    uVar71 = uVar114;
    uVar106 = uVar109;
    uVar70 = uVar112;
    uVar65 = uVar111;
    do {
      uVar105 = uVar105 ^ uVar97 + uVar67;
      uVar52 = uVar52 ^ uVar104 + uVar71;
      uVar101 = uVar101 ^ uVar102 + uVar98;
      uVar82 = uVar105 >> 0x10 | uVar105 << 0x10;
      uVar68 = uVar68 ^ uVar100 + uVar70;
      uVar94 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar90 = uVar101 >> 0x10 | uVar101 << 0x10;
      uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
      uVar49 = uVar82 + uVar49;
      iVar53 = iVar53 + -1;
      uVar106 = uVar94 + uVar106;
      uVar72 = uVar90 + uVar72;
      uVar105 = uVar49 ^ uVar67;
      uVar52 = uVar106 ^ uVar71;
      uVar101 = uVar72 ^ uVar98;
      uVar65 = uVar68 + uVar65;
      uVar80 = uVar105 >> 0x14 | uVar105 << 0xc;
      uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar105 = uVar65 ^ uVar70;
      uVar101 = uVar101 >> 0x14 | uVar101 << 0xc;
      uVar105 = uVar105 >> 0x14 | uVar105 << 0xc;
      uVar97 = uVar80 + uVar97 + uVar67;
      uVar104 = uVar52 + uVar104 + uVar71;
      uVar102 = uVar101 + uVar102 + uVar98;
      uVar100 = uVar105 + uVar100 + uVar70;
      uVar82 = uVar97 ^ uVar82;
      uVar94 = uVar104 ^ uVar94;
      uVar90 = uVar102 ^ uVar90;
      uVar98 = uVar82 >> 0x18 | uVar82 << 8;
      uVar68 = uVar100 ^ uVar68;
      uVar71 = uVar94 >> 0x18 | uVar94 << 8;
      uVar70 = uVar90 >> 0x18 | uVar90 << 8;
      uVar68 = uVar68 >> 0x18 | uVar68 << 8;
      uVar49 = uVar98 + uVar49;
      uVar106 = uVar71 + uVar106;
      uVar72 = uVar70 + uVar72;
      uVar80 = uVar49 ^ uVar80;
      uVar52 = uVar106 ^ uVar52;
      uVar101 = uVar72 ^ uVar101;
      uVar65 = uVar68 + uVar65;
      uVar52 = uVar52 >> 0x19 | uVar52 << 7;
      uVar101 = uVar101 >> 0x19 | uVar101 << 7;
      uVar105 = uVar65 ^ uVar105;
      uVar67 = uVar80 >> 0x19 | uVar80 << 7;
      uVar105 = uVar105 >> 0x19 | uVar105 << 7;
      uVar97 = uVar52 + uVar97;
      uVar104 = uVar101 + uVar104;
      uVar102 = uVar105 + uVar102;
      uVar100 = uVar100 + uVar67;
      uVar68 = uVar68 ^ uVar97;
      uVar98 = uVar104 ^ uVar98;
      uVar71 = uVar102 ^ uVar71;
      uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
      uVar70 = uVar100 ^ uVar70;
      uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
      uVar71 = uVar71 >> 0x10 | uVar71 << 0x10;
      uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
      uVar72 = uVar68 + uVar72;
      uVar65 = uVar98 + uVar65;
      uVar49 = uVar71 + uVar49;
      uVar52 = uVar72 ^ uVar52;
      uVar101 = uVar65 ^ uVar101;
      uVar106 = uVar70 + uVar106;
      uVar105 = uVar49 ^ uVar105;
      uVar82 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar94 = uVar101 >> 0x14 | uVar101 << 0xc;
      uVar67 = uVar106 ^ uVar67;
      uVar90 = uVar105 >> 0x14 | uVar105 << 0xc;
      uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
      uVar97 = uVar82 + uVar97;
      uVar104 = uVar94 + uVar104;
      uVar102 = uVar90 + uVar102;
      uVar100 = uVar67 + uVar100;
      uVar68 = uVar97 ^ uVar68;
      uVar98 = uVar104 ^ uVar98;
      uVar71 = uVar102 ^ uVar71;
      uVar68 = uVar68 >> 0x18 | uVar68 << 8;
      uVar70 = uVar100 ^ uVar70;
      uVar105 = uVar98 >> 0x18 | uVar98 << 8;
      uVar52 = uVar71 >> 0x18 | uVar71 << 8;
      uVar101 = uVar70 >> 0x18 | uVar70 << 8;
      uVar72 = uVar68 + uVar72;
      uVar65 = uVar105 + uVar65;
      uVar49 = uVar52 + uVar49;
      uVar82 = uVar72 ^ uVar82;
      uVar94 = uVar65 ^ uVar94;
      uVar106 = uVar101 + uVar106;
      uVar90 = uVar49 ^ uVar90;
      uVar98 = uVar94 >> 0x19 | uVar94 << 7;
      uVar67 = uVar106 ^ uVar67;
      uVar71 = uVar82 >> 0x19 | uVar82 << 7;
      uVar70 = uVar90 >> 0x19 | uVar90 << 7;
      uVar67 = uVar67 >> 0x19 | uVar67 << 7;
    } while (iVar53 != 0);
    iVar53 = uVar104 + 0x3320646e;
    pbVar117 = (byte *)param_4[1];
    bStack_148 = (byte)(uVar102 + 0x2d32) ^ 0x4f;
    bStack_147 = (byte)(uVar102 + 0x2d32 >> 8) ^ 0x56;
    local_150 = CONCAT16((char)((uint)iVar53 >> 0x10),
                         CONCAT15((char)((uint)iVar53 >> 8),
                                  CONCAT14((char)iVar53,uVar97 + 0x61707865))) ^ 0x3daaa92ef3d1b;
    bStack_149 = (byte)((uint)iVar53 >> 0x18) ^ 0xd4;
    for (pbVar116 = (byte *)*param_4; pbVar116 != pbVar117; pbVar116 = pbVar116 + 0x30) {
      uVar60 = (ulong)(*pbVar116 >> 1);
      if ((*pbVar116 & 1) != 0) {
        uVar60 = *(ulong *)(pbVar116 + 8);
      }
      uVar78 = __strlen_chk(&local_150,0xb);
      if (uVar60 == uVar78) {
        pbVar86 = *(byte **)(pbVar116 + 0x10);
        uVar60 = (ulong)(*pbVar116 >> 1);
        if ((*pbVar116 & 1) == 0) {
          pbVar86 = pbVar116 + 1;
        }
        else {
          uVar60 = *(ulong *)(pbVar116 + 8);
        }
        if (uVar60 == 0) goto LAB_003c0fec;
        puVar87 = &local_150;
        while( true ) {
          bVar6 = *pbVar86;
          bVar15 = (byte)*puVar87;
          uVar72 = (uint)bVar6;
          if (0xffffffe5 < bVar6 - 0x5b) {
            uVar72 = bVar6 | 0x20;
          }
          uVar65 = (uint)bVar15;
          if (0xffffffe5 < bVar15 - 0x5b) {
            uVar65 = bVar15 | 0x20;
          }
          if (uVar72 != uVar65) break;
          uVar60 = uVar60 - 1;
          pbVar86 = pbVar86 + 1;
          puVar87 = (uint7 *)((long)puVar87 + 1);
          if (uVar60 == 0) goto LAB_003c0fec;
        }
      }
    }
    uVar105 = 0;
    uVar68 = 0xf7;
    uVar101 = 0x87cee2af;
    uVar52 = 0xa15d615;
    iVar53 = 10;
    uStack_152 = 0;
    uVar97 = 0x61707865;
    uVar104 = 0x3320646e;
    uVar102 = 0x79622d32;
    uVar100 = 0x6b206574;
    uVar71 = uVar114;
    uVar98 = uVar108;
    uVar72 = uVar110;
    uVar65 = uVar111;
    uVar67 = uVar113;
    uVar49 = uVar115;
    uVar106 = uVar109;
    uVar70 = uVar112;
    do {
      uVar105 = uVar105 ^ uVar97 + uVar67;
      uVar52 = uVar52 ^ uVar104 + uVar71;
      uVar101 = uVar101 ^ uVar102 + uVar98;
      uVar82 = uVar105 >> 0x10 | uVar105 << 0x10;
      uVar68 = uVar68 ^ uVar100 + uVar70;
      uVar94 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar90 = uVar101 >> 0x10 | uVar101 << 0x10;
      uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
      uVar49 = uVar82 + uVar49;
      iVar53 = iVar53 + -1;
      uVar106 = uVar94 + uVar106;
      uVar72 = uVar90 + uVar72;
      uVar105 = uVar49 ^ uVar67;
      uVar52 = uVar106 ^ uVar71;
      uVar101 = uVar72 ^ uVar98;
      uVar65 = uVar68 + uVar65;
      uVar80 = uVar105 >> 0x14 | uVar105 << 0xc;
      uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar105 = uVar65 ^ uVar70;
      uVar101 = uVar101 >> 0x14 | uVar101 << 0xc;
      uVar105 = uVar105 >> 0x14 | uVar105 << 0xc;
      uVar97 = uVar80 + uVar97 + uVar67;
      uVar104 = uVar52 + uVar104 + uVar71;
      uVar102 = uVar101 + uVar102 + uVar98;
      uVar100 = uVar105 + uVar100 + uVar70;
      uVar82 = uVar97 ^ uVar82;
      uVar94 = uVar104 ^ uVar94;
      uVar90 = uVar102 ^ uVar90;
      uVar98 = uVar82 >> 0x18 | uVar82 << 8;
      uVar68 = uVar100 ^ uVar68;
      uVar71 = uVar94 >> 0x18 | uVar94 << 8;
      uVar70 = uVar90 >> 0x18 | uVar90 << 8;
      uVar68 = uVar68 >> 0x18 | uVar68 << 8;
      uVar49 = uVar98 + uVar49;
      uVar106 = uVar71 + uVar106;
      uVar72 = uVar70 + uVar72;
      uVar80 = uVar49 ^ uVar80;
      uVar52 = uVar106 ^ uVar52;
      uVar101 = uVar72 ^ uVar101;
      uVar65 = uVar68 + uVar65;
      uVar52 = uVar52 >> 0x19 | uVar52 << 7;
      uVar101 = uVar101 >> 0x19 | uVar101 << 7;
      uVar105 = uVar65 ^ uVar105;
      uVar67 = uVar80 >> 0x19 | uVar80 << 7;
      uVar105 = uVar105 >> 0x19 | uVar105 << 7;
      uVar97 = uVar52 + uVar97;
      uVar104 = uVar101 + uVar104;
      uVar102 = uVar105 + uVar102;
      uVar100 = uVar100 + uVar67;
      uVar68 = uVar68 ^ uVar97;
      uVar98 = uVar104 ^ uVar98;
      uVar71 = uVar102 ^ uVar71;
      uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
      uVar70 = uVar100 ^ uVar70;
      uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
      uVar71 = uVar71 >> 0x10 | uVar71 << 0x10;
      uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
      uVar72 = uVar68 + uVar72;
      uVar65 = uVar98 + uVar65;
      uVar49 = uVar71 + uVar49;
      uVar52 = uVar72 ^ uVar52;
      uVar101 = uVar65 ^ uVar101;
      uVar106 = uVar70 + uVar106;
      uVar105 = uVar49 ^ uVar105;
      uVar82 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar94 = uVar101 >> 0x14 | uVar101 << 0xc;
      uVar67 = uVar106 ^ uVar67;
      uVar90 = uVar105 >> 0x14 | uVar105 << 0xc;
      uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
      uVar97 = uVar82 + uVar97;
      uVar104 = uVar94 + uVar104;
      uVar102 = uVar90 + uVar102;
      uVar100 = uVar67 + uVar100;
      uVar68 = uVar97 ^ uVar68;
      uVar98 = uVar104 ^ uVar98;
      uVar71 = uVar102 ^ uVar71;
      uVar68 = uVar68 >> 0x18 | uVar68 << 8;
      uVar70 = uVar100 ^ uVar70;
      uVar105 = uVar98 >> 0x18 | uVar98 << 8;
      uVar52 = uVar71 >> 0x18 | uVar71 << 8;
      uVar101 = uVar70 >> 0x18 | uVar70 << 8;
      uVar72 = uVar68 + uVar72;
      uVar65 = uVar105 + uVar65;
      uVar49 = uVar52 + uVar49;
      uVar82 = uVar72 ^ uVar82;
      uVar94 = uVar65 ^ uVar94;
      uVar106 = uVar101 + uVar106;
      uVar90 = uVar49 ^ uVar90;
      uVar98 = uVar94 >> 0x19 | uVar94 << 7;
      uVar67 = uVar106 ^ uVar67;
      uVar71 = uVar82 >> 0x19 | uVar82 << 7;
      uVar70 = uVar90 >> 0x19 | uVar90 << 7;
      uVar67 = uVar67 >> 0x19 | uVar67 << 7;
    } while (iVar53 != 0);
    iVar53 = uVar98 + 0x1238e50e;
    auVar120._4_4_ = iVar53;
    auVar120._0_4_ = iVar53;
    auVar120._8_4_ = iVar53;
    auVar120._12_4_ = iVar53;
    iVar54 = uVar104 + 0x3320646e;
    auVar136 = NEON_ushl(auVar120,ZEXT816(0xffffffe8fffffff0),4);
    iVar73 = uVar100 + 0x6b206574;
    iVar1 = uVar71 + 0x4bee3988;
    local_154 = (byte)(uVar70 + 0x93ad20e9) ^ 100;
    local_158 = CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar53)) ^ 0x2481e9a0;
    uStack_168 = CONCAT16((char)((uint)iVar73 >> 0x10),
                          CONCAT15((char)((uint)iVar73 >> 8),
                                   CONCAT14((char)iVar73,uVar102 + 0x79622d32))) ^ 0xc54ce8702fb8c6;
    bStack_161 = (byte)((uint)iVar73 >> 0x18) ^ 0xde;
    local_153 = (byte)(uVar70 + 0x93ad20e9 >> 8) ^ 0x34;
    local_170 = CONCAT17((char)((uint)iVar54 >> 0x18),
                         CONCAT16((char)((uint)iVar54 >> 0x10),
                                  CONCAT15((char)((uint)iVar54 >> 8),
                                           CONCAT14((char)iVar54,uVar97 + 0x61707865)))) ^
                0x8fe6b54f5bcde0d6;
    local_160 = CONCAT16((char)((uint)iVar1 >> 0x10),
                         CONCAT15((char)((uint)iVar1 >> 8),CONCAT14((char)iVar1,uVar67 + 0xbbe22926)
                                 )) ^ 0xe286f056852881;
    bStack_159 = (byte)((uint)iVar1 >> 0x18) ^ 0x7f;
    sVar58 = strlen((char *)&local_170);
                    /* try { // try from 003c0f48 to 003c0f53 has its CatchHandler @ 003c7870 */
    FUN_0081c200(&local_3c0,&local_170,sVar58);
LAB_003c0fec:
    uStack_2da = 0;
    uVar105 = 0;
    uVar68 = 0xf8;
    uVar101 = 0x4253305;
    uVar52 = 0x61f9b4c1;
    iVar53 = 10;
    uVar104 = 0x61707865;
    uVar97 = 0x3320646e;
    uVar102 = 0x79622d32;
    uVar100 = 0x6b206574;
    uVar71 = uVar114;
    uVar98 = uVar108;
    uVar72 = uVar110;
    uVar65 = uVar111;
    uVar67 = uVar113;
    uVar49 = uVar115;
    uVar106 = uVar109;
    uVar70 = uVar112;
    do {
      uVar105 = uVar105 ^ uVar104 + uVar67;
      uVar52 = uVar52 ^ uVar97 + uVar71;
      uVar101 = uVar101 ^ uVar102 + uVar98;
      uVar82 = uVar105 >> 0x10 | uVar105 << 0x10;
      uVar68 = uVar68 ^ uVar100 + uVar70;
      uVar94 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar90 = uVar101 >> 0x10 | uVar101 << 0x10;
      uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
      uVar49 = uVar82 + uVar49;
      iVar53 = iVar53 + -1;
      uVar106 = uVar94 + uVar106;
      uVar72 = uVar90 + uVar72;
      uVar105 = uVar49 ^ uVar67;
      uVar65 = uVar68 + uVar65;
      uVar52 = uVar106 ^ uVar71;
      uVar101 = uVar72 ^ uVar98;
      uVar80 = uVar105 >> 0x14 | uVar105 << 0xc;
      uVar105 = uVar65 ^ uVar70;
      uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar101 = uVar101 >> 0x14 | uVar101 << 0xc;
      uVar105 = uVar105 >> 0x14 | uVar105 << 0xc;
      uVar104 = uVar80 + uVar104 + uVar67;
      uVar97 = uVar52 + uVar97 + uVar71;
      uVar102 = uVar101 + uVar102 + uVar98;
      uVar100 = uVar105 + uVar100 + uVar70;
      uVar82 = uVar104 ^ uVar82;
      uVar94 = uVar97 ^ uVar94;
      uVar90 = uVar102 ^ uVar90;
      uVar68 = uVar100 ^ uVar68;
      uVar98 = uVar82 >> 0x18 | uVar82 << 8;
      uVar71 = uVar94 >> 0x18 | uVar94 << 8;
      uVar70 = uVar90 >> 0x18 | uVar90 << 8;
      uVar68 = uVar68 >> 0x18 | uVar68 << 8;
      uVar49 = uVar98 + uVar49;
      uVar106 = uVar71 + uVar106;
      uVar72 = uVar70 + uVar72;
      uVar65 = uVar68 + uVar65;
      uVar80 = uVar49 ^ uVar80;
      uVar52 = uVar106 ^ uVar52;
      uVar101 = uVar72 ^ uVar101;
      uVar105 = uVar65 ^ uVar105;
      uVar52 = uVar52 >> 0x19 | uVar52 << 7;
      uVar101 = uVar101 >> 0x19 | uVar101 << 7;
      uVar105 = uVar105 >> 0x19 | uVar105 << 7;
      uVar67 = uVar80 >> 0x19 | uVar80 << 7;
      uVar104 = uVar52 + uVar104;
      uVar97 = uVar101 + uVar97;
      uVar102 = uVar105 + uVar102;
      uVar100 = uVar100 + uVar67;
      uVar68 = uVar68 ^ uVar104;
      uVar98 = uVar97 ^ uVar98;
      uVar71 = uVar102 ^ uVar71;
      uVar82 = uVar68 >> 0x10 | uVar68 << 0x10;
      uVar70 = uVar100 ^ uVar70;
      uVar68 = uVar98 >> 0x10 | uVar98 << 0x10;
      uVar98 = uVar71 >> 0x10 | uVar71 << 0x10;
      uVar71 = uVar70 >> 0x10 | uVar70 << 0x10;
      uVar72 = uVar82 + uVar72;
      uVar65 = uVar68 + uVar65;
      uVar49 = uVar98 + uVar49;
      uVar52 = uVar72 ^ uVar52;
      uVar101 = uVar65 ^ uVar101;
      uVar105 = uVar49 ^ uVar105;
      uVar106 = uVar71 + uVar106;
      uVar70 = uVar101 >> 0x14 | uVar101 << 0xc;
      uVar67 = uVar106 ^ uVar67;
      uVar94 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar90 = uVar105 >> 0x14 | uVar105 << 0xc;
      uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
      uVar97 = uVar70 + uVar97;
      uVar104 = uVar94 + uVar104;
      uVar102 = uVar90 + uVar102;
      uVar68 = uVar97 ^ uVar68;
      uVar100 = uVar67 + uVar100;
      uVar82 = uVar104 ^ uVar82;
      uVar98 = uVar102 ^ uVar98;
      uVar71 = uVar100 ^ uVar71;
      uVar105 = uVar68 >> 0x18 | uVar68 << 8;
      uVar68 = uVar82 >> 0x18 | uVar82 << 8;
      uVar52 = uVar98 >> 0x18 | uVar98 << 8;
      uVar101 = uVar71 >> 0x18 | uVar71 << 8;
      uVar65 = uVar105 + uVar65;
      uVar72 = uVar68 + uVar72;
      uVar49 = uVar52 + uVar49;
      uVar70 = uVar65 ^ uVar70;
      uVar106 = uVar101 + uVar106;
      uVar94 = uVar72 ^ uVar94;
      uVar90 = uVar49 ^ uVar90;
      uVar98 = uVar70 >> 0x19 | uVar70 << 7;
      uVar67 = uVar106 ^ uVar67;
      uVar71 = uVar94 >> 0x19 | uVar94 << 7;
      uVar70 = uVar90 >> 0x19 | uVar90 << 7;
      uVar67 = uVar67 >> 0x19 | uVar67 << 7;
    } while (iVar53 != 0);
    iVar53 = uVar104 + 0x61707865;
    auVar121._4_4_ = iVar53;
    auVar121._0_4_ = iVar53;
    auVar121._8_4_ = iVar53;
    auVar121._12_4_ = iVar53;
    pbVar116 = (byte *)*param_4;
    pbVar117 = (byte *)param_4[1];
    auVar136 = NEON_ushl(auVar121,ZEXT816(0xffffffe8fffffff0),4);
    bStack_2dc = (byte)(uVar97 + 0x646e) ^ 0x73;
    bStack_2db = (byte)(uVar97 + 0x646e >> 8) ^ 0x12;
    uStack_2e0 = CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar53)) ^ 0x964e3162;
    for (; pbVar116 != pbVar117; pbVar116 = pbVar116 + 0x30) {
      uVar60 = (ulong)(*pbVar116 >> 1);
      if ((*pbVar116 & 1) != 0) {
        uVar60 = *(ulong *)(pbVar116 + 8);
      }
      uVar78 = __strlen_chk(&uStack_2e0,7);
      if (uVar60 == uVar78) {
        pbVar86 = *(byte **)(pbVar116 + 0x10);
        uVar60 = (ulong)(*pbVar116 >> 1);
        if ((*pbVar116 & 1) == 0) {
          pbVar86 = pbVar116 + 1;
        }
        else {
          uVar60 = *(ulong *)(pbVar116 + 8);
        }
        if (uVar60 == 0) goto LAB_003c157c;
        puVar88 = &uStack_2e0;
        while( true ) {
          bVar6 = *pbVar86;
          bVar15 = (byte)*puVar88;
          uVar72 = (uint)bVar6;
          if (0xffffffe5 < bVar6 - 0x5b) {
            uVar72 = bVar6 | 0x20;
          }
          uVar65 = (uint)bVar15;
          if (0xffffffe5 < bVar15 - 0x5b) {
            uVar65 = bVar15 | 0x20;
          }
          if (uVar72 != uVar65) break;
          uVar60 = uVar60 - 1;
          pbVar86 = pbVar86 + 1;
          puVar88 = (uint *)((long)puVar88 + 1);
          if (uVar60 == 0) goto LAB_003c157c;
        }
      }
    }
    uStack_173 = 0;
    uVar105 = 0;
    uVar68 = 0xf9;
    uVar101 = 0x1f7b514d;
    uVar52 = 0xd9ad69a2;
    iVar53 = 10;
    uVar97 = 0x61707865;
    uVar104 = 0x3320646e;
    uVar102 = 0x79622d32;
    uVar100 = 0x6b206574;
    uVar98 = uVar114;
    uVar71 = uVar108;
    uVar72 = uVar110;
    uVar65 = uVar111;
    uVar67 = uVar113;
    uVar49 = uVar115;
    uVar106 = uVar109;
    uVar70 = uVar112;
    do {
      uVar105 = uVar105 ^ uVar97 + uVar67;
      uVar52 = uVar52 ^ uVar104 + uVar98;
      uVar101 = uVar101 ^ uVar102 + uVar71;
      uVar82 = uVar105 >> 0x10 | uVar105 << 0x10;
      uVar68 = uVar68 ^ uVar100 + uVar70;
      uVar94 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar90 = uVar101 >> 0x10 | uVar101 << 0x10;
      uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
      uVar49 = uVar82 + uVar49;
      iVar53 = iVar53 + -1;
      uVar106 = uVar94 + uVar106;
      uVar72 = uVar90 + uVar72;
      uVar105 = uVar49 ^ uVar67;
      uVar52 = uVar106 ^ uVar98;
      uVar65 = uVar68 + uVar65;
      uVar101 = uVar72 ^ uVar71;
      uVar80 = uVar105 >> 0x14 | uVar105 << 0xc;
      uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar105 = uVar65 ^ uVar70;
      uVar101 = uVar101 >> 0x14 | uVar101 << 0xc;
      uVar105 = uVar105 >> 0x14 | uVar105 << 0xc;
      uVar97 = uVar80 + uVar97 + uVar67;
      uVar104 = uVar52 + uVar104 + uVar98;
      uVar102 = uVar101 + uVar102 + uVar71;
      uVar100 = uVar105 + uVar100 + uVar70;
      uVar82 = uVar97 ^ uVar82;
      uVar94 = uVar104 ^ uVar94;
      uVar90 = uVar102 ^ uVar90;
      uVar98 = uVar82 >> 0x18 | uVar82 << 8;
      uVar68 = uVar100 ^ uVar68;
      uVar71 = uVar94 >> 0x18 | uVar94 << 8;
      uVar70 = uVar90 >> 0x18 | uVar90 << 8;
      uVar68 = uVar68 >> 0x18 | uVar68 << 8;
      uVar49 = uVar98 + uVar49;
      uVar106 = uVar71 + uVar106;
      uVar72 = uVar70 + uVar72;
      uVar80 = uVar49 ^ uVar80;
      uVar52 = uVar106 ^ uVar52;
      uVar65 = uVar68 + uVar65;
      uVar101 = uVar72 ^ uVar101;
      uVar52 = uVar52 >> 0x19 | uVar52 << 7;
      uVar105 = uVar65 ^ uVar105;
      uVar101 = uVar101 >> 0x19 | uVar101 << 7;
      uVar67 = uVar80 >> 0x19 | uVar80 << 7;
      uVar105 = uVar105 >> 0x19 | uVar105 << 7;
      uVar97 = uVar52 + uVar97;
      uVar104 = uVar101 + uVar104;
      uVar102 = uVar105 + uVar102;
      uVar100 = uVar100 + uVar67;
      uVar68 = uVar68 ^ uVar97;
      uVar98 = uVar104 ^ uVar98;
      uVar71 = uVar102 ^ uVar71;
      uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
      uVar70 = uVar100 ^ uVar70;
      uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
      uVar71 = uVar71 >> 0x10 | uVar71 << 0x10;
      uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
      uVar72 = uVar68 + uVar72;
      uVar65 = uVar98 + uVar65;
      uVar49 = uVar71 + uVar49;
      uVar52 = uVar72 ^ uVar52;
      uVar106 = uVar70 + uVar106;
      uVar101 = uVar65 ^ uVar101;
      uVar105 = uVar49 ^ uVar105;
      uVar82 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar67 = uVar106 ^ uVar67;
      uVar94 = uVar101 >> 0x14 | uVar101 << 0xc;
      uVar90 = uVar105 >> 0x14 | uVar105 << 0xc;
      uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
      uVar97 = uVar82 + uVar97;
      uVar104 = uVar94 + uVar104;
      uVar102 = uVar90 + uVar102;
      uVar100 = uVar67 + uVar100;
      uVar68 = uVar97 ^ uVar68;
      uVar98 = uVar104 ^ uVar98;
      uVar71 = uVar102 ^ uVar71;
      uVar68 = uVar68 >> 0x18 | uVar68 << 8;
      uVar70 = uVar100 ^ uVar70;
      uVar105 = uVar98 >> 0x18 | uVar98 << 8;
      uVar52 = uVar71 >> 0x18 | uVar71 << 8;
      uVar101 = uVar70 >> 0x18 | uVar70 << 8;
      uVar72 = uVar68 + uVar72;
      uVar65 = uVar105 + uVar65;
      uVar49 = uVar52 + uVar49;
      uVar82 = uVar72 ^ uVar82;
      uVar106 = uVar101 + uVar106;
      uVar94 = uVar65 ^ uVar94;
      uVar90 = uVar49 ^ uVar90;
      uVar98 = uVar82 >> 0x19 | uVar82 << 7;
      uVar67 = uVar106 ^ uVar67;
      uVar71 = uVar94 >> 0x19 | uVar94 << 7;
      uVar70 = uVar90 >> 0x19 | uVar90 << 7;
      uVar67 = uVar67 >> 0x19 | uVar67 << 7;
    } while (iVar53 != 0);
    iVar53 = uVar102 + 0x79622d32;
    auVar122._4_4_ = iVar53;
    auVar122._0_4_ = iVar53;
    auVar122._8_4_ = iVar53;
    auVar122._12_4_ = iVar53;
    iVar54 = uVar104 + 0x3320646e;
    auVar136 = NEON_ushl(auVar122,ZEXT816(0xffffffe8fffffff0),4);
    local_174 = (char)uVar100 + 0x74U ^ 0x82;
    local_178 = CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar53)) ^ 0x66be86a4;
    uVar46 = CONCAT15((char)((uint)iVar54 >> 8),CONCAT14((char)iVar54,uVar97 + 0x61707865));
    local_180 = uVar46 ^ 0x2ffb4f98d8b1;
    uStack_17a = (ushort)(CONCAT17((char)((uint)iVar54 >> 0x18),
                                   CONCAT16((char)((uint)iVar54 >> 0x10),uVar46)) >> 0x30) ^ 0x147b;
    sVar58 = strlen((char *)&local_180);
                    /* try { // try from 003c14d8 to 003c14e3 has its CatchHandler @ 003c7870 */
    FUN_0081c200(&local_3c0,&local_180,sVar58);
LAB_003c157c:
    uStack_183 = 0;
    uVar105 = 0;
    uVar68 = 0xfa;
    uVar101 = 0x6b16aeb6;
    uVar52 = 0x86a81afc;
    iVar53 = 10;
    uVar97 = 0x61707865;
    uVar104 = 0x3320646e;
    uVar102 = 0x79622d32;
    uVar100 = 0x6b206574;
    uVar98 = uVar114;
    uVar71 = uVar108;
    uVar65 = uVar111;
    uVar67 = uVar113;
    uVar49 = uVar115;
    uVar106 = uVar109;
    uVar70 = uVar112;
    uVar72 = uVar110;
    do {
      uVar105 = uVar105 ^ uVar97 + uVar67;
      uVar52 = uVar52 ^ uVar104 + uVar98;
      uVar101 = uVar101 ^ uVar102 + uVar71;
      uVar82 = uVar105 >> 0x10 | uVar105 << 0x10;
      uVar68 = uVar68 ^ uVar100 + uVar70;
      uVar94 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar90 = uVar101 >> 0x10 | uVar101 << 0x10;
      uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
      uVar49 = uVar82 + uVar49;
      iVar53 = iVar53 + -1;
      uVar106 = uVar94 + uVar106;
      uVar72 = uVar90 + uVar72;
      uVar105 = uVar49 ^ uVar67;
      uVar52 = uVar106 ^ uVar98;
      uVar65 = uVar68 + uVar65;
      uVar101 = uVar72 ^ uVar71;
      uVar80 = uVar105 >> 0x14 | uVar105 << 0xc;
      uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar105 = uVar65 ^ uVar70;
      uVar101 = uVar101 >> 0x14 | uVar101 << 0xc;
      uVar105 = uVar105 >> 0x14 | uVar105 << 0xc;
      uVar97 = uVar80 + uVar97 + uVar67;
      uVar104 = uVar52 + uVar104 + uVar98;
      uVar102 = uVar101 + uVar102 + uVar71;
      uVar100 = uVar105 + uVar100 + uVar70;
      uVar82 = uVar97 ^ uVar82;
      uVar94 = uVar104 ^ uVar94;
      uVar90 = uVar102 ^ uVar90;
      uVar98 = uVar82 >> 0x18 | uVar82 << 8;
      uVar68 = uVar100 ^ uVar68;
      uVar71 = uVar94 >> 0x18 | uVar94 << 8;
      uVar70 = uVar90 >> 0x18 | uVar90 << 8;
      uVar68 = uVar68 >> 0x18 | uVar68 << 8;
      uVar49 = uVar98 + uVar49;
      uVar106 = uVar71 + uVar106;
      uVar72 = uVar70 + uVar72;
      uVar80 = uVar49 ^ uVar80;
      uVar52 = uVar106 ^ uVar52;
      uVar65 = uVar68 + uVar65;
      uVar101 = uVar72 ^ uVar101;
      uVar52 = uVar52 >> 0x19 | uVar52 << 7;
      uVar105 = uVar65 ^ uVar105;
      uVar101 = uVar101 >> 0x19 | uVar101 << 7;
      uVar67 = uVar80 >> 0x19 | uVar80 << 7;
      uVar105 = uVar105 >> 0x19 | uVar105 << 7;
      uVar97 = uVar52 + uVar97;
      uVar104 = uVar101 + uVar104;
      uVar102 = uVar105 + uVar102;
      uVar100 = uVar100 + uVar67;
      uVar68 = uVar68 ^ uVar97;
      uVar98 = uVar104 ^ uVar98;
      uVar71 = uVar102 ^ uVar71;
      uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
      uVar70 = uVar100 ^ uVar70;
      uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
      uVar71 = uVar71 >> 0x10 | uVar71 << 0x10;
      uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
      uVar72 = uVar68 + uVar72;
      uVar65 = uVar98 + uVar65;
      uVar49 = uVar71 + uVar49;
      uVar52 = uVar72 ^ uVar52;
      uVar106 = uVar70 + uVar106;
      uVar101 = uVar65 ^ uVar101;
      uVar105 = uVar49 ^ uVar105;
      uVar82 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar67 = uVar106 ^ uVar67;
      uVar94 = uVar101 >> 0x14 | uVar101 << 0xc;
      uVar90 = uVar105 >> 0x14 | uVar105 << 0xc;
      uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
      uVar97 = uVar82 + uVar97;
      uVar104 = uVar94 + uVar104;
      uVar102 = uVar90 + uVar102;
      uVar100 = uVar67 + uVar100;
      uVar68 = uVar97 ^ uVar68;
      uVar98 = uVar104 ^ uVar98;
      uVar71 = uVar102 ^ uVar71;
      uVar68 = uVar68 >> 0x18 | uVar68 << 8;
      uVar70 = uVar100 ^ uVar70;
      uVar105 = uVar98 >> 0x18 | uVar98 << 8;
      uVar52 = uVar71 >> 0x18 | uVar71 << 8;
      uVar101 = uVar70 >> 0x18 | uVar70 << 8;
      uVar72 = uVar68 + uVar72;
      uVar65 = uVar105 + uVar65;
      uVar49 = uVar52 + uVar49;
      uVar82 = uVar72 ^ uVar82;
      uVar106 = uVar101 + uVar106;
      uVar94 = uVar65 ^ uVar94;
      uVar90 = uVar49 ^ uVar90;
      uVar98 = uVar82 >> 0x19 | uVar82 << 7;
      uVar67 = uVar106 ^ uVar67;
      uVar71 = uVar94 >> 0x19 | uVar94 << 7;
      uVar70 = uVar90 >> 0x19 | uVar90 << 7;
      uVar67 = uVar67 >> 0x19 | uVar67 << 7;
    } while (iVar53 != 0);
    iVar53 = uVar102 + 0x79622d32;
    auVar123._4_4_ = iVar53;
    auVar123._0_4_ = iVar53;
    auVar123._8_4_ = iVar53;
    auVar123._12_4_ = iVar53;
    iVar54 = uVar104 + 0x3320646e;
    auVar136 = NEON_ushl(auVar123,ZEXT816(0xffffffe8fffffff0),4);
    local_184 = (char)uVar100 + 0x74U ^ 0x31;
    pbVar116 = (byte *)*param_4;
    pbVar117 = (byte *)param_4[1];
    local_188 = CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar53)) ^ 0xb25faad4;
    uVar46 = CONCAT15((char)((uint)iVar54 >> 8),CONCAT14((char)iVar54,uVar97 + 0x61707865));
    local_190 = uVar46 ^ 0xfc461ef3e75f;
    uStack_18a = (ushort)(CONCAT17((char)((uint)iVar54 >> 0x18),
                                   CONCAT16((char)((uint)iVar54 >> 0x10),uVar46)) >> 0x30) ^ 0x39aa;
    for (; pbVar116 != pbVar117; pbVar116 = pbVar116 + 0x30) {
      uVar60 = (ulong)(*pbVar116 >> 1);
      if ((*pbVar116 & 1) != 0) {
        uVar60 = *(ulong *)(pbVar116 + 8);
      }
      uVar78 = __strlen_chk(&local_190,0xe);
      if (uVar60 == uVar78) {
        pbVar86 = *(byte **)(pbVar116 + 0x10);
        uVar60 = (ulong)(*pbVar116 >> 1);
        if ((*pbVar116 & 1) == 0) {
          pbVar86 = pbVar116 + 1;
        }
        else {
          uVar60 = *(ulong *)(pbVar116 + 8);
        }
        if (uVar60 == 0) goto LAB_003c1ce8;
        puVar89 = &local_190;
        while( true ) {
          bVar6 = *pbVar86;
          bVar15 = (byte)*puVar89;
          uVar72 = (uint)bVar6;
          if (0xffffffe5 < bVar6 - 0x5b) {
            uVar72 = bVar6 | 0x20;
          }
          uVar65 = (uint)bVar15;
          if (0xffffffe5 < bVar15 - 0x5b) {
            uVar65 = bVar15 | 0x20;
          }
          if (uVar72 != uVar65) break;
          uVar60 = uVar60 - 1;
          pbVar86 = pbVar86 + 1;
          puVar89 = (uint6 *)((long)puVar89 + 1);
          if (uVar60 == 0) goto LAB_003c1ce8;
        }
      }
    }
    if (((DAT_00881e28 & 1) == 0) && (iVar53 = FUN_00840f6c(&DAT_00881e28), iVar53 != 0)) {
                    /* try { // try from 003c6724 to 003c6727 has its CatchHandler @ 003c7514 */
      FUN_003dbad0();
      __cxa_atexit((undefined *)0x81bf48,&DAT_00881e58,&PTR_LOOP_00865530);
      FUN_008410b0(&DAT_00881e28);
    }
    uVar105 = 0;
    uVar68 = 0xfb;
    uVar101 = 0x68656ec7;
    uVar52 = 0xa210bf1;
    iVar53 = 10;
    uVar97 = 0x61707865;
    uVar104 = 0x3320646e;
    uVar102 = 0x79622d32;
    uVar100 = 0x6b206574;
    uVar71 = uVar108;
    uVar65 = uVar110;
    uVar72 = uVar111;
    uVar67 = uVar113;
    uVar49 = uVar115;
    uVar98 = uVar114;
    uVar106 = uVar109;
    uVar70 = uVar112;
    do {
      uVar105 = uVar105 ^ uVar97 + uVar67;
      uVar52 = uVar52 ^ uVar104 + uVar98;
      uVar101 = uVar101 ^ uVar102 + uVar71;
      uVar82 = uVar105 >> 0x10 | uVar105 << 0x10;
      uVar68 = uVar68 ^ uVar100 + uVar70;
      uVar90 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar94 = uVar101 >> 0x10 | uVar101 << 0x10;
      uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
      uVar49 = uVar82 + uVar49;
      iVar53 = iVar53 + -1;
      uVar106 = uVar90 + uVar106;
      uVar65 = uVar94 + uVar65;
      uVar105 = uVar49 ^ uVar67;
      uVar52 = uVar106 ^ uVar98;
      uVar101 = uVar65 ^ uVar71;
      uVar72 = uVar68 + uVar72;
      uVar80 = uVar105 >> 0x14 | uVar105 << 0xc;
      uVar105 = uVar72 ^ uVar70;
      uVar101 = uVar101 >> 0x14 | uVar101 << 0xc;
      uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar105 = uVar105 >> 0x14 | uVar105 << 0xc;
      uVar97 = uVar80 + uVar97 + uVar67;
      uVar102 = uVar101 + uVar102 + uVar71;
      uVar104 = uVar52 + uVar104 + uVar98;
      uVar100 = uVar105 + uVar100 + uVar70;
      uVar82 = uVar97 ^ uVar82;
      uVar94 = uVar102 ^ uVar94;
      uVar90 = uVar104 ^ uVar90;
      uVar98 = uVar82 >> 0x18 | uVar82 << 8;
      uVar68 = uVar100 ^ uVar68;
      uVar70 = uVar94 >> 0x18 | uVar94 << 8;
      uVar71 = uVar90 >> 0x18 | uVar90 << 8;
      uVar68 = uVar68 >> 0x18 | uVar68 << 8;
      uVar49 = uVar98 + uVar49;
      uVar65 = uVar70 + uVar65;
      uVar106 = uVar71 + uVar106;
      uVar80 = uVar49 ^ uVar80;
      uVar101 = uVar65 ^ uVar101;
      uVar72 = uVar68 + uVar72;
      uVar52 = uVar106 ^ uVar52;
      uVar101 = uVar101 >> 0x19 | uVar101 << 7;
      uVar105 = uVar72 ^ uVar105;
      uVar52 = uVar52 >> 0x19 | uVar52 << 7;
      uVar67 = uVar80 >> 0x19 | uVar80 << 7;
      uVar105 = uVar105 >> 0x19 | uVar105 << 7;
      uVar104 = uVar101 + uVar104;
      uVar97 = uVar52 + uVar97;
      uVar102 = uVar105 + uVar102;
      uVar100 = uVar100 + uVar67;
      uVar98 = uVar104 ^ uVar98;
      uVar68 = uVar68 ^ uVar97;
      uVar71 = uVar102 ^ uVar71;
      uVar70 = uVar100 ^ uVar70;
      uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
      uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
      uVar71 = uVar71 >> 0x10 | uVar71 << 0x10;
      uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
      uVar72 = uVar98 + uVar72;
      uVar65 = uVar68 + uVar65;
      uVar49 = uVar71 + uVar49;
      uVar101 = uVar72 ^ uVar101;
      uVar106 = uVar70 + uVar106;
      uVar52 = uVar65 ^ uVar52;
      uVar105 = uVar49 ^ uVar105;
      uVar67 = uVar106 ^ uVar67;
      uVar82 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar94 = uVar101 >> 0x14 | uVar101 << 0xc;
      uVar90 = uVar105 >> 0x14 | uVar105 << 0xc;
      uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
      uVar97 = uVar82 + uVar97;
      uVar104 = uVar94 + uVar104;
      uVar102 = uVar90 + uVar102;
      uVar100 = uVar67 + uVar100;
      uVar68 = uVar97 ^ uVar68;
      uVar98 = uVar104 ^ uVar98;
      uVar71 = uVar102 ^ uVar71;
      uVar70 = uVar100 ^ uVar70;
      uVar68 = uVar68 >> 0x18 | uVar68 << 8;
      uVar105 = uVar98 >> 0x18 | uVar98 << 8;
      uVar52 = uVar71 >> 0x18 | uVar71 << 8;
      uVar101 = uVar70 >> 0x18 | uVar70 << 8;
      uVar65 = uVar68 + uVar65;
      uVar72 = uVar105 + uVar72;
      uVar49 = uVar52 + uVar49;
      uVar106 = uVar101 + uVar106;
      uVar82 = uVar65 ^ uVar82;
      uVar94 = uVar72 ^ uVar94;
      uVar90 = uVar49 ^ uVar90;
      uVar67 = uVar106 ^ uVar67;
      uVar98 = uVar82 >> 0x19 | uVar82 << 7;
      uVar71 = uVar94 >> 0x19 | uVar94 << 7;
      uVar70 = uVar90 >> 0x19 | uVar90 << 7;
      uVar67 = uVar67 >> 0x19 | uVar67 << 7;
    } while (iVar53 != 0);
    iVar53 = uVar102 + 0x79622d32;
    auVar124._4_4_ = iVar53;
    auVar124._0_4_ = iVar53;
    auVar124._8_4_ = iVar53;
    auVar124._12_4_ = iVar53;
    iVar54 = uVar104 + 0x3320646e;
    auVar136 = NEON_ushl(auVar124,ZEXT816(0xffffffe8fffffff0),4);
    local_1a0 = CONCAT17((char)((uint)iVar54 >> 0x18),
                         CONCAT16((char)((uint)iVar54 >> 0x10),
                                  CONCAT15((char)((uint)iVar54 >> 8),
                                           CONCAT14((char)iVar54,uVar97 + 0x61707865)))) ^
                0x77ba8856900c369;
    uStack_198 = (ulong)(CONCAT34((int3)uVar100 + 0x206574,
                                  CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar53))) ^
                        0xc600000000) ^ 0x9d6e00bf1b2ef5;
    sVar74 = strlen((char *)&local_1a0);
    bVar6 = DAT_00881e58;
    sVar58 = (ulong)(DAT_00881e58 >> 1);
    if ((DAT_00881e58 & 1) != 0) {
      sVar58 = DAT_00881e60;
    }
    uVar60 = sVar58 + sVar74;
    if (0xfffffffffffffff7 < uVar60) goto LAB_003c7370;
    if (uVar60 < 0x17) {
      bVar48 = false;
      cStack_37f = '\0';
      uStack_37e = 0;
      uStack_378 = 0;
      local_370 = (byte *)0x0;
      local_380 = 0;
    }
    else {
      lVar99 = 0x19;
      if ((uVar60 | 7) != 0x17) {
        lVar99 = (uVar60 | 7) + 1;
      }
                    /* try { // try from 003c1be8 to 003c1bef has its CatchHandler @ 003c7668 */
      local_370 = (byte *)FUN_00860984(lVar99);
      local_380 = 1;
      cStack_37f = (char)((ulong)lVar99 >> 8);
      uStack_37e = (undefined6)((ulong)lVar99 >> 0x10);
      bVar48 = true;
      uStack_378 = uVar60;
    }
    pbVar116 = pbVar84;
    if (bVar48) {
      pbVar116 = local_370;
    }
    if (sVar74 != 0) {
      memcpy(pbVar116,&local_1a0,sVar74);
    }
    if (sVar58 != 0) {
      puVar3 = &DAT_00881e59;
      if ((bVar6 & 1) != 0) {
        puVar3 = DAT_00881e68;
      }
      memmove(pbVar116 + sVar74,puVar3,sVar58);
    }
    (pbVar116 + sVar74)[sVar58] = 0;
                    /* try { // try from 003c1c58 to 003c1c6b has its CatchHandler @ 003c777c */
    pauVar59 = (undefined1 (*) [16])FUN_0081c200(&local_380,&DAT_00151108,2);
    local_500 = *(byte **)pauVar59[1];
    auVar136 = *pauVar59;
    uStack_508 = auVar136._8_8_;
    *(undefined8 *)(*pauVar59 + 8) = 0;
    *(undefined8 *)pauVar59[1] = 0;
    *(undefined8 *)*pauVar59 = 0;
    local_510._0_1_ = auVar136[0];
    uVar60 = (ulong)((byte)local_510 >> 1);
    pbVar116 = pbVar83;
    if (((byte)local_510 & 1) != 0) {
      uVar60 = uStack_508;
      pbVar116 = local_500;
    }
                    /* try { // try from 003c1ca8 to 003c1caf has its CatchHandler @ 003c775c */
    local_510 = auVar136._0_8_;
    FUN_0081c200(&local_3c0,pbVar116,uVar60);
    if ((local_510 & 1) != 0) {
      free(local_500);
    }
    if ((local_380 & 1) != 0) {
      free(local_370);
    }
LAB_003c1ce8:
    uVar105 = 0;
    uVar68 = 0xfc;
    uVar101 = 0xb8811736;
    uVar52 = 0xc51e8b09;
    iVar53 = 10;
    uVar97 = 0x61707865;
    uVar104 = 0x3320646e;
    uVar102 = 0x79622d32;
    uVar100 = 0x6b206574;
    uVar71 = uVar108;
    uVar72 = uVar110;
    uVar65 = uVar111;
    uVar67 = uVar113;
    uVar49 = uVar115;
    uVar98 = uVar114;
    uVar106 = uVar109;
    uVar70 = uVar112;
    do {
      uVar105 = uVar105 ^ uVar97 + uVar67;
      uVar52 = uVar52 ^ uVar104 + uVar98;
      uVar101 = uVar101 ^ uVar102 + uVar71;
      uVar82 = uVar105 >> 0x10 | uVar105 << 0x10;
      uVar68 = uVar68 ^ uVar100 + uVar70;
      uVar94 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar90 = uVar101 >> 0x10 | uVar101 << 0x10;
      uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
      uVar49 = uVar82 + uVar49;
      iVar53 = iVar53 + -1;
      uVar106 = uVar94 + uVar106;
      uVar72 = uVar90 + uVar72;
      uVar105 = uVar49 ^ uVar67;
      uVar52 = uVar106 ^ uVar98;
      uVar65 = uVar68 + uVar65;
      uVar101 = uVar72 ^ uVar71;
      uVar80 = uVar105 >> 0x14 | uVar105 << 0xc;
      uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar105 = uVar65 ^ uVar70;
      uVar101 = uVar101 >> 0x14 | uVar101 << 0xc;
      uVar105 = uVar105 >> 0x14 | uVar105 << 0xc;
      uVar97 = uVar80 + uVar97 + uVar67;
      uVar104 = uVar52 + uVar104 + uVar98;
      uVar102 = uVar101 + uVar102 + uVar71;
      uVar100 = uVar105 + uVar100 + uVar70;
      uVar82 = uVar97 ^ uVar82;
      uVar94 = uVar104 ^ uVar94;
      uVar90 = uVar102 ^ uVar90;
      uVar98 = uVar82 >> 0x18 | uVar82 << 8;
      uVar68 = uVar100 ^ uVar68;
      uVar71 = uVar94 >> 0x18 | uVar94 << 8;
      uVar70 = uVar90 >> 0x18 | uVar90 << 8;
      uVar68 = uVar68 >> 0x18 | uVar68 << 8;
      uVar49 = uVar98 + uVar49;
      uVar106 = uVar71 + uVar106;
      uVar72 = uVar70 + uVar72;
      uVar80 = uVar49 ^ uVar80;
      uVar52 = uVar106 ^ uVar52;
      uVar65 = uVar68 + uVar65;
      uVar101 = uVar72 ^ uVar101;
      uVar52 = uVar52 >> 0x19 | uVar52 << 7;
      uVar105 = uVar65 ^ uVar105;
      uVar101 = uVar101 >> 0x19 | uVar101 << 7;
      uVar67 = uVar80 >> 0x19 | uVar80 << 7;
      uVar105 = uVar105 >> 0x19 | uVar105 << 7;
      uVar97 = uVar52 + uVar97;
      uVar104 = uVar101 + uVar104;
      uVar102 = uVar105 + uVar102;
      uVar100 = uVar100 + uVar67;
      uVar68 = uVar68 ^ uVar97;
      uVar98 = uVar104 ^ uVar98;
      uVar71 = uVar102 ^ uVar71;
      uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
      uVar70 = uVar100 ^ uVar70;
      uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
      uVar71 = uVar71 >> 0x10 | uVar71 << 0x10;
      uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
      uVar72 = uVar68 + uVar72;
      uVar65 = uVar98 + uVar65;
      uVar49 = uVar71 + uVar49;
      uVar52 = uVar72 ^ uVar52;
      uVar106 = uVar70 + uVar106;
      uVar101 = uVar65 ^ uVar101;
      uVar105 = uVar49 ^ uVar105;
      uVar82 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar67 = uVar106 ^ uVar67;
      uVar94 = uVar101 >> 0x14 | uVar101 << 0xc;
      uVar90 = uVar105 >> 0x14 | uVar105 << 0xc;
      uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
      uVar97 = uVar82 + uVar97;
      uVar104 = uVar94 + uVar104;
      uVar102 = uVar90 + uVar102;
      uVar100 = uVar67 + uVar100;
      uVar68 = uVar97 ^ uVar68;
      uVar98 = uVar104 ^ uVar98;
      uVar71 = uVar102 ^ uVar71;
      uVar68 = uVar68 >> 0x18 | uVar68 << 8;
      uVar70 = uVar100 ^ uVar70;
      uVar105 = uVar98 >> 0x18 | uVar98 << 8;
      uVar52 = uVar71 >> 0x18 | uVar71 << 8;
      uVar101 = uVar70 >> 0x18 | uVar70 << 8;
      uVar72 = uVar68 + uVar72;
      uVar65 = uVar105 + uVar65;
      uVar49 = uVar52 + uVar49;
      uVar82 = uVar72 ^ uVar82;
      uVar106 = uVar101 + uVar106;
      uVar94 = uVar65 ^ uVar94;
      uVar90 = uVar49 ^ uVar90;
      uVar67 = uVar106 ^ uVar67;
      uVar98 = uVar82 >> 0x19 | uVar82 << 7;
      uVar71 = uVar94 >> 0x19 | uVar94 << 7;
      uVar70 = uVar90 >> 0x19 | uVar90 << 7;
      uVar67 = uVar67 >> 0x19 | uVar67 << 7;
    } while (iVar53 != 0);
    iVar53 = uVar104 + 0x3320646e;
    iVar54 = uVar100 + 0x6b206574;
    pbVar116 = (byte *)*param_4;
    pbVar117 = (byte *)param_4[1];
    local_1c0 = CONCAT17((char)((uint)iVar53 >> 0x18),
                         CONCAT16((char)((uint)iVar53 >> 0x10),
                                  CONCAT15((char)((uint)iVar53 >> 8),
                                           CONCAT14((char)iVar53,uVar97 + 0x61707865)))) ^
                0xcb507528b44f2944;
    uStack_1b8 = CONCAT17((char)((uint)iVar54 >> 0x18),
                          CONCAT16((char)((uint)iVar54 >> 0x10),
                                   CONCAT15((char)((uint)iVar54 >> 8),
                                            CONCAT14((char)iVar54,uVar102 + 0x79622d32)))) ^
                 0x45516376f107b531;
    local_1b0 = (ushort)(byte)((char)uVar67 + 0x26U ^ 0x5f);
    for (; pbVar116 != pbVar117; pbVar116 = pbVar116 + 0x30) {
      uVar60 = (ulong)(*pbVar116 >> 1);
      if ((*pbVar116 & 1) != 0) {
        uVar60 = *(ulong *)(pbVar116 + 8);
      }
      uVar78 = __strlen_chk(&local_1c0,0x12);
      if (uVar60 == uVar78) {
        pbVar86 = *(byte **)(pbVar116 + 0x10);
        uVar60 = (ulong)(*pbVar116 >> 1);
        if ((*pbVar116 & 1) == 0) {
          pbVar86 = pbVar116 + 1;
        }
        else {
          uVar60 = *(ulong *)(pbVar116 + 8);
        }
        if (uVar60 == 0) goto LAB_003c2168;
        puVar63 = &local_1c0;
        while( true ) {
          bVar6 = *pbVar86;
          bVar15 = (byte)*puVar63;
          uVar72 = (uint)bVar6;
          if (0xffffffe5 < bVar6 - 0x5b) {
            uVar72 = bVar6 | 0x20;
          }
          uVar65 = (uint)bVar15;
          if (0xffffffe5 < bVar15 - 0x5b) {
            uVar65 = bVar15 | 0x20;
          }
          if (uVar72 != uVar65) break;
          uVar60 = uVar60 - 1;
          pbVar86 = pbVar86 + 1;
          puVar63 = (ulong *)((long)puVar63 + 1);
          if (uVar60 == 0) goto LAB_003c2168;
        }
      }
    }
    sVar58 = strlen((char *)&local_1c0);
    if (0xfffffffffffffff7 < sVar58) goto LAB_003c7354;
    if (sVar58 < 0x17) {
      local_2d0 = (byte)((int)sVar58 << 1);
      pbVar116 = (byte *)((ulong)&local_2d0 | 1);
      if (sVar58 != 0) goto LAB_003c2050;
    }
    else {
      lVar99 = 0x19;
      if ((sVar58 | 7) != 0x17) {
        lVar99 = (sVar58 | 7) + 1;
      }
                    /* try { // try from 003c2034 to 003c203b has its CatchHandler @ 003c7664 */
      pbVar116 = (byte *)FUN_00860984(lVar99);
      local_2d0 = (byte)lVar99 | 1;
      uStack_2cf = (ushort)((ulong)lVar99 >> 8);
      bStack_2cd = (byte)((ulong)lVar99 >> 0x18);
      bStack_2cc = (byte)((ulong)lVar99 >> 0x20);
      bStack_2cb = (byte)((ulong)lVar99 >> 0x28);
      uStack_2ca = (undefined1)((ulong)lVar99 >> 0x30);
      uStack_2c9 = (undefined1)((ulong)lVar99 >> 0x38);
      uStack_2c8 = sVar58;
      local_2c0 = pbVar116;
LAB_003c2050:
      memcpy(pbVar116,&local_1c0,sVar58);
    }
    pbVar116[sVar58] = 0;
                    /* try { // try from 003c2064 to 003c2077 has its CatchHandler @ 003c7744 */
    pauVar59 = (undefined1 (*) [16])FUN_0081c200(&local_2d0,&DAT_001581b9,2);
    local_390 = *(byte **)pauVar59[1];
    auVar136 = *pauVar59;
    uStack_398 = auVar136._8_8_;
    local_3a0 = auVar136[0];
    uStack_39f = auVar136._1_7_;
    *(undefined8 *)(*pauVar59 + 8) = 0;
    *(undefined8 *)pauVar59[1] = 0;
    *(undefined8 *)*pauVar59 = 0;
    if (((DAT_00881e28 & 1) == 0) && (iVar53 = FUN_00840f6c(&DAT_00881e28), iVar53 != 0)) {
                    /* try { // try from 003c6778 to 003c677b has its CatchHandler @ 003c74f8 */
      FUN_003dbad0();
      __cxa_atexit((undefined *)0x81bf48,&DAT_00881e58,&PTR_LOOP_00865530);
      FUN_008410b0(&DAT_00881e28);
    }
    if ((DAT_00881e58 & 1) == 0) {
      sVar58 = (ulong)(DAT_00881e58 >> 1);
      puVar3 = &DAT_00881e59;
    }
    else {
      sVar58 = DAT_00881e60;
      puVar3 = DAT_00881e68;
    }
                    /* try { // try from 003c20c4 to 003c20cb has its CatchHandler @ 003c771c */
    pauVar59 = (undefined1 (*) [16])FUN_0081c200(&local_3a0,puVar3,sVar58);
    local_370 = *(byte **)pauVar59[1];
    auVar136 = *pauVar59;
    uStack_378 = auVar136._8_8_;
    local_380 = auVar136[0];
    cStack_37f = auVar136[1];
    uStack_37e = auVar136._2_6_;
    *(undefined8 *)(*pauVar59 + 8) = 0;
    *(undefined8 *)pauVar59[1] = 0;
    *(undefined8 *)*pauVar59 = 0;
                    /* try { // try from 003c20e4 to 003c20f7 has its CatchHandler @ 003c76f4 */
    pauVar59 = (undefined1 (*) [16])FUN_0081c200(&local_380,&DAT_00151108,2);
    local_500 = *(byte **)pauVar59[1];
    auVar136 = *pauVar59;
    uStack_508 = auVar136._8_8_;
    *(undefined8 *)(*pauVar59 + 8) = 0;
    *(undefined8 *)pauVar59[1] = 0;
    *(undefined8 *)*pauVar59 = 0;
    local_510._0_1_ = auVar136[0];
    uVar60 = (ulong)((byte)local_510 >> 1);
    pbVar116 = pbVar83;
    if (((byte)local_510 & 1) != 0) {
      uVar60 = uStack_508;
      pbVar116 = local_500;
    }
                    /* try { // try from 003c2130 to 003c2137 has its CatchHandler @ 003c76b0 */
    local_510 = auVar136._0_8_;
    FUN_0081c200(&local_3c0,pbVar116,uVar60);
    if ((local_510 & 1) != 0) {
      free(local_500);
    }
    if ((local_380 & 1) != 0) {
      free(local_370);
    }
    if ((local_3a0 & 1) != 0) {
      free(local_390);
    }
    if ((local_2d0 & 1) != 0) {
      free(local_2c0);
    }
LAB_003c2168:
    puVar5 = (ulong *)param_4[1];
    uVar60 = local_410;
    for (puVar63 = (ulong *)*param_4; local_410 = uVar60, puVar63 != puVar5; puVar63 = puVar63 + 6)
    {
      if ((*puVar63 & 1) == 0) {
        local_490 = (byte *)puVar63[2];
        local_4a0 = *puVar63;
        uStack_498 = puVar63[1];
      }
      else {
                    /* try { // try from 003c247c to 003c2483 has its CatchHandler @ 003c7a80 */
        FUN_0024a7cc(&local_4a0,puVar63[2],puVar63[1]);
      }
      local_500 = local_490;
      uStack_508 = uStack_498;
      pbVar116 = (byte *)((ulong)&local_4a0 | 1);
      uVar60 = local_4a0 >> 1 & 0x7f;
      if ((local_4a0 & 1) != 0) {
        pbVar116 = local_490;
        uVar60 = uStack_498;
      }
      if (uVar60 != 0) {
        pbVar117 = pbVar116;
        if (7 < uVar60) {
          if (uVar60 < 0x20) {
            uVar92 = 0;
          }
          else {
            uVar92 = uVar60 & 0xffffffffffffffe0;
            pauVar59 = (undefined1 (*) [16])(pbVar116 + 0x10);
            uVar78 = uVar60 & 0xffffffffffffffe0;
            do {
              bVar6 = pauVar59[-1][0];
              bVar15 = pauVar59[-1][1];
              bVar16 = pauVar59[-1][2];
              bVar17 = pauVar59[-1][3];
              bVar18 = pauVar59[-1][4];
              bVar19 = pauVar59[-1][5];
              bVar20 = pauVar59[-1][6];
              bVar21 = pauVar59[-1][7];
              bVar22 = pauVar59[-1][8];
              bVar23 = pauVar59[-1][9];
              bVar24 = pauVar59[-1][10];
              bVar25 = pauVar59[-1][0xb];
              bVar26 = pauVar59[-1][0xc];
              bVar27 = pauVar59[-1][0xd];
              bVar28 = pauVar59[-1][0xe];
              bVar29 = pauVar59[-1][0xf];
              auVar136 = *pauVar59;
              uVar78 = uVar78 - 0x20;
              auVar13[8] = auVar136[8] | 0x20;
              auVar13._0_8_ = auVar136._0_8_ | 0x2020202020202020;
              auVar13[9] = auVar136[9] | 0x20;
              auVar13[10] = auVar136[10] | 0x20;
              auVar13[0xb] = auVar136[0xb] | 0x20;
              auVar13[0xc] = auVar136[0xc] | 0x20;
              auVar13[0xd] = auVar136[0xd] | 0x20;
              auVar13[0xe] = auVar136[0xe] | 0x20;
              auVar13[0xf] = auVar136[0xf] | 0x20;
              auVar12[1] = -((byte)(auVar136[1] + 0xa5U) < 0xe6);
              auVar12[0] = -((byte)(auVar136[0] + 0xa5U) < 0xe6);
              auVar12[2] = -((byte)(auVar136[2] + 0xa5U) < 0xe6);
              auVar12[3] = -((byte)(auVar136[3] + 0xa5U) < 0xe6);
              auVar12[4] = -((byte)(auVar136[4] + 0xa5U) < 0xe6);
              auVar12[5] = -((byte)(auVar136[5] + 0xa5U) < 0xe6);
              auVar12[6] = -((byte)(auVar136[6] + 0xa5U) < 0xe6);
              auVar12[7] = -((byte)(auVar136[7] + 0xa5U) < 0xe6);
              auVar12[8] = -((byte)(auVar136[8] + 0xa5) < 0xe6);
              auVar12[9] = -((byte)(auVar136[9] + 0xa5) < 0xe6);
              auVar12[10] = -((byte)(auVar136[10] + 0xa5) < 0xe6);
              auVar12[0xb] = -((byte)(auVar136[0xb] + 0xa5) < 0xe6);
              auVar12[0xc] = -((byte)(auVar136[0xc] + 0xa5) < 0xe6);
              auVar12[0xd] = -((byte)(auVar136[0xd] + 0xa5) < 0xe6);
              auVar12[0xe] = -((byte)(auVar136[0xe] + 0xa5) < 0xe6);
              auVar12[0xf] = -((byte)(auVar136[0xf] + 0xa5) < 0xe6);
              auVar136 = auVar136 ^ (auVar136 ^ auVar13) & ~auVar12;
              pauVar59[-1][8] =
                   bVar22 ^ (bVar22 ^ (bVar22 | 0x20)) & ~-((byte)(bVar22 + 0xa5) < 0xe6);
              pauVar59[-1][9] =
                   bVar23 ^ (bVar23 ^ (bVar23 | 0x20)) & ~-((byte)(bVar23 + 0xa5) < 0xe6);
              pauVar59[-1][10] =
                   bVar24 ^ (bVar24 ^ (bVar24 | 0x20)) & ~-((byte)(bVar24 + 0xa5) < 0xe6);
              pauVar59[-1][0xb] =
                   bVar25 ^ (bVar25 ^ (bVar25 | 0x20)) & ~-((byte)(bVar25 + 0xa5) < 0xe6);
              pauVar59[-1][0xc] =
                   bVar26 ^ (bVar26 ^ (bVar26 | 0x20)) & ~-((byte)(bVar26 + 0xa5) < 0xe6);
              pauVar59[-1][0xd] =
                   bVar27 ^ (bVar27 ^ (bVar27 | 0x20)) & ~-((byte)(bVar27 + 0xa5) < 0xe6);
              pauVar59[-1][0xe] =
                   bVar28 ^ (bVar28 ^ (bVar28 | 0x20)) & ~-((byte)(bVar28 + 0xa5) < 0xe6);
              pauVar59[-1][0xf] =
                   bVar29 ^ (bVar29 ^ (bVar29 | 0x20)) & ~-((byte)(bVar29 + 0xa5) < 0xe6);
              pauVar59[-1][0] = bVar6 ^ (bVar6 ^ (bVar6 | 0x20)) & ~-((byte)(bVar6 + 0xa5) < 0xe6);
              pauVar59[-1][1] =
                   bVar15 ^ (bVar15 ^ (bVar15 | 0x20)) & ~-((byte)(bVar15 + 0xa5) < 0xe6);
              pauVar59[-1][2] =
                   bVar16 ^ (bVar16 ^ (bVar16 | 0x20)) & ~-((byte)(bVar16 + 0xa5) < 0xe6);
              pauVar59[-1][3] =
                   bVar17 ^ (bVar17 ^ (bVar17 | 0x20)) & ~-((byte)(bVar17 + 0xa5) < 0xe6);
              pauVar59[-1][4] =
                   bVar18 ^ (bVar18 ^ (bVar18 | 0x20)) & ~-((byte)(bVar18 + 0xa5) < 0xe6);
              pauVar59[-1][5] =
                   bVar19 ^ (bVar19 ^ (bVar19 | 0x20)) & ~-((byte)(bVar19 + 0xa5) < 0xe6);
              pauVar59[-1][6] =
                   bVar20 ^ (bVar20 ^ (bVar20 | 0x20)) & ~-((byte)(bVar20 + 0xa5) < 0xe6);
              pauVar59[-1][7] =
                   bVar21 ^ (bVar21 ^ (bVar21 | 0x20)) & ~-((byte)(bVar21 + 0xa5) < 0xe6);
              *(long *)(*pauVar59 + 8) = auVar136._8_8_;
              *(long *)*pauVar59 = auVar136._0_8_;
              pauVar59 = pauVar59 + 2;
            } while (uVar78 != 0);
            if (uVar60 == uVar92) goto LAB_003c257c;
            if ((uVar60 & 0x18) == 0) {
              pbVar117 = pbVar116 + uVar92;
              goto LAB_003c2558;
            }
          }
          uVar78 = uVar60 & 0xfffffffffffffff8;
          pbVar117 = pbVar116 + uVar78;
          lVar99 = uVar92 - uVar78;
          puVar93 = (ulong *)(pbVar116 + uVar92);
          do {
            uVar92 = *puVar93;
            lVar99 = lVar99 + 8;
            *puVar93 = uVar92 ^ (uVar92 ^ (uVar92 | 0x2020202020202020)) &
                                ~CONCAT17(-((byte)((char)(uVar92 >> 0x38) + 0xa5U) < 0xe6),
                                          CONCAT16(-((byte)((char)(uVar92 >> 0x30) + 0xa5U) < 0xe6),
                                                   CONCAT15(-((byte)((char)(uVar92 >> 0x28) + 0xa5U)
                                                             < 0xe6),CONCAT14(-((byte)((char)(uVar92
                                                                                             >> 0x20
                                                  ) + 0xa5U) < 0xe6),
                                                  CONCAT13(-((byte)((char)(uVar92 >> 0x18) + 0xa5U)
                                                            < 0xe6),CONCAT12(-((byte)((char)(uVar92 
                                                  >> 0x10) + 0xa5U) < 0xe6),
                                                  CONCAT11(-((byte)((char)(uVar92 >> 8) + 0xa5U) <
                                                            0xe6),-((byte)((char)uVar92 + 0xa5U) <
                                                                   0xe6))))))));
            puVar93 = puVar93 + 1;
          } while (lVar99 != 0);
          if (uVar60 == uVar78) goto LAB_003c257c;
        }
LAB_003c2558:
        do {
          bVar6 = *pbVar117;
          if (0xffffffe5 < bVar6 - 0x5b) {
            bVar6 = bVar6 | 0x20;
          }
          pbVar86 = pbVar117 + 1;
          *pbVar117 = bVar6;
          pbVar117 = pbVar86;
        } while (pbVar86 != pbVar116 + uVar60);
      }
LAB_003c257c:
      local_490 = (byte *)0x0;
      uStack_498 = 0;
      local_510 = local_4a0;
      local_4a0 = 0;
      bVar6 = (byte)*puVar63;
      sVar58 = (ulong)(bVar6 >> 1);
      if ((bVar6 & 1) != 0) {
        sVar58 = puVar63[1];
      }
      if (sVar58 != 0) {
        pbVar116 = (byte *)puVar63[2];
        sVar74 = 0;
        if ((bVar6 & 1) == 0) {
          pbVar116 = (byte *)((long)puVar63 + 1);
        }
        do {
          if ((pbVar116[sVar74] == 10) || (pbVar116[sVar74] == 0xd)) {
            if ((sVar58 != sVar74) && (sVar74 != 0xffffffffffffffff)) goto LAB_003c2668;
            break;
          }
          sVar74 = sVar74 + 1;
        } while (sVar58 != sVar74);
        pbVar117 = (byte *)((long)puVar63 + 0x19);
        uVar60 = (ulong)(byte)((byte)puVar63[3] >> 1);
        if (((byte)puVar63[3] & 1) != 0) {
          pbVar117 = (byte *)puVar63[5];
          uVar60 = puVar63[4];
        }
        if (uVar60 != 0) {
          uVar78 = 0;
          do {
            if ((pbVar117[uVar78] == 10) || (pbVar117[uVar78] == 0xd)) {
              if ((uVar60 != uVar78) && (uVar78 != 0xffffffffffffffff)) goto LAB_003c2668;
              break;
            }
            uVar78 = uVar78 + 1;
          } while (uVar60 != uVar78);
        }
        pvVar62 = memchr(pbVar116,0x3a,sVar58);
        uVar60 = local_510;
        if ((pvVar62 == (void *)0x0) || ((long)pvVar62 - (long)pbVar116 == -1)) {
          uVar105 = 0;
          uVar68 = 0xfd;
          uVar52 = 0x94bb07ae;
          uVar101 = 0x434863aa;
          iVar53 = 10;
          uVar104 = 0x61707865;
          uVar97 = 0x3320646e;
          uVar102 = 0x79622d32;
          uVar100 = 0x6b206574;
          local_2ec = 0;
          uVar49 = uVar115;
          uVar71 = uVar114;
          uVar98 = uVar108;
          uVar72 = uVar110;
          uVar70 = uVar112;
          uVar67 = uVar113;
          uVar106 = uVar109;
          uVar65 = uVar111;
          do {
            uVar105 = uVar105 ^ uVar104 + uVar67;
            uVar52 = uVar52 ^ uVar102 + uVar98;
            uVar101 = uVar101 ^ uVar97 + uVar71;
            uVar90 = uVar105 >> 0x10 | uVar105 << 0x10;
            uVar68 = uVar68 ^ uVar100 + uVar70;
            uVar94 = uVar52 >> 0x10 | uVar52 << 0x10;
            uVar82 = uVar101 >> 0x10 | uVar101 << 0x10;
            uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
            uVar49 = uVar90 + uVar49;
            iVar53 = iVar53 + -1;
            uVar72 = uVar94 + uVar72;
            uVar106 = uVar82 + uVar106;
            uVar105 = uVar49 ^ uVar67;
            uVar52 = uVar72 ^ uVar98;
            uVar65 = uVar68 + uVar65;
            uVar101 = uVar106 ^ uVar71;
            uVar80 = uVar105 >> 0x14 | uVar105 << 0xc;
            uVar105 = uVar65 ^ uVar70;
            uVar101 = uVar101 >> 0x14 | uVar101 << 0xc;
            uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
            uVar105 = uVar105 >> 0x14 | uVar105 << 0xc;
            uVar97 = uVar101 + uVar97 + uVar71;
            uVar104 = uVar80 + uVar104 + uVar67;
            uVar102 = uVar52 + uVar102 + uVar98;
            uVar100 = uVar105 + uVar100 + uVar70;
            uVar82 = uVar97 ^ uVar82;
            uVar94 = uVar102 ^ uVar94;
            uVar68 = uVar100 ^ uVar68;
            uVar90 = uVar104 ^ uVar90;
            uVar71 = uVar82 >> 0x18 | uVar82 << 8;
            uVar70 = uVar94 >> 0x18 | uVar94 << 8;
            uVar68 = uVar68 >> 0x18 | uVar68 << 8;
            uVar98 = uVar90 >> 0x18 | uVar90 << 8;
            uVar106 = uVar71 + uVar106;
            uVar72 = uVar70 + uVar72;
            uVar65 = uVar68 + uVar65;
            uVar49 = uVar98 + uVar49;
            uVar101 = uVar106 ^ uVar101;
            uVar52 = uVar72 ^ uVar52;
            uVar105 = uVar65 ^ uVar105;
            uVar80 = uVar49 ^ uVar80;
            uVar101 = uVar101 >> 0x19 | uVar101 << 7;
            uVar52 = uVar52 >> 0x19 | uVar52 << 7;
            uVar105 = uVar105 >> 0x19 | uVar105 << 7;
            uVar67 = uVar80 >> 0x19 | uVar80 << 7;
            uVar104 = uVar101 + uVar104;
            uVar97 = uVar52 + uVar97;
            uVar102 = uVar105 + uVar102;
            uVar100 = uVar100 + uVar67;
            uVar68 = uVar68 ^ uVar104;
            uVar98 = uVar97 ^ uVar98;
            uVar71 = uVar102 ^ uVar71;
            uVar82 = uVar68 >> 0x10 | uVar68 << 0x10;
            uVar70 = uVar100 ^ uVar70;
            uVar68 = uVar98 >> 0x10 | uVar98 << 0x10;
            uVar98 = uVar71 >> 0x10 | uVar71 << 0x10;
            uVar71 = uVar70 >> 0x10 | uVar70 << 0x10;
            uVar72 = uVar82 + uVar72;
            uVar65 = uVar68 + uVar65;
            uVar49 = uVar98 + uVar49;
            uVar101 = uVar72 ^ uVar101;
            uVar52 = uVar65 ^ uVar52;
            uVar105 = uVar49 ^ uVar105;
            uVar106 = uVar71 + uVar106;
            uVar70 = uVar52 >> 0x14 | uVar52 << 0xc;
            uVar67 = uVar106 ^ uVar67;
            uVar94 = uVar101 >> 0x14 | uVar101 << 0xc;
            uVar90 = uVar105 >> 0x14 | uVar105 << 0xc;
            uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
            uVar97 = uVar70 + uVar97;
            uVar104 = uVar94 + uVar104;
            uVar102 = uVar90 + uVar102;
            uVar68 = uVar97 ^ uVar68;
            uVar100 = uVar67 + uVar100;
            uVar82 = uVar104 ^ uVar82;
            uVar98 = uVar102 ^ uVar98;
            uVar71 = uVar100 ^ uVar71;
            uVar105 = uVar68 >> 0x18 | uVar68 << 8;
            uVar68 = uVar82 >> 0x18 | uVar82 << 8;
            uVar101 = uVar98 >> 0x18 | uVar98 << 8;
            uVar52 = uVar71 >> 0x18 | uVar71 << 8;
            uVar65 = uVar105 + uVar65;
            uVar72 = uVar68 + uVar72;
            uVar49 = uVar101 + uVar49;
            uVar70 = uVar65 ^ uVar70;
            uVar106 = uVar52 + uVar106;
            uVar94 = uVar72 ^ uVar94;
            uVar90 = uVar49 ^ uVar90;
            uVar98 = uVar70 >> 0x19 | uVar70 << 7;
            uVar67 = uVar106 ^ uVar67;
            uVar71 = uVar94 >> 0x19 | uVar94 << 7;
            uVar70 = uVar90 >> 0x19 | uVar90 << 7;
            uVar67 = uVar67 >> 0x19 | uVar67 << 7;
          } while (iVar53 != 0);
          iVar53 = uVar104 + 0x61707865;
          auVar126._4_4_ = iVar53;
          auVar126._0_4_ = iVar53;
          auVar126._8_4_ = iVar53;
          auVar126._12_4_ = iVar53;
          auVar136 = NEON_ushl(auVar126,ZEXT816(0xffffffe8fffffff0),4);
          sVar58 = local_510 >> 1 & 0x7f;
          if ((local_510 & 1) != 0) {
            sVar58 = uStack_508;
          }
          local_2f0 = CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar53)) ^ 0x23be6ede;
          sVar74 = strlen((char *)&local_2f0);
          if (sVar58 == sVar74) {
            pbVar116 = pbVar83;
            if ((uVar60 & 1) != 0) {
              pbVar116 = local_500;
            }
            iVar53 = memcmp(pbVar116,&local_2f0,sVar58);
            if (iVar53 == 0) goto LAB_003c2668;
          }
          uStack_1c6 = 0;
          uVar105 = 0;
          uVar68 = 0xfe;
          uVar101 = 0x65ca51b8;
          uVar52 = 0xa8420e6b;
          iVar53 = 10;
          uVar97 = 0x61707865;
          uVar104 = 0x3320646e;
          uVar102 = 0x79622d32;
          uVar100 = 0x6b206574;
          uVar71 = uVar114;
          uVar98 = uVar108;
          uVar72 = uVar110;
          uVar49 = uVar115;
          uVar70 = uVar112;
          uVar67 = uVar113;
          uVar106 = uVar109;
          uVar65 = uVar111;
          do {
            uVar105 = uVar105 ^ uVar97 + uVar67;
            uVar52 = uVar52 ^ uVar104 + uVar71;
            uVar101 = uVar101 ^ uVar102 + uVar98;
            uVar82 = uVar105 >> 0x10 | uVar105 << 0x10;
            uVar68 = uVar68 ^ uVar100 + uVar70;
            uVar94 = uVar52 >> 0x10 | uVar52 << 0x10;
            uVar90 = uVar101 >> 0x10 | uVar101 << 0x10;
            uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
            uVar49 = uVar82 + uVar49;
            iVar53 = iVar53 + -1;
            uVar106 = uVar94 + uVar106;
            uVar72 = uVar90 + uVar72;
            uVar105 = uVar49 ^ uVar67;
            uVar52 = uVar106 ^ uVar71;
            uVar101 = uVar72 ^ uVar98;
            uVar65 = uVar68 + uVar65;
            uVar80 = uVar105 >> 0x14 | uVar105 << 0xc;
            uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
            uVar105 = uVar65 ^ uVar70;
            uVar101 = uVar101 >> 0x14 | uVar101 << 0xc;
            uVar105 = uVar105 >> 0x14 | uVar105 << 0xc;
            uVar97 = uVar80 + uVar97 + uVar67;
            uVar104 = uVar52 + uVar104 + uVar71;
            uVar102 = uVar101 + uVar102 + uVar98;
            uVar100 = uVar105 + uVar100 + uVar70;
            uVar82 = uVar97 ^ uVar82;
            uVar94 = uVar104 ^ uVar94;
            uVar90 = uVar102 ^ uVar90;
            uVar98 = uVar82 >> 0x18 | uVar82 << 8;
            uVar68 = uVar100 ^ uVar68;
            uVar71 = uVar94 >> 0x18 | uVar94 << 8;
            uVar70 = uVar90 >> 0x18 | uVar90 << 8;
            uVar68 = uVar68 >> 0x18 | uVar68 << 8;
            uVar49 = uVar98 + uVar49;
            uVar106 = uVar71 + uVar106;
            uVar72 = uVar70 + uVar72;
            uVar80 = uVar49 ^ uVar80;
            uVar52 = uVar106 ^ uVar52;
            uVar101 = uVar72 ^ uVar101;
            uVar65 = uVar68 + uVar65;
            uVar52 = uVar52 >> 0x19 | uVar52 << 7;
            uVar101 = uVar101 >> 0x19 | uVar101 << 7;
            uVar105 = uVar65 ^ uVar105;
            uVar67 = uVar80 >> 0x19 | uVar80 << 7;
            uVar105 = uVar105 >> 0x19 | uVar105 << 7;
            uVar97 = uVar52 + uVar97;
            uVar104 = uVar101 + uVar104;
            uVar102 = uVar105 + uVar102;
            uVar100 = uVar100 + uVar67;
            uVar68 = uVar68 ^ uVar97;
            uVar98 = uVar104 ^ uVar98;
            uVar71 = uVar102 ^ uVar71;
            uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
            uVar70 = uVar100 ^ uVar70;
            uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
            uVar71 = uVar71 >> 0x10 | uVar71 << 0x10;
            uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
            uVar72 = uVar68 + uVar72;
            uVar65 = uVar98 + uVar65;
            uVar49 = uVar71 + uVar49;
            uVar52 = uVar72 ^ uVar52;
            uVar101 = uVar65 ^ uVar101;
            uVar106 = uVar70 + uVar106;
            uVar105 = uVar49 ^ uVar105;
            uVar82 = uVar52 >> 0x14 | uVar52 << 0xc;
            uVar94 = uVar101 >> 0x14 | uVar101 << 0xc;
            uVar67 = uVar106 ^ uVar67;
            uVar90 = uVar105 >> 0x14 | uVar105 << 0xc;
            uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
            uVar97 = uVar82 + uVar97;
            uVar104 = uVar94 + uVar104;
            uVar102 = uVar90 + uVar102;
            uVar100 = uVar67 + uVar100;
            uVar68 = uVar97 ^ uVar68;
            uVar98 = uVar104 ^ uVar98;
            uVar71 = uVar102 ^ uVar71;
            uVar68 = uVar68 >> 0x18 | uVar68 << 8;
            uVar70 = uVar100 ^ uVar70;
            uVar105 = uVar98 >> 0x18 | uVar98 << 8;
            uVar52 = uVar71 >> 0x18 | uVar71 << 8;
            uVar101 = uVar70 >> 0x18 | uVar70 << 8;
            uVar72 = uVar68 + uVar72;
            uVar65 = uVar105 + uVar65;
            uVar49 = uVar52 + uVar49;
            uVar82 = uVar72 ^ uVar82;
            uVar94 = uVar65 ^ uVar94;
            uVar106 = uVar101 + uVar106;
            uVar90 = uVar49 ^ uVar90;
            uVar98 = uVar94 >> 0x19 | uVar94 << 7;
            uVar67 = uVar106 ^ uVar67;
            uVar71 = uVar82 >> 0x19 | uVar82 << 7;
            uVar70 = uVar90 >> 0x19 | uVar90 << 7;
            uVar67 = uVar67 >> 0x19 | uVar67 << 7;
          } while (iVar53 != 0);
          iVar53 = uVar104 + 0x3320646e;
          bStack_1c8 = (byte)(uVar102 + 0x2d32) ^ 0x10;
          bStack_1c7 = (byte)(uVar102 + 0x2d32 >> 8) ^ 0x6d;
          local_1d0 = CONCAT16((char)((uint)iVar53 >> 0x10),
                               CONCAT15((char)((uint)iVar53 >> 8),
                                        CONCAT14((char)iVar53,uVar97 + 0x61707865))) ^
                      0x906f64bedaf9fb;
          bStack_1c9 = (byte)((uint)iVar53 >> 0x18) ^ 0xa1;
          sVar74 = strlen((char *)&local_1d0);
          if (sVar58 == sVar74) {
            pbVar116 = pbVar83;
            if ((uVar60 & 1) != 0) {
              pbVar116 = local_500;
            }
            iVar53 = memcmp(pbVar116,&local_1d0,sVar58);
            if (iVar53 == 0) goto LAB_003c2668;
          }
          uVar60 = local_510;
          uStack_1d2 = 0;
          uVar105 = 0;
          uVar68 = 0xff;
          uVar101 = 0x25fcb1c;
          uVar52 = 0x3ec8bd3e;
          iVar53 = 10;
          uVar97 = 0x61707865;
          uVar104 = 0x3320646e;
          uVar102 = 0x79622d32;
          uVar100 = 0x6b206574;
          uVar49 = uVar115;
          uVar98 = uVar114;
          uVar71 = uVar108;
          uVar72 = uVar110;
          uVar70 = uVar112;
          uVar67 = uVar113;
          uVar106 = uVar109;
          uVar65 = uVar111;
          do {
            uVar105 = uVar105 ^ uVar97 + uVar67;
            uVar52 = uVar52 ^ uVar104 + uVar98;
            uVar101 = uVar101 ^ uVar102 + uVar71;
            uVar82 = uVar105 >> 0x10 | uVar105 << 0x10;
            uVar68 = uVar68 ^ uVar100 + uVar70;
            uVar94 = uVar52 >> 0x10 | uVar52 << 0x10;
            uVar90 = uVar101 >> 0x10 | uVar101 << 0x10;
            uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
            uVar49 = uVar82 + uVar49;
            iVar53 = iVar53 + -1;
            uVar106 = uVar94 + uVar106;
            uVar72 = uVar90 + uVar72;
            uVar105 = uVar49 ^ uVar67;
            uVar52 = uVar106 ^ uVar98;
            uVar65 = uVar68 + uVar65;
            uVar101 = uVar72 ^ uVar71;
            uVar80 = uVar105 >> 0x14 | uVar105 << 0xc;
            uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
            uVar105 = uVar65 ^ uVar70;
            uVar101 = uVar101 >> 0x14 | uVar101 << 0xc;
            uVar105 = uVar105 >> 0x14 | uVar105 << 0xc;
            uVar97 = uVar80 + uVar97 + uVar67;
            uVar104 = uVar52 + uVar104 + uVar98;
            uVar102 = uVar101 + uVar102 + uVar71;
            uVar100 = uVar105 + uVar100 + uVar70;
            uVar82 = uVar97 ^ uVar82;
            uVar94 = uVar104 ^ uVar94;
            uVar90 = uVar102 ^ uVar90;
            uVar98 = uVar82 >> 0x18 | uVar82 << 8;
            uVar68 = uVar100 ^ uVar68;
            uVar71 = uVar94 >> 0x18 | uVar94 << 8;
            uVar70 = uVar90 >> 0x18 | uVar90 << 8;
            uVar68 = uVar68 >> 0x18 | uVar68 << 8;
            uVar49 = uVar98 + uVar49;
            uVar106 = uVar71 + uVar106;
            uVar72 = uVar70 + uVar72;
            uVar80 = uVar49 ^ uVar80;
            uVar52 = uVar106 ^ uVar52;
            uVar65 = uVar68 + uVar65;
            uVar101 = uVar72 ^ uVar101;
            uVar52 = uVar52 >> 0x19 | uVar52 << 7;
            uVar105 = uVar65 ^ uVar105;
            uVar101 = uVar101 >> 0x19 | uVar101 << 7;
            uVar67 = uVar80 >> 0x19 | uVar80 << 7;
            uVar105 = uVar105 >> 0x19 | uVar105 << 7;
            uVar97 = uVar52 + uVar97;
            uVar104 = uVar101 + uVar104;
            uVar102 = uVar105 + uVar102;
            uVar100 = uVar100 + uVar67;
            uVar68 = uVar68 ^ uVar97;
            uVar98 = uVar104 ^ uVar98;
            uVar71 = uVar102 ^ uVar71;
            uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
            uVar70 = uVar100 ^ uVar70;
            uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
            uVar71 = uVar71 >> 0x10 | uVar71 << 0x10;
            uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
            uVar72 = uVar68 + uVar72;
            uVar65 = uVar98 + uVar65;
            uVar49 = uVar71 + uVar49;
            uVar52 = uVar72 ^ uVar52;
            uVar106 = uVar70 + uVar106;
            uVar101 = uVar65 ^ uVar101;
            uVar105 = uVar49 ^ uVar105;
            uVar82 = uVar52 >> 0x14 | uVar52 << 0xc;
            uVar67 = uVar106 ^ uVar67;
            uVar94 = uVar101 >> 0x14 | uVar101 << 0xc;
            uVar90 = uVar105 >> 0x14 | uVar105 << 0xc;
            uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
            uVar97 = uVar82 + uVar97;
            uVar104 = uVar94 + uVar104;
            uVar102 = uVar90 + uVar102;
            uVar100 = uVar67 + uVar100;
            uVar68 = uVar97 ^ uVar68;
            uVar98 = uVar104 ^ uVar98;
            uVar71 = uVar102 ^ uVar71;
            uVar68 = uVar68 >> 0x18 | uVar68 << 8;
            uVar70 = uVar100 ^ uVar70;
            uVar105 = uVar98 >> 0x18 | uVar98 << 8;
            uVar52 = uVar71 >> 0x18 | uVar71 << 8;
            uVar101 = uVar70 >> 0x18 | uVar70 << 8;
            uVar72 = uVar68 + uVar72;
            uVar65 = uVar105 + uVar65;
            uVar49 = uVar52 + uVar49;
            uVar82 = uVar72 ^ uVar82;
            uVar106 = uVar101 + uVar106;
            uVar94 = uVar65 ^ uVar94;
            uVar90 = uVar49 ^ uVar90;
            uVar98 = uVar82 >> 0x19 | uVar82 << 7;
            uVar67 = uVar106 ^ uVar67;
            uVar71 = uVar94 >> 0x19 | uVar94 << 7;
            uVar70 = uVar90 >> 0x19 | uVar90 << 7;
            uVar67 = uVar67 >> 0x19 | uVar67 << 7;
          } while (iVar53 != 0);
          iVar53 = uVar102 + 0x79622d32;
          auVar127._4_4_ = iVar53;
          auVar127._0_4_ = iVar53;
          auVar127._8_4_ = iVar53;
          auVar127._12_4_ = iVar53;
          iVar54 = uVar104 + 0x3320646e;
          auVar136 = NEON_ushl(auVar127,ZEXT816(0xffffffe8fffffff0),4);
          local_1d4 = (byte)(uVar100 + 0x6574) ^ 0x6e;
          local_1d8 = CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar53)) ^ 0x30df228e;
          local_1e0 = CONCAT16((char)((uint)iVar54 >> 0x10),
                               CONCAT15((char)((uint)iVar54 >> 8),
                                        CONCAT14((char)iVar54,uVar97 + 0x61707865))) ^
                      0xbb5accae68958;
          bStack_1d9 = (byte)((uint)iVar54 >> 0x18) ^ 0x31;
          local_1d3 = (byte)(uVar100 + 0x6574 >> 8) ^ 0x71;
          sVar58 = local_510 >> 1 & 0x7f;
          if ((local_510 & 1) != 0) {
            sVar58 = uStack_508;
          }
          sVar74 = strlen((char *)&local_1e0);
          if (sVar58 == sVar74) {
            pbVar116 = pbVar83;
            if ((uVar60 & 1) != 0) {
              pbVar116 = local_500;
            }
            iVar53 = memcmp(pbVar116,&local_1e0,sVar58);
            if (iVar53 == 0) goto LAB_003c2668;
          }
          uVar105 = 0;
          uVar68 = 0x100;
          uVar101 = 0x71dee1;
          uVar52 = 0x51690eb1;
          iVar53 = 10;
          uVar97 = 0x61707865;
          uVar104 = 0x3320646e;
          uVar102 = 0x79622d32;
          uVar100 = 0x6b206574;
          uVar49 = uVar115;
          uVar98 = uVar114;
          uVar71 = uVar108;
          uVar72 = uVar110;
          uVar70 = uVar112;
          uVar67 = uVar113;
          uVar106 = uVar109;
          uVar65 = uVar111;
          do {
            uVar105 = uVar105 ^ uVar97 + uVar67;
            uVar52 = uVar52 ^ uVar104 + uVar98;
            uVar101 = uVar101 ^ uVar102 + uVar71;
            uVar82 = uVar105 >> 0x10 | uVar105 << 0x10;
            uVar68 = uVar68 ^ uVar100 + uVar70;
            uVar94 = uVar52 >> 0x10 | uVar52 << 0x10;
            uVar90 = uVar101 >> 0x10 | uVar101 << 0x10;
            uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
            uVar49 = uVar82 + uVar49;
            iVar53 = iVar53 + -1;
            uVar106 = uVar94 + uVar106;
            uVar72 = uVar90 + uVar72;
            uVar105 = uVar49 ^ uVar67;
            uVar52 = uVar106 ^ uVar98;
            uVar65 = uVar68 + uVar65;
            uVar101 = uVar72 ^ uVar71;
            uVar80 = uVar105 >> 0x14 | uVar105 << 0xc;
            uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
            uVar105 = uVar65 ^ uVar70;
            uVar101 = uVar101 >> 0x14 | uVar101 << 0xc;
            uVar105 = uVar105 >> 0x14 | uVar105 << 0xc;
            uVar97 = uVar80 + uVar97 + uVar67;
            uVar104 = uVar52 + uVar104 + uVar98;
            uVar102 = uVar101 + uVar102 + uVar71;
            uVar100 = uVar105 + uVar100 + uVar70;
            uVar82 = uVar97 ^ uVar82;
            uVar94 = uVar104 ^ uVar94;
            uVar90 = uVar102 ^ uVar90;
            uVar98 = uVar82 >> 0x18 | uVar82 << 8;
            uVar68 = uVar100 ^ uVar68;
            uVar71 = uVar94 >> 0x18 | uVar94 << 8;
            uVar70 = uVar90 >> 0x18 | uVar90 << 8;
            uVar68 = uVar68 >> 0x18 | uVar68 << 8;
            uVar49 = uVar98 + uVar49;
            uVar106 = uVar71 + uVar106;
            uVar72 = uVar70 + uVar72;
            uVar80 = uVar49 ^ uVar80;
            uVar52 = uVar106 ^ uVar52;
            uVar65 = uVar68 + uVar65;
            uVar101 = uVar72 ^ uVar101;
            uVar52 = uVar52 >> 0x19 | uVar52 << 7;
            uVar105 = uVar65 ^ uVar105;
            uVar101 = uVar101 >> 0x19 | uVar101 << 7;
            uVar67 = uVar80 >> 0x19 | uVar80 << 7;
            uVar105 = uVar105 >> 0x19 | uVar105 << 7;
            uVar97 = uVar52 + uVar97;
            uVar104 = uVar101 + uVar104;
            uVar102 = uVar105 + uVar102;
            uVar100 = uVar100 + uVar67;
            uVar68 = uVar68 ^ uVar97;
            uVar98 = uVar104 ^ uVar98;
            uVar71 = uVar102 ^ uVar71;
            uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
            uVar70 = uVar100 ^ uVar70;
            uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
            uVar71 = uVar71 >> 0x10 | uVar71 << 0x10;
            uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
            uVar72 = uVar68 + uVar72;
            uVar65 = uVar98 + uVar65;
            uVar49 = uVar71 + uVar49;
            uVar52 = uVar72 ^ uVar52;
            uVar106 = uVar70 + uVar106;
            uVar101 = uVar65 ^ uVar101;
            uVar105 = uVar49 ^ uVar105;
            uVar82 = uVar52 >> 0x14 | uVar52 << 0xc;
            uVar67 = uVar106 ^ uVar67;
            uVar94 = uVar101 >> 0x14 | uVar101 << 0xc;
            uVar90 = uVar105 >> 0x14 | uVar105 << 0xc;
            uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
            uVar97 = uVar82 + uVar97;
            uVar104 = uVar94 + uVar104;
            uVar102 = uVar90 + uVar102;
            uVar100 = uVar67 + uVar100;
            uVar68 = uVar97 ^ uVar68;
            uVar98 = uVar104 ^ uVar98;
            uVar71 = uVar102 ^ uVar71;
            uVar68 = uVar68 >> 0x18 | uVar68 << 8;
            uVar70 = uVar100 ^ uVar70;
            uVar105 = uVar98 >> 0x18 | uVar98 << 8;
            uVar52 = uVar71 >> 0x18 | uVar71 << 8;
            uVar101 = uVar70 >> 0x18 | uVar70 << 8;
            uVar72 = uVar68 + uVar72;
            uVar65 = uVar105 + uVar65;
            uVar49 = uVar52 + uVar49;
            uVar82 = uVar72 ^ uVar82;
            uVar106 = uVar101 + uVar106;
            uVar94 = uVar65 ^ uVar94;
            uVar90 = uVar49 ^ uVar90;
            uVar67 = uVar106 ^ uVar67;
            uVar98 = uVar82 >> 0x19 | uVar82 << 7;
            uVar71 = uVar94 >> 0x19 | uVar94 << 7;
            uVar70 = uVar90 >> 0x19 | uVar90 << 7;
            uVar67 = uVar67 >> 0x19 | uVar67 << 7;
          } while (iVar53 != 0);
          iVar53 = uVar104 + 0x3320646e;
          iVar54 = uVar100 + 0x6b206574;
          local_200 = CONCAT17((char)((uint)iVar53 >> 0x18),
                               CONCAT16((char)((uint)iVar53 >> 0x10),
                                        CONCAT15((char)((uint)iVar53 >> 8),
                                                 CONCAT14((char)iVar53,uVar97 + 0x61707865)))) ^
                      0xed5108b9da59e504;
          uStack_1f8 = CONCAT17((char)((uint)iVar54 >> 0x18),
                                CONCAT16((char)((uint)iVar54 >> 0x10),
                                         CONCAT15((char)((uint)iVar54 >> 8),
                                                  CONCAT14((char)iVar54,uVar102 + 0x79622d32)))) ^
                       0x7d062fb8201d5337;
          local_1f0 = (ushort)(byte)((char)uVar67 + 0x26U ^ 0x4f);
          sVar74 = strlen((char *)&local_200);
          if (sVar58 == sVar74) {
            pbVar116 = pbVar83;
            if ((uVar60 & 1) != 0) {
              pbVar116 = local_500;
            }
            iVar53 = memcmp(pbVar116,&local_200,sVar58);
            if (iVar53 == 0) goto LAB_003c2668;
          }
          uVar60 = local_510;
          uVar105 = 0;
          uVar68 = 0x101;
          uVar101 = 0x353138d6;
          uVar52 = 0xeecfc97b;
          iVar53 = 10;
          uVar97 = 0x61707865;
          uVar104 = 0x3320646e;
          uVar102 = 0x79622d32;
          uVar100 = 0x6b206574;
          uVar49 = uVar115;
          uVar98 = uVar114;
          uVar71 = uVar108;
          uVar65 = uVar110;
          uVar70 = uVar112;
          uVar67 = uVar113;
          uVar106 = uVar109;
          uVar72 = uVar111;
          do {
            uVar105 = uVar105 ^ uVar97 + uVar67;
            uVar52 = uVar52 ^ uVar104 + uVar98;
            uVar101 = uVar101 ^ uVar102 + uVar71;
            uVar82 = uVar105 >> 0x10 | uVar105 << 0x10;
            uVar68 = uVar68 ^ uVar100 + uVar70;
            uVar90 = uVar52 >> 0x10 | uVar52 << 0x10;
            uVar94 = uVar101 >> 0x10 | uVar101 << 0x10;
            uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
            uVar49 = uVar82 + uVar49;
            iVar53 = iVar53 + -1;
            uVar106 = uVar90 + uVar106;
            uVar65 = uVar94 + uVar65;
            uVar105 = uVar49 ^ uVar67;
            uVar52 = uVar106 ^ uVar98;
            uVar101 = uVar65 ^ uVar71;
            uVar72 = uVar68 + uVar72;
            uVar80 = uVar105 >> 0x14 | uVar105 << 0xc;
            uVar105 = uVar72 ^ uVar70;
            uVar101 = uVar101 >> 0x14 | uVar101 << 0xc;
            uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
            uVar105 = uVar105 >> 0x14 | uVar105 << 0xc;
            uVar97 = uVar80 + uVar97 + uVar67;
            uVar102 = uVar101 + uVar102 + uVar71;
            uVar104 = uVar52 + uVar104 + uVar98;
            uVar100 = uVar105 + uVar100 + uVar70;
            uVar82 = uVar97 ^ uVar82;
            uVar94 = uVar102 ^ uVar94;
            uVar90 = uVar104 ^ uVar90;
            uVar98 = uVar82 >> 0x18 | uVar82 << 8;
            uVar68 = uVar100 ^ uVar68;
            uVar70 = uVar94 >> 0x18 | uVar94 << 8;
            uVar71 = uVar90 >> 0x18 | uVar90 << 8;
            uVar68 = uVar68 >> 0x18 | uVar68 << 8;
            uVar49 = uVar98 + uVar49;
            uVar65 = uVar70 + uVar65;
            uVar106 = uVar71 + uVar106;
            uVar80 = uVar49 ^ uVar80;
            uVar101 = uVar65 ^ uVar101;
            uVar72 = uVar68 + uVar72;
            uVar52 = uVar106 ^ uVar52;
            uVar101 = uVar101 >> 0x19 | uVar101 << 7;
            uVar105 = uVar72 ^ uVar105;
            uVar52 = uVar52 >> 0x19 | uVar52 << 7;
            uVar67 = uVar80 >> 0x19 | uVar80 << 7;
            uVar105 = uVar105 >> 0x19 | uVar105 << 7;
            uVar104 = uVar101 + uVar104;
            uVar97 = uVar52 + uVar97;
            uVar102 = uVar105 + uVar102;
            uVar100 = uVar100 + uVar67;
            uVar98 = uVar104 ^ uVar98;
            uVar68 = uVar68 ^ uVar97;
            uVar71 = uVar102 ^ uVar71;
            uVar70 = uVar100 ^ uVar70;
            uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
            uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
            uVar71 = uVar71 >> 0x10 | uVar71 << 0x10;
            uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
            uVar72 = uVar98 + uVar72;
            uVar65 = uVar68 + uVar65;
            uVar49 = uVar71 + uVar49;
            uVar101 = uVar72 ^ uVar101;
            uVar106 = uVar70 + uVar106;
            uVar52 = uVar65 ^ uVar52;
            uVar105 = uVar49 ^ uVar105;
            uVar67 = uVar106 ^ uVar67;
            uVar82 = uVar52 >> 0x14 | uVar52 << 0xc;
            uVar94 = uVar101 >> 0x14 | uVar101 << 0xc;
            uVar90 = uVar105 >> 0x14 | uVar105 << 0xc;
            uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
            uVar97 = uVar82 + uVar97;
            uVar104 = uVar94 + uVar104;
            uVar102 = uVar90 + uVar102;
            uVar100 = uVar67 + uVar100;
            uVar68 = uVar97 ^ uVar68;
            uVar98 = uVar104 ^ uVar98;
            uVar71 = uVar102 ^ uVar71;
            uVar70 = uVar100 ^ uVar70;
            uVar68 = uVar68 >> 0x18 | uVar68 << 8;
            uVar105 = uVar98 >> 0x18 | uVar98 << 8;
            uVar52 = uVar71 >> 0x18 | uVar71 << 8;
            uVar101 = uVar70 >> 0x18 | uVar70 << 8;
            uVar65 = uVar68 + uVar65;
            uVar72 = uVar105 + uVar72;
            uVar49 = uVar52 + uVar49;
            uVar106 = uVar101 + uVar106;
            uVar82 = uVar65 ^ uVar82;
            uVar94 = uVar72 ^ uVar94;
            uVar90 = uVar49 ^ uVar90;
            uVar67 = uVar106 ^ uVar67;
            uVar98 = uVar82 >> 0x19 | uVar82 << 7;
            uVar71 = uVar94 >> 0x19 | uVar94 << 7;
            uVar70 = uVar90 >> 0x19 | uVar90 << 7;
            uVar67 = uVar67 >> 0x19 | uVar67 << 7;
          } while (iVar53 != 0);
          iVar53 = uVar102 + 0x79622d32;
          auVar128._4_4_ = iVar53;
          auVar128._0_4_ = iVar53;
          auVar128._8_4_ = iVar53;
          auVar128._12_4_ = iVar53;
          iVar54 = uVar104 + 0x3320646e;
          auVar136 = NEON_ushl(auVar128,ZEXT816(0xffffffe8fffffff0),4);
          local_210 = CONCAT17((char)((uint)iVar54 >> 0x18),
                               CONCAT16((char)((uint)iVar54 >> 0x10),
                                        CONCAT15((char)((uint)iVar54 >> 8),
                                                 CONCAT14((char)iVar54,uVar97 + 0x61707865)))) ^
                      0x5308fa33d0b47aca;
          sVar58 = local_510 >> 1 & 0x7f;
          if ((local_510 & 1) != 0) {
            sVar58 = uStack_508;
          }
          uStack_208 = (ulong)(CONCAT34((int3)uVar100 + 0x206574,
                                        CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar53))) ^
                              0x7800000000) ^ 0x5a3a00c0ade886;
          sVar74 = strlen((char *)&local_210);
          if (sVar58 == sVar74) {
            pbVar116 = pbVar83;
            if ((uVar60 & 1) != 0) {
              pbVar116 = local_500;
            }
            iVar53 = memcmp(pbVar116,&local_210,sVar58);
            if (iVar53 == 0) goto LAB_003c2668;
          }
          bVar6 = (byte)*puVar63;
          sVar58 = (ulong)(bVar6 >> 1);
          if ((bVar6 & 1) != 0) {
            sVar58 = puVar63[1];
          }
          uVar60 = sVar58 + 2;
          if (0xfffffffffffffff7 < uVar60) {
            if (*(long *)(lVar11 + 0x28) != local_98) goto LAB_003c7b24;
                    /* try { // try from 003c7314 to 003c731b has its CatchHandler @ 003c7930 */
            FUN_001f3b50(&local_2d0);
            goto LAB_003c731c;
          }
          if (uVar60 < 0x17) {
            uStack_2cf = 0;
            bStack_2cd = 0;
            bStack_2cc = 0;
            bStack_2cb = 0;
            uStack_2ca = 0;
            uStack_2c9 = 0;
            pbVar116 = (byte *)((ulong)&local_2d0 | 1);
            uStack_2c8 = 0;
            local_2c0 = (byte *)0x0;
            local_2d0 = (byte)((int)uVar60 << 1);
            if (sVar58 != 0) goto LAB_003c3450;
          }
          else {
            lVar99 = 0x19;
            if ((uVar60 | 7) != 0x17) {
              lVar99 = (uVar60 | 7) + 1;
            }
                    /* try { // try from 003c3430 to 003c3437 has its CatchHandler @ 003c77c8 */
            pbVar116 = (byte *)FUN_00860984(lVar99);
            local_2d0 = (byte)lVar99 | 1;
            uStack_2cf = (ushort)((ulong)lVar99 >> 8);
            bStack_2cd = (byte)((ulong)lVar99 >> 0x18);
            bStack_2cc = (byte)((ulong)lVar99 >> 0x20);
            bStack_2cb = (byte)((ulong)lVar99 >> 0x28);
            uStack_2ca = (undefined1)((ulong)lVar99 >> 0x30);
            uStack_2c9 = (undefined1)((ulong)lVar99 >> 0x38);
            uStack_2c8 = uVar60;
            local_2c0 = pbVar116;
LAB_003c3450:
            pbVar117 = (byte *)((long)puVar63 + 1);
            if ((bVar6 & 1) != 0) {
              pbVar117 = (byte *)puVar63[2];
            }
            memmove(pbVar116,pbVar117,sVar58);
          }
          pbVar116 = pbVar116 + sVar58;
          pbVar116[0] = 0x3a;
          pbVar116[1] = 0x20;
          pbVar116[2] = 0;
          uVar60 = (ulong)(byte)((byte)puVar63[3] >> 1);
          pbVar116 = (byte *)((long)puVar63 + 0x19);
          if (((byte)puVar63[3] & 1) != 0) {
            uVar60 = puVar63[4];
            pbVar116 = (byte *)puVar63[5];
          }
                    /* try { // try from 003c3498 to 003c349f has its CatchHandler @ 003c79ac */
          pauVar59 = (undefined1 (*) [16])FUN_0081c200(&local_2d0,pbVar116,uVar60);
          local_390 = *(byte **)pauVar59[1];
          auVar136 = *pauVar59;
          uStack_398 = auVar136._8_8_;
          local_3a0 = auVar136[0];
          uStack_39f = auVar136._1_7_;
          *(undefined8 *)(*pauVar59 + 8) = 0;
          *(undefined8 *)pauVar59[1] = 0;
          *(undefined8 *)*pauVar59 = 0;
                    /* try { // try from 003c34bc to 003c34cf has its CatchHandler @ 003c7984 */
          pauVar59 = (undefined1 (*) [16])FUN_0081c200(&local_3a0,&DAT_00151108,2);
          local_370 = *(byte **)pauVar59[1];
          auVar136 = *pauVar59;
          uStack_378 = auVar136._8_8_;
          local_380 = auVar136[0];
          cStack_37f = auVar136[1];
          uStack_37e = auVar136._2_6_;
          *(undefined8 *)(*pauVar59 + 8) = 0;
          *(undefined8 *)pauVar59[1] = 0;
          *(undefined8 *)*pauVar59 = 0;
          uVar60 = (ulong)(local_380 >> 1);
          pbVar116 = pbVar84;
          if ((local_380 & 1) != 0) {
            uVar60 = uStack_378;
            pbVar116 = local_370;
          }
                    /* try { // try from 003c350c to 003c3513 has its CatchHandler @ 003c7940 */
          FUN_0081c200(&local_3c0,pbVar116,uVar60);
          if ((local_380 & 1) != 0) {
            free(local_370);
          }
          if ((local_3a0 & 1) != 0) {
            free(local_390);
          }
          if ((local_2d0 & 1) != 0) {
            free(local_2c0);
          }
        }
      }
LAB_003c2668:
      if ((local_510 & 1) != 0) {
        free(local_500);
      }
      uVar60 = local_410;
    }
    uVar78 = local_430 >> 1 & 0x7f;
    if ((local_430 & 1) != 0) {
      uVar78 = uStack_428;
    }
    if (uVar78 == 0) {
      bVar48 = false;
    }
    else {
      sVar58 = uVar60 >> 1 & 0x7f;
      if ((uVar60 & 1) != 0) {
        sVar58 = sStack_408;
      }
      if (sVar58 == 3) {
        psVar79 = psVar81;
        if ((uVar60 & 1) != 0) {
          psVar79 = local_400;
        }
        if (*psVar79 == 0x4547 && (char)psVar79[1] == 'T') {
          bVar48 = false;
          goto LAB_003c3594;
        }
      }
      uVar105 = 0;
      uVar68 = 0x102;
      uVar52 = 0xc9861cf4;
      uVar101 = 0x454279ee;
      iVar53 = 10;
      uVar104 = 0x61707865;
      uVar97 = 0x3320646e;
      uVar102 = 0x79622d32;
      uVar100 = 0x6b206574;
      local_2fc = 0;
      uVar49 = uVar115;
      uVar71 = uVar114;
      uVar98 = uVar108;
      uVar72 = uVar110;
      uVar67 = uVar113;
      uVar106 = uVar109;
      uVar70 = uVar112;
      uVar65 = uVar111;
      do {
        uVar105 = uVar105 ^ uVar104 + uVar67;
        uVar52 = uVar52 ^ uVar102 + uVar98;
        uVar101 = uVar101 ^ uVar97 + uVar71;
        uVar90 = uVar105 >> 0x10 | uVar105 << 0x10;
        uVar68 = uVar68 ^ uVar100 + uVar70;
        uVar94 = uVar52 >> 0x10 | uVar52 << 0x10;
        uVar82 = uVar101 >> 0x10 | uVar101 << 0x10;
        uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
        uVar49 = uVar90 + uVar49;
        iVar53 = iVar53 + -1;
        uVar72 = uVar94 + uVar72;
        uVar106 = uVar82 + uVar106;
        uVar105 = uVar49 ^ uVar67;
        uVar52 = uVar72 ^ uVar98;
        uVar65 = uVar68 + uVar65;
        uVar101 = uVar106 ^ uVar71;
        uVar80 = uVar105 >> 0x14 | uVar105 << 0xc;
        uVar105 = uVar65 ^ uVar70;
        uVar101 = uVar101 >> 0x14 | uVar101 << 0xc;
        uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
        uVar105 = uVar105 >> 0x14 | uVar105 << 0xc;
        uVar97 = uVar101 + uVar97 + uVar71;
        uVar104 = uVar80 + uVar104 + uVar67;
        uVar102 = uVar52 + uVar102 + uVar98;
        uVar100 = uVar105 + uVar100 + uVar70;
        uVar82 = uVar97 ^ uVar82;
        uVar94 = uVar102 ^ uVar94;
        uVar68 = uVar100 ^ uVar68;
        uVar90 = uVar104 ^ uVar90;
        uVar71 = uVar82 >> 0x18 | uVar82 << 8;
        uVar70 = uVar94 >> 0x18 | uVar94 << 8;
        uVar68 = uVar68 >> 0x18 | uVar68 << 8;
        uVar98 = uVar90 >> 0x18 | uVar90 << 8;
        uVar106 = uVar71 + uVar106;
        uVar72 = uVar70 + uVar72;
        uVar65 = uVar68 + uVar65;
        uVar49 = uVar98 + uVar49;
        uVar101 = uVar106 ^ uVar101;
        uVar52 = uVar72 ^ uVar52;
        uVar105 = uVar65 ^ uVar105;
        uVar80 = uVar49 ^ uVar80;
        uVar101 = uVar101 >> 0x19 | uVar101 << 7;
        uVar52 = uVar52 >> 0x19 | uVar52 << 7;
        uVar105 = uVar105 >> 0x19 | uVar105 << 7;
        uVar67 = uVar80 >> 0x19 | uVar80 << 7;
        uVar104 = uVar101 + uVar104;
        uVar97 = uVar52 + uVar97;
        uVar102 = uVar105 + uVar102;
        uVar100 = uVar100 + uVar67;
        uVar68 = uVar68 ^ uVar104;
        uVar98 = uVar97 ^ uVar98;
        uVar71 = uVar102 ^ uVar71;
        uVar82 = uVar68 >> 0x10 | uVar68 << 0x10;
        uVar70 = uVar100 ^ uVar70;
        uVar68 = uVar98 >> 0x10 | uVar98 << 0x10;
        uVar98 = uVar71 >> 0x10 | uVar71 << 0x10;
        uVar71 = uVar70 >> 0x10 | uVar70 << 0x10;
        uVar72 = uVar82 + uVar72;
        uVar65 = uVar68 + uVar65;
        uVar49 = uVar98 + uVar49;
        uVar101 = uVar72 ^ uVar101;
        uVar52 = uVar65 ^ uVar52;
        uVar105 = uVar49 ^ uVar105;
        uVar106 = uVar71 + uVar106;
        uVar70 = uVar52 >> 0x14 | uVar52 << 0xc;
        uVar67 = uVar106 ^ uVar67;
        uVar94 = uVar101 >> 0x14 | uVar101 << 0xc;
        uVar90 = uVar105 >> 0x14 | uVar105 << 0xc;
        uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
        uVar97 = uVar70 + uVar97;
        uVar104 = uVar94 + uVar104;
        uVar102 = uVar90 + uVar102;
        uVar68 = uVar97 ^ uVar68;
        uVar100 = uVar67 + uVar100;
        uVar82 = uVar104 ^ uVar82;
        uVar98 = uVar102 ^ uVar98;
        uVar71 = uVar100 ^ uVar71;
        uVar105 = uVar68 >> 0x18 | uVar68 << 8;
        uVar68 = uVar82 >> 0x18 | uVar82 << 8;
        uVar101 = uVar98 >> 0x18 | uVar98 << 8;
        uVar52 = uVar71 >> 0x18 | uVar71 << 8;
        uVar65 = uVar105 + uVar65;
        uVar72 = uVar68 + uVar72;
        uVar49 = uVar101 + uVar49;
        uVar70 = uVar65 ^ uVar70;
        uVar106 = uVar52 + uVar106;
        uVar94 = uVar72 ^ uVar94;
        uVar90 = uVar49 ^ uVar90;
        uVar98 = uVar70 >> 0x19 | uVar70 << 7;
        uVar67 = uVar106 ^ uVar67;
        uVar71 = uVar94 >> 0x19 | uVar94 << 7;
        uVar70 = uVar90 >> 0x19 | uVar90 << 7;
        uVar67 = uVar67 >> 0x19 | uVar67 << 7;
      } while (iVar53 != 0);
      iVar53 = uVar104 + 0x61707865;
      auVar125._4_4_ = iVar53;
      auVar125._0_4_ = iVar53;
      auVar125._8_4_ = iVar53;
      auVar125._12_4_ = iVar53;
      auVar136 = NEON_ushl(auVar125,ZEXT816(0xffffffe8fffffff0),4);
      local_300 = CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar53)) ^ 0xae1ad116;
      sVar74 = strlen((char *)&local_300);
      if (sVar58 == sVar74) {
        psVar79 = psVar81;
        if ((uVar60 & 1) != 0) {
          psVar79 = local_400;
        }
        iVar53 = memcmp(psVar79,&local_300,sVar58);
        bVar48 = iVar53 != 0;
      }
      else {
        bVar48 = true;
      }
    }
LAB_003c3594:
    uVar60 = local_410;
    uVar105 = 0;
    uVar68 = 0x103;
    uVar52 = 0x9e6225e1;
    uVar101 = 0x609c29f3;
    iVar53 = 10;
    uVar104 = 0x61707865;
    uVar97 = 0x3320646e;
    uVar102 = 0x79622d32;
    uVar100 = 0x6b206574;
    local_30c = 0;
    uVar71 = uVar114;
    uVar98 = uVar108;
    uVar72 = uVar110;
    uVar65 = uVar111;
    uVar67 = uVar113;
    uVar49 = uVar115;
    uVar106 = uVar109;
    uVar70 = uVar112;
    do {
      uVar105 = uVar105 ^ uVar104 + uVar67;
      uVar52 = uVar52 ^ uVar102 + uVar98;
      uVar101 = uVar101 ^ uVar97 + uVar71;
      uVar90 = uVar105 >> 0x10 | uVar105 << 0x10;
      uVar68 = uVar68 ^ uVar100 + uVar70;
      uVar94 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar82 = uVar101 >> 0x10 | uVar101 << 0x10;
      uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
      uVar49 = uVar90 + uVar49;
      iVar53 = iVar53 + -1;
      uVar72 = uVar94 + uVar72;
      uVar106 = uVar82 + uVar106;
      uVar105 = uVar49 ^ uVar67;
      uVar52 = uVar72 ^ uVar98;
      uVar65 = uVar68 + uVar65;
      uVar101 = uVar106 ^ uVar71;
      uVar80 = uVar105 >> 0x14 | uVar105 << 0xc;
      uVar105 = uVar65 ^ uVar70;
      uVar101 = uVar101 >> 0x14 | uVar101 << 0xc;
      uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar105 = uVar105 >> 0x14 | uVar105 << 0xc;
      uVar97 = uVar101 + uVar97 + uVar71;
      uVar104 = uVar80 + uVar104 + uVar67;
      uVar102 = uVar52 + uVar102 + uVar98;
      uVar100 = uVar105 + uVar100 + uVar70;
      uVar82 = uVar97 ^ uVar82;
      uVar94 = uVar102 ^ uVar94;
      uVar68 = uVar100 ^ uVar68;
      uVar90 = uVar104 ^ uVar90;
      uVar71 = uVar82 >> 0x18 | uVar82 << 8;
      uVar70 = uVar94 >> 0x18 | uVar94 << 8;
      uVar68 = uVar68 >> 0x18 | uVar68 << 8;
      uVar98 = uVar90 >> 0x18 | uVar90 << 8;
      uVar106 = uVar71 + uVar106;
      uVar72 = uVar70 + uVar72;
      uVar65 = uVar68 + uVar65;
      uVar49 = uVar98 + uVar49;
      uVar101 = uVar106 ^ uVar101;
      uVar52 = uVar72 ^ uVar52;
      uVar105 = uVar65 ^ uVar105;
      uVar80 = uVar49 ^ uVar80;
      uVar101 = uVar101 >> 0x19 | uVar101 << 7;
      uVar52 = uVar52 >> 0x19 | uVar52 << 7;
      uVar105 = uVar105 >> 0x19 | uVar105 << 7;
      uVar67 = uVar80 >> 0x19 | uVar80 << 7;
      uVar104 = uVar101 + uVar104;
      uVar97 = uVar52 + uVar97;
      uVar102 = uVar105 + uVar102;
      uVar100 = uVar100 + uVar67;
      uVar68 = uVar68 ^ uVar104;
      uVar98 = uVar97 ^ uVar98;
      uVar71 = uVar102 ^ uVar71;
      uVar82 = uVar68 >> 0x10 | uVar68 << 0x10;
      uVar70 = uVar100 ^ uVar70;
      uVar68 = uVar98 >> 0x10 | uVar98 << 0x10;
      uVar98 = uVar71 >> 0x10 | uVar71 << 0x10;
      uVar71 = uVar70 >> 0x10 | uVar70 << 0x10;
      uVar72 = uVar82 + uVar72;
      uVar65 = uVar68 + uVar65;
      uVar49 = uVar98 + uVar49;
      uVar101 = uVar72 ^ uVar101;
      uVar52 = uVar65 ^ uVar52;
      uVar105 = uVar49 ^ uVar105;
      uVar106 = uVar71 + uVar106;
      uVar70 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar67 = uVar106 ^ uVar67;
      uVar94 = uVar101 >> 0x14 | uVar101 << 0xc;
      uVar90 = uVar105 >> 0x14 | uVar105 << 0xc;
      uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
      uVar97 = uVar70 + uVar97;
      uVar104 = uVar94 + uVar104;
      uVar102 = uVar90 + uVar102;
      uVar68 = uVar97 ^ uVar68;
      uVar100 = uVar67 + uVar100;
      uVar82 = uVar104 ^ uVar82;
      uVar98 = uVar102 ^ uVar98;
      uVar71 = uVar100 ^ uVar71;
      uVar105 = uVar68 >> 0x18 | uVar68 << 8;
      uVar68 = uVar82 >> 0x18 | uVar82 << 8;
      uVar101 = uVar98 >> 0x18 | uVar98 << 8;
      uVar52 = uVar71 >> 0x18 | uVar71 << 8;
      uVar65 = uVar105 + uVar65;
      uVar72 = uVar68 + uVar72;
      uVar49 = uVar101 + uVar49;
      uVar70 = uVar65 ^ uVar70;
      uVar106 = uVar52 + uVar106;
      uVar94 = uVar72 ^ uVar94;
      uVar90 = uVar49 ^ uVar90;
      uVar98 = uVar70 >> 0x19 | uVar70 << 7;
      uVar67 = uVar106 ^ uVar67;
      uVar71 = uVar94 >> 0x19 | uVar94 << 7;
      uVar70 = uVar90 >> 0x19 | uVar90 << 7;
      uVar67 = uVar67 >> 0x19 | uVar67 << 7;
    } while (iVar53 != 0);
    iVar53 = uVar104 + 0x61707865;
    auVar129._4_4_ = iVar53;
    auVar129._0_4_ = iVar53;
    auVar129._8_4_ = iVar53;
    auVar129._12_4_ = iVar53;
    auVar136 = NEON_ushl(auVar129,ZEXT816(0xffffffe8fffffff0),4);
    local_310 = CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar53)) ^ 0xddd55d02;
    if (bVar48) {
      uVar60 = local_430 >> 1 & 0x7f;
      if ((local_430 & 1) != 0) {
        uVar60 = uStack_428;
      }
LAB_003c3ae8:
                    /* try { // try from 003c3ae8 to 003c3aef has its CatchHandler @ 003c786c */
      FUN_0081d3b8(&local_3a0,uVar60);
      uVar105 = 0;
      uVar68 = 0x105;
      uVar101 = 0x520c5a54;
      uVar52 = 0x26953799;
      iVar53 = 10;
      uVar104 = 0x61707865;
      uVar97 = 0x3320646e;
      uVar102 = 0x79622d32;
      uVar100 = 0x6b206574;
      local_220 = 0;
      uVar98 = uVar108;
      uVar72 = uVar110;
      uVar65 = uVar111;
      uVar67 = uVar113;
      uVar49 = uVar115;
      uVar71 = uVar114;
      uVar106 = uVar109;
      uVar70 = uVar112;
      do {
        uVar105 = uVar105 ^ uVar104 + uVar67;
        uVar52 = uVar52 ^ uVar97 + uVar71;
        uVar101 = uVar101 ^ uVar102 + uVar98;
        uVar82 = uVar105 >> 0x10 | uVar105 << 0x10;
        uVar68 = uVar68 ^ uVar100 + uVar70;
        uVar94 = uVar52 >> 0x10 | uVar52 << 0x10;
        uVar90 = uVar101 >> 0x10 | uVar101 << 0x10;
        uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
        uVar49 = uVar82 + uVar49;
        iVar53 = iVar53 + -1;
        uVar106 = uVar94 + uVar106;
        uVar72 = uVar90 + uVar72;
        uVar105 = uVar49 ^ uVar67;
        uVar65 = uVar68 + uVar65;
        uVar52 = uVar106 ^ uVar71;
        uVar101 = uVar72 ^ uVar98;
        uVar80 = uVar105 >> 0x14 | uVar105 << 0xc;
        uVar105 = uVar65 ^ uVar70;
        uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
        uVar101 = uVar101 >> 0x14 | uVar101 << 0xc;
        uVar105 = uVar105 >> 0x14 | uVar105 << 0xc;
        uVar104 = uVar80 + uVar104 + uVar67;
        uVar97 = uVar52 + uVar97 + uVar71;
        uVar102 = uVar101 + uVar102 + uVar98;
        uVar100 = uVar105 + uVar100 + uVar70;
        uVar82 = uVar104 ^ uVar82;
        uVar94 = uVar97 ^ uVar94;
        uVar90 = uVar102 ^ uVar90;
        uVar98 = uVar82 >> 0x18 | uVar82 << 8;
        uVar68 = uVar100 ^ uVar68;
        uVar71 = uVar94 >> 0x18 | uVar94 << 8;
        uVar70 = uVar90 >> 0x18 | uVar90 << 8;
        uVar68 = uVar68 >> 0x18 | uVar68 << 8;
        uVar49 = uVar98 + uVar49;
        uVar106 = uVar71 + uVar106;
        uVar72 = uVar70 + uVar72;
        uVar80 = uVar49 ^ uVar80;
        uVar65 = uVar68 + uVar65;
        uVar52 = uVar106 ^ uVar52;
        uVar101 = uVar72 ^ uVar101;
        uVar105 = uVar65 ^ uVar105;
        uVar52 = uVar52 >> 0x19 | uVar52 << 7;
        uVar101 = uVar101 >> 0x19 | uVar101 << 7;
        uVar105 = uVar105 >> 0x19 | uVar105 << 7;
        uVar67 = uVar80 >> 0x19 | uVar80 << 7;
        uVar104 = uVar52 + uVar104;
        uVar97 = uVar101 + uVar97;
        uVar102 = uVar105 + uVar102;
        uVar100 = uVar100 + uVar67;
        uVar68 = uVar68 ^ uVar104;
        uVar98 = uVar97 ^ uVar98;
        uVar71 = uVar102 ^ uVar71;
        uVar82 = uVar68 >> 0x10 | uVar68 << 0x10;
        uVar70 = uVar100 ^ uVar70;
        uVar68 = uVar98 >> 0x10 | uVar98 << 0x10;
        uVar98 = uVar71 >> 0x10 | uVar71 << 0x10;
        uVar71 = uVar70 >> 0x10 | uVar70 << 0x10;
        uVar72 = uVar82 + uVar72;
        uVar65 = uVar68 + uVar65;
        uVar49 = uVar98 + uVar49;
        uVar52 = uVar72 ^ uVar52;
        uVar101 = uVar65 ^ uVar101;
        uVar105 = uVar49 ^ uVar105;
        uVar106 = uVar71 + uVar106;
        uVar70 = uVar101 >> 0x14 | uVar101 << 0xc;
        uVar67 = uVar106 ^ uVar67;
        uVar94 = uVar52 >> 0x14 | uVar52 << 0xc;
        uVar90 = uVar105 >> 0x14 | uVar105 << 0xc;
        uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
        uVar97 = uVar70 + uVar97;
        uVar104 = uVar94 + uVar104;
        uVar102 = uVar90 + uVar102;
        uVar100 = uVar67 + uVar100;
        uVar68 = uVar97 ^ uVar68;
        uVar82 = uVar104 ^ uVar82;
        uVar98 = uVar102 ^ uVar98;
        uVar71 = uVar100 ^ uVar71;
        uVar105 = uVar68 >> 0x18 | uVar68 << 8;
        uVar68 = uVar82 >> 0x18 | uVar82 << 8;
        uVar52 = uVar98 >> 0x18 | uVar98 << 8;
        uVar101 = uVar71 >> 0x18 | uVar71 << 8;
        uVar65 = uVar105 + uVar65;
        uVar72 = uVar68 + uVar72;
        uVar49 = uVar52 + uVar49;
        uVar70 = uVar65 ^ uVar70;
        uVar106 = uVar101 + uVar106;
        uVar94 = uVar72 ^ uVar94;
        uVar90 = uVar49 ^ uVar90;
        uVar98 = uVar70 >> 0x19 | uVar70 << 7;
        uVar67 = uVar106 ^ uVar67;
        uVar71 = uVar94 >> 0x19 | uVar94 << 7;
        uVar70 = uVar90 >> 0x19 | uVar90 << 7;
        uVar67 = uVar67 >> 0x19 | uVar67 << 7;
      } while (iVar53 != 0);
      iVar53 = uVar97 + 0x3320646e;
      iVar54 = uVar100 + 0x6b206574;
      local_230 = CONCAT17((char)((uint)iVar53 >> 0x18),
                           CONCAT16((char)((uint)iVar53 >> 0x10),
                                    CONCAT15((char)((uint)iVar53 >> 8),
                                             CONCAT14((char)iVar53,uVar104 + 0x61707865)))) ^
                  0xde9c83e435a237e;
      uStack_228 = CONCAT17((char)((uint)iVar54 >> 0x18),
                            CONCAT16((char)((uint)iVar54 >> 0x10),
                                     CONCAT15((char)((uint)iVar54 >> 8),
                                              CONCAT14((char)iVar54,uVar102 + 0x79622d32)))) ^
                   0x86c8904cbf2a794b;
      sVar58 = strlen((char *)&local_230);
                    /* try { // try from 003c3d4c to 003c3d5b has its CatchHandler @ 003c7854 */
      pauVar59 = (undefined1 (*) [16])FUN_0081bf60(&local_3a0,0,&local_230,sVar58);
      local_370 = *(byte **)pauVar59[1];
      auVar136 = *pauVar59;
      uStack_378 = auVar136._8_8_;
      local_380 = auVar136[0];
      cStack_37f = auVar136[1];
      uStack_37e = auVar136._2_6_;
      *(undefined8 *)(*pauVar59 + 8) = 0;
      *(undefined8 *)pauVar59[1] = 0;
      *(undefined8 *)*pauVar59 = 0;
                    /* try { // try from 003c3d74 to 003c3d87 has its CatchHandler @ 003c782c */
      pauVar59 = (undefined1 (*) [16])FUN_0081c200(&local_380,&DAT_00151108,2);
      local_500 = *(byte **)pauVar59[1];
      auVar136 = *pauVar59;
      uStack_508 = auVar136._8_8_;
      *(undefined8 *)(*pauVar59 + 8) = 0;
      *(undefined8 *)pauVar59[1] = 0;
      *(undefined8 *)*pauVar59 = 0;
      local_510._0_1_ = auVar136[0];
      uVar60 = (ulong)((byte)local_510 >> 1);
      pbVar116 = pbVar83;
      if (((byte)local_510 & 1) != 0) {
        uVar60 = uStack_508;
        pbVar116 = local_500;
      }
                    /* try { // try from 003c3dc0 to 003c3dc7 has its CatchHandler @ 003c77f0 */
      local_510 = auVar136._0_8_;
      FUN_0081c200(&local_3c0,pbVar116,uVar60);
      if ((local_510 & 1) != 0) {
        free(local_500);
      }
      if ((local_380 & 1) != 0) {
        free(local_370);
      }
      if ((local_3a0 & 1) != 0) {
        free(local_390);
      }
    }
    else {
      sVar58 = local_410 >> 1 & 0x7f;
      if ((local_410 & 1) != 0) {
        sVar58 = sStack_408;
      }
      sVar74 = strlen((char *)&local_310);
      if (sVar58 == sVar74) {
        psVar79 = psVar81;
        if ((uVar60 & 1) != 0) {
          psVar79 = local_400;
        }
        iVar53 = memcmp(psVar79,&local_310,sVar58);
        if (iVar53 != 0) goto LAB_003c3830;
LAB_003c3ae0:
        uVar60 = 0;
        goto LAB_003c3ae8;
      }
LAB_003c3830:
      if (sVar58 == 3) {
        psVar79 = psVar81;
        if ((uVar60 & 1) != 0) {
          psVar79 = local_400;
        }
        if (*psVar79 == 0x5550 && (char)psVar79[1] == 'T') goto LAB_003c3ae0;
      }
      uVar105 = 0;
      uVar68 = 0x104;
      uVar101 = 0x499b3e12;
      uVar52 = 0x1ea3cfdc;
      iVar53 = 10;
      uVar104 = 0x61707865;
      uVar97 = 0x3320646e;
      uVar102 = 0x79622d32;
      uVar100 = 0x6b206574;
      uVar49 = uVar115;
      uVar98 = uVar108;
      uVar72 = uVar110;
      uVar65 = uVar111;
      uVar67 = uVar113;
      uVar71 = uVar114;
      uVar106 = uVar109;
      uVar70 = uVar112;
      do {
        uVar105 = uVar105 ^ uVar104 + uVar67;
        uVar52 = uVar52 ^ uVar97 + uVar71;
        uVar101 = uVar101 ^ uVar102 + uVar98;
        uVar82 = uVar105 >> 0x10 | uVar105 << 0x10;
        uVar68 = uVar68 ^ uVar100 + uVar70;
        uVar94 = uVar52 >> 0x10 | uVar52 << 0x10;
        uVar90 = uVar101 >> 0x10 | uVar101 << 0x10;
        uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
        uVar49 = uVar82 + uVar49;
        iVar53 = iVar53 + -1;
        uVar106 = uVar94 + uVar106;
        uVar72 = uVar90 + uVar72;
        uVar105 = uVar49 ^ uVar67;
        uVar65 = uVar68 + uVar65;
        uVar52 = uVar106 ^ uVar71;
        uVar101 = uVar72 ^ uVar98;
        uVar80 = uVar105 >> 0x14 | uVar105 << 0xc;
        uVar105 = uVar65 ^ uVar70;
        uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
        uVar101 = uVar101 >> 0x14 | uVar101 << 0xc;
        uVar105 = uVar105 >> 0x14 | uVar105 << 0xc;
        uVar104 = uVar80 + uVar104 + uVar67;
        uVar97 = uVar52 + uVar97 + uVar71;
        uVar102 = uVar101 + uVar102 + uVar98;
        uVar100 = uVar105 + uVar100 + uVar70;
        uVar82 = uVar104 ^ uVar82;
        uVar94 = uVar97 ^ uVar94;
        uVar90 = uVar102 ^ uVar90;
        uVar68 = uVar100 ^ uVar68;
        uVar98 = uVar82 >> 0x18 | uVar82 << 8;
        uVar71 = uVar94 >> 0x18 | uVar94 << 8;
        uVar70 = uVar90 >> 0x18 | uVar90 << 8;
        uVar68 = uVar68 >> 0x18 | uVar68 << 8;
        uVar49 = uVar98 + uVar49;
        uVar106 = uVar71 + uVar106;
        uVar72 = uVar70 + uVar72;
        uVar65 = uVar68 + uVar65;
        uVar80 = uVar49 ^ uVar80;
        uVar52 = uVar106 ^ uVar52;
        uVar101 = uVar72 ^ uVar101;
        uVar105 = uVar65 ^ uVar105;
        uVar52 = uVar52 >> 0x19 | uVar52 << 7;
        uVar101 = uVar101 >> 0x19 | uVar101 << 7;
        uVar105 = uVar105 >> 0x19 | uVar105 << 7;
        uVar67 = uVar80 >> 0x19 | uVar80 << 7;
        uVar104 = uVar52 + uVar104;
        uVar97 = uVar101 + uVar97;
        uVar102 = uVar105 + uVar102;
        uVar100 = uVar100 + uVar67;
        uVar68 = uVar68 ^ uVar104;
        uVar98 = uVar97 ^ uVar98;
        uVar71 = uVar102 ^ uVar71;
        uVar82 = uVar68 >> 0x10 | uVar68 << 0x10;
        uVar70 = uVar100 ^ uVar70;
        uVar68 = uVar98 >> 0x10 | uVar98 << 0x10;
        uVar98 = uVar71 >> 0x10 | uVar71 << 0x10;
        uVar71 = uVar70 >> 0x10 | uVar70 << 0x10;
        uVar72 = uVar82 + uVar72;
        uVar65 = uVar68 + uVar65;
        uVar49 = uVar98 + uVar49;
        uVar52 = uVar72 ^ uVar52;
        uVar101 = uVar65 ^ uVar101;
        uVar105 = uVar49 ^ uVar105;
        uVar106 = uVar71 + uVar106;
        uVar70 = uVar101 >> 0x14 | uVar101 << 0xc;
        uVar67 = uVar106 ^ uVar67;
        uVar94 = uVar52 >> 0x14 | uVar52 << 0xc;
        uVar90 = uVar105 >> 0x14 | uVar105 << 0xc;
        uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
        uVar97 = uVar70 + uVar97;
        uVar104 = uVar94 + uVar104;
        uVar102 = uVar90 + uVar102;
        uVar68 = uVar97 ^ uVar68;
        uVar100 = uVar67 + uVar100;
        uVar82 = uVar104 ^ uVar82;
        uVar98 = uVar102 ^ uVar98;
        uVar71 = uVar100 ^ uVar71;
        uVar105 = uVar68 >> 0x18 | uVar68 << 8;
        uVar68 = uVar82 >> 0x18 | uVar82 << 8;
        uVar52 = uVar98 >> 0x18 | uVar98 << 8;
        uVar101 = uVar71 >> 0x18 | uVar71 << 8;
        uVar65 = uVar105 + uVar65;
        uVar72 = uVar68 + uVar72;
        uVar49 = uVar52 + uVar49;
        uVar70 = uVar65 ^ uVar70;
        uVar106 = uVar101 + uVar106;
        uVar94 = uVar72 ^ uVar94;
        uVar90 = uVar49 ^ uVar90;
        uVar98 = uVar70 >> 0x19 | uVar70 << 7;
        uVar67 = uVar106 ^ uVar67;
        uVar71 = uVar94 >> 0x19 | uVar94 << 7;
        uVar70 = uVar90 >> 0x19 | uVar90 << 7;
        uVar67 = uVar67 >> 0x19 | uVar67 << 7;
      } while (iVar53 != 0);
      iVar53 = uVar104 + 0x61707865;
      auVar130._4_4_ = iVar53;
      auVar130._0_4_ = iVar53;
      auVar130._8_4_ = iVar53;
      auVar130._12_4_ = iVar53;
      auVar136 = NEON_ushl(auVar130,ZEXT816(0xffffffe8fffffff0),4);
      local_31c = (ushort)(byte)((char)uVar97 + 0x6eU ^ 0x69);
      local_320 = CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar53)) ^ 0xd7c89484;
      sVar74 = strlen((char *)&local_320);
      if (sVar58 == sVar74) {
        psVar79 = psVar81;
        if ((uVar60 & 1) != 0) {
          psVar79 = local_400;
        }
        iVar53 = memcmp(psVar79,&local_320,sVar58);
        if (iVar53 == 0) goto LAB_003c3ae0;
      }
    }
    uStack_23b = 0;
    uVar105 = 0;
    uVar68 = 0x106;
    uVar101 = 0xd3c55b36;
    uVar52 = 0xa6bfe4ba;
    iVar53 = 10;
    uVar97 = 0x61707865;
    uVar104 = 0x3320646e;
    uVar102 = 0x79622d32;
    uVar100 = 0x6b206574;
    uVar49 = uVar115;
    uVar71 = uVar108;
    uVar72 = uVar110;
    uVar65 = uVar111;
    uVar67 = uVar113;
    uVar98 = uVar114;
    uVar106 = uVar109;
    uVar70 = uVar112;
    do {
      uVar105 = uVar105 ^ uVar97 + uVar67;
      uVar52 = uVar52 ^ uVar104 + uVar98;
      uVar101 = uVar101 ^ uVar102 + uVar71;
      uVar82 = uVar105 >> 0x10 | uVar105 << 0x10;
      uVar68 = uVar68 ^ uVar100 + uVar70;
      uVar94 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar90 = uVar101 >> 0x10 | uVar101 << 0x10;
      uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
      uVar49 = uVar82 + uVar49;
      iVar53 = iVar53 + -1;
      uVar106 = uVar94 + uVar106;
      uVar72 = uVar90 + uVar72;
      uVar105 = uVar49 ^ uVar67;
      uVar52 = uVar106 ^ uVar98;
      uVar65 = uVar68 + uVar65;
      uVar101 = uVar72 ^ uVar71;
      uVar80 = uVar105 >> 0x14 | uVar105 << 0xc;
      uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar105 = uVar65 ^ uVar70;
      uVar101 = uVar101 >> 0x14 | uVar101 << 0xc;
      uVar105 = uVar105 >> 0x14 | uVar105 << 0xc;
      uVar97 = uVar80 + uVar97 + uVar67;
      uVar104 = uVar52 + uVar104 + uVar98;
      uVar102 = uVar101 + uVar102 + uVar71;
      uVar100 = uVar105 + uVar100 + uVar70;
      uVar82 = uVar97 ^ uVar82;
      uVar94 = uVar104 ^ uVar94;
      uVar90 = uVar102 ^ uVar90;
      uVar98 = uVar82 >> 0x18 | uVar82 << 8;
      uVar68 = uVar100 ^ uVar68;
      uVar71 = uVar94 >> 0x18 | uVar94 << 8;
      uVar70 = uVar90 >> 0x18 | uVar90 << 8;
      uVar68 = uVar68 >> 0x18 | uVar68 << 8;
      uVar49 = uVar98 + uVar49;
      uVar106 = uVar71 + uVar106;
      uVar72 = uVar70 + uVar72;
      uVar80 = uVar49 ^ uVar80;
      uVar52 = uVar106 ^ uVar52;
      uVar65 = uVar68 + uVar65;
      uVar101 = uVar72 ^ uVar101;
      uVar52 = uVar52 >> 0x19 | uVar52 << 7;
      uVar105 = uVar65 ^ uVar105;
      uVar101 = uVar101 >> 0x19 | uVar101 << 7;
      uVar67 = uVar80 >> 0x19 | uVar80 << 7;
      uVar105 = uVar105 >> 0x19 | uVar105 << 7;
      uVar97 = uVar52 + uVar97;
      uVar104 = uVar101 + uVar104;
      uVar102 = uVar105 + uVar102;
      uVar100 = uVar100 + uVar67;
      uVar68 = uVar68 ^ uVar97;
      uVar98 = uVar104 ^ uVar98;
      uVar71 = uVar102 ^ uVar71;
      uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
      uVar70 = uVar100 ^ uVar70;
      uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
      uVar71 = uVar71 >> 0x10 | uVar71 << 0x10;
      uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
      uVar72 = uVar68 + uVar72;
      uVar65 = uVar98 + uVar65;
      uVar49 = uVar71 + uVar49;
      uVar52 = uVar72 ^ uVar52;
      uVar106 = uVar70 + uVar106;
      uVar101 = uVar65 ^ uVar101;
      uVar105 = uVar49 ^ uVar105;
      uVar82 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar67 = uVar106 ^ uVar67;
      uVar94 = uVar101 >> 0x14 | uVar101 << 0xc;
      uVar90 = uVar105 >> 0x14 | uVar105 << 0xc;
      uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
      uVar97 = uVar82 + uVar97;
      uVar104 = uVar94 + uVar104;
      uVar102 = uVar90 + uVar102;
      uVar100 = uVar67 + uVar100;
      uVar68 = uVar97 ^ uVar68;
      uVar98 = uVar104 ^ uVar98;
      uVar71 = uVar102 ^ uVar71;
      uVar68 = uVar68 >> 0x18 | uVar68 << 8;
      uVar70 = uVar100 ^ uVar70;
      uVar105 = uVar98 >> 0x18 | uVar98 << 8;
      uVar52 = uVar71 >> 0x18 | uVar71 << 8;
      uVar101 = uVar70 >> 0x18 | uVar70 << 8;
      uVar72 = uVar68 + uVar72;
      uVar65 = uVar105 + uVar65;
      uVar49 = uVar52 + uVar49;
      uVar82 = uVar72 ^ uVar82;
      uVar106 = uVar101 + uVar106;
      uVar94 = uVar65 ^ uVar94;
      uVar90 = uVar49 ^ uVar90;
      uVar98 = uVar82 >> 0x19 | uVar82 << 7;
      uVar67 = uVar106 ^ uVar67;
      uVar71 = uVar94 >> 0x19 | uVar94 << 7;
      uVar70 = uVar90 >> 0x19 | uVar90 << 7;
      uVar67 = uVar67 >> 0x19 | uVar67 << 7;
    } while (iVar53 != 0);
    iVar53 = uVar67 + 0xbbe22926;
    auVar131._4_4_ = iVar53;
    auVar131._0_4_ = iVar53;
    auVar131._8_4_ = iVar53;
    auVar131._12_4_ = iVar53;
    iVar54 = uVar104 + 0x3320646e;
    auVar136 = NEON_ushl(auVar131,ZEXT816(0xffffffe8fffffff0),4);
    iVar73 = uVar100 + 0x6b206574;
    bStack_23c = (char)uVar98 + 0x88U ^ 10;
    uStack_240 = CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar53)) ^ 0xc26257e3;
    local_250 = CONCAT17((char)((uint)iVar54 >> 0x18),
                         CONCAT16((char)((uint)iVar54 >> 0x10),
                                  CONCAT15((char)((uint)iVar54 >> 8),
                                           CONCAT14((char)iVar54,uVar97 + 0x61707865)))) ^
                0xb93c53786a97b708;
    uVar46 = CONCAT15((char)((uint)iVar73 >> 8),CONCAT14((char)iVar73,uVar102 + 0x79622d32));
    uStack_248 = uVar46 ^ 0x9c5bbac66503;
    uStack_242 = (ushort)(CONCAT17((char)((uint)iVar73 >> 0x18),
                                   CONCAT16((char)((uint)iVar73 >> 0x10),uVar46)) >> 0x30) ^ 0xb831;
    sVar58 = strlen((char *)&local_250);
                    /* try { // try from 003c40a4 to 003c40ef has its CatchHandler @ 003c7a18 */
    FUN_0081c200(&local_3c0,&local_250,sVar58);
    if (bVar48) {
      uVar60 = local_430 >> 1 & 0x7f;
      puVar3 = (undefined1 *)((ulong)&local_430 | 1);
      if ((local_430 & 1) != 0) {
        uVar60 = uStack_428;
        puVar3 = local_420;
      }
      FUN_0081c200(&local_3c0,puVar3,uVar60);
    }
    (**(code **)(*local_3d0[0] + 0x98))(local_3d0[0],0x40);
    local_338 = 0;
    local_340 = 0;
    local_330 = (void *)0x0;
    uStack_358 = 0;
    local_360 = 0;
    local_350 = (byte *)0x0;
                    /* try { // try from 003c410c to 003c413b has its CatchHandler @ 003c7a08 */
    uVar60 = FUN_003c7b28(local_3d0[0],local_488,&local_3c0,&local_340,&local_360);
    (**(code **)(*local_3d0[0] + 0xa0))(local_3d0[0],0);
    if ((uVar60 & 1) == 0) {
      uVar60 = local_360 >> 1 & 0x7f;
      if ((local_360 & 1) != 0) {
        uVar60 = uStack_358;
      }
      if (uVar60 == 0) {
        uVar100 = 0x107;
        uVar102 = 0x8f44810c;
        uVar104 = 0xab6d74d;
        iVar51 = 10;
        uVar72 = 0x61707865;
        uVar65 = 0x3320646e;
        uVar49 = 0x79622d32;
        uVar106 = 0x6b206574;
        uVar97 = 0;
        do {
          uVar97 = uVar97 ^ uVar72 + uVar113;
          uVar104 = uVar104 ^ uVar65 + uVar114;
          uVar102 = uVar102 ^ uVar49 + uVar108;
          uVar105 = uVar97 >> 0x10 | uVar97 << 0x10;
          uVar100 = uVar100 ^ uVar106 + uVar112;
          uVar52 = uVar104 >> 0x10 | uVar104 << 0x10;
          uVar101 = uVar102 >> 0x10 | uVar102 << 0x10;
          uVar100 = uVar100 >> 0x10 | uVar100 << 0x10;
          uVar115 = uVar105 + uVar115;
          iVar51 = iVar51 + -1;
          uVar109 = uVar52 + uVar109;
          uVar110 = uVar101 + uVar110;
          uVar97 = uVar115 ^ uVar113;
          uVar104 = uVar109 ^ uVar114;
          uVar102 = uVar110 ^ uVar108;
          uVar111 = uVar100 + uVar111;
          uVar68 = uVar97 >> 0x14 | uVar97 << 0xc;
          uVar104 = uVar104 >> 0x14 | uVar104 << 0xc;
          uVar97 = uVar111 ^ uVar112;
          uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
          uVar97 = uVar97 >> 0x14 | uVar97 << 0xc;
          uVar72 = uVar68 + uVar72 + uVar113;
          uVar65 = uVar104 + uVar65 + uVar114;
          uVar49 = uVar102 + uVar49 + uVar108;
          uVar106 = uVar97 + uVar106 + uVar112;
          uVar105 = uVar72 ^ uVar105;
          uVar52 = uVar65 ^ uVar52;
          uVar101 = uVar49 ^ uVar101;
          uVar108 = uVar105 >> 0x18 | uVar105 << 8;
          uVar100 = uVar106 ^ uVar100;
          uVar113 = uVar52 >> 0x18 | uVar52 << 8;
          uVar112 = uVar101 >> 0x18 | uVar101 << 8;
          uVar114 = uVar100 >> 0x18 | uVar100 << 8;
          uVar115 = uVar108 + uVar115;
          uVar109 = uVar113 + uVar109;
          uVar110 = uVar112 + uVar110;
          uVar68 = uVar115 ^ uVar68;
          uVar104 = uVar109 ^ uVar104;
          uVar102 = uVar110 ^ uVar102;
          uVar111 = uVar114 + uVar111;
          uVar104 = uVar104 >> 0x19 | uVar104 << 7;
          uVar102 = uVar102 >> 0x19 | uVar102 << 7;
          uVar97 = uVar111 ^ uVar97;
          uVar100 = uVar68 >> 0x19 | uVar68 << 7;
          uVar97 = uVar97 >> 0x19 | uVar97 << 7;
          uVar72 = uVar104 + uVar72;
          uVar65 = uVar102 + uVar65;
          uVar49 = uVar97 + uVar49;
          uVar106 = uVar106 + uVar100;
          uVar114 = uVar114 ^ uVar72;
          uVar108 = uVar65 ^ uVar108;
          uVar113 = uVar49 ^ uVar113;
          uVar114 = uVar114 >> 0x10 | uVar114 << 0x10;
          uVar112 = uVar106 ^ uVar112;
          uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
          uVar113 = uVar113 >> 0x10 | uVar113 << 0x10;
          uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
          uVar110 = uVar114 + uVar110;
          uVar111 = uVar108 + uVar111;
          uVar115 = uVar113 + uVar115;
          uVar104 = uVar110 ^ uVar104;
          uVar102 = uVar111 ^ uVar102;
          uVar109 = uVar112 + uVar109;
          uVar97 = uVar115 ^ uVar97;
          uVar105 = uVar104 >> 0x14 | uVar104 << 0xc;
          uVar101 = uVar102 >> 0x14 | uVar102 << 0xc;
          uVar100 = uVar109 ^ uVar100;
          uVar52 = uVar97 >> 0x14 | uVar97 << 0xc;
          uVar68 = uVar100 >> 0x14 | uVar100 << 0xc;
          uVar72 = uVar105 + uVar72;
          uVar65 = uVar101 + uVar65;
          uVar49 = uVar52 + uVar49;
          uVar106 = uVar68 + uVar106;
          uVar114 = uVar72 ^ uVar114;
          uVar108 = uVar65 ^ uVar108;
          uVar113 = uVar49 ^ uVar113;
          uVar100 = uVar114 >> 0x18 | uVar114 << 8;
          uVar97 = uVar108 >> 0x18 | uVar108 << 8;
          uVar112 = uVar106 ^ uVar112;
          uVar104 = uVar113 >> 0x18 | uVar113 << 8;
          uVar102 = uVar112 >> 0x18 | uVar112 << 8;
          uVar110 = uVar100 + uVar110;
          uVar111 = uVar97 + uVar111;
          uVar115 = uVar104 + uVar115;
          uVar105 = uVar110 ^ uVar105;
          uVar52 = uVar115 ^ uVar52;
          uVar101 = uVar111 ^ uVar101;
          uVar109 = uVar102 + uVar109;
          uVar114 = uVar105 >> 0x19 | uVar105 << 7;
          uVar68 = uVar109 ^ uVar68;
          uVar108 = uVar101 >> 0x19 | uVar101 << 7;
          uVar112 = uVar52 >> 0x19 | uVar52 << 7;
          uVar113 = uVar68 >> 0x19 | uVar68 << 7;
        } while (iVar51 != 0);
        iVar51 = uVar65 + 0x3320646e;
        iVar53 = uVar106 + 0x6b206574;
        local_270 = CONCAT17((char)((uint)iVar51 >> 0x18),
                             CONCAT16((char)((uint)iVar51 >> 0x10),
                                      CONCAT15((char)((uint)iVar51 >> 8),
                                               CONCAT14((char)iVar51,uVar72 + 0x61707865)))) ^
                    0xc6a936e0289570a3;
        uStack_268 = CONCAT17((char)((uint)iVar53 >> 0x18),
                              CONCAT16((char)((uint)iVar53 >> 0x10),
                                       CONCAT15((char)((uint)iVar53 >> 8),
                                                CONCAT14((char)iVar53,uVar49 + 0x79622d32)))) ^
                     0xcf68758a1e60cf74;
        local_260 = uVar113 + 0xbbe22926 & 0xffffff ^ 0xee89fb;
                    /* try { // try from 003c72a8 to 003c72c7 has its CatchHandler @ 003c7548 */
        FUN_0029a058(&local_510,&local_270);
      }
      else if ((local_360 & 1) == 0) {
        uStack_508 = uStack_358;
        local_510 = local_360;
        local_500 = local_350;
      }
      else {
        FUN_0024a7cc(&local_510,local_350);
      }
      if ((*(ulong *)(param_1 + 0x50) & 1) != 0) {
        free(*(void **)(param_1 + 0x60));
      }
      *(ulong *)(param_1 + 0x58) = uStack_508;
      *(ulong *)(param_1 + 0x50) = local_510;
      *(byte **)(param_1 + 0x60) = local_500;
joined_r0x003c72f8:
      if ((local_360 & 1) != 0) {
        free(local_350);
      }
      if ((local_340 & 1) != 0) {
        free(local_330);
      }
      if ((local_3c0 & 1) != 0) {
        free(local_3b0);
      }
      goto LAB_003c6a20;
    }
    local_510 = local_510 & 0xffffffffffffff00;
    *(undefined4 *)(puVar75 + 0xc) = 0;
    puVar75[1] = 0;
    *puVar75 = 0;
    puVar75[3] = 0;
    puVar75[2] = 0;
    puVar75[5] = 0;
    puVar75[4] = 0;
    puVar75[7] = 0;
    puVar75[6] = 0;
    puVar75[9] = 0;
    puVar75[8] = 0;
    puVar75[0xb] = 0;
    puVar75[10] = 0;
                    /* try { // try from 003c4168 to 003c4177 has its CatchHandler @ 003c7874 */
    uVar60 = FUN_003cff28(&local_340,&local_410,&local_510);
    if ((uVar60 & 1) == 0) {
      uVar97 = 0;
      uVar100 = 0x108;
      uVar102 = 0x3db835a0;
      uVar104 = 0x1d752cb4;
      iVar51 = 10;
      uVar72 = 0x61707865;
      uVar65 = 0x3320646e;
      uVar49 = 0x79622d32;
      uVar106 = 0x6b206574;
      do {
        uVar97 = uVar97 ^ uVar72 + uVar113;
        uVar104 = uVar104 ^ uVar65 + uVar114;
        uVar102 = uVar102 ^ uVar49 + uVar108;
        uVar105 = uVar97 >> 0x10 | uVar97 << 0x10;
        uVar100 = uVar100 ^ uVar106 + uVar112;
        uVar52 = uVar104 >> 0x10 | uVar104 << 0x10;
        uVar101 = uVar102 >> 0x10 | uVar102 << 0x10;
        uVar100 = uVar100 >> 0x10 | uVar100 << 0x10;
        uVar115 = uVar105 + uVar115;
        iVar51 = iVar51 + -1;
        uVar109 = uVar52 + uVar109;
        uVar110 = uVar101 + uVar110;
        uVar97 = uVar115 ^ uVar113;
        uVar104 = uVar109 ^ uVar114;
        uVar111 = uVar100 + uVar111;
        uVar102 = uVar110 ^ uVar108;
        uVar68 = uVar97 >> 0x14 | uVar97 << 0xc;
        uVar104 = uVar104 >> 0x14 | uVar104 << 0xc;
        uVar97 = uVar111 ^ uVar112;
        uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
        uVar97 = uVar97 >> 0x14 | uVar97 << 0xc;
        uVar72 = uVar68 + uVar72 + uVar113;
        uVar65 = uVar104 + uVar65 + uVar114;
        uVar49 = uVar102 + uVar49 + uVar108;
        uVar106 = uVar97 + uVar106 + uVar112;
        uVar105 = uVar72 ^ uVar105;
        uVar52 = uVar65 ^ uVar52;
        uVar101 = uVar49 ^ uVar101;
        uVar108 = uVar105 >> 0x18 | uVar105 << 8;
        uVar100 = uVar106 ^ uVar100;
        uVar113 = uVar52 >> 0x18 | uVar52 << 8;
        uVar112 = uVar101 >> 0x18 | uVar101 << 8;
        uVar114 = uVar100 >> 0x18 | uVar100 << 8;
        uVar115 = uVar108 + uVar115;
        uVar109 = uVar113 + uVar109;
        uVar110 = uVar112 + uVar110;
        uVar68 = uVar115 ^ uVar68;
        uVar104 = uVar109 ^ uVar104;
        uVar111 = uVar114 + uVar111;
        uVar102 = uVar110 ^ uVar102;
        uVar104 = uVar104 >> 0x19 | uVar104 << 7;
        uVar97 = uVar111 ^ uVar97;
        uVar102 = uVar102 >> 0x19 | uVar102 << 7;
        uVar100 = uVar68 >> 0x19 | uVar68 << 7;
        uVar97 = uVar97 >> 0x19 | uVar97 << 7;
        uVar72 = uVar104 + uVar72;
        uVar65 = uVar102 + uVar65;
        uVar49 = uVar97 + uVar49;
        uVar106 = uVar106 + uVar100;
        uVar114 = uVar114 ^ uVar72;
        uVar108 = uVar65 ^ uVar108;
        uVar113 = uVar49 ^ uVar113;
        uVar114 = uVar114 >> 0x10 | uVar114 << 0x10;
        uVar112 = uVar106 ^ uVar112;
        uVar108 = uVar108 >> 0x10 | uVar108 << 0x10;
        uVar113 = uVar113 >> 0x10 | uVar113 << 0x10;
        uVar112 = uVar112 >> 0x10 | uVar112 << 0x10;
        uVar110 = uVar114 + uVar110;
        uVar111 = uVar108 + uVar111;
        uVar115 = uVar113 + uVar115;
        uVar104 = uVar110 ^ uVar104;
        uVar109 = uVar112 + uVar109;
        uVar102 = uVar111 ^ uVar102;
        uVar97 = uVar115 ^ uVar97;
        uVar105 = uVar104 >> 0x14 | uVar104 << 0xc;
        uVar100 = uVar109 ^ uVar100;
        uVar52 = uVar102 >> 0x14 | uVar102 << 0xc;
        uVar101 = uVar97 >> 0x14 | uVar97 << 0xc;
        uVar68 = uVar100 >> 0x14 | uVar100 << 0xc;
        uVar72 = uVar105 + uVar72;
        uVar65 = uVar52 + uVar65;
        uVar49 = uVar101 + uVar49;
        uVar106 = uVar68 + uVar106;
        uVar114 = uVar72 ^ uVar114;
        uVar108 = uVar65 ^ uVar108;
        uVar113 = uVar49 ^ uVar113;
        uVar100 = uVar114 >> 0x18 | uVar114 << 8;
        uVar112 = uVar106 ^ uVar112;
        uVar97 = uVar108 >> 0x18 | uVar108 << 8;
        uVar104 = uVar113 >> 0x18 | uVar113 << 8;
        uVar102 = uVar112 >> 0x18 | uVar112 << 8;
        uVar110 = uVar100 + uVar110;
        uVar111 = uVar97 + uVar111;
        uVar115 = uVar104 + uVar115;
        uVar105 = uVar110 ^ uVar105;
        uVar109 = uVar102 + uVar109;
        uVar52 = uVar111 ^ uVar52;
        uVar101 = uVar115 ^ uVar101;
        uVar114 = uVar105 >> 0x19 | uVar105 << 7;
        uVar68 = uVar109 ^ uVar68;
        uVar108 = uVar52 >> 0x19 | uVar52 << 7;
        uVar112 = uVar101 >> 0x19 | uVar101 << 7;
        uVar113 = uVar68 >> 0x19 | uVar68 << 7;
      } while (iVar51 != 0);
      iVar51 = uVar113 + 0xbbe22926;
      auVar135._4_4_ = iVar51;
      auVar135._0_4_ = iVar51;
      auVar135._8_4_ = iVar51;
      auVar135._12_4_ = iVar51;
      iVar53 = uVar65 + 0x3320646e;
      auVar136 = NEON_ushl(auVar135,ZEXT816(0xffffffe8fffffff0),4);
      iVar54 = uVar106 + 0x6b206574;
      local_290 = CONCAT17((char)((uint)iVar53 >> 0x18),
                           CONCAT16((char)((uint)iVar53 >> 0x10),
                                    CONCAT15((char)((uint)iVar53 >> 8),
                                             CONCAT14((char)iVar53,uVar72 + 0x61707865)))) ^
                  0xae11785edc1f0d46;
      uStack_288 = CONCAT17((char)((uint)iVar54 >> 0x18),
                            CONCAT16((char)((uint)iVar54 >> 0x10),
                                     CONCAT15((char)((uint)iVar54 >> 8),
                                              CONCAT14((char)iVar54,uVar49 + 0x79622d32)))) ^
                   0xf137c073539c1cb3;
      local_280 = (ulong)CONCAT16((char)(uVar114 + 0x4bee3988 >> 0x10),
                                  (int6)CONCAT44((int)(CONCAT26(0xef,(uint6)(ushort)((ushort)(
                                                  uVar114 + 0x4bee3988) ^ 0x49) << 0x20) >> 0x20),
                                                 CONCAT13(auVar136[4],
                                                          CONCAT12(auVar136[0],(short)iVar51)))) ^
                  0xef75001d6c476c;
                    /* try { // try from 003c6fd0 to 003c6fdb has its CatchHandler @ 003c7584 */
      FUN_0024480c(param_1 + 0x50,&local_290);
LAB_003c6fe0:
      FUN_003d455c(&local_510);
      goto joined_r0x003c72f8;
    }
    FUN_003d43e4(param_1,&local_510);
    iVar53 = *(int *)(param_1 + 4);
    if ((7 < iVar53 - 0x12dU) || ((1 << (ulong)(iVar53 - 0x12dU & 0x1f) & 199U) == 0))
    goto LAB_003c6fe0;
    puVar63 = *(ulong **)(param_1 + 0x38);
    puVar5 = *(ulong **)(param_1 + 0x40);
    uStack_528 = 0;
    local_530 = 0;
    local_520 = (short *)0x0;
    for (; puVar63 != puVar5; puVar63 = puVar63 + 6) {
      if ((*puVar63 & 1) == 0) {
        local_540 = (byte *)puVar63[2];
        local_550 = *puVar63;
        uStack_548 = puVar63[1];
      }
      else {
                    /* try { // try from 003c4200 to 003c4207 has its CatchHandler @ 003c7a1c */
        FUN_0024a7cc(&local_550,puVar63[2],puVar63[1]);
      }
      uVar92 = uStack_548;
      uVar78 = local_550;
      local_380 = (byte)local_550;
      pbVar116 = (byte *)((ulong)&local_550 | 1);
      uVar60 = (ulong)((byte)local_550 >> 1);
      if ((local_550 & 1) != 0) {
        pbVar116 = local_540;
        uVar60 = uStack_548;
      }
      if (uVar60 != 0) {
        pbVar117 = pbVar116;
        if (7 < uVar60) {
          if (uVar60 < 0x20) {
            uVar91 = 0;
          }
          else {
            uVar91 = uVar60 & 0xffffffffffffffe0;
            pbVar117 = pbVar116 + 0x10;
            uVar96 = uVar60 & 0xffffffffffffffe0;
            do {
              bVar6 = pbVar117[-0x10];
              bVar15 = pbVar117[-0xf];
              bVar16 = pbVar117[-0xe];
              bVar17 = pbVar117[-0xd];
              bVar18 = pbVar117[-0xc];
              bVar19 = pbVar117[-0xb];
              bVar20 = pbVar117[-10];
              bVar21 = pbVar117[-9];
              bVar22 = pbVar117[-8];
              bVar23 = pbVar117[-7];
              bVar24 = pbVar117[-6];
              bVar25 = pbVar117[-5];
              bVar26 = pbVar117[-4];
              bVar27 = pbVar117[-3];
              bVar28 = pbVar117[-2];
              bVar29 = pbVar117[-1];
              bVar30 = *pbVar117;
              bVar31 = pbVar117[1];
              bVar32 = pbVar117[2];
              bVar33 = pbVar117[3];
              bVar34 = pbVar117[4];
              bVar35 = pbVar117[5];
              bVar36 = pbVar117[6];
              bVar37 = pbVar117[7];
              bVar38 = pbVar117[8];
              bVar39 = pbVar117[9];
              bVar40 = pbVar117[10];
              bVar41 = pbVar117[0xb];
              bVar42 = pbVar117[0xc];
              bVar43 = pbVar117[0xd];
              bVar44 = pbVar117[0xe];
              bVar45 = pbVar117[0xf];
              uVar96 = uVar96 - 0x20;
              pbVar117[-8] = bVar22 ^ (bVar22 ^ (bVar22 | 0x20)) & ~-((byte)(bVar22 + 0xa5) < 0xe6);
              pbVar117[-7] = bVar23 ^ (bVar23 ^ (bVar23 | 0x20)) & ~-((byte)(bVar23 + 0xa5) < 0xe6);
              pbVar117[-6] = bVar24 ^ (bVar24 ^ (bVar24 | 0x20)) & ~-((byte)(bVar24 + 0xa5) < 0xe6);
              pbVar117[-5] = bVar25 ^ (bVar25 ^ (bVar25 | 0x20)) & ~-((byte)(bVar25 + 0xa5) < 0xe6);
              pbVar117[-4] = bVar26 ^ (bVar26 ^ (bVar26 | 0x20)) & ~-((byte)(bVar26 + 0xa5) < 0xe6);
              pbVar117[-3] = bVar27 ^ (bVar27 ^ (bVar27 | 0x20)) & ~-((byte)(bVar27 + 0xa5) < 0xe6);
              pbVar117[-2] = bVar28 ^ (bVar28 ^ (bVar28 | 0x20)) & ~-((byte)(bVar28 + 0xa5) < 0xe6);
              pbVar117[-1] = bVar29 ^ (bVar29 ^ (bVar29 | 0x20)) & ~-((byte)(bVar29 + 0xa5) < 0xe6);
              pbVar117[-0x10] = bVar6 ^ (bVar6 ^ (bVar6 | 0x20)) & ~-((byte)(bVar6 + 0xa5) < 0xe6);
              pbVar117[-0xf] =
                   bVar15 ^ (bVar15 ^ (bVar15 | 0x20)) & ~-((byte)(bVar15 + 0xa5) < 0xe6);
              pbVar117[-0xe] =
                   bVar16 ^ (bVar16 ^ (bVar16 | 0x20)) & ~-((byte)(bVar16 + 0xa5) < 0xe6);
              pbVar117[-0xd] =
                   bVar17 ^ (bVar17 ^ (bVar17 | 0x20)) & ~-((byte)(bVar17 + 0xa5) < 0xe6);
              pbVar117[-0xc] =
                   bVar18 ^ (bVar18 ^ (bVar18 | 0x20)) & ~-((byte)(bVar18 + 0xa5) < 0xe6);
              pbVar117[-0xb] =
                   bVar19 ^ (bVar19 ^ (bVar19 | 0x20)) & ~-((byte)(bVar19 + 0xa5) < 0xe6);
              pbVar117[-10] = bVar20 ^ (bVar20 ^ (bVar20 | 0x20)) & ~-((byte)(bVar20 + 0xa5) < 0xe6)
              ;
              pbVar117[-9] = bVar21 ^ (bVar21 ^ (bVar21 | 0x20)) & ~-((byte)(bVar21 + 0xa5) < 0xe6);
              pbVar117[8] = bVar38 ^ (bVar38 ^ (bVar38 | 0x20)) & ~-((byte)(bVar38 + 0xa5) < 0xe6);
              pbVar117[9] = bVar39 ^ (bVar39 ^ (bVar39 | 0x20)) & ~-((byte)(bVar39 + 0xa5) < 0xe6);
              pbVar117[10] = bVar40 ^ (bVar40 ^ (bVar40 | 0x20)) & ~-((byte)(bVar40 + 0xa5) < 0xe6);
              pbVar117[0xb] = bVar41 ^ (bVar41 ^ (bVar41 | 0x20)) & ~-((byte)(bVar41 + 0xa5) < 0xe6)
              ;
              pbVar117[0xc] = bVar42 ^ (bVar42 ^ (bVar42 | 0x20)) & ~-((byte)(bVar42 + 0xa5) < 0xe6)
              ;
              pbVar117[0xd] = bVar43 ^ (bVar43 ^ (bVar43 | 0x20)) & ~-((byte)(bVar43 + 0xa5) < 0xe6)
              ;
              pbVar117[0xe] = bVar44 ^ (bVar44 ^ (bVar44 | 0x20)) & ~-((byte)(bVar44 + 0xa5) < 0xe6)
              ;
              pbVar117[0xf] = bVar45 ^ (bVar45 ^ (bVar45 | 0x20)) & ~-((byte)(bVar45 + 0xa5) < 0xe6)
              ;
              *pbVar117 = bVar30 ^ (bVar30 ^ (bVar30 | 0x20)) & ~-((byte)(bVar30 + 0xa5) < 0xe6);
              pbVar117[1] = bVar31 ^ (bVar31 ^ (bVar31 | 0x20)) & ~-((byte)(bVar31 + 0xa5) < 0xe6);
              pbVar117[2] = bVar32 ^ (bVar32 ^ (bVar32 | 0x20)) & ~-((byte)(bVar32 + 0xa5) < 0xe6);
              pbVar117[3] = bVar33 ^ (bVar33 ^ (bVar33 | 0x20)) & ~-((byte)(bVar33 + 0xa5) < 0xe6);
              pbVar117[4] = bVar34 ^ (bVar34 ^ (bVar34 | 0x20)) & ~-((byte)(bVar34 + 0xa5) < 0xe6);
              pbVar117[5] = bVar35 ^ (bVar35 ^ (bVar35 | 0x20)) & ~-((byte)(bVar35 + 0xa5) < 0xe6);
              pbVar117[6] = bVar36 ^ (bVar36 ^ (bVar36 | 0x20)) & ~-((byte)(bVar36 + 0xa5) < 0xe6);
              pbVar117[7] = bVar37 ^ (bVar37 ^ (bVar37 | 0x20)) & ~-((byte)(bVar37 + 0xa5) < 0xe6);
              pbVar117 = pbVar117 + 0x20;
            } while (uVar96 != 0);
            if (uVar60 == uVar91) goto LAB_003c42fc;
            if ((uVar60 & 0x18) == 0) {
              pbVar117 = pbVar116 + uVar91;
              goto LAB_003c42d8;
            }
          }
          uVar96 = uVar60 & 0xfffffffffffffff8;
          pbVar117 = pbVar116 + uVar96;
          lVar99 = uVar91 - uVar96;
          puVar93 = (ulong *)(pbVar116 + uVar91);
          do {
            uVar91 = *puVar93;
            lVar99 = lVar99 + 8;
            *puVar93 = uVar91 ^ (uVar91 ^ (uVar91 | 0x2020202020202020)) &
                                ~CONCAT17(-((byte)((char)(uVar91 >> 0x38) + 0xa5U) < 0xe6),
                                          CONCAT16(-((byte)((char)(uVar91 >> 0x30) + 0xa5U) < 0xe6),
                                                   CONCAT15(-((byte)((char)(uVar91 >> 0x28) + 0xa5U)
                                                             < 0xe6),CONCAT14(-((byte)((char)(uVar91
                                                                                             >> 0x20
                                                  ) + 0xa5U) < 0xe6),
                                                  CONCAT13(-((byte)((char)(uVar91 >> 0x18) + 0xa5U)
                                                            < 0xe6),CONCAT12(-((byte)((char)(uVar91 
                                                  >> 0x10) + 0xa5U) < 0xe6),
                                                  CONCAT11(-((byte)((char)(uVar91 >> 8) + 0xa5U) <
                                                            0xe6),-((byte)((char)uVar91 + 0xa5U) <
                                                                   0xe6))))))));
            puVar93 = puVar93 + 1;
          } while (lVar99 != 0);
          if (uVar60 == uVar96) goto LAB_003c42fc;
        }
LAB_003c42d8:
        do {
          bVar6 = *pbVar117;
          if (0xffffffe5 < bVar6 - 0x5b) {
            bVar6 = bVar6 | 0x20;
          }
          pbVar86 = pbVar117 + 1;
          *pbVar117 = bVar6;
          pbVar117 = pbVar86;
        } while (pbVar86 != pbVar116 + uVar60);
      }
LAB_003c42fc:
      uVar105 = 0;
      uVar68 = 0x109;
      uVar101 = 0x61733a1c;
      local_370 = local_540;
      uVar52 = 0x14a81290;
      iVar54 = 10;
      uVar97 = 0x61707865;
      uVar104 = 0x3320646e;
      uVar102 = 0x79622d32;
      uVar100 = 0x6b206574;
      local_550 = 0;
      uStack_378 = uStack_548;
      cStack_37f = (char)(uVar78 >> 8);
      uStack_37e = (undefined6)(uVar78 >> 0x10);
      local_540 = (byte *)0x0;
      uStack_548 = 0;
      local_298 = 0;
      uVar67 = uVar113;
      uVar71 = uVar108;
      uVar72 = uVar110;
      uVar65 = uVar111;
      uVar49 = uVar115;
      uVar98 = uVar114;
      uVar106 = uVar109;
      uVar70 = uVar112;
      do {
        uVar105 = uVar105 ^ uVar97 + uVar67;
        uVar52 = uVar52 ^ uVar104 + uVar98;
        uVar101 = uVar101 ^ uVar102 + uVar71;
        uVar82 = uVar105 >> 0x10 | uVar105 << 0x10;
        uVar68 = uVar68 ^ uVar100 + uVar70;
        uVar94 = uVar52 >> 0x10 | uVar52 << 0x10;
        uVar90 = uVar101 >> 0x10 | uVar101 << 0x10;
        uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
        uVar49 = uVar82 + uVar49;
        iVar54 = iVar54 + -1;
        uVar106 = uVar94 + uVar106;
        uVar72 = uVar90 + uVar72;
        uVar105 = uVar49 ^ uVar67;
        uVar52 = uVar106 ^ uVar98;
        uVar101 = uVar72 ^ uVar71;
        uVar65 = uVar68 + uVar65;
        uVar80 = uVar105 >> 0x14 | uVar105 << 0xc;
        uVar105 = uVar65 ^ uVar70;
        uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
        uVar101 = uVar101 >> 0x14 | uVar101 << 0xc;
        uVar105 = uVar105 >> 0x14 | uVar105 << 0xc;
        uVar97 = uVar80 + uVar97 + uVar67;
        uVar104 = uVar52 + uVar104 + uVar98;
        uVar102 = uVar101 + uVar102 + uVar71;
        uVar100 = uVar105 + uVar100 + uVar70;
        uVar82 = uVar97 ^ uVar82;
        uVar94 = uVar104 ^ uVar94;
        uVar90 = uVar102 ^ uVar90;
        uVar98 = uVar82 >> 0x18 | uVar82 << 8;
        uVar68 = uVar100 ^ uVar68;
        uVar71 = uVar94 >> 0x18 | uVar94 << 8;
        uVar70 = uVar90 >> 0x18 | uVar90 << 8;
        uVar68 = uVar68 >> 0x18 | uVar68 << 8;
        uVar49 = uVar98 + uVar49;
        uVar106 = uVar71 + uVar106;
        uVar72 = uVar70 + uVar72;
        uVar80 = uVar49 ^ uVar80;
        uVar65 = uVar68 + uVar65;
        uVar52 = uVar106 ^ uVar52;
        uVar101 = uVar72 ^ uVar101;
        uVar105 = uVar65 ^ uVar105;
        uVar52 = uVar52 >> 0x19 | uVar52 << 7;
        uVar101 = uVar101 >> 0x19 | uVar101 << 7;
        uVar105 = uVar105 >> 0x19 | uVar105 << 7;
        uVar67 = uVar80 >> 0x19 | uVar80 << 7;
        uVar97 = uVar52 + uVar97;
        uVar104 = uVar101 + uVar104;
        uVar102 = uVar105 + uVar102;
        uVar100 = uVar100 + uVar67;
        uVar68 = uVar68 ^ uVar97;
        uVar98 = uVar104 ^ uVar98;
        uVar71 = uVar102 ^ uVar71;
        uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
        uVar70 = uVar100 ^ uVar70;
        uVar98 = uVar98 >> 0x10 | uVar98 << 0x10;
        uVar71 = uVar71 >> 0x10 | uVar71 << 0x10;
        uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
        uVar72 = uVar68 + uVar72;
        uVar65 = uVar98 + uVar65;
        uVar49 = uVar71 + uVar49;
        uVar52 = uVar72 ^ uVar52;
        uVar101 = uVar65 ^ uVar101;
        uVar105 = uVar49 ^ uVar105;
        uVar106 = uVar70 + uVar106;
        uVar82 = uVar52 >> 0x14 | uVar52 << 0xc;
        uVar67 = uVar106 ^ uVar67;
        uVar94 = uVar101 >> 0x14 | uVar101 << 0xc;
        uVar90 = uVar105 >> 0x14 | uVar105 << 0xc;
        uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
        uVar97 = uVar82 + uVar97;
        uVar104 = uVar94 + uVar104;
        uVar102 = uVar90 + uVar102;
        uVar100 = uVar67 + uVar100;
        uVar68 = uVar97 ^ uVar68;
        uVar98 = uVar104 ^ uVar98;
        uVar71 = uVar102 ^ uVar71;
        uVar68 = uVar68 >> 0x18 | uVar68 << 8;
        uVar70 = uVar100 ^ uVar70;
        uVar105 = uVar98 >> 0x18 | uVar98 << 8;
        uVar52 = uVar71 >> 0x18 | uVar71 << 8;
        uVar101 = uVar70 >> 0x18 | uVar70 << 8;
        uVar72 = uVar68 + uVar72;
        uVar65 = uVar105 + uVar65;
        uVar49 = uVar52 + uVar49;
        uVar82 = uVar72 ^ uVar82;
        uVar106 = uVar101 + uVar106;
        uVar94 = uVar65 ^ uVar94;
        uVar90 = uVar49 ^ uVar90;
        uVar98 = uVar82 >> 0x19 | uVar82 << 7;
        uVar67 = uVar106 ^ uVar67;
        uVar71 = uVar94 >> 0x19 | uVar94 << 7;
        uVar70 = uVar90 >> 0x19 | uVar90 << 7;
        uVar67 = uVar67 >> 0x19 | uVar67 << 7;
      } while (iVar54 != 0);
      iVar54 = uVar104 + 0x3320646e;
      sVar58 = (ulong)(local_380 >> 1);
      if ((uVar78 & 1) != 0) {
        sVar58 = uVar92;
      }
      local_2a0 = CONCAT17((char)((uint)iVar54 >> 0x18),
                           CONCAT16((char)((uint)iVar54 >> 0x10),
                                    CONCAT15((char)((uint)iVar54 >> 8),
                                             CONCAT14((char)iVar54,uVar97 + 0x61707865)))) ^
                  0x6a08353a31a599ea;
      sVar74 = strlen((char *)&local_2a0);
      if (sVar58 == sVar74) {
        pbVar116 = pbVar84;
        if ((uVar78 & 1) != 0) {
          pbVar116 = local_370;
        }
        iVar54 = memcmp(pbVar116,&local_2a0,sVar58);
        bVar48 = iVar54 == 0;
      }
      else {
        bVar48 = false;
      }
      if ((uVar78 & 1) != 0) {
        free(local_370);
      }
      if ((local_550 & 1) != 0) {
        free(local_540);
      }
      if (bVar48) {
        puVar5 = puVar63 + 3;
        if (&local_530 != puVar5) {
          bVar6 = (byte)*puVar5;
          if ((local_530 & 1) == 0) {
            if ((bVar6 & 1) == 0) {
              local_530 = *puVar5;
              uStack_528 = puVar63[4];
              local_520 = (short *)puVar63[5];
            }
            else {
              FUN_0026a954(&local_530,puVar63[5],puVar63[4]);
            }
          }
          else {
            uVar60 = (ulong)(bVar6 >> 1);
            pbVar116 = (byte *)((long)puVar63 + 0x19);
            if ((bVar6 & 1) != 0) {
              uVar60 = puVar63[4];
              pbVar116 = (byte *)puVar63[5];
            }
                    /* try { // try from 003c46c4 to 003c46db has its CatchHandler @ 003c7620 */
            FUN_0026a9fc(&local_530,pbVar116,uVar60);
          }
        }
        break;
      }
    }
    psVar79 = local_520;
    uVar92 = uStack_528;
    uVar78 = local_530;
    uVar60 = (ulong)((byte)local_530 >> 1);
    if ((local_530 & 1) != 0) {
      uVar60 = uStack_528;
    }
    if (uVar60 == 0) goto LAB_003c65b0;
    uVar96 = (ulong)((byte)local_530 >> 1);
    psVar56 = psVar77;
    if ((local_530 & 1) != 0) {
      uVar96 = uStack_528;
      psVar56 = local_520;
    }
    if (2 < (long)uVar96) {
      psVar2 = (short *)((long)psVar56 + uVar96);
      psVar61 = psVar56;
      while (psVar61 = memchr(psVar61,0x3a,uVar96 - 2), psVar61 != (short *)0x0) {
        if (*psVar61 == 0x2f3a && (char)psVar61[1] == '/') {
          if ((psVar61 != psVar2) && ((long)psVar61 - (long)psVar56 != -1)) {
            if ((uVar78 & 1) == 0) {
              uStack_568 = uStack_528;
              local_570 = local_530;
              local_560 = local_520;
            }
            else {
                    /* try { // try from 003c6700 to 003c670f has its CatchHandler @ 003c76a4 */
              FUN_0024a7cc(&local_570,psVar79,uVar92);
            }
            goto LAB_003c64d4;
          }
          break;
        }
        psVar61 = (short *)((long)psVar61 + 1);
        uVar96 = (long)psVar2 - (long)psVar61;
        if ((long)uVar96 < 3) break;
      }
    }
    uVar71 = 0;
    local_a8 = 0;
    uVar100 = 0x79622d32;
    uVar107 = 0xbbe22926;
    uVar72 = 0x4bee3988;
    uVar103 = 0x1238e50e;
    uVar104 = 0x61707865;
    uVar102 = 0x3320646e;
    uVar69 = 0x93ad20e9;
    uVar68 = 0xc25665ba;
    uVar98 = 0x7b03ee4a;
    uVar52 = 0x754a8186;
    uVar101 = 0xf4dac623;
    uVar82 = 0x151;
    uVar70 = 0xd32b26b3;
    uVar67 = 0x8835a680;
    iVar54 = 10;
    uVar105 = 0x6b206574;
    uVar80 = uVar69;
    uVar94 = uVar103;
    uVar66 = uVar107;
    uVar90 = uVar72;
    uVar106 = uVar68;
    uVar97 = uVar98;
    uVar65 = uVar52;
    uVar49 = uVar101;
    do {
      uVar71 = uVar71 ^ uVar104 + uVar66;
      uVar70 = uVar70 ^ uVar100 + uVar94;
      uVar67 = uVar67 ^ uVar102 + uVar90;
      uVar7 = uVar71 >> 0x10 | uVar71 << 0x10;
      uVar82 = uVar82 ^ uVar105 + uVar80;
      uVar9 = uVar70 >> 0x10 | uVar70 << 0x10;
      uVar8 = uVar67 >> 0x10 | uVar67 << 0x10;
      uVar82 = uVar82 >> 0x10 | uVar82 << 0x10;
      uVar106 = uVar7 + uVar106;
      iVar54 = iVar54 + -1;
      uVar65 = uVar9 + uVar65;
      uVar97 = uVar8 + uVar97;
      uVar71 = uVar106 ^ uVar66;
      uVar70 = uVar65 ^ uVar94;
      uVar49 = uVar82 + uVar49;
      uVar67 = uVar97 ^ uVar90;
      uVar10 = uVar71 >> 0x14 | uVar71 << 0xc;
      uVar71 = uVar49 ^ uVar80;
      uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
      uVar70 = uVar70 >> 0x14 | uVar70 << 0xc;
      uVar71 = uVar71 >> 0x14 | uVar71 << 0xc;
      uVar104 = uVar10 + uVar104 + uVar66;
      uVar102 = uVar67 + uVar102 + uVar90;
      uVar100 = uVar70 + uVar100 + uVar94;
      uVar105 = uVar71 + uVar105 + uVar80;
      uVar7 = uVar104 ^ uVar7;
      uVar8 = uVar102 ^ uVar8;
      uVar9 = uVar100 ^ uVar9;
      uVar94 = uVar7 >> 0x18 | uVar7 << 8;
      uVar82 = uVar105 ^ uVar82;
      uVar90 = uVar8 >> 0x18 | uVar8 << 8;
      uVar80 = uVar9 >> 0x18 | uVar9 << 8;
      uVar82 = uVar82 >> 0x18 | uVar82 << 8;
      uVar106 = uVar94 + uVar106;
      uVar97 = uVar90 + uVar97;
      uVar65 = uVar80 + uVar65;
      uVar10 = uVar106 ^ uVar10;
      uVar49 = uVar82 + uVar49;
      uVar67 = uVar97 ^ uVar67;
      uVar70 = uVar65 ^ uVar70;
      uVar71 = uVar49 ^ uVar71;
      uVar67 = uVar67 >> 0x19 | uVar67 << 7;
      uVar70 = uVar70 >> 0x19 | uVar70 << 7;
      uVar71 = uVar71 >> 0x19 | uVar71 << 7;
      uVar66 = uVar10 >> 0x19 | uVar10 << 7;
      uVar104 = uVar67 + uVar104;
      uVar102 = uVar70 + uVar102;
      uVar100 = uVar71 + uVar100;
      uVar105 = uVar105 + uVar66;
      uVar82 = uVar82 ^ uVar104;
      uVar94 = uVar102 ^ uVar94;
      uVar90 = uVar100 ^ uVar90;
      uVar82 = uVar82 >> 0x10 | uVar82 << 0x10;
      uVar80 = uVar105 ^ uVar80;
      uVar94 = uVar94 >> 0x10 | uVar94 << 0x10;
      uVar90 = uVar90 >> 0x10 | uVar90 << 0x10;
      uVar80 = uVar80 >> 0x10 | uVar80 << 0x10;
      uVar65 = uVar82 + uVar65;
      uVar49 = uVar94 + uVar49;
      uVar106 = uVar90 + uVar106;
      uVar67 = uVar65 ^ uVar67;
      uVar70 = uVar49 ^ uVar70;
      uVar71 = uVar106 ^ uVar71;
      uVar97 = uVar80 + uVar97;
      uVar7 = uVar67 >> 0x14 | uVar67 << 0xc;
      uVar8 = uVar70 >> 0x14 | uVar70 << 0xc;
      uVar66 = uVar97 ^ uVar66;
      uVar9 = uVar71 >> 0x14 | uVar71 << 0xc;
      uVar66 = uVar66 >> 0x14 | uVar66 << 0xc;
      uVar104 = uVar7 + uVar104;
      uVar102 = uVar8 + uVar102;
      uVar100 = uVar9 + uVar100;
      uVar105 = uVar66 + uVar105;
      uVar82 = uVar104 ^ uVar82;
      uVar94 = uVar102 ^ uVar94;
      uVar90 = uVar100 ^ uVar90;
      uVar82 = uVar82 >> 0x18 | uVar82 << 8;
      uVar80 = uVar105 ^ uVar80;
      uVar71 = uVar94 >> 0x18 | uVar94 << 8;
      uVar67 = uVar90 >> 0x18 | uVar90 << 8;
      uVar70 = uVar80 >> 0x18 | uVar80 << 8;
      uVar65 = uVar82 + uVar65;
      uVar49 = uVar71 + uVar49;
      uVar106 = uVar67 + uVar106;
      uVar7 = uVar65 ^ uVar7;
      uVar8 = uVar49 ^ uVar8;
      uVar97 = uVar70 + uVar97;
      uVar9 = uVar106 ^ uVar9;
      uVar94 = uVar8 >> 0x19 | uVar8 << 7;
      uVar66 = uVar97 ^ uVar66;
      uVar90 = uVar7 >> 0x19 | uVar7 << 7;
      uVar80 = uVar9 >> 0x19 | uVar9 << 7;
      uVar66 = uVar66 >> 0x19 | uVar66 << 7;
    } while (iVar54 != 0);
    iVar54 = uVar102 + 0x3320646e;
    uVar82 = 0x152;
    uVar67 = 0x6942c5e0;
    uVar70 = 0x2b799c18;
    iVar73 = 10;
    uVar102 = 0x61707865;
    local_b0 = CONCAT17((char)((uint)iVar54 >> 0x18),
                        CONCAT16((char)((uint)iVar54 >> 0x10),
                                 CONCAT15((char)((uint)iVar54 >> 8),
                                          CONCAT14((char)iVar54,uVar104 + 0x61707865)))) ^
               0x9aab3325cddd0c18;
    uVar104 = 0x3320646e;
    uVar100 = 0x79622d32;
    uVar105 = 0x6b206574;
    uVar71 = 0;
    uVar66 = uVar107;
    uVar106 = uVar68;
    uVar94 = uVar103;
    uVar80 = uVar69;
    uVar90 = uVar72;
    uVar97 = uVar98;
    uVar65 = uVar52;
    uVar49 = uVar101;
    do {
      uVar71 = uVar71 ^ uVar102 + uVar66;
      uVar70 = uVar70 ^ uVar104 + uVar90;
      uVar67 = uVar67 ^ uVar100 + uVar94;
      uVar7 = uVar71 >> 0x10 | uVar71 << 0x10;
      uVar82 = uVar82 ^ uVar105 + uVar80;
      uVar8 = uVar70 >> 0x10 | uVar70 << 0x10;
      uVar9 = uVar67 >> 0x10 | uVar67 << 0x10;
      uVar82 = uVar82 >> 0x10 | uVar82 << 0x10;
      uVar106 = uVar7 + uVar106;
      iVar73 = iVar73 + -1;
      uVar97 = uVar8 + uVar97;
      uVar65 = uVar9 + uVar65;
      uVar71 = uVar106 ^ uVar66;
      uVar70 = uVar97 ^ uVar90;
      uVar67 = uVar65 ^ uVar94;
      uVar49 = uVar82 + uVar49;
      uVar10 = uVar71 >> 0x14 | uVar71 << 0xc;
      uVar70 = uVar70 >> 0x14 | uVar70 << 0xc;
      uVar71 = uVar49 ^ uVar80;
      uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
      uVar71 = uVar71 >> 0x14 | uVar71 << 0xc;
      uVar102 = uVar10 + uVar102 + uVar66;
      uVar104 = uVar70 + uVar104 + uVar90;
      uVar100 = uVar67 + uVar100 + uVar94;
      uVar105 = uVar71 + uVar105 + uVar80;
      uVar7 = uVar102 ^ uVar7;
      uVar8 = uVar104 ^ uVar8;
      uVar9 = uVar100 ^ uVar9;
      uVar94 = uVar7 >> 0x18 | uVar7 << 8;
      uVar82 = uVar105 ^ uVar82;
      uVar90 = uVar8 >> 0x18 | uVar8 << 8;
      uVar80 = uVar9 >> 0x18 | uVar9 << 8;
      uVar82 = uVar82 >> 0x18 | uVar82 << 8;
      uVar106 = uVar94 + uVar106;
      uVar97 = uVar90 + uVar97;
      uVar65 = uVar80 + uVar65;
      uVar10 = uVar106 ^ uVar10;
      uVar70 = uVar97 ^ uVar70;
      uVar67 = uVar65 ^ uVar67;
      uVar49 = uVar82 + uVar49;
      uVar70 = uVar70 >> 0x19 | uVar70 << 7;
      uVar67 = uVar67 >> 0x19 | uVar67 << 7;
      uVar71 = uVar49 ^ uVar71;
      uVar66 = uVar10 >> 0x19 | uVar10 << 7;
      uVar71 = uVar71 >> 0x19 | uVar71 << 7;
      uVar102 = uVar70 + uVar102;
      uVar104 = uVar67 + uVar104;
      uVar100 = uVar71 + uVar100;
      uVar105 = uVar105 + uVar66;
      uVar82 = uVar82 ^ uVar102;
      uVar94 = uVar104 ^ uVar94;
      uVar90 = uVar100 ^ uVar90;
      uVar82 = uVar82 >> 0x10 | uVar82 << 0x10;
      uVar80 = uVar105 ^ uVar80;
      uVar94 = uVar94 >> 0x10 | uVar94 << 0x10;
      uVar90 = uVar90 >> 0x10 | uVar90 << 0x10;
      uVar80 = uVar80 >> 0x10 | uVar80 << 0x10;
      uVar65 = uVar82 + uVar65;
      uVar49 = uVar94 + uVar49;
      uVar106 = uVar90 + uVar106;
      uVar70 = uVar65 ^ uVar70;
      uVar67 = uVar49 ^ uVar67;
      uVar97 = uVar80 + uVar97;
      uVar71 = uVar106 ^ uVar71;
      uVar7 = uVar70 >> 0x14 | uVar70 << 0xc;
      uVar8 = uVar67 >> 0x14 | uVar67 << 0xc;
      uVar66 = uVar97 ^ uVar66;
      uVar9 = uVar71 >> 0x14 | uVar71 << 0xc;
      uVar66 = uVar66 >> 0x14 | uVar66 << 0xc;
      uVar102 = uVar7 + uVar102;
      uVar104 = uVar8 + uVar104;
      uVar100 = uVar9 + uVar100;
      uVar105 = uVar66 + uVar105;
      uVar82 = uVar102 ^ uVar82;
      uVar94 = uVar104 ^ uVar94;
      uVar90 = uVar100 ^ uVar90;
      uVar82 = uVar82 >> 0x18 | uVar82 << 8;
      uVar80 = uVar105 ^ uVar80;
      uVar71 = uVar94 >> 0x18 | uVar94 << 8;
      uVar70 = uVar90 >> 0x18 | uVar90 << 8;
      uVar67 = uVar80 >> 0x18 | uVar80 << 8;
      uVar65 = uVar82 + uVar65;
      uVar49 = uVar71 + uVar49;
      uVar106 = uVar70 + uVar106;
      uVar7 = uVar65 ^ uVar7;
      uVar8 = uVar49 ^ uVar8;
      uVar97 = uVar67 + uVar97;
      uVar9 = uVar106 ^ uVar9;
      uVar94 = uVar8 >> 0x19 | uVar8 << 7;
      uVar66 = uVar97 ^ uVar66;
      uVar90 = uVar7 >> 0x19 | uVar7 << 7;
      uVar80 = uVar9 >> 0x19 | uVar9 << 7;
      uVar66 = uVar66 >> 0x19 | uVar66 << 7;
    } while (iVar73 != 0);
    iVar54 = uVar102 + 0x61707865;
    auVar132._4_4_ = iVar54;
    auVar132._0_4_ = iVar54;
    auVar132._8_4_ = iVar54;
    auVar132._12_4_ = iVar54;
    iVar73 = uVar104 + 0x3320646e;
    auVar136 = NEON_ushl(auVar132,ZEXT816(0xffffffe8fffffff0),4);
    local_c0._0_6_ = (uint6)(byte)((byte)((uint)iVar73 >> 8) ^ 0xbf) << 0x28;
    local_c0 = CONCAT26(0x1c,(int6)local_c0);
    local_c0._0_6_ = (uint6)(CONCAT31(local_c0._5_3_,(char)iVar73) ^ 0xd5) << 0x20;
    puVar63 = &local_b0;
    if (local_488[0] == '\0') {
      puVar63 = &local_c0;
    }
    local_c0 = (ulong)CONCAT34((int3)(CONCAT16((char)((uint)iVar73 >> 0x10),(int6)local_c0) >> 0x20)
                               ,CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar54))) ^
               0x1c0000e3b092a0;
    sVar58 = strlen((char *)puVar63);
    if (0xfffffffffffffff7 < sVar58) goto LAB_003c7338;
    if (sVar58 < 0x17) {
      local_3a0 = (byte)((int)sVar58 << 1);
      pbVar116 = pbVar85;
      if (sVar58 != 0) goto LAB_003c5ae4;
    }
    else {
      lVar99 = 0x19;
      if ((sVar58 | 7) != 0x17) {
        lVar99 = (sVar58 | 7) + 1;
      }
                    /* try { // try from 003c5ac8 to 003c5acf has its CatchHandler @ 003c76a4 */
      pbVar116 = (byte *)FUN_00860984(lVar99);
      local_3a0 = (byte)lVar99 | 1;
      uStack_39f = (undefined7)((ulong)lVar99 >> 8);
      uStack_398 = sVar58;
      local_390 = pbVar116;
LAB_003c5ae4:
      memcpy(pbVar116,puVar63,sVar58);
    }
    pbVar116[sVar58] = 0;
    uVar78 = uStack_448 >> 1 & 0x7f;
    pbVar116 = (byte *)((long)&uStack_448 + 1);
    if ((uStack_448 & 1) != 0) {
      uVar78 = local_440;
      pbVar116 = pbStack_438;
    }
                    /* try { // try from 003c5b18 to 003c5b1f has its CatchHandler @ 003c77a8 */
    puVar57 = (undefined8 *)FUN_0081c200(&local_3a0,pbVar116,uVar78);
    uVar64 = *puVar57;
    uStack_378 = puVar57[1];
    local_380 = (byte)uVar64;
    cStack_37f = (char)((ulong)uVar64 >> 8);
    uStack_37e = (undefined6)((ulong)uVar64 >> 0x10);
    local_370 = (byte *)puVar57[2];
    puVar57[1] = 0;
    puVar57[2] = 0;
    *puVar57 = 0;
    if ((local_3a0 & 1) != 0) {
      free(local_390);
    }
    psVar79 = psVar77;
    uVar78 = local_530 >> 1 & 0x7f;
    if ((local_530 & 1) != 0) {
      psVar79 = local_520;
      uVar78 = uStack_528;
    }
    sVar58 = uVar78;
    if (1 < uVar78) {
      sVar58 = 2;
    }
    iVar54 = memcmp(psVar79,&DAT_00158910,sVar58);
    bVar6 = local_380;
    if ((iVar54 == 0) && (1 < uVar78)) {
      uStack_2ca = 0;
      uVar71 = 0;
      uVar82 = 0x153;
      uVar67 = 0x21b1ec2c;
      uVar70 = 0xac4cc3c4;
      iVar54 = 10;
      uVar102 = 0x61707865;
      uVar104 = 0x3320646e;
      uVar100 = 0x79622d32;
      uVar105 = 0x6b206574;
      uVar66 = uVar107;
      uVar106 = uVar68;
      uVar94 = uVar103;
      uVar80 = uVar69;
      uVar90 = uVar72;
      uVar97 = uVar98;
      uVar65 = uVar52;
      uVar49 = uVar101;
      do {
        uVar71 = uVar71 ^ uVar102 + uVar66;
        uVar70 = uVar70 ^ uVar104 + uVar90;
        uVar67 = uVar67 ^ uVar100 + uVar94;
        uVar7 = uVar71 >> 0x10 | uVar71 << 0x10;
        uVar82 = uVar82 ^ uVar105 + uVar80;
        uVar8 = uVar70 >> 0x10 | uVar70 << 0x10;
        uVar9 = uVar67 >> 0x10 | uVar67 << 0x10;
        uVar82 = uVar82 >> 0x10 | uVar82 << 0x10;
        uVar106 = uVar7 + uVar106;
        iVar54 = iVar54 + -1;
        uVar97 = uVar8 + uVar97;
        uVar65 = uVar9 + uVar65;
        uVar71 = uVar106 ^ uVar66;
        uVar49 = uVar82 + uVar49;
        uVar70 = uVar97 ^ uVar90;
        uVar67 = uVar65 ^ uVar94;
        uVar10 = uVar71 >> 0x14 | uVar71 << 0xc;
        uVar71 = uVar49 ^ uVar80;
        uVar70 = uVar70 >> 0x14 | uVar70 << 0xc;
        uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
        uVar71 = uVar71 >> 0x14 | uVar71 << 0xc;
        uVar102 = uVar10 + uVar102 + uVar66;
        uVar104 = uVar70 + uVar104 + uVar90;
        uVar100 = uVar67 + uVar100 + uVar94;
        uVar105 = uVar71 + uVar105 + uVar80;
        uVar7 = uVar102 ^ uVar7;
        uVar8 = uVar104 ^ uVar8;
        uVar9 = uVar100 ^ uVar9;
        uVar82 = uVar105 ^ uVar82;
        uVar94 = uVar7 >> 0x18 | uVar7 << 8;
        uVar90 = uVar8 >> 0x18 | uVar8 << 8;
        uVar80 = uVar9 >> 0x18 | uVar9 << 8;
        uVar82 = uVar82 >> 0x18 | uVar82 << 8;
        uVar106 = uVar94 + uVar106;
        uVar97 = uVar90 + uVar97;
        uVar65 = uVar80 + uVar65;
        uVar49 = uVar82 + uVar49;
        uVar10 = uVar106 ^ uVar10;
        uVar70 = uVar97 ^ uVar70;
        uVar67 = uVar65 ^ uVar67;
        uVar71 = uVar49 ^ uVar71;
        uVar70 = uVar70 >> 0x19 | uVar70 << 7;
        uVar67 = uVar67 >> 0x19 | uVar67 << 7;
        uVar71 = uVar71 >> 0x19 | uVar71 << 7;
        uVar66 = uVar10 >> 0x19 | uVar10 << 7;
        uVar102 = uVar70 + uVar102;
        uVar104 = uVar67 + uVar104;
        uVar100 = uVar71 + uVar100;
        uVar105 = uVar105 + uVar66;
        uVar82 = uVar82 ^ uVar102;
        uVar94 = uVar104 ^ uVar94;
        uVar90 = uVar100 ^ uVar90;
        uVar7 = uVar82 >> 0x10 | uVar82 << 0x10;
        uVar80 = uVar105 ^ uVar80;
        uVar82 = uVar94 >> 0x10 | uVar94 << 0x10;
        uVar94 = uVar90 >> 0x10 | uVar90 << 0x10;
        uVar90 = uVar80 >> 0x10 | uVar80 << 0x10;
        uVar65 = uVar7 + uVar65;
        uVar49 = uVar82 + uVar49;
        uVar106 = uVar94 + uVar106;
        uVar70 = uVar65 ^ uVar70;
        uVar67 = uVar49 ^ uVar67;
        uVar71 = uVar106 ^ uVar71;
        uVar97 = uVar90 + uVar97;
        uVar80 = uVar67 >> 0x14 | uVar67 << 0xc;
        uVar66 = uVar97 ^ uVar66;
        uVar8 = uVar70 >> 0x14 | uVar70 << 0xc;
        uVar9 = uVar71 >> 0x14 | uVar71 << 0xc;
        uVar66 = uVar66 >> 0x14 | uVar66 << 0xc;
        uVar104 = uVar80 + uVar104;
        uVar102 = uVar8 + uVar102;
        uVar100 = uVar9 + uVar100;
        uVar82 = uVar104 ^ uVar82;
        uVar105 = uVar66 + uVar105;
        uVar7 = uVar102 ^ uVar7;
        uVar94 = uVar100 ^ uVar94;
        uVar90 = uVar105 ^ uVar90;
        uVar71 = uVar82 >> 0x18 | uVar82 << 8;
        uVar82 = uVar7 >> 0x18 | uVar7 << 8;
        uVar70 = uVar94 >> 0x18 | uVar94 << 8;
        uVar67 = uVar90 >> 0x18 | uVar90 << 8;
        uVar49 = uVar71 + uVar49;
        uVar65 = uVar82 + uVar65;
        uVar106 = uVar70 + uVar106;
        uVar80 = uVar49 ^ uVar80;
        uVar97 = uVar67 + uVar97;
        uVar8 = uVar65 ^ uVar8;
        uVar9 = uVar106 ^ uVar9;
        uVar94 = uVar80 >> 0x19 | uVar80 << 7;
        uVar66 = uVar97 ^ uVar66;
        uVar90 = uVar8 >> 0x19 | uVar8 << 7;
        uVar80 = uVar9 >> 0x19 | uVar9 << 7;
        uVar66 = uVar66 >> 0x19 | uVar66 << 7;
      } while (iVar54 != 0);
      iVar54 = uVar102 + 0x61707865;
      auVar133._4_4_ = iVar54;
      auVar133._0_4_ = iVar54;
      auVar133._8_4_ = iVar54;
      auVar133._12_4_ = iVar54;
      bStack_2cb = (byte)(uVar104 + 0x646e >> 8) ^ 0x26;
      auVar136 = NEON_ushl(auVar133,ZEXT816(0xffffffe8fffffff0),4);
      bStack_2cc = (byte)(uVar104 + 0x646e) ^ 0x32;
      uVar104 = 0;
      uVar105 = 0x154;
      uVar100 = 0xabbe019a;
      uVar102 = 0x423fa1ac;
      iVar73 = 10;
      uVar65 = 0x61707865;
      uVar49 = 0x3320646e;
      uVar106 = 0x79622d32;
      uVar97 = 0x6b206574;
      local_2d0 = (byte)iVar54 ^ 0x84;
      uStack_2cf = (ushort)(CONCAT12(auVar136[0],(short)iVar54) >> 8) ^ 0xe89c;
      bStack_2cd = auVar136[4] ^ 0x76;
      do {
        uVar104 = uVar104 ^ uVar65 + uVar107;
        uVar102 = uVar102 ^ uVar49 + uVar72;
        uVar100 = uVar100 ^ uVar106 + uVar103;
        uVar71 = uVar104 >> 0x10 | uVar104 << 0x10;
        uVar105 = uVar105 ^ uVar97 + uVar69;
        uVar70 = uVar102 >> 0x10 | uVar102 << 0x10;
        uVar67 = uVar100 >> 0x10 | uVar100 << 0x10;
        uVar105 = uVar105 >> 0x10 | uVar105 << 0x10;
        uVar68 = uVar71 + uVar68;
        iVar73 = iVar73 + -1;
        uVar98 = uVar70 + uVar98;
        uVar52 = uVar67 + uVar52;
        uVar104 = uVar68 ^ uVar107;
        uVar102 = uVar98 ^ uVar72;
        uVar101 = uVar105 + uVar101;
        uVar100 = uVar52 ^ uVar103;
        uVar82 = uVar104 >> 0x14 | uVar104 << 0xc;
        uVar102 = uVar102 >> 0x14 | uVar102 << 0xc;
        uVar104 = uVar101 ^ uVar69;
        uVar100 = uVar100 >> 0x14 | uVar100 << 0xc;
        uVar104 = uVar104 >> 0x14 | uVar104 << 0xc;
        uVar65 = uVar82 + uVar65 + uVar107;
        uVar49 = uVar102 + uVar49 + uVar72;
        uVar106 = uVar100 + uVar106 + uVar103;
        uVar97 = uVar104 + uVar97 + uVar69;
        uVar71 = uVar65 ^ uVar71;
        uVar70 = uVar49 ^ uVar70;
        uVar67 = uVar106 ^ uVar67;
        uVar71 = uVar71 >> 0x18 | uVar71 << 8;
        uVar105 = uVar97 ^ uVar105;
        uVar70 = uVar70 >> 0x18 | uVar70 << 8;
        uVar67 = uVar67 >> 0x18 | uVar67 << 8;
        uVar72 = uVar105 >> 0x18 | uVar105 << 8;
        uVar68 = uVar71 + uVar68;
        uVar98 = uVar70 + uVar98;
        uVar52 = uVar67 + uVar52;
        uVar82 = uVar68 ^ uVar82;
        uVar102 = uVar98 ^ uVar102;
        uVar101 = uVar72 + uVar101;
        uVar100 = uVar52 ^ uVar100;
        uVar102 = uVar102 >> 0x19 | uVar102 << 7;
        uVar104 = uVar101 ^ uVar104;
        uVar100 = uVar100 >> 0x19 | uVar100 << 7;
        uVar105 = uVar82 >> 0x19 | uVar82 << 7;
        uVar104 = uVar104 >> 0x19 | uVar104 << 7;
        uVar65 = uVar102 + uVar65;
        uVar49 = uVar100 + uVar49;
        uVar106 = uVar104 + uVar106;
        uVar97 = uVar97 + uVar105;
        uVar72 = uVar72 ^ uVar65;
        uVar71 = uVar49 ^ uVar71;
        uVar70 = uVar106 ^ uVar70;
        uVar72 = uVar72 >> 0x10 | uVar72 << 0x10;
        uVar67 = uVar97 ^ uVar67;
        uVar71 = uVar71 >> 0x10 | uVar71 << 0x10;
        uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
        uVar67 = uVar67 >> 0x10 | uVar67 << 0x10;
        uVar52 = uVar72 + uVar52;
        uVar101 = uVar71 + uVar101;
        uVar68 = uVar70 + uVar68;
        uVar102 = uVar52 ^ uVar102;
        uVar98 = uVar67 + uVar98;
        uVar100 = uVar101 ^ uVar100;
        uVar104 = uVar68 ^ uVar104;
        uVar82 = uVar102 >> 0x14 | uVar102 << 0xc;
        uVar105 = uVar98 ^ uVar105;
        uVar94 = uVar100 >> 0x14 | uVar100 << 0xc;
        uVar90 = uVar104 >> 0x14 | uVar104 << 0xc;
        uVar80 = uVar105 >> 0x14 | uVar105 << 0xc;
        uVar65 = uVar82 + uVar65;
        uVar49 = uVar94 + uVar49;
        uVar106 = uVar90 + uVar106;
        uVar97 = uVar80 + uVar97;
        uVar72 = uVar65 ^ uVar72;
        uVar71 = uVar49 ^ uVar71;
        uVar70 = uVar106 ^ uVar70;
        uVar105 = uVar72 >> 0x18 | uVar72 << 8;
        uVar67 = uVar97 ^ uVar67;
        uVar104 = uVar71 >> 0x18 | uVar71 << 8;
        uVar102 = uVar70 >> 0x18 | uVar70 << 8;
        uVar100 = uVar67 >> 0x18 | uVar67 << 8;
        uVar52 = uVar105 + uVar52;
        uVar101 = uVar104 + uVar101;
        uVar68 = uVar102 + uVar68;
        uVar82 = uVar52 ^ uVar82;
        uVar98 = uVar100 + uVar98;
        uVar94 = uVar101 ^ uVar94;
        uVar90 = uVar68 ^ uVar90;
        uVar72 = uVar82 >> 0x19 | uVar82 << 7;
        uVar80 = uVar98 ^ uVar80;
        uVar103 = uVar94 >> 0x19 | uVar94 << 7;
        uVar69 = uVar90 >> 0x19 | uVar90 << 7;
        uVar107 = uVar80 >> 0x19 | uVar80 << 7;
      } while (iVar73 != 0);
      iVar54 = uVar65 + 0x61707865;
      auVar134._4_4_ = iVar54;
      auVar134._0_4_ = iVar54;
      auVar134._8_4_ = iVar54;
      auVar134._12_4_ = iVar54;
      auVar136 = NEON_ushl(auVar134,ZEXT816(0xffffffe8fffffff0),4);
      local_2ac = (ushort)(byte)((char)uVar49 + 0x6eU ^ 0x53);
      puVar88 = (uint *)&local_2d0;
      if (local_488[0] == '\0') {
        puVar88 = &local_2b0;
      }
      local_2b0 = CONCAT13(auVar136[4],CONCAT12(auVar136[0],(short)iVar54)) ^ 0xeda46d75;
      sVar58 = strlen((char *)puVar88);
      if (sVar58 < 0xfffffffffffffff8) {
        if (sVar58 < 0x17) {
          local_3a0 = (byte)((int)sVar58 << 1);
          pbVar116 = pbVar85;
          if (sVar58 != 0) goto LAB_003c615c;
        }
        else {
          lVar99 = 0x19;
          if ((sVar58 | 7) != 0x17) {
            lVar99 = (sVar58 | 7) + 1;
          }
                    /* try { // try from 003c6140 to 003c6147 has its CatchHandler @ 003c761c */
          pbVar116 = (byte *)FUN_00860984(lVar99);
          local_3a0 = (byte)lVar99 | 1;
          uStack_39f = (undefined7)((ulong)lVar99 >> 8);
          uStack_398 = sVar58;
          local_390 = pbVar116;
LAB_003c615c:
          memcpy(pbVar116,puVar88,sVar58);
        }
        pbVar116[sVar58] = 0;
        uVar78 = local_530 >> 1 & 0x7f;
        psVar79 = psVar77;
        if ((local_530 & 1) != 0) {
          uVar78 = uStack_528;
          psVar79 = local_520;
        }
                    /* try { // try from 003c6190 to 003c6197 has its CatchHandler @ 003c7674 */
        puVar63 = (ulong *)FUN_0081c200(&local_3a0,psVar79,uVar78);
        local_560 = (short *)puVar63[2];
        local_570 = *puVar63;
        uStack_568 = puVar63[1];
        puVar63[1] = 0;
        puVar63[2] = 0;
        *puVar63 = 0;
        bVar6 = local_380;
        if ((local_3a0 & 1) != 0) {
          free(local_390);
          bVar6 = local_380;
        }
joined_r0x003c61d0:
        if ((bVar6 & 1) != 0) {
          free(local_370);
        }
LAB_003c64d4:
        if ((local_3f0 & 1) != 0) {
          free(local_3e0);
        }
        uVar78 = local_410;
        uStack_3e8 = uStack_568;
        local_3f0 = local_570;
        local_3e0 = local_560;
        if (iVar53 != 0x12f) {
          if (1 < iVar53 - 0x12dU) goto LAB_003c65b0;
          sVar58 = local_410 >> 1 & 0x7f;
          if ((local_410 & 1) != 0) {
            sVar58 = sStack_408;
          }
          sVar74 = strlen((char *)&local_310);
          if (sVar58 != sVar74) goto LAB_003c65b0;
          psVar79 = psVar81;
          if ((uVar78 & 1) != 0) {
            psVar79 = local_400;
          }
          iVar53 = memcmp(psVar79,&local_310,sVar58);
          if (iVar53 != 0) goto LAB_003c65b0;
        }
        if ((uVar78 & 1) == 0) {
          local_410 = CONCAT71(local_410._1_7_,6);
          psVar79 = psVar81;
        }
        else {
          sStack_408 = 3;
          psVar79 = local_400;
        }
        psVar79[0] = 0x4547;
        psVar79[1] = 0x54;
        if ((local_430 & 1) == 0) {
          local_430 = local_430 & 0xffffffffffff0000;
        }
        else {
          *local_420 = 0;
          uStack_428 = 0;
        }
LAB_003c65b0:
        if ((local_530 & 1) == 0) {
          FUN_003d455c(&local_510);
        }
        else {
          free(local_520);
          FUN_003d455c(&local_510);
        }
        if ((local_360 & 1) != 0) {
          free(local_350);
        }
        if ((local_340 & 1) != 0) {
          free(local_330);
        }
        if ((local_3c0 & 1) != 0) {
          free(local_3b0);
        }
        if ((uStack_448 & 1) != 0) {
          free(pbStack_438);
        }
        if ((local_460 & 1) != 0) {
          free(local_450);
        }
        if ((local_480 & 1) != 0) {
          free(local_470);
        }
        if ((uVar60 == 0) || (iVar51 = iVar51 + 1, iVar51 == 8)) goto LAB_003c6a28;
        goto LAB_003be5f4;
      }
      goto LAB_003c73c4;
    }
    if ((uVar78 == 0) || ((char)*psVar79 != '/')) {
      uVar78 = local_460 >> 1 & 0x7f;
      if ((local_460 & 1) != 0) {
        uVar78 = uStack_458;
      }
      pbVar116 = pbVar85;
      if (uVar78 == 0) {
        local_3a0 = 0;
LAB_003c6228:
        pbVar116[uVar78] = 0;
        uVar78 = (ulong)(local_3a0 >> 1);
        pbVar116 = pbVar85;
        if ((local_3a0 & 1) != 0) {
          uVar78 = uStack_398;
          pbVar116 = local_390;
        }
        if (uVar78 == 0) {
LAB_003c62a4:
          local_2d0 = 0;
LAB_003c62ac:
          uVar78 = 0;
          pbVar117 = (byte *)((ulong)&local_2d0 | 1);
        }
        else {
          uVar92 = uVar78;
          do {
            uVar96 = uVar92;
            if (uVar96 == 0) goto LAB_003c62a4;
            uVar92 = uVar96 - 1;
          } while (pbVar116[uVar96 - 1] != 0x2f);
          if (uVar96 <= uVar78) {
            uVar78 = uVar96;
          }
          if (0xfffffffffffffff7 < uVar78) goto LAB_003c7434;
          if (uVar78 < 0x17) {
            local_2d0 = (byte)((int)uVar78 << 1);
            pbVar117 = (byte *)((ulong)&local_2d0 | 1);
            if (uVar96 == 0) goto LAB_003c62ac;
          }
          else {
            lVar99 = 0x19;
            if ((uVar78 | 7) != 0x17) {
              lVar99 = (uVar78 | 7) + 1;
            }
                    /* try { // try from 003c6340 to 003c6347 has its CatchHandler @ 003c757c */
            pbVar117 = (byte *)FUN_00860984(lVar99);
            local_2d0 = (byte)lVar99 | 1;
            uStack_2cf = (ushort)((ulong)lVar99 >> 8);
            bStack_2cd = (byte)((ulong)lVar99 >> 0x18);
            bStack_2cc = (byte)((ulong)lVar99 >> 0x20);
            bStack_2cb = (byte)((ulong)lVar99 >> 0x28);
            uStack_2ca = (undefined1)((ulong)lVar99 >> 0x30);
            uStack_2c9 = (undefined1)((ulong)lVar99 >> 0x38);
            uStack_2c8 = uVar78;
            local_2c0 = pbVar117;
          }
          memmove(pbVar117,pbVar116,uVar78);
        }
        pbVar117[uVar78] = 0;
        if ((local_3a0 & 1) != 0) {
          free(local_390);
        }
        bVar16 = local_2d0;
        bVar6 = local_380;
        uStack_398 = uStack_2c8;
        local_3a0 = local_2d0;
        uStack_39f = (undefined7)
                     (CONCAT17(uStack_2c9,
                               CONCAT16(uStack_2ca,
                                        CONCAT15(bStack_2cb,
                                                 CONCAT14(bStack_2cc,
                                                          CONCAT13(bStack_2cd,
                                                                   CONCAT21(uStack_2cf,local_2d0))))
                                       )) >> 8);
        bVar15 = local_380 & 1;
        sVar58 = (ulong)(local_380 >> 1);
        if ((local_380 & 1) != 0) {
          sVar58 = uStack_378;
        }
        sVar74 = (ulong)(local_2d0 >> 1);
        if ((local_2d0 & 1) != 0) {
          sVar74 = uStack_2c8;
        }
        uVar78 = sVar74 + sVar58;
        local_390 = local_2c0;
        if (uVar78 < 0xfffffffffffffff8) {
          if (uVar78 < 0x17) {
            bVar48 = false;
            uStack_2cf = 0;
            bStack_2cd = 0;
            bStack_2cc = 0;
            bStack_2cb = 0;
            uStack_2ca = 0;
            uStack_2c9 = 0;
            uStack_2c8 = 0;
            local_2c0 = (byte *)0x0;
            local_2d0 = 0;
          }
          else {
            lVar99 = 0x19;
            if ((uVar78 | 7) != 0x17) {
              lVar99 = (uVar78 | 7) + 1;
            }
                    /* try { // try from 003c6400 to 003c6407 has its CatchHandler @ 003c75e4 */
            local_2c0 = (byte *)FUN_00860984(lVar99);
            local_2d0 = 1;
            uStack_2cf = (ushort)((ulong)lVar99 >> 8);
            bStack_2cd = (byte)((ulong)lVar99 >> 0x18);
            bStack_2cc = (byte)((ulong)lVar99 >> 0x20);
            bStack_2cb = (byte)((ulong)lVar99 >> 0x28);
            uStack_2ca = (undefined1)((ulong)lVar99 >> 0x30);
            uStack_2c9 = (undefined1)((ulong)lVar99 >> 0x38);
            bVar48 = true;
            uStack_2c8 = uVar78;
          }
          pbVar116 = pbVar76;
          if (bVar48) {
            pbVar116 = local_2c0;
          }
          if (sVar58 != 0) {
            pbVar117 = pbVar84;
            if (bVar15 != 0) {
              pbVar117 = local_370;
            }
            memmove(pbVar116,pbVar117,sVar58);
          }
          if (sVar74 != 0) {
            pbVar117 = pbVar85;
            if ((bVar16 & 1) != 0) {
              pbVar117 = local_390;
            }
            memmove(pbVar116 + sVar58,pbVar117,sVar74);
          }
          (pbVar116 + sVar58)[sVar74] = 0;
          uVar78 = local_530 >> 1 & 0x7f;
          psVar79 = psVar77;
          if ((local_530 & 1) != 0) {
            uVar78 = uStack_528;
            psVar79 = local_520;
          }
                    /* try { // try from 003c6490 to 003c6497 has its CatchHandler @ 003c763c */
          puVar63 = (ulong *)FUN_0081c200(&local_2d0,psVar79,uVar78);
          local_560 = (short *)puVar63[2];
          local_570 = *puVar63;
          uStack_568 = puVar63[1];
          puVar63[1] = 0;
          puVar63[2] = 0;
          *puVar63 = 0;
          if ((local_2d0 & 1) != 0) {
            free(local_2c0);
          }
          if ((local_3a0 & 1) != 0) {
            free(local_390);
          }
          goto joined_r0x003c61d0;
        }
        goto LAB_003c73e0;
      }
      pbVar117 = (byte *)((long)&local_460 + 1);
      if ((local_460 & 1) != 0) {
        pbVar117 = local_450;
      }
      pvVar62 = memchr(pbVar117,0x3f,uVar78);
      uVar92 = uVar78;
      if ((ulong)((long)pvVar62 - (long)pbVar117) <= uVar78) {
        uVar92 = (long)pvVar62 - (long)pbVar117;
      }
      if (pvVar62 != (void *)0x0) {
        uVar78 = uVar92;
      }
      if (uVar78 < 0xfffffffffffffff8) {
        if (uVar78 < 0x17) {
          local_3a0 = (byte)((int)uVar78 << 1);
          if (uVar78 == 0) goto LAB_003c6228;
        }
        else {
          lVar99 = 0x19;
          if ((uVar78 | 7) != 0x17) {
            lVar99 = (uVar78 | 7) + 1;
          }
                    /* try { // try from 003c61f8 to 003c61ff has its CatchHandler @ 003c75dc */
          pbVar116 = (byte *)FUN_00860984(lVar99);
          local_3a0 = (byte)lVar99 | 1;
          uStack_39f = (undefined7)((ulong)lVar99 >> 8);
          uStack_398 = uVar78;
          local_390 = pbVar116;
        }
        memmove(pbVar116,pbVar117,uVar78);
        goto LAB_003c6228;
      }
      goto LAB_003c73fc;
    }
    bVar15 = local_380 & 1;
    sVar58 = (ulong)(local_380 >> 1);
    if ((local_380 & 1) != 0) {
      sVar58 = uStack_378;
    }
    uVar92 = sVar58 + uVar78;
    if (uVar92 < 0xfffffffffffffff8) {
      if (uVar92 < 0x17) {
        uVar72 = (int)uVar92 << 1;
        uStack_568 = 0;
        local_560 = (short *)0x0;
        local_570 = (ulong)(byte)uVar72;
      }
      else {
        uVar96 = 0x19;
        if ((uVar92 | 7) != 0x17) {
          uVar96 = (uVar92 | 7) + 1;
        }
                    /* try { // try from 003c62c8 to 003c62cf has its CatchHandler @ 003c75d0 */
        local_560 = (short *)FUN_00860984(uVar96);
        local_570 = uVar96 | 1;
        uVar72 = (uint)local_570 & 0xff;
        uStack_568 = uVar92;
      }
      psVar56 = (short *)((ulong)&local_570 | 1);
      if ((uVar72 & 1) != 0) {
        psVar56 = local_560;
      }
      if (sVar58 != 0) {
        pbVar116 = pbVar84;
        if (bVar15 != 0) {
          pbVar116 = local_370;
        }
        memmove(psVar56,pbVar116,sVar58);
      }
      memmove((char *)((long)psVar56 + sVar58),psVar79,uVar78);
      ((char *)((long)psVar56 + sVar58))[uVar78] = '\0';
      goto joined_r0x003c61d0;
    }
  }
  else {
LAB_003c731c:
    if (*(long *)(lVar11 + 0x28) != local_98) goto LAB_003c7b24;
                    /* try { // try from 003c7330 to 003c7337 has its CatchHandler @ 003c787c */
    FUN_001f3b50(&local_2d0);
LAB_003c7338:
    if (*(long *)(lVar11 + 0x28) != local_98) goto LAB_003c7b24;
                    /* try { // try from 003c734c to 003c7353 has its CatchHandler @ 003c77a4 */
    FUN_001f3b50(&local_3a0);
LAB_003c7354:
    if (*(long *)(lVar11 + 0x28) != local_98) goto LAB_003c7b24;
                    /* try { // try from 003c7368 to 003c736f has its CatchHandler @ 003c76ac */
    FUN_001f3b50(&local_2d0);
LAB_003c7370:
    if (*(long *)(lVar11 + 0x28) != local_98) goto LAB_003c7b24;
                    /* try { // try from 003c7384 to 003c738b has its CatchHandler @ 003c76a8 */
    FUN_001f3b50(&local_380);
LAB_003c738c:
    if (*(long *)(lVar11 + 0x28) != local_98) goto LAB_003c7b24;
                    /* try { // try from 003c73a0 to 003c73c3 has its CatchHandler @ 003c77d8 */
    FUN_001f3b50(&local_380);
LAB_003c73a8:
    if (*(long *)(lVar11 + 0x28) != local_98) goto LAB_003c7b24;
    FUN_00267f60(&local_380);
LAB_003c73c4:
    if (*(long *)(lVar11 + 0x28) != local_98) goto LAB_003c7b24;
                    /* try { // try from 003c73d8 to 003c73df has its CatchHandler @ 003c766c */
    FUN_001f3b50(&local_3a0);
LAB_003c73e0:
    if (*(long *)(lVar11 + 0x28) != local_98) goto LAB_003c7b24;
                    /* try { // try from 003c73f4 to 003c73fb has its CatchHandler @ 003c7634 */
    FUN_001f3b50(&local_2d0);
LAB_003c73fc:
    if (*(long *)(lVar11 + 0x28) != local_98) goto LAB_003c7b24;
                    /* try { // try from 003c7410 to 003c7417 has its CatchHandler @ 003c7618 */
    FUN_001f3b50(&local_3a0);
  }
  if (*(long *)(lVar11 + 0x28) != local_98) goto LAB_003c7b24;
                    /* try { // try from 003c742c to 003c7433 has its CatchHandler @ 003c75e0 */
  FUN_001f3b50(&local_570);
LAB_003c7434:
  if (*(long *)(lVar11 + 0x28) == local_98) {
                    /* try { // try from 003c7448 to 003c744f has its CatchHandler @ 003c75d4 */
    FUN_001f3b50(&local_2d0);
LAB_003c7450:
    if (*(long *)(lVar11 + 0x28) == local_98) {
                    /* try { // try from 003c7464 to 003c7487 has its CatchHandler @ 003c75ec */
      FUN_00267f60(&local_3a0);
LAB_003c746c:
      if (*(long *)(lVar11 + 0x28) == local_98) {
        FUN_001f3b50(&local_3a0);
LAB_003c7488:
        if (*(long *)(lVar11 + 0x28) == local_98) {
                    /* try { // try from 003c749c to 003c74a3 has its CatchHandler @ 003c7550 */
          FUN_001f3b50(&local_2d0);
LAB_003c74a4:
          if (*(long *)(lVar11 + 0x28) == local_98) {
                    /* try { // try from 003c74b8 to 003c74bf has its CatchHandler @ 003c7544 */
            FUN_001f3b50(&local_2d0);
LAB_003c74c0:
            if (*(long *)(lVar11 + 0x28) == local_98) {
                    /* try { // try from 003c74d4 to 003c74db has its CatchHandler @ 003c753c */
              FUN_001f3b50(&local_2d0);
LAB_003c74dc:
              if (*(long *)(lVar11 + 0x28) == local_98) {
                    /* try { // try from 003c74f0 to 003c74f7 has its CatchHandler @ 003c7534 */
                uVar64 = FUN_001f3b50(&local_3c0);
                    /* catch() { ... } // from try @ 003c6778 with catch @ 003c74f8 */
                FUN_00841158(&DAT_00881e28);
                if ((local_3a0 & 1) != 0) {
                  free(local_390);
                }
                if ((local_2d0 & 1) != 0) {
                  free(local_2c0);
                }
                if ((local_3c0 & 1) != 0) {
                  free(local_3b0);
                }
                FUN_003d4658(local_488);
                if ((local_430 & 1) != 0) goto LAB_003c7af0;
                while( true ) {
                  if ((local_410 & 1) != 0) {
                    free(local_400);
                  }
                  if ((local_3f0 & 1) != 0) {
                    free(local_3e0);
                  }
                  FUN_003d455c(param_1);
                  if (*(long *)(lVar11 + 0x28) != local_98) break;
                  FUN_0085cbfc(uVar64);
LAB_003c7af0:
                  free(local_420);
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_003c7b24;
}

