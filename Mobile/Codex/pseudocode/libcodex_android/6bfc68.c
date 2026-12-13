// function: FUN_006bfc68
// address: 0x6bfc68
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

byte FUN_006bfc68(long param_1,uint param_2,uint param_3,undefined4 param_4,uint param_5,
                 long *param_6,ulong *param_7,long *param_8,byte param_9,byte param_10)

{
  uint *puVar1;
  undefined1 (*pauVar2) [16];
  undefined8 *puVar3;
  byte *pbVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  uint *puVar12;
  uint *puVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  bool bVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  byte *pbVar19;
  byte *pbVar20;
  long **pplVar21;
  long *plVar22;
  long *plVar23;
  byte bVar24;
  int iVar25;
  size_t __n;
  byte *pbVar26;
  ulong *puVar27;
  undefined1 (*pauVar28) [16];
  long lVar29;
  uint uVar30;
  uint uVar31;
  undefined4 uVar32;
  long lVar33;
  ulong uVar34;
  uint *puVar35;
  long *plVar36;
  undefined8 uVar37;
  uint uVar38;
  uint *puVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  uint uVar42;
  uint uVar43;
  long *plVar44;
  ulong *puVar45;
  uint uVar46;
  uint *puVar47;
  uint *puVar48;
  ulong uVar49;
  ulong uVar50;
  uint uVar51;
  ulong uVar52;
  uint uVar53;
  long *plVar54;
  uint uVar55;
  ulong uVar56;
  uint uVar57;
  uint uVar58;
  int iVar59;
  uint uVar60;
  void *pvVar61;
  undefined1 (*pauVar62) [16];
  uint uVar63;
  uint uVar64;
  undefined4 *puVar65;
  size_t sVar66;
  ulong *puVar67;
  uint uVar68;
  uint uVar69;
  ulong *puVar70;
  uint uVar71;
  uint *puVar72;
  undefined8 *puVar73;
  uint uVar74;
  undefined4 *puVar75;
  ulong *puVar76;
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  ulong local_6c0 [4];
  undefined1 local_6a0 [32];
  byte local_680 [32];
  undefined4 local_660 [60];
  byte local_570 [32];
  ulong local_550 [4];
  byte local_530 [32];
  byte local_510 [32];
  long local_4f0 [2];
  undefined1 local_4e0 [16];
  long local_4d0 [2];
  ulong local_4c0 [4];
  long local_4a0 [2];
  long local_490 [2];
  byte local_480 [16];
  long local_470 [2];
  long local_460 [2];
  long local_450 [2];
  long local_440 [4];
  ulong local_420 [2];
  uint local_410 [4];
  undefined8 local_400 [4];
  long local_3e0 [4];
  long local_3c0 [2];
  long local_3b0 [4];
  undefined1 local_390 [16];
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  uint local_340 [4];
  uint local_330 [4];
  byte local_320 [16];
  byte local_310 [16];
  long *local_300 [2];
  ulong *local_2f0 [2];
  long *local_2e0 [2];
  undefined4 local_2d0 [4];
  uint local_2c0 [4];
  byte local_2b0 [16];
  uint local_2a0;
  ushort local_29c;
  ulong local_288;
  ulong *local_280;
  byte *local_278;
  byte *local_270;
  ulong *local_268;
  byte *local_260;
  byte *local_258;
  byte *local_250;
  long *local_248;
  uint *local_240;
  uint *local_238;
  long *local_230;
  byte *local_228;
  byte *local_220;
  undefined4 *local_218;
  uint *local_210;
  undefined1 (*local_208) [16];
  byte *local_200;
  long **local_1f8;
  long *local_1f0;
  ulong *local_1e8;
  undefined1 (*local_1e0) [16];
  ulong *local_1d8;
  byte *local_1d0;
  long *local_1c8;
  long *local_1c0;
  uint *local_1b8;
  long local_1b0;
  ulong **local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  uint local_188;
  uint local_184;
  uint local_180;
  uint local_17c;
  uint local_178;
  uint local_174;
  uint local_170;
  uint local_16c;
  long **local_168;
  long *local_160;
  long *local_158;
  ulong local_150;
  long local_148;
  ulong *local_140;
  uint *local_138;
  undefined8 *local_130;
  undefined8 *local_128;
  uint *local_120;
  long *local_118;
  ulong *local_110;
  long *local_108;
  long *local_100;
  long *local_f8;
  long *local_f0;
  uint local_e4;
  undefined4 local_e0;
  long local_d8;
  long *local_d0;
  ulong *local_c8;
  ulong *local_c0;
  ulong *local_b8;
  uint local_b0;
  ushort local_ac;
  uint local_a0;
  byte local_9c;
  byte local_9b;
  undefined1 uStack_9a;
  uint local_90;
  ushort local_8c;
  long local_80;
  undefined1 auStack_78 [8];
  
  local_128 = (undefined8 *)CONCAT44(local_128._4_4_,param_4);
  local_150 = CONCAT44(local_150._4_4_,param_2);
  local_1b0 = tpidr_el0;
  local_80 = *(long *)(local_1b0 + 0x28);
  local_e0 = 0x28a234f9;
  local_e4 = (int)auStack_78 - 100U ^ 0x87917044;
  uVar46 = 0;
  uVar43 = 0x79622d32;
  uVar74 = 0x61707865;
  local_1b8 = (uint *)CONCAT44(local_1b8._4_4_,(uint)param_10);
  uVar42 = 0x6b206574;
  local_1c0 = (long *)CONCAT44(local_1c0._4_4_,(uint)param_9);
  local_16c = 0xbbe22926;
  local_170 = 0x4bee3988;
  local_178 = 0x93ad20e9;
  local_174 = 0x1238e50e;
  local_17c = 0xc25665ba;
  local_180 = 0x7b03ee4a;
  local_184 = 0x754a8186;
  local_188 = 0xf4dac623;
  uVar51 = 2;
  uVar53 = 0x246cec31;
  uVar55 = 0x106ea4a9;
  iVar25 = 10;
  uVar57 = 0x3320646e;
  uVar71 = 0x79622d32;
  uVar64 = 0x6b206574;
  uVar69 = local_178;
  uVar68 = local_180;
  uVar58 = local_16c;
  uVar60 = local_188;
  uVar38 = local_17c;
  uVar30 = local_170;
  uVar63 = local_174;
  uVar31 = local_184;
  do {
    uVar46 = uVar46 ^ uVar74 + uVar58;
    uVar55 = uVar55 ^ uVar57 + uVar30;
    uVar53 = uVar53 ^ uVar71 + uVar63;
    uVar7 = uVar46 >> 0x10 | uVar46 << 0x10;
    uVar51 = uVar51 ^ uVar64 + uVar69;
    uVar8 = uVar55 >> 0x10 | uVar55 << 0x10;
    uVar9 = uVar53 >> 0x10 | uVar53 << 0x10;
    uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
    uVar38 = uVar7 + uVar38;
    iVar25 = iVar25 + -1;
    uVar68 = uVar8 + uVar68;
    uVar31 = uVar9 + uVar31;
    uVar46 = uVar38 ^ uVar58;
    uVar55 = uVar68 ^ uVar30;
    uVar60 = uVar51 + uVar60;
    uVar53 = uVar31 ^ uVar63;
    uVar10 = uVar46 >> 0x14 | uVar46 << 0xc;
    uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar46 = uVar60 ^ uVar69;
    uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
    uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
    uVar74 = uVar10 + uVar74 + uVar58;
    uVar57 = uVar55 + uVar57 + uVar30;
    uVar71 = uVar53 + uVar71 + uVar63;
    uVar64 = uVar46 + uVar64 + uVar69;
    uVar7 = uVar74 ^ uVar7;
    uVar8 = uVar57 ^ uVar8;
    uVar9 = uVar71 ^ uVar9;
    uVar30 = uVar7 >> 0x18 | uVar7 << 8;
    uVar51 = uVar64 ^ uVar51;
    uVar63 = uVar8 >> 0x18 | uVar8 << 8;
    uVar69 = uVar9 >> 0x18 | uVar9 << 8;
    uVar51 = uVar51 >> 0x18 | uVar51 << 8;
    uVar38 = uVar30 + uVar38;
    uVar68 = uVar63 + uVar68;
    uVar31 = uVar69 + uVar31;
    uVar10 = uVar38 ^ uVar10;
    uVar55 = uVar68 ^ uVar55;
    uVar60 = uVar51 + uVar60;
    uVar53 = uVar31 ^ uVar53;
    uVar55 = uVar55 >> 0x19 | uVar55 << 7;
    uVar46 = uVar60 ^ uVar46;
    uVar53 = uVar53 >> 0x19 | uVar53 << 7;
    uVar46 = uVar46 >> 0x19 | uVar46 << 7;
    uVar58 = uVar10 >> 0x19 | uVar10 << 7;
    uVar74 = uVar55 + uVar74;
    uVar57 = uVar53 + uVar57;
    uVar71 = uVar46 + uVar71;
    uVar64 = uVar64 + uVar58;
    uVar51 = uVar51 ^ uVar74;
    uVar30 = uVar57 ^ uVar30;
    uVar63 = uVar71 ^ uVar63;
    uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
    uVar69 = uVar64 ^ uVar69;
    uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar63 = uVar63 >> 0x10 | uVar63 << 0x10;
    uVar69 = uVar69 >> 0x10 | uVar69 << 0x10;
    uVar31 = uVar51 + uVar31;
    uVar60 = uVar30 + uVar60;
    uVar38 = uVar63 + uVar38;
    uVar55 = uVar31 ^ uVar55;
    uVar53 = uVar60 ^ uVar53;
    uVar46 = uVar38 ^ uVar46;
    uVar68 = uVar69 + uVar68;
    uVar7 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar58 = uVar68 ^ uVar58;
    uVar8 = uVar53 >> 0x14 | uVar53 << 0xc;
    uVar9 = uVar46 >> 0x14 | uVar46 << 0xc;
    uVar58 = uVar58 >> 0x14 | uVar58 << 0xc;
    uVar74 = uVar7 + uVar74;
    uVar57 = uVar8 + uVar57;
    uVar71 = uVar9 + uVar71;
    uVar64 = uVar58 + uVar64;
    uVar51 = uVar74 ^ uVar51;
    uVar30 = uVar57 ^ uVar30;
    uVar63 = uVar71 ^ uVar63;
    uVar51 = uVar51 >> 0x18 | uVar51 << 8;
    uVar69 = uVar64 ^ uVar69;
    uVar46 = uVar30 >> 0x18 | uVar30 << 8;
    uVar55 = uVar63 >> 0x18 | uVar63 << 8;
    uVar53 = uVar69 >> 0x18 | uVar69 << 8;
    uVar31 = uVar51 + uVar31;
    uVar60 = uVar46 + uVar60;
    uVar38 = uVar55 + uVar38;
    uVar7 = uVar31 ^ uVar7;
    uVar68 = uVar53 + uVar68;
    uVar8 = uVar60 ^ uVar8;
    uVar9 = uVar38 ^ uVar9;
    uVar30 = uVar7 >> 0x19 | uVar7 << 7;
    uVar58 = uVar68 ^ uVar58;
    uVar63 = uVar8 >> 0x19 | uVar8 << 7;
    uVar69 = uVar9 >> 0x19 | uVar9 << 7;
    uVar58 = uVar58 >> 0x19 | uVar58 << 7;
  } while (iVar25 != 0);
  iVar25 = uVar74 + 0x61707865;
  auVar81._4_4_ = iVar25;
  auVar81._0_4_ = iVar25;
  auVar81._8_4_ = iVar25;
  auVar81._12_4_ = iVar25;
  uStack_198 = 0;
  local_1a0 = 0xffffffe8fffffff0;
  auVar81 = NEON_ushl(auVar81,ZEXT816(0xffffffe8fffffff0),4);
  local_ac = (ushort)(byte)((char)uVar57 + 0x6eU ^ 0x68);
  local_210 = &local_2a0;
  local_b0 = CONCAT13(auVar81[4],CONCAT12(auVar81[0],(short)iVar25)) ^ 0xd3feef05;
  uVar55 = 3;
  uVar71 = 0;
  uVar46 = 0x99f4c963;
  uVar64 = 0x85305b08;
  iVar25 = 10;
  uVar74 = 0x61707865;
  uVar57 = 0x3320646e;
  uVar63 = local_16c;
  uVar38 = local_17c;
  uVar53 = local_170;
  uVar68 = local_180;
  uVar51 = local_174;
  uVar31 = local_184;
  uVar30 = local_178;
  uVar60 = local_188;
  do {
    uVar71 = uVar71 ^ uVar74 + uVar63;
    uVar64 = uVar64 ^ uVar57 + uVar53;
    uVar46 = uVar46 ^ uVar43 + uVar51;
    uVar69 = uVar71 >> 0x10 | uVar71 << 0x10;
    uVar55 = uVar55 ^ uVar42 + uVar30;
    uVar58 = uVar64 >> 0x10 | uVar64 << 0x10;
    uVar7 = uVar46 >> 0x10 | uVar46 << 0x10;
    uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
    uVar38 = uVar69 + uVar38;
    iVar25 = iVar25 + -1;
    uVar68 = uVar58 + uVar68;
    uVar31 = uVar7 + uVar31;
    uVar71 = uVar38 ^ uVar63;
    uVar64 = uVar68 ^ uVar53;
    uVar46 = uVar31 ^ uVar51;
    uVar60 = uVar55 + uVar60;
    uVar8 = uVar71 >> 0x14 | uVar71 << 0xc;
    uVar64 = uVar64 >> 0x14 | uVar64 << 0xc;
    uVar71 = uVar60 ^ uVar30;
    uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
    uVar71 = uVar71 >> 0x14 | uVar71 << 0xc;
    uVar74 = uVar8 + uVar74 + uVar63;
    uVar57 = uVar64 + uVar57 + uVar53;
    uVar43 = uVar46 + uVar43 + uVar51;
    uVar42 = uVar71 + uVar42 + uVar30;
    uVar69 = uVar74 ^ uVar69;
    uVar58 = uVar57 ^ uVar58;
    uVar7 = uVar43 ^ uVar7;
    uVar53 = uVar69 >> 0x18 | uVar69 << 8;
    uVar55 = uVar42 ^ uVar55;
    uVar51 = uVar58 >> 0x18 | uVar58 << 8;
    uVar30 = uVar7 >> 0x18 | uVar7 << 8;
    uVar55 = uVar55 >> 0x18 | uVar55 << 8;
    uVar38 = uVar53 + uVar38;
    uVar68 = uVar51 + uVar68;
    uVar31 = uVar30 + uVar31;
    uVar8 = uVar38 ^ uVar8;
    uVar64 = uVar68 ^ uVar64;
    uVar46 = uVar31 ^ uVar46;
    uVar60 = uVar55 + uVar60;
    uVar64 = uVar64 >> 0x19 | uVar64 << 7;
    uVar46 = uVar46 >> 0x19 | uVar46 << 7;
    uVar71 = uVar60 ^ uVar71;
    uVar63 = uVar8 >> 0x19 | uVar8 << 7;
    uVar71 = uVar71 >> 0x19 | uVar71 << 7;
    uVar74 = uVar64 + uVar74;
    uVar57 = uVar46 + uVar57;
    uVar43 = uVar71 + uVar43;
    uVar42 = uVar42 + uVar63;
    uVar55 = uVar55 ^ uVar74;
    uVar53 = uVar57 ^ uVar53;
    uVar51 = uVar43 ^ uVar51;
    uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
    uVar30 = uVar42 ^ uVar30;
    uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
    uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
    uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar31 = uVar55 + uVar31;
    uVar60 = uVar53 + uVar60;
    uVar38 = uVar51 + uVar38;
    uVar64 = uVar31 ^ uVar64;
    uVar46 = uVar60 ^ uVar46;
    uVar68 = uVar30 + uVar68;
    uVar71 = uVar38 ^ uVar71;
    uVar69 = uVar64 >> 0x14 | uVar64 << 0xc;
    uVar63 = uVar68 ^ uVar63;
    uVar58 = uVar46 >> 0x14 | uVar46 << 0xc;
    uVar7 = uVar71 >> 0x14 | uVar71 << 0xc;
    uVar63 = uVar63 >> 0x14 | uVar63 << 0xc;
    uVar74 = uVar69 + uVar74;
    uVar57 = uVar58 + uVar57;
    uVar43 = uVar7 + uVar43;
    uVar42 = uVar63 + uVar42;
    uVar55 = uVar74 ^ uVar55;
    uVar53 = uVar57 ^ uVar53;
    uVar51 = uVar43 ^ uVar51;
    uVar55 = uVar55 >> 0x18 | uVar55 << 8;
    uVar30 = uVar42 ^ uVar30;
    uVar71 = uVar53 >> 0x18 | uVar53 << 8;
    uVar64 = uVar51 >> 0x18 | uVar51 << 8;
    uVar46 = uVar30 >> 0x18 | uVar30 << 8;
    uVar31 = uVar55 + uVar31;
    uVar60 = uVar71 + uVar60;
    uVar38 = uVar64 + uVar38;
    uVar69 = uVar31 ^ uVar69;
    uVar68 = uVar46 + uVar68;
    uVar58 = uVar60 ^ uVar58;
    uVar7 = uVar38 ^ uVar7;
    uVar53 = uVar69 >> 0x19 | uVar69 << 7;
    uVar63 = uVar68 ^ uVar63;
    uVar51 = uVar58 >> 0x19 | uVar58 << 7;
    uVar30 = uVar7 >> 0x19 | uVar7 << 7;
    uVar63 = uVar63 >> 0x19 | uVar63 << 7;
  } while (iVar25 != 0);
  iVar25 = uVar74 + 0x61707865;
  auVar77._4_4_ = iVar25;
  auVar77._0_4_ = iVar25;
  auVar77._8_4_ = iVar25;
  auVar77._12_4_ = iVar25;
  auVar81 = NEON_ushl(auVar77,ZEXT816(0xffffffe8fffffff0),4);
  local_29c = (ushort)(byte)((char)uVar57 + 0x6eU ^ 3);
  local_2a0 = CONCAT13(auVar81[4],CONCAT12(auVar81[0],(short)iVar25)) ^ 0x78700d3f;
  local_168 = local_2e0;
  local_1a8 = local_2f0;
  local_1f8 = local_300;
  local_1d0 = local_320;
  local_138 = local_340;
  local_1c8 = local_3b0;
  local_108 = local_3e0;
  local_130 = local_400;
  local_120 = local_410;
  local_110 = local_420;
  local_118 = local_440;
  local_f8 = local_450;
  local_100 = local_460;
  local_f0 = local_470;
  local_158 = local_490;
  local_160 = local_4a0;
  local_1e0 = &local_4e0;
  local_1f0 = local_4f0;
  local_228 = local_510;
  local_1d8 = local_550;
  local_218 = local_660;
  local_200 = local_680;
  local_208 = (undefined1 (*) [16])local_6a0;
  local_1e8 = local_6c0;
  puVar72 = (uint *)*param_6;
  puVar39 = (uint *)param_6[1];
  local_310[0] = param_9 & 1;
  local_320[0] = param_10 & 1;
  local_300[0] = param_8;
  local_2f0[0] = param_7;
  local_2e0[0] = param_6;
  local_2d0[0] = param_4;
  local_2c0[0] = param_2;
  local_148 = param_1;
  local_140 = param_7;
  if (puVar72 == puVar39) {
    bVar24 = *(byte *)(param_1 + 0x59c) ^ 1;
    lVar33 = *(long *)(local_1b0 + 0x28);
  }
  else {
    if ((*(byte *)(param_1 + 0x59c) & 1) == 0) {
      uVar34 = (long)puVar39 + (-8 - (long)puVar72);
      if (uVar34 < 0x40) {
        puVar35 = puVar72;
      }
      else {
        auVar78._0_8_ = CONCAT44(param_5,param_5);
        auVar78._8_4_ = param_5;
        auVar78._12_4_ = param_5;
        uVar34 = (uVar34 >> 3) + 1;
        uVar49 = uVar34 & 7;
        auVar82._8_8_ = auVar78._8_8_;
        auVar82._0_8_ = auVar78._0_8_;
        uVar50 = 8;
        if (uVar49 != 0) {
          uVar50 = uVar49;
        }
        lVar33 = uVar34 - uVar50;
        puVar35 = puVar72 + lVar33 * 2;
        puVar72 = puVar72 + 8;
        do {
          puVar6 = puVar72 + -8;
          puVar12 = puVar72 + -6;
          puVar13 = puVar72 + 2;
          uVar40 = *(undefined8 *)puVar72;
          puVar47 = puVar72 + -4;
          puVar5 = puVar72 + 4;
          lVar33 = lVar33 + -8;
          puVar48 = puVar72 + -2;
          puVar1 = puVar72 + 6;
          puVar72 = puVar72 + 0x10;
          auVar14._4_4_ = (int)*(undefined8 *)puVar12;
          auVar14._0_4_ = (int)*(undefined8 *)puVar6;
          auVar14._8_4_ = *puVar47;
          auVar14._12_4_ = *puVar48;
          auVar78 = NEON_umax(auVar78,auVar14,4);
          auVar15._4_4_ = (int)*(undefined8 *)puVar13;
          auVar15._0_4_ = (int)uVar40;
          auVar15._8_4_ = *puVar5;
          auVar15._12_4_ = *puVar1;
          auVar82 = NEON_umax(auVar82,auVar15,4);
        } while (lVar33 != 0);
        auVar81 = NEON_umax(auVar78,auVar82,4);
        param_5 = NEON_umaxv(auVar81,4);
      }
      do {
        puVar72 = puVar35 + 2;
        if (param_5 <= *puVar35) {
          param_5 = *puVar35;
        }
        puVar35 = puVar72;
      } while (puVar72 != puVar39);
      plVar36 = *(long **)(param_1 + 800);
      if ((plVar36 != (long *)0x0) && (uVar34 = *(ulong *)(param_1 + 0x340), uVar34 != 0)) {
        lVar33 = *(long *)(param_1 + 0x338);
        uVar49 = uVar34 - 1;
LAB_006c0e34:
        uVar50 = (ulong)*(byte *)(plVar36 + 2);
        uVar31 = (uint)*(byte *)(plVar36 + 2);
        if ((uVar34 & uVar49) == 0) {
          uVar52 = uVar34 + 0xff & uVar50;
          plVar54 = *(long **)(lVar33 + uVar52 * 8);
        }
        else {
          uVar52 = uVar50;
          if (uVar34 <= uVar50) {
            uVar60 = 0;
            uVar38 = (uint)uVar34;
            if (uVar38 != 0) {
              uVar60 = uVar31 / uVar38;
            }
            uVar52 = (ulong)(uVar31 - uVar60 * uVar38);
          }
          plVar54 = *(long **)(lVar33 + uVar52 * 8);
        }
        if ((plVar54 != (long *)0x0) && (plVar54 = (long *)*plVar54, plVar54 != (long *)0x0)) {
          if ((uVar34 & uVar49) == 0) {
            do {
              if (plVar54[1] == uVar50) {
                if (*(byte *)(plVar54 + 2) == uVar31) goto LAB_006c0e1c;
              }
              else if ((plVar54[1] & uVar49) != uVar52) break;
              plVar54 = (long *)*plVar54;
            } while (plVar54 != (long *)0x0);
          }
          else {
            do {
              uVar56 = plVar54[1];
              if (uVar56 == uVar50) {
                if (*(byte *)(plVar54 + 2) == uVar31) goto LAB_006c0e1c;
              }
              else {
                if (uVar34 <= uVar56) {
                  uVar11 = 0;
                  if (uVar34 != 0) {
                    uVar11 = uVar56 / uVar34;
                  }
                  uVar56 = uVar56 - uVar11 * uVar34;
                }
                if (uVar56 != uVar52) break;
              }
              plVar54 = (long *)*plVar54;
            } while (plVar54 != (long *)0x0);
          }
        }
        goto LAB_006c0e2c;
      }
LAB_006c0eec:
      puVar72 = *(uint **)(param_1 + 0x90);
      puVar39 = *(uint **)(param_1 + 0x98);
      uVar31 = (int)(param_7[1] - *param_7 >> 3) * 0x4f72c235;
      if (**(byte **)(param_1 + 0x10) <= uVar31) {
        uVar31 = (uint)**(byte **)(param_1 + 0x10);
      }
      uStack_358 = 0;
      local_360 = 0;
      uStack_348 = 0;
      uStack_350 = 0;
      local_330[0] = param_5;
      local_268 = local_4c0;
      local_260 = local_530;
      local_258 = local_480;
      local_250 = local_570;
      local_248 = local_4d0;
      local_238 = local_330;
      local_230 = local_3c0;
      local_220 = local_2b0;
      plVar36 = local_1c8;
      local_128 = &local_360;
      local_340[0] = uVar31;
      for (; local_1c8 = plVar36, puVar72 != puVar39; puVar72 = puVar72 + 6) {
        if (local_2c0[0] <= *puVar72) {
          if (param_3 <= *puVar72) break;
          FUN_005fbbac(param_1,puVar72,local_128,1,0,1);
        }
        plVar36 = local_1c8;
      }
      local_390[0] = 0;
      *plVar36 = param_1;
      plVar36[1] = (long)local_390;
      plVar36[2] = (long)local_2c0;
      plVar36[3] = (long)&local_380;
      plVar36 = local_230;
      uStack_378 = 0;
      local_380 = 0;
      uStack_368 = 0;
      uStack_370 = 0;
      FUN_005e3020(local_230,param_1);
      plVar54 = local_108;
      puVar27 = local_140;
      *local_108 = param_1;
      plVar54[1] = (long)puVar27;
      plVar54[2] = (long)plVar36;
      puVar73 = local_130;
      local_240 = local_2c0;
      *local_130 = local_310;
      puVar73[1] = local_2c0;
      puVar73[2] = param_1;
      puVar73[3] = local_2d0;
      *local_120 = 0;
      if (uVar31 != 0) {
        local_1c0 = (long *)(param_1 + 0x310);
        uVar34 = 0;
        local_270 = (byte *)((long)local_1d8 + 1);
        local_278 = local_250 + 1;
LAB_006c1084:
        plVar36 = local_108;
        uVar31 = (uint)uVar34;
        if (local_128[uVar31 >> 6] != 0) {
          uVar49 = local_128[uVar31 >> 6 & 3];
          *(char *)local_110 = (char)uVar34;
          plVar23 = local_f8;
          plVar22 = local_100;
          plVar54 = local_118;
          pplVar21 = local_168;
          if ((uVar49 >> (uVar34 & 0x3f) & 1) == 0) goto LAB_006c1064;
          uVar34 = *(ulong *)(param_1 + 0x318);
          if (uVar34 != 0) {
            uVar50 = uVar34 - 1;
            uVar31 = uVar31 & 0xff;
            uVar49 = (ulong)uVar31;
            uVar60 = (uint)uVar34;
            if ((uVar34 & uVar50) == 0) {
              uVar52 = (ulong)(uVar60 - 1 & uVar31);
              plVar44 = *(long **)(*local_1c0 + uVar52 * 8);
            }
            else {
              uVar52 = uVar49;
              if (uVar34 <= uVar49) {
                uVar38 = 0;
                if (uVar60 != 0) {
                  uVar38 = uVar31 / uVar60;
                }
                uVar52 = (ulong)(uVar31 - uVar38 * uVar60);
              }
              plVar44 = *(long **)(*local_1c0 + uVar52 * 8);
            }
            if ((plVar44 != (long *)0x0) && (plVar44 = (long *)*plVar44, plVar44 != (long *)0x0)) {
              if ((uVar34 & uVar50) == 0) {
                do {
                  if (plVar44[1] == uVar49) {
                    if (*(byte *)(plVar44 + 2) == uVar31) goto LAB_006c1064;
                  }
                  else if ((plVar44[1] & uVar50) != uVar52) break;
                  plVar44 = (long *)*plVar44;
                } while (plVar44 != (long *)0x0);
              }
              else {
                do {
                  uVar50 = plVar44[1];
                  if (uVar50 == uVar49) {
                    if (*(byte *)(plVar44 + 2) == uVar31) goto LAB_006c1064;
                  }
                  else {
                    if (uVar34 <= uVar50) {
                      uVar56 = 0;
                      if (uVar34 != 0) {
                        uVar56 = uVar50 / uVar34;
                      }
                      uVar50 = uVar50 - uVar56 * uVar34;
                    }
                    if (uVar50 != uVar52) break;
                  }
                  plVar44 = (long *)*plVar44;
                } while (plVar44 != (long *)0x0);
              }
            }
          }
          *local_118 = 0;
          plVar54[1] = 0;
          plVar44 = *pplVar21;
          plVar54[2] = 0;
          puVar72 = (uint *)*plVar44;
          puVar39 = (uint *)plVar44[1];
          *plVar23 = (long)puVar72;
          *plVar22 = (long)puVar39;
          if (puVar72 != puVar39) {
LAB_006c11f8:
            puVar73 = (undefined8 *)*plVar36;
            uVar31 = *puVar72;
            lVar33 = *(long *)(puVar73[2] + 0x68);
            lVar29 = *(long *)(puVar73[2] + 0x70);
            *local_f0 = (long)puVar72;
            if ((ulong)(lVar29 - lVar33 >> 2) <= (ulong)uVar31) goto LAB_006c11dc;
            bVar24 = (byte)*local_110;
            uVar32 = *(undefined4 *)(plVar36[1] + 0x18);
                    /* try { // try from 006c122c to 006c1233 has its CatchHandler @ 006c32b4 */
            local_c8 = (ulong *)FUN_00860984(8);
            lVar33 = plVar36[2];
            local_b8 = local_c8 + 1;
            *local_c8 = CONCAT44(uVar32,uVar31);
            plVar36 = *(long **)(lVar33 + 8);
            puVar72 = (uint *)plVar36[4];
            puVar39 = (uint *)plVar36[3];
            if ((uint *)plVar36[3] != puVar72) {
              do {
                puVar35 = puVar39 + 1;
                *(undefined1 *)(*plVar36 + (ulong)*puVar39) = 0;
                puVar39 = puVar35;
              } while (puVar35 != puVar72);
              plVar36[4] = plVar36[3];
            }
            puVar27 = local_b8;
            do {
              puVar67 = local_c8;
              puVar76 = puVar27 + -1;
              uVar34 = (ulong)(uint)*puVar76;
              uVar31 = *(uint *)((long)puVar27 + -4);
              local_c0 = puVar76;
              if ((ulong)(*(long *)(puVar73[2] + 0x70) - *(long *)(puVar73[2] + 0x68) >> 2) <=
                  uVar34) goto LAB_006c128c;
              if (((ulong)((long)(puVar73[0x16] - puVar73[0x15]) >> 2) <= uVar34) ||
                 (uVar60 = *(uint *)(puVar73[0x15] + uVar34 * 4), uVar60 == 0xffffffff)) {
LAB_006c1800:
                bVar16 = true;
                puVar27 = local_c0;
                goto joined_r0x006c1804;
              }
              uVar32 = 2;
              if ((int)(uint)bVar24 <= (int)uVar31) {
                uVar32 = 4;
              }
              if (uVar31 == 0xfffffffe) {
                uVar32 = 1;
              }
                    /* try { // try from 006c12f0 to 006c130b has its CatchHandler @ 006c32c8 */
              uVar34 = FUN_005ecc74(*(undefined8 *)(lVar33 + 8),uVar60,uVar32);
              if ((uVar34 & 1) == 0) goto LAB_006c128c;
              uVar34 = FUN_00521fd4(*puVar73,1,*(undefined4 *)(puVar73 + 4));
              if ((uVar34 & 1) == 0) goto LAB_006c1800;
              puVar75 = (undefined4 *)(puVar73[0x12] + (ulong)uVar60 * 0x18);
                    /* try { // try from 006c1320 to 006c134b has its CatchHandler @ 006c32c4 */
              uVar34 = FUN_005fb648(puVar73,puVar75,bVar24);
              uVar60 = (uint)bVar24;
              if (uVar31 == 0xfffffffe) {
LAB_006c1338:
                if ((uVar34 & 1) != 0) goto LAB_006c1800;
              }
              else {
                iVar25 = puVar75[2];
                if (iVar25 < 0x37) {
                  if (iVar25 == 0x15) {
LAB_006c13f4:
                    uVar38 = puVar75[3];
                    if ((uVar38 & 0xff0000) == 0) {
LAB_006c1418:
                      uVar38 = uVar38 >> 8;
                      goto joined_r0x006c1420;
                    }
                    if (iVar25 == 0x37) goto LAB_006c142c;
                    if (iVar25 == 0x16) goto LAB_006c1410;
                  }
                  else if (iVar25 == 0x16) {
                    uVar38 = puVar75[3];
LAB_006c1410:
                    if ((uVar38 & 0xff0000) == 0) goto LAB_006c1418;
                  }
                  goto LAB_006c1338;
                }
                if (iVar25 != 0x37) {
                  if (iVar25 == 0x57) goto LAB_006c13f4;
                  goto LAB_006c1338;
                }
                uVar38 = puVar75[3];
LAB_006c142c:
                if (uVar38 >> 0x18 != 0) goto LAB_006c1338;
                if ((uint)bVar24 == (uVar38 >> 8 & 0xff)) goto LAB_006c1800;
                uVar38 = uVar38 >> 0x10;
joined_r0x006c1420:
                if (((uVar38 & 0xff) <= uVar60) && ((int)(uint)bVar24 <= (int)uVar31))
                goto LAB_006c1800;
              }
              uVar38 = (uint)bVar24;
              uVar34 = FUN_005fbab8(puVar73,puVar75,bVar24);
              if ((uVar34 & 1) != 0) goto LAB_006c128c;
              iVar25 = puVar75[2];
              uVar68 = puVar75[3];
              if (iVar25 - 0x15U < 0x43) {
                uVar74 = uVar68 >> 8 & 0xff;
                switch(iVar25) {
                case 0x15:
                case 0x57:
                  uVar60 = uVar68 >> 0x18;
                  if (uVar60 != 1) {
                    uVar31 = uVar74;
                    if (uVar60 != 0) {
                      uVar31 = (uVar60 + uVar74) - 2;
                    }
                    goto LAB_006c1474;
                  }
                  uVar31 = 0xffffffff;
                  if (iVar25 - 0x17U < 0x36) goto code_r0x006c1480;
                  goto LAB_006c155c;
                case 0x16:
                  break;
                default:
                  goto LAB_006c1474;
                case 0x37:
                  if (uVar68 >> 0x18 == 0) {
                    uVar31 = 0xffffffff;
                  }
                  goto LAB_006c1574;
                case 0x38:
                  if ((uVar38 < (uVar68 >> 8 & 0xff)) || (uVar74 + 2 < uVar60)) goto LAB_006c1574;
                  break;
                case 0x39:
                  if (uVar74 + 2 != uVar38) goto LAB_006c1574;
                  break;
                case 0x3a:
                  if ((uVar74 + 2 != uVar60) &&
                     (((*(byte *)(puVar75 + 4) == 0 || (uVar38 < uVar74 + 3)) ||
                      ((uint)*(byte *)(puVar75 + 4) + uVar74 + 3 <= uVar60)))) goto LAB_006c1574;
                  break;
                case 0x3b:
                case 0x3d:
                case 0x4c:
                  if ((uVar38 < (uVar68 >> 8 & 0xff)) || (uVar74 + 2 < uVar60)) {
                    if (iVar25 == 0x3f) goto code_r0x006c139c;
                    goto LAB_006c1474;
                  }
                  break;
                case 0x3f:
code_r0x006c139c:
                  uVar60 = uVar68 >> 0x10 & 0xff;
                  if (uVar60 == 1) {
                    uVar31 = 0xffffffff;
                  }
                  else {
                    uVar31 = uVar74;
                    if (uVar60 != 0) {
                      uVar31 = (uVar74 + (uVar68 >> 0x10 & 0xff)) - 2;
                    }
                  }
LAB_006c1574:
                  uVar34 = FUN_007e21dc();
                  if (((uVar34 & 1) == 0) && (uVar34 = FUN_007e21fc(puVar75[2]), (uVar34 & 1) == 0))
                  {
                    uVar60 = puVar75[2] - 0x3c;
                    if (((0x20 < uVar60) || ((1L << ((ulong)uVar60 & 0x3f) & 0x12000e101U) == 0)) &&
                       (2 < puVar75[2] - 0x38)) {
                      if ((ulong)(uint)puVar75[1] <
                          (ulong)(*(long *)(puVar73[2] + 0x70) - *(long *)(puVar73[2] + 0x68) >> 2))
                      {
                    /* try { // try from 006c17f0 to 006c17f7 has its CatchHandler @ 006c30a4 */
                        FUN_006deffc(&local_c8,CONCAT44(uVar31,puVar75[1]));
                        puVar76 = local_c0;
                      }
                      break;
                    }
                  }
                  iVar25 = FUN_005780d4(puVar75[3],*puVar75);
                  lVar29 = puVar73[2];
                  puVar70 = puVar67;
                  if ((-1 < iVar25) &&
                     (iVar25 < (int)((ulong)(*(long *)(lVar29 + 0x70) - *(long *)(lVar29 + 0x68)) >>
                                    2))) {
                    puVar45 = (ulong *)CONCAT44(uVar31,iVar25);
                    if (puVar76 < local_b8) {
                      *puVar76 = (ulong)puVar45;
                      puVar76 = puVar27;
                    }
                    else {
                      sVar66 = (long)puVar76 - (long)puVar67;
                      uVar34 = ((long)sVar66 >> 3) + 1;
                      if (uVar34 >> 0x3d != 0) goto LAB_006c2edc;
                      uVar50 = (long)local_b8 - (long)puVar67;
                      uVar49 = (long)uVar50 >> 2;
                      if ((ulong)((long)uVar50 >> 2) <= uVar34) {
                        uVar49 = uVar34;
                      }
                      if (0x7ffffffffffffff7 < uVar50) {
                        uVar49 = 0x1fffffffffffffff;
                      }
                      local_140 = puVar45;
                      if (uVar49 >> 0x3d != 0) goto LAB_006c2ec0;
                      local_150 = uVar50;
                      lVar29 = FUN_00860984(uVar49 << 3);
                      puVar3 = (undefined8 *)(lVar29 + sVar66);
                      puVar27 = (ulong *)(lVar29 + uVar49 * 8);
                      puVar70 = puVar3 + -((long)sVar66 >> 3);
                      puVar76 = puVar3 + 1;
                      *puVar3 = local_140;
                      memcpy(puVar70,puVar67,sVar66);
                      local_c8 = puVar70;
                      local_b8 = puVar27;
                      if (puVar67 != (ulong *)0x0) {
                        free(puVar67);
                      }
                    }
                    lVar29 = puVar73[2];
                    local_c0 = puVar76;
                  }
                  if ((ulong)(uint)puVar75[1] <
                      (ulong)(*(long *)(lVar29 + 0x70) - *(long *)(lVar29 + 0x68) >> 2)) {
                    uVar34 = CONCAT44(uVar31,puVar75[1]);
                    if (puVar76 < local_b8) {
                      puVar27 = puVar76 + 1;
                      *puVar76 = uVar34;
                    }
                    else {
                      sVar66 = (long)puVar76 - (long)puVar70;
                      uVar49 = ((long)sVar66 >> 3) + 1;
                      if (uVar49 >> 0x3d != 0) goto LAB_006c2e88;
                      uVar50 = (long)local_b8 - (long)puVar70 >> 2;
                      if (uVar50 <= uVar49) {
                        uVar50 = uVar49;
                      }
                      if (0x7ffffffffffffff7 < (ulong)((long)local_b8 - (long)puVar70)) {
                        uVar50 = 0x1fffffffffffffff;
                      }
                      if (uVar50 >> 0x3d != 0) goto LAB_006c2ea4;
                    /* try { // try from 006c16f8 to 006c16fb has its CatchHandler @ 006c327c */
                      lVar29 = FUN_00860984(uVar50 << 3);
                      puVar67 = (ulong *)(lVar29 + sVar66);
                      puVar76 = (ulong *)(lVar29 + uVar50 * 8);
                      puVar45 = puVar67 + -((long)sVar66 >> 3);
                      puVar27 = puVar67 + 1;
                      *puVar67 = uVar34;
                      memcpy(puVar45,puVar70,sVar66);
                      local_c8 = puVar45;
                      local_b8 = puVar76;
                      if (puVar70 != (ulong *)0x0) {
                        local_c0 = puVar27;
                        free(puVar70);
                      }
                    }
                    puVar76 = puVar27;
                    local_c0 = puVar27;
                  }
                }
              }
              else {
LAB_006c1474:
                if (iVar25 - 0x17U < 0x36) {
code_r0x006c1480:
                  if ((1L << ((ulong)(iVar25 - 0x17) & 0x3f) & 0x20105000000003U) == 0)
                  goto LAB_006c155c;
                }
                else {
LAB_006c155c:
                  if ((iVar25 != 3) || (uVar68 >> 0x18 == 0)) goto LAB_006c1574;
                }
                    /* try { // try from 006c14a0 to 006c1647 has its CatchHandler @ 006c32c0 */
                iVar25 = FUN_005780d4(uVar68,*puVar75);
                if (iVar25 < 0) goto LAB_006c128c;
                if (iVar25 < (int)((ulong)(*(long *)(puVar73[2] + 0x70) -
                                          *(long *)(puVar73[2] + 0x68)) >> 2)) {
                  if (puVar76 < local_b8) {
                    *puVar76 = CONCAT44(uVar31,iVar25);
                  }
                  else {
                    sVar66 = (long)puVar76 - (long)puVar67;
                    uVar34 = ((long)sVar66 >> 3) + 1;
                    if (uVar34 >> 0x3d != 0) goto LAB_006c2f14;
                    uVar49 = (long)local_b8 - (long)puVar67 >> 2;
                    if (uVar49 <= uVar34) {
                      uVar49 = uVar34;
                    }
                    if (0x7ffffffffffffff7 < (ulong)((long)local_b8 - (long)puVar67)) {
                      uVar49 = 0x1fffffffffffffff;
                    }
                    if (uVar49 >> 0x3d != 0) goto LAB_006c2ef8;
                    /* try { // try from 006c1778 to 006c177b has its CatchHandler @ 006c32c0 */
                    lVar29 = FUN_00860984(uVar49 << 3);
                    puVar76 = (ulong *)(lVar29 + sVar66);
                    local_140 = (ulong *)(lVar29 + uVar49 * 8);
                    puVar70 = puVar76 + -((long)sVar66 >> 3);
                    puVar27 = puVar76 + 1;
                    *puVar76 = CONCAT44(uVar31,iVar25);
                    memcpy(puVar70,puVar67,sVar66);
                    local_b8 = local_140;
                    local_c8 = puVar70;
                    if (puVar67 != (ulong *)0x0) {
                      free(puVar67);
                    }
                  }
                  puVar76 = puVar27;
                  local_c0 = puVar27;
                }
              }
LAB_006c128c:
              puVar27 = puVar76;
            } while (local_c8 != puVar76);
            bVar16 = false;
            puVar67 = local_c8;
            puVar27 = local_c0;
joined_r0x006c1804:
            local_c0 = puVar67;
            if (local_c0 != (ulong *)0x0) {
              free(local_c0);
              puVar27 = local_c0;
            }
            local_c0 = puVar27;
            plVar36 = local_108;
            if (!bVar16) goto LAB_006c11dc;
            puVar75 = (undefined4 *)local_118[1];
            puVar65 = (undefined4 *)*local_f0;
            if (puVar75 < (undefined4 *)local_118[2]) {
              *puVar75 = *puVar65;
              plVar36 = local_118;
LAB_006c11d8:
              plVar36[1] = (long)(puVar75 + 1);
              plVar36 = local_108;
              goto LAB_006c11dc;
            }
            pvVar61 = (void *)*local_118;
            sVar66 = (long)puVar75 - (long)pvVar61;
            uVar34 = ((long)sVar66 >> 2) + 1;
            if (uVar34 >> 0x3e == 0) {
              uVar50 = local_118[2] - (long)pvVar61;
              uVar49 = (long)uVar50 >> 1;
              if (uVar49 <= uVar34) {
                uVar49 = uVar34;
              }
              if (0x7ffffffffffffffb < uVar50) {
                uVar49 = 0x3fffffffffffffff;
              }
              if (uVar49 >> 0x3e == 0) {
                    /* try { // try from 006c1880 to 006c1883 has its CatchHandler @ 006c32b4 */
                lVar33 = FUN_00860984(uVar49 << 2);
                puVar75 = (undefined4 *)(lVar33 + sVar66);
                *puVar75 = *puVar65;
                memcpy(puVar75 + -((long)sVar66 >> 2),pvVar61,sVar66);
                plVar36 = local_118;
                *local_118 = (long)(puVar75 + -((long)sVar66 >> 2));
                plVar36[2] = lVar33 + uVar49 * 4;
                if (pvVar61 != (void *)0x0) {
                  free(pvVar61);
                }
                goto LAB_006c11d8;
              }
            }
            else {
              if (*(long *)(local_1b0 + 0x28) != local_80) goto LAB_006c332c;
                    /* try { // try from 006c2e64 to 006c2e87 has its CatchHandler @ 006c32b0 */
              FUN_00306218(local_118);
            }
            if (*(long *)(local_1b0 + 0x28) == local_80) {
              FUN_00266a44();
LAB_006c2e88:
              if (*(long *)(local_1b0 + 0x28) == local_80) {
                    /* try { // try from 006c2ea0 to 006c2ebf has its CatchHandler @ 006c3288 */
                FUN_006df0d8();
LAB_006c2ea4:
                if (*(long *)(local_1b0 + 0x28) == local_80) {
                  FUN_00266a44();
LAB_006c2ec0:
                  if (*(long *)(local_1b0 + 0x28) == local_80) {
                    /* try { // try from 006c2ed8 to 006c2ef7 has its CatchHandler @ 006c3280 */
                    FUN_00266a44();
LAB_006c2edc:
                    if (*(long *)(local_1b0 + 0x28) == local_80) {
                      FUN_006df0d8();
LAB_006c2ef8:
                      if (*(long *)(local_1b0 + 0x28) == local_80) {
                    /* try { // try from 006c2f10 to 006c2f2f has its CatchHandler @ 006c3274 */
                        FUN_00266a44();
LAB_006c2f14:
                        if (*(long *)(local_1b0 + 0x28) == local_80) {
                          FUN_006df0d8();
LAB_006c2f30:
                          if (*(long *)(local_1b0 + 0x28) != local_80) goto LAB_006c332c;
                    /* try { // try from 006c2f48 to 006c2f67 has its CatchHandler @ 006c3264 */
                          FUN_00266a44();
LAB_006c2f4c:
                          if (*(long *)(local_1b0 + 0x28) != local_80) goto LAB_006c332c;
                          FUN_006dfd78();
LAB_006c2f68:
                          if (*(long *)(local_1b0 + 0x28) != local_80) goto LAB_006c332c;
                    /* try { // try from 006c2f80 to 006c2f9f has its CatchHandler @ 006c3250 */
                          FUN_00266a44();
LAB_006c2f84:
                          if (*(long *)(local_1b0 + 0x28) != local_80) goto LAB_006c332c;
                          FUN_006dfd78();
                          goto LAB_006c2fa0;
                        }
                      }
                    }
                  }
                }
              }
            }
            goto LAB_006c332c;
          }
          goto LAB_006c11b8;
        }
        *local_120 = uVar31 | 0x3f;
        goto LAB_006c1064;
      }
LAB_006c2da8:
      *local_220 = 1;
LAB_006c2db8:
      plVar36 = (long *)local_230[1];
      if (plVar36 != (long *)0x0) {
        puVar72 = (uint *)plVar36[3];
        puVar39 = (uint *)plVar36[4];
        if (puVar72 != puVar39) {
          do {
            puVar35 = puVar72 + 1;
            *(undefined1 *)(*plVar36 + (ulong)*puVar72) = 0;
            puVar72 = puVar35;
          } while (puVar35 != puVar39);
          puVar72 = (uint *)plVar36[3];
        }
        plVar36[4] = (long)puVar72;
      }
      lVar33 = *local_230;
      if (lVar33 != 0) {
        *(long *)(lVar33 + 0x610) = *(long *)(lVar33 + 0x610) + -1;
      }
      if (*(long *)(local_1b0 + 0x28) == local_80) {
        return *local_220;
      }
      goto LAB_006c332c;
    }
    bVar24 = 0;
    lVar33 = *(long *)(local_1b0 + 0x28);
  }
  local_108 = param_8;
  if (lVar33 == local_80) {
    return bVar24;
  }
LAB_006c332c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_006c0e1c:
  uVar31 = *(uint *)((long)plVar54 + 0x14);
  if (*(uint *)((long)plVar54 + 0x14) <= param_5) {
    uVar31 = param_5;
  }
  *(uint *)((long)plVar54 + 0x14) = uVar31;
LAB_006c0e2c:
  plVar36 = (long *)*plVar36;
  if (plVar36 == (long *)0x0) goto LAB_006c0eec;
  goto LAB_006c0e34;
LAB_006c11dc:
  puVar39 = (uint *)*local_100;
  puVar72 = (uint *)(*local_f8 + 8);
  *local_f8 = (long)puVar72;
  puVar27 = local_110;
  if (puVar72 == puVar39) goto LAB_006c18d8;
  goto LAB_006c11f8;
LAB_006c18d8:
  puVar72 = (uint *)*local_118;
  puVar39 = (uint *)local_118[1];
  if (puVar72 != puVar39) {
    bVar24 = (byte)*local_110;
    uVar34 = (ulong)bVar24;
    puVar67 = *local_1a8;
    if (((*local_1d0 == 1) &&
        (lVar33 = *puVar67 + uVar34 * 0xe8, (*(byte *)(lVar33 + 0x3c) & 1) == 0)) &&
       (*(int *)(lVar33 + 200) != -1)) {
LAB_006c2744:
      param_1 = local_148;
      iVar59 = 1;
      iVar25 = 1;
      *(undefined1 *)(local_148 + 0x59c) = 1;
      *local_220 = 0;
      puVar72 = (uint *)*local_118;
      goto joined_r0x006c2b94;
    }
    if (*(int *)(*puVar67 + uVar34 * 0xe8) != 0) {
                    /* try { // try from 006c194c to 006c195b has its CatchHandler @ 006c3248 */
      auVar81 = FUN_005d58d4(local_148,uVar34,*local_240,0);
      pauVar28 = local_1e0;
      plVar36 = local_248;
      *(char *)(local_248 + 1) = auVar81[8];
      *pauVar28 = auVar81;
      *plVar36 = auVar81._0_8_;
      param_1 = local_148;
      if ((auVar81._8_4_ & 0xff) != 1) {
        uVar34 = *puVar27;
        plVar36 = *local_1f8;
        uVar31 = *local_238;
        puVar72 = &local_b0;
        if (*(int *)(*puVar67 + (ulong)(byte)uVar34 * 0xe8) != 0xc) {
          puVar72 = local_210;
        }
        sVar66 = strlen((char *)puVar72);
        if (0xfffffffffffffff7 < sVar66) {
LAB_006c2fa0:
          if (*(long *)(local_1b0 + 0x28) != local_80) goto LAB_006c332c;
                    /* try { // try from 006c2fb8 to 006c2fc3 has its CatchHandler @ 006c3218 */
          FUN_001f3b50(local_1e8);
LAB_006c2fc4:
          if (*(long *)(local_1b0 + 0x28) != local_80) goto LAB_006c332c;
                    /* try { // try from 006c2fdc to 006c2ffb has its CatchHandler @ 006c3244 */
          FUN_00266a44();
LAB_006c2fe0:
          if (*(long *)(local_1b0 + 0x28) != local_80) goto LAB_006c332c;
          FUN_006dfd78();
LAB_006c2ffc:
          if (*(long *)(local_1b0 + 0x28) != local_80) goto LAB_006c332c;
                    /* try { // try from 006c3014 to 006c301f has its CatchHandler @ 006c30b8 */
          FUN_001f3b50(local_1d8);
          goto LAB_006c3020;
        }
        if (sVar66 < 0x17) {
          pbVar26 = (byte *)((long)local_1e8 + 1);
          *(byte *)local_1e8 = (byte)((int)sVar66 << 1);
          if (sVar66 != 0) goto LAB_006c2814;
        }
        else {
          uVar49 = 0x19;
          if ((sVar66 | 7) != 0x17) {
            uVar49 = (sVar66 | 7) + 1;
          }
                    /* try { // try from 006c27f4 to 006c27fb has its CatchHandler @ 006c31c4 */
          pbVar26 = (byte *)FUN_00860984(uVar49);
          puVar27 = local_1e8;
          local_1e8[1] = sVar66;
          puVar27[2] = (ulong)pbVar26;
          *puVar27 = uVar49 | 1;
LAB_006c2814:
          memcpy(pbVar26,puVar72,sVar66);
        }
        puVar27 = local_1e8;
        pbVar26[sVar66] = 0;
                    /* try { // try from 006c2828 to 006c284b has its CatchHandler @ 006c321c */
        FUN_005db858(local_148,(ulong)(byte)uVar34,puVar67,plVar36,uVar31,local_1e8);
        if ((*puVar27 & 1) != 0) {
          free((void *)puVar27[2]);
        }
        iVar59 = 0;
        iVar25 = 0;
        puVar72 = (uint *)*local_118;
        param_1 = local_148;
        goto joined_r0x006c2b94;
      }
      lVar33 = *(long *)(local_148 + 0x198) + *plVar36 * 0x48;
      *local_1f0 = lVar33;
      pbVar26 = local_200;
      pauVar28 = local_208;
      if ((*(byte *)(lVar33 + 0x41) & 1) == 0) {
        plVar36 = *local_1f8;
        uVar43 = 0;
        uVar55 = 1;
        uStack_9a = 0;
        uVar46 = 0x5b6aec9a;
        uVar42 = 0xa110ba9d;
        iVar25 = 10;
        uVar57 = 0x61707865;
        uVar74 = 0x3320646e;
        uVar71 = 0x79622d32;
        uVar64 = 0x6b206574;
        uVar63 = local_16c;
        uVar68 = local_180;
        uVar38 = local_17c;
        uVar53 = local_174;
        uVar30 = local_178;
        uVar51 = local_170;
        uVar31 = local_184;
        uVar60 = local_188;
        do {
          uVar43 = uVar43 ^ uVar57 + uVar63;
          uVar42 = uVar42 ^ uVar74 + uVar51;
          uVar46 = uVar46 ^ uVar71 + uVar53;
          uVar69 = uVar43 >> 0x10 | uVar43 << 0x10;
          uVar55 = uVar55 ^ uVar64 + uVar30;
          uVar58 = uVar42 >> 0x10 | uVar42 << 0x10;
          uVar7 = uVar46 >> 0x10 | uVar46 << 0x10;
          uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
          uVar38 = uVar69 + uVar38;
          iVar25 = iVar25 + -1;
          uVar68 = uVar58 + uVar68;
          uVar31 = uVar7 + uVar31;
          uVar43 = uVar38 ^ uVar63;
          uVar60 = uVar55 + uVar60;
          uVar42 = uVar68 ^ uVar51;
          uVar46 = uVar31 ^ uVar53;
          uVar8 = uVar43 >> 0x14 | uVar43 << 0xc;
          uVar43 = uVar60 ^ uVar30;
          uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
          uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
          uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
          uVar57 = uVar8 + uVar57 + uVar63;
          uVar74 = uVar42 + uVar74 + uVar51;
          uVar71 = uVar46 + uVar71 + uVar53;
          uVar64 = uVar43 + uVar64 + uVar30;
          uVar69 = uVar57 ^ uVar69;
          uVar58 = uVar74 ^ uVar58;
          uVar7 = uVar71 ^ uVar7;
          uVar55 = uVar64 ^ uVar55;
          uVar53 = uVar69 >> 0x18 | uVar69 << 8;
          uVar51 = uVar58 >> 0x18 | uVar58 << 8;
          uVar30 = uVar7 >> 0x18 | uVar7 << 8;
          uVar55 = uVar55 >> 0x18 | uVar55 << 8;
          uVar38 = uVar53 + uVar38;
          uVar68 = uVar51 + uVar68;
          uVar31 = uVar30 + uVar31;
          uVar60 = uVar55 + uVar60;
          uVar8 = uVar38 ^ uVar8;
          uVar42 = uVar68 ^ uVar42;
          uVar46 = uVar31 ^ uVar46;
          uVar43 = uVar60 ^ uVar43;
          uVar42 = uVar42 >> 0x19 | uVar42 << 7;
          uVar46 = uVar46 >> 0x19 | uVar46 << 7;
          uVar43 = uVar43 >> 0x19 | uVar43 << 7;
          uVar63 = uVar8 >> 0x19 | uVar8 << 7;
          uVar57 = uVar42 + uVar57;
          uVar74 = uVar46 + uVar74;
          uVar71 = uVar43 + uVar71;
          uVar64 = uVar64 + uVar63;
          uVar55 = uVar55 ^ uVar57;
          uVar53 = uVar74 ^ uVar53;
          uVar51 = uVar71 ^ uVar51;
          uVar69 = uVar55 >> 0x10 | uVar55 << 0x10;
          uVar30 = uVar64 ^ uVar30;
          uVar55 = uVar53 >> 0x10 | uVar53 << 0x10;
          uVar53 = uVar51 >> 0x10 | uVar51 << 0x10;
          uVar51 = uVar30 >> 0x10 | uVar30 << 0x10;
          uVar31 = uVar69 + uVar31;
          uVar60 = uVar55 + uVar60;
          uVar38 = uVar53 + uVar38;
          uVar42 = uVar31 ^ uVar42;
          uVar46 = uVar60 ^ uVar46;
          uVar43 = uVar38 ^ uVar43;
          uVar68 = uVar51 + uVar68;
          uVar30 = uVar46 >> 0x14 | uVar46 << 0xc;
          uVar63 = uVar68 ^ uVar63;
          uVar58 = uVar42 >> 0x14 | uVar42 << 0xc;
          uVar7 = uVar43 >> 0x14 | uVar43 << 0xc;
          uVar63 = uVar63 >> 0x14 | uVar63 << 0xc;
          uVar74 = uVar30 + uVar74;
          uVar57 = uVar58 + uVar57;
          uVar71 = uVar7 + uVar71;
          uVar55 = uVar74 ^ uVar55;
          uVar64 = uVar63 + uVar64;
          uVar69 = uVar57 ^ uVar69;
          uVar53 = uVar71 ^ uVar53;
          uVar51 = uVar64 ^ uVar51;
          uVar43 = uVar55 >> 0x18 | uVar55 << 8;
          uVar55 = uVar69 >> 0x18 | uVar69 << 8;
          uVar42 = uVar53 >> 0x18 | uVar53 << 8;
          uVar46 = uVar51 >> 0x18 | uVar51 << 8;
          uVar60 = uVar43 + uVar60;
          uVar31 = uVar55 + uVar31;
          uVar38 = uVar42 + uVar38;
          uVar30 = uVar60 ^ uVar30;
          uVar68 = uVar46 + uVar68;
          uVar58 = uVar31 ^ uVar58;
          uVar7 = uVar38 ^ uVar7;
          uVar53 = uVar30 >> 0x19 | uVar30 << 7;
          uVar63 = uVar68 ^ uVar63;
          uVar51 = uVar58 >> 0x19 | uVar58 << 7;
          uVar30 = uVar7 >> 0x19 | uVar7 << 7;
          uVar63 = uVar63 >> 0x19 | uVar63 << 7;
        } while (iVar25 != 0);
        auVar17._8_8_ = uStack_198;
        auVar17._0_8_ = local_1a0;
        iVar25 = uVar57 + 0x61707865;
        auVar79._4_4_ = iVar25;
        auVar79._0_4_ = iVar25;
        auVar79._8_4_ = iVar25;
        auVar79._12_4_ = iVar25;
        auVar81 = NEON_ushl(auVar79,auVar17,4);
        local_9c = (byte)(uVar74 + 0x646e) ^ 0xb6;
        local_9b = (byte)(uVar74 + 0x646e >> 8) ^ 0x38;
        local_a0 = CONCAT13(auVar81[4],CONCAT12(auVar81[0],(short)iVar25)) ^ 0x2e3f04a3;
        __n = strlen((char *)&local_a0);
        puVar27 = local_1d8;
        pbVar19 = local_250;
        bVar24 = *(byte *)(lVar33 + 0x28);
        sVar66 = (ulong)(bVar24 >> 1);
        if ((bVar24 & 1) != 0) {
          sVar66 = *(size_t *)(lVar33 + 0x30);
        }
        uVar34 = sVar66 + __n;
        if (0xfffffffffffffff7 < uVar34) goto LAB_006c2ffc;
        if (uVar34 < 0x17) {
          pbVar26 = (byte *)0x0;
          uVar31 = (int)uVar34 << 1;
          *local_1d8 = 0;
          puVar27[1] = 0;
          puVar27[2] = 0;
          *(byte *)puVar27 = (byte)uVar31;
        }
        else {
          uVar49 = 0x19;
          if ((uVar34 | 7) != 0x17) {
            uVar49 = (uVar34 | 7) + 1;
          }
                    /* try { // try from 006c28b0 to 006c28b7 has its CatchHandler @ 006c3088 */
          pbVar26 = (byte *)FUN_00860984(uVar49);
          puVar27 = local_1d8;
          *local_1d8 = uVar49 | 1;
          uVar31 = (uint)(uVar49 | 1) & 0xff;
          puVar27[1] = uVar34;
          puVar27[2] = (ulong)pbVar26;
        }
        puVar27 = local_110;
        pbVar4 = local_270;
        if ((uVar31 & 1) != 0) {
          pbVar4 = pbVar26;
        }
        if (__n != 0) {
          memcpy(pbVar4,&local_a0,__n);
        }
        if (sVar66 != 0) {
          pvVar61 = (void *)(lVar33 + 0x29);
          if ((bVar24 & 1) != 0) {
            pvVar61 = *(void **)(lVar33 + 0x38);
          }
          memmove(pbVar4 + __n,pvVar61,sVar66);
        }
        (pbVar4 + __n)[sVar66] = 0;
                    /* try { // try from 006c2920 to 006c2937 has its CatchHandler @ 006c31a8 */
        pauVar28 = (undefined1 (*) [16])FUN_0081c200(local_1d8,&DAT_00151c98,3);
        pbVar4 = local_260;
        auVar81 = *pauVar28;
        *(undefined8 *)(local_260 + 0x10) = *(undefined8 *)pauVar28[1];
        uVar34 = *puVar27;
        *(long *)(pbVar4 + 8) = auVar81._8_8_;
        *(long *)pbVar4 = auVar81._0_8_;
        param_1 = local_148;
        *(undefined8 *)(*pauVar28 + 8) = 0;
        *(undefined8 *)pauVar28[1] = 0;
        *(undefined8 *)*pauVar28 = 0;
                    /* try { // try from 006c2970 to 006c297f has its CatchHandler @ 006c3168 */
        FUN_0060a64c(pbVar19,local_148,*puVar67 + (ulong)(byte)uVar34 * 0xe8,
                     *(undefined4 *)((long)plVar36 + 0x1c));
        pbVar26 = local_278;
        uVar34 = (ulong)(*pbVar19 >> 1);
        if ((*pbVar19 & 1) != 0) {
          pbVar26 = *(byte **)(pbVar19 + 0x10);
          uVar34 = *(ulong *)(pbVar19 + 8);
        }
                    /* try { // try from 006c29a0 to 006c29a7 has its CatchHandler @ 006c3128 */
        pauVar28 = (undefined1 (*) [16])FUN_0081c200(pbVar4,pbVar26,uVar34);
        pbVar20 = local_228;
        auVar81 = *pauVar28;
        *(undefined8 *)(local_228 + 0x10) = *(undefined8 *)pauVar28[1];
        *(long *)(pbVar20 + 8) = auVar81._8_8_;
        *(long *)pbVar20 = auVar81._0_8_;
        *(undefined8 *)(*pauVar28 + 8) = 0;
        *(undefined8 *)pauVar28[1] = 0;
        *(undefined8 *)*pauVar28 = 0;
                    /* try { // try from 006c29c8 to 006c29d3 has its CatchHandler @ 006c30bc */
        FUN_005dafcc(plVar36,pbVar20);
        pbVar26 = local_200;
        pauVar28 = local_208;
        pbVar4 = local_260;
        if ((*pbVar20 & 1) == 0) {
          if ((*pbVar19 & 1) == 0) goto LAB_006c29fc;
LAB_006c2ac8:
          free(*(void **)(pbVar19 + 0x10));
          if ((*pbVar4 & 1) != 0) goto LAB_006c2ae0;
LAB_006c2a04:
          bVar24 = (byte)*local_1d8;
        }
        else {
          free(*(void **)(pbVar20 + 0x10));
          if ((*pbVar19 & 1) != 0) goto LAB_006c2ac8;
LAB_006c29fc:
          if ((*pbVar4 & 1) == 0) goto LAB_006c2a04;
LAB_006c2ae0:
          free(*(void **)(pbVar4 + 0x10));
          bVar24 = (byte)*local_1d8;
        }
        if ((bVar24 & 1) != 0) {
          free((void *)local_1d8[2]);
        }
        *(undefined1 *)(lVar33 + 0x41) = 1;
      }
                    /* try { // try from 006c2a38 to 006c2aab has its CatchHandler @ 006c3260 */
      local_c8 = puVar27;
      lVar29 = FUN_005f9734(param_1 + 0x270,puVar27,&DAT_0015a82d,&local_c8,&local_d8);
      puVar72 = local_238;
      pauVar62 = (undefined1 (*) [16])(lVar29 + 0x18);
      pauVar2 = (undefined1 (*) [16])(lVar33 + 0x28);
      if (pauVar62 != pauVar2) {
        bVar24 = (*pauVar2)[0];
        if (((*pauVar62)[0] & 1) == 0) {
          if ((bVar24 & 1) == 0) {
            auVar81 = *pauVar2;
            *(undefined8 *)(lVar29 + 0x28) = *(undefined8 *)(lVar33 + 0x38);
            *(long *)(lVar29 + 0x20) = auVar81._8_8_;
            *(long *)*pauVar62 = auVar81._0_8_;
          }
          else {
                    /* try { // try from 006c2ba0 to 006c2c0b has its CatchHandler @ 006c3260 */
            FUN_0026a954(pauVar62,*(undefined8 *)(lVar33 + 0x38),*(undefined8 *)(lVar33 + 0x30));
          }
        }
        else {
          uVar34 = (ulong)(bVar24 >> 1);
          lVar29 = lVar33 + 0x29;
          if ((bVar24 & 1) != 0) {
            uVar34 = *(ulong *)(lVar33 + 0x30);
            lVar29 = *(long *)(lVar33 + 0x38);
          }
          FUN_0026a9fc(pauVar62,lVar29,uVar34);
        }
      }
      FUN_005f8274(param_1 + 0x2e8,puVar27,puVar27);
      FUN_005f8274(param_1 + 0x310,puVar27,puVar27);
      local_c8 = puVar27;
      lVar33 = FUN_005f9420(param_1 + 0x338,puVar27,&DAT_0015a82d,&local_c8,&local_d8);
      uVar31 = *(uint *)(lVar33 + 0x14);
      uVar60 = *puVar72;
      local_c8 = puVar27;
      lVar33 = FUN_005f9420(param_1 + 0x338,puVar27,&DAT_0015a82d,&local_c8,&local_d8);
      lVar29 = *local_1f0;
      if (uVar31 <= uVar60) {
        uVar31 = uVar60;
      }
      *(uint *)(lVar33 + 0x14) = uVar31;
      pauVar62 = (undefined1 (*) [16])(lVar29 + 0x28);
      bVar24 = (*pauVar62)[0];
      if ((bVar24 & 1) == 0) {
        auVar81 = *pauVar62;
        uVar40 = *(undefined8 *)(lVar29 + 0x38);
        *(long *)(pbVar26 + 8) = auVar81._8_8_;
        *(long *)pbVar26 = auVar81._0_8_;
        *(undefined8 *)(pbVar26 + 0x10) = uVar40;
        if ((bVar24 & 1) == 0) goto LAB_006c2c44;
LAB_006c2c6c:
                    /* try { // try from 006c2c70 to 006c2c77 has its CatchHandler @ 006c30ac */
        FUN_0024a7cc(pauVar28,*(undefined8 *)(lVar29 + 0x38),*(undefined8 *)(lVar29 + 0x30));
      }
      else {
                    /* try { // try from 006c2c5c to 006c2c63 has its CatchHandler @ 006c30b4 */
        FUN_0024a7cc(pbVar26,*(undefined8 *)(lVar29 + 0x38),*(undefined8 *)(lVar29 + 0x30));
        if (((*pauVar62)[0] & 1) != 0) goto LAB_006c2c6c;
LAB_006c2c44:
        uVar40 = *(undefined8 *)*pauVar62;
        uVar37 = *(undefined8 *)(lVar29 + 0x38);
        *(undefined8 *)(*pauVar28 + 8) = *(undefined8 *)(lVar29 + 0x30);
        *(undefined8 *)*pauVar28 = uVar40;
        *(undefined8 *)pauVar28[1] = uVar37;
      }
      puVar75 = local_218;
      uVar41 = *(undefined8 *)pauVar28[1];
      local_218[0xe] = 100;
      *(undefined8 *)(puVar75 + 0x12) = 0;
      *(undefined8 *)(puVar75 + 0x10) = 0;
      *(undefined8 *)(puVar75 + 0x16) = 0;
      *(undefined8 *)(puVar75 + 0x14) = 0;
      *(undefined8 *)(puVar75 + 0x1a) = 0;
      *(undefined8 *)(puVar75 + 0x18) = 0;
      *(undefined8 *)(puVar75 + 0x20) = 0;
      *(undefined8 *)(puVar75 + 0x1e) = 0;
      *(undefined8 *)(puVar75 + 0x24) = 0;
      *(undefined8 *)(puVar75 + 0x22) = 0;
      *(undefined8 *)(puVar75 + 0x28) = 0;
      *(undefined8 *)(puVar75 + 0x26) = 0;
      *(undefined8 *)(puVar75 + 0x2c) = 0;
      *(undefined8 *)(puVar75 + 0x2a) = 0;
      uVar40 = *(undefined8 *)pbVar26;
      uVar37 = *(undefined8 *)(pbVar26 + 8);
      *(undefined1 *)(puVar75 + 0xf) = 1;
      *(undefined8 *)(puVar75 + 4) = uVar37;
      *(undefined8 *)(puVar75 + 2) = uVar40;
      auVar81 = *pauVar28;
      puVar75[0x30] = 0xffffffff;
      puVar75[0x32] = 0xffffffff;
      *(undefined2 *)(puVar75 + 0x33) = 0xff;
      *(long *)(puVar75 + 0x18) = auVar81._8_8_;
      *(long *)(puVar75 + 0x16) = auVar81._0_8_;
      *puVar75 = 5;
      uVar40 = *(undefined8 *)(pbVar26 + 0x10);
      *(undefined8 *)(puVar75 + 0x1a) = uVar41;
      *(undefined8 *)(puVar75 + 6) = uVar40;
      *(undefined8 *)(puVar75 + 8) = 0;
      *(undefined2 *)(puVar75 + 0x1c) = 0;
      uVar34 = (ulong)(*(byte *)(puVar75 + 0x16) >> 1);
      if ((*(byte *)(puVar75 + 0x16) & 1) != 0) {
        uVar34 = *(ulong *)(puVar75 + 0x18);
      }
      *(undefined8 *)(puVar75 + 0x2e) = 0xffffffff;
      *(undefined2 *)(puVar75 + 0x31) = 0;
      *(undefined8 *)(puVar75 + 0x36) = 0;
      *(undefined8 *)(puVar75 + 0x38) = 0;
      *(undefined8 *)(puVar75 + 0x34) = 0;
      *(undefined8 *)(puVar75 + 10) = 0;
      *(undefined8 *)(puVar75 + 0xc) = 0;
      pbVar26[0] = 0;
      pbVar26[1] = 0;
      *(undefined2 *)*pauVar28 = 0;
      *(undefined1 *)((long)puVar75 + 0x3d) = 0;
      if (uVar34 != 0) {
                    /* try { // try from 006c2d24 to 006c2d2f has its CatchHandler @ 006c31cc */
        uVar40 = FUN_002edbfc(puVar75 + 0x10,puVar75 + 0x16);
        *(undefined8 *)(puVar75 + 0x12) = uVar40;
      }
      FUN_005db5b4(**local_1a8 + (ulong)(byte)*puVar27 * 0xe8,puVar75);
      FUN_00526810(puVar75);
      if (((*pauVar28)[0] & 1) != 0) {
        free(*(void **)pauVar28[1]);
      }
      if ((*pbVar26 & 1) != 0) {
        free(*(void **)(pbVar26 + 0x10));
      }
      iVar59 = 10;
      iVar25 = 10;
      puVar72 = (uint *)*local_118;
      goto joined_r0x006c2b94;
    }
    lVar33 = *local_1c8;
    if (bVar24 < *(byte *)(*(long *)(lVar33 + 0x10) + 1)) {
LAB_006c1d58:
      *local_258 = 1;
      plVar36 = local_160;
      *local_158 = (long)puVar72;
      *plVar36 = (long)puVar39;
      do {
        if (*(char *)*local_130 != '\x01') goto LAB_006c2744;
        uVar31 = *puVar72;
        puVar72 = (uint *)local_130[1];
        puVar73 = (undefined8 *)local_130[2];
        uVar34 = *local_110;
        uVar60 = *puVar72;
        local_c0 = (ulong *)0x0;
                    /* try { // try from 006c1da4 to 006c1dab has its CatchHandler @ 006c3270 */
        puVar27 = (ulong *)FUN_00860984(8);
        local_150 = CONCAT44(local_150._4_4_,(uint)(byte)uVar34);
        *(uint *)puVar27 = uVar60;
        *(undefined1 *)((long)puVar27 + 4) = 0;
                    /* try { // try from 006c1dc8 to 006c1dd3 has its CatchHandler @ 006c3268 */
        local_c8 = puVar27;
        local_b8 = puVar27 + 1;
        FUN_005e3020(&local_d8,puVar73);
        uVar60 = 0;
        puVar76 = (ulong *)local_130[3];
        puVar67 = puVar27 + 1;
        local_140 = puVar76;
        do {
          puVar70 = puVar67 + -1;
          uVar38 = (uint)*puVar70;
          uVar34 = (ulong)uVar38;
          bVar24 = *(byte *)((long)puVar67 + -4);
          local_c0 = puVar70;
          if (uVar38 == uVar31) {
            if ((bVar24 & 1) != 0) {
              uVar60 = 1;
              goto LAB_006c1dfc;
            }
LAB_006c23dc:
            uVar60 = 0;
            puVar45 = local_c0;
            break;
          }
          if (uVar38 == (uint)*puVar76) {
            if ((((ulong)((long)(puVar73[0x16] - puVar73[0x15]) >> 2) <= uVar34) ||
                (uVar38 = *(uint *)(puVar73[0x15] + uVar34 * 4), uVar38 == 0xffffffff)) ||
               (puVar73[0x12] == 0)) goto LAB_006c23dc;
            puVar75 = (undefined4 *)(puVar73[0x12] + (ulong)uVar38 * 0x18);
                    /* try { // try from 006c1e6c to 006c1e6f has its CatchHandler @ 006c328c */
            iVar25 = FUN_005780d4(puVar75[3],*puVar75);
            if ((int)*puVar72 <= iVar25) {
              if (iVar25 < (int)(uint)*puVar76) {
                uVar34 = (ulong)CONCAT14(bVar24,iVar25) & 0x1ffffffff;
                if (puVar70 < local_b8) {
                  *puVar70 = uVar34;
                }
                else {
                  sVar66 = (long)puVar70 - (long)puVar27;
                  local_1b8 = (uint *)CONCAT44(local_1b8._4_4_,uVar31);
                  uVar49 = ((long)sVar66 >> 3) + 1;
                  if (uVar49 >> 0x3d != 0) goto LAB_006c2f4c;
                  uVar50 = (long)local_b8 - (long)puVar27 >> 2;
                  if (uVar50 <= uVar49) {
                    uVar50 = uVar49;
                  }
                  if (0x7ffffffffffffff7 < (ulong)((long)local_b8 - (long)puVar27)) {
                    uVar50 = 0x1fffffffffffffff;
                  }
                  if (uVar50 >> 0x3d != 0) goto LAB_006c2f30;
                    /* try { // try from 006c1ef0 to 006c1ef3 has its CatchHandler @ 006c3258 */
                  lVar33 = FUN_00860984(uVar50 << 3);
                  puVar76 = (ulong *)(lVar33 + sVar66);
                  puVar70 = (ulong *)(lVar33 + uVar50 * 8);
                  puVar45 = puVar76 + -((long)sVar66 >> 3);
                  puVar67 = puVar76 + 1;
                  *puVar76 = uVar34;
                  memcpy(puVar45,puVar27,sVar66);
                  local_c8 = puVar45;
                  local_b8 = puVar70;
                  if (puVar27 != (ulong *)0x0) {
                    free(puVar27);
                  }
                  uVar31 = (uint)local_1b8;
                }
LAB_006c1df0:
                puVar70 = puVar67;
                puVar76 = local_140;
                local_c0 = puVar67;
              }
            }
          }
          else if (uVar38 <= (uint)*puVar76) {
            if (*puVar72 <= uVar38) {
              if (((ulong)((long)(puVar73[0x16] - puVar73[0x15]) >> 2) <= uVar34) ||
                 (uVar38 = *(uint *)(puVar73[0x15] + uVar34 * 4), uVar38 == 0xffffffff))
              goto LAB_006c23dc;
              uVar32 = 1;
              if ((bVar24 & 1) != 0) {
                uVar32 = 2;
              }
                    /* try { // try from 006c1f80 to 006c1f9b has its CatchHandler @ 006c3284 */
              uVar34 = FUN_005ecc74(local_d0,uVar38,uVar32);
              if ((uVar34 & 1) == 0) goto LAB_006c1dfc;
              uVar34 = FUN_00521fd4(*puVar73,1,*(undefined4 *)(puVar73 + 4));
              if ((uVar34 & 1) == 0) {
                uVar60 = 0;
                puVar45 = local_c0;
                break;
              }
              puVar75 = (undefined4 *)(puVar73[0x12] + (ulong)uVar38 * 0x18);
              if ((bVar24 & 1) != 0) goto LAB_006c2070;
                    /* try { // try from 006c1fb4 to 006c1fc3 has its CatchHandler @ 006c3254 */
              uVar34 = FUN_005fb648(puVar73,puVar75,local_150 & 0xffffffff);
              if ((uVar34 & 1) != 0) goto LAB_006c23dc;
                    /* try { // try from 006c1fc8 to 006c20ab has its CatchHandler @ 006c3278 */
              uVar34 = FUN_005fbab8(puVar73,puVar75,local_150 & 0xffffffff);
              if ((uVar34 & 1) != 0) goto LAB_006c2070;
              iVar25 = puVar75[2];
              uVar34 = 0;
              uVar38 = (uint)puVar75[3] >> 8 & 0xff;
              if (iVar25 < 0x3b) {
                if (iVar25 != 0x38) {
                  if (iVar25 == 0x39) {
                    if (uVar38 + 2 != (uint)local_150) goto LAB_006c218c;
                  }
                  else {
                    if (iVar25 != 0x3a) goto LAB_006c2074;
                    if ((uVar38 + 2 != (uint)local_150) &&
                       (((*(byte *)(puVar75 + 4) == 0 || ((uint)local_150 < uVar38 + 3)) ||
                        ((uint)*(byte *)(puVar75 + 4) + uVar38 + 3 <= (uint)local_150))))
                    goto LAB_006c218c;
                  }
LAB_006c2070:
                  uVar34 = 0x100000000;
                  goto LAB_006c2074;
                }
LAB_006c2058:
                if ((uint)local_150 <= uVar38 + 2 && uVar38 <= ((uint)local_150 & 0xff))
                goto LAB_006c2070;
LAB_006c218c:
                uVar34 = 0;
                iVar25 = puVar75[2];
                uVar38 = iVar25 - 0x16;
                if (uVar38 < 0x37) goto LAB_006c2084;
LAB_006c21a0:
                if ((iVar25 != 3) || (*(char *)((long)puVar75 + 0xf) == '\0')) {
                    /* try { // try from 006c21b0 to 006c21fb has its CatchHandler @ 006c3278 */
                  uVar49 = FUN_007e21dc();
                  if (((uVar49 & 1) == 0) && (uVar49 = FUN_007e21fc(puVar75[2]), (uVar49 & 1) == 0))
                  {
                    uVar38 = puVar75[2] - 0x3c;
                    if (((0x20 < uVar38) || ((1L << ((ulong)uVar38 & 0x3f) & 0x12000e101U) == 0)) &&
                       (2 < puVar75[2] - 0x38)) {
                    /* try { // try from 006c23c8 to 006c23d3 has its CatchHandler @ 006c307c */
                      FUN_006dfc9c(&local_c8,uVar34 | (uint)puVar75[1]);
                      puVar70 = local_c0;
                      goto LAB_006c2174;
                    }
                  }
                  iVar25 = FUN_005780d4(puVar75[3],*puVar75);
                  local_1b8 = (uint *)CONCAT44(local_1b8._4_4_,uVar60);
                  if (iVar25 < 0) {
                    uVar34 = uVar34 | (uint)puVar75[1];
                    puVar76 = local_b8;
                    if (puVar70 < local_b8) goto LAB_006c22e8;
LAB_006c2244:
                    sVar66 = (long)puVar70 - (long)puVar27;
                    uVar49 = ((long)sVar66 >> 3) + 1;
                    if (uVar49 >> 0x3d != 0) goto LAB_006c2fe0;
                    uVar50 = (long)puVar76 - (long)puVar27 >> 2;
                    if (uVar50 <= uVar49) {
                      uVar50 = uVar49;
                    }
                    if (0x7ffffffffffffff7 < (ulong)((long)puVar76 - (long)puVar27)) {
                      uVar50 = 0x1fffffffffffffff;
                    }
                    if (uVar50 >> 0x3d != 0) goto LAB_006c2fc4;
                    /* try { // try from 006c2284 to 006c2287 has its CatchHandler @ 006c31c8 */
                    lVar33 = FUN_00860984(uVar50 << 3);
                    puVar67 = (ulong *)(lVar33 + sVar66);
                    local_280 = (ulong *)(lVar33 + uVar50 * 8);
                    puVar76 = puVar67 + -((long)sVar66 >> 3);
                    puVar45 = puVar67 + 1;
                    *puVar67 = uVar34;
                    memcpy(puVar76,puVar27,sVar66);
                    local_b8 = local_280;
                    local_c8 = puVar76;
                    if (puVar27 != (ulong *)0x0) {
                      local_c0 = puVar45;
                      free(puVar27);
                    }
                  }
                  else {
                    /* try { // try from 006c2210 to 006c2213 has its CatchHandler @ 006c3240 */
                    uVar49 = FUN_005780d4(puVar75[3],*puVar75);
                    puVar76 = (ulong *)(uVar34 | uVar49 & 0xffffffff);
                    if (local_b8 <= puVar70) {
                      sVar66 = (long)puVar70 - (long)puVar27;
                      uVar49 = ((long)sVar66 >> 3) + 1;
                      if (uVar49 >> 0x3d == 0) {
                        uVar52 = (long)local_b8 - (long)puVar27;
                        uVar50 = (long)uVar52 >> 2;
                        if ((ulong)((long)uVar52 >> 2) <= uVar49) {
                          uVar50 = uVar49;
                        }
                        if (0x7ffffffffffffff7 < uVar52) {
                          uVar50 = 0x1fffffffffffffff;
                        }
                        local_280 = puVar76;
                        if (uVar50 >> 0x3d == 0) {
                          local_288 = uVar52;
                    /* try { // try from 006c2350 to 006c2353 has its CatchHandler @ 006c3240 */
                          lVar33 = FUN_00860984(uVar50 << 3);
                          plVar36 = (long *)(lVar33 + sVar66);
                          puVar76 = (ulong *)(lVar33 + uVar50 * 8);
                          puVar67 = (ulong *)(plVar36 + -((long)sVar66 >> 3));
                          puVar70 = (ulong *)(plVar36 + 1);
                          *plVar36 = (long)local_280;
                          memcpy(puVar67,puVar27,sVar66);
                          local_c8 = puVar67;
                          local_b8 = puVar76;
                          if (puVar27 != (ulong *)0x0) {
                            free(puVar27);
                          }
                          uVar34 = uVar34 | (uint)puVar75[1];
                          puVar27 = puVar67;
                          local_c0 = puVar70;
                          if (puVar70 < puVar76) goto LAB_006c22e8;
                          goto LAB_006c2244;
                        }
                        goto LAB_006c3044;
                      }
                      goto LAB_006c3060;
                    }
                    *puVar70 = (ulong)puVar76;
                    uVar34 = uVar34 | (uint)puVar75[1];
                    puVar76 = local_b8;
                    puVar70 = puVar67;
                    local_c0 = puVar67;
                    if (local_b8 <= puVar67) goto LAB_006c2244;
LAB_006c22e8:
                    puVar45 = puVar70 + 1;
                    *puVar70 = uVar34;
                  }
                  puVar70 = puVar45;
                  puVar76 = local_140;
                  uVar60 = (uint)local_1b8;
                  local_c0 = puVar45;
                  goto LAB_006c1dfc;
                }
LAB_006c20a0:
                iVar25 = FUN_005780d4(puVar75[3],*puVar75);
                if (-1 < iVar25) {
                  local_1b8 = puVar72;
                    /* try { // try from 006c20c4 to 006c2127 has its CatchHandler @ 006c325c */
                  uVar49 = FUN_005780d4(puVar75[3],*puVar75);
                  uVar34 = uVar34 | uVar49 & 0xffffffff;
                  if (puVar70 < local_b8) {
                    *puVar70 = uVar34;
                  }
                  else {
                    sVar66 = (long)puVar70 - (long)puVar27;
                    uVar49 = ((long)sVar66 >> 3) + 1;
                    if (uVar49 >> 0x3d != 0) goto LAB_006c2f84;
                    uVar50 = (long)local_b8 - (long)puVar27 >> 2;
                    if (uVar50 <= uVar49) {
                      uVar50 = uVar49;
                    }
                    if (0x7ffffffffffffff7 < (ulong)((long)local_b8 - (long)puVar27)) {
                      uVar50 = 0x1fffffffffffffff;
                    }
                    if (uVar50 >> 0x3d != 0) goto LAB_006c2f68;
                    lVar33 = FUN_00860984(uVar50 << 3);
                    puVar76 = (ulong *)(lVar33 + sVar66);
                    puVar70 = (ulong *)(lVar33 + uVar50 * 8);
                    puVar45 = puVar76 + -((long)sVar66 >> 3);
                    puVar67 = puVar76 + 1;
                    *puVar76 = uVar34;
                    memcpy(puVar45,puVar27,sVar66);
                    local_c8 = puVar45;
                    local_b8 = puVar70;
                    if (puVar27 != (ulong *)0x0) {
                      free(puVar27);
                    }
                  }
                  puVar72 = local_1b8;
                  goto LAB_006c1df0;
                }
              }
              else {
                if (((iVar25 == 0x3b) || (iVar25 == 0x3d)) || (iVar25 == 0x4c)) goto LAB_006c2058;
LAB_006c2074:
                iVar25 = puVar75[2];
                uVar38 = iVar25 - 0x16;
                if (0x36 < uVar38) goto LAB_006c21a0;
LAB_006c2084:
                if ((1L << ((ulong)uVar38 & 0x3f) & 0x4020a000000006U) != 0) goto LAB_006c20a0;
                if ((ulong)uVar38 != 0) goto LAB_006c21a0;
              }
LAB_006c2174:
              puVar76 = local_140;
            }
          }
LAB_006c1dfc:
          puVar27 = local_c8;
          puVar67 = puVar70;
          puVar45 = local_c0;
        } while (local_c8 != puVar70);
        local_c0 = puVar27;
        if (local_d0 != (long *)0x0) {
          puVar72 = (uint *)local_d0[3];
          puVar39 = (uint *)local_d0[4];
          if (puVar72 != puVar39) {
            do {
              puVar35 = puVar72 + 1;
              *(undefined1 *)(*local_d0 + (ulong)*puVar72) = 0;
              puVar72 = puVar35;
            } while (puVar35 != puVar39);
            puVar72 = (uint *)local_d0[3];
          }
          local_d0[4] = (long)puVar72;
        }
        if (local_d8 != 0) {
          *(long *)(local_d8 + 0x610) = *(long *)(local_d8 + 0x610) + -1;
        }
        if (local_c0 != (ulong *)0x0) {
          free(local_c0);
          puVar45 = local_c0;
        }
        local_c0 = puVar45;
        if ((uVar60 & 1) == 0) goto LAB_006c2744;
        puVar39 = (uint *)*local_160;
        puVar72 = (uint *)(*local_158 + 4);
        *local_158 = (long)puVar72;
      } while (puVar72 != puVar39);
      if ((*local_258 & 1) == 0) goto LAB_006c2744;
    }
    else {
      if ((*(byte *)local_1c8[1] & 1) == 0) {
        *(byte *)local_1c8[1] = 1;
        puVar35 = *(uint **)(lVar33 + 0x90);
        puVar6 = *(uint **)(lVar33 + 0x98);
        if (puVar35 != puVar6) {
          puVar5 = (uint *)local_1c8[2];
          lVar29 = local_1c8[3];
          do {
            if (*puVar5 <= *puVar35) break;
                    /* try { // try from 006c1d14 to 006c1d2f has its CatchHandler @ 006c324c */
            FUN_005fbbac(lVar33,puVar35,lVar29,1,1,0);
            puVar35 = puVar35 + 6;
          } while (puVar35 != puVar6);
        }
      }
      if ((*(ulong *)(local_1c8[3] + (ulong)(bVar24 >> 6) * 8) >> (uVar34 & 0x3f) & 1) != 0)
      goto LAB_006c1d58;
    }
    uVar34 = *local_110;
    puVar27 = *local_1a8;
    plVar36 = *local_1f8;
    uVar43 = 0;
    uVar55 = 0;
    uVar46 = 0xbf2278a4;
    uVar42 = 0x52946e0a;
    uVar53 = *local_238;
    uVar57 = 0x61707865;
    iVar25 = 10;
    uVar74 = 0x3320646e;
    uVar71 = 0x79622d32;
    uVar64 = 0x6b206574;
    uVar69 = local_16c;
    uVar68 = local_180;
    uVar38 = local_17c;
    uVar51 = local_174;
    uVar63 = local_178;
    uVar30 = local_170;
    uVar31 = local_184;
    uVar60 = local_188;
    do {
      uVar43 = uVar43 ^ uVar57 + uVar69;
      uVar42 = uVar42 ^ uVar74 + uVar30;
      uVar46 = uVar46 ^ uVar71 + uVar51;
      uVar58 = uVar43 >> 0x10 | uVar43 << 0x10;
      uVar55 = uVar55 ^ uVar64 + uVar63;
      uVar7 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar8 = uVar46 >> 0x10 | uVar46 << 0x10;
      uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar38 = uVar58 + uVar38;
      iVar25 = iVar25 + -1;
      uVar68 = uVar7 + uVar68;
      uVar31 = uVar8 + uVar31;
      uVar43 = uVar38 ^ uVar69;
      uVar60 = uVar55 + uVar60;
      uVar42 = uVar68 ^ uVar30;
      uVar46 = uVar31 ^ uVar51;
      uVar9 = uVar43 >> 0x14 | uVar43 << 0xc;
      uVar43 = uVar60 ^ uVar63;
      uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
      uVar57 = uVar9 + uVar57 + uVar69;
      uVar74 = uVar42 + uVar74 + uVar30;
      uVar71 = uVar46 + uVar71 + uVar51;
      uVar64 = uVar43 + uVar64 + uVar63;
      uVar58 = uVar57 ^ uVar58;
      uVar7 = uVar74 ^ uVar7;
      uVar8 = uVar71 ^ uVar8;
      uVar55 = uVar64 ^ uVar55;
      uVar51 = uVar58 >> 0x18 | uVar58 << 8;
      uVar30 = uVar7 >> 0x18 | uVar7 << 8;
      uVar63 = uVar8 >> 0x18 | uVar8 << 8;
      uVar55 = uVar55 >> 0x18 | uVar55 << 8;
      uVar38 = uVar51 + uVar38;
      uVar68 = uVar30 + uVar68;
      uVar31 = uVar63 + uVar31;
      uVar60 = uVar55 + uVar60;
      uVar9 = uVar38 ^ uVar9;
      uVar42 = uVar68 ^ uVar42;
      uVar46 = uVar31 ^ uVar46;
      uVar43 = uVar60 ^ uVar43;
      uVar42 = uVar42 >> 0x19 | uVar42 << 7;
      uVar46 = uVar46 >> 0x19 | uVar46 << 7;
      uVar43 = uVar43 >> 0x19 | uVar43 << 7;
      uVar69 = uVar9 >> 0x19 | uVar9 << 7;
      uVar57 = uVar42 + uVar57;
      uVar74 = uVar46 + uVar74;
      uVar71 = uVar43 + uVar71;
      uVar64 = uVar64 + uVar69;
      uVar55 = uVar55 ^ uVar57;
      uVar51 = uVar74 ^ uVar51;
      uVar30 = uVar71 ^ uVar30;
      uVar58 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar63 = uVar64 ^ uVar63;
      uVar55 = uVar51 >> 0x10 | uVar51 << 0x10;
      uVar51 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar30 = uVar63 >> 0x10 | uVar63 << 0x10;
      uVar31 = uVar58 + uVar31;
      uVar60 = uVar55 + uVar60;
      uVar38 = uVar51 + uVar38;
      uVar42 = uVar31 ^ uVar42;
      uVar46 = uVar60 ^ uVar46;
      uVar43 = uVar38 ^ uVar43;
      uVar68 = uVar30 + uVar68;
      uVar63 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar69 = uVar68 ^ uVar69;
      uVar7 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar8 = uVar43 >> 0x14 | uVar43 << 0xc;
      uVar69 = uVar69 >> 0x14 | uVar69 << 0xc;
      uVar74 = uVar63 + uVar74;
      uVar57 = uVar7 + uVar57;
      uVar71 = uVar8 + uVar71;
      uVar55 = uVar74 ^ uVar55;
      uVar64 = uVar69 + uVar64;
      uVar58 = uVar57 ^ uVar58;
      uVar51 = uVar71 ^ uVar51;
      uVar30 = uVar64 ^ uVar30;
      uVar43 = uVar55 >> 0x18 | uVar55 << 8;
      uVar55 = uVar58 >> 0x18 | uVar58 << 8;
      uVar42 = uVar51 >> 0x18 | uVar51 << 8;
      uVar46 = uVar30 >> 0x18 | uVar30 << 8;
      uVar60 = uVar43 + uVar60;
      uVar31 = uVar55 + uVar31;
      uVar38 = uVar42 + uVar38;
      uVar63 = uVar60 ^ uVar63;
      uVar68 = uVar46 + uVar68;
      uVar7 = uVar31 ^ uVar7;
      uVar8 = uVar38 ^ uVar8;
      uVar51 = uVar63 >> 0x19 | uVar63 << 7;
      uVar69 = uVar68 ^ uVar69;
      uVar30 = uVar7 >> 0x19 | uVar7 << 7;
      uVar63 = uVar8 >> 0x19 | uVar8 << 7;
      uVar69 = uVar69 >> 0x19 | uVar69 << 7;
    } while (iVar25 != 0);
    auVar18._8_8_ = uStack_198;
    auVar18._0_8_ = local_1a0;
    iVar25 = uVar57 + 0x61707865;
    auVar80._4_4_ = iVar25;
    auVar80._0_4_ = iVar25;
    auVar80._8_4_ = iVar25;
    auVar80._12_4_ = iVar25;
    auVar81 = NEON_ushl(auVar80,auVar18,4);
    local_8c = (ushort)(byte)((char)uVar74 + 0x6eU ^ 0xf1);
    local_90 = CONCAT13(auVar81[4],CONCAT12(auVar81[0],(short)iVar25)) ^ 0x73dc9a86;
    sVar66 = strlen((char *)&local_90);
    if (0xfffffffffffffff7 < sVar66) {
LAB_006c3020:
      if (*(long *)(local_1b0 + 0x28) == local_80) {
                    /* try { // try from 006c3038 to 006c3043 has its CatchHandler @ 006c308c */
        FUN_001f3b50(local_268);
LAB_006c3044:
        if (*(long *)(local_1b0 + 0x28) == local_80) {
                    /* try { // try from 006c305c to 006c307b has its CatchHandler @ 006c3214 */
          FUN_00266a44();
LAB_006c3060:
          if (*(long *)(local_1b0 + 0x28) == local_80) {
            uVar40 = FUN_006dfd78();
            puVar27 = local_c8;
                    /* catch() { ... } // from try @ 006c23c8 with catch @ 006c307c */
                    /* catch() { ... } // from try @ 006c1e6c with catch @ 006c328c */
            FUN_005e3950(&local_d8);
            if (puVar27 != (ulong *)0x0) {
              free(puVar27);
            }
            pvVar61 = (void *)*local_118;
            if (pvVar61 != (void *)0x0) {
              local_118[1] = (long)pvVar61;
              free(pvVar61);
            }
            FUN_005e3950(local_230);
            if (*(long *)(local_1b0 + 0x28) == local_80) {
              FUN_0085cbfc(uVar40);
            }
          }
        }
      }
      goto LAB_006c332c;
    }
    if (sVar66 < 0x17) {
      pbVar26 = (byte *)((long)local_268 + 1);
      *(byte *)local_268 = (byte)((int)sVar66 << 1);
      if (sVar66 != 0) goto LAB_006c2b34;
    }
    else {
      uVar49 = 0x19;
      if ((sVar66 | 7) != 0x17) {
        uVar49 = (sVar66 | 7) + 1;
      }
                    /* try { // try from 006c2b14 to 006c2b1b has its CatchHandler @ 006c3084 */
      pbVar26 = (byte *)FUN_00860984(uVar49);
      puVar67 = local_268;
      local_268[1] = sVar66;
      puVar67[2] = (ulong)pbVar26;
      *puVar67 = uVar49 | 1;
LAB_006c2b34:
      memcpy(pbVar26,&local_90,sVar66);
    }
    puVar67 = local_268;
    pbVar26[sVar66] = 0;
                    /* try { // try from 006c2b48 to 006c2b6b has its CatchHandler @ 006c3090 */
    FUN_005db858(local_148,(char)uVar34,puVar27,plVar36,uVar53,local_268);
    if ((*puVar67 & 1) != 0) {
      free((void *)puVar67[2]);
      iVar59 = 10;
      iVar25 = 10;
      puVar72 = (uint *)*local_118;
      param_1 = local_148;
      goto joined_r0x006c2b94;
    }
LAB_006c11b8:
    puVar72 = (uint *)*local_118;
  }
  iVar59 = 10;
  iVar25 = 10;
  param_1 = local_148;
joined_r0x006c2b94:
  if (puVar72 != (uint *)0x0) {
    local_118[1] = (long)puVar72;
    free(puVar72);
    iVar25 = iVar59;
  }
  if ((iVar25 != 10) && (iVar25 != 0)) goto LAB_006c2db8;
LAB_006c1064:
  uVar60 = *local_138;
  uVar31 = *local_120 + 1;
  uVar34 = (ulong)uVar31;
  *local_120 = uVar31;
  if (uVar60 <= uVar31) goto LAB_006c2da8;
  goto LAB_006c1084;
}

