// function: FUN_00567ad8
// address: 0x567ad8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_00567ad8(undefined8 *param_1,byte *param_2,ulong *param_3,long *param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  uint6 uVar22;
  uint5 uVar23;
  uint uVar24;
  undefined8 uVar25;
  undefined8 *puVar26;
  size_t sVar27;
  uint uVar28;
  uint uVar29;
  byte *pbVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  void *pvVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  ulong uVar38;
  uint uVar39;
  int iVar40;
  int iVar41;
  uint uVar42;
  ulong uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  ulong uVar49;
  long lVar50;
  byte *pbVar51;
  byte *pbVar52;
  ulong uVar53;
  ulong uVar54;
  ulong uVar55;
  ulong uVar56;
  void *__dest;
  byte *pbVar57;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [12];
  ulong uStack_950;
  size_t sStack_948;
  void *pvStack_940;
  ulong uStack_930;
  ulong uStack_928;
  ulong uStack_920;
  byte bStack_918;
  byte bStack_917;
  byte bStack_916;
  byte bStack_915;
  byte bStack_914;
  byte bStack_913;
  byte bStack_912;
  byte bStack_911;
  uint7 uStack_910;
  byte bStack_909;
  uint uStack_908;
  byte bStack_904;
  byte bStack_903;
  undefined1 uStack_902;
  long lStack_900;
  undefined1 *puStack_8f0;
  code *pcStack_8e8;
  byte *pbStack_8e0;
  void *pvStack_8d8;
  ulong uStack_8d0;
  ulong uStack_8c8;
  ulong uStack_8c0;
  ulong uStack_8b8;
  void *pvStack_8b0;
  ulong uStack_8a8;
  ulong uStack_8a0;
  undefined8 uStack_898;
  byte *local_890;
  byte *local_888;
  byte *local_880;
  long *local_878;
  byte *local_870;
  undefined4 local_864;
  undefined4 local_860;
  undefined4 local_85c;
  long local_858;
  undefined4 local_84c;
  undefined4 uStack_848;
  undefined4 local_844;
  undefined4 uStack_840;
  undefined4 local_83c;
  undefined4 uStack_838;
  uint local_834;
  uint uStack_830;
  undefined4 local_82c;
  undefined4 uStack_828;
  undefined4 local_824;
  undefined4 uStack_820;
  uint local_81c;
  uint uStack_818;
  undefined4 local_814;
  undefined4 uStack_810;
  undefined4 local_80c;
  undefined4 uStack_808;
  undefined4 local_804;
  undefined4 uStack_800;
  undefined4 local_7fc;
  undefined4 uStack_7f8;
  uint local_7f4;
  uint uStack_7f0;
  undefined4 local_7ec;
  undefined4 uStack_7e8;
  undefined4 local_7e4;
  undefined4 uStack_7e0;
  uint local_7dc;
  uint uStack_7d8;
  undefined4 local_7d4;
  undefined4 local_7d0;
  undefined4 local_7cc;
  undefined4 local_7c8;
  undefined4 local_7c4;
  undefined4 local_7c0;
  uint local_7bc;
  uint local_7b8;
  undefined4 local_7b4;
  undefined4 local_7b0;
  undefined4 local_7ac;
  undefined4 local_7a8;
  undefined4 local_7a4;
  undefined4 local_7a0;
  undefined4 local_79c;
  undefined4 local_798;
  uint local_794;
  undefined8 local_790;
  undefined4 local_784;
  undefined4 local_780;
  undefined4 local_77c;
  undefined4 local_778;
  undefined4 local_774;
  undefined4 local_770;
  undefined4 local_76c;
  undefined4 local_768;
  undefined4 local_764;
  undefined4 local_760;
  undefined4 local_75c;
  undefined4 local_758;
  undefined4 local_754;
  undefined4 local_750;
  undefined4 local_74c;
  undefined4 local_748;
  undefined4 local_744;
  undefined4 local_740;
  undefined4 local_73c;
  undefined4 local_738;
  undefined4 local_734;
  undefined4 local_730;
  undefined4 local_72c;
  undefined4 local_728;
  undefined4 local_724;
  undefined4 local_720;
  undefined4 local_71c;
  undefined4 local_718;
  undefined4 local_714;
  undefined4 local_710;
  undefined4 local_70c;
  undefined4 local_708;
  undefined4 local_704;
  undefined4 local_700;
  undefined4 local_6fc;
  undefined4 local_6f8;
  undefined4 local_6f4;
  undefined4 local_6f0;
  undefined4 local_6ec;
  undefined4 local_6e8;
  undefined4 local_6e4;
  undefined4 local_6e0;
  undefined4 local_6dc;
  undefined4 local_6d8;
  undefined4 local_6d4;
  undefined4 local_6d0;
  undefined4 local_6cc;
  undefined4 local_6c8;
  undefined4 local_6c4;
  ulong local_6c0;
  ulong local_6b8;
  ulong local_6b0;
  ulong local_6a8;
  uint local_69c;
  uint local_698;
  uint local_694;
  uint local_690;
  uint local_68c;
  ulong local_688;
  uint local_67c;
  uint local_678;
  uint local_674;
  ulong *local_670;
  undefined8 uStack_668;
  undefined8 *local_658;
  uint local_650;
  uint local_64c;
  uint local_648;
  uint local_644;
  uint local_640;
  uint local_63c;
  ulong local_638;
  uint local_630;
  undefined4 local_62c;
  byte local_628 [16];
  void *local_618;
  byte local_60c;
  byte local_60b;
  uint local_608;
  undefined4 local_604;
  byte local_600 [24];
  byte local_5e8 [24];
  byte local_5d0 [16];
  void *local_5c0;
  byte local_5b8 [24];
  undefined8 local_5a0;
  byte local_598 [4];
  byte local_594 [4];
  byte local_590 [16];
  void *local_580;
  byte local_578 [16];
  void *local_568;
  byte local_560 [16];
  void *local_550;
  byte local_548 [16];
  void *local_538;
  byte local_530 [16];
  void *local_520;
  byte local_518 [16];
  void *local_508;
  byte local_500 [16];
  void *local_4f0;
  uint local_4e4;
  uint local_4e0;
  uint local_4dc;
  byte local_4d8 [16];
  void *local_4c8;
  ulong local_4c0;
  size_t local_4b8;
  void *local_4b0;
  ulong local_4a8;
  size_t local_4a0;
  void *local_498;
  undefined8 local_490;
  undefined8 uStack_488;
  ulong local_480;
  ulong local_478;
  undefined1 auStack_464 [4];
  ulong local_460;
  undefined8 uStack_458;
  ulong local_450;
  byte bStack_448;
  undefined7 uStack_447;
  byte local_440;
  uint7 uStack_43f;
  undefined1 uStack_438;
  ulong local_430;
  undefined8 uStack_428;
  ulong local_420;
  undefined8 uStack_418;
  ulong local_410;
  ulong uStack_408;
  undefined4 local_400;
  ulong local_3f0;
  undefined8 uStack_3e8;
  ulong local_3e0;
  undefined8 uStack_3d8;
  ulong local_3d0;
  ulong uStack_3c8;
  ulong local_3c0;
  undefined8 uStack_3b8;
  ulong local_3b0;
  undefined8 uStack_3a8;
  ulong local_3a0;
  ulong uStack_398;
  undefined1 local_390;
  ulong local_380;
  uint7 uStack_378;
  byte bStack_371;
  uint uStack_370;
  byte bStack_36c;
  byte bStack_36b;
  undefined1 uStack_36a;
  ulong local_360;
  uint6 uStack_358;
  ushort uStack_352;
  uint uStack_350;
  byte bStack_34c;
  undefined1 uStack_34b;
  ulong local_340;
  uint5 uStack_338;
  uint3 uStack_333;
  uint uStack_330;
  undefined1 uStack_32c;
  ulong local_320;
  uint5 uStack_318;
  uint3 uStack_313;
  uint uStack_310;
  undefined1 uStack_30c;
  undefined7 local_300;
  byte bStack_2f9;
  byte bStack_2f8;
  byte bStack_2f7;
  undefined1 uStack_2f6;
  ulong local_2f0;
  uint5 uStack_2e8;
  uint3 uStack_2e3;
  uint5 local_2e0;
  uint3 uStack_2db;
  uint local_2d8;
  undefined1 uStack_2d4;
  ulong local_2d0;
  byte bStack_2c8;
  uint7 uStack_2c7;
  byte local_2c0;
  uint7 uStack_2bf;
  undefined1 uStack_2b8;
  undefined5 local_2b0;
  undefined3 uStack_2ab;
  undefined4 local_2a8;
  undefined1 uStack_2a4;
  ulong local_2a0;
  uint7 uStack_298;
  byte bStack_291;
  uint7 local_290;
  byte bStack_289;
  uint local_288;
  byte local_284;
  byte local_283;
  undefined1 uStack_282;
  ulong local_280;
  undefined8 uStack_278;
  ulong local_270;
  undefined8 uStack_268;
  ulong local_260;
  ulong uStack_258;
  ushort local_250;
  ulong local_240;
  undefined8 uStack_238;
  ulong local_230;
  undefined8 uStack_228;
  ulong local_220;
  ulong uStack_218;
  ulong local_210;
  undefined8 uStack_208;
  ulong local_200;
  undefined8 uStack_1f8;
  ulong local_1f0;
  undefined8 uStack_1e8;
  ulong local_1e0;
  uint6 uStack_1d8;
  ushort uStack_1d2;
  uint uStack_1d0;
  byte bStack_1cc;
  undefined1 uStack_1cb;
  ulong local_1c0;
  ulong uStack_1b8;
  ushort local_1b0;
  ulong local_1a0;
  ulong uStack_198;
  uint local_190;
  ulong local_180;
  uint7 uStack_178;
  byte bStack_171;
  byte bStack_170;
  byte bStack_16f;
  undefined1 uStack_16e;
  ulong local_160;
  uint3 uStack_158;
  uint5 uStack_155;
  uint3 local_150;
  uint5 uStack_14d;
  byte local_148;
  byte local_147;
  undefined1 uStack_146;
  uint7 local_140;
  byte bStack_139;
  uint local_138;
  byte local_134;
  byte local_133;
  undefined1 uStack_132;
  ulong local_130;
  ulong uStack_128;
  ulong uStack_120;
  ulong uStack_118;
  ulong local_110;
  uint uStack_108;
  uint uStack_104;
  uint uStack_100;
  uint uStack_fc;
  byte local_f8;
  byte local_f7;
  byte local_f6;
  undefined1 uStack_f5;
  ulong local_f0;
  uint6 uStack_e8;
  ushort uStack_e2;
  uint6 local_e0;
  ushort uStack_da;
  uint local_d8;
  byte local_d4;
  undefined1 uStack_d3;
  ulong local_d0;
  ulong uStack_c8;
  ushort local_c0;
  ulong local_b0;
  ulong uStack_a8;
  ulong uStack_a0;
  ulong uStack_98;
  ulong local_90;
  ulong uStack_88;
  undefined8 local_80;
  long local_78;
  undefined1 auStack_70 [16];
  
  lVar50 = tpidr_el0;
  local_78 = *(long *)(lVar50 + 0x28);
  local_62c = 0x305465e1;
  local_834 = (uint)auStack_464 ^ 0x9a55aaf9;
  local_790 = CONCAT44(local_790._4_4_,(uint)auStack_464) ^ 0x9a55aaf9;
  local_79c = 0x305465e1;
  local_798 = 0x305465e1;
  local_7a4 = 0x305465e1;
  local_7a0 = 0x305465e1;
  local_780 = 0x305465e1;
  local_784 = 0x305465e1;
  local_7ac = 0x305465e1;
  local_7a8 = 0x305465e1;
  local_768 = 0x305465e1;
  local_76c = 0x305465e1;
  local_7b4 = 0x305465e1;
  local_7b0 = 0x305465e1;
  local_724 = 0x305465e1;
  local_728 = 0x305465e1;
  local_7c4 = 0x305465e1;
  local_7c0 = 0x305465e1;
  local_778 = 0x305465e1;
  local_77c = 0x305465e1;
  local_7cc = 0x305465e1;
  local_7c8 = 0x305465e1;
  local_770 = 0x305465e1;
  local_774 = 0x305465e1;
  local_7d4 = 0x305465e1;
  local_7d0 = 0x305465e1;
  local_71c = 0x305465e1;
  local_720 = 0x305465e1;
  local_70c = 0x305465e1;
  local_710 = 0x305465e1;
  local_704 = 0x305465e1;
  local_708 = 0x305465e1;
  local_7e4 = 0x305465e1;
  uStack_7e0 = 0x305465e1;
  local_7ec = 0x305465e1;
  uStack_7e8 = 0x305465e1;
  local_714 = 0x305465e1;
  local_718 = 0x305465e1;
  local_6fc = 0x305465e1;
  local_700 = 0x305465e1;
  local_6f0 = 0x305465e1;
  local_6e4 = 0x305465e1;
  local_6e8 = 0x305465e1;
  local_6ec = 0x305465e1;
  local_6dc = 0x305465e1;
  local_6e0 = 0x305465e1;
  local_7fc = 0x305465e1;
  uStack_7f8 = 0x305465e1;
  local_804 = 0x305465e1;
  uStack_800 = 0x305465e1;
  local_6c4 = 0x305465e1;
  local_6c8 = 0x305465e1;
  local_80c = 0x305465e1;
  uStack_808 = 0x305465e1;
  local_814 = 0x305465e1;
  uStack_810 = 0x305465e1;
  local_760 = 0x305465e1;
  local_764 = 0x305465e1;
  local_824 = 0x305465e1;
  uStack_820 = 0x305465e1;
  local_744 = 0x305465e1;
  local_748 = 0x305465e1;
  local_750 = 0x305465e1;
  local_754 = 0x305465e1;
  local_74c = 0x305465e1;
  local_698 = 0x305465e1;
  local_6a8 = CONCAT44(local_6a8._4_4_,0x305465e1);
  local_6b0 = CONCAT44(local_6b0._4_4_,0x305465e1);
  local_6cc = 0x305465e1;
  local_6d0 = 0x305465e1;
  local_678 = 0x305465e1;
  local_690 = 0x305465e1;
  local_82c = 0x305465e1;
  uStack_828 = 0x305465e1;
  local_83c = 0x305465e1;
  uStack_838 = 0x305465e1;
  local_844 = 0x305465e1;
  uStack_840 = 0x305465e1;
  local_758 = 0x305465e1;
  local_75c = 0x305465e1;
  local_84c = 0x305465e1;
  uStack_848 = 0x305465e1;
  local_740 = 0x305465e1;
  local_73c = 0x305465e1;
  local_6b8 = CONCAT44(local_6b8._4_4_,0x305465e1);
  local_6c0 = CONCAT44(local_6c0._4_4_,0x305465e1);
  local_6d4 = 0x305465e1;
  local_6d8 = 0x305465e1;
  local_734 = 0x305465e1;
  local_738 = 0x305465e1;
  local_72c = 0x305465e1;
  local_730 = 0x305465e1;
  local_69c = 0x305465e1;
  local_694 = 0x305465e1;
  local_648 = 0x305465e1;
  local_674 = 0x305465e1;
  local_644 = 0x305465e1;
  local_64c = 0x305465e1;
  local_63c = 0x305465e1;
  local_638 = CONCAT44(local_638._4_4_,0x305465e1);
  local_6f4 = 0x305465e1;
  local_6f8 = 0x305465e1;
  local_650 = 0x305465e1;
  local_688 = CONCAT44(local_688._4_4_,0x305465e1);
  local_68c = 0x305465e1;
  pbVar51 = param_2 + 0x38;
  local_640 = 0x305465e1;
  pbVar52 = param_2 + 0x20;
  *(undefined8 *)(param_2 + 0x40) = *(undefined8 *)pbVar51;
  *(undefined8 *)(param_2 + 0x28) = *(undefined8 *)pbVar52;
  pbVar30 = param_2 + 0x50;
  *(undefined8 *)(param_2 + 0x58) = *(undefined8 *)pbVar30;
  uVar38 = (ulong)(uint)param_3[1];
  local_878 = param_4;
  uStack_830 = local_834;
  local_81c = local_834;
  uStack_818 = local_834;
  local_7f4 = local_834;
  uStack_7f0 = local_834;
  local_7dc = local_834;
  uStack_7d8 = local_834;
  local_67c = param_5;
  local_670 = param_3;
  local_630 = local_834;
  if ((uint)param_3[1] == 0) {
    local_7bc = local_834;
    local_7b8 = local_834;
    local_794 = local_834;
    if (*(long *)(lVar50 + 0x28) == local_78) {
      return true;
    }
    goto LAB_0056c680;
  }
  local_794 = 0;
  uVar39 = 0;
  local_860 = 0;
  local_85c = 0;
  local_864 = 0;
  local_7cc = 0;
  local_7d0 = 0;
  local_7b4 = 0;
  local_7b0 = 0;
  local_7a8 = 0;
  local_7ac = 0;
  local_7a0 = 0;
  local_7a4 = 0;
  local_7c8 = 0;
  local_79c = 0;
  local_798 = 0;
  local_7c4 = 0;
  local_7bc = 0;
  local_7c0 = 0;
  local_7b8 = 0;
  local_648 = (local_834 ^ (uint)local_790 ^ 0x19dc0730) +
              (local_834 ^ (uint)local_790) * 0x4bcff87b ^ 0xa23e2e16;
  uVar36 = 0x4bee3988;
  local_68c = 0x7b03ee4a;
  uVar54 = 0x4bee3988;
  local_678 = 0x1238e50e;
  uVar53 = (ulong)local_648;
  uVar35 = 0x3320646e;
  local_690 = 0x93ad20e9;
  local_694 = 0xc25665ba;
  local_69c = 0x754a8186;
  local_698 = 0xf4dac623;
  local_490 = *param_1;
  uStack_488 = param_1[1];
  local_480 = *param_3;
  uVar55 = 0x61707865;
  uVar44 = 0xaa;
  local_478 = local_480 + uVar38;
  uVar45 = 0x13630200;
  uVar46 = 0x1bd933a5;
  iVar41 = 10;
  uVar37 = 0x61707865;
  uVar28 = 0x79622d32;
  uVar47 = 0x6b206574;
  local_688 = CONCAT44(local_688._4_4_,(uint)*(byte *)((long)param_1 + 0x39));
  local_638 = CONCAT44(local_638._4_4_,0xf4dac623);
  uVar43 = uVar53;
  uVar49 = uVar54;
  uVar32 = local_68c;
  uVar31 = local_678;
  uVar33 = local_690;
  uVar24 = local_69c;
  uVar29 = local_698;
  uVar48 = local_694;
  do {
    uVar37 = uVar37 + (uint)uVar43;
    uVar35 = uVar35 + (uint)uVar49;
    uVar39 = uVar39 ^ uVar37;
    uVar46 = uVar46 ^ uVar35;
    uVar45 = uVar45 ^ uVar28 + uVar31;
    uVar42 = uVar39 >> 0x10 | uVar39 << 0x10;
    uVar44 = uVar44 ^ uVar47 + uVar33;
    uVar9 = uVar46 >> 0x10 | uVar46 << 0x10;
    uVar10 = uVar45 >> 0x10 | uVar45 << 0x10;
    uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
    uVar48 = uVar42 + uVar48;
    iVar41 = iVar41 + -1;
    uVar32 = uVar9 + uVar32;
    uVar24 = uVar10 + uVar24;
    uVar39 = uVar48 ^ (uint)uVar43;
    uVar46 = uVar32 ^ (uint)uVar49;
    uVar29 = uVar44 + uVar29;
    uVar45 = uVar24 ^ uVar31;
    uVar11 = uVar39 >> 0x14 | uVar39 << 0xc;
    uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
    uVar39 = uVar29 ^ uVar33;
    uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
    uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
    uVar37 = uVar11 + uVar37;
    uVar35 = uVar46 + uVar35;
    uVar28 = uVar45 + uVar28 + uVar31;
    uVar47 = uVar39 + uVar47 + uVar33;
    uVar42 = uVar37 ^ uVar42;
    uVar9 = uVar35 ^ uVar9;
    uVar10 = uVar28 ^ uVar10;
    uVar31 = uVar42 >> 0x18 | uVar42 << 8;
    uVar44 = uVar47 ^ uVar44;
    uVar33 = uVar9 >> 0x18 | uVar9 << 8;
    uVar42 = uVar10 >> 0x18 | uVar10 << 8;
    uVar44 = uVar44 >> 0x18 | uVar44 << 8;
    uVar48 = uVar31 + uVar48;
    uVar32 = uVar33 + uVar32;
    uVar24 = uVar42 + uVar24;
    uVar11 = uVar48 ^ uVar11;
    uVar46 = uVar32 ^ uVar46;
    uVar29 = uVar44 + uVar29;
    uVar45 = uVar24 ^ uVar45;
    uVar46 = uVar46 >> 0x19 | uVar46 << 7;
    uVar39 = uVar29 ^ uVar39;
    uVar45 = uVar45 >> 0x19 | uVar45 << 7;
    uVar39 = uVar39 >> 0x19 | uVar39 << 7;
    uVar9 = uVar11 >> 0x19 | uVar11 << 7;
    uVar37 = uVar46 + uVar37;
    uVar35 = uVar45 + uVar35;
    uVar28 = uVar39 + uVar28;
    uVar47 = uVar47 + uVar9;
    uVar44 = uVar44 ^ uVar37;
    uVar31 = uVar35 ^ uVar31;
    uVar33 = uVar28 ^ uVar33;
    uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
    uVar42 = uVar47 ^ uVar42;
    uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
    uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
    uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
    uVar24 = uVar44 + uVar24;
    uVar29 = uVar31 + uVar29;
    uVar48 = uVar33 + uVar48;
    uVar46 = uVar24 ^ uVar46;
    uVar45 = uVar29 ^ uVar45;
    uVar39 = uVar48 ^ uVar39;
    uVar32 = uVar42 + uVar32;
    uVar10 = uVar46 >> 0x14 | uVar46 << 0xc;
    uVar9 = uVar32 ^ uVar9;
    uVar11 = uVar45 >> 0x14 | uVar45 << 0xc;
    uVar12 = uVar39 >> 0x14 | uVar39 << 0xc;
    uVar9 = uVar9 >> 0x14 | uVar9 << 0xc;
    uVar37 = uVar10 + uVar37;
    uVar35 = uVar11 + uVar35;
    uVar28 = uVar12 + uVar28;
    uVar47 = uVar9 + uVar47;
    uVar44 = uVar37 ^ uVar44;
    uVar31 = uVar35 ^ uVar31;
    uVar33 = uVar28 ^ uVar33;
    uVar44 = uVar44 >> 0x18 | uVar44 << 8;
    uVar42 = uVar47 ^ uVar42;
    uVar39 = uVar31 >> 0x18 | uVar31 << 8;
    uVar46 = uVar33 >> 0x18 | uVar33 << 8;
    uVar45 = uVar42 >> 0x18 | uVar42 << 8;
    uVar24 = uVar44 + uVar24;
    uVar29 = uVar39 + uVar29;
    uVar48 = uVar46 + uVar48;
    uVar10 = uVar24 ^ uVar10;
    uVar32 = uVar45 + uVar32;
    uVar11 = uVar29 ^ uVar11;
    uVar12 = uVar48 ^ uVar12;
    uVar49 = (ulong)(uVar10 >> 0x19 | uVar10 << 7);
    uVar9 = uVar32 ^ uVar9;
    uVar31 = uVar11 >> 0x19 | uVar11 << 7;
    uVar33 = uVar12 >> 0x19 | uVar12 << 7;
    uVar42 = uVar9 >> 0x19 | uVar9 << 7;
    uVar43 = (ulong)uVar42;
  } while (iVar41 != 0);
  iVar41 = uVar47 + 0x6b206574;
  iVar40 = uVar35 + 0x3320646e;
  local_d0 = CONCAT17((char)((uint)iVar40 >> 0x18),
                      CONCAT16((char)((uint)iVar40 >> 0x10),
                               CONCAT15((char)((uint)iVar40 >> 8),
                                        CONCAT14((char)iVar40,uVar37 + 0x61707865)))) ^
             0x75f1659999b7f211;
  uVar44 = 0xab;
  uVar45 = 0xf79119d;
  uVar46 = 0x58143eb6;
  local_c0 = (ushort)(byte)((char)local_648 + (char)uVar42 ^ 0x18);
  iVar40 = 10;
  uStack_c8 = CONCAT17((char)((uint)iVar41 >> 0x18),
                       CONCAT16((char)((uint)iVar41 >> 0x10),
                                CONCAT15((char)((uint)iVar41 >> 8),
                                         CONCAT14((char)iVar41,uVar28 + 0x79622d32)))) ^
              0x30ad55cbbe84d01b;
  uVar37 = 0x61707865;
  uVar32 = 0x3320646e;
  uVar28 = 0x79622d32;
  uVar47 = 0x6b206574;
  uStack_d3 = 0;
  uVar39 = 0;
  uVar43 = uVar53;
  uVar48 = local_68c;
  uVar33 = local_678;
  uVar35 = local_69c;
  uVar42 = local_690;
  uVar24 = local_698;
  uVar29 = local_694;
  uVar31 = uVar36;
  do {
    uVar37 = uVar37 + (uint)uVar43;
    uVar39 = uVar39 ^ uVar37;
    uVar46 = uVar46 ^ uVar32 + uVar31;
    uVar45 = uVar45 ^ uVar28 + uVar33;
    uVar9 = uVar39 >> 0x10 | uVar39 << 0x10;
    uVar44 = uVar44 ^ uVar47 + uVar42;
    uVar10 = uVar46 >> 0x10 | uVar46 << 0x10;
    uVar11 = uVar45 >> 0x10 | uVar45 << 0x10;
    uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
    uVar29 = uVar9 + uVar29;
    iVar40 = iVar40 + -1;
    uVar48 = uVar10 + uVar48;
    uVar35 = uVar11 + uVar35;
    uVar39 = uVar29 ^ (uint)uVar43;
    uVar46 = uVar48 ^ uVar31;
    uVar24 = uVar44 + uVar24;
    uVar45 = uVar35 ^ uVar33;
    uVar12 = uVar39 >> 0x14 | uVar39 << 0xc;
    uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
    uVar39 = uVar24 ^ uVar42;
    uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
    uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
    uVar37 = uVar12 + uVar37;
    uVar32 = uVar46 + uVar32 + uVar31;
    uVar28 = uVar45 + uVar28 + uVar33;
    uVar47 = uVar39 + uVar47 + uVar42;
    uVar9 = uVar37 ^ uVar9;
    uVar10 = uVar32 ^ uVar10;
    uVar11 = uVar28 ^ uVar11;
    uVar31 = uVar9 >> 0x18 | uVar9 << 8;
    uVar44 = uVar47 ^ uVar44;
    uVar33 = uVar10 >> 0x18 | uVar10 << 8;
    uVar42 = uVar11 >> 0x18 | uVar11 << 8;
    uVar44 = uVar44 >> 0x18 | uVar44 << 8;
    uVar29 = uVar31 + uVar29;
    uVar48 = uVar33 + uVar48;
    uVar35 = uVar42 + uVar35;
    uVar12 = uVar29 ^ uVar12;
    uVar46 = uVar48 ^ uVar46;
    uVar24 = uVar44 + uVar24;
    uVar45 = uVar35 ^ uVar45;
    uVar46 = uVar46 >> 0x19 | uVar46 << 7;
    uVar39 = uVar24 ^ uVar39;
    uVar45 = uVar45 >> 0x19 | uVar45 << 7;
    uVar9 = uVar12 >> 0x19 | uVar12 << 7;
    uVar39 = uVar39 >> 0x19 | uVar39 << 7;
    uVar37 = uVar46 + uVar37;
    uVar32 = uVar45 + uVar32;
    uVar28 = uVar39 + uVar28;
    uVar47 = uVar47 + uVar9;
    uVar44 = uVar44 ^ uVar37;
    uVar31 = uVar32 ^ uVar31;
    uVar33 = uVar28 ^ uVar33;
    uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
    uVar42 = uVar47 ^ uVar42;
    uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
    uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
    uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
    uVar35 = uVar44 + uVar35;
    uVar24 = uVar31 + uVar24;
    uVar29 = uVar33 + uVar29;
    uVar46 = uVar35 ^ uVar46;
    uVar48 = uVar42 + uVar48;
    uVar45 = uVar24 ^ uVar45;
    uVar39 = uVar29 ^ uVar39;
    uVar10 = uVar46 >> 0x14 | uVar46 << 0xc;
    uVar9 = uVar48 ^ uVar9;
    uVar11 = uVar45 >> 0x14 | uVar45 << 0xc;
    uVar12 = uVar39 >> 0x14 | uVar39 << 0xc;
    uVar9 = uVar9 >> 0x14 | uVar9 << 0xc;
    uVar37 = uVar10 + uVar37;
    uVar32 = uVar11 + uVar32;
    uVar28 = uVar12 + uVar28;
    uVar47 = uVar9 + uVar47;
    uVar44 = uVar37 ^ uVar44;
    uVar31 = uVar32 ^ uVar31;
    uVar33 = uVar28 ^ uVar33;
    uVar44 = uVar44 >> 0x18 | uVar44 << 8;
    uVar42 = uVar47 ^ uVar42;
    uVar39 = uVar31 >> 0x18 | uVar31 << 8;
    uVar46 = uVar33 >> 0x18 | uVar33 << 8;
    uVar45 = uVar42 >> 0x18 | uVar42 << 8;
    uVar35 = uVar44 + uVar35;
    uVar24 = uVar39 + uVar24;
    uVar29 = uVar46 + uVar29;
    uVar10 = uVar35 ^ uVar10;
    uVar48 = uVar45 + uVar48;
    uVar11 = uVar24 ^ uVar11;
    uVar12 = uVar29 ^ uVar12;
    uVar31 = uVar10 >> 0x19 | uVar10 << 7;
    uVar9 = uVar48 ^ uVar9;
    uVar33 = uVar11 >> 0x19 | uVar11 << 7;
    uVar42 = uVar12 >> 0x19 | uVar12 << 7;
    uVar9 = uVar9 >> 0x19 | uVar9 << 7;
    uVar43 = (ulong)uVar9;
  } while (iVar40 != 0);
  iVar41 = uVar33 + 0x1238e50e;
  auVar82._4_4_ = iVar41;
  auVar82._0_4_ = iVar41;
  auVar82._8_4_ = iVar41;
  auVar82._12_4_ = iVar41;
  auVar82 = NEON_ushl(auVar82,ZEXT816(0xffffffe8fffffff0),4);
  iVar40 = uVar32 + 0x3320646e;
  iVar1 = uVar47 + 0x6b206574;
  iVar2 = uVar31 + 0x4bee3988;
  local_f0 = CONCAT17((char)((uint)iVar40 >> 0x18),
                      CONCAT16((char)((uint)iVar40 >> 0x10),
                               CONCAT15((char)((uint)iVar40 >> 8),
                                        CONCAT14((char)iVar40,uVar37 + 0x61707865)))) ^
             0x9da86cb54f93e2ec;
  uVar22 = CONCAT15((char)((uint)iVar1 >> 8),CONCAT14((char)iVar1,uVar28 + 0x79622d32));
  uStack_e8 = uVar22 ^ 0xf22242f83abc;
  uStack_e2 = (ushort)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                CONCAT16((char)((uint)iVar1 >> 0x10),uVar22)) >> 0x30) ^ 0xb8fb;
  uVar22 = CONCAT15((char)((uint)iVar2 >> 8),CONCAT14((char)iVar2,local_648 + uVar9));
  local_e0 = uVar22 ^ 0xf51674519095;
  uStack_da = (ushort)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                CONCAT16((char)((uint)iVar2 >> 0x10),uVar22)) >> 0x30) ^ 0xcc56;
  local_d4 = (char)uVar42 - 0x17U ^ 0xdd;
  local_d8 = CONCAT13(auVar82[4],CONCAT12(auVar82[0],(short)iVar41)) ^ 0x2c81b582;
  uStack_132 = 0;
  uVar39 = 0;
  uVar44 = 0xad;
  uVar45 = 0xe04479a7;
  uVar46 = 0x5339c71d;
  iVar41 = 10;
  uVar37 = 0x61707865;
  uVar35 = 0x3320646e;
  uVar28 = 0x79622d32;
  uVar47 = 0x6b206574;
  uVar43 = uVar54;
  uVar49 = uVar53;
  uVar48 = local_694;
  uVar32 = local_68c;
  uVar31 = local_678;
  uVar24 = local_69c;
  uVar33 = local_690;
  uVar29 = local_698;
  do {
    uVar37 = uVar37 + (uint)uVar49;
    uVar35 = uVar35 + (uint)uVar43;
    uVar39 = uVar39 ^ uVar37;
    uVar46 = uVar46 ^ uVar35;
    uVar45 = uVar45 ^ uVar28 + uVar31;
    uVar42 = uVar39 >> 0x10 | uVar39 << 0x10;
    uVar44 = uVar44 ^ uVar47 + uVar33;
    uVar9 = uVar46 >> 0x10 | uVar46 << 0x10;
    uVar10 = uVar45 >> 0x10 | uVar45 << 0x10;
    uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
    uVar48 = uVar42 + uVar48;
    iVar41 = iVar41 + -1;
    uVar32 = uVar9 + uVar32;
    uVar24 = uVar10 + uVar24;
    uVar39 = uVar48 ^ (uint)uVar49;
    uVar46 = uVar32 ^ (uint)uVar43;
    uVar29 = uVar44 + uVar29;
    uVar45 = uVar24 ^ uVar31;
    uVar11 = uVar39 >> 0x14 | uVar39 << 0xc;
    uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
    uVar39 = uVar29 ^ uVar33;
    uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
    uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
    uVar37 = uVar11 + uVar37;
    uVar35 = uVar46 + uVar35;
    uVar28 = uVar45 + uVar28 + uVar31;
    uVar47 = uVar39 + uVar47 + uVar33;
    uVar42 = uVar37 ^ uVar42;
    uVar9 = uVar35 ^ uVar9;
    uVar10 = uVar28 ^ uVar10;
    uVar31 = uVar42 >> 0x18 | uVar42 << 8;
    uVar44 = uVar47 ^ uVar44;
    uVar33 = uVar9 >> 0x18 | uVar9 << 8;
    uVar42 = uVar10 >> 0x18 | uVar10 << 8;
    uVar44 = uVar44 >> 0x18 | uVar44 << 8;
    uVar48 = uVar31 + uVar48;
    uVar32 = uVar33 + uVar32;
    uVar24 = uVar42 + uVar24;
    uVar11 = uVar48 ^ uVar11;
    uVar46 = uVar32 ^ uVar46;
    uVar29 = uVar44 + uVar29;
    uVar45 = uVar24 ^ uVar45;
    uVar46 = uVar46 >> 0x19 | uVar46 << 7;
    uVar39 = uVar29 ^ uVar39;
    uVar45 = uVar45 >> 0x19 | uVar45 << 7;
    uVar9 = uVar11 >> 0x19 | uVar11 << 7;
    uVar39 = uVar39 >> 0x19 | uVar39 << 7;
    uVar37 = uVar46 + uVar37;
    uVar35 = uVar45 + uVar35;
    uVar28 = uVar39 + uVar28;
    uVar47 = uVar47 + uVar9;
    uVar44 = uVar44 ^ uVar37;
    uVar31 = uVar35 ^ uVar31;
    uVar33 = uVar28 ^ uVar33;
    uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
    uVar42 = uVar47 ^ uVar42;
    uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
    uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
    uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
    uVar24 = uVar44 + uVar24;
    uVar29 = uVar31 + uVar29;
    uVar48 = uVar33 + uVar48;
    uVar46 = uVar24 ^ uVar46;
    uVar32 = uVar42 + uVar32;
    uVar45 = uVar29 ^ uVar45;
    uVar39 = uVar48 ^ uVar39;
    uVar10 = uVar46 >> 0x14 | uVar46 << 0xc;
    uVar9 = uVar32 ^ uVar9;
    uVar11 = uVar45 >> 0x14 | uVar45 << 0xc;
    uVar12 = uVar39 >> 0x14 | uVar39 << 0xc;
    uVar9 = uVar9 >> 0x14 | uVar9 << 0xc;
    uVar37 = uVar10 + uVar37;
    uVar35 = uVar11 + uVar35;
    uVar28 = uVar12 + uVar28;
    uVar47 = uVar9 + uVar47;
    uVar44 = uVar37 ^ uVar44;
    uVar31 = uVar35 ^ uVar31;
    uVar33 = uVar28 ^ uVar33;
    uVar44 = uVar44 >> 0x18 | uVar44 << 8;
    uVar42 = uVar47 ^ uVar42;
    uVar39 = uVar31 >> 0x18 | uVar31 << 8;
    uVar46 = uVar33 >> 0x18 | uVar33 << 8;
    uVar45 = uVar42 >> 0x18 | uVar42 << 8;
    uVar24 = uVar44 + uVar24;
    uVar29 = uVar39 + uVar29;
    uVar48 = uVar46 + uVar48;
    uVar10 = uVar24 ^ uVar10;
    uVar32 = uVar45 + uVar32;
    uVar11 = uVar29 ^ uVar11;
    uVar12 = uVar48 ^ uVar12;
    uVar43 = (ulong)(uVar10 >> 0x19 | uVar10 << 7);
    uVar9 = uVar32 ^ uVar9;
    uVar31 = uVar11 >> 0x19 | uVar11 << 7;
    uVar33 = uVar12 >> 0x19 | uVar12 << 7;
    uVar49 = (ulong)(uVar9 >> 0x19 | uVar9 << 7);
  } while (iVar41 != 0);
  iVar41 = uVar28 + 0x79622d32;
  iVar40 = uVar35 + 0x3320646e;
  auVar58._4_4_ = iVar41;
  auVar58._0_4_ = iVar41;
  auVar58._8_4_ = iVar41;
  auVar58._12_4_ = iVar41;
  __dest = (void *)0x93ad20e9;
  auVar82 = NEON_ushl(auVar58,ZEXT816(0xffffffe8fffffff0),4);
  pbVar57 = (byte *)(ulong)param_5;
  uVar39 = 0;
  uStack_146 = 0;
  uVar44 = 0xae;
  uVar45 = 0x7f2c54c6;
  local_134 = (byte)(uVar47 + 0x6b206574) ^ 0x26;
  local_133 = (byte)(uVar47 + 0x6b206574 >> 8) ^ 0xac;
  uVar46 = 0x3d3743df;
  local_140 = CONCAT16((char)((uint)iVar40 >> 0x10),
                       CONCAT15((char)((uint)iVar40 >> 8),CONCAT14((char)iVar40,uVar37 + 0x61707865)
                               )) ^ 0x6a0218c552c724;
  bStack_139 = (byte)((uint)iVar40 >> 0x18) ^ 0x93;
  local_138 = CONCAT13(auVar82[4],CONCAT12(auVar82[0],(short)iVar41)) ^ 0xb5132ccf;
  iVar41 = 10;
  uVar37 = 0x61707865;
  uVar28 = 0x3320646e;
  uVar47 = 0x79622d32;
  uVar35 = 0x6b206574;
  pvVar34 = __dest;
  uVar43 = uVar53;
  uVar48 = local_694;
  uVar32 = local_68c;
  uVar24 = local_69c;
  uVar29 = local_698;
  uVar33 = local_678;
  uVar31 = uVar36;
  do {
    uVar37 = uVar37 + (uint)uVar43;
    uVar35 = uVar35 + (uint)pvVar34;
    uVar39 = uVar39 ^ uVar37;
    uVar46 = uVar46 ^ uVar28 + uVar31;
    uVar45 = uVar45 ^ uVar47 + uVar33;
    uVar42 = uVar39 >> 0x10 | uVar39 << 0x10;
    uVar44 = uVar44 ^ uVar35;
    uVar9 = uVar46 >> 0x10 | uVar46 << 0x10;
    uVar10 = uVar45 >> 0x10 | uVar45 << 0x10;
    uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
    uVar48 = uVar42 + uVar48;
    iVar41 = iVar41 + -1;
    uVar32 = uVar9 + uVar32;
    uVar24 = uVar10 + uVar24;
    uVar39 = uVar48 ^ (uint)uVar43;
    uVar46 = uVar32 ^ uVar31;
    uVar29 = uVar44 + uVar29;
    uVar45 = uVar24 ^ uVar33;
    uVar11 = uVar39 >> 0x14 | uVar39 << 0xc;
    uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
    uVar39 = uVar29 ^ (uint)pvVar34;
    uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
    uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
    uVar37 = uVar11 + uVar37;
    uVar28 = uVar46 + uVar28 + uVar31;
    uVar47 = uVar45 + uVar47 + uVar33;
    uVar35 = uVar39 + uVar35;
    uVar42 = uVar37 ^ uVar42;
    uVar9 = uVar28 ^ uVar9;
    uVar10 = uVar47 ^ uVar10;
    uVar31 = uVar42 >> 0x18 | uVar42 << 8;
    uVar44 = uVar35 ^ uVar44;
    uVar33 = uVar9 >> 0x18 | uVar9 << 8;
    uVar42 = uVar10 >> 0x18 | uVar10 << 8;
    uVar44 = uVar44 >> 0x18 | uVar44 << 8;
    uVar48 = uVar31 + uVar48;
    uVar32 = uVar33 + uVar32;
    uVar24 = uVar42 + uVar24;
    uVar11 = uVar48 ^ uVar11;
    uVar46 = uVar32 ^ uVar46;
    uVar29 = uVar44 + uVar29;
    uVar45 = uVar24 ^ uVar45;
    uVar46 = uVar46 >> 0x19 | uVar46 << 7;
    uVar39 = uVar29 ^ uVar39;
    uVar45 = uVar45 >> 0x19 | uVar45 << 7;
    uVar9 = uVar11 >> 0x19 | uVar11 << 7;
    uVar39 = uVar39 >> 0x19 | uVar39 << 7;
    uVar37 = uVar46 + uVar37;
    uVar28 = uVar45 + uVar28;
    uVar47 = uVar39 + uVar47;
    uVar35 = uVar35 + uVar9;
    uVar44 = uVar44 ^ uVar37;
    uVar31 = uVar28 ^ uVar31;
    uVar33 = uVar47 ^ uVar33;
    uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
    uVar42 = uVar35 ^ uVar42;
    uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
    uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
    uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
    uVar24 = uVar44 + uVar24;
    uVar29 = uVar31 + uVar29;
    uVar48 = uVar33 + uVar48;
    uVar46 = uVar24 ^ uVar46;
    uVar45 = uVar29 ^ uVar45;
    uVar39 = uVar48 ^ uVar39;
    uVar32 = uVar42 + uVar32;
    uVar10 = uVar46 >> 0x14 | uVar46 << 0xc;
    uVar9 = uVar32 ^ uVar9;
    uVar11 = uVar45 >> 0x14 | uVar45 << 0xc;
    uVar12 = uVar39 >> 0x14 | uVar39 << 0xc;
    uVar9 = uVar9 >> 0x14 | uVar9 << 0xc;
    uVar37 = uVar10 + uVar37;
    uVar28 = uVar11 + uVar28;
    uVar47 = uVar12 + uVar47;
    uVar35 = uVar9 + uVar35;
    uVar44 = uVar37 ^ uVar44;
    uVar31 = uVar28 ^ uVar31;
    uVar33 = uVar47 ^ uVar33;
    uVar44 = uVar44 >> 0x18 | uVar44 << 8;
    uVar42 = uVar35 ^ uVar42;
    uVar39 = uVar31 >> 0x18 | uVar31 << 8;
    uVar46 = uVar33 >> 0x18 | uVar33 << 8;
    uVar45 = uVar42 >> 0x18 | uVar42 << 8;
    uVar24 = uVar44 + uVar24;
    uVar29 = uVar39 + uVar29;
    uVar48 = uVar46 + uVar48;
    uVar10 = uVar24 ^ uVar10;
    uVar32 = uVar45 + uVar32;
    uVar11 = uVar29 ^ uVar11;
    uVar12 = uVar48 ^ uVar12;
    uVar31 = uVar10 >> 0x19 | uVar10 << 7;
    uVar9 = uVar32 ^ uVar9;
    uVar33 = uVar11 >> 0x19 | uVar11 << 7;
    pvVar34 = (void *)(ulong)(uVar12 >> 0x19 | uVar12 << 7);
    uVar42 = uVar9 >> 0x19 | uVar9 << 7;
    uVar43 = (ulong)uVar42;
  } while (iVar41 != 0);
  iVar41 = uVar28 + 0x3320646e;
  iVar40 = uVar35 + 0x6b206574;
  iVar1 = local_648 + uVar42;
  iVar2 = uVar31 + 0x4bee3988;
  local_160 = CONCAT17((char)((uint)iVar41 >> 0x18),
                       CONCAT16((char)((uint)iVar41 >> 0x10),
                                CONCAT15((char)((uint)iVar41 >> 8),
                                         CONCAT14((char)iVar41,uVar37 + 0x61707865)))) ^
              0xa0767a82f3b3604e;
  uStack_158 = (uint3)(uVar47 + 0x79622d32) ^ 0x294e50;
  uStack_155 = (uint5)(CONCAT17((char)((uint)iVar40 >> 0x18),
                                CONCAT16((char)((uint)iVar40 >> 0x10),
                                         CONCAT15((char)((uint)iVar40 >> 8),
                                                  CONCAT14((char)iVar40,uVar47 + 0x79622d32)))) >>
                      0x18) ^ 0x294dc43d7;
  local_148 = (byte)(uVar33 + 0x1238e50e) ^ 0x55;
  local_150 = (uint3)iVar1 ^ 0xe9f6bf;
  uStack_14d = (uint5)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                CONCAT16((char)((uint)iVar2 >> 0x10),
                                         CONCAT15((char)((uint)iVar2 >> 8),
                                                  CONCAT14((char)iVar2,iVar1)))) >> 0x18) ^
               0x6a0db74312;
  local_147 = (byte)(uVar33 + 0x1238e50e >> 8) ^ 0x17;
  local_890 = pbVar30;
  local_888 = pbVar51;
  local_880 = pbVar52;
  local_870 = param_2;
  local_858 = lVar50;
  local_790 = uVar38;
  local_674 = uVar36;
  local_658 = param_1;
  local_650 = local_694;
  local_64c = local_690;
  local_644 = local_678;
  local_640 = local_69c;
  local_63c = local_68c;
  if (*(byte *)((long)param_1 + 0x39) == 1) {
    uVar38 = 0xf4dac623;
    uVar43 = 0x7b03ee4a;
    pvVar34 = (void *)0x6b206574;
    if ((int)param_3[1] == param_2[1] + 2) {
      uVar56 = 0x6b206574;
      local_60c = 0;
      local_4dc = local_4dc & 0xffffff00;
      uVar49 = FUN_00530984(param_1,&local_490,&local_60c,&local_d0,pbVar57,0xffffffff);
      if (((uVar49 & 1) == 0) ||
         (uVar49 = FUN_00530984(param_1,&local_490,&local_4dc,&local_f0,pbVar57,0xffffffff),
         (uVar49 & 1) == 0)) goto LAB_0056a738;
      if ((local_60c == 5) && ((local_4dc & 0xff) == (uint)local_870[1])) {
        FUN_005450bc(local_880);
        if (local_870[1] != 0) {
          uVar37 = 0;
          uVar43 = 0x3fffffffffffffff;
          uVar53 = 0x7fffffffffffffff;
          do {
            uVar49 = local_480;
            local_4e0 = local_4e0 & 0xffffff00;
            uVar55 = FUN_00530984(local_658,&local_490,&local_4e0,&local_140,pbVar57,0xffffffff);
            if ((uVar55 & 1) == 0) goto LAB_0056a738;
            bVar8 = (byte)local_4e0;
            uVar55 = (ulong)(byte)local_4e0;
            if ((((local_4e0 & 0x60) != 0x40) && (0xc < (local_4e0 & 0x7f))) &&
               ((local_4e0 & 0x7f) != 0xf)) {
              FUN_0029a058(local_4d8,&local_160);
                    /* try { // try from 0056aea4 to 0056aebb has its CatchHandler @ 0056d66c */
              FUN_0053085c(local_658,local_4d8,uVar49,pbVar57,0xffffffff);
              if ((local_4d8[0] & 1) != 0) goto LAB_0056a730;
              goto LAB_0056a738;
            }
            pbVar57 = *(byte **)(local_870 + 0x28);
            if (pbVar57 < *(byte **)(local_870 + 0x30)) {
              pbVar30 = pbVar57 + 1;
              *pbVar57 = (byte)local_4e0;
            }
            else {
              pvVar34 = *(void **)local_880;
              uVar56 = (long)pbVar57 - (long)pvVar34;
              uVar49 = uVar56 + 1;
              if ((long)uVar49 < 0) goto LAB_0056d564;
              uVar54 = (long)*(byte **)(local_870 + 0x30) - (long)pvVar34;
              uVar38 = uVar54 * 2;
              if (uVar54 * 2 <= uVar49) {
                uVar38 = uVar49;
              }
              if (0x3ffffffffffffffe < uVar54) {
                uVar38 = 0x7fffffffffffffff;
              }
              if (uVar38 == 0) {
                __dest = (void *)0x0;
              }
              else {
                __dest = (void *)FUN_00860984(uVar38);
              }
              uVar38 = (long)__dest + uVar38;
              pbVar30 = (byte *)((long)__dest + uVar56) + 1;
              *(byte *)((long)__dest + uVar56) = bVar8;
              memcpy(__dest,pvVar34,uVar56);
              *(void **)(local_870 + 0x20) = __dest;
              *(byte **)(local_870 + 0x28) = pbVar30;
              *(ulong *)(local_870 + 0x30) = uVar38;
              if (pvVar34 != (void *)0x0) {
                free(pvVar34);
              }
            }
            uVar37 = uVar37 + 1;
            *(byte **)(local_870 + 0x28) = pbVar30;
            pbVar57 = (byte *)(ulong)local_67c;
          } while (uVar37 < local_870[1]);
          if (*(long *)(local_858 + 0x28) == local_78) {
            return true;
          }
          goto LAB_0056c680;
        }
        goto LAB_0056c668;
      }
      uVar48 = 0;
      uStack_f5 = 0;
      uVar47 = 0xac;
      iVar41 = 10;
      uVar28 = 0x8a76537b;
      uVar32 = 0x943d23cd;
      uVar29 = 0x79622d32;
      uVar37 = 0x3320646e;
      uVar35 = local_640;
      uVar39 = local_644;
      uVar24 = local_650;
      do {
        uVar46 = (int)uVar55 + (uint)uVar53;
        uVar37 = uVar37 + (uint)uVar54;
        uVar45 = (int)pvVar34 + (uint)__dest;
        uVar48 = uVar48 ^ uVar46;
        uVar32 = uVar32 ^ uVar29 + uVar39;
        uVar28 = uVar28 ^ uVar37;
        uVar33 = uVar48 >> 0x10 | uVar48 << 0x10;
        uVar47 = uVar47 ^ uVar45;
        uVar42 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar36 = uVar28 >> 0x10 | uVar28 << 0x10;
        uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
        uVar24 = uVar33 + uVar24;
        iVar41 = iVar41 + -1;
        uVar35 = uVar42 + uVar35;
        uVar31 = uVar36 + (int)uVar43;
        uVar48 = uVar24 ^ (uint)uVar53;
        uVar32 = uVar35 ^ uVar39;
        uVar44 = uVar47 + (int)uVar38;
        uVar28 = uVar31 ^ (uint)uVar54;
        uVar9 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar48 = uVar44 ^ (uint)__dest;
        uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar46 = uVar9 + uVar46;
        uVar37 = uVar28 + uVar37;
        uVar29 = uVar32 + uVar29 + uVar39;
        uVar45 = uVar48 + uVar45;
        uVar33 = uVar46 ^ uVar33;
        uVar36 = uVar37 ^ uVar36;
        uVar42 = uVar29 ^ uVar42;
        uVar39 = uVar33 >> 0x18 | uVar33 << 8;
        uVar47 = uVar45 ^ uVar47;
        uVar33 = uVar36 >> 0x18 | uVar36 << 8;
        uVar36 = uVar42 >> 0x18 | uVar42 << 8;
        uVar47 = uVar47 >> 0x18 | uVar47 << 8;
        uVar24 = uVar39 + uVar24;
        uVar31 = uVar33 + uVar31;
        uVar35 = uVar36 + uVar35;
        uVar9 = uVar24 ^ uVar9;
        uVar44 = uVar47 + uVar44;
        uVar28 = uVar31 ^ uVar28;
        uVar32 = uVar35 ^ uVar32;
        uVar48 = uVar44 ^ uVar48;
        uVar28 = uVar28 >> 0x19 | uVar28 << 7;
        uVar32 = uVar32 >> 0x19 | uVar32 << 7;
        uVar48 = uVar48 >> 0x19 | uVar48 << 7;
        uVar42 = uVar9 >> 0x19 | uVar9 << 7;
        uVar46 = uVar28 + uVar46;
        uVar37 = uVar32 + uVar37;
        uVar29 = uVar48 + uVar29;
        uVar45 = uVar45 + uVar42;
        uVar47 = uVar47 ^ uVar46;
        uVar39 = uVar37 ^ uVar39;
        uVar33 = uVar29 ^ uVar33;
        uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
        uVar36 = uVar45 ^ uVar36;
        uVar9 = uVar39 >> 0x10 | uVar39 << 0x10;
        uVar39 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar33 = uVar36 >> 0x10 | uVar36 << 0x10;
        uVar35 = uVar47 + uVar35;
        uVar44 = uVar9 + uVar44;
        uVar24 = uVar39 + uVar24;
        uVar28 = uVar35 ^ uVar28;
        uVar32 = uVar44 ^ uVar32;
        uVar48 = uVar24 ^ uVar48;
        uVar31 = uVar33 + uVar31;
        uVar36 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar42 = uVar31 ^ uVar42;
        uVar10 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar11 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar46 = uVar36 + uVar46;
        uVar55 = (ulong)uVar46;
        uVar37 = uVar10 + uVar37;
        uVar29 = uVar11 + uVar29;
        uVar45 = uVar42 + uVar45;
        pvVar34 = (void *)(ulong)uVar45;
        uVar47 = uVar46 ^ uVar47;
        uVar9 = uVar37 ^ uVar9;
        uVar39 = uVar29 ^ uVar39;
        uVar47 = uVar47 >> 0x18 | uVar47 << 8;
        uVar33 = uVar45 ^ uVar33;
        uVar48 = uVar9 >> 0x18 | uVar9 << 8;
        uVar28 = uVar39 >> 0x18 | uVar39 << 8;
        uVar32 = uVar33 >> 0x18 | uVar33 << 8;
        uVar35 = uVar47 + uVar35;
        uVar44 = uVar48 + uVar44;
        uVar38 = (ulong)uVar44;
        uVar24 = uVar28 + uVar24;
        uVar36 = uVar35 ^ uVar36;
        uVar31 = uVar32 + uVar31;
        uVar43 = (ulong)uVar31;
        uVar10 = uVar44 ^ uVar10;
        uVar11 = uVar24 ^ uVar11;
        uVar33 = uVar36 >> 0x19 | uVar36 << 7;
        uVar54 = (ulong)uVar33;
        uVar42 = uVar31 ^ uVar42;
        uVar39 = uVar10 >> 0x19 | uVar10 << 7;
        uVar36 = uVar11 >> 0x19 | uVar11 << 7;
        __dest = (void *)(ulong)uVar36;
        uVar42 = uVar42 >> 0x19 | uVar42 << 7;
        uVar53 = (ulong)uVar42;
      } while (iVar41 != 0);
      iVar41 = uVar28 + 0x8a76537b;
      iVar40 = uVar37 + 0x3320646e;
      iVar1 = local_674 + uVar33;
      iVar2 = local_68c + uVar31;
      iVar5 = local_698 + uVar44;
      iVar6 = uVar45 + 0x6b206574;
      iVar7 = uVar32 + 0x943d23cd;
      iVar3 = local_690 + uVar36;
      uVar37 = CONCAT13((char)(uVar9 >> 0x10),
                        CONCAT12((char)(uVar9 >> 8),CONCAT11((char)uVar9,(char)(uVar9 >> 0x18))));
      uStack_100 = uVar37 ^ 0xdaf126b3;
      uStack_fc = (uint)(CONCAT17((char)((uint)iVar41 >> 0x18),
                                  CONCAT16((char)((uint)iVar41 >> 0x10),
                                           CONCAT15((char)((uint)iVar41 >> 8),
                                                    CONCAT14((char)iVar41,uVar37)))) >> 0x20) ^
                  0x470686b8;
      local_f8 = (byte)iVar7 ^ 0x47;
      local_110 = CONCAT17((char)((uint)iVar2 >> 0x18),
                           CONCAT16((char)((uint)iVar2 >> 0x10),
                                    CONCAT15((char)((uint)iVar2 >> 8),
                                             CONCAT14((char)iVar2,local_694 + uVar24)))) ^
                  0x8a08721b6cf25502;
      uStack_108 = local_69c + uVar35 ^ 0x7609fddb;
      uStack_104 = (uint)(CONCAT17((char)((uint)iVar5 >> 0x18),
                                   CONCAT16((char)((uint)iVar5 >> 0x10),
                                            CONCAT15((char)((uint)iVar5 >> 8),
                                                     CONCAT14((char)iVar5,local_69c + uVar35)))) >>
                         0x20) ^ 0xb0db30c4;
      local_f7 = (byte)((uint)iVar7 >> 8) ^ 0x5e;
      local_f6 = (byte)((uint)iVar7 >> 0x10) ^ 0x76;
      uStack_128 = CONCAT17((char)((uint)iVar6 >> 0x18),
                            CONCAT16((char)((uint)iVar6 >> 0x10),
                                     CONCAT15((char)((uint)iVar6 >> 8),
                                              CONCAT14((char)iVar6,uVar29 + 0x79622d32)))) ^
                   0x1414b1029edb6f6b;
      local_130 = CONCAT17((char)((uint)iVar40 >> 0x18),
                           CONCAT16((char)((uint)iVar40 >> 0x10),
                                    CONCAT15((char)((uint)iVar40 >> 8),
                                             CONCAT14((char)iVar40,uVar46 + 0x61707865)))) ^
                  0xba9181c0c19b2fe6;
      uStack_118 = CONCAT17((char)((uint)iVar3 >> 0x18),
                            CONCAT16((char)((uint)iVar3 >> 0x10),
                                     CONCAT15((char)((uint)iVar3 >> 8),
                                              CONCAT14((char)iVar3,local_678 + uVar39)))) ^
                   0x6f4a1b8e0b60cfcf;
      uStack_120 = CONCAT17((char)((uint)iVar1 >> 0x18),
                            CONCAT16((char)((uint)iVar1 >> 0x10),
                                     CONCAT15((char)((uint)iVar1 >> 8),
                                              CONCAT14((char)iVar1,local_648 + uVar42)))) ^
                   0x80d44390067f9275;
      sVar27 = strlen((char *)&local_130);
      puVar26 = local_658;
      if (0xfffffffffffffff7 < sVar27) goto LAB_0056d580;
      if (sVar27 < 0x17) {
        pvVar34 = (void *)((ulong)&local_4c0 | 1);
        local_4c0 = CONCAT71(local_4c0._1_7_,(char)((int)sVar27 << 1));
        if (sVar27 != 0) goto LAB_0056a6f0;
      }
      else {
        uVar38 = 0x19;
        if ((sVar27 | 7) != 0x17) {
          uVar38 = (sVar27 | 7) + 1;
        }
        pvVar34 = (void *)FUN_00860984(uVar38);
        local_4c0 = uVar38 | 1;
        local_4b8 = sVar27;
        local_4b0 = pvVar34;
LAB_0056a6f0:
        memcpy(pvVar34,&local_130,sVar27);
      }
      *(undefined1 *)((long)pvVar34 + sVar27) = 0;
                    /* try { // try from 0056a70c to 0056a71f has its CatchHandler @ 0056d6cc */
      FUN_0053085c(puVar26,&local_4c0,*local_670,pbVar57,0xffffffff);
      if ((local_4c0 & 1) != 0) {
        local_4c8 = local_4b0;
        goto LAB_0056a730;
      }
      goto LAB_0056a738;
    }
    uVar29 = 0;
    uVar28 = 0xa9;
    uVar48 = 0xcc59d964;
    iVar41 = 10;
    uVar32 = 0x67d5bf6c;
    uVar24 = 0x79622d32;
    uVar56 = 0x3320646e;
    uVar37 = local_69c;
    uVar47 = local_678;
    uVar35 = local_694;
    do {
      uVar39 = (int)uVar55 + (uint)uVar53;
      uVar46 = (int)uVar56 + (uint)uVar54;
      uVar45 = (int)pvVar34 + (uint)__dest;
      uVar29 = uVar29 ^ uVar39;
      uVar48 = uVar48 ^ uVar24 + uVar47;
      uVar32 = uVar32 ^ uVar46;
      uVar33 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar28 = uVar28 ^ uVar45;
      uVar42 = uVar48 >> 0x10 | uVar48 << 0x10;
      uVar36 = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar35 = uVar33 + uVar35;
      iVar41 = iVar41 + -1;
      uVar37 = uVar42 + uVar37;
      uVar31 = uVar36 + (int)uVar43;
      uVar29 = uVar35 ^ (uint)uVar53;
      uVar48 = uVar37 ^ uVar47;
      uVar44 = uVar28 + (int)uVar38;
      uVar32 = uVar31 ^ (uint)uVar54;
      uVar9 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar29 = uVar44 ^ (uint)__dest;
      uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
      uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
      uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar39 = uVar9 + uVar39;
      uVar46 = uVar32 + uVar46;
      uVar24 = uVar48 + uVar24 + uVar47;
      uVar45 = uVar29 + uVar45;
      uVar33 = uVar39 ^ uVar33;
      uVar36 = uVar46 ^ uVar36;
      uVar42 = uVar24 ^ uVar42;
      uVar47 = uVar33 >> 0x18 | uVar33 << 8;
      uVar28 = uVar45 ^ uVar28;
      uVar33 = uVar36 >> 0x18 | uVar36 << 8;
      uVar36 = uVar42 >> 0x18 | uVar42 << 8;
      uVar28 = uVar28 >> 0x18 | uVar28 << 8;
      uVar35 = uVar47 + uVar35;
      uVar31 = uVar33 + uVar31;
      uVar37 = uVar36 + uVar37;
      uVar9 = uVar35 ^ uVar9;
      uVar44 = uVar28 + uVar44;
      uVar32 = uVar31 ^ uVar32;
      uVar48 = uVar37 ^ uVar48;
      uVar29 = uVar44 ^ uVar29;
      uVar32 = uVar32 >> 0x19 | uVar32 << 7;
      uVar48 = uVar48 >> 0x19 | uVar48 << 7;
      uVar29 = uVar29 >> 0x19 | uVar29 << 7;
      uVar42 = uVar9 >> 0x19 | uVar9 << 7;
      uVar39 = uVar32 + uVar39;
      uVar46 = uVar48 + uVar46;
      uVar24 = uVar29 + uVar24;
      uVar45 = uVar45 + uVar42;
      uVar28 = uVar28 ^ uVar39;
      uVar47 = uVar46 ^ uVar47;
      uVar33 = uVar24 ^ uVar33;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar36 = uVar45 ^ uVar36;
      uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
      uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar37 = uVar28 + uVar37;
      uVar44 = uVar47 + uVar44;
      uVar35 = uVar33 + uVar35;
      uVar32 = uVar37 ^ uVar32;
      uVar48 = uVar44 ^ uVar48;
      uVar29 = uVar35 ^ uVar29;
      uVar31 = uVar36 + uVar31;
      uVar9 = uVar32 >> 0x14 | uVar32 << 0xc;
      uVar42 = uVar31 ^ uVar42;
      uVar10 = uVar48 >> 0x14 | uVar48 << 0xc;
      uVar11 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar39 = uVar9 + uVar39;
      uVar55 = (ulong)uVar39;
      uVar46 = uVar10 + uVar46;
      uVar56 = (ulong)uVar46;
      uVar24 = uVar11 + uVar24;
      uVar45 = uVar42 + uVar45;
      pvVar34 = (void *)(ulong)uVar45;
      uVar28 = uVar39 ^ uVar28;
      uVar47 = uVar46 ^ uVar47;
      uVar33 = uVar24 ^ uVar33;
      uVar28 = uVar28 >> 0x18 | uVar28 << 8;
      uVar36 = uVar45 ^ uVar36;
      uVar29 = uVar47 >> 0x18 | uVar47 << 8;
      uVar32 = uVar33 >> 0x18 | uVar33 << 8;
      uVar48 = uVar36 >> 0x18 | uVar36 << 8;
      uVar37 = uVar28 + uVar37;
      uVar44 = uVar29 + uVar44;
      uVar38 = (ulong)uVar44;
      uVar35 = uVar32 + uVar35;
      uVar9 = uVar37 ^ uVar9;
      uVar31 = uVar48 + uVar31;
      uVar43 = (ulong)uVar31;
      uVar10 = uVar44 ^ uVar10;
      uVar11 = uVar35 ^ uVar11;
      uVar33 = uVar9 >> 0x19 | uVar9 << 7;
      uVar54 = (ulong)uVar33;
      uVar42 = uVar31 ^ uVar42;
      uVar47 = uVar10 >> 0x19 | uVar10 << 7;
      uVar36 = uVar11 >> 0x19 | uVar11 << 7;
      __dest = (void *)(ulong)uVar36;
      uVar42 = uVar42 >> 0x19 | uVar42 << 7;
      uVar53 = (ulong)uVar42;
    } while (iVar41 != 0);
    iVar41 = uVar46 + 0x3320646e;
    iVar40 = uVar33 + 0x4bee3988;
    auVar60._4_4_ = uVar29;
    auVar60._0_4_ = uVar29;
    auVar60._8_4_ = uVar29;
    auVar60._12_4_ = uVar29;
    auVar88._8_8_ = 0xffffffe8fffffff0;
    auVar88._0_8_ = 0xfffffff800000000;
    auVar82 = NEON_ushl(auVar60,auVar88,4);
    iVar1 = uVar31 + 0x7b03ee4a;
    iVar2 = uVar44 + 0xf4dac623;
    iVar5 = uVar45 + 0x6b206574;
    iVar6 = uVar36 + 0x93ad20e9;
    iVar7 = uVar32 + 0x67d5bf6c;
    local_90 = CONCAT17((char)((uint)iVar1 >> 0x18),
                        CONCAT16((char)((uint)iVar1 >> 0x10),
                                 CONCAT15((char)((uint)iVar1 >> 8),
                                          CONCAT14((char)iVar1,uVar35 + 0xc25665ba)))) ^
               0xbafea43558c2f1ae;
    uStack_88 = CONCAT17((char)((uint)iVar2 >> 0x18),
                         CONCAT16((char)((uint)iVar2 >> 0x10),
                                  CONCAT15((char)((uint)iVar2 >> 8),
                                           CONCAT14((char)iVar2,uVar37 + 0x754a8186)))) ^
                0xe722d1b083d0ff53;
    local_80 = CONCAT35(0x4d30,(uint5)(byte)((byte)iVar7 ^ 0x3b) << 0x20);
    uStack_a8 = CONCAT17((char)((uint)iVar5 >> 0x18),
                         CONCAT16((char)((uint)iVar5 >> 0x10),
                                  CONCAT15((char)((uint)iVar5 >> 8),
                                           CONCAT14((char)iVar5,uVar24 + 0x79622d32)))) ^
                0xd85d575b05eb477d;
    local_b0 = CONCAT17((char)((uint)iVar41 >> 0x18),
                        CONCAT16((char)((uint)iVar41 >> 0x10),
                                 CONCAT15((char)((uint)iVar41 >> 8),
                                          CONCAT14((char)iVar41,uVar39 + 0x61707865)))) ^
               0xf03c70fe2c10a356;
    uStack_98 = CONCAT17((char)((uint)iVar6 >> 0x18),
                         CONCAT16((char)((uint)iVar6 >> 0x10),
                                  CONCAT15((char)((uint)iVar6 >> 8),
                                           CONCAT14((char)iVar6,uVar47 + 0x1238e50e)))) ^
                0xe0778391c0a799b;
    uStack_a0 = CONCAT17((char)((uint)iVar40 >> 0x18),
                         CONCAT16((char)((uint)iVar40 >> 0x10),
                                  CONCAT15((char)((uint)iVar40 >> 8),
                                           CONCAT14((char)iVar40,local_648 + uVar42)))) ^
                0x3764fd0b7e13833b;
    local_80 = (ulong)(CONCAT16((char)((uint)iVar7 >> 0x10),
                                CONCAT15((char)((uint)iVar7 >> 8),
                                         (int5)CONCAT44(local_80._4_4_,
                                                        CONCAT13(auVar82[0xc],
                                                                 CONCAT12(auVar82[8],
                                                                          CONCAT11(auVar82[4],
                                                                                   auVar82[0]))))))
                      ^ 0xd52f) ^ 0x4d30006d2a0000;
    sVar27 = strlen((char *)&local_b0);
    puVar26 = local_658;
    if (0xfffffffffffffff7 < sVar27) {
      if (*(long *)(local_858 + 0x28) != local_78) goto LAB_0056c680;
      FUN_001f3b50(&local_4a8);
LAB_0056d564:
      if (*(long *)(local_858 + 0x28) != local_78) goto LAB_0056c680;
      FUN_0024ab84(local_880);
LAB_0056d580:
      if (*(long *)(local_858 + 0x28) != local_78) goto LAB_0056c680;
      uVar25 = FUN_001f3b50(&local_4c0);
                    /* catch() { ... } // from try @ 0056d518 with catch @ 0056d59c */
      if ((local_5d0[0] & 1) != 0) {
        free(local_5c0);
      }
      if (*(long *)(local_858 + 0x28) != local_78) goto LAB_0056c680;
      auVar89 = FUN_0085cbfc(uVar25);
      puVar26 = auVar89._0_8_;
      pcStack_8e8 = FUN_0056d71c;
      lVar50 = tpidr_el0;
      lStack_900 = *(long *)(lVar50 + 0x28);
      bVar8 = *(byte *)*puVar26;
      puStack_8f0 = auStack_70 + 0x10;
      pbStack_8e0 = pbVar57;
      pvStack_8d8 = __dest;
      uStack_8d0 = uVar38;
      uStack_8c8 = uVar56;
      uStack_8c0 = uVar55;
      uStack_8b8 = uVar54;
      pvStack_8b0 = pvVar34;
      uStack_8a8 = uVar53;
      uStack_8a0 = uVar43;
      uStack_898 = uVar25;
      if ((uint)bVar8 <= auVar89._8_4_) {
        uVar39 = 0;
        uVar29 = 0x7b03ee4a;
        uVar42 = 0xbbe22926;
        uVar24 = 0xc25665ba;
        uVar37 = 0x754a8186;
        uVar35 = 0xf4dac623;
        uVar33 = 0x4bee3988;
        uVar45 = 0x2857175e;
        uVar25 = puVar26[1];
        uStack_902 = 0;
        uVar48 = 0x61707865;
        uVar31 = 0x1238e50e;
        uVar44 = 0xc2;
        uVar46 = 0xae67b147;
        uVar36 = 0x93ad20e9;
        iVar41 = 10;
        uVar32 = 0x3320646e;
        uVar28 = 0x79622d32;
        uVar47 = 0x6b206574;
        do {
          uVar39 = uVar39 ^ uVar48 + uVar42;
          uVar46 = uVar46 ^ uVar32 + uVar33;
          uVar45 = uVar45 ^ uVar28 + uVar31;
          uVar9 = uVar39 >> 0x10 | uVar39 << 0x10;
          uVar44 = uVar44 ^ uVar47 + uVar36;
          uVar10 = uVar46 >> 0x10 | uVar46 << 0x10;
          uVar11 = uVar45 >> 0x10 | uVar45 << 0x10;
          uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
          uVar24 = uVar9 + uVar24;
          iVar41 = iVar41 + -1;
          uVar29 = uVar10 + uVar29;
          uVar37 = uVar11 + uVar37;
          uVar39 = uVar24 ^ uVar42;
          uVar46 = uVar29 ^ uVar33;
          uVar45 = uVar37 ^ uVar31;
          uVar35 = uVar44 + uVar35;
          uVar12 = uVar39 >> 0x14 | uVar39 << 0xc;
          uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
          uVar39 = uVar35 ^ uVar36;
          uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
          uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
          uVar48 = uVar12 + uVar48 + uVar42;
          uVar32 = uVar46 + uVar32 + uVar33;
          uVar28 = uVar45 + uVar28 + uVar31;
          uVar47 = uVar39 + uVar47 + uVar36;
          uVar9 = uVar48 ^ uVar9;
          uVar10 = uVar32 ^ uVar10;
          uVar11 = uVar28 ^ uVar11;
          uVar31 = uVar9 >> 0x18 | uVar9 << 8;
          uVar44 = uVar47 ^ uVar44;
          uVar33 = uVar10 >> 0x18 | uVar10 << 8;
          uVar36 = uVar11 >> 0x18 | uVar11 << 8;
          uVar44 = uVar44 >> 0x18 | uVar44 << 8;
          uVar24 = uVar31 + uVar24;
          uVar29 = uVar33 + uVar29;
          uVar37 = uVar36 + uVar37;
          uVar12 = uVar24 ^ uVar12;
          uVar46 = uVar29 ^ uVar46;
          uVar45 = uVar37 ^ uVar45;
          uVar35 = uVar44 + uVar35;
          uVar46 = uVar46 >> 0x19 | uVar46 << 7;
          uVar45 = uVar45 >> 0x19 | uVar45 << 7;
          uVar39 = uVar35 ^ uVar39;
          uVar42 = uVar12 >> 0x19 | uVar12 << 7;
          uVar39 = uVar39 >> 0x19 | uVar39 << 7;
          uVar48 = uVar46 + uVar48;
          uVar32 = uVar45 + uVar32;
          uVar28 = uVar39 + uVar28;
          uVar47 = uVar47 + uVar42;
          uVar44 = uVar44 ^ uVar48;
          uVar31 = uVar32 ^ uVar31;
          uVar33 = uVar28 ^ uVar33;
          uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
          uVar36 = uVar47 ^ uVar36;
          uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
          uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
          uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
          uVar37 = uVar44 + uVar37;
          uVar35 = uVar31 + uVar35;
          uVar24 = uVar33 + uVar24;
          uVar46 = uVar37 ^ uVar46;
          uVar45 = uVar35 ^ uVar45;
          uVar29 = uVar36 + uVar29;
          uVar39 = uVar24 ^ uVar39;
          uVar9 = uVar46 >> 0x14 | uVar46 << 0xc;
          uVar42 = uVar29 ^ uVar42;
          uVar10 = uVar45 >> 0x14 | uVar45 << 0xc;
          uVar11 = uVar39 >> 0x14 | uVar39 << 0xc;
          uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
          uVar48 = uVar9 + uVar48;
          uVar32 = uVar10 + uVar32;
          uVar28 = uVar11 + uVar28;
          uVar47 = uVar42 + uVar47;
          uVar44 = uVar48 ^ uVar44;
          uVar31 = uVar32 ^ uVar31;
          uVar33 = uVar28 ^ uVar33;
          uVar44 = uVar44 >> 0x18 | uVar44 << 8;
          uVar36 = uVar47 ^ uVar36;
          uVar39 = uVar31 >> 0x18 | uVar31 << 8;
          uVar46 = uVar33 >> 0x18 | uVar33 << 8;
          uVar45 = uVar36 >> 0x18 | uVar36 << 8;
          uVar37 = uVar44 + uVar37;
          uVar35 = uVar39 + uVar35;
          uVar24 = uVar46 + uVar24;
          uVar9 = uVar37 ^ uVar9;
          uVar29 = uVar45 + uVar29;
          uVar10 = uVar35 ^ uVar10;
          uVar11 = uVar24 ^ uVar11;
          uVar33 = uVar9 >> 0x19 | uVar9 << 7;
          uVar42 = uVar29 ^ uVar42;
          uVar31 = uVar10 >> 0x19 | uVar10 << 7;
          uVar36 = uVar11 >> 0x19 | uVar11 << 7;
          uVar42 = uVar42 >> 0x19 | uVar42 << 7;
        } while (iVar41 != 0);
        iVar41 = uVar33 + 0x4bee3988;
        iVar40 = uVar32 + 0x3320646e;
        iVar1 = uVar37 + 0x754a8186;
        auVar81._4_4_ = iVar1;
        auVar81._0_4_ = iVar1;
        auVar81._8_4_ = iVar1;
        auVar81._12_4_ = iVar1;
        auVar82 = NEON_ushl(auVar81,ZEXT816(0xffffffe8fffffff0),4);
        iVar2 = uVar29 + 0x7b03ee4a;
        iVar5 = uVar31 + 0x1238e50e;
        iVar6 = uVar47 + 0x6b206574;
        iVar7 = uVar36 + 0x93ad20e9;
        uStack_910 = CONCAT16((char)((uint)iVar2 >> 0x10),
                              CONCAT15((char)((uint)iVar2 >> 8),
                                       CONCAT14((char)iVar2,uVar24 + 0xc25665ba))) ^
                     0x688fb952c78675;
        bStack_909 = (byte)((uint)iVar2 >> 0x18) ^ 0xc2;
        bStack_904 = (byte)(uVar35 + 0xf4dac623) ^ 0xf7;
        bStack_918 = (byte)iVar5 ^ 0xd2;
        bStack_917 = (byte)((uint)iVar5 >> 8) ^ 8;
        bStack_916 = (byte)((uint)iVar5 >> 0x10) ^ 0x47;
        bStack_915 = (byte)((uint)iVar5 >> 0x18) ^ 0x29;
        bStack_914 = (byte)iVar7 ^ 0x2e;
        bStack_913 = (byte)((uint)iVar7 >> 8) ^ 0x86;
        bStack_912 = (byte)((uint)iVar7 >> 0x10) ^ 0xdf;
        bStack_911 = (byte)((uint)iVar7 >> 0x18) ^ 0xf;
        bStack_903 = (byte)(uVar35 + 0xf4dac623 >> 8) ^ 0x39;
        uStack_908 = CONCAT13(auVar82[4],CONCAT12(auVar82[0],(short)iVar1)) ^ 0x91d37093;
        uStack_928 = CONCAT17((char)((uint)iVar6 >> 0x18),
                              CONCAT16((char)((uint)iVar6 >> 0x10),
                                       CONCAT15((char)((uint)iVar6 >> 8),
                                                CONCAT14((char)iVar6,uVar28 + 0x79622d32)))) ^
                     0x654ac39b539df9e;
        uStack_930 = CONCAT17((char)((uint)iVar40 >> 0x18),
                              CONCAT16((char)((uint)iVar40 >> 0x10),
                                       CONCAT15((char)((uint)iVar40 >> 8),
                                                CONCAT14((char)iVar40,uVar48 + 0x61707865)))) ^
                     0xdeef77a4b81a14ea;
        uStack_920 = CONCAT17((char)((uint)iVar41 >> 0x18),
                              CONCAT16((char)((uint)iVar41 >> 0x10),
                                       CONCAT15((char)((uint)iVar41 >> 8),
                                                CONCAT14((char)iVar41,uVar42 + 0xbbe22926)))) ^
                     0xb97594c3c9d8e580;
        puStack_8f0 = auStack_70 + 0x10;
        sVar27 = strlen((char *)&uStack_930);
        if (0xfffffffffffffff7 < sVar27) {
          if (*(long *)(lVar50 + 0x28) == lStack_900) {
            uVar25 = FUN_001f3b50(&uStack_950);
            if ((uStack_950 & 1) != 0) {
              free(pvStack_940);
            }
            if (*(long *)(lVar50 + 0x28) == lStack_900) {
              FUN_0085cbfc(uVar25);
            }
          }
          goto LAB_0056e7ec;
        }
        if (sVar27 < 0x17) {
          pvVar34 = (void *)((ulong)&uStack_950 | 1);
          uStack_950 = CONCAT71(uStack_950._1_7_,(char)((int)sVar27 << 1));
          if (sVar27 != 0) goto LAB_0056e70c;
        }
        else {
          uVar38 = 0x19;
          if ((sVar27 | 7) != 0x17) {
            uVar38 = (sVar27 | 7) + 1;
          }
          pvVar34 = (void *)FUN_00860984(uVar38);
          uStack_950 = uVar38 | 1;
          sStack_948 = sVar27;
          pvStack_940 = pvVar34;
LAB_0056e70c:
          memcpy(pvVar34,&uStack_930,sVar27);
        }
        *(undefined1 *)((long)pvVar34 + sVar27) = 0;
        FUN_005679c0(uVar25,&uStack_950,*(undefined4 *)puVar26[2],*(undefined4 *)puVar26[3]);
        if ((uStack_950 & 1) != 0) {
          free(pvStack_940);
        }
      }
      if (*(long *)(lVar50 + 0x28) == lStack_900) {
        return auVar89._8_4_ < (uint)bVar8;
      }
LAB_0056e7ec:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    if (sVar27 < 0x17) {
      pvVar34 = (void *)((ulong)&local_4a8 | 1);
      local_4a8 = CONCAT71(local_4a8._1_7_,(char)((int)sVar27 << 1));
      if (sVar27 != 0) goto LAB_0056a184;
    }
    else {
      uVar38 = 0x19;
      if ((sVar27 | 7) != 0x17) {
        uVar38 = (sVar27 | 7) + 1;
      }
      pvVar34 = (void *)FUN_00860984(uVar38);
      local_4a8 = uVar38 | 1;
      local_4a0 = sVar27;
      local_498 = pvVar34;
LAB_0056a184:
      memcpy(pvVar34,&local_b0,sVar27);
    }
    *(undefined1 *)((long)pvVar34 + sVar27) = 0;
                    /* try { // try from 0056a1a0 to 0056a1b3 has its CatchHandler @ 0056d6e4 */
    FUN_0053085c(puVar26,&local_4a8,*local_670,pbVar57,0xffffffff);
    lVar50 = local_858;
    if ((local_4a8 & 1) != 0) {
      local_4f0 = local_498;
LAB_0056a1c8:
      lVar50 = local_858;
      free(local_4f0);
    }
LAB_0056a1d0:
    if (*(long *)(lVar50 + 0x28) == local_78) {
      return false;
    }
  }
  else {
    uVar39 = 0;
    uStack_16e = 0;
    uVar44 = 0xaf;
    uVar45 = 0xa0f23a97;
    uVar46 = 0x10a7484f;
    iVar41 = 10;
    uVar37 = 0x61707865;
    uVar28 = 0x3320646e;
    uVar47 = 0x79622d32;
    uVar35 = 0x6b206574;
    uStack_668 = 0;
    local_670 = (ulong *)0xffffffe8fffffff0;
    uVar38 = uVar53;
    uVar48 = local_694;
    uVar32 = local_68c;
    uVar33 = local_678;
    uVar24 = local_69c;
    uVar29 = local_698;
    uVar31 = uVar36;
    do {
      uVar37 = uVar37 + (uint)uVar38;
      uVar35 = uVar35 + (uint)__dest;
      uVar39 = uVar39 ^ uVar37;
      uVar46 = uVar46 ^ uVar28 + uVar31;
      uVar45 = uVar45 ^ uVar47 + uVar33;
      uVar42 = uVar39 >> 0x10 | uVar39 << 0x10;
      uVar44 = uVar44 ^ uVar35;
      uVar9 = uVar46 >> 0x10 | uVar46 << 0x10;
      uVar10 = uVar45 >> 0x10 | uVar45 << 0x10;
      uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
      uVar48 = uVar42 + uVar48;
      iVar41 = iVar41 + -1;
      uVar32 = uVar9 + uVar32;
      uVar24 = uVar10 + uVar24;
      uVar39 = uVar48 ^ (uint)uVar38;
      uVar46 = uVar32 ^ uVar31;
      uVar29 = uVar44 + uVar29;
      uVar45 = uVar24 ^ uVar33;
      uVar11 = uVar39 >> 0x14 | uVar39 << 0xc;
      uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar39 = uVar29 ^ (uint)__dest;
      uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
      uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
      uVar37 = uVar11 + uVar37;
      uVar28 = uVar46 + uVar28 + uVar31;
      uVar47 = uVar45 + uVar47 + uVar33;
      uVar35 = uVar39 + uVar35;
      uVar42 = uVar37 ^ uVar42;
      uVar9 = uVar28 ^ uVar9;
      uVar10 = uVar47 ^ uVar10;
      uVar31 = uVar42 >> 0x18 | uVar42 << 8;
      uVar44 = uVar35 ^ uVar44;
      uVar33 = uVar9 >> 0x18 | uVar9 << 8;
      uVar42 = uVar10 >> 0x18 | uVar10 << 8;
      uVar44 = uVar44 >> 0x18 | uVar44 << 8;
      uVar48 = uVar31 + uVar48;
      uVar32 = uVar33 + uVar32;
      uVar24 = uVar42 + uVar24;
      uVar11 = uVar48 ^ uVar11;
      uVar46 = uVar32 ^ uVar46;
      uVar29 = uVar44 + uVar29;
      uVar45 = uVar24 ^ uVar45;
      uVar46 = uVar46 >> 0x19 | uVar46 << 7;
      uVar39 = uVar29 ^ uVar39;
      uVar45 = uVar45 >> 0x19 | uVar45 << 7;
      uVar9 = uVar11 >> 0x19 | uVar11 << 7;
      uVar39 = uVar39 >> 0x19 | uVar39 << 7;
      uVar37 = uVar46 + uVar37;
      uVar28 = uVar45 + uVar28;
      uVar47 = uVar39 + uVar47;
      uVar35 = uVar35 + uVar9;
      uVar44 = uVar44 ^ uVar37;
      uVar31 = uVar28 ^ uVar31;
      uVar33 = uVar47 ^ uVar33;
      uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
      uVar42 = uVar35 ^ uVar42;
      uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar24 = uVar44 + uVar24;
      uVar29 = uVar31 + uVar29;
      uVar48 = uVar33 + uVar48;
      uVar46 = uVar24 ^ uVar46;
      uVar32 = uVar42 + uVar32;
      uVar45 = uVar29 ^ uVar45;
      uVar39 = uVar48 ^ uVar39;
      uVar10 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar9 = uVar32 ^ uVar9;
      uVar11 = uVar45 >> 0x14 | uVar45 << 0xc;
      uVar12 = uVar39 >> 0x14 | uVar39 << 0xc;
      uVar9 = uVar9 >> 0x14 | uVar9 << 0xc;
      uVar37 = uVar10 + uVar37;
      uVar28 = uVar11 + uVar28;
      uVar47 = uVar12 + uVar47;
      uVar35 = uVar9 + uVar35;
      uVar44 = uVar37 ^ uVar44;
      uVar31 = uVar28 ^ uVar31;
      uVar33 = uVar47 ^ uVar33;
      uVar44 = uVar44 >> 0x18 | uVar44 << 8;
      uVar42 = uVar35 ^ uVar42;
      uVar39 = uVar31 >> 0x18 | uVar31 << 8;
      uVar46 = uVar33 >> 0x18 | uVar33 << 8;
      uVar45 = uVar42 >> 0x18 | uVar42 << 8;
      uVar24 = uVar44 + uVar24;
      uVar29 = uVar39 + uVar29;
      uVar48 = uVar46 + uVar48;
      uVar10 = uVar24 ^ uVar10;
      uVar32 = uVar45 + uVar32;
      uVar11 = uVar29 ^ uVar11;
      uVar12 = uVar48 ^ uVar12;
      uVar9 = uVar32 ^ uVar9;
      uVar31 = uVar10 >> 0x19 | uVar10 << 7;
      uVar33 = uVar11 >> 0x19 | uVar11 << 7;
      __dest = (void *)(ulong)(uVar12 >> 0x19 | uVar12 << 7);
      uVar42 = uVar9 >> 0x19 | uVar9 << 7;
      uVar38 = (ulong)uVar42;
    } while (iVar41 != 0);
    iVar41 = uVar28 + 0x3320646e;
    iVar40 = uVar35 + 0x6b206574;
    iVar1 = local_648 + uVar42;
    bStack_170 = (byte)iVar1 ^ 0x74;
    local_180 = CONCAT17((char)((uint)iVar41 >> 0x18),
                         CONCAT16((char)((uint)iVar41 >> 0x10),
                                  CONCAT15((char)((uint)iVar41 >> 8),
                                           CONCAT14((char)iVar41,uVar37 + 0x61707865)))) ^
                0x55818786fc9b72f0;
    uStack_178 = CONCAT16((char)((uint)iVar40 >> 0x10),
                          CONCAT15((char)((uint)iVar40 >> 8),
                                   CONCAT14((char)iVar40,uVar47 + 0x79622d32))) ^ 0xa2bc76111cf8e;
    bStack_171 = (byte)((uint)iVar40 >> 0x18) ^ 0x5f;
    bStack_16f = (byte)((uint)iVar1 >> 8) ^ 0xcc;
    uVar38 = FUN_005331e8(param_1,&local_490,&local_4dc,&local_180,pbVar57);
    if ((uVar38 & 1) != 0) {
      uVar39 = 0;
      uVar44 = 0xb0;
      uVar45 = 0xe504adde;
      uVar46 = 0xee5c2c5e;
      iVar41 = 10;
      uVar37 = 0x61707865;
      uVar32 = 0x3320646e;
      uVar28 = 0x79622d32;
      uVar47 = 0x6b206574;
      uVar38 = uVar53;
      uVar29 = local_650;
      uVar48 = local_63c;
      uVar33 = local_644;
      uVar35 = local_640;
      uVar42 = local_64c;
      uVar24 = (uint)local_638;
      uVar31 = uVar36;
      do {
        uVar37 = uVar37 + (uint)uVar38;
        uVar39 = uVar39 ^ uVar37;
        uVar46 = uVar46 ^ uVar32 + uVar31;
        uVar45 = uVar45 ^ uVar28 + uVar33;
        uVar9 = uVar39 >> 0x10 | uVar39 << 0x10;
        uVar44 = uVar44 ^ uVar47 + uVar42;
        uVar10 = uVar46 >> 0x10 | uVar46 << 0x10;
        uVar11 = uVar45 >> 0x10 | uVar45 << 0x10;
        uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
        uVar29 = uVar9 + uVar29;
        iVar41 = iVar41 + -1;
        uVar48 = uVar10 + uVar48;
        uVar35 = uVar11 + uVar35;
        uVar39 = uVar29 ^ (uint)uVar38;
        uVar46 = uVar48 ^ uVar31;
        uVar24 = uVar44 + uVar24;
        uVar45 = uVar35 ^ uVar33;
        uVar12 = uVar39 >> 0x14 | uVar39 << 0xc;
        uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
        uVar39 = uVar24 ^ uVar42;
        uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
        uVar37 = uVar12 + uVar37;
        uVar32 = uVar46 + uVar32 + uVar31;
        uVar28 = uVar45 + uVar28 + uVar33;
        uVar47 = uVar39 + uVar47 + uVar42;
        uVar9 = uVar37 ^ uVar9;
        uVar10 = uVar32 ^ uVar10;
        uVar11 = uVar28 ^ uVar11;
        uVar31 = uVar9 >> 0x18 | uVar9 << 8;
        uVar44 = uVar47 ^ uVar44;
        uVar33 = uVar10 >> 0x18 | uVar10 << 8;
        uVar42 = uVar11 >> 0x18 | uVar11 << 8;
        uVar44 = uVar44 >> 0x18 | uVar44 << 8;
        uVar29 = uVar31 + uVar29;
        uVar48 = uVar33 + uVar48;
        uVar35 = uVar42 + uVar35;
        uVar12 = uVar29 ^ uVar12;
        uVar46 = uVar48 ^ uVar46;
        uVar24 = uVar44 + uVar24;
        uVar45 = uVar35 ^ uVar45;
        uVar46 = uVar46 >> 0x19 | uVar46 << 7;
        uVar39 = uVar24 ^ uVar39;
        uVar45 = uVar45 >> 0x19 | uVar45 << 7;
        uVar9 = uVar12 >> 0x19 | uVar12 << 7;
        uVar39 = uVar39 >> 0x19 | uVar39 << 7;
        uVar37 = uVar46 + uVar37;
        uVar32 = uVar45 + uVar32;
        uVar28 = uVar39 + uVar28;
        uVar47 = uVar47 + uVar9;
        uVar44 = uVar44 ^ uVar37;
        uVar31 = uVar32 ^ uVar31;
        uVar33 = uVar28 ^ uVar33;
        uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
        uVar42 = uVar47 ^ uVar42;
        uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar35 = uVar44 + uVar35;
        uVar24 = uVar31 + uVar24;
        uVar29 = uVar33 + uVar29;
        uVar46 = uVar35 ^ uVar46;
        uVar48 = uVar42 + uVar48;
        uVar45 = uVar24 ^ uVar45;
        uVar39 = uVar29 ^ uVar39;
        uVar10 = uVar46 >> 0x14 | uVar46 << 0xc;
        uVar9 = uVar48 ^ uVar9;
        uVar11 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar12 = uVar39 >> 0x14 | uVar39 << 0xc;
        uVar9 = uVar9 >> 0x14 | uVar9 << 0xc;
        uVar37 = uVar10 + uVar37;
        uVar32 = uVar11 + uVar32;
        uVar28 = uVar12 + uVar28;
        uVar47 = uVar9 + uVar47;
        uVar44 = uVar37 ^ uVar44;
        uVar31 = uVar32 ^ uVar31;
        uVar33 = uVar28 ^ uVar33;
        uVar44 = uVar44 >> 0x18 | uVar44 << 8;
        uVar42 = uVar47 ^ uVar42;
        uVar39 = uVar31 >> 0x18 | uVar31 << 8;
        uVar46 = uVar33 >> 0x18 | uVar33 << 8;
        uVar45 = uVar42 >> 0x18 | uVar42 << 8;
        uVar35 = uVar44 + uVar35;
        uVar24 = uVar39 + uVar24;
        uVar29 = uVar46 + uVar29;
        uVar10 = uVar35 ^ uVar10;
        uVar48 = uVar45 + uVar48;
        uVar11 = uVar24 ^ uVar11;
        uVar12 = uVar29 ^ uVar12;
        uVar9 = uVar48 ^ uVar9;
        uVar31 = uVar10 >> 0x19 | uVar10 << 7;
        uVar33 = uVar11 >> 0x19 | uVar11 << 7;
        uVar42 = uVar12 >> 0x19 | uVar12 << 7;
        uVar9 = uVar9 >> 0x19 | uVar9 << 7;
        uVar38 = (ulong)uVar9;
      } while (iVar41 != 0);
      iVar41 = uVar32 + 0x3320646e;
      iVar40 = uVar47 + 0x6b206574;
      local_1a0 = CONCAT17((char)((uint)iVar41 >> 0x18),
                           CONCAT16((char)((uint)iVar41 >> 0x10),
                                    CONCAT15((char)((uint)iVar41 >> 8),
                                             CONCAT14((char)iVar41,uVar37 + 0x61707865)))) ^
                  0x6f6182f5cf677c70;
      uStack_198 = CONCAT17((char)((uint)iVar40 >> 0x18),
                            CONCAT16((char)((uint)iVar40 >> 0x10),
                                     CONCAT15((char)((uint)iVar40 >> 8),
                                              CONCAT14((char)iVar40,uVar28 + 0x79622d32)))) ^
                   0x5a60449674eea7cd;
      local_190 = local_648 + uVar9 & 0xffffff ^ 0xb7f2d0;
      uVar38 = FUN_005331e8(local_658,&local_490,&local_4e0,&local_1a0,pbVar57);
      puVar26 = local_658;
      if ((uVar38 & 1) != 0) {
        uVar39 = 0;
        uVar44 = 0xb1;
        uVar45 = 0xa36063fd;
        uVar46 = 0xc28349f0;
        iVar41 = 10;
        uVar37 = 0x61707865;
        uVar35 = 0x3320646e;
        uVar28 = 0x79622d32;
        uVar47 = 0x6b206574;
        uVar38 = uVar53;
        uVar43 = uVar54;
        uVar48 = local_650;
        uVar32 = local_63c;
        uVar31 = local_644;
        uVar24 = local_640;
        uVar33 = local_64c;
        uVar29 = (uint)local_638;
        do {
          uVar37 = uVar37 + (uint)uVar38;
          uVar35 = uVar35 + (uint)uVar43;
          uVar39 = uVar39 ^ uVar37;
          uVar46 = uVar46 ^ uVar35;
          uVar45 = uVar45 ^ uVar28 + uVar31;
          uVar42 = uVar39 >> 0x10 | uVar39 << 0x10;
          uVar44 = uVar44 ^ uVar47 + uVar33;
          uVar9 = uVar46 >> 0x10 | uVar46 << 0x10;
          uVar10 = uVar45 >> 0x10 | uVar45 << 0x10;
          uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
          uVar48 = uVar42 + uVar48;
          iVar41 = iVar41 + -1;
          uVar32 = uVar9 + uVar32;
          uVar24 = uVar10 + uVar24;
          uVar39 = uVar48 ^ (uint)uVar38;
          uVar46 = uVar32 ^ (uint)uVar43;
          uVar29 = uVar44 + uVar29;
          uVar45 = uVar24 ^ uVar31;
          uVar11 = uVar39 >> 0x14 | uVar39 << 0xc;
          uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
          uVar39 = uVar29 ^ uVar33;
          uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
          uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
          uVar37 = uVar11 + uVar37;
          uVar35 = uVar46 + uVar35;
          uVar28 = uVar45 + uVar28 + uVar31;
          uVar47 = uVar39 + uVar47 + uVar33;
          uVar42 = uVar37 ^ uVar42;
          uVar9 = uVar35 ^ uVar9;
          uVar10 = uVar28 ^ uVar10;
          uVar31 = uVar42 >> 0x18 | uVar42 << 8;
          uVar44 = uVar47 ^ uVar44;
          uVar33 = uVar9 >> 0x18 | uVar9 << 8;
          uVar42 = uVar10 >> 0x18 | uVar10 << 8;
          uVar44 = uVar44 >> 0x18 | uVar44 << 8;
          uVar48 = uVar31 + uVar48;
          uVar32 = uVar33 + uVar32;
          uVar24 = uVar42 + uVar24;
          uVar11 = uVar48 ^ uVar11;
          uVar46 = uVar32 ^ uVar46;
          uVar29 = uVar44 + uVar29;
          uVar45 = uVar24 ^ uVar45;
          uVar46 = uVar46 >> 0x19 | uVar46 << 7;
          uVar39 = uVar29 ^ uVar39;
          uVar45 = uVar45 >> 0x19 | uVar45 << 7;
          uVar9 = uVar11 >> 0x19 | uVar11 << 7;
          uVar39 = uVar39 >> 0x19 | uVar39 << 7;
          uVar37 = uVar46 + uVar37;
          uVar35 = uVar45 + uVar35;
          uVar28 = uVar39 + uVar28;
          uVar47 = uVar47 + uVar9;
          uVar44 = uVar44 ^ uVar37;
          uVar31 = uVar35 ^ uVar31;
          uVar33 = uVar28 ^ uVar33;
          uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
          uVar42 = uVar47 ^ uVar42;
          uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
          uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
          uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
          uVar24 = uVar44 + uVar24;
          uVar29 = uVar31 + uVar29;
          uVar48 = uVar33 + uVar48;
          uVar46 = uVar24 ^ uVar46;
          uVar32 = uVar42 + uVar32;
          uVar45 = uVar29 ^ uVar45;
          uVar39 = uVar48 ^ uVar39;
          uVar10 = uVar46 >> 0x14 | uVar46 << 0xc;
          uVar9 = uVar32 ^ uVar9;
          uVar11 = uVar45 >> 0x14 | uVar45 << 0xc;
          uVar12 = uVar39 >> 0x14 | uVar39 << 0xc;
          uVar9 = uVar9 >> 0x14 | uVar9 << 0xc;
          uVar37 = uVar10 + uVar37;
          uVar35 = uVar11 + uVar35;
          uVar28 = uVar12 + uVar28;
          uVar47 = uVar9 + uVar47;
          uVar44 = uVar37 ^ uVar44;
          uVar31 = uVar35 ^ uVar31;
          uVar33 = uVar28 ^ uVar33;
          uVar44 = uVar44 >> 0x18 | uVar44 << 8;
          uVar42 = uVar47 ^ uVar42;
          uVar39 = uVar31 >> 0x18 | uVar31 << 8;
          uVar46 = uVar33 >> 0x18 | uVar33 << 8;
          uVar45 = uVar42 >> 0x18 | uVar42 << 8;
          uVar24 = uVar44 + uVar24;
          uVar29 = uVar39 + uVar29;
          uVar48 = uVar46 + uVar48;
          uVar10 = uVar24 ^ uVar10;
          uVar32 = uVar45 + uVar32;
          uVar11 = uVar29 ^ uVar11;
          uVar12 = uVar48 ^ uVar12;
          uVar9 = uVar32 ^ uVar9;
          uVar43 = (ulong)(uVar10 >> 0x19 | uVar10 << 7);
          uVar31 = uVar11 >> 0x19 | uVar11 << 7;
          uVar33 = uVar12 >> 0x19 | uVar12 << 7;
          uVar42 = uVar9 >> 0x19 | uVar9 << 7;
          uVar38 = (ulong)uVar42;
        } while (iVar41 != 0);
        iVar41 = uVar35 + 0x3320646e;
        iVar40 = uVar47 + 0x6b206574;
        local_1c0 = CONCAT17((char)((uint)iVar41 >> 0x18),
                             CONCAT16((char)((uint)iVar41 >> 0x10),
                                      CONCAT15((char)((uint)iVar41 >> 8),
                                               CONCAT14((char)iVar41,uVar37 + 0x61707865)))) ^
                    0x637750c533a5f040;
        uStack_1b8 = CONCAT17((char)((uint)iVar40 >> 0x18),
                              CONCAT16((char)((uint)iVar40 >> 0x10),
                                       CONCAT15((char)((uint)iVar40 >> 8),
                                                CONCAT14((char)iVar40,uVar28 + 0x79622d32)))) ^
                     0xc5b257367f024eae;
        local_1b0 = (ushort)(byte)((char)local_648 + (char)uVar42 ^ 0xfc);
        uVar43 = FUN_005331e8(local_658,&local_490,&local_4e4,&local_1c0,pbVar57);
        uVar38 = local_480;
        uVar37 = local_64c;
        if ((uVar43 & 1) != 0) {
          uVar43 = 0;
          if (local_480 <= local_478) {
            uVar43 = local_478 - local_480;
          }
          uVar35 = (uint)local_638;
          if (uVar43 < local_4dc) {
            uVar43 = local_638 & 0xffffffff;
            uStack_1cb = 0;
            uVar28 = 0;
            uVar46 = 0xb2;
            uVar39 = 0x6f36d0dc;
            uVar47 = 0x7737a7e2;
            iVar41 = 10;
            uVar32 = 0x6b206574;
            uVar48 = 0x79622d32;
            uVar37 = 0x3320646e;
            uVar45 = local_644;
            uVar44 = local_64c;
            uVar35 = local_640;
            uVar24 = local_650;
            uVar29 = local_63c;
            do {
              uVar31 = (int)uVar55 + (uint)uVar53;
              uVar37 = uVar37 + (uint)uVar54;
              uVar28 = uVar28 ^ uVar31;
              uVar47 = uVar47 ^ uVar37;
              uVar39 = uVar39 ^ uVar48 + uVar45;
              uVar36 = uVar28 >> 0x10 | uVar28 << 0x10;
              uVar46 = uVar46 ^ uVar32 + uVar44;
              uVar42 = uVar47 >> 0x10 | uVar47 << 0x10;
              uVar9 = uVar39 >> 0x10 | uVar39 << 0x10;
              uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
              uVar24 = uVar36 + uVar24;
              iVar41 = iVar41 + -1;
              uVar29 = uVar42 + uVar29;
              uVar35 = uVar9 + uVar35;
              uVar28 = uVar24 ^ (uint)uVar53;
              uVar33 = uVar46 + (int)uVar43;
              uVar47 = uVar29 ^ (uint)uVar54;
              uVar39 = uVar35 ^ uVar45;
              uVar10 = uVar28 >> 0x14 | uVar28 << 0xc;
              uVar28 = uVar33 ^ uVar44;
              uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
              uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
              uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
              uVar31 = uVar10 + uVar31;
              uVar37 = uVar47 + uVar37;
              uVar48 = uVar39 + uVar48 + uVar45;
              uVar32 = uVar28 + uVar32 + uVar44;
              uVar36 = uVar31 ^ uVar36;
              uVar42 = uVar37 ^ uVar42;
              uVar9 = uVar48 ^ uVar9;
              uVar45 = uVar36 >> 0x18 | uVar36 << 8;
              uVar46 = uVar32 ^ uVar46;
              uVar44 = uVar42 >> 0x18 | uVar42 << 8;
              uVar36 = uVar9 >> 0x18 | uVar9 << 8;
              uVar46 = uVar46 >> 0x18 | uVar46 << 8;
              uVar24 = uVar45 + uVar24;
              uVar29 = uVar44 + uVar29;
              uVar35 = uVar36 + uVar35;
              uVar10 = uVar24 ^ uVar10;
              uVar33 = uVar46 + uVar33;
              uVar47 = uVar29 ^ uVar47;
              uVar39 = uVar35 ^ uVar39;
              uVar28 = uVar33 ^ uVar28;
              uVar47 = uVar47 >> 0x19 | uVar47 << 7;
              uVar39 = uVar39 >> 0x19 | uVar39 << 7;
              uVar28 = uVar28 >> 0x19 | uVar28 << 7;
              uVar42 = uVar10 >> 0x19 | uVar10 << 7;
              uVar31 = uVar47 + uVar31;
              uVar37 = uVar39 + uVar37;
              uVar48 = uVar28 + uVar48;
              uVar32 = uVar32 + uVar42;
              uVar46 = uVar46 ^ uVar31;
              uVar45 = uVar37 ^ uVar45;
              uVar44 = uVar48 ^ uVar44;
              uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
              uVar36 = uVar32 ^ uVar36;
              uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
              uVar9 = uVar44 >> 0x10 | uVar44 << 0x10;
              uVar44 = uVar36 >> 0x10 | uVar36 << 0x10;
              uVar35 = uVar46 + uVar35;
              uVar33 = uVar45 + uVar33;
              uVar24 = uVar9 + uVar24;
              uVar47 = uVar35 ^ uVar47;
              uVar39 = uVar33 ^ uVar39;
              uVar28 = uVar24 ^ uVar28;
              uVar29 = uVar44 + uVar29;
              uVar36 = uVar47 >> 0x14 | uVar47 << 0xc;
              uVar42 = uVar29 ^ uVar42;
              uVar10 = uVar39 >> 0x14 | uVar39 << 0xc;
              uVar11 = uVar28 >> 0x14 | uVar28 << 0xc;
              uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
              uVar31 = uVar36 + uVar31;
              uVar55 = (ulong)uVar31;
              uVar37 = uVar10 + uVar37;
              uVar48 = uVar11 + uVar48;
              uVar32 = uVar42 + uVar32;
              uVar46 = uVar31 ^ uVar46;
              uVar45 = uVar37 ^ uVar45;
              uVar9 = uVar48 ^ uVar9;
              uVar46 = uVar46 >> 0x18 | uVar46 << 8;
              uVar44 = uVar32 ^ uVar44;
              uVar28 = uVar45 >> 0x18 | uVar45 << 8;
              uVar47 = uVar9 >> 0x18 | uVar9 << 8;
              uVar39 = uVar44 >> 0x18 | uVar44 << 8;
              uVar35 = uVar46 + uVar35;
              uVar33 = uVar28 + uVar33;
              uVar43 = (ulong)uVar33;
              uVar24 = uVar47 + uVar24;
              uVar36 = uVar35 ^ uVar36;
              uVar29 = uVar39 + uVar29;
              uVar10 = uVar33 ^ uVar10;
              uVar11 = uVar24 ^ uVar11;
              uVar36 = uVar36 >> 0x19 | uVar36 << 7;
              uVar54 = (ulong)uVar36;
              uVar42 = uVar29 ^ uVar42;
              uVar45 = uVar10 >> 0x19 | uVar10 << 7;
              uVar44 = uVar11 >> 0x19 | uVar11 << 7;
              uVar42 = uVar42 >> 0x19 | uVar42 << 7;
              uVar53 = (ulong)uVar42;
            } while (iVar41 != 0);
            auVar59._4_4_ = uVar28;
            auVar59._0_4_ = uVar28;
            auVar59._8_4_ = uVar28;
            auVar59._12_4_ = uVar28;
            iVar41 = uVar37 + 0x3320646e;
            iVar40 = local_674 + uVar36;
            auVar87._8_8_ = 0xffffffe8fffffff0;
            auVar87._0_8_ = 0xfffffff800000000;
            auVar82 = NEON_ushl(auVar59,auVar87,4);
            iVar1 = uVar48 + 0x79622d32;
            iVar2 = local_678 + uVar45;
            iVar5 = local_68c + uVar29;
            iVar6 = local_698 + uVar33;
            iVar7 = uVar32 + 0x6b206574;
            iVar3 = local_690 + uVar44;
            local_1e0 = CONCAT17((char)((uint)iVar5 >> 0x18),
                                 CONCAT16((char)((uint)iVar5 >> 0x10),
                                          CONCAT15((char)((uint)iVar5 >> 8),
                                                   CONCAT14((char)iVar5,local_694 + uVar24)))) ^
                        0x55d6fa554f4f6be8;
            uStack_1d0 = CONCAT13(auVar82[0xc],CONCAT12(auVar82[8],CONCAT11(auVar82[4],auVar82[0])))
                         ^ 0x49fca762;
            uVar22 = CONCAT15((char)((uint)iVar6 >> 8),CONCAT14((char)iVar6,local_69c + uVar35));
            uStack_1d8 = uVar22 ^ 0x6a154d0207d4;
            uStack_1d2 = (ushort)(CONCAT17((char)((uint)iVar6 >> 0x18),
                                           CONCAT16((char)((uint)iVar6 >> 0x10),uVar22)) >> 0x30) ^
                         0x45f2;
            auVar74._0_8_ =
                 CONCAT17((char)((uint)iVar41 >> 0x18),
                          CONCAT16((char)((uint)iVar41 >> 0x10),
                                   CONCAT15((char)((uint)iVar41 >> 8),
                                            CONCAT14((char)iVar41,uVar31 + 0x61707865)))) ^
                 0x5cb4ca1e9be1ebc9;
            auVar74[8] = (byte)iVar1 ^ 0x21;
            auVar74[9] = (byte)((uint)iVar1 >> 8) ^ 0x35;
            auVar74[10] = (byte)((uint)iVar1 >> 0x10) ^ 0x67;
            auVar74[0xb] = (byte)((uint)iVar1 >> 0x18) ^ 0xd1;
            auVar74[0xc] = (byte)iVar7 ^ 0x70;
            auVar74[0xd] = (byte)((uint)iVar7 >> 8) ^ 0x88;
            auVar74[0xe] = (byte)((uint)iVar7 >> 0x10) ^ 0x5d;
            auVar74[0xf] = (byte)((uint)iVar7 >> 0x18) ^ 0xc6;
            auVar83._0_8_ =
                 CONCAT17((char)((uint)iVar40 >> 0x18),
                          CONCAT16((char)((uint)iVar40 >> 0x10),
                                   CONCAT15((char)((uint)iVar40 >> 8),
                                            CONCAT14((char)iVar40,local_648 + uVar42)))) ^
                 0x824708079121b38;
            auVar83[8] = (byte)iVar2 ^ 0x74;
            auVar83[9] = (byte)((uint)iVar2 >> 8) ^ 0x16;
            auVar83[10] = (byte)((uint)iVar2 >> 0x10) ^ 0xc;
            auVar83[0xb] = (byte)((uint)iVar2 >> 0x18) ^ 0x10;
            auVar83[0xc] = (byte)iVar3 ^ 0x65;
            auVar83[0xd] = (byte)((uint)iVar3 >> 8) ^ 0xd9;
            auVar83[0xe] = (byte)((uint)iVar3 >> 0x10) ^ 0x91;
            auVar83[0xf] = (byte)((uint)iVar3 >> 0x18) ^ 0x6b;
            bStack_1cc = (char)(uVar9 >> 0x18) - 0x1eU ^ 0x87;
            uStack_1f8 = auVar74._8_8_;
            uStack_1e8 = auVar83._8_8_;
            local_200 = auVar74._0_8_;
            local_1f0 = auVar83._0_8_;
            FUN_0029a058(local_500,&local_200);
                    /* try { // try from 00569e00 to 00569e17 has its CatchHandler @ 0056d6b4 */
            FUN_0053085c(local_658,local_500,uVar38,pbVar57,0xffffffff);
            lVar50 = local_858;
            if ((local_500[0] & 1) == 0) goto LAB_0056a1d0;
            goto LAB_0056a1c8;
          }
          uVar24 = 0x6b206574;
          if (local_4dc == 0) {
LAB_0056ab84:
            uVar38 = local_480;
            uVar29 = local_4e0;
            uVar43 = (ulong)local_4e0;
            auVar15._8_8_ = uStack_668;
            auVar15._0_8_ = local_670;
            if (local_4e0 <= local_870[2]) {
              uVar49 = 0;
              if (local_480 <= local_478) {
                uVar49 = local_478 - local_480;
              }
              if (uVar43 <= uVar49) {
                local_688 = local_478;
                local_6a8 = uVar49;
                FUN_005450bc(local_888,uVar43);
                local_6b8 = uVar43;
                if (uVar29 != 0) {
                  iVar41 = 0;
                  local_6b0 = 0x590fd30c6f77dc;
                  local_6a8 = 0x6f77dccfdb2fb53d;
LAB_0056af60:
                  local_6c0 = local_480;
                  auVar16._8_8_ = uStack_668;
                  auVar16._0_8_ = local_670;
                  uVar46 = 0;
                  uVar31 = 0xb6;
                  uVar44 = 0x8523a848;
                  uVar45 = 0x63e9fead;
                  uStack_2a4 = (undefined1)(local_6b0 >> 0x38);
                  iVar40 = 10;
                  uVar24 = 0x61707865;
                  uVar28 = 0x3320646e;
                  uVar47 = 0x79622d32;
                  uVar39 = 0x6b206574;
                  local_688 = CONCAT44(local_688._4_4_,iVar41);
                  local_60c = 0;
                  uVar38 = uVar53;
                  uVar32 = local_63c;
                  uVar48 = local_650;
                  uVar33 = uVar36;
                  uVar42 = local_644;
                  uVar29 = local_640;
                  do {
                    uVar24 = uVar24 + (uint)uVar38;
                    uVar46 = uVar46 ^ uVar24;
                    uVar45 = uVar45 ^ uVar28 + uVar33;
                    uVar44 = uVar44 ^ uVar47 + uVar42;
                    uVar9 = uVar46 >> 0x10 | uVar46 << 0x10;
                    uVar31 = uVar31 ^ uVar39 + uVar37;
                    uVar10 = uVar45 >> 0x10 | uVar45 << 0x10;
                    uVar11 = uVar44 >> 0x10 | uVar44 << 0x10;
                    uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
                    uVar48 = uVar9 + uVar48;
                    iVar40 = iVar40 + -1;
                    uVar32 = uVar10 + uVar32;
                    uVar29 = uVar11 + uVar29;
                    uVar46 = uVar48 ^ (uint)uVar38;
                    uVar45 = uVar32 ^ uVar33;
                    uVar44 = uVar29 ^ uVar42;
                    uVar35 = uVar31 + uVar35;
                    uVar12 = uVar46 >> 0x14 | uVar46 << 0xc;
                    uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
                    uVar46 = uVar35 ^ uVar37;
                    uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
                    uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
                    uVar24 = uVar12 + uVar24;
                    uVar28 = uVar45 + uVar28 + uVar33;
                    uVar47 = uVar44 + uVar47 + uVar42;
                    uVar39 = uVar46 + uVar39 + uVar37;
                    uVar9 = uVar24 ^ uVar9;
                    uVar10 = uVar28 ^ uVar10;
                    uVar11 = uVar47 ^ uVar11;
                    uVar37 = uVar9 >> 0x18 | uVar9 << 8;
                    uVar31 = uVar39 ^ uVar31;
                    uVar33 = uVar10 >> 0x18 | uVar10 << 8;
                    uVar42 = uVar11 >> 0x18 | uVar11 << 8;
                    uVar31 = uVar31 >> 0x18 | uVar31 << 8;
                    uVar48 = uVar37 + uVar48;
                    uVar32 = uVar33 + uVar32;
                    uVar29 = uVar42 + uVar29;
                    uVar12 = uVar48 ^ uVar12;
                    uVar45 = uVar32 ^ uVar45;
                    uVar44 = uVar29 ^ uVar44;
                    uVar35 = uVar31 + uVar35;
                    uVar44 = uVar44 >> 0x19 | uVar44 << 7;
                    uVar46 = uVar35 ^ uVar46;
                    uVar45 = uVar45 >> 0x19 | uVar45 << 7;
                    uVar9 = uVar12 >> 0x19 | uVar12 << 7;
                    uVar46 = uVar46 >> 0x19 | uVar46 << 7;
                    uVar28 = uVar44 + uVar28;
                    uVar24 = uVar45 + uVar24;
                    uVar47 = uVar46 + uVar47;
                    uVar39 = uVar39 + uVar9;
                    uVar37 = uVar28 ^ uVar37;
                    uVar31 = uVar31 ^ uVar24;
                    uVar33 = uVar47 ^ uVar33;
                    uVar42 = uVar39 ^ uVar42;
                    uVar10 = uVar37 >> 0x10 | uVar37 << 0x10;
                    uVar37 = uVar31 >> 0x10 | uVar31 << 0x10;
                    uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
                    uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
                    uVar35 = uVar10 + uVar35;
                    uVar29 = uVar37 + uVar29;
                    uVar48 = uVar33 + uVar48;
                    uVar44 = uVar35 ^ uVar44;
                    uVar32 = uVar42 + uVar32;
                    uVar45 = uVar29 ^ uVar45;
                    uVar46 = uVar48 ^ uVar46;
                    uVar9 = uVar32 ^ uVar9;
                    uVar11 = uVar45 >> 0x14 | uVar45 << 0xc;
                    uVar12 = uVar44 >> 0x14 | uVar44 << 0xc;
                    uVar13 = uVar46 >> 0x14 | uVar46 << 0xc;
                    uVar9 = uVar9 >> 0x14 | uVar9 << 0xc;
                    uVar24 = uVar11 + uVar24;
                    uVar28 = uVar12 + uVar28;
                    uVar47 = uVar13 + uVar47;
                    uVar39 = uVar9 + uVar39;
                    uVar37 = uVar24 ^ uVar37;
                    uVar10 = uVar28 ^ uVar10;
                    uVar33 = uVar47 ^ uVar33;
                    uVar42 = uVar39 ^ uVar42;
                    uVar31 = uVar37 >> 0x18 | uVar37 << 8;
                    uVar46 = uVar10 >> 0x18 | uVar10 << 8;
                    uVar45 = uVar33 >> 0x18 | uVar33 << 8;
                    uVar44 = uVar42 >> 0x18 | uVar42 << 8;
                    uVar29 = uVar31 + uVar29;
                    uVar35 = uVar46 + uVar35;
                    uVar48 = uVar45 + uVar48;
                    uVar32 = uVar44 + uVar32;
                    uVar11 = uVar29 ^ uVar11;
                    uVar12 = uVar35 ^ uVar12;
                    uVar13 = uVar48 ^ uVar13;
                    uVar9 = uVar32 ^ uVar9;
                    uVar33 = uVar11 >> 0x19 | uVar11 << 7;
                    uVar42 = uVar12 >> 0x19 | uVar12 << 7;
                    uVar37 = uVar13 >> 0x19 | uVar13 << 7;
                    uVar38 = (ulong)(uVar9 >> 0x19 | uVar9 << 7);
                  } while (iVar40 != 0);
                  iVar41 = uVar47 + 0x79622d32;
                  iVar40 = uVar28 + 0x3320646e;
                  auVar63._4_4_ = iVar41;
                  auVar63._0_4_ = iVar41;
                  auVar63._8_4_ = iVar41;
                  auVar63._12_4_ = iVar41;
                  auVar82 = NEON_ushl(auVar63,auVar16,4);
                  iVar1 = uVar24 + 0x61707865;
                  local_2a8 = CONCAT13((byte)(local_6b0 >> 0x30) ^ auVar82[4],
                                       CONCAT12((byte)(local_6b0 >> 0x28) ^ auVar82[0],
                                                CONCAT11((byte)(local_6b0 >> 0x20) ^
                                                         (byte)((uint)iVar41 >> 8),
                                                         (byte)(local_6b0 >> 0x18) ^ (byte)iVar41)))
                  ;
                  local_2b0 = CONCAT14((byte)(local_6a8 >> 0x20) ^ (byte)iVar40,
                                       CONCAT13((byte)(local_6a8 >> 0x18) ^
                                                (byte)((uint)iVar1 >> 0x18),
                                                CONCAT12((byte)(local_6a8 >> 0x10) ^
                                                         (byte)((uint)iVar1 >> 0x10),
                                                         CONCAT11((byte)(local_6a8 >> 8) ^
                                                                  (byte)((uint)iVar1 >> 8),
                                                                  (byte)local_6a8 ^ (byte)iVar1))));
                  uStack_2ab = (undefined3)
                               (CONCAT17((byte)(local_6b0 >> 0x10) ^ (byte)((uint)iVar40 >> 0x18),
                                         CONCAT16((byte)(local_6b0 >> 8) ^
                                                  (byte)((uint)iVar40 >> 0x10),
                                                  CONCAT15((byte)local_6b0 ^
                                                           (byte)((uint)iVar40 >> 8),local_2b0))) >>
                               0x28);
                  uVar38 = FUN_00530984(local_658,&local_490,&local_60c,&local_2b0,pbVar57,
                                        0xffffffff);
                  if ((uVar38 & 1) != 0) {
                    iVar41 = (int)local_688;
                    if ((((local_60c & 0x60) == 0x40) || ((local_60c & 0x7f) < 0xd)) ||
                       ((local_60c & 0x7f) == 0xf)) goto LAB_0056af30;
                    uVar38 = local_638 & 0xffffffff;
                    uVar28 = 0;
                    uVar46 = 0xb7;
                    uStack_2b8 = 0;
                    uVar39 = 0x900b96d2;
                    uVar47 = 0x5f1c0145;
                    iVar41 = 10;
                    uVar32 = 0x6b206574;
                    uVar48 = 0x79622d32;
                    uVar37 = 0x3320646e;
                    uVar45 = local_644;
                    uVar44 = local_64c;
                    uVar35 = local_640;
                    uVar24 = local_650;
                    uVar29 = local_63c;
                    do {
                      uVar31 = (int)uVar55 + (uint)uVar53;
                      uVar37 = uVar37 + (uint)uVar54;
                      uVar28 = uVar28 ^ uVar31;
                      uVar47 = uVar47 ^ uVar37;
                      uVar39 = uVar39 ^ uVar48 + uVar45;
                      uVar36 = uVar28 >> 0x10 | uVar28 << 0x10;
                      uVar46 = uVar46 ^ uVar32 + uVar44;
                      uVar42 = uVar47 >> 0x10 | uVar47 << 0x10;
                      uVar9 = uVar39 >> 0x10 | uVar39 << 0x10;
                      uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
                      uVar24 = uVar36 + uVar24;
                      iVar41 = iVar41 + -1;
                      uVar29 = uVar42 + uVar29;
                      uVar35 = uVar9 + uVar35;
                      uVar28 = uVar24 ^ (uint)uVar53;
                      uVar33 = uVar46 + (int)uVar38;
                      uVar47 = uVar29 ^ (uint)uVar54;
                      uVar39 = uVar35 ^ uVar45;
                      uVar10 = uVar28 >> 0x14 | uVar28 << 0xc;
                      uVar28 = uVar33 ^ uVar44;
                      uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
                      uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
                      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
                      uVar31 = uVar10 + uVar31;
                      uVar37 = uVar47 + uVar37;
                      uVar48 = uVar39 + uVar48 + uVar45;
                      uVar32 = uVar28 + uVar32 + uVar44;
                      uVar36 = uVar31 ^ uVar36;
                      uVar42 = uVar37 ^ uVar42;
                      uVar9 = uVar48 ^ uVar9;
                      uVar45 = uVar36 >> 0x18 | uVar36 << 8;
                      uVar46 = uVar32 ^ uVar46;
                      uVar44 = uVar42 >> 0x18 | uVar42 << 8;
                      uVar36 = uVar9 >> 0x18 | uVar9 << 8;
                      uVar46 = uVar46 >> 0x18 | uVar46 << 8;
                      uVar24 = uVar45 + uVar24;
                      uVar29 = uVar44 + uVar29;
                      uVar35 = uVar36 + uVar35;
                      uVar10 = uVar24 ^ uVar10;
                      uVar33 = uVar46 + uVar33;
                      uVar47 = uVar29 ^ uVar47;
                      uVar39 = uVar35 ^ uVar39;
                      uVar28 = uVar33 ^ uVar28;
                      uVar47 = uVar47 >> 0x19 | uVar47 << 7;
                      uVar39 = uVar39 >> 0x19 | uVar39 << 7;
                      uVar28 = uVar28 >> 0x19 | uVar28 << 7;
                      uVar42 = uVar10 >> 0x19 | uVar10 << 7;
                      uVar31 = uVar47 + uVar31;
                      uVar37 = uVar39 + uVar37;
                      uVar48 = uVar28 + uVar48;
                      uVar32 = uVar32 + uVar42;
                      uVar46 = uVar46 ^ uVar31;
                      uVar45 = uVar37 ^ uVar45;
                      uVar44 = uVar48 ^ uVar44;
                      uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
                      uVar36 = uVar32 ^ uVar36;
                      uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
                      uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
                      uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
                      uVar35 = uVar46 + uVar35;
                      uVar33 = uVar45 + uVar33;
                      uVar24 = uVar44 + uVar24;
                      uVar47 = uVar35 ^ uVar47;
                      uVar39 = uVar33 ^ uVar39;
                      uVar28 = uVar24 ^ uVar28;
                      uVar29 = uVar36 + uVar29;
                      uVar9 = uVar47 >> 0x14 | uVar47 << 0xc;
                      uVar42 = uVar29 ^ uVar42;
                      uVar11 = uVar39 >> 0x14 | uVar39 << 0xc;
                      uVar10 = uVar28 >> 0x14 | uVar28 << 0xc;
                      uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
                      uVar31 = uVar9 + uVar31;
                      uVar55 = (ulong)uVar31;
                      uVar37 = uVar11 + uVar37;
                      uVar48 = uVar10 + uVar48;
                      uVar32 = uVar42 + uVar32;
                      uVar46 = uVar31 ^ uVar46;
                      uVar45 = uVar37 ^ uVar45;
                      uVar44 = uVar48 ^ uVar44;
                      uVar46 = uVar46 >> 0x18 | uVar46 << 8;
                      uVar36 = uVar32 ^ uVar36;
                      uVar28 = uVar45 >> 0x18 | uVar45 << 8;
                      uVar47 = uVar44 >> 0x18 | uVar44 << 8;
                      uVar39 = uVar36 >> 0x18 | uVar36 << 8;
                      uVar35 = uVar46 + uVar35;
                      uVar33 = uVar28 + uVar33;
                      uVar38 = (ulong)uVar33;
                      uVar24 = uVar47 + uVar24;
                      uVar9 = uVar35 ^ uVar9;
                      uVar29 = uVar39 + uVar29;
                      uVar33 = uVar33 ^ uVar11;
                      uVar10 = uVar24 ^ uVar10;
                      uVar36 = uVar9 >> 0x19 | uVar9 << 7;
                      uVar54 = (ulong)uVar36;
                      uVar42 = uVar29 ^ uVar42;
                      uVar45 = uVar33 >> 0x19 | uVar33 << 7;
                      uVar44 = uVar10 >> 0x19 | uVar10 << 7;
                      uVar33 = uVar42 >> 0x19 | uVar42 << 7;
                      uVar53 = (ulong)uVar33;
                    } while (iVar41 != 0);
                    iVar41 = uVar37 + 0x3320646e;
                    iVar40 = local_648 + uVar33;
                    iVar1 = uVar32 + 0x6b206574;
                    iVar2 = local_674 + uVar36;
                    local_2d0 = CONCAT17((char)((uint)iVar41 >> 0x18),
                                         CONCAT16((char)((uint)iVar41 >> 0x10),
                                                  CONCAT15((char)((uint)iVar41 >> 8),
                                                           CONCAT14((char)iVar41,uVar31 + 0x61707865
                                                                   )))) ^ 0x61f54ec9b420026a;
                    bStack_2c8 = (byte)(uVar48 + 0x79622d32) ^ 0xbd;
                    uStack_2c7 = (uint7)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                                  CONCAT16((char)((uint)iVar1 >> 0x10),
                                                           CONCAT15((char)((uint)iVar1 >> 8),
                                                                    CONCAT14((char)iVar1,
                                                                             uVar48 + 0x79622d32))))
                                        >> 8) ^ 0x2616124ee0def;
                    local_2c0 = (byte)iVar40 ^ 0x30;
                    uStack_2bf = (uint7)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                                  CONCAT16((char)((uint)iVar2 >> 0x10),
                                                           CONCAT15((char)((uint)iVar2 >> 8),
                                                                    CONCAT14((char)iVar2,iVar40))))
                                        >> 8) ^ 0x122533bc479f39;
                    FUN_0029a058(local_578,&local_2d0);
                    /* try { // try from 0056b488 to 0056b49f has its CatchHandler @ 0056d624 */
                    FUN_0053085c(local_658,local_578,local_6c0,pbVar57,0xffffffff);
                    if ((local_578[0] & 1) != 0) {
                      local_4c8 = local_568;
                      goto LAB_0056a730;
                    }
                  }
                  goto LAB_0056a738;
                }
                auVar85._8_8_ = uStack_668;
                auVar85._0_8_ = local_670;
                uVar43 = local_6a8;
                uVar49 = local_688;
                goto LAB_0056b7d8;
              }
            }
            uVar39 = 0;
            uVar44 = 0xb5;
            uStack_282 = 0;
            uVar46 = 0x82006dcc;
            uVar45 = 0xa6108d90;
            iVar41 = 10;
            uVar47 = 0x79622d32;
            uVar29 = 0x3320646e;
            uVar48 = local_640;
            uVar31 = local_644;
            uVar32 = local_650;
            uVar28 = local_63c;
            do {
              uVar33 = (int)uVar55 + (uint)uVar53;
              uVar29 = uVar29 + (uint)uVar54;
              uVar39 = uVar39 ^ uVar33;
              uVar46 = uVar46 ^ uVar47 + uVar31;
              uVar45 = uVar45 ^ uVar29;
              uVar36 = uVar39 >> 0x10 | uVar39 << 0x10;
              uVar44 = uVar44 ^ uVar24 + uVar37;
              uVar9 = uVar46 >> 0x10 | uVar46 << 0x10;
              uVar42 = uVar45 >> 0x10 | uVar45 << 0x10;
              uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
              uVar32 = uVar36 + uVar32;
              iVar41 = iVar41 + -1;
              uVar48 = uVar9 + uVar48;
              uVar28 = uVar42 + uVar28;
              uVar39 = uVar32 ^ (uint)uVar53;
              uVar46 = uVar48 ^ uVar31;
              uVar35 = uVar44 + uVar35;
              uVar45 = uVar28 ^ (uint)uVar54;
              uVar10 = uVar39 >> 0x14 | uVar39 << 0xc;
              uVar39 = uVar35 ^ uVar37;
              uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
              uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
              uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
              uVar33 = uVar10 + uVar33;
              uVar29 = uVar45 + uVar29;
              uVar47 = uVar46 + uVar47 + uVar31;
              uVar24 = uVar39 + uVar24 + uVar37;
              uVar36 = uVar33 ^ uVar36;
              uVar42 = uVar29 ^ uVar42;
              uVar9 = uVar47 ^ uVar9;
              uVar31 = uVar36 >> 0x18 | uVar36 << 8;
              uVar44 = uVar24 ^ uVar44;
              uVar36 = uVar42 >> 0x18 | uVar42 << 8;
              uVar42 = uVar9 >> 0x18 | uVar9 << 8;
              uVar37 = uVar44 >> 0x18 | uVar44 << 8;
              uVar32 = uVar31 + uVar32;
              uVar28 = uVar36 + uVar28;
              uVar48 = uVar42 + uVar48;
              uVar10 = uVar32 ^ uVar10;
              uVar35 = uVar37 + uVar35;
              uVar45 = uVar28 ^ uVar45;
              uVar46 = uVar48 ^ uVar46;
              uVar39 = uVar35 ^ uVar39;
              uVar45 = uVar45 >> 0x19 | uVar45 << 7;
              uVar46 = uVar46 >> 0x19 | uVar46 << 7;
              uVar39 = uVar39 >> 0x19 | uVar39 << 7;
              uVar44 = uVar10 >> 0x19 | uVar10 << 7;
              uVar33 = uVar45 + uVar33;
              uVar29 = uVar46 + uVar29;
              uVar47 = uVar39 + uVar47;
              uVar24 = uVar24 + uVar44;
              uVar37 = uVar37 ^ uVar33;
              uVar31 = uVar29 ^ uVar31;
              uVar36 = uVar47 ^ uVar36;
              uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
              uVar42 = uVar24 ^ uVar42;
              uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
              uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
              uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
              uVar48 = uVar37 + uVar48;
              uVar35 = uVar31 + uVar35;
              uVar32 = uVar36 + uVar32;
              uVar45 = uVar48 ^ uVar45;
              uVar46 = uVar35 ^ uVar46;
              uVar39 = uVar32 ^ uVar39;
              uVar28 = uVar42 + uVar28;
              uVar9 = uVar45 >> 0x14 | uVar45 << 0xc;
              uVar44 = uVar28 ^ uVar44;
              uVar10 = uVar46 >> 0x14 | uVar46 << 0xc;
              uVar11 = uVar39 >> 0x14 | uVar39 << 0xc;
              uVar12 = uVar44 >> 0x14 | uVar44 << 0xc;
              uVar33 = uVar9 + uVar33;
              uVar55 = (ulong)uVar33;
              uVar29 = uVar10 + uVar29;
              uVar47 = uVar11 + uVar47;
              uVar24 = uVar12 + uVar24;
              uVar37 = uVar33 ^ uVar37;
              uVar31 = uVar29 ^ uVar31;
              uVar36 = uVar47 ^ uVar36;
              uVar44 = uVar37 >> 0x18 | uVar37 << 8;
              uVar42 = uVar24 ^ uVar42;
              uVar39 = uVar31 >> 0x18 | uVar31 << 8;
              uVar45 = uVar36 >> 0x18 | uVar36 << 8;
              uVar46 = uVar42 >> 0x18 | uVar42 << 8;
              uVar48 = uVar44 + uVar48;
              uVar35 = uVar39 + uVar35;
              uVar32 = uVar45 + uVar32;
              uVar9 = uVar48 ^ uVar9;
              uVar28 = uVar46 + uVar28;
              uVar10 = uVar35 ^ uVar10;
              uVar11 = uVar32 ^ uVar11;
              uVar36 = uVar9 >> 0x19 | uVar9 << 7;
              uVar54 = (ulong)uVar36;
              uVar12 = uVar28 ^ uVar12;
              uVar31 = uVar10 >> 0x19 | uVar10 << 7;
              uVar37 = uVar11 >> 0x19 | uVar11 << 7;
              uVar42 = uVar12 >> 0x19 | uVar12 << 7;
              uVar53 = (ulong)uVar42;
            } while (iVar41 != 0);
            iVar41 = uVar24 + 0x6b206574;
            iVar40 = local_678 + uVar31;
            iVar1 = uVar29 + 0x3320646e;
            auVar62._4_4_ = iVar40;
            auVar62._0_4_ = iVar40;
            auVar62._8_4_ = iVar40;
            auVar62._12_4_ = iVar40;
            auVar82 = NEON_ushl(auVar62,auVar15,4);
            iVar2 = local_674 + uVar36;
            local_2a0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                                 CONCAT16((char)((uint)iVar1 >> 0x10),
                                          CONCAT15((char)((uint)iVar1 >> 8),
                                                   CONCAT14((char)iVar1,uVar33 + 0x61707865)))) ^
                        0x158211e3a4c14aef;
            local_288 = CONCAT13(auVar82[4],CONCAT12(auVar82[0],(short)iVar40)) ^ 0xfc57890e;
            uStack_298 = CONCAT16((char)((uint)iVar41 >> 0x10),
                                  CONCAT15((char)((uint)iVar41 >> 8),
                                           CONCAT14((char)iVar41,uVar47 + 0x79622d32))) ^
                         0x7f541906e4591;
            bStack_291 = (byte)((uint)iVar41 >> 0x18) ^ 0x39;
            local_284 = (byte)(local_690 + uVar37) ^ 0xaa;
            local_290 = CONCAT16((char)((uint)iVar2 >> 0x10),
                                 CONCAT15((char)((uint)iVar2 >> 8),
                                          CONCAT14((char)iVar2,local_648 + uVar42))) ^
                        0xb5843a0c0ac1b0;
            bStack_289 = (byte)((uint)iVar2 >> 0x18) ^ 0x83;
            local_283 = (byte)(local_690 + uVar37 >> 8) ^ 0x23;
            FUN_0029a058(local_560,&local_2a0);
                    /* try { // try from 0056ae6c to 0056ae7f has its CatchHandler @ 0056d684 */
            FUN_0053085c(local_658,local_560,local_480,pbVar57,0xffffffff);
            lVar50 = local_858;
            if ((local_560[0] & 1) != 0) {
              local_4f0 = local_550;
              goto LAB_0056a1c8;
            }
          }
          else {
            if (local_4dc == local_870[1] + 2) {
              local_60c = 0;
              local_5a0._0_5_ = (uint5)(uint)local_5a0;
              uVar43 = FUN_00530984(puVar26,&local_490,&local_60c,&local_d0,pbVar57,0xffffffff);
              if (((uVar43 & 1) != 0) &&
                 (uVar43 = FUN_00530984(puVar26,&local_490,(long)&local_5a0 + 4,&local_f0,pbVar57,
                                        0xffffffff), (uVar43 & 1) != 0)) {
                if ((local_60c == 5) && (local_5a0._4_1_ == local_870[1])) {
                  FUN_005450bc(local_880);
                  if (local_870[1] != 0) {
                    uVar29 = 0;
                    do {
                      uVar38 = local_480;
                      local_5a0 = local_5a0 & 0xffffffffffffff00;
                      uVar43 = FUN_00530984(puVar26,&local_490,&local_5a0,&local_140,pbVar57,
                                            0xffffffff);
                      if ((uVar43 & 1) == 0) goto LAB_0056a738;
                      if (((((byte)local_5a0 & 0x60) != 0x40) && (0xc < ((byte)local_5a0 & 0x7f)))
                         && (((byte)local_5a0 & 0x7f) != 0xf)) {
                        FUN_0029a058(local_548,&local_160);
                    /* try { // try from 0056ab58 to 0056ab6f has its CatchHandler @ 0056d5f4 */
                        FUN_0053085c(puVar26,local_548,uVar38,pbVar57,0xffffffff);
                        if ((local_548[0] & 1) == 0) goto LAB_0056a738;
                        local_4c8 = local_538;
                        goto LAB_0056a730;
                      }
                      FUN_0055a828(local_880,&local_5a0);
                      uVar29 = uVar29 + 1;
                    } while (uVar29 < local_870[1]);
                  }
                  goto LAB_0056ab84;
                }
                uVar39 = 0;
                uVar44 = 0xb4;
                uVar46 = 0xaf3b10a1;
                uVar45 = 0xd69e5660;
                iVar41 = 10;
                uVar47 = 0x79622d32;
                uVar29 = 0x3320646e;
                uVar48 = local_640;
                uVar31 = local_644;
                uVar32 = local_650;
                uVar28 = local_63c;
                do {
                  uVar33 = (int)uVar55 + (uint)uVar53;
                  uVar29 = uVar29 + (uint)uVar54;
                  uVar39 = uVar39 ^ uVar33;
                  uVar46 = uVar46 ^ uVar47 + uVar31;
                  uVar45 = uVar45 ^ uVar29;
                  uVar36 = uVar39 >> 0x10 | uVar39 << 0x10;
                  uVar44 = uVar44 ^ uVar24 + uVar37;
                  uVar9 = uVar46 >> 0x10 | uVar46 << 0x10;
                  uVar42 = uVar45 >> 0x10 | uVar45 << 0x10;
                  uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
                  uVar32 = uVar36 + uVar32;
                  iVar41 = iVar41 + -1;
                  uVar48 = uVar9 + uVar48;
                  uVar28 = uVar42 + uVar28;
                  uVar39 = uVar32 ^ (uint)uVar53;
                  uVar46 = uVar48 ^ uVar31;
                  uVar35 = uVar44 + uVar35;
                  uVar45 = uVar28 ^ (uint)uVar54;
                  uVar10 = uVar39 >> 0x14 | uVar39 << 0xc;
                  uVar39 = uVar35 ^ uVar37;
                  uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
                  uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
                  uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
                  uVar33 = uVar10 + uVar33;
                  uVar29 = uVar45 + uVar29;
                  uVar47 = uVar46 + uVar47 + uVar31;
                  uVar24 = uVar39 + uVar24 + uVar37;
                  uVar36 = uVar33 ^ uVar36;
                  uVar42 = uVar29 ^ uVar42;
                  uVar9 = uVar47 ^ uVar9;
                  uVar31 = uVar36 >> 0x18 | uVar36 << 8;
                  uVar44 = uVar24 ^ uVar44;
                  uVar36 = uVar42 >> 0x18 | uVar42 << 8;
                  uVar42 = uVar9 >> 0x18 | uVar9 << 8;
                  uVar37 = uVar44 >> 0x18 | uVar44 << 8;
                  uVar32 = uVar31 + uVar32;
                  uVar28 = uVar36 + uVar28;
                  uVar48 = uVar42 + uVar48;
                  uVar10 = uVar32 ^ uVar10;
                  uVar35 = uVar37 + uVar35;
                  uVar45 = uVar28 ^ uVar45;
                  uVar46 = uVar48 ^ uVar46;
                  uVar39 = uVar35 ^ uVar39;
                  uVar45 = uVar45 >> 0x19 | uVar45 << 7;
                  uVar46 = uVar46 >> 0x19 | uVar46 << 7;
                  uVar39 = uVar39 >> 0x19 | uVar39 << 7;
                  uVar44 = uVar10 >> 0x19 | uVar10 << 7;
                  uVar33 = uVar45 + uVar33;
                  uVar29 = uVar46 + uVar29;
                  uVar47 = uVar39 + uVar47;
                  uVar24 = uVar24 + uVar44;
                  uVar37 = uVar37 ^ uVar33;
                  uVar31 = uVar29 ^ uVar31;
                  uVar36 = uVar47 ^ uVar36;
                  uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
                  uVar42 = uVar24 ^ uVar42;
                  uVar9 = uVar31 >> 0x10 | uVar31 << 0x10;
                  uVar31 = uVar36 >> 0x10 | uVar36 << 0x10;
                  uVar36 = uVar42 >> 0x10 | uVar42 << 0x10;
                  uVar48 = uVar37 + uVar48;
                  uVar35 = uVar9 + uVar35;
                  uVar32 = uVar31 + uVar32;
                  uVar45 = uVar48 ^ uVar45;
                  uVar46 = uVar35 ^ uVar46;
                  uVar39 = uVar32 ^ uVar39;
                  uVar28 = uVar36 + uVar28;
                  uVar42 = uVar45 >> 0x14 | uVar45 << 0xc;
                  uVar44 = uVar28 ^ uVar44;
                  uVar10 = uVar46 >> 0x14 | uVar46 << 0xc;
                  uVar11 = uVar39 >> 0x14 | uVar39 << 0xc;
                  uVar12 = uVar44 >> 0x14 | uVar44 << 0xc;
                  uVar33 = uVar42 + uVar33;
                  uVar55 = (ulong)uVar33;
                  uVar29 = uVar10 + uVar29;
                  uVar47 = uVar11 + uVar47;
                  uVar24 = uVar12 + uVar24;
                  uVar37 = uVar33 ^ uVar37;
                  uVar9 = uVar29 ^ uVar9;
                  uVar31 = uVar47 ^ uVar31;
                  uVar44 = uVar37 >> 0x18 | uVar37 << 8;
                  uVar36 = uVar24 ^ uVar36;
                  uVar39 = uVar9 >> 0x18 | uVar9 << 8;
                  uVar45 = uVar31 >> 0x18 | uVar31 << 8;
                  uVar46 = uVar36 >> 0x18 | uVar36 << 8;
                  uVar48 = uVar44 + uVar48;
                  uVar35 = uVar39 + uVar35;
                  uVar32 = uVar45 + uVar32;
                  uVar42 = uVar48 ^ uVar42;
                  uVar28 = uVar46 + uVar28;
                  uVar10 = uVar35 ^ uVar10;
                  uVar11 = uVar32 ^ uVar11;
                  uVar36 = uVar42 >> 0x19 | uVar42 << 7;
                  uVar54 = (ulong)uVar36;
                  uVar12 = uVar28 ^ uVar12;
                  uVar31 = uVar10 >> 0x19 | uVar10 << 7;
                  uVar37 = uVar11 >> 0x19 | uVar11 << 7;
                  uVar42 = uVar12 >> 0x19 | uVar12 << 7;
                  uVar53 = (ulong)uVar42;
                } while (iVar41 != 0);
                iVar41 = uVar29 + 0x3320646e;
                iVar40 = local_68c + uVar28;
                iVar1 = local_674 + uVar36;
                iVar2 = uVar47 + 0x79622d32;
                iVar5 = local_678 + uVar31;
                iVar6 = local_698 + uVar35;
                iVar7 = uVar24 + 0x6b206574;
                local_260 = CONCAT17((char)((uint)iVar40 >> 0x18),
                                     CONCAT16((char)((uint)iVar40 >> 0x10),
                                              CONCAT15((char)((uint)iVar40 >> 8),
                                                       CONCAT14((char)iVar40,local_694 + uVar32))))
                            ^ 0x769c2aa582aff8bc;
                local_250 = (ushort)(byte)((byte)(uVar9 >> 0x18) ^ 0xec);
                iVar40 = local_690 + uVar37;
                auVar64._0_8_ =
                     CONCAT17((char)((uint)iVar41 >> 0x18),
                              CONCAT16((char)((uint)iVar41 >> 0x10),
                                       CONCAT15((char)((uint)iVar41 >> 8),
                                                CONCAT14((char)iVar41,uVar33 + 0x61707865)))) ^
                     0xd51b0441accd7727;
                auVar64[8] = (byte)iVar2 ^ 6;
                auVar64[9] = (byte)((uint)iVar2 >> 8) ^ 0xa9;
                auVar64[10] = (byte)((uint)iVar2 >> 0x10) ^ 0x1d;
                auVar64[0xb] = (undefined1)((uint)iVar2 >> 0x18);
                auVar64[0xc] = (byte)iVar7 ^ 0x9a;
                auVar64[0xd] = (byte)((uint)iVar7 >> 8) ^ 0xd1;
                auVar64[0xe] = (byte)((uint)iVar7 >> 0x10) ^ 0xc1;
                auVar64[0xf] = (byte)((uint)iVar7 >> 0x18) ^ 0x30;
                uStack_258 = CONCAT17((char)((uint)iVar6 >> 0x18),
                                      CONCAT16((char)((uint)iVar6 >> 0x10),
                                               CONCAT15((char)((uint)iVar6 >> 8),
                                                        CONCAT14((char)iVar6,local_69c + uVar48))))
                             ^ 0xb952f17cbfa1ff1f;
                uStack_278 = auVar64._8_8_;
                auVar76._0_8_ =
                     CONCAT17((char)((uint)iVar1 >> 0x18),
                              CONCAT16((char)((uint)iVar1 >> 0x10),
                                       CONCAT15((char)((uint)iVar1 >> 8),
                                                CONCAT14((char)iVar1,local_648 + uVar42)))) ^
                     0x5920afd1654bf1aa;
                auVar76[8] = (byte)iVar5 ^ 0xb7;
                auVar76[9] = (byte)((uint)iVar5 >> 8) ^ 0x9d;
                auVar76[10] = (byte)((uint)iVar5 >> 0x10) ^ 0x70;
                auVar76[0xb] = (byte)((uint)iVar5 >> 0x18) ^ 0xd3;
                auVar76[0xc] = (byte)iVar40 ^ 0x53;
                auVar76[0xd] = (byte)((uint)iVar40 >> 8) ^ 0xe1;
                auVar76[0xe] = (byte)((uint)iVar40 >> 0x10) ^ 0xc2;
                auVar76[0xf] = (byte)((uint)iVar40 >> 0x18) ^ 0x39;
                uStack_268 = auVar76._8_8_;
                local_280 = auVar64._0_8_;
                local_270 = auVar76._0_8_;
                FUN_0029a058(local_530,&local_280);
                    /* try { // try from 0056b778 to 0056b78f has its CatchHandler @ 0056d654 */
                FUN_0053085c(local_658,local_530,uVar38,pbVar57,0xffffffff);
                if ((local_530[0] & 1) != 0) {
                  local_4c8 = local_520;
                  goto LAB_0056a730;
                }
              }
              goto LAB_0056a738;
            }
            auVar14._8_8_ = uStack_668;
            auVar14._0_8_ = local_670;
            uVar47 = 0;
            uVar45 = 0xb3;
            iVar41 = 10;
            uVar46 = 0xcf7ea9e9;
            uVar39 = 0x125b4d1b;
            uVar28 = 0x79622d32;
            uVar37 = 0x3320646e;
            uVar31 = local_64c;
            uVar29 = (uint)local_638;
            uVar35 = local_640;
            uVar44 = local_644;
            uVar48 = local_650;
            uVar32 = local_63c;
            do {
              uVar33 = (int)uVar55 + (uint)uVar53;
              uVar37 = uVar37 + (uint)uVar54;
              uVar47 = uVar47 ^ uVar33;
              uVar39 = uVar39 ^ uVar28 + uVar44;
              uVar46 = uVar46 ^ uVar37;
              uVar9 = uVar47 >> 0x10 | uVar47 << 0x10;
              uVar45 = uVar45 ^ uVar24 + uVar31;
              uVar42 = uVar39 >> 0x10 | uVar39 << 0x10;
              uVar36 = uVar46 >> 0x10 | uVar46 << 0x10;
              uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
              uVar48 = uVar9 + uVar48;
              iVar41 = iVar41 + -1;
              uVar35 = uVar42 + uVar35;
              uVar32 = uVar36 + uVar32;
              uVar47 = uVar48 ^ (uint)uVar53;
              uVar39 = uVar35 ^ uVar44;
              uVar29 = uVar45 + uVar29;
              uVar46 = uVar32 ^ (uint)uVar54;
              uVar10 = uVar47 >> 0x14 | uVar47 << 0xc;
              uVar47 = uVar29 ^ uVar31;
              uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
              uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
              uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
              uVar37 = uVar46 + uVar37;
              uVar33 = uVar10 + uVar33;
              uVar28 = uVar39 + uVar28 + uVar44;
              uVar24 = uVar47 + uVar24 + uVar31;
              uVar36 = uVar37 ^ uVar36;
              uVar42 = uVar28 ^ uVar42;
              uVar45 = uVar24 ^ uVar45;
              uVar9 = uVar33 ^ uVar9;
              uVar31 = uVar36 >> 0x18 | uVar36 << 8;
              uVar36 = uVar42 >> 0x18 | uVar42 << 8;
              uVar45 = uVar45 >> 0x18 | uVar45 << 8;
              uVar44 = uVar9 >> 0x18 | uVar9 << 8;
              uVar32 = uVar31 + uVar32;
              uVar35 = uVar36 + uVar35;
              uVar29 = uVar45 + uVar29;
              uVar48 = uVar44 + uVar48;
              uVar46 = uVar32 ^ uVar46;
              uVar39 = uVar35 ^ uVar39;
              uVar47 = uVar29 ^ uVar47;
              uVar10 = uVar48 ^ uVar10;
              uVar46 = uVar46 >> 0x19 | uVar46 << 7;
              uVar39 = uVar39 >> 0x19 | uVar39 << 7;
              uVar47 = uVar47 >> 0x19 | uVar47 << 7;
              uVar42 = uVar10 >> 0x19 | uVar10 << 7;
              uVar33 = uVar46 + uVar33;
              uVar37 = uVar39 + uVar37;
              uVar28 = uVar47 + uVar28;
              uVar24 = uVar24 + uVar42;
              uVar45 = uVar45 ^ uVar33;
              uVar44 = uVar37 ^ uVar44;
              uVar31 = uVar28 ^ uVar31;
              uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
              uVar36 = uVar24 ^ uVar36;
              uVar9 = uVar44 >> 0x10 | uVar44 << 0x10;
              uVar44 = uVar31 >> 0x10 | uVar31 << 0x10;
              uVar31 = uVar36 >> 0x10 | uVar36 << 0x10;
              uVar35 = uVar45 + uVar35;
              uVar29 = uVar9 + uVar29;
              uVar48 = uVar44 + uVar48;
              uVar46 = uVar35 ^ uVar46;
              uVar39 = uVar29 ^ uVar39;
              uVar47 = uVar48 ^ uVar47;
              uVar32 = uVar31 + uVar32;
              uVar36 = uVar46 >> 0x14 | uVar46 << 0xc;
              uVar42 = uVar32 ^ uVar42;
              uVar10 = uVar39 >> 0x14 | uVar39 << 0xc;
              uVar11 = uVar47 >> 0x14 | uVar47 << 0xc;
              uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
              uVar33 = uVar36 + uVar33;
              uVar55 = (ulong)uVar33;
              uVar37 = uVar10 + uVar37;
              uVar28 = uVar11 + uVar28;
              uVar45 = uVar33 ^ uVar45;
              uVar24 = uVar42 + uVar24;
              uVar9 = uVar37 ^ uVar9;
              uVar44 = uVar28 ^ uVar44;
              uVar45 = uVar45 >> 0x18 | uVar45 << 8;
              uVar31 = uVar24 ^ uVar31;
              uVar47 = uVar9 >> 0x18 | uVar9 << 8;
              uVar46 = uVar44 >> 0x18 | uVar44 << 8;
              uVar39 = uVar31 >> 0x18 | uVar31 << 8;
              uVar35 = uVar45 + uVar35;
              uVar29 = uVar47 + uVar29;
              uVar48 = uVar46 + uVar48;
              uVar36 = uVar35 ^ uVar36;
              uVar32 = uVar39 + uVar32;
              uVar10 = uVar29 ^ uVar10;
              uVar11 = uVar48 ^ uVar11;
              uVar36 = uVar36 >> 0x19 | uVar36 << 7;
              uVar54 = (ulong)uVar36;
              uVar42 = uVar32 ^ uVar42;
              uVar44 = uVar10 >> 0x19 | uVar10 << 7;
              uVar31 = uVar11 >> 0x19 | uVar11 << 7;
              uVar42 = uVar42 >> 0x19 | uVar42 << 7;
              uVar53 = (ulong)uVar42;
            } while (iVar41 != 0);
            iVar40 = uVar39 + 0x125b4d1b;
            iVar41 = uVar37 + 0x3320646e;
            auVar84._4_4_ = iVar40;
            auVar84._0_4_ = iVar40;
            auVar84._8_4_ = iVar40;
            auVar84._12_4_ = iVar40;
            iVar1 = local_674 + uVar36;
            iVar2 = uVar28 + 0x79622d32;
            auVar82 = NEON_ushl(auVar84,auVar14,4);
            iVar5 = local_68c + uVar32;
            iVar6 = uVar24 + 0x6b206574;
            iVar7 = local_678 + uVar44;
            iVar3 = local_698 + uVar29;
            local_220 = CONCAT17((char)((uint)iVar5 >> 0x18),
                                 CONCAT16((char)((uint)iVar5 >> 0x10),
                                          CONCAT15((char)((uint)iVar5 >> 8),
                                                   CONCAT14((char)iVar5,local_694 + uVar48)))) ^
                        0xe6794c71bda72731;
            iVar5 = local_690 + uVar31;
            iVar4 = uVar46 + 0xcf7ea9e9;
            auVar61._0_8_ =
                 CONCAT17((char)((uint)iVar41 >> 0x18),
                          CONCAT16((char)((uint)iVar41 >> 0x10),
                                   CONCAT15((char)((uint)iVar41 >> 8),
                                            CONCAT14((char)iVar41,uVar33 + 0x61707865)))) ^
                 0xb70c93fce64237fc;
            auVar61[8] = (byte)iVar2 ^ 0x78;
            auVar61[9] = (byte)((uint)iVar2 >> 8) ^ 0x57;
            auVar61[10] = (byte)((uint)iVar2 >> 0x10) ^ 0x41;
            auVar61[0xb] = (byte)((uint)iVar2 >> 0x18) ^ 0x98;
            auVar61[0xc] = (byte)iVar6 ^ 200;
            auVar61[0xd] = (byte)((uint)iVar6 >> 8) ^ 0xf8;
            auVar61[0xe] = (byte)((uint)iVar6 >> 0x10) ^ 0x96;
            auVar61[0xf] = (byte)((uint)iVar6 >> 0x18) ^ 0xa8;
            uStack_218 = CONCAT17((char)((uint)iVar3 >> 0x18),
                                  CONCAT16((char)((uint)iVar3 >> 0x10),
                                           CONCAT15((char)((uint)iVar3 >> 8),
                                                    CONCAT14((char)iVar3,local_69c + uVar35)))) ^
                         0xae1ef1c5fc968cfa;
            iVar41 = uVar45 + 0xb3;
            auVar75._0_8_ =
                 CONCAT17((char)((uint)iVar1 >> 0x18),
                          CONCAT16((char)((uint)iVar1 >> 0x10),
                                   CONCAT15((char)((uint)iVar1 >> 8),
                                            CONCAT14((char)iVar1,local_648 + uVar42)))) ^
                 0xfb3702d4884f39dc;
            auVar75[8] = (byte)iVar7 ^ 0x80;
            auVar75[9] = (byte)((uint)iVar7 >> 8) ^ 0x8c;
            auVar75[10] = (byte)((uint)iVar7 >> 0x10) ^ 0x9a;
            auVar75[0xb] = (byte)((uint)iVar7 >> 0x18) ^ 0xb2;
            auVar75[0xc] = (byte)iVar5 ^ 0x6b;
            auVar75[0xd] = (byte)((uint)iVar5 >> 8) ^ 0x15;
            auVar75[0xe] = (byte)((uint)iVar5 >> 0x10) ^ 0x8c;
            auVar75[0xf] = (byte)((uint)iVar5 >> 0x18) ^ 0xf3;
            local_210 = CONCAT17((char)((uint)iVar4 >> 0x18),
                                 CONCAT16((char)((uint)iVar4 >> 0x10),
                                          CONCAT15((char)((uint)iVar4 >> 8),
                                                   CONCAT14((char)iVar4,
                                                            CONCAT13((char)(uVar9 >> 0x10),
                                                                     CONCAT12((char)(uVar9 >> 8),
                                                                              CONCAT11((char)uVar9,
                                                                                       (char)(uVar9 
                                                  >> 0x18)))))))) ^ 0x1f04906020391daf;
            uStack_208 = CONCAT35(0x4314,(uint5)(byte)((byte)iVar41 ^ 0xa6) << 0x20);
            uStack_238 = auVar61._8_8_;
            uStack_228 = auVar75._8_8_;
            uStack_208 = (ulong)(CONCAT16((char)((uint)iVar41 >> 0x10),
                                          CONCAT15((char)((uint)iVar41 >> 8),
                                                   (int5)CONCAT44(uStack_208._4_4_,
                                                                  CONCAT13(auVar82[4],
                                                                           CONCAT12(auVar82[0],
                                                                                    (short)iVar40)))
                                                  )) ^ 0x54) ^ 0x431400f9800f00;
            local_240 = auVar61._0_8_;
            local_230 = auVar75._0_8_;
            FUN_0029a058(local_518,&local_240);
                    /* try { // try from 0056aab0 to 0056aac7 has its CatchHandler @ 0056d69c */
            FUN_0053085c(local_658,local_518,uVar38,pbVar57,0xffffffff);
            lVar50 = local_858;
            if ((local_518[0] & 1) != 0) {
              local_4f0 = local_508;
              goto LAB_0056a1c8;
            }
          }
          goto LAB_0056a1d0;
        }
      }
    }
LAB_0056a738:
    if (*(long *)(local_858 + 0x28) == local_78) {
      return false;
    }
  }
LAB_0056c680:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_0056af30:
  FUN_0055a828(local_888,&local_60c);
  iVar41 = iVar41 + 1;
  uVar37 = local_64c;
  uVar35 = (uint)local_638;
  if (iVar41 == (int)local_6b8) goto LAB_0056b7bc;
  goto LAB_0056af60;
LAB_0056b7bc:
  auVar85._8_8_ = uStack_668;
  auVar85._0_8_ = local_670;
  uVar43 = 0;
  if (local_480 <= local_478) {
    uVar43 = local_478 - local_480;
  }
  uVar49 = local_478;
  uVar38 = local_480;
LAB_0056b7d8:
  uVar48 = local_644;
  uVar29 = local_650;
  uVar24 = 0x6b206574;
  uVar56 = (ulong)local_4e4;
  if (uVar43 >> 2 < uVar56) {
    uVar39 = 0;
    uVar44 = 0xb8;
    uStack_2d4 = 0;
    uVar45 = 0x8ad16677;
    uVar46 = 0xcdca1172;
    iVar41 = 10;
    uVar47 = 0x79622d32;
    uVar29 = 0x3320646e;
    uVar31 = local_644;
    uVar48 = local_640;
    uVar32 = local_650;
    uVar28 = local_63c;
    do {
      uVar33 = (int)uVar55 + (uint)uVar53;
      uVar29 = uVar29 + (uint)uVar54;
      uVar39 = uVar39 ^ uVar33;
      uVar46 = uVar46 ^ uVar29;
      uVar45 = uVar45 ^ uVar47 + uVar31;
      uVar36 = uVar39 >> 0x10 | uVar39 << 0x10;
      uVar44 = uVar44 ^ uVar24 + uVar37;
      uVar42 = uVar46 >> 0x10 | uVar46 << 0x10;
      uVar9 = uVar45 >> 0x10 | uVar45 << 0x10;
      uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
      uVar32 = uVar36 + uVar32;
      iVar41 = iVar41 + -1;
      uVar28 = uVar42 + uVar28;
      uVar48 = uVar9 + uVar48;
      uVar39 = uVar32 ^ (uint)uVar53;
      uVar35 = uVar44 + uVar35;
      uVar46 = uVar28 ^ (uint)uVar54;
      uVar45 = uVar48 ^ uVar31;
      uVar10 = uVar39 >> 0x14 | uVar39 << 0xc;
      uVar39 = uVar35 ^ uVar37;
      uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
      uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
      uVar33 = uVar10 + uVar33;
      uVar29 = uVar46 + uVar29;
      uVar47 = uVar45 + uVar47 + uVar31;
      uVar24 = uVar39 + uVar24 + uVar37;
      uVar36 = uVar33 ^ uVar36;
      uVar42 = uVar29 ^ uVar42;
      uVar9 = uVar47 ^ uVar9;
      uVar31 = uVar36 >> 0x18 | uVar36 << 8;
      uVar44 = uVar24 ^ uVar44;
      uVar36 = uVar42 >> 0x18 | uVar42 << 8;
      uVar42 = uVar9 >> 0x18 | uVar9 << 8;
      uVar37 = uVar44 >> 0x18 | uVar44 << 8;
      uVar32 = uVar31 + uVar32;
      uVar28 = uVar36 + uVar28;
      uVar48 = uVar42 + uVar48;
      uVar10 = uVar32 ^ uVar10;
      uVar35 = uVar37 + uVar35;
      uVar46 = uVar28 ^ uVar46;
      uVar45 = uVar48 ^ uVar45;
      uVar39 = uVar35 ^ uVar39;
      uVar46 = uVar46 >> 0x19 | uVar46 << 7;
      uVar45 = uVar45 >> 0x19 | uVar45 << 7;
      uVar39 = uVar39 >> 0x19 | uVar39 << 7;
      uVar44 = uVar10 >> 0x19 | uVar10 << 7;
      uVar33 = uVar46 + uVar33;
      uVar29 = uVar45 + uVar29;
      uVar47 = uVar39 + uVar47;
      uVar24 = uVar24 + uVar44;
      uVar37 = uVar37 ^ uVar33;
      uVar31 = uVar29 ^ uVar31;
      uVar36 = uVar47 ^ uVar36;
      uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
      uVar42 = uVar24 ^ uVar42;
      uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar48 = uVar37 + uVar48;
      uVar35 = uVar31 + uVar35;
      uVar32 = uVar36 + uVar32;
      uVar46 = uVar48 ^ uVar46;
      uVar45 = uVar35 ^ uVar45;
      uVar39 = uVar32 ^ uVar39;
      uVar28 = uVar42 + uVar28;
      uVar9 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar44 = uVar28 ^ uVar44;
      uVar10 = uVar45 >> 0x14 | uVar45 << 0xc;
      uVar11 = uVar39 >> 0x14 | uVar39 << 0xc;
      uVar12 = uVar44 >> 0x14 | uVar44 << 0xc;
      uVar33 = uVar9 + uVar33;
      uVar55 = (ulong)uVar33;
      uVar29 = uVar10 + uVar29;
      uVar47 = uVar11 + uVar47;
      uVar24 = uVar12 + uVar24;
      uVar37 = uVar33 ^ uVar37;
      uVar31 = uVar29 ^ uVar31;
      uVar36 = uVar47 ^ uVar36;
      uVar44 = uVar37 >> 0x18 | uVar37 << 8;
      uVar42 = uVar24 ^ uVar42;
      uVar39 = uVar31 >> 0x18 | uVar31 << 8;
      uVar46 = uVar36 >> 0x18 | uVar36 << 8;
      uVar45 = uVar42 >> 0x18 | uVar42 << 8;
      uVar48 = uVar44 + uVar48;
      uVar35 = uVar39 + uVar35;
      uVar32 = uVar46 + uVar32;
      uVar9 = uVar48 ^ uVar9;
      uVar28 = uVar45 + uVar28;
      uVar10 = uVar35 ^ uVar10;
      uVar11 = uVar32 ^ uVar11;
      uVar36 = uVar9 >> 0x19 | uVar9 << 7;
      uVar54 = (ulong)uVar36;
      uVar12 = uVar28 ^ uVar12;
      uVar31 = uVar10 >> 0x19 | uVar10 << 7;
      uVar37 = uVar11 >> 0x19 | uVar11 << 7;
      uVar42 = uVar12 >> 0x19 | uVar12 << 7;
      uVar53 = (ulong)uVar42;
    } while (iVar41 != 0);
    iVar41 = local_678 + uVar31;
    iVar40 = uVar29 + 0x3320646e;
    auVar65._4_4_ = iVar41;
    auVar65._0_4_ = iVar41;
    auVar65._8_4_ = iVar41;
    auVar65._12_4_ = iVar41;
    auVar82 = NEON_ushl(auVar65,auVar85,4);
    iVar1 = uVar24 + 0x6b206574;
    local_2f0 = CONCAT17((char)((uint)iVar40 >> 0x18),
                         CONCAT16((char)((uint)iVar40 >> 0x10),
                                  CONCAT15((char)((uint)iVar40 >> 8),
                                           CONCAT14((char)iVar40,uVar33 + 0x61707865)))) ^
                0x806c3524391a214e;
    iVar40 = local_674 + uVar36;
    local_2d8 = CONCAT13(auVar82[4],CONCAT12(auVar82[0],(short)iVar41)) ^ 0x8f403279;
    uVar23 = CONCAT14((char)iVar1,uVar47 + 0x79622d32);
    uStack_2e8 = uVar23 ^ 0x192f016248;
    uStack_2e3 = (uint3)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                  CONCAT16((char)((uint)iVar1 >> 0x10),
                                           CONCAT15((char)((uint)iVar1 >> 8),uVar23))) >> 0x28) ^
                 0x1f4652;
    uVar23 = CONCAT14((char)iVar40,local_648 + uVar42);
    local_2e0 = uVar23 ^ 0x8d360eac07;
    uStack_2db = (uint3)(CONCAT17((char)((uint)iVar40 >> 0x18),
                                  CONCAT16((char)((uint)iVar40 >> 0x10),
                                           CONCAT15((char)((uint)iVar40 >> 8),uVar23))) >> 0x28) ^
                 0xd1aec;
    local_638 = uVar38;
    FUN_0029a058(local_590,&local_2f0);
                    /* try { // try from 0056ba78 to 0056ba8f has its CatchHandler @ 0056d63c */
    FUN_0053085c(local_658,local_590,local_638,pbVar57,0xffffffff);
    lVar50 = local_858;
    if ((local_590[0] & 1) != 0) {
      local_4f0 = local_580;
      goto LAB_0056a1c8;
    }
    goto LAB_0056a1d0;
  }
  local_6a8 = uVar56;
  local_688 = uVar49;
  FUN_00575fd4(local_890,uVar56);
  if ((int)local_6a8 != 0) {
    uVar24 = 0;
    local_6b8 = CONCAT44(local_6b8._4_4_,local_4e4);
    local_6a8 = 0xcdcba70da6c922fe;
    do {
      uStack_2f6 = 0;
      bStack_2f9 = (byte)(local_6a8 >> 0x38);
      uVar45 = 0;
      local_6b0 = local_480;
      uVar33 = 0xb9;
      uVar31 = 0xaa9b9e75;
      uVar44 = 0x92e6234d;
      iVar41 = 10;
      uVar32 = 0x61707865;
      uVar47 = 0x3320646e;
      uVar39 = 0x79622d32;
      uVar46 = 0x6b206574;
      local_688 = CONCAT44(local_688._4_4_,uVar24);
      local_594[0] = 0;
      local_598[0] = 0;
      local_5a0 = 0;
      uVar38 = uVar53;
      uVar28 = local_63c;
      uVar24 = local_640;
      uVar42 = uVar36;
      do {
        uVar32 = uVar32 + (uint)uVar38;
        uVar45 = uVar45 ^ uVar32;
        uVar44 = uVar44 ^ uVar47 + uVar42;
        uVar31 = uVar31 ^ uVar39 + uVar48;
        uVar9 = uVar45 >> 0x10 | uVar45 << 0x10;
        uVar33 = uVar33 ^ uVar46 + uVar37;
        uVar10 = uVar44 >> 0x10 | uVar44 << 0x10;
        uVar11 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar29 = uVar9 + uVar29;
        iVar41 = iVar41 + -1;
        uVar28 = uVar10 + uVar28;
        uVar24 = uVar11 + uVar24;
        uVar45 = uVar29 ^ (uint)uVar38;
        uVar44 = uVar28 ^ uVar42;
        uVar31 = uVar24 ^ uVar48;
        uVar35 = uVar33 + uVar35;
        uVar12 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
        uVar45 = uVar35 ^ uVar37;
        uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
        uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar32 = uVar12 + uVar32;
        uVar47 = uVar44 + uVar47 + uVar42;
        uVar39 = uVar31 + uVar39 + uVar48;
        uVar46 = uVar45 + uVar46 + uVar37;
        uVar9 = uVar32 ^ uVar9;
        uVar10 = uVar47 ^ uVar10;
        uVar11 = uVar39 ^ uVar11;
        uVar48 = uVar9 >> 0x18 | uVar9 << 8;
        uVar33 = uVar46 ^ uVar33;
        uVar42 = uVar10 >> 0x18 | uVar10 << 8;
        uVar9 = uVar11 >> 0x18 | uVar11 << 8;
        uVar37 = uVar33 >> 0x18 | uVar33 << 8;
        uVar29 = uVar48 + uVar29;
        uVar28 = uVar42 + uVar28;
        uVar24 = uVar9 + uVar24;
        uVar12 = uVar29 ^ uVar12;
        uVar44 = uVar28 ^ uVar44;
        uVar31 = uVar24 ^ uVar31;
        uVar35 = uVar37 + uVar35;
        uVar44 = uVar44 >> 0x19 | uVar44 << 7;
        uVar31 = uVar31 >> 0x19 | uVar31 << 7;
        uVar45 = uVar35 ^ uVar45;
        uVar33 = uVar12 >> 0x19 | uVar12 << 7;
        uVar45 = uVar45 >> 0x19 | uVar45 << 7;
        uVar32 = uVar44 + uVar32;
        uVar47 = uVar31 + uVar47;
        uVar39 = uVar45 + uVar39;
        uVar46 = uVar46 + uVar33;
        uVar37 = uVar37 ^ uVar32;
        uVar48 = uVar47 ^ uVar48;
        uVar42 = uVar39 ^ uVar42;
        uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
        uVar9 = uVar46 ^ uVar9;
        uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
        uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
        uVar24 = uVar37 + uVar24;
        uVar35 = uVar48 + uVar35;
        uVar29 = uVar42 + uVar29;
        uVar44 = uVar24 ^ uVar44;
        uVar31 = uVar35 ^ uVar31;
        uVar28 = uVar9 + uVar28;
        uVar45 = uVar29 ^ uVar45;
        uVar10 = uVar44 >> 0x14 | uVar44 << 0xc;
        uVar33 = uVar28 ^ uVar33;
        uVar11 = uVar31 >> 0x14 | uVar31 << 0xc;
        uVar12 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar13 = uVar33 >> 0x14 | uVar33 << 0xc;
        uVar32 = uVar10 + uVar32;
        uVar47 = uVar11 + uVar47;
        uVar39 = uVar12 + uVar39;
        uVar46 = uVar13 + uVar46;
        uVar37 = uVar32 ^ uVar37;
        uVar48 = uVar47 ^ uVar48;
        uVar42 = uVar39 ^ uVar42;
        uVar33 = uVar37 >> 0x18 | uVar37 << 8;
        uVar9 = uVar46 ^ uVar9;
        uVar45 = uVar48 >> 0x18 | uVar48 << 8;
        uVar44 = uVar42 >> 0x18 | uVar42 << 8;
        uVar31 = uVar9 >> 0x18 | uVar9 << 8;
        uVar24 = uVar33 + uVar24;
        uVar35 = uVar45 + uVar35;
        uVar29 = uVar44 + uVar29;
        uVar10 = uVar24 ^ uVar10;
        uVar28 = uVar31 + uVar28;
        uVar11 = uVar35 ^ uVar11;
        uVar12 = uVar29 ^ uVar12;
        uVar42 = uVar10 >> 0x19 | uVar10 << 7;
        uVar13 = uVar28 ^ uVar13;
        uVar48 = uVar11 >> 0x19 | uVar11 << 7;
        uVar37 = uVar12 >> 0x19 | uVar12 << 7;
        uVar38 = (ulong)(uVar13 >> 0x19 | uVar13 << 7);
      } while (iVar41 != 0);
      iVar41 = uVar32 + 0x61707865;
      iVar40 = uVar47 + 0x3320646e;
      bStack_2f8 = (byte)(uVar39 + 0x79622d32) ^ 0x4f;
      bStack_2f7 = (byte)(uVar39 + 0x79622d32 >> 8) ^ 0x6f;
      local_300 = CONCAT16((byte)(local_6a8 >> 0x30) ^ (byte)((uint)iVar40 >> 0x10),
                           CONCAT15((byte)(local_6a8 >> 0x28) ^ (byte)((uint)iVar40 >> 8),
                                    CONCAT14((byte)(local_6a8 >> 0x20) ^ (byte)iVar40,
                                             CONCAT13((byte)(local_6a8 >> 0x18) ^
                                                      (byte)((uint)iVar41 >> 0x18),
                                                      CONCAT12((byte)(local_6a8 >> 0x10) ^
                                                               (byte)((uint)iVar41 >> 0x10),
                                                               CONCAT11((byte)(local_6a8 >> 8) ^
                                                                        (byte)((uint)iVar41 >> 8),
                                                                        (byte)local_6a8 ^
                                                                        (byte)iVar41))))));
      bStack_2f9 = bStack_2f9 ^ (byte)((uint)iVar40 >> 0x18);
      uVar38 = FUN_00530984(local_658,&local_490,local_594,&local_300,pbVar57,0xffffffff);
      if ((uVar38 & 1) == 0) goto LAB_0056a738;
      uStack_30c = 0;
      uVar39 = 0;
      uVar44 = 0xba;
      uVar45 = 0x3d401219;
      uVar46 = 0x20c005b7;
      iVar41 = 10;
      uVar37 = 0x61707865;
      uVar32 = 0x3320646e;
      uVar28 = 0x79622d32;
      uVar47 = 0x6b206574;
      uVar38 = uVar53;
      uVar29 = local_650;
      uVar48 = local_63c;
      uVar33 = local_644;
      uVar24 = local_640;
      uVar35 = (uint)local_638;
      uVar31 = uVar36;
      uVar42 = local_64c;
      do {
        uVar37 = uVar37 + (uint)uVar38;
        uVar39 = uVar39 ^ uVar37;
        uVar46 = uVar46 ^ uVar32 + uVar31;
        uVar45 = uVar45 ^ uVar28 + uVar33;
        uVar9 = uVar39 >> 0x10 | uVar39 << 0x10;
        uVar44 = uVar44 ^ uVar47 + uVar42;
        uVar11 = uVar46 >> 0x10 | uVar46 << 0x10;
        uVar10 = uVar45 >> 0x10 | uVar45 << 0x10;
        uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
        uVar29 = uVar9 + uVar29;
        iVar41 = iVar41 + -1;
        uVar48 = uVar11 + uVar48;
        uVar24 = uVar10 + uVar24;
        uVar39 = uVar29 ^ (uint)uVar38;
        uVar46 = uVar48 ^ uVar31;
        uVar45 = uVar24 ^ uVar33;
        uVar35 = uVar44 + uVar35;
        uVar12 = uVar39 >> 0x14 | uVar39 << 0xc;
        uVar39 = uVar35 ^ uVar42;
        uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
        uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
        uVar37 = uVar12 + uVar37;
        uVar28 = uVar45 + uVar28 + uVar33;
        uVar32 = uVar46 + uVar32 + uVar31;
        uVar47 = uVar39 + uVar47 + uVar42;
        uVar9 = uVar37 ^ uVar9;
        uVar10 = uVar28 ^ uVar10;
        uVar11 = uVar32 ^ uVar11;
        uVar31 = uVar9 >> 0x18 | uVar9 << 8;
        uVar44 = uVar47 ^ uVar44;
        uVar42 = uVar10 >> 0x18 | uVar10 << 8;
        uVar33 = uVar11 >> 0x18 | uVar11 << 8;
        uVar44 = uVar44 >> 0x18 | uVar44 << 8;
        uVar29 = uVar31 + uVar29;
        uVar24 = uVar42 + uVar24;
        uVar48 = uVar33 + uVar48;
        uVar12 = uVar29 ^ uVar12;
        uVar45 = uVar24 ^ uVar45;
        uVar35 = uVar44 + uVar35;
        uVar46 = uVar48 ^ uVar46;
        uVar45 = uVar45 >> 0x19 | uVar45 << 7;
        uVar39 = uVar35 ^ uVar39;
        uVar46 = uVar46 >> 0x19 | uVar46 << 7;
        uVar9 = uVar12 >> 0x19 | uVar12 << 7;
        uVar39 = uVar39 >> 0x19 | uVar39 << 7;
        uVar32 = uVar45 + uVar32;
        uVar37 = uVar46 + uVar37;
        uVar28 = uVar39 + uVar28;
        uVar47 = uVar47 + uVar9;
        uVar31 = uVar32 ^ uVar31;
        uVar44 = uVar44 ^ uVar37;
        uVar33 = uVar28 ^ uVar33;
        uVar42 = uVar47 ^ uVar42;
        uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
        uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar35 = uVar31 + uVar35;
        uVar24 = uVar44 + uVar24;
        uVar29 = uVar33 + uVar29;
        uVar45 = uVar35 ^ uVar45;
        uVar48 = uVar42 + uVar48;
        uVar46 = uVar24 ^ uVar46;
        uVar39 = uVar29 ^ uVar39;
        uVar9 = uVar48 ^ uVar9;
        uVar10 = uVar46 >> 0x14 | uVar46 << 0xc;
        uVar11 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar12 = uVar39 >> 0x14 | uVar39 << 0xc;
        uVar9 = uVar9 >> 0x14 | uVar9 << 0xc;
        uVar37 = uVar10 + uVar37;
        uVar32 = uVar11 + uVar32;
        uVar28 = uVar12 + uVar28;
        uVar47 = uVar9 + uVar47;
        uVar44 = uVar37 ^ uVar44;
        uVar31 = uVar32 ^ uVar31;
        uVar33 = uVar28 ^ uVar33;
        uVar42 = uVar47 ^ uVar42;
        uVar44 = uVar44 >> 0x18 | uVar44 << 8;
        uVar39 = uVar31 >> 0x18 | uVar31 << 8;
        uVar46 = uVar33 >> 0x18 | uVar33 << 8;
        uVar45 = uVar42 >> 0x18 | uVar42 << 8;
        uVar24 = uVar44 + uVar24;
        uVar35 = uVar39 + uVar35;
        uVar29 = uVar46 + uVar29;
        uVar48 = uVar45 + uVar48;
        uVar10 = uVar24 ^ uVar10;
        uVar11 = uVar35 ^ uVar11;
        uVar12 = uVar29 ^ uVar12;
        uVar9 = uVar48 ^ uVar9;
        uVar31 = uVar10 >> 0x19 | uVar10 << 7;
        uVar33 = uVar11 >> 0x19 | uVar11 << 7;
        uVar42 = uVar12 >> 0x19 | uVar12 << 7;
        uVar9 = uVar9 >> 0x19 | uVar9 << 7;
        uVar38 = (ulong)uVar9;
      } while (iVar41 != 0);
      auVar17._8_8_ = uStack_668;
      auVar17._0_8_ = local_670;
      iVar41 = local_648 + uVar9;
      iVar40 = uVar32 + 0x3320646e;
      auVar66._4_4_ = iVar41;
      auVar66._0_4_ = iVar41;
      auVar66._8_4_ = iVar41;
      auVar66._12_4_ = iVar41;
      auVar82 = NEON_ushl(auVar66,auVar17,4);
      iVar1 = uVar47 + 0x6b206574;
      uStack_310 = CONCAT13(auVar82[4],CONCAT12(auVar82[0],(short)iVar41)) ^ 0x5f39c815;
      local_320 = CONCAT17((char)((uint)iVar40 >> 0x18),
                           CONCAT16((char)((uint)iVar40 >> 0x10),
                                    CONCAT15((char)((uint)iVar40 >> 8),
                                             CONCAT14((char)iVar40,uVar37 + 0x61707865)))) ^
                  0xdca90e60c211f2b2;
      uVar23 = CONCAT14((char)iVar1,uVar28 + 0x79622d32);
      uStack_318 = uVar23 ^ 0xafeaee8fc3;
      uStack_313 = (uint3)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                    CONCAT16((char)((uint)iVar1 >> 0x10),
                                             CONCAT15((char)((uint)iVar1 >> 8),uVar23))) >> 0x28) ^
                   0xb211a2;
      uVar38 = FUN_00530984(local_658,&local_490,local_598,&local_320,local_67c,0xffffffff);
      if ((uVar38 & 1) == 0) goto LAB_0056a738;
      uStack_32c = 0;
      uVar39 = 0;
      uVar44 = 0xbb;
      uVar45 = 0x15d08df1;
      uVar46 = 0x3118aae;
      iVar41 = 10;
      uVar37 = 0x61707865;
      uVar32 = 0x3320646e;
      uVar28 = 0x79622d32;
      uVar47 = 0x6b206574;
      uVar38 = uVar53;
      uVar29 = local_650;
      uVar33 = local_644;
      uVar24 = local_640;
      uVar35 = (uint)local_638;
      uVar31 = uVar36;
      uVar48 = local_63c;
      uVar42 = local_64c;
      do {
        uVar37 = uVar37 + (uint)uVar38;
        uVar39 = uVar39 ^ uVar37;
        uVar46 = uVar46 ^ uVar32 + uVar31;
        uVar45 = uVar45 ^ uVar28 + uVar33;
        uVar9 = uVar39 >> 0x10 | uVar39 << 0x10;
        uVar44 = uVar44 ^ uVar47 + uVar42;
        uVar11 = uVar46 >> 0x10 | uVar46 << 0x10;
        uVar10 = uVar45 >> 0x10 | uVar45 << 0x10;
        uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
        uVar29 = uVar9 + uVar29;
        iVar41 = iVar41 + -1;
        uVar48 = uVar11 + uVar48;
        uVar24 = uVar10 + uVar24;
        uVar39 = uVar29 ^ (uint)uVar38;
        uVar46 = uVar48 ^ uVar31;
        uVar45 = uVar24 ^ uVar33;
        uVar35 = uVar44 + uVar35;
        uVar12 = uVar39 >> 0x14 | uVar39 << 0xc;
        uVar39 = uVar35 ^ uVar42;
        uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
        uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
        uVar37 = uVar12 + uVar37;
        uVar28 = uVar45 + uVar28 + uVar33;
        uVar32 = uVar46 + uVar32 + uVar31;
        uVar47 = uVar39 + uVar47 + uVar42;
        uVar9 = uVar37 ^ uVar9;
        uVar10 = uVar28 ^ uVar10;
        uVar11 = uVar32 ^ uVar11;
        uVar31 = uVar9 >> 0x18 | uVar9 << 8;
        uVar44 = uVar47 ^ uVar44;
        uVar42 = uVar10 >> 0x18 | uVar10 << 8;
        uVar33 = uVar11 >> 0x18 | uVar11 << 8;
        uVar44 = uVar44 >> 0x18 | uVar44 << 8;
        uVar29 = uVar31 + uVar29;
        uVar24 = uVar42 + uVar24;
        uVar48 = uVar33 + uVar48;
        uVar12 = uVar29 ^ uVar12;
        uVar45 = uVar24 ^ uVar45;
        uVar35 = uVar44 + uVar35;
        uVar46 = uVar48 ^ uVar46;
        uVar45 = uVar45 >> 0x19 | uVar45 << 7;
        uVar39 = uVar35 ^ uVar39;
        uVar46 = uVar46 >> 0x19 | uVar46 << 7;
        uVar9 = uVar12 >> 0x19 | uVar12 << 7;
        uVar39 = uVar39 >> 0x19 | uVar39 << 7;
        uVar32 = uVar45 + uVar32;
        uVar37 = uVar46 + uVar37;
        uVar28 = uVar39 + uVar28;
        uVar47 = uVar47 + uVar9;
        uVar31 = uVar32 ^ uVar31;
        uVar44 = uVar44 ^ uVar37;
        uVar33 = uVar28 ^ uVar33;
        uVar42 = uVar47 ^ uVar42;
        uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
        uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar35 = uVar31 + uVar35;
        uVar24 = uVar44 + uVar24;
        uVar29 = uVar33 + uVar29;
        uVar45 = uVar35 ^ uVar45;
        uVar48 = uVar42 + uVar48;
        uVar46 = uVar24 ^ uVar46;
        uVar39 = uVar29 ^ uVar39;
        uVar9 = uVar48 ^ uVar9;
        uVar10 = uVar46 >> 0x14 | uVar46 << 0xc;
        uVar11 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar12 = uVar39 >> 0x14 | uVar39 << 0xc;
        uVar9 = uVar9 >> 0x14 | uVar9 << 0xc;
        uVar37 = uVar10 + uVar37;
        uVar32 = uVar11 + uVar32;
        uVar28 = uVar12 + uVar28;
        uVar47 = uVar9 + uVar47;
        uVar44 = uVar37 ^ uVar44;
        uVar31 = uVar32 ^ uVar31;
        uVar33 = uVar28 ^ uVar33;
        uVar42 = uVar47 ^ uVar42;
        uVar44 = uVar44 >> 0x18 | uVar44 << 8;
        uVar39 = uVar31 >> 0x18 | uVar31 << 8;
        uVar46 = uVar33 >> 0x18 | uVar33 << 8;
        uVar45 = uVar42 >> 0x18 | uVar42 << 8;
        uVar24 = uVar44 + uVar24;
        uVar35 = uVar39 + uVar35;
        uVar29 = uVar46 + uVar29;
        uVar48 = uVar45 + uVar48;
        uVar10 = uVar24 ^ uVar10;
        uVar11 = uVar35 ^ uVar11;
        uVar12 = uVar29 ^ uVar12;
        uVar9 = uVar48 ^ uVar9;
        uVar31 = uVar10 >> 0x19 | uVar10 << 7;
        uVar33 = uVar11 >> 0x19 | uVar11 << 7;
        uVar42 = uVar12 >> 0x19 | uVar12 << 7;
        uVar9 = uVar9 >> 0x19 | uVar9 << 7;
        uVar38 = (ulong)uVar9;
      } while (iVar41 != 0);
      auVar18._8_8_ = uStack_668;
      auVar18._0_8_ = local_670;
      iVar41 = local_648 + uVar9;
      iVar40 = uVar32 + 0x3320646e;
      auVar67._4_4_ = iVar41;
      auVar67._0_4_ = iVar41;
      auVar67._8_4_ = iVar41;
      auVar67._12_4_ = iVar41;
      auVar82 = NEON_ushl(auVar67,auVar18,4);
      iVar1 = uVar47 + 0x6b206574;
      uStack_330 = CONCAT13(auVar82[4],CONCAT12(auVar82[0],(short)iVar41)) ^ 0xe9e81ac0;
      local_340 = CONCAT17((char)((uint)iVar40 >> 0x18),
                           CONCAT16((char)((uint)iVar40 >> 0x10),
                                    CONCAT15((char)((uint)iVar40 >> 8),
                                             CONCAT14((char)iVar40,uVar37 + 0x61707865)))) ^
                  0x6ccac077ee3a3b34;
      uVar23 = CONCAT14((char)iVar1,uVar28 + 0x79622d32);
      uStack_338 = uVar23 ^ 0xee55ff65fc;
      uStack_333 = (uint3)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                    CONCAT16((char)((uint)iVar1 >> 0x10),
                                             CONCAT15((char)((uint)iVar1 >> 8),uVar23))) >> 0x28) ^
                   0xe45fe7;
      uVar38 = FUN_005331e8(local_658,&local_490,(long)&local_5a0 + 4,&local_340,local_67c);
      if ((uVar38 & 1) == 0) goto LAB_0056a738;
      uStack_34b = 0;
      uVar39 = 0;
      uVar44 = 0xbc;
      uVar45 = 0x3915b623;
      uVar46 = 0x99c75483;
      iVar41 = 10;
      uVar37 = 0x61707865;
      uVar32 = 0x3320646e;
      uVar28 = 0x79622d32;
      uVar47 = 0x6b206574;
      uVar38 = uVar53;
      uVar29 = local_650;
      uVar33 = local_644;
      uVar35 = local_640;
      uVar24 = (uint)local_638;
      uVar31 = uVar36;
      uVar48 = local_63c;
      uVar42 = local_64c;
      do {
        uVar37 = uVar37 + (uint)uVar38;
        uVar39 = uVar39 ^ uVar37;
        uVar46 = uVar46 ^ uVar32 + uVar31;
        uVar45 = uVar45 ^ uVar28 + uVar33;
        uVar9 = uVar39 >> 0x10 | uVar39 << 0x10;
        uVar44 = uVar44 ^ uVar47 + uVar42;
        uVar10 = uVar46 >> 0x10 | uVar46 << 0x10;
        uVar11 = uVar45 >> 0x10 | uVar45 << 0x10;
        uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
        uVar29 = uVar9 + uVar29;
        iVar41 = iVar41 + -1;
        uVar48 = uVar10 + uVar48;
        uVar35 = uVar11 + uVar35;
        uVar39 = uVar29 ^ (uint)uVar38;
        uVar46 = uVar48 ^ uVar31;
        uVar24 = uVar44 + uVar24;
        uVar45 = uVar35 ^ uVar33;
        uVar12 = uVar39 >> 0x14 | uVar39 << 0xc;
        uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
        uVar39 = uVar24 ^ uVar42;
        uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
        uVar37 = uVar12 + uVar37;
        uVar32 = uVar46 + uVar32 + uVar31;
        uVar28 = uVar45 + uVar28 + uVar33;
        uVar47 = uVar39 + uVar47 + uVar42;
        uVar9 = uVar37 ^ uVar9;
        uVar10 = uVar32 ^ uVar10;
        uVar11 = uVar28 ^ uVar11;
        uVar31 = uVar9 >> 0x18 | uVar9 << 8;
        uVar44 = uVar47 ^ uVar44;
        uVar33 = uVar10 >> 0x18 | uVar10 << 8;
        uVar42 = uVar11 >> 0x18 | uVar11 << 8;
        uVar44 = uVar44 >> 0x18 | uVar44 << 8;
        uVar29 = uVar31 + uVar29;
        uVar48 = uVar33 + uVar48;
        uVar35 = uVar42 + uVar35;
        uVar12 = uVar29 ^ uVar12;
        uVar46 = uVar48 ^ uVar46;
        uVar24 = uVar44 + uVar24;
        uVar45 = uVar35 ^ uVar45;
        uVar46 = uVar46 >> 0x19 | uVar46 << 7;
        uVar39 = uVar24 ^ uVar39;
        uVar45 = uVar45 >> 0x19 | uVar45 << 7;
        uVar9 = uVar12 >> 0x19 | uVar12 << 7;
        uVar39 = uVar39 >> 0x19 | uVar39 << 7;
        uVar37 = uVar46 + uVar37;
        uVar32 = uVar45 + uVar32;
        uVar28 = uVar39 + uVar28;
        uVar47 = uVar47 + uVar9;
        uVar44 = uVar44 ^ uVar37;
        uVar31 = uVar32 ^ uVar31;
        uVar33 = uVar28 ^ uVar33;
        uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
        uVar42 = uVar47 ^ uVar42;
        uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar35 = uVar44 + uVar35;
        uVar24 = uVar31 + uVar24;
        uVar29 = uVar33 + uVar29;
        uVar46 = uVar35 ^ uVar46;
        uVar48 = uVar42 + uVar48;
        uVar45 = uVar24 ^ uVar45;
        uVar39 = uVar29 ^ uVar39;
        uVar10 = uVar46 >> 0x14 | uVar46 << 0xc;
        uVar9 = uVar48 ^ uVar9;
        uVar11 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar12 = uVar39 >> 0x14 | uVar39 << 0xc;
        uVar9 = uVar9 >> 0x14 | uVar9 << 0xc;
        uVar37 = uVar10 + uVar37;
        uVar32 = uVar11 + uVar32;
        uVar28 = uVar12 + uVar28;
        uVar47 = uVar9 + uVar47;
        uVar44 = uVar37 ^ uVar44;
        uVar31 = uVar32 ^ uVar31;
        uVar33 = uVar28 ^ uVar33;
        uVar44 = uVar44 >> 0x18 | uVar44 << 8;
        uVar42 = uVar47 ^ uVar42;
        uVar39 = uVar31 >> 0x18 | uVar31 << 8;
        uVar46 = uVar33 >> 0x18 | uVar33 << 8;
        uVar45 = uVar42 >> 0x18 | uVar42 << 8;
        uVar35 = uVar44 + uVar35;
        uVar24 = uVar39 + uVar24;
        uVar29 = uVar46 + uVar29;
        uVar10 = uVar35 ^ uVar10;
        uVar48 = uVar45 + uVar48;
        uVar11 = uVar24 ^ uVar11;
        uVar12 = uVar29 ^ uVar12;
        uVar31 = uVar10 >> 0x19 | uVar10 << 7;
        uVar9 = uVar48 ^ uVar9;
        uVar33 = uVar11 >> 0x19 | uVar11 << 7;
        uVar42 = uVar12 >> 0x19 | uVar12 << 7;
        uVar9 = uVar9 >> 0x19 | uVar9 << 7;
        uVar38 = (ulong)uVar9;
      } while (iVar41 != 0);
      auVar19._8_8_ = uStack_668;
      auVar19._0_8_ = local_670;
      iVar41 = local_648 + uVar9;
      auVar68._4_4_ = iVar41;
      auVar68._0_4_ = iVar41;
      auVar68._8_4_ = iVar41;
      auVar68._12_4_ = iVar41;
      iVar40 = uVar32 + 0x3320646e;
      pbVar57 = (byte *)(ulong)local_67c;
      auVar82 = NEON_ushl(auVar68,auVar19,4);
      iVar1 = uVar47 + 0x6b206574;
      bStack_34c = (char)local_674 + (char)uVar31 ^ 0x23;
      uStack_350 = CONCAT13(auVar82[4],CONCAT12(auVar82[0],(short)iVar41)) ^ 0x1c8e19e4;
      local_360 = CONCAT17((char)((uint)iVar40 >> 0x18),
                           CONCAT16((char)((uint)iVar40 >> 0x10),
                                    CONCAT15((char)((uint)iVar40 >> 8),
                                             CONCAT14((char)iVar40,uVar37 + 0x61707865)))) ^
                  0x4c2c736558eb138b;
      uVar22 = CONCAT15((char)((uint)iVar1 >> 8),CONCAT14((char)iVar1,uVar28 + 0x79622d32));
      uStack_358 = uVar22 ^ 0x625b34017622;
      uStack_352 = (ushort)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                     CONCAT16((char)((uint)iVar1 >> 0x10),uVar22)) >> 0x30) ^ 0x13d6
      ;
      uVar38 = FUN_005331e8(local_658,&local_490,&local_5a0,&local_360,pbVar57);
      uVar48 = local_644;
      uVar37 = local_64c;
      uVar29 = local_650;
      if ((uVar38 & 1) == 0) goto LAB_0056a738;
      uVar35 = (uint)local_638;
      if ((((local_594[0] & 0x60) != 0x40) && (0xc < (local_594[0] & 0x7f))) &&
         ((local_594[0] & 0x7f) != 0xf)) {
        uVar38 = local_638 & 0xffffffff;
        uStack_36a = 0;
        uVar28 = 0;
        uVar46 = 0xbd;
        uVar39 = 0x307cec89;
        uVar47 = 0xb5df637c;
        iVar41 = 10;
        uVar32 = 0x6b206574;
        uVar48 = 0x79622d32;
        uVar37 = 0x3320646e;
        uVar45 = local_644;
        uVar44 = local_64c;
        uVar35 = local_640;
        uVar24 = local_650;
        uVar29 = local_63c;
        do {
          uVar31 = (int)uVar55 + (uint)uVar53;
          uVar37 = uVar37 + (uint)uVar54;
          uVar28 = uVar28 ^ uVar31;
          uVar47 = uVar47 ^ uVar37;
          uVar39 = uVar39 ^ uVar48 + uVar45;
          uVar36 = uVar28 >> 0x10 | uVar28 << 0x10;
          uVar46 = uVar46 ^ uVar32 + uVar44;
          uVar42 = uVar47 >> 0x10 | uVar47 << 0x10;
          uVar9 = uVar39 >> 0x10 | uVar39 << 0x10;
          uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
          uVar24 = uVar36 + uVar24;
          iVar41 = iVar41 + -1;
          uVar29 = uVar42 + uVar29;
          uVar35 = uVar9 + uVar35;
          uVar28 = uVar24 ^ (uint)uVar53;
          uVar33 = uVar46 + (int)uVar38;
          uVar47 = uVar29 ^ (uint)uVar54;
          uVar39 = uVar35 ^ uVar45;
          uVar10 = uVar28 >> 0x14 | uVar28 << 0xc;
          uVar28 = uVar33 ^ uVar44;
          uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
          uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
          uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
          uVar31 = uVar10 + uVar31;
          uVar37 = uVar47 + uVar37;
          uVar48 = uVar39 + uVar48 + uVar45;
          uVar32 = uVar28 + uVar32 + uVar44;
          uVar36 = uVar31 ^ uVar36;
          uVar42 = uVar37 ^ uVar42;
          uVar9 = uVar48 ^ uVar9;
          uVar45 = uVar36 >> 0x18 | uVar36 << 8;
          uVar46 = uVar32 ^ uVar46;
          uVar44 = uVar42 >> 0x18 | uVar42 << 8;
          uVar36 = uVar9 >> 0x18 | uVar9 << 8;
          uVar46 = uVar46 >> 0x18 | uVar46 << 8;
          uVar24 = uVar45 + uVar24;
          uVar29 = uVar44 + uVar29;
          uVar35 = uVar36 + uVar35;
          uVar10 = uVar24 ^ uVar10;
          uVar33 = uVar46 + uVar33;
          uVar47 = uVar29 ^ uVar47;
          uVar39 = uVar35 ^ uVar39;
          uVar28 = uVar33 ^ uVar28;
          uVar47 = uVar47 >> 0x19 | uVar47 << 7;
          uVar39 = uVar39 >> 0x19 | uVar39 << 7;
          uVar28 = uVar28 >> 0x19 | uVar28 << 7;
          uVar42 = uVar10 >> 0x19 | uVar10 << 7;
          uVar31 = uVar47 + uVar31;
          uVar37 = uVar39 + uVar37;
          uVar48 = uVar28 + uVar48;
          uVar32 = uVar32 + uVar42;
          uVar46 = uVar46 ^ uVar31;
          uVar45 = uVar37 ^ uVar45;
          uVar44 = uVar48 ^ uVar44;
          uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
          uVar36 = uVar32 ^ uVar36;
          uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
          uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
          uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
          uVar35 = uVar46 + uVar35;
          uVar33 = uVar45 + uVar33;
          uVar24 = uVar44 + uVar24;
          uVar47 = uVar35 ^ uVar47;
          uVar39 = uVar33 ^ uVar39;
          uVar28 = uVar24 ^ uVar28;
          uVar29 = uVar36 + uVar29;
          uVar9 = uVar47 >> 0x14 | uVar47 << 0xc;
          uVar42 = uVar29 ^ uVar42;
          uVar11 = uVar39 >> 0x14 | uVar39 << 0xc;
          uVar10 = uVar28 >> 0x14 | uVar28 << 0xc;
          uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
          uVar31 = uVar9 + uVar31;
          uVar55 = (ulong)uVar31;
          uVar37 = uVar11 + uVar37;
          uVar48 = uVar10 + uVar48;
          uVar32 = uVar42 + uVar32;
          uVar46 = uVar31 ^ uVar46;
          uVar45 = uVar37 ^ uVar45;
          uVar44 = uVar48 ^ uVar44;
          uVar46 = uVar46 >> 0x18 | uVar46 << 8;
          uVar36 = uVar32 ^ uVar36;
          uVar28 = uVar45 >> 0x18 | uVar45 << 8;
          uVar47 = uVar44 >> 0x18 | uVar44 << 8;
          uVar39 = uVar36 >> 0x18 | uVar36 << 8;
          uVar35 = uVar46 + uVar35;
          uVar33 = uVar28 + uVar33;
          uVar38 = (ulong)uVar33;
          uVar24 = uVar47 + uVar24;
          uVar9 = uVar35 ^ uVar9;
          uVar29 = uVar39 + uVar29;
          uVar33 = uVar33 ^ uVar11;
          uVar10 = uVar24 ^ uVar10;
          uVar36 = uVar9 >> 0x19 | uVar9 << 7;
          uVar54 = (ulong)uVar36;
          uVar42 = uVar29 ^ uVar42;
          uVar45 = uVar33 >> 0x19 | uVar33 << 7;
          uVar44 = uVar10 >> 0x19 | uVar10 << 7;
          uVar33 = uVar42 >> 0x19 | uVar42 << 7;
          uVar53 = (ulong)uVar33;
        } while (iVar41 != 0);
        auVar21._8_8_ = uStack_668;
        auVar21._0_8_ = local_670;
        iVar41 = local_648 + uVar33;
        auVar72._4_4_ = iVar41;
        auVar72._0_4_ = iVar41;
        auVar72._8_4_ = iVar41;
        auVar72._12_4_ = iVar41;
        iVar40 = uVar37 + 0x3320646e;
        auVar82 = NEON_ushl(auVar72,auVar21,4);
        iVar1 = uVar32 + 0x6b206574;
        iVar2 = local_674 + uVar36;
        bStack_36c = (byte)iVar2 ^ 0x2e;
        uStack_370 = CONCAT13(auVar82[4],CONCAT12(auVar82[0],(short)iVar41)) ^ 0xb9cb18f7;
        local_380 = CONCAT17((char)((uint)iVar40 >> 0x18),
                             CONCAT16((char)((uint)iVar40 >> 0x10),
                                      CONCAT15((char)((uint)iVar40 >> 8),
                                               CONCAT14((char)iVar40,uVar31 + 0x61707865)))) ^
                    0xad8dde940e6e84d1;
        uStack_378 = CONCAT16((char)((uint)iVar1 >> 0x10),
                              CONCAT15((char)((uint)iVar1 >> 8),
                                       CONCAT14((char)iVar1,uVar48 + 0x79622d32))) ^
                     0xf599ceaa60b480;
        bStack_371 = (byte)((uint)iVar1 >> 0x18) ^ 0x91;
        bStack_36b = (byte)((uint)iVar2 >> 8) ^ 3;
        FUN_0029a058(local_5b8,&local_380);
                    /* try { // try from 0056d220 to 0056d237 has its CatchHandler @ 0056d5b0 */
        FUN_0053085c(local_658,local_5b8,local_6b0,local_67c,0xffffffff);
        if ((local_5b8[0] & 1) == 0) goto LAB_0056a738;
        pbVar30 = local_5b8;
LAB_0056d53c:
        local_4c8 = *(void **)(pbVar30 + 0x10);
        goto LAB_0056a730;
      }
      if (*local_870 <= local_598[0]) {
        uVar38 = local_638 & 0xffffffff;
        uVar28 = 0;
        uVar46 = 0xbe;
        uVar39 = 0x94f13948;
        uVar47 = 0xbe5594df;
        iVar41 = 10;
        uVar32 = 0x6b206574;
        uVar48 = 0x79622d32;
        uVar37 = 0x3320646e;
        local_390 = 0;
        uVar45 = local_644;
        uVar44 = local_64c;
        uVar35 = local_640;
        uVar24 = local_650;
        uVar29 = local_63c;
        do {
          uVar31 = (int)uVar55 + (uint)uVar53;
          uVar37 = uVar37 + (uint)uVar54;
          uVar28 = uVar28 ^ uVar31;
          uVar47 = uVar47 ^ uVar37;
          uVar39 = uVar39 ^ uVar48 + uVar45;
          uVar36 = uVar28 >> 0x10 | uVar28 << 0x10;
          uVar46 = uVar46 ^ uVar32 + uVar44;
          uVar42 = uVar47 >> 0x10 | uVar47 << 0x10;
          uVar9 = uVar39 >> 0x10 | uVar39 << 0x10;
          uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
          uVar24 = uVar36 + uVar24;
          iVar41 = iVar41 + -1;
          uVar29 = uVar42 + uVar29;
          uVar35 = uVar9 + uVar35;
          uVar28 = uVar24 ^ (uint)uVar53;
          uVar33 = uVar46 + (int)uVar38;
          uVar47 = uVar29 ^ (uint)uVar54;
          uVar39 = uVar35 ^ uVar45;
          uVar10 = uVar28 >> 0x14 | uVar28 << 0xc;
          uVar28 = uVar33 ^ uVar44;
          uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
          uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
          uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
          uVar31 = uVar10 + uVar31;
          uVar37 = uVar47 + uVar37;
          uVar48 = uVar39 + uVar48 + uVar45;
          uVar32 = uVar28 + uVar32 + uVar44;
          uVar36 = uVar31 ^ uVar36;
          uVar42 = uVar37 ^ uVar42;
          uVar9 = uVar48 ^ uVar9;
          uVar45 = uVar36 >> 0x18 | uVar36 << 8;
          uVar46 = uVar32 ^ uVar46;
          uVar44 = uVar42 >> 0x18 | uVar42 << 8;
          uVar36 = uVar9 >> 0x18 | uVar9 << 8;
          uVar46 = uVar46 >> 0x18 | uVar46 << 8;
          uVar24 = uVar45 + uVar24;
          uVar29 = uVar44 + uVar29;
          uVar35 = uVar36 + uVar35;
          uVar10 = uVar24 ^ uVar10;
          uVar33 = uVar46 + uVar33;
          uVar47 = uVar29 ^ uVar47;
          uVar39 = uVar35 ^ uVar39;
          uVar28 = uVar33 ^ uVar28;
          uVar47 = uVar47 >> 0x19 | uVar47 << 7;
          uVar39 = uVar39 >> 0x19 | uVar39 << 7;
          uVar28 = uVar28 >> 0x19 | uVar28 << 7;
          uVar42 = uVar10 >> 0x19 | uVar10 << 7;
          uVar31 = uVar47 + uVar31;
          uVar37 = uVar39 + uVar37;
          uVar48 = uVar28 + uVar48;
          uVar32 = uVar32 + uVar42;
          uVar46 = uVar46 ^ uVar31;
          uVar45 = uVar37 ^ uVar45;
          uVar44 = uVar48 ^ uVar44;
          uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
          uVar36 = uVar32 ^ uVar36;
          uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
          uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
          uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
          uVar35 = uVar46 + uVar35;
          uVar33 = uVar45 + uVar33;
          uVar24 = uVar44 + uVar24;
          uVar47 = uVar35 ^ uVar47;
          uVar39 = uVar33 ^ uVar39;
          uVar28 = uVar24 ^ uVar28;
          uVar29 = uVar36 + uVar29;
          uVar9 = uVar47 >> 0x14 | uVar47 << 0xc;
          uVar42 = uVar29 ^ uVar42;
          uVar10 = uVar39 >> 0x14 | uVar39 << 0xc;
          uVar11 = uVar28 >> 0x14 | uVar28 << 0xc;
          uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
          uVar31 = uVar9 + uVar31;
          uVar55 = (ulong)uVar31;
          uVar37 = uVar10 + uVar37;
          uVar48 = uVar11 + uVar48;
          uVar32 = uVar42 + uVar32;
          uVar46 = uVar31 ^ uVar46;
          uVar45 = uVar37 ^ uVar45;
          uVar44 = uVar48 ^ uVar44;
          uVar46 = uVar46 >> 0x18 | uVar46 << 8;
          uVar36 = uVar32 ^ uVar36;
          uVar28 = uVar45 >> 0x18 | uVar45 << 8;
          uVar47 = uVar44 >> 0x18 | uVar44 << 8;
          uVar39 = uVar36 >> 0x18 | uVar36 << 8;
          uVar35 = uVar46 + uVar35;
          uVar33 = uVar28 + uVar33;
          uVar38 = (ulong)uVar33;
          uVar24 = uVar47 + uVar24;
          uVar9 = uVar35 ^ uVar9;
          uVar29 = uVar39 + uVar29;
          uVar10 = uVar33 ^ uVar10;
          uVar11 = uVar24 ^ uVar11;
          uVar36 = uVar9 >> 0x19 | uVar9 << 7;
          uVar54 = (ulong)uVar36;
          uVar42 = uVar29 ^ uVar42;
          uVar45 = uVar10 >> 0x19 | uVar10 << 7;
          uVar44 = uVar11 >> 0x19 | uVar11 << 7;
          uVar42 = uVar42 >> 0x19 | uVar42 << 7;
          uVar53 = (ulong)uVar42;
        } while (iVar41 != 0);
        iVar41 = uVar37 + 0x3320646e;
        iVar40 = local_674 + uVar36;
        iVar1 = uVar48 + 0x79622d32;
        iVar2 = local_68c + uVar29;
        iVar5 = local_678 + uVar45;
        iVar6 = uVar32 + 0x6b206574;
        iVar7 = local_690 + uVar44;
        iVar3 = local_698 + uVar33;
        auVar73._0_8_ =
             CONCAT17((char)((uint)iVar41 >> 0x18),
                      CONCAT16((char)((uint)iVar41 >> 0x10),
                               CONCAT15((char)((uint)iVar41 >> 8),
                                        CONCAT14((char)iVar41,uVar31 + 0x61707865)))) ^
             0x69400277c0525edd;
        auVar73[8] = (byte)iVar1 ^ 0x1d;
        auVar73[9] = (byte)((uint)iVar1 >> 8) ^ 0x46;
        auVar73[10] = (byte)((uint)iVar1 >> 0x10) ^ 0x86;
        auVar73[0xb] = (byte)((uint)iVar1 >> 0x18) ^ 0x29;
        auVar73[0xc] = (byte)iVar6 ^ 0x46;
        auVar73[0xd] = (byte)((uint)iVar6 >> 8) ^ 0x34;
        auVar73[0xe] = (byte)((uint)iVar6 >> 0x10) ^ 0xbe;
        auVar73[0xf] = (byte)((uint)iVar6 >> 0x18) ^ 0xe4;
        auVar80._0_8_ =
             CONCAT17((char)((uint)iVar40 >> 0x18),
                      CONCAT16((char)((uint)iVar40 >> 0x10),
                               CONCAT15((char)((uint)iVar40 >> 8),
                                        CONCAT14((char)iVar40,local_648 + uVar42)))) ^
             0x178ded01b2e8e28f;
        auVar80[8] = (byte)iVar5 ^ 0x3a;
        auVar80[9] = (byte)((uint)iVar5 >> 8) ^ 0x2a;
        auVar80[10] = (byte)((uint)iVar5 >> 0x10) ^ 0xc0;
        auVar80[0xb] = (byte)((uint)iVar5 >> 0x18) ^ 8;
        auVar80[0xc] = (byte)iVar7 ^ 0xf1;
        auVar80[0xd] = (byte)((uint)iVar7 >> 8) ^ 100;
        auVar80[0xe] = (byte)((uint)iVar7 >> 0x10) ^ 0xf0;
        auVar80[0xf] = (byte)((uint)iVar7 >> 0x18) ^ 0x7c;
        local_3a0 = CONCAT17((char)((uint)iVar2 >> 0x18),
                             CONCAT16((char)((uint)iVar2 >> 0x10),
                                      CONCAT15((char)((uint)iVar2 >> 8),
                                               CONCAT14((char)iVar2,local_694 + uVar24)))) ^
                    0x920f0887ceb8e4e8;
        uStack_398 = CONCAT17((char)((uint)iVar3 >> 0x18),
                              CONCAT16((char)((uint)iVar3 >> 0x10),
                                       CONCAT15((char)((uint)iVar3 >> 8),
                                                CONCAT14((char)iVar3,local_69c + uVar35)))) ^
                     0x8251b551d42b845a;
        uStack_3b8 = auVar73._8_8_;
        uStack_3a8 = auVar80._8_8_;
        local_3c0 = auVar73._0_8_;
        local_3b0 = auVar80._0_8_;
        FUN_0029a058(local_5d0,&local_3c0);
                    /* try { // try from 0056d518 to 0056d52f has its CatchHandler @ 0056d59c */
        FUN_0053085c(local_658,local_5d0,local_6b0,local_67c,0xffffffff);
        if ((local_5d0[0] & 1) != 0) {
          pbVar30 = local_5d0;
          goto LAB_0056d53c;
        }
        goto LAB_0056a738;
      }
      uVar24 = 0x6b206574;
      uVar38 = (ulong)local_5a0._4_4_;
      uVar43 = *(long *)(local_870 + 0x70) - *(long *)(local_870 + 0x68) >> 2;
      if ((uVar43 < uVar38) || (uVar43 - uVar38 < (local_5a0 & 0xffffffff))) {
        uVar38 = local_638 & 0xffffffff;
        uVar28 = 0;
        uVar46 = 0xbf;
        uVar39 = 0x31b70072;
        uVar47 = 0x1ba9692f;
        iVar41 = 10;
        uVar32 = 0x79622d32;
        uVar37 = 0x3320646e;
        uVar45 = local_644;
        uVar44 = local_64c;
        uVar35 = local_640;
        uVar48 = local_63c;
        do {
          uVar31 = (int)uVar55 + (uint)uVar53;
          uVar37 = uVar37 + (uint)uVar54;
          uVar28 = uVar28 ^ uVar31;
          uVar47 = uVar47 ^ uVar37;
          uVar39 = uVar39 ^ uVar32 + uVar45;
          uVar36 = uVar28 >> 0x10 | uVar28 << 0x10;
          uVar46 = uVar46 ^ uVar24 + uVar44;
          uVar42 = uVar47 >> 0x10 | uVar47 << 0x10;
          uVar9 = uVar39 >> 0x10 | uVar39 << 0x10;
          uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
          uVar29 = uVar36 + uVar29;
          iVar41 = iVar41 + -1;
          uVar48 = uVar42 + uVar48;
          uVar35 = uVar9 + uVar35;
          uVar28 = uVar29 ^ (uint)uVar53;
          uVar33 = uVar46 + (int)uVar38;
          uVar47 = uVar48 ^ (uint)uVar54;
          uVar39 = uVar35 ^ uVar45;
          uVar10 = uVar28 >> 0x14 | uVar28 << 0xc;
          uVar28 = uVar33 ^ uVar44;
          uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
          uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
          uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
          uVar31 = uVar10 + uVar31;
          uVar37 = uVar47 + uVar37;
          uVar32 = uVar39 + uVar32 + uVar45;
          uVar24 = uVar28 + uVar24 + uVar44;
          uVar36 = uVar31 ^ uVar36;
          uVar42 = uVar37 ^ uVar42;
          uVar9 = uVar32 ^ uVar9;
          uVar45 = uVar36 >> 0x18 | uVar36 << 8;
          uVar46 = uVar24 ^ uVar46;
          uVar44 = uVar42 >> 0x18 | uVar42 << 8;
          uVar36 = uVar9 >> 0x18 | uVar9 << 8;
          uVar46 = uVar46 >> 0x18 | uVar46 << 8;
          uVar29 = uVar45 + uVar29;
          uVar48 = uVar44 + uVar48;
          uVar35 = uVar36 + uVar35;
          uVar10 = uVar29 ^ uVar10;
          uVar33 = uVar46 + uVar33;
          uVar47 = uVar48 ^ uVar47;
          uVar39 = uVar35 ^ uVar39;
          uVar28 = uVar33 ^ uVar28;
          uVar47 = uVar47 >> 0x19 | uVar47 << 7;
          uVar39 = uVar39 >> 0x19 | uVar39 << 7;
          uVar28 = uVar28 >> 0x19 | uVar28 << 7;
          uVar42 = uVar10 >> 0x19 | uVar10 << 7;
          uVar31 = uVar47 + uVar31;
          uVar37 = uVar39 + uVar37;
          uVar32 = uVar28 + uVar32;
          uVar24 = uVar24 + uVar42;
          uVar46 = uVar46 ^ uVar31;
          uVar45 = uVar37 ^ uVar45;
          uVar44 = uVar32 ^ uVar44;
          uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
          uVar36 = uVar24 ^ uVar36;
          uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
          uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
          uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
          uVar35 = uVar46 + uVar35;
          uVar33 = uVar45 + uVar33;
          uVar29 = uVar44 + uVar29;
          uVar47 = uVar35 ^ uVar47;
          uVar39 = uVar33 ^ uVar39;
          uVar28 = uVar29 ^ uVar28;
          uVar48 = uVar36 + uVar48;
          uVar9 = uVar47 >> 0x14 | uVar47 << 0xc;
          uVar42 = uVar48 ^ uVar42;
          uVar10 = uVar39 >> 0x14 | uVar39 << 0xc;
          uVar11 = uVar28 >> 0x14 | uVar28 << 0xc;
          uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
          uVar31 = uVar9 + uVar31;
          uVar55 = (ulong)uVar31;
          uVar37 = uVar10 + uVar37;
          uVar32 = uVar11 + uVar32;
          uVar24 = uVar42 + uVar24;
          uVar46 = uVar31 ^ uVar46;
          uVar45 = uVar37 ^ uVar45;
          uVar44 = uVar32 ^ uVar44;
          uVar46 = uVar46 >> 0x18 | uVar46 << 8;
          uVar36 = uVar24 ^ uVar36;
          uVar28 = uVar45 >> 0x18 | uVar45 << 8;
          uVar47 = uVar44 >> 0x18 | uVar44 << 8;
          uVar39 = uVar36 >> 0x18 | uVar36 << 8;
          uVar35 = uVar46 + uVar35;
          uVar33 = uVar28 + uVar33;
          uVar38 = (ulong)uVar33;
          uVar29 = uVar47 + uVar29;
          uVar9 = uVar35 ^ uVar9;
          uVar48 = uVar39 + uVar48;
          uVar10 = uVar33 ^ uVar10;
          uVar11 = uVar29 ^ uVar11;
          uVar36 = uVar9 >> 0x19 | uVar9 << 7;
          uVar54 = (ulong)uVar36;
          uVar42 = uVar48 ^ uVar42;
          uVar45 = uVar10 >> 0x19 | uVar10 << 7;
          uVar44 = uVar11 >> 0x19 | uVar11 << 7;
          uVar42 = uVar42 >> 0x19 | uVar42 << 7;
          uVar53 = (ulong)uVar42;
        } while (iVar41 != 0);
        iVar41 = local_69c + uVar35;
        iVar40 = uVar37 + 0x3320646e;
        auVar78._4_4_ = iVar41;
        auVar78._0_4_ = iVar41;
        auVar78._8_4_ = iVar41;
        auVar78._12_4_ = iVar41;
        auVar20._8_8_ = uStack_668;
        auVar20._0_8_ = local_670;
        auVar82 = NEON_ushl(auVar78,auVar20,4);
        iVar1 = local_674 + uVar36;
        iVar2 = uVar32 + 0x79622d32;
        iVar5 = local_678 + uVar45;
        iVar6 = local_68c + uVar48;
        iVar7 = uVar24 + 0x6b206574;
        iVar3 = local_690 + uVar44;
        local_3d0 = CONCAT17((char)((uint)iVar6 >> 0x18),
                             CONCAT16((char)((uint)iVar6 >> 0x10),
                                      CONCAT15((char)((uint)iVar6 >> 8),
                                               CONCAT14((char)iVar6,local_694 + uVar29)))) ^
                    0xfba9809ffe9e6a44;
        auVar70._0_8_ =
             CONCAT17((char)((uint)iVar40 >> 0x18),
                      CONCAT16((char)((uint)iVar40 >> 0x10),
                               CONCAT15((char)((uint)iVar40 >> 8),
                                        CONCAT14((char)iVar40,uVar31 + 0x61707865)))) ^
             0x4e32a308125ca1df;
        auVar70[8] = (byte)iVar2 ^ 0x6f;
        auVar70[9] = (byte)((uint)iVar2 >> 8) ^ 0x7e;
        auVar70[10] = (byte)((uint)iVar2 >> 0x10) ^ 0x98;
        auVar70[0xb] = (byte)((uint)iVar2 >> 0x18) ^ 0xab;
        auVar70[0xc] = (byte)iVar7 ^ 0xe9;
        auVar70[0xd] = (byte)((uint)iVar7 >> 8) ^ 0x7c;
        auVar70[0xe] = (byte)((uint)iVar7 >> 0x10) ^ 0x47;
        auVar70[0xf] = (byte)((uint)iVar7 >> 0x18) ^ 0x58;
        auVar86._0_8_ =
             CONCAT17((char)((uint)iVar1 >> 0x18),
                      CONCAT16((char)((uint)iVar1 >> 0x10),
                               CONCAT15((char)((uint)iVar1 >> 8),
                                        CONCAT14((char)iVar1,local_648 + uVar42)))) ^
             0x17b1ec0390c38e59;
        auVar86[8] = (byte)iVar5 ^ 0x72;
        auVar86[9] = (byte)((uint)iVar5 >> 8) ^ 0x56;
        auVar86[10] = (byte)((uint)iVar5 >> 0x10) ^ 0xcf;
        auVar86[0xb] = (byte)((uint)iVar5 >> 0x18) ^ 0x48;
        auVar86[0xc] = (byte)iVar3 ^ 0x8c;
        auVar86[0xd] = (byte)((uint)iVar3 >> 8) ^ 0x28;
        auVar86[0xe] = (byte)((uint)iVar3 >> 0x10) ^ 0x54;
        auVar86[0xf] = (byte)((uint)iVar3 >> 0x18) ^ 0x19;
        uStack_3e8 = auVar70._8_8_;
        uStack_3d8 = auVar86._8_8_;
        uStack_3c8 = (ulong)(CONCAT34((int3)local_698 + (int3)uVar33,
                                      CONCAT13(auVar82[4],CONCAT12(auVar82[0],(short)iVar41))) ^
                            0xe611d00000000) ^ 0x811c00c7;
        local_3f0 = auVar70._0_8_;
        local_3e0 = auVar86._0_8_;
        FUN_0029a058(local_5e8,&local_3f0);
                    /* try { // try from 0056cc44 to 0056cc5b has its CatchHandler @ 0056d5d8 */
        FUN_0053085c(local_658,local_5e8,local_6b0,local_67c,0xffffffff);
        if ((local_5e8[0] & 1) != 0) {
          pbVar30 = local_5e8;
          goto LAB_0056d53c;
        }
        goto LAB_0056a738;
      }
      iVar41 = (int)local_688;
      if (((*(ulong *)(*local_878 + (ulong)(local_5a0._4_4_ >> 6) * 8) >> (uVar38 & 0x3f) & 1) == 0)
         || (uVar38 = (local_5a0 & 0xffffffff) + uVar38,
            (*(ulong *)(*local_878 + (uVar38 >> 6) * 8) >> (uVar38 & 0x3f) & 1) == 0)) {
        uVar47 = 0;
        uVar45 = 0xc0;
        uVar46 = 0xe4952443;
        uVar39 = 0x13ab6f9f;
        iVar41 = 10;
        uVar28 = 0x79622d32;
        uVar37 = 0x3320646e;
        uVar31 = local_64c;
        uVar29 = (uint)local_638;
        uVar44 = local_644;
        uVar48 = local_650;
        uVar35 = local_640;
        uVar32 = local_63c;
        do {
          uVar33 = (int)uVar55 + (uint)uVar53;
          uVar37 = uVar37 + (uint)uVar54;
          uVar47 = uVar47 ^ uVar33;
          uVar39 = uVar39 ^ uVar37;
          uVar46 = uVar46 ^ uVar28 + uVar44;
          uVar36 = uVar47 >> 0x10 | uVar47 << 0x10;
          uVar45 = uVar45 ^ uVar24 + uVar31;
          uVar42 = uVar39 >> 0x10 | uVar39 << 0x10;
          uVar9 = uVar46 >> 0x10 | uVar46 << 0x10;
          uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
          uVar48 = uVar36 + uVar48;
          iVar41 = iVar41 + -1;
          uVar32 = uVar42 + uVar32;
          uVar35 = uVar9 + uVar35;
          uVar47 = uVar48 ^ (uint)uVar53;
          uVar29 = uVar45 + uVar29;
          uVar39 = uVar32 ^ (uint)uVar54;
          uVar46 = uVar35 ^ uVar44;
          uVar10 = uVar47 >> 0x14 | uVar47 << 0xc;
          uVar47 = uVar29 ^ uVar31;
          uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
          uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
          uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
          uVar33 = uVar10 + uVar33;
          uVar37 = uVar39 + uVar37;
          uVar28 = uVar46 + uVar28 + uVar44;
          uVar24 = uVar47 + uVar24 + uVar31;
          uVar36 = uVar33 ^ uVar36;
          uVar42 = uVar37 ^ uVar42;
          uVar9 = uVar28 ^ uVar9;
          uVar44 = uVar36 >> 0x18 | uVar36 << 8;
          uVar45 = uVar24 ^ uVar45;
          uVar31 = uVar42 >> 0x18 | uVar42 << 8;
          uVar36 = uVar9 >> 0x18 | uVar9 << 8;
          uVar45 = uVar45 >> 0x18 | uVar45 << 8;
          uVar48 = uVar44 + uVar48;
          uVar32 = uVar31 + uVar32;
          uVar35 = uVar36 + uVar35;
          uVar10 = uVar48 ^ uVar10;
          uVar29 = uVar45 + uVar29;
          uVar39 = uVar32 ^ uVar39;
          uVar46 = uVar35 ^ uVar46;
          uVar47 = uVar29 ^ uVar47;
          uVar39 = uVar39 >> 0x19 | uVar39 << 7;
          uVar46 = uVar46 >> 0x19 | uVar46 << 7;
          uVar47 = uVar47 >> 0x19 | uVar47 << 7;
          uVar42 = uVar10 >> 0x19 | uVar10 << 7;
          uVar33 = uVar39 + uVar33;
          uVar37 = uVar46 + uVar37;
          uVar28 = uVar47 + uVar28;
          uVar24 = uVar24 + uVar42;
          uVar45 = uVar45 ^ uVar33;
          uVar44 = uVar37 ^ uVar44;
          uVar31 = uVar28 ^ uVar31;
          uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
          uVar36 = uVar24 ^ uVar36;
          uVar9 = uVar44 >> 0x10 | uVar44 << 0x10;
          uVar44 = uVar31 >> 0x10 | uVar31 << 0x10;
          uVar31 = uVar36 >> 0x10 | uVar36 << 0x10;
          uVar35 = uVar45 + uVar35;
          uVar29 = uVar9 + uVar29;
          uVar48 = uVar44 + uVar48;
          uVar39 = uVar35 ^ uVar39;
          uVar46 = uVar29 ^ uVar46;
          uVar47 = uVar48 ^ uVar47;
          uVar32 = uVar31 + uVar32;
          uVar36 = uVar39 >> 0x14 | uVar39 << 0xc;
          uVar42 = uVar32 ^ uVar42;
          uVar10 = uVar46 >> 0x14 | uVar46 << 0xc;
          uVar11 = uVar47 >> 0x14 | uVar47 << 0xc;
          uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
          uVar33 = uVar36 + uVar33;
          uVar55 = (ulong)uVar33;
          uVar37 = uVar10 + uVar37;
          uVar28 = uVar11 + uVar28;
          uVar24 = uVar42 + uVar24;
          uVar45 = uVar33 ^ uVar45;
          uVar9 = uVar37 ^ uVar9;
          uVar44 = uVar28 ^ uVar44;
          uVar45 = uVar45 >> 0x18 | uVar45 << 8;
          uVar31 = uVar24 ^ uVar31;
          uVar47 = uVar9 >> 0x18 | uVar9 << 8;
          uVar39 = uVar44 >> 0x18 | uVar44 << 8;
          uVar46 = uVar31 >> 0x18 | uVar31 << 8;
          uVar35 = uVar45 + uVar35;
          uVar29 = uVar47 + uVar29;
          uVar48 = uVar39 + uVar48;
          uVar36 = uVar35 ^ uVar36;
          uVar32 = uVar46 + uVar32;
          uVar10 = uVar29 ^ uVar10;
          uVar11 = uVar48 ^ uVar11;
          uVar36 = uVar36 >> 0x19 | uVar36 << 7;
          uVar54 = (ulong)uVar36;
          uVar42 = uVar32 ^ uVar42;
          uVar44 = uVar10 >> 0x19 | uVar10 << 7;
          uVar31 = uVar11 >> 0x19 | uVar11 << 7;
          uVar42 = uVar42 >> 0x19 | uVar42 << 7;
          uVar53 = (ulong)uVar42;
        } while (iVar41 != 0);
        iVar41 = uVar37 + 0x3320646e;
        iVar40 = local_68c + uVar32;
        iVar1 = local_674 + uVar36;
        iVar2 = uVar28 + 0x79622d32;
        iVar5 = local_678 + uVar44;
        iVar6 = local_698 + uVar29;
        iVar7 = uVar24 + 0x6b206574;
        iVar3 = local_690 + uVar31;
        local_410 = CONCAT17((char)((uint)iVar40 >> 0x18),
                             CONCAT16((char)((uint)iVar40 >> 0x10),
                                      CONCAT15((char)((uint)iVar40 >> 8),
                                               CONCAT14((char)iVar40,local_694 + uVar48)))) ^
                    0x71f844f0fd22e32a;
        local_400 = CONCAT22(0xe9,(ushort)(byte)((byte)uVar9 ^ 0x96) << 8);
        auVar71._0_8_ =
             CONCAT17((char)((uint)iVar41 >> 0x18),
                      CONCAT16((char)((uint)iVar41 >> 0x10),
                               CONCAT15((char)((uint)iVar41 >> 8),
                                        CONCAT14((char)iVar41,uVar33 + 0x61707865)))) ^
             0x9f2e24fd9ad594ef;
        auVar71[8] = (byte)iVar2 ^ 0x86;
        auVar71[9] = (byte)((uint)iVar2 >> 8) ^ 0xe6;
        auVar71[10] = (byte)((uint)iVar2 >> 0x10) ^ 10;
        auVar71[0xb] = (byte)((uint)iVar2 >> 0x18) ^ 0x1d;
        auVar71[0xc] = (byte)iVar7 ^ 0xd3;
        auVar71[0xd] = (byte)((uint)iVar7 >> 8) ^ 1;
        auVar71[0xe] = (byte)((uint)iVar7 >> 0x10) ^ 0xb9;
        auVar71[0xf] = (byte)((uint)iVar7 >> 0x18) ^ 0x30;
        uStack_408 = CONCAT17((char)((uint)iVar6 >> 0x18),
                              CONCAT16((char)((uint)iVar6 >> 0x10),
                                       CONCAT15((char)((uint)iVar6 >> 8),
                                                CONCAT14((char)iVar6,local_69c + uVar35)))) ^
                     0x2c36a76d9e6b62b0;
        uStack_428 = auVar71._8_8_;
        auVar79._0_8_ =
             CONCAT17((char)((uint)iVar1 >> 0x18),
                      CONCAT16((char)((uint)iVar1 >> 0x10),
                               CONCAT15((char)((uint)iVar1 >> 8),
                                        CONCAT14((char)iVar1,local_648 + uVar42)))) ^
             0xe6ca0d400395b3eb;
        auVar79[8] = (byte)iVar5 ^ 0xb3;
        auVar79[9] = (byte)((uint)iVar5 >> 8) ^ 0x87;
        auVar79[10] = (byte)((uint)iVar5 >> 0x10) ^ 0x6f;
        auVar79[0xb] = (byte)((uint)iVar5 >> 0x18) ^ 0x24;
        auVar79[0xc] = (byte)iVar3 ^ 0x71;
        auVar79[0xd] = (byte)((uint)iVar3 >> 8) ^ 199;
        auVar79[0xe] = (byte)((uint)iVar3 >> 0x10) ^ 0x27;
        auVar79[0xf] = (byte)((uint)iVar3 >> 0x18) ^ 0x3d;
        local_400 = (uint3)(CONCAT12((char)(uVar9 >> 8),
                                     (short)CONCAT31(local_400._1_3_,(char)(uVar9 >> 0x18))) ^
                           0xe90000) ^ 0xb0;
        uStack_418 = auVar79._8_8_;
        local_430 = auVar71._0_8_;
        local_420 = auVar79._0_8_;
        FUN_0029a058(local_600,&local_430);
                    /* try { // try from 0056cf50 to 0056cf67 has its CatchHandler @ 0056d5c4 */
        FUN_0053085c(local_658,local_600,local_6b0,local_67c,0xffffffff);
        if ((local_600[0] & 1) != 0) {
          pbVar30 = local_600;
          goto LAB_0056d53c;
        }
        goto LAB_0056a738;
      }
      local_60c = local_594[0];
      local_60b = local_598[0];
      local_608 = local_5a0._4_4_;
      local_604 = (undefined4)uVar38;
      FUN_0057609c(local_890,&local_60c);
      uVar24 = iVar41 + 1;
    } while (uVar24 < (uint)local_6b8);
    local_688 = local_478;
    uVar38 = local_480;
  }
  uVar24 = 0x6b206574;
  local_638 = uVar38;
  if (uVar38 == local_688) {
LAB_0056c668:
    if (*(long *)(local_858 + 0x28) == local_78) {
      return true;
    }
    goto LAB_0056c680;
  }
  uVar46 = 0;
  uVar31 = 0xc1;
  uStack_438 = 0;
  uVar44 = 0xa22ae1e5;
  uVar45 = 0xd8c79c95;
  iVar41 = 10;
  uVar39 = 0x79622d32;
  uVar32 = 0x3320646e;
  uVar28 = local_640;
  uVar47 = local_63c;
  do {
    uVar33 = (int)uVar55 + (uint)uVar53;
    uVar32 = uVar32 + (uint)uVar54;
    uVar46 = uVar46 ^ uVar33;
    uVar45 = uVar45 ^ uVar32;
    uVar44 = uVar44 ^ uVar39 + uVar48;
    uVar36 = uVar46 >> 0x10 | uVar46 << 0x10;
    uVar31 = uVar31 ^ uVar24 + uVar37;
    uVar42 = uVar45 >> 0x10 | uVar45 << 0x10;
    uVar9 = uVar44 >> 0x10 | uVar44 << 0x10;
    uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
    uVar29 = uVar36 + uVar29;
    iVar41 = iVar41 + -1;
    uVar47 = uVar42 + uVar47;
    uVar28 = uVar9 + uVar28;
    uVar46 = uVar29 ^ (uint)uVar53;
    uVar35 = uVar31 + uVar35;
    uVar45 = uVar47 ^ (uint)uVar54;
    uVar44 = uVar28 ^ uVar48;
    uVar10 = uVar46 >> 0x14 | uVar46 << 0xc;
    uVar46 = uVar35 ^ uVar37;
    uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
    uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
    uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
    uVar33 = uVar10 + uVar33;
    uVar32 = uVar45 + uVar32;
    uVar39 = uVar44 + uVar39 + uVar48;
    uVar24 = uVar46 + uVar24 + uVar37;
    uVar36 = uVar33 ^ uVar36;
    uVar42 = uVar32 ^ uVar42;
    uVar9 = uVar39 ^ uVar9;
    uVar48 = uVar36 >> 0x18 | uVar36 << 8;
    uVar31 = uVar24 ^ uVar31;
    uVar36 = uVar42 >> 0x18 | uVar42 << 8;
    uVar42 = uVar9 >> 0x18 | uVar9 << 8;
    uVar37 = uVar31 >> 0x18 | uVar31 << 8;
    uVar29 = uVar48 + uVar29;
    uVar47 = uVar36 + uVar47;
    uVar28 = uVar42 + uVar28;
    uVar10 = uVar29 ^ uVar10;
    uVar35 = uVar37 + uVar35;
    uVar45 = uVar47 ^ uVar45;
    uVar44 = uVar28 ^ uVar44;
    uVar46 = uVar35 ^ uVar46;
    uVar45 = uVar45 >> 0x19 | uVar45 << 7;
    uVar44 = uVar44 >> 0x19 | uVar44 << 7;
    uVar46 = uVar46 >> 0x19 | uVar46 << 7;
    uVar31 = uVar10 >> 0x19 | uVar10 << 7;
    uVar33 = uVar45 + uVar33;
    uVar32 = uVar44 + uVar32;
    uVar39 = uVar46 + uVar39;
    uVar24 = uVar24 + uVar31;
    uVar37 = uVar37 ^ uVar33;
    uVar48 = uVar32 ^ uVar48;
    uVar36 = uVar39 ^ uVar36;
    uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
    uVar42 = uVar24 ^ uVar42;
    uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
    uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
    uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
    uVar28 = uVar37 + uVar28;
    uVar35 = uVar48 + uVar35;
    uVar29 = uVar36 + uVar29;
    uVar45 = uVar28 ^ uVar45;
    uVar44 = uVar35 ^ uVar44;
    uVar46 = uVar29 ^ uVar46;
    uVar47 = uVar42 + uVar47;
    uVar9 = uVar45 >> 0x14 | uVar45 << 0xc;
    uVar31 = uVar47 ^ uVar31;
    uVar10 = uVar44 >> 0x14 | uVar44 << 0xc;
    uVar11 = uVar46 >> 0x14 | uVar46 << 0xc;
    uVar12 = uVar31 >> 0x14 | uVar31 << 0xc;
    uVar33 = uVar9 + uVar33;
    uVar55 = (ulong)uVar33;
    uVar32 = uVar10 + uVar32;
    uVar39 = uVar11 + uVar39;
    uVar24 = uVar12 + uVar24;
    uVar37 = uVar33 ^ uVar37;
    uVar48 = uVar32 ^ uVar48;
    uVar36 = uVar39 ^ uVar36;
    uVar31 = uVar37 >> 0x18 | uVar37 << 8;
    uVar42 = uVar24 ^ uVar42;
    uVar46 = uVar48 >> 0x18 | uVar48 << 8;
    uVar45 = uVar36 >> 0x18 | uVar36 << 8;
    uVar44 = uVar42 >> 0x18 | uVar42 << 8;
    uVar28 = uVar31 + uVar28;
    uVar35 = uVar46 + uVar35;
    uVar29 = uVar45 + uVar29;
    uVar9 = uVar28 ^ uVar9;
    uVar47 = uVar44 + uVar47;
    uVar10 = uVar35 ^ uVar10;
    uVar11 = uVar29 ^ uVar11;
    uVar36 = uVar9 >> 0x19 | uVar9 << 7;
    uVar54 = (ulong)uVar36;
    uVar12 = uVar47 ^ uVar12;
    uVar48 = uVar10 >> 0x19 | uVar10 << 7;
    uVar37 = uVar11 >> 0x19 | uVar11 << 7;
    uVar42 = uVar12 >> 0x19 | uVar12 << 7;
    uVar53 = (ulong)uVar42;
  } while (iVar41 != 0);
  iVar41 = uVar32 + 0x3320646e;
  iVar40 = local_674 + uVar36;
  iVar1 = uVar39 + 0x79622d32;
  iVar2 = local_678 + uVar48;
  iVar5 = uVar24 + 0x6b206574;
  iVar6 = local_690 + uVar37;
  iVar7 = local_68c + uVar47;
  auVar69._0_8_ =
       CONCAT17((char)((uint)iVar41 >> 0x18),
                CONCAT16((char)((uint)iVar41 >> 0x10),
                         CONCAT15((char)((uint)iVar41 >> 8),
                                  CONCAT14((char)iVar41,uVar33 + 0x61707865)))) ^ 0xe2b8084c98453e93
  ;
  auVar69[8] = (byte)iVar1 ^ 0x34;
  auVar69[9] = (byte)((uint)iVar1 >> 8) ^ 0xf8;
  auVar69[10] = (byte)((uint)iVar1 >> 0x10) ^ 0xe;
  auVar69[0xb] = (byte)((uint)iVar1 >> 0x18) ^ 0x2b;
  auVar69[0xc] = (byte)iVar5 ^ 0x20;
  auVar69[0xd] = (byte)((uint)iVar5 >> 8) ^ 0xd7;
  auVar69[0xe] = (byte)((uint)iVar5 >> 0x10) ^ 0x27;
  auVar69[0xf] = (byte)((uint)iVar5 >> 0x18) ^ 0x68;
  auVar77._0_8_ =
       CONCAT17((char)((uint)iVar40 >> 0x18),
                CONCAT16((char)((uint)iVar40 >> 0x10),
                         CONCAT15((char)((uint)iVar40 >> 8),
                                  CONCAT14((char)iVar40,local_648 + uVar42)))) ^ 0x35c7e63f72b9abc3;
  auVar77[8] = (byte)iVar2 ^ 0xc3;
  auVar77[9] = (byte)((uint)iVar2 >> 8) ^ 0xb2;
  auVar77[10] = (byte)((uint)iVar2 >> 0x10) ^ 0xfb;
  auVar77[0xb] = (byte)((uint)iVar2 >> 0x18) ^ 0xbe;
  auVar77[0xc] = (byte)iVar6 ^ 0x4e;
  auVar77[0xd] = (byte)((uint)iVar6 >> 8) ^ 0xec;
  auVar77[0xe] = (byte)((uint)iVar6 >> 0x10) ^ 0x2e;
  auVar77[0xf] = (byte)((uint)iVar6 >> 0x18) ^ 0x76;
  local_440 = (byte)(local_694 + uVar29) ^ 0xfd;
  uStack_43f = (uint7)(CONCAT17((char)((uint)iVar7 >> 0x18),
                                CONCAT16((char)((uint)iVar7 >> 0x10),
                                         CONCAT15((char)((uint)iVar7 >> 8),
                                                  CONCAT14((char)iVar7,local_694 + uVar29)))) >> 8)
               ^ 0xc38f6da5968786;
  uStack_458 = auVar69._8_8_;
  uStack_447 = auVar77._9_7_;
  local_460 = auVar69._0_8_;
  local_450 = auVar77._0_8_;
  bStack_448 = auVar77[8];
  FUN_0029a058(local_628,&local_460);
                    /* try { // try from 0056c918 to 0056c92f has its CatchHandler @ 0056d60c */
  FUN_0053085c(local_658,local_628,local_638,pbVar57,0xffffffff);
  if ((local_628[0] & 1) == 0) goto LAB_0056a738;
  local_4c8 = local_618;
LAB_0056a730:
  free(local_4c8);
  goto LAB_0056a738;
}

