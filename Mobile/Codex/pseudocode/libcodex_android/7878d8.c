// function: FUN_007878d8
// address: 0x7878d8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_007878d8(undefined1 *param_1,undefined8 *param_2,long param_3,undefined8 param_4,
                 int *param_5,int *param_6,byte param_7,int param_8,char param_9)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 uVar11;
  byte bVar12;
  uint uVar13;
  undefined8 uVar14;
  ulong uVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  undefined1 uVar24;
  uint uVar25;
  undefined1 uVar26;
  int iVar27;
  int iVar28;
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
  uint uVar42;
  uint uVar43;
  undefined1 auVar44 [16];
  byte local_1bb0 [16];
  void *local_1ba0;
  byte local_1b98 [16];
  void *local_1b88;
  byte local_1b80 [16];
  void *local_1b70;
  byte local_1b68 [16];
  void *local_1b58;
  byte local_1b50 [16];
  void *local_1b40;
  byte local_1b38 [16];
  void *local_1b28;
  byte local_1b20 [16];
  void *local_1b10;
  undefined1 auStack_1b08 [232];
  byte local_1a20 [16];
  void *local_1a10;
  int local_1a08 [2];
  undefined8 local_1a00;
  undefined8 uStack_19f8;
  undefined8 local_19f0;
  undefined8 local_19e8;
  undefined8 uStack_19e0;
  undefined8 local_19d8;
  undefined4 local_19d0;
  undefined2 local_19cc;
  undefined8 local_19c8;
  undefined8 uStack_19c0;
  undefined8 local_19b8;
  undefined8 local_19b0;
  undefined8 uStack_19a8;
  undefined8 local_19a0;
  ushort local_1998;
  undefined8 local_1990;
  undefined8 uStack_1988;
  undefined8 local_1980;
  undefined8 uStack_1978;
  undefined8 local_1970;
  undefined8 uStack_1968;
  undefined8 local_1960;
  undefined8 uStack_1958;
  undefined8 local_1950;
  undefined8 local_1938;
  undefined8 uStack_1930;
  undefined8 local_1928;
  undefined1 auStack_1920 [232];
  undefined1 auStack_1838 [232];
  byte local_1750 [16];
  void *local_1740;
  int local_1738 [2];
  undefined8 local_1730;
  undefined8 uStack_1728;
  undefined8 local_1720;
  undefined8 local_1718;
  undefined8 uStack_1710;
  undefined8 local_1708;
  undefined4 local_1700;
  undefined2 local_16fc;
  undefined8 local_16f8;
  undefined8 uStack_16f0;
  undefined8 local_16e8;
  undefined8 local_16e0;
  undefined8 uStack_16d8;
  undefined8 local_16d0;
  ushort local_16c8;
  undefined8 local_16c0;
  undefined8 uStack_16b8;
  undefined8 local_16b0;
  undefined8 uStack_16a8;
  undefined8 local_16a0;
  undefined8 uStack_1698;
  undefined8 local_1690;
  undefined8 uStack_1688;
  undefined8 local_1680;
  undefined8 local_1668;
  undefined8 uStack_1660;
  undefined8 local_1658;
  undefined1 auStack_1650 [232];
  byte local_1568 [16];
  void *local_1558;
  int local_1550 [2];
  undefined8 local_1548;
  undefined8 uStack_1540;
  undefined8 local_1538;
  undefined8 local_1530;
  undefined8 uStack_1528;
  undefined8 local_1520;
  undefined4 local_1518;
  undefined2 local_1514;
  undefined8 local_1510;
  undefined8 uStack_1508;
  undefined8 local_1500;
  undefined8 local_14f8;
  undefined8 uStack_14f0;
  undefined8 local_14e8;
  ushort local_14e0;
  undefined8 local_14d8;
  undefined8 uStack_14d0;
  undefined8 local_14c8;
  undefined8 uStack_14c0;
  undefined8 local_14b8;
  undefined8 uStack_14b0;
  undefined8 local_14a8;
  undefined8 uStack_14a0;
  undefined8 local_1498;
  undefined8 local_1480;
  undefined8 uStack_1478;
  undefined8 local_1470;
  undefined1 auStack_1468 [232];
  undefined1 auStack_1380 [232];
  byte local_1298 [16];
  void *local_1288;
  int local_1280 [2];
  undefined8 local_1278;
  undefined8 uStack_1270;
  undefined8 local_1268;
  undefined8 local_1260;
  undefined8 uStack_1258;
  undefined8 local_1250;
  undefined4 local_1248;
  undefined2 local_1244;
  undefined8 local_1240;
  undefined8 uStack_1238;
  undefined8 local_1230;
  undefined8 local_1228;
  undefined8 uStack_1220;
  undefined8 local_1218;
  ushort local_1210;
  undefined8 local_1208;
  undefined8 uStack_1200;
  undefined8 local_11f8;
  undefined8 uStack_11f0;
  undefined8 local_11e8;
  undefined8 uStack_11e0;
  undefined8 local_11d8;
  undefined8 uStack_11d0;
  undefined8 local_11c8;
  undefined8 local_11b0;
  undefined8 uStack_11a8;
  undefined8 local_11a0;
  undefined1 auStack_1198 [232];
  byte local_10b0 [16];
  void *local_10a0;
  undefined1 auStack_1098 [232];
  byte local_fb0 [16];
  void *local_fa0;
  int local_f98 [2];
  undefined8 local_f90;
  undefined8 uStack_f88;
  undefined8 local_f80;
  undefined8 local_f78;
  undefined8 uStack_f70;
  undefined8 local_f68;
  undefined4 local_f60;
  undefined2 local_f5c;
  undefined8 local_f58;
  undefined8 uStack_f50;
  undefined8 local_f48;
  undefined8 local_f40;
  undefined8 uStack_f38;
  undefined8 local_f30;
  ushort local_f28;
  undefined8 local_f20;
  undefined8 uStack_f18;
  undefined8 local_f10;
  undefined8 uStack_f08;
  undefined8 local_f00;
  undefined8 uStack_ef8;
  undefined8 local_ef0;
  undefined8 uStack_ee8;
  undefined8 local_ee0;
  undefined8 local_ec8;
  undefined8 uStack_ec0;
  undefined8 local_eb8;
  undefined1 auStack_eb0 [232];
  undefined1 auStack_dc8 [232];
  byte local_ce0 [16];
  void *local_cd0;
  undefined1 auStack_cc8 [232];
  byte local_be0 [16];
  void *local_bd0;
  int local_bc8 [2];
  undefined8 local_bc0;
  undefined8 uStack_bb8;
  undefined8 local_bb0;
  undefined8 local_ba8;
  undefined8 uStack_ba0;
  undefined8 local_b98;
  undefined4 local_b90;
  undefined2 local_b8c;
  undefined8 local_b88;
  undefined8 uStack_b80;
  undefined8 local_b78;
  undefined8 local_b70;
  undefined8 uStack_b68;
  undefined8 local_b60;
  ushort local_b58;
  undefined8 local_b50;
  undefined8 uStack_b48;
  undefined8 local_b40;
  undefined8 uStack_b38;
  undefined8 local_b30;
  undefined8 uStack_b28;
  undefined8 local_b20;
  undefined8 uStack_b18;
  undefined8 local_b10;
  undefined8 local_af8;
  undefined8 uStack_af0;
  undefined8 local_ae8;
  undefined1 auStack_ae0 [232];
  int local_9f8 [2];
  ulong local_9f0;
  undefined8 uStack_9e8;
  void *local_9e0;
  undefined8 local_9d8;
  undefined8 uStack_9d0;
  undefined8 local_9c8;
  undefined4 local_9c0;
  ushort local_9bc;
  undefined8 local_9b8;
  undefined8 uStack_9b0;
  undefined8 local_9a8;
  undefined8 local_9a0;
  undefined8 uStack_998;
  undefined8 local_990;
  short local_988;
  undefined8 local_980;
  undefined8 uStack_978;
  undefined8 local_970;
  undefined8 uStack_968;
  undefined8 local_960;
  undefined8 uStack_958;
  undefined8 local_950;
  undefined8 uStack_948;
  undefined8 local_940;
  undefined8 local_928;
  undefined8 uStack_920;
  undefined8 local_918;
  undefined2 local_910;
  undefined6 uStack_90e;
  undefined8 uStack_908;
  void *local_900;
  int local_828 [2];
  undefined8 local_820;
  undefined8 uStack_818;
  undefined8 local_810;
  undefined8 local_808;
  undefined8 uStack_800;
  undefined8 local_7f8;
  undefined4 local_7f0;
  undefined2 local_7ec;
  undefined8 local_7e8;
  undefined8 uStack_7e0;
  undefined8 local_7d8;
  undefined8 local_7d0;
  undefined8 uStack_7c8;
  undefined8 local_7c0;
  ushort local_7b8;
  undefined8 local_7b0;
  undefined8 uStack_7a8;
  undefined8 local_7a0;
  undefined8 uStack_798;
  undefined8 local_790;
  undefined8 uStack_788;
  undefined8 local_780;
  undefined8 uStack_778;
  undefined8 local_770;
  undefined8 local_758;
  undefined8 uStack_750;
  undefined8 local_748;
  int local_740 [2];
  undefined8 local_738;
  undefined8 uStack_730;
  undefined8 local_728;
  undefined8 local_720;
  undefined8 uStack_718;
  undefined8 local_710;
  undefined4 local_708;
  undefined2 local_704;
  undefined8 local_700;
  undefined8 uStack_6f8;
  undefined8 local_6f0;
  undefined8 local_6e8;
  undefined8 uStack_6e0;
  undefined8 local_6d8;
  ushort local_6d0;
  undefined8 local_6c8;
  undefined8 uStack_6c0;
  undefined8 local_6b8;
  undefined8 uStack_6b0;
  undefined8 local_6a8;
  undefined8 uStack_6a0;
  undefined8 local_698;
  undefined8 uStack_690;
  undefined8 local_688;
  undefined8 local_670;
  undefined8 uStack_668;
  undefined8 local_660;
  undefined1 auStack_658 [232];
  byte local_570 [16];
  void *local_560;
  int aiStack_558 [58];
  undefined1 auStack_470 [232];
  byte local_388 [16];
  void *local_378;
  int aiStack_370 [58];
  int local_288 [2];
  ulong local_280;
  undefined8 uStack_278;
  void *local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined4 local_250;
  ushort local_24c;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  short local_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined4 uStack_1c8;
  undefined2 uStack_1c4;
  undefined4 uStack_1c0;
  undefined1 uStack_1bc;
  byte bStack_1bb;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  int local_1a0 [2];
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined4 local_168;
  undefined2 local_164;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  ushort local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  char cStack_d3;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  uint local_b0;
  ushort local_ac;
  uint local_a0;
  undefined1 local_9c;
  uint uStack_90;
  byte bStack_8c;
  byte bStack_8b;
  undefined1 uStack_8a;
  uint uStack_80;
  byte bStack_7c;
  byte bStack_7b;
  undefined1 uStack_7a;
  long local_78;
  
  lVar7 = tpidr_el0;
  local_78 = *(long *)(lVar7 + 0x28);
  if ((((*param_5 == 0) || (*param_5 == 0xb)) || (*param_6 == 0xb)) || (*param_6 == 0)) {
    *param_1 = 0;
    param_1[0xe8] = 0;
    if (*(long *)(lVar7 + 0x28) == local_78) {
      return;
    }
    goto LAB_0078a570;
  }
  uVar14 = *param_2;
  FUN_006407ac(local_1a0,uVar14,param_3,param_4,0);
  if (local_1a0[0] == 0) {
    *param_1 = 0;
    param_1[0xe8] = 0;
  }
  else {
    uVar25 = 0;
    uVar23 = 0x93ad20e9;
    uVar19 = 0xbbe22926;
    uVar21 = 0x4bee3988;
    uVar22 = 0x1238e50e;
    uVar41 = 0xc25665ba;
    uVar42 = 0x7b03ee4a;
    uVar40 = 0x754a8186;
    uVar30 = 0xd;
    uVar31 = 0xffb67d85;
    iVar27 = 10;
    uVar43 = 0xf4dac623;
    uVar33 = 0x2aa25f3b;
    uVar35 = 0x61707865;
    uVar34 = 0x3320646e;
    uVar32 = 0x79622d32;
    uVar29 = 0x6b206574;
    uVar37 = uVar21;
    uVar39 = uVar19;
    uVar36 = uVar41;
    uVar17 = uVar22;
    uVar38 = uVar40;
    uVar13 = uVar43;
    uVar18 = uVar42;
    uVar20 = uVar23;
    do {
      uVar25 = uVar25 ^ uVar35 + uVar39;
      uVar33 = uVar33 ^ uVar34 + uVar37;
      uVar31 = uVar31 ^ uVar32 + uVar17;
      uVar3 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar30 = uVar30 ^ uVar29 + uVar20;
      uVar4 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar5 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar36 = uVar3 + uVar36;
      iVar27 = iVar27 + -1;
      uVar18 = uVar4 + uVar18;
      uVar38 = uVar5 + uVar38;
      uVar25 = uVar36 ^ uVar39;
      uVar13 = uVar30 + uVar13;
      uVar33 = uVar18 ^ uVar37;
      uVar31 = uVar38 ^ uVar17;
      uVar6 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar25 = uVar13 ^ uVar20;
      uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar35 = uVar6 + uVar35 + uVar39;
      uVar34 = uVar33 + uVar34 + uVar37;
      uVar32 = uVar31 + uVar32 + uVar17;
      uVar29 = uVar25 + uVar29 + uVar20;
      uVar3 = uVar35 ^ uVar3;
      uVar4 = uVar34 ^ uVar4;
      uVar5 = uVar32 ^ uVar5;
      uVar17 = uVar3 >> 0x18 | uVar3 << 8;
      uVar30 = uVar29 ^ uVar30;
      uVar37 = uVar4 >> 0x18 | uVar4 << 8;
      uVar20 = uVar5 >> 0x18 | uVar5 << 8;
      uVar30 = uVar30 >> 0x18 | uVar30 << 8;
      uVar36 = uVar17 + uVar36;
      uVar18 = uVar37 + uVar18;
      uVar38 = uVar20 + uVar38;
      uVar6 = uVar36 ^ uVar6;
      uVar13 = uVar30 + uVar13;
      uVar33 = uVar18 ^ uVar33;
      uVar31 = uVar38 ^ uVar31;
      uVar25 = uVar13 ^ uVar25;
      uVar33 = uVar33 >> 0x19 | uVar33 << 7;
      uVar31 = uVar31 >> 0x19 | uVar31 << 7;
      uVar25 = uVar25 >> 0x19 | uVar25 << 7;
      uVar39 = uVar6 >> 0x19 | uVar6 << 7;
      uVar35 = uVar33 + uVar35;
      uVar34 = uVar31 + uVar34;
      uVar32 = uVar25 + uVar32;
      uVar29 = uVar29 + uVar39;
      uVar30 = uVar30 ^ uVar35;
      uVar17 = uVar34 ^ uVar17;
      uVar37 = uVar32 ^ uVar37;
      uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar20 = uVar29 ^ uVar20;
      uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
      uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar38 = uVar30 + uVar38;
      uVar13 = uVar17 + uVar13;
      uVar36 = uVar37 + uVar36;
      uVar33 = uVar38 ^ uVar33;
      uVar31 = uVar13 ^ uVar31;
      uVar25 = uVar36 ^ uVar25;
      uVar18 = uVar20 + uVar18;
      uVar3 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar4 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar39 = uVar18 ^ uVar39;
      uVar5 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
      uVar35 = uVar3 + uVar35;
      uVar34 = uVar4 + uVar34;
      uVar32 = uVar5 + uVar32;
      uVar29 = uVar39 + uVar29;
      uVar30 = uVar35 ^ uVar30;
      uVar17 = uVar34 ^ uVar17;
      uVar37 = uVar32 ^ uVar37;
      uVar30 = uVar30 >> 0x18 | uVar30 << 8;
      uVar20 = uVar29 ^ uVar20;
      uVar25 = uVar17 >> 0x18 | uVar17 << 8;
      uVar33 = uVar37 >> 0x18 | uVar37 << 8;
      uVar31 = uVar20 >> 0x18 | uVar20 << 8;
      uVar38 = uVar30 + uVar38;
      uVar13 = uVar25 + uVar13;
      uVar36 = uVar33 + uVar36;
      uVar3 = uVar38 ^ uVar3;
      uVar4 = uVar13 ^ uVar4;
      uVar18 = uVar31 + uVar18;
      uVar5 = uVar36 ^ uVar5;
      uVar17 = uVar4 >> 0x19 | uVar4 << 7;
      uVar39 = uVar18 ^ uVar39;
      uVar37 = uVar3 >> 0x19 | uVar3 << 7;
      uVar20 = uVar5 >> 0x19 | uVar5 << 7;
      uVar39 = uVar39 >> 0x19 | uVar39 << 7;
    } while (iVar27 != 0);
    iVar27 = uVar35 + 0x61707865;
    auVar44[4] = (char)iVar27;
    auVar44._0_4_ = iVar27;
    auVar44[5] = (char)((uint)iVar27 >> 8);
    auVar44[6] = (char)((uint)iVar27 >> 0x10);
    auVar44[7] = (char)((uint)iVar27 >> 0x18);
    auVar44._8_4_ = iVar27;
    auVar44._12_4_ = iVar27;
    auVar44 = NEON_ushl(auVar44,ZEXT816(0xffffffe8fffffff0),4);
    local_ac = (ushort)(byte)((char)uVar34 + 0x6eU ^ 0x53);
    local_b0 = CONCAT13(auVar44[4],CONCAT12(auVar44[0],(short)iVar27)) ^ 0x303214ff;
    if (((((param_7 & 1) == 0) || (param_8 != 3)) ||
        ((*(int *)(param_3 + 8) != 0x19 ||
         ((param_9 != *(char *)(param_3 + 0xd) || (*param_6 != 2)))))) ||
       (uVar15 = FUN_00244bc8(param_6 + 2,&local_b0), (uVar15 & 1) == 0)) {
      local_9c = 0;
      uVar25 = 0;
      uVar30 = 0xc;
      uVar33 = 0x370907f8;
      uVar31 = 0x5e7ef7f1;
      iVar27 = 10;
      uVar34 = 0x61707865;
      uVar35 = 0x3320646e;
      uVar32 = 0x79622d32;
      uVar29 = 0x6b206574;
      uVar36 = uVar41;
      uVar37 = uVar21;
      uVar17 = uVar22;
      uVar39 = uVar19;
      uVar38 = uVar40;
      uVar13 = uVar43;
      uVar20 = uVar23;
      uVar18 = uVar42;
      do {
        uVar25 = uVar25 ^ uVar34 + uVar39;
        uVar33 = uVar33 ^ uVar32 + uVar17;
        uVar31 = uVar31 ^ uVar35 + uVar37;
        uVar5 = uVar25 >> 0x10 | uVar25 << 0x10;
        uVar30 = uVar30 ^ uVar29 + uVar20;
        uVar4 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar3 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
        uVar36 = uVar5 + uVar36;
        iVar27 = iVar27 + -1;
        uVar38 = uVar4 + uVar38;
        uVar18 = uVar3 + uVar18;
        uVar25 = uVar36 ^ uVar39;
        uVar33 = uVar38 ^ uVar17;
        uVar13 = uVar30 + uVar13;
        uVar31 = uVar18 ^ uVar37;
        uVar6 = uVar25 >> 0x14 | uVar25 << 0xc;
        uVar25 = uVar13 ^ uVar20;
        uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
        uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
        uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
        uVar35 = uVar31 + uVar35 + uVar37;
        uVar34 = uVar6 + uVar34 + uVar39;
        uVar32 = uVar33 + uVar32 + uVar17;
        uVar29 = uVar25 + uVar29 + uVar20;
        uVar3 = uVar35 ^ uVar3;
        uVar4 = uVar32 ^ uVar4;
        uVar30 = uVar29 ^ uVar30;
        uVar5 = uVar34 ^ uVar5;
        uVar37 = uVar3 >> 0x18 | uVar3 << 8;
        uVar20 = uVar4 >> 0x18 | uVar4 << 8;
        uVar30 = uVar30 >> 0x18 | uVar30 << 8;
        uVar17 = uVar5 >> 0x18 | uVar5 << 8;
        uVar18 = uVar37 + uVar18;
        uVar38 = uVar20 + uVar38;
        uVar13 = uVar30 + uVar13;
        uVar36 = uVar17 + uVar36;
        uVar31 = uVar18 ^ uVar31;
        uVar33 = uVar38 ^ uVar33;
        uVar25 = uVar13 ^ uVar25;
        uVar6 = uVar36 ^ uVar6;
        uVar31 = uVar31 >> 0x19 | uVar31 << 7;
        uVar33 = uVar33 >> 0x19 | uVar33 << 7;
        uVar25 = uVar25 >> 0x19 | uVar25 << 7;
        uVar39 = uVar6 >> 0x19 | uVar6 << 7;
        uVar34 = uVar31 + uVar34;
        uVar35 = uVar33 + uVar35;
        uVar32 = uVar25 + uVar32;
        uVar29 = uVar29 + uVar39;
        uVar30 = uVar30 ^ uVar34;
        uVar17 = uVar35 ^ uVar17;
        uVar37 = uVar32 ^ uVar37;
        uVar3 = uVar30 >> 0x10 | uVar30 << 0x10;
        uVar20 = uVar29 ^ uVar20;
        uVar30 = uVar17 >> 0x10 | uVar17 << 0x10;
        uVar17 = uVar37 >> 0x10 | uVar37 << 0x10;
        uVar37 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar38 = uVar3 + uVar38;
        uVar13 = uVar30 + uVar13;
        uVar36 = uVar17 + uVar36;
        uVar31 = uVar38 ^ uVar31;
        uVar33 = uVar13 ^ uVar33;
        uVar25 = uVar36 ^ uVar25;
        uVar18 = uVar37 + uVar18;
        uVar20 = uVar33 >> 0x14 | uVar33 << 0xc;
        uVar39 = uVar18 ^ uVar39;
        uVar4 = uVar31 >> 0x14 | uVar31 << 0xc;
        uVar5 = uVar25 >> 0x14 | uVar25 << 0xc;
        uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
        uVar35 = uVar20 + uVar35;
        uVar34 = uVar4 + uVar34;
        uVar32 = uVar5 + uVar32;
        uVar30 = uVar35 ^ uVar30;
        uVar29 = uVar39 + uVar29;
        uVar3 = uVar34 ^ uVar3;
        uVar17 = uVar32 ^ uVar17;
        uVar37 = uVar29 ^ uVar37;
        uVar25 = uVar30 >> 0x18 | uVar30 << 8;
        uVar30 = uVar3 >> 0x18 | uVar3 << 8;
        uVar31 = uVar17 >> 0x18 | uVar17 << 8;
        uVar33 = uVar37 >> 0x18 | uVar37 << 8;
        uVar13 = uVar25 + uVar13;
        uVar38 = uVar30 + uVar38;
        uVar36 = uVar31 + uVar36;
        uVar20 = uVar13 ^ uVar20;
        uVar18 = uVar33 + uVar18;
        uVar4 = uVar38 ^ uVar4;
        uVar5 = uVar36 ^ uVar5;
        uVar17 = uVar20 >> 0x19 | uVar20 << 7;
        uVar39 = uVar18 ^ uVar39;
        uVar37 = uVar4 >> 0x19 | uVar4 << 7;
        uVar20 = uVar5 >> 0x19 | uVar5 << 7;
        uVar39 = uVar39 >> 0x19 | uVar39 << 7;
      } while (iVar27 != 0);
      iVar27 = uVar34 + 0x61707865;
      auVar8[4] = (char)iVar27;
      auVar8._0_4_ = iVar27;
      auVar8[5] = (char)((uint)iVar27 >> 8);
      auVar8[6] = (char)((uint)iVar27 >> 0x10);
      auVar8[7] = (char)((uint)iVar27 >> 0x18);
      auVar8._8_4_ = iVar27;
      auVar8._12_4_ = iVar27;
      auVar44 = NEON_ushl(auVar8,ZEXT816(0xffffffe8fffffff0),4);
      iVar28 = *(int *)(param_3 + 8);
      local_a0 = CONCAT13(auVar44[4],CONCAT12(auVar44[0],(short)iVar27)) ^ 0x4f0f6f38;
      if ((((param_7 & 1) == 0) || (param_8 != 2)) || (iVar28 != 0x1a)) {
LAB_00788dc0:
        param_7 = param_7 & param_8 != 1;
        if ((param_7 != 1) || (iVar28 != 0x19)) goto LAB_00788e10;
        if (param_9 != *(char *)(param_3 + 0xd)) goto LAB_00788e3c;
        uVar15 = FUN_00783a34(param_5,param_6);
        if ((uVar15 & 1) != 0) {
          iVar28 = *(int *)(param_3 + 8);
          goto LAB_00788e10;
        }
                    /* try { // try from 00788f90 to 00788f9f has its CatchHandler @ 0078add0 */
        FUN_005dad10(aiStack_370,param_5);
                    /* try { // try from 00788fa0 to 00788fb3 has its CatchHandler @ 0078adbc */
        FUN_0029a058(local_388,&DAT_00151b0d);
                    /* try { // try from 00788fb4 to 00788fc3 has its CatchHandler @ 0078ad94 */
        FUN_005dad10(auStack_470,param_6);
                    /* try { // try from 00788fc4 to 00788feb has its CatchHandler @ 0078ad80 */
        FUN_00611318(local_288,uVar14,aiStack_370,local_388,auStack_470);
                    /* try { // try from 00788fec to 00788ffb has its CatchHandler @ 0078ad6c */
        FUN_006b1534(param_1,local_288);
        FUN_00526810(local_288);
        FUN_00526810(auStack_470);
        if ((local_388[0] & 1) != 0) {
          free(local_378);
        }
        piVar16 = aiStack_370;
      }
      else {
        if ((param_9 == *(char *)(param_3 + 0xd)) && (*param_6 == 2)) {
          uVar15 = FUN_00244bc8(param_6 + 2,&local_a0);
          if ((uVar15 & 1) != 0) {
            FUN_005dad10(param_1,param_5);
            param_1[0xe8] = 1;
            goto LAB_0078a550;
          }
          iVar28 = *(int *)(param_3 + 8);
          goto LAB_00788dc0;
        }
LAB_00788e10:
        if (((((param_7 & 1) == 0) || (iVar28 != 0x1a)) || (param_9 != *(char *)(param_3 + 0xd))) ||
           (uVar15 = FUN_00783a34(param_5,param_6), (uVar15 & 1) != 0)) {
LAB_00788e3c:
          uVar15 = FUN_00783a34(local_1a0,param_5);
          if (((uVar15 & 1) != 0) || (uVar15 = FUN_00783a34(local_1a0,param_6), (uVar15 & 1) != 0))
          {
            *param_1 = 0;
            param_1[0xe8] = 0;
            goto LAB_0078a550;
          }
          iVar27 = *param_5;
          if ((iVar27 == 2) && (*param_6 == 2)) {
            uVar15 = FUN_00244bc8(param_5 + 2,&local_a0);
            if (((uVar15 & 1) != 0) &&
               (uVar15 = FUN_00244bc8(param_6 + 2,&local_b0), (uVar15 & 1) != 0)) {
                    /* try { // try from 00788eb4 to 00788edb has its CatchHandler @ 0078ac20 */
              uVar15 = FUN_00783bac(*(undefined8 *)param_2[2],local_1a0);
              if ((uVar15 & 1) == 0) {
                uStack_730 = uStack_190;
                local_738 = local_198;
                uStack_190 = 0;
                uStack_718 = uStack_178;
                local_720 = local_180;
                local_740[0] = local_1a0[0];
                uStack_6f8 = uStack_158;
                local_700 = local_160;
                local_728 = local_188;
                uStack_6e0 = uStack_140;
                local_6e8 = local_148;
                local_704 = local_164;
                uStack_6c0 = uStack_120;
                local_6c8 = local_128;
                local_6f0 = local_150;
                uStack_6b0 = uStack_110;
                local_6b8 = local_118;
                local_710 = local_170;
                uStack_6a0 = uStack_100;
                local_6a8 = local_108;
                local_6d0 = local_130;
                uStack_690 = uStack_f0;
                local_698 = local_f8;
                local_708 = local_168;
                local_688 = local_e8;
                local_198 = 0;
                local_188 = 0;
                local_180 = 0;
                uStack_178 = 0;
                local_170 = 0;
                uStack_158 = 0;
                local_160 = 0;
                local_6d8 = local_138;
                local_150 = 0;
                local_148 = 0;
                uStack_140 = 0;
                local_138 = 0;
                uStack_120 = 0;
                local_128 = 0;
                uStack_110 = 0;
                local_118 = 0;
                uStack_100 = 0;
                local_108 = 0;
                uStack_f0 = 0;
                local_f8 = 0;
                uStack_668 = uStack_c8;
                local_670 = local_d0;
                local_660 = local_c0;
                uStack_c8 = 0;
                local_d0 = 0;
                local_c0 = 0;
                    /* try { // try from 0078a71c to 0078a733 has its CatchHandler @ 0078ab00 */
                FUN_0062d9e4(local_288,uVar14,local_740);
              }
              else {
                FUN_005dad10(local_288,local_1a0);
              }
                    /* try { // try from 0078a734 to 0078a743 has its CatchHandler @ 0078abf8 */
              FUN_006b1534(param_1,local_288);
              FUN_00526810(local_288);
              if ((uVar15 & 1) == 0) {
                piVar16 = local_740;
                goto LAB_0078a54c;
              }
              goto LAB_0078a550;
            }
            uVar15 = FUN_00244bc8(param_5 + 2,&local_b0);
            if ((uVar15 & 1) == 0) {
LAB_007891e0:
              iVar27 = *param_5;
              goto LAB_007891e4;
            }
            uVar15 = FUN_00244bc8(param_6 + 2,&local_a0);
            uVar11 = local_188;
            if ((uVar15 & 1) == 0) goto LAB_007891e0;
            local_188 = 0;
            local_828[0] = local_1a0[0];
            local_810 = uVar11;
            uStack_818 = uStack_190;
            local_820 = local_198;
            local_7f8 = local_170;
            uStack_800 = uStack_178;
            local_808 = local_180;
            local_7ec = local_164;
            local_7f0 = local_168;
            uStack_7e0 = uStack_158;
            local_7e8 = local_160;
            local_7c0 = local_138;
            uStack_7c8 = uStack_140;
            local_7d0 = local_148;
            local_7d8 = local_150;
            uStack_7a8 = uStack_120;
            local_7b0 = local_128;
            local_7b8 = local_130;
            uStack_798 = uStack_110;
            local_7a0 = local_118;
            uStack_788 = uStack_100;
            local_790 = local_108;
            uStack_190 = 0;
            uStack_778 = uStack_f0;
            local_780 = local_f8;
            local_198 = 0;
            local_770 = local_e8;
            local_180 = 0;
            uStack_178 = 0;
            local_170 = 0;
            uStack_158 = 0;
            local_160 = 0;
            local_150 = 0;
            local_148 = 0;
            uStack_140 = 0;
            local_138 = 0;
            uStack_120 = 0;
            local_128 = 0;
            uStack_110 = 0;
            local_118 = 0;
            uStack_100 = 0;
            local_108 = 0;
            uStack_f0 = 0;
            local_f8 = 0;
            uStack_750 = uStack_c8;
            local_758 = local_d0;
            local_748 = local_c0;
            uStack_c8 = 0;
            local_d0 = 0;
            local_c0 = 0;
                    /* try { // try from 00789184 to 0078919b has its CatchHandler @ 0078abe4 */
            FUN_0062ee40(local_288,uVar14,local_828);
            FUN_00526810(local_828);
                    /* try { // try from 007891b4 to 007891db has its CatchHandler @ 0078ac1c */
            uVar15 = FUN_00783bac(*(undefined8 *)param_2[2],local_288);
            uVar11 = uStack_278;
            if ((uVar15 & 1) == 0) {
              uStack_278 = 0;
              local_9f8[0] = local_288[0];
              uStack_9e8 = uVar11;
              local_9f0 = local_280;
              local_9e0 = local_270;
              local_280 = 0;
              local_9c8 = uStack_258;
              uStack_9d0 = uStack_260;
              local_9d8 = uStack_268;
              local_9bc = local_24c;
              local_9c0 = local_250;
              local_270 = (void *)0x0;
              local_990 = uStack_220;
              uStack_9b0 = uStack_240;
              local_9b8 = local_248;
              uStack_268 = 0;
              uStack_998 = uStack_228;
              local_9a0 = uStack_230;
              local_9a8 = local_238;
              uStack_978 = uStack_208;
              local_980 = local_210;
              local_988 = local_218;
              uStack_968 = uStack_1f8;
              local_970 = local_200;
              uStack_958 = uStack_1e8;
              local_960 = local_1f0;
              uStack_260 = 0;
              uStack_948 = uStack_1d8;
              local_950 = local_1e0;
              uStack_258 = 0;
              local_940 = local_1d0;
              uStack_240 = 0;
              local_248 = 0;
              local_238 = 0;
              uStack_230 = 0;
              uStack_228 = 0;
              uStack_220 = 0;
              uStack_208 = 0;
              local_210 = 0;
              uStack_1f8 = 0;
              local_200 = 0;
              uStack_1e8 = 0;
              local_1f0 = 0;
              uStack_1d8 = 0;
              local_1e0 = 0;
              uStack_920 = uStack_1b0;
              local_928 = local_1b8;
              local_918 = local_1a8;
              uStack_1b0 = 0;
              local_1b8 = 0;
              local_1a8 = 0;
                    /* try { // try from 0078a894 to 0078a8ab has its CatchHandler @ 0078aaf8 */
              FUN_0062d9e4(&local_910,uVar14,local_9f8);
            }
            else {
              FUN_005dad10(&local_910,local_288);
            }
                    /* try { // try from 0078a8ac to 0078a8bb has its CatchHandler @ 0078abc0 */
            FUN_006b1534(param_1,&local_910);
            FUN_00526810(&local_910);
            if ((uVar15 & 1) == 0) {
              FUN_00526810(local_9f8);
            }
          }
          else {
LAB_007891e4:
            if ((((iVar27 == 8) &&
                 (uVar15 = FUN_00244bc8(param_5 + 8,&DAT_00151b0d), (uVar15 & 1) != 0)) &&
                (*(long *)(param_5 + 0x26) != 0)) && (*(long *)(param_5 + 0x2a) != 0)) {
                    /* try { // try from 00789220 to 00789227 has its CatchHandler @ 0078ae50 */
              uVar15 = FUN_00783f1c(*(undefined8 *)param_2[3],*(long *)(param_5 + 0x2a),param_6);
              uVar11 = local_188;
              if ((uVar15 & 1) != 0) {
                local_188 = 0;
                local_bc8[0] = local_1a0[0];
                local_bb0 = uVar11;
                uStack_bb8 = uStack_190;
                local_bc0 = local_198;
                local_b98 = local_170;
                uStack_ba0 = uStack_178;
                local_ba8 = local_180;
                local_b8c = local_164;
                local_b90 = local_168;
                uStack_b80 = uStack_158;
                local_b88 = local_160;
                local_b60 = local_138;
                uStack_b68 = uStack_140;
                local_b70 = local_148;
                local_b78 = local_150;
                uStack_b48 = uStack_120;
                local_b50 = local_128;
                local_b58 = local_130;
                uStack_b38 = uStack_110;
                local_b40 = local_118;
                uStack_b28 = uStack_100;
                local_b30 = local_108;
                uStack_190 = 0;
                uStack_b18 = uStack_f0;
                local_b20 = local_f8;
                local_198 = 0;
                local_b10 = local_e8;
                local_180 = 0;
                uStack_178 = 0;
                local_170 = 0;
                uStack_158 = 0;
                local_160 = 0;
                local_150 = 0;
                local_148 = 0;
                uStack_140 = 0;
                local_138 = 0;
                uStack_120 = 0;
                local_128 = 0;
                uStack_110 = 0;
                local_118 = 0;
                uStack_100 = 0;
                local_108 = 0;
                uStack_f0 = 0;
                local_f8 = 0;
                uStack_af0 = uStack_c8;
                local_af8 = local_d0;
                local_ae8 = local_c0;
                uStack_c8 = 0;
                local_d0 = 0;
                local_c0 = 0;
                    /* try { // try from 00789354 to 00789367 has its CatchHandler @ 0078aa80 */
                FUN_0029a058(local_be0,&DAT_00154253);
                    /* try { // try from 0078936c to 00789377 has its CatchHandler @ 0078aa6c */
                FUN_005dad10(auStack_cc8,*(undefined8 *)(param_5 + 0x26));
                    /* try { // try from 00789378 to 0078939f has its CatchHandler @ 0078aa3c */
                FUN_00611318(auStack_ae0,uVar14,local_bc8,local_be0,auStack_cc8);
                    /* try { // try from 007893a0 to 007893b3 has its CatchHandler @ 0078aa28 */
                FUN_0029a058(local_ce0,&DAT_00151b0d);
                    /* try { // try from 007893b4 to 007893c3 has its CatchHandler @ 0078aa04 */
                FUN_005dad10(auStack_dc8,param_6);
                    /* try { // try from 007893c4 to 007893eb has its CatchHandler @ 0078a9f0 */
                FUN_00611318(local_288,uVar14,auStack_ae0,local_ce0,auStack_dc8);
                    /* try { // try from 007893ec to 007893fb has its CatchHandler @ 0078a9dc */
                FUN_006b1534(param_1,local_288);
                FUN_00526810(local_288);
                FUN_00526810(auStack_dc8);
                if ((local_ce0[0] & 1) != 0) {
                  free(local_cd0);
                }
                FUN_00526810(auStack_ae0);
                FUN_00526810(auStack_cc8);
                if ((local_be0[0] & 1) != 0) {
                  free(local_bd0);
                }
                piVar16 = local_bc8;
                goto LAB_0078a54c;
              }
            }
            if (((*param_6 == 8) &&
                (uVar15 = FUN_00244bc8(param_6 + 8,&DAT_00154253), (uVar15 & 1) != 0)) &&
               ((*(long *)(param_6 + 0x26) != 0 && (*(long *)(param_6 + 0x2a) != 0)))) {
                    /* try { // try from 007894ac to 007894b3 has its CatchHandler @ 0078ae50 */
              uVar15 = FUN_00783f1c(*(undefined8 *)param_2[3],*(long *)(param_6 + 0x2a),param_5);
              uVar11 = local_188;
              if ((uVar15 & 1) != 0) {
                local_188 = 0;
                local_f98[0] = local_1a0[0];
                local_f80 = uVar11;
                uStack_f88 = uStack_190;
                local_f90 = local_198;
                local_f68 = local_170;
                uStack_f70 = uStack_178;
                local_f78 = local_180;
                local_f5c = local_164;
                uStack_f50 = uStack_158;
                local_f58 = local_160;
                local_f60 = local_168;
                uStack_f38 = uStack_140;
                local_f40 = local_148;
                local_f48 = local_150;
                uStack_f18 = uStack_120;
                local_f20 = local_128;
                local_f28 = local_130;
                uStack_f08 = uStack_110;
                local_f10 = local_118;
                uStack_ef8 = uStack_100;
                local_f00 = local_108;
                local_f30 = local_138;
                uStack_ee8 = uStack_f0;
                local_ef0 = local_f8;
                uStack_190 = 0;
                local_ee0 = local_e8;
                local_198 = 0;
                local_180 = 0;
                uStack_178 = 0;
                local_170 = 0;
                uStack_158 = 0;
                local_160 = 0;
                local_150 = 0;
                local_148 = 0;
                uStack_140 = 0;
                local_138 = 0;
                uStack_120 = 0;
                local_128 = 0;
                uStack_110 = 0;
                local_118 = 0;
                uStack_100 = 0;
                local_108 = 0;
                uStack_f0 = 0;
                local_f8 = 0;
                uStack_ec0 = uStack_c8;
                local_ec8 = local_d0;
                local_eb8 = local_c0;
                uStack_c8 = 0;
                local_d0 = 0;
                local_c0 = 0;
                    /* try { // try from 007895d0 to 007895df has its CatchHandler @ 0078a9cc */
                FUN_0029a058(local_fb0,&DAT_00151b0d);
                    /* try { // try from 007895e4 to 007895eb has its CatchHandler @ 0078a9ac */
                FUN_005dad10(auStack_1098,*(undefined8 *)(param_6 + 0x26));
                    /* try { // try from 007895ec to 00789603 has its CatchHandler @ 0078a994 */
                FUN_00611318(auStack_eb0,uVar14,local_f98,local_fb0,auStack_1098);
                    /* try { // try from 00789604 to 00789613 has its CatchHandler @ 0078a974 */
                FUN_0029a058(local_10b0,&DAT_00154253);
                    /* try { // try from 00789614 to 0078961f has its CatchHandler @ 0078a954 */
                FUN_005dad10(auStack_1198,param_5);
                    /* try { // try from 00789620 to 0078963b has its CatchHandler @ 0078a944 */
                FUN_00611318(local_288,uVar14,auStack_eb0,local_10b0,auStack_1198);
                    /* try { // try from 0078963c to 0078964b has its CatchHandler @ 0078a930 */
                FUN_006b1534(param_1,local_288);
                FUN_00526810(local_288);
                FUN_00526810(auStack_1198);
                if ((local_10b0[0] & 1) != 0) {
                  free(local_10a0);
                }
                FUN_00526810(auStack_eb0);
                FUN_00526810(auStack_1098);
                if ((local_fb0[0] & 1) != 0) {
                  free(local_fa0);
                }
                piVar16 = local_f98;
                goto LAB_0078a54c;
              }
            }
                    /* try { // try from 007896b0 to 007896bb has its CatchHandler @ 0078ae50 */
            uVar15 = FUN_00783bac(*(undefined8 *)param_2[2],local_1a0);
            if ((uVar15 & 1) != 0) {
              if (*param_6 == 2) {
                uVar15 = FUN_00244bc8(param_6 + 2,&local_b0);
                uVar11 = local_170;
                if ((uVar15 & 1) != 0) {
                  local_170 = 0;
                  local_1280[0] = local_1a0[0];
                  local_1250 = uVar11;
                  uStack_1270 = uStack_190;
                  local_1278 = local_198;
                  local_1268 = local_188;
                  uStack_1258 = uStack_178;
                  local_1260 = local_180;
                  local_1244 = local_164;
                  uStack_1238 = uStack_158;
                  local_1240 = local_160;
                  local_1230 = local_150;
                  uStack_1220 = uStack_140;
                  local_1228 = local_148;
                  local_1210 = local_130;
                  uStack_1200 = uStack_120;
                  local_1208 = local_128;
                  local_1248 = local_168;
                  uStack_11f0 = uStack_110;
                  local_11f8 = local_118;
                  uStack_11e0 = uStack_100;
                  local_11e8 = local_108;
                  uStack_190 = 0;
                  uStack_11d0 = uStack_f0;
                  local_11d8 = local_f8;
                  local_198 = 0;
                  local_11c8 = local_e8;
                  local_188 = 0;
                  local_180 = 0;
                  uStack_178 = 0;
                  uStack_158 = 0;
                  local_160 = 0;
                  local_1218 = local_138;
                  local_150 = 0;
                  local_148 = 0;
                  uStack_140 = 0;
                  local_138 = 0;
                  uStack_120 = 0;
                  local_128 = 0;
                  uStack_110 = 0;
                  local_118 = 0;
                  uStack_100 = 0;
                  local_108 = 0;
                  uStack_f0 = 0;
                  local_f8 = 0;
                  uStack_11a8 = uStack_c8;
                  local_11b0 = local_d0;
                  local_11a0 = local_c0;
                  uStack_c8 = 0;
                  local_d0 = 0;
                  local_c0 = 0;
                    /* try { // try from 007897e4 to 007897f3 has its CatchHandler @ 0078abb0 */
                  FUN_0029a058(local_1298,&DAT_00154253);
                    /* try { // try from 007897f4 to 007897ff has its CatchHandler @ 0078ab90 */
                  FUN_005dad10(auStack_1380,param_5);
                    /* try { // try from 00789800 to 0078981b has its CatchHandler @ 0078ab80 */
                  FUN_00611318(local_288,uVar14,local_1280,local_1298,auStack_1380);
                    /* try { // try from 0078981c to 0078982b has its CatchHandler @ 0078ab6c */
                  FUN_006b1534(param_1,local_288);
                  FUN_00526810(local_288);
                  FUN_00526810(auStack_1380);
                  if ((local_1298[0] & 1) != 0) {
                    free(local_1288);
                  }
                  piVar16 = local_1280;
                  goto LAB_0078a54c;
                }
              }
              if (*param_5 == 2) {
                uVar15 = FUN_00244bc8(param_5 + 2,&local_b0);
                uVar11 = local_170;
                if ((uVar15 & 1) != 0) {
                  local_170 = 0;
                  local_1550[0] = local_1a0[0];
                  local_1520 = uVar11;
                  uStack_1540 = uStack_190;
                  local_1548 = local_198;
                  local_1538 = local_188;
                  uStack_1528 = uStack_178;
                  local_1530 = local_180;
                  local_1514 = local_164;
                  uStack_1508 = uStack_158;
                  local_1510 = local_160;
                  local_1500 = local_150;
                  uStack_14f0 = uStack_140;
                  local_14f8 = local_148;
                  local_14e0 = local_130;
                  uStack_14d0 = uStack_120;
                  local_14d8 = local_128;
                  local_1518 = local_168;
                  uStack_14c0 = uStack_110;
                  local_14c8 = local_118;
                  uStack_14b0 = uStack_100;
                  local_14b8 = local_108;
                  uStack_190 = 0;
                  uStack_14a0 = uStack_f0;
                  local_14a8 = local_f8;
                  local_198 = 0;
                  local_1498 = local_e8;
                  local_188 = 0;
                  local_180 = 0;
                  uStack_178 = 0;
                  uStack_158 = 0;
                  local_160 = 0;
                  local_14e8 = local_138;
                  local_150 = 0;
                  local_148 = 0;
                  uStack_140 = 0;
                  local_138 = 0;
                  uStack_120 = 0;
                  local_128 = 0;
                  uStack_110 = 0;
                  local_118 = 0;
                  uStack_100 = 0;
                  local_108 = 0;
                  uStack_f0 = 0;
                  local_f8 = 0;
                  uStack_1478 = uStack_c8;
                  local_1480 = local_d0;
                  local_1470 = local_c0;
                  uStack_c8 = 0;
                  local_d0 = 0;
                  local_c0 = 0;
                    /* try { // try from 00789984 to 00789993 has its CatchHandler @ 0078ab5c */
                  FUN_0062ee40(auStack_1468,uVar14,local_1550);
                    /* try { // try from 00789994 to 007899a3 has its CatchHandler @ 0078ab4c */
                  FUN_0029a058(local_1568,&DAT_00154253);
                    /* try { // try from 007899a4 to 007899af has its CatchHandler @ 0078ab2c */
                  FUN_005dad10(auStack_1650,param_6);
                    /* try { // try from 007899b0 to 007899cb has its CatchHandler @ 0078ab1c */
                  FUN_00611318(local_288,uVar14,auStack_1468,local_1568,auStack_1650);
                    /* try { // try from 007899cc to 007899db has its CatchHandler @ 0078ab08 */
                  FUN_006b1534(param_1,local_288);
                  FUN_00526810(local_288);
                  FUN_00526810(auStack_1650);
                  if ((local_1568[0] & 1) != 0) {
                    free(local_1558);
                  }
                  FUN_00526810(auStack_1468);
                  piVar16 = local_1550;
                  goto LAB_0078a54c;
                }
                if (*param_5 == 2) {
                  uVar15 = FUN_00244bc8(param_5 + 2,&local_a0);
                  uVar11 = local_188;
                  if ((uVar15 & 1) != 0) {
                    local_188 = 0;
                    local_1738[0] = local_1a0[0];
                    local_1720 = uVar11;
                    uStack_1728 = uStack_190;
                    local_1730 = local_198;
                    local_1708 = local_170;
                    uStack_1710 = uStack_178;
                    local_1718 = local_180;
                    local_16fc = local_164;
                    uStack_16f0 = uStack_158;
                    local_16f8 = local_160;
                    local_1700 = local_168;
                    uStack_16d8 = uStack_140;
                    local_16e0 = local_148;
                    local_16e8 = local_150;
                    uStack_16b8 = uStack_120;
                    local_16c0 = local_128;
                    local_16c8 = local_130;
                    uStack_16a8 = uStack_110;
                    local_16b0 = local_118;
                    uStack_1698 = uStack_100;
                    local_16a0 = local_108;
                    local_16d0 = local_138;
                    uStack_1688 = uStack_f0;
                    local_1690 = local_f8;
                    uStack_190 = 0;
                    local_1680 = local_e8;
                    local_198 = 0;
                    local_180 = 0;
                    uStack_178 = 0;
                    local_170 = 0;
                    uStack_158 = 0;
                    local_160 = 0;
                    local_150 = 0;
                    local_148 = 0;
                    uStack_140 = 0;
                    local_138 = 0;
                    uStack_120 = 0;
                    local_128 = 0;
                    uStack_110 = 0;
                    local_118 = 0;
                    uStack_100 = 0;
                    local_108 = 0;
                    uStack_f0 = 0;
                    local_f8 = 0;
                    uStack_1660 = uStack_c8;
                    local_1668 = local_d0;
                    local_1658 = local_c0;
                    uStack_c8 = 0;
                    local_d0 = 0;
                    local_c0 = 0;
                    /* try { // try from 00789b48 to 00789b57 has its CatchHandler @ 0078a920 */
                    FUN_0029a058(local_1750,&DAT_00151b0d);
                    /* try { // try from 00789b58 to 00789b63 has its CatchHandler @ 0078a900 */
                    FUN_005dad10(auStack_1838,param_6);
                    /* try { // try from 00789b64 to 00789b7f has its CatchHandler @ 0078a8f0 */
                    FUN_00611318(local_288,uVar14,local_1738,local_1750,auStack_1838);
                    /* try { // try from 00789b80 to 00789b8f has its CatchHandler @ 0078a8dc */
                    FUN_006b1534(param_1,local_288);
                    FUN_00526810(local_288);
                    FUN_00526810(auStack_1838);
                    if ((local_1750[0] & 1) != 0) {
                      free(local_1740);
                    }
                    piVar16 = local_1738;
                    goto LAB_0078a54c;
                  }
                }
              }
              if (*param_6 == 2) {
                uVar15 = FUN_00244bc8(param_6 + 2,&local_a0);
                uVar11 = local_188;
                if ((uVar15 & 1) != 0) {
                  local_188 = 0;
                  local_1a08[0] = local_1a0[0];
                  local_19f0 = uVar11;
                  uStack_19f8 = uStack_190;
                  local_1a00 = local_198;
                  local_19d8 = local_170;
                  uStack_19e0 = uStack_178;
                  local_19e8 = local_180;
                  local_19cc = local_164;
                  uStack_19c0 = uStack_158;
                  local_19c8 = local_160;
                  local_19d0 = local_168;
                  uStack_19a8 = uStack_140;
                  local_19b0 = local_148;
                  local_19b8 = local_150;
                  uStack_1988 = uStack_120;
                  local_1990 = local_128;
                  local_1998 = local_130;
                  uStack_1978 = uStack_110;
                  local_1980 = local_118;
                  uStack_1968 = uStack_100;
                  local_1970 = local_108;
                  local_19a0 = local_138;
                  uStack_1958 = uStack_f0;
                  local_1960 = local_f8;
                  uStack_190 = 0;
                  local_1950 = local_e8;
                  local_198 = 0;
                  local_180 = 0;
                  uStack_178 = 0;
                  local_170 = 0;
                  uStack_158 = 0;
                  local_160 = 0;
                  local_150 = 0;
                  local_148 = 0;
                  uStack_140 = 0;
                  local_138 = 0;
                  uStack_120 = 0;
                  local_128 = 0;
                  uStack_110 = 0;
                  local_118 = 0;
                  uStack_100 = 0;
                  local_108 = 0;
                  uStack_f0 = 0;
                  local_f8 = 0;
                  uStack_1930 = uStack_c8;
                  local_1938 = local_d0;
                  local_1928 = local_c0;
                  uStack_c8 = 0;
                  local_d0 = 0;
                  local_c0 = 0;
                    /* try { // try from 00789cf4 to 00789d03 has its CatchHandler @ 0078aae8 */
                  FUN_0062ee40(auStack_1920,uVar14,local_1a08);
                    /* try { // try from 00789d04 to 00789d13 has its CatchHandler @ 0078aad8 */
                  FUN_0029a058(local_1a20,&DAT_00151b0d);
                    /* try { // try from 00789d14 to 00789d1f has its CatchHandler @ 0078aab8 */
                  FUN_005dad10(auStack_1b08,param_5);
                    /* try { // try from 00789d20 to 00789d3b has its CatchHandler @ 0078aaa8 */
                  FUN_00611318(local_288,uVar14,auStack_1920,local_1a20,auStack_1b08);
                    /* try { // try from 00789d3c to 00789d4b has its CatchHandler @ 0078aa94 */
                  FUN_006b1534(param_1,local_288);
                  FUN_00526810(local_288);
                  FUN_00526810(auStack_1b08);
                  if ((local_1a20[0] & 1) != 0) {
                    free(local_1a10);
                  }
                  FUN_00526810(auStack_1920);
                  piVar16 = local_1a08;
                  goto LAB_0078a54c;
                }
              }
            }
            uVar24 = 0;
            uStack_1c4 = 0;
            uStack_240 = 0;
            local_248 = 0;
            uStack_258 = 0;
            uStack_260 = 0;
            uStack_230 = 0;
            local_238 = 0;
            uStack_268 = 0;
            local_270 = (void *)0x0;
            uStack_220 = 0;
            uStack_228 = 0;
            uStack_1c8 = 0xffffffff;
            uStack_1c0 = 0xffffffff;
            uStack_1bc = 0xff;
            bStack_1bb = 0;
            uStack_278 = 0;
            local_280 = 0;
            uStack_208 = 0;
            local_210 = 0;
            uStack_1f8 = 0;
            local_200 = 0;
            uStack_1e8 = 0;
            local_1f0 = 0;
            uStack_1d8 = 0;
            local_1e0 = 0;
            local_1d0 = 0xffffffff;
            local_1a8 = 0;
            local_1b8 = 0;
            uStack_1b0 = 0;
            local_288[0] = 8;
            local_250 = 0;
            if (((char)local_164 == '\x01') && ((*(byte *)(param_5 + 0xf) & 1) != 0)) {
              uVar24 = (undefined1)param_6[0xf];
            }
            uVar26 = 0;
            if ((local_164._1_1_ == '\x01') && ((*(byte *)((long)param_5 + 0x3d) & 1) != 0)) {
              uVar26 = *(undefined1 *)((long)param_6 + 0x3d);
            }
            local_24c = CONCAT11(uVar26,uVar24) & 0x101;
            bVar12 = 1;
            if (((local_130 & 0x100) == 0) && ((*(byte *)((long)param_5 + 0x71) & 1) == 0)) {
              bVar12 = *(byte *)((long)param_6 + 0x71);
            }
            bVar2 = *(byte *)(param_5 + 0x16);
            local_218 = (ushort)(bVar12 & 1) << 8;
            uVar15 = (ulong)(bVar2 >> 1);
            if ((bVar2 & 1) != 0) {
              uVar15 = *(ulong *)(param_5 + 0x18);
            }
            pbVar1 = (byte *)(param_6 + 0x16);
            if (uVar15 != 0) {
              pbVar1 = (byte *)(param_5 + 0x16);
            }
                    /* try { // try from 00789eb4 to 00789f1f has its CatchHandler @ 0078ae3c */
            FUN_0081c768(&uStack_230,pbVar1);
            if ((cStack_d3 == '\x01') && ((*(byte *)((long)param_5 + 0xcd) & 1) != 0)) {
              bStack_1bb = *(byte *)((long)param_6 + 0xcd);
              if (bStack_1bb != 1) goto LAB_00789f44;
              uVar15 = FUN_0062b538(local_1a0,&local_1b8);
              if (((uVar15 & 1) == 0) ||
                 (uVar15 = FUN_0062b538(param_5,&local_1b8), (uVar15 & 1) == 0)) {
                bStack_1bb = 0;
LAB_00789f3c:
                uStack_1b0 = local_1b8;
                goto LAB_00789f44;
              }
              bVar12 = FUN_0062b538(param_6,&local_1b8);
              bStack_1bb = bVar12 & 1;
              if ((bVar12 & 1) == 0) goto LAB_00789f3c;
            }
            else {
              bStack_1bb = 0;
LAB_00789f44:
              if (((char)local_24c != '\x01') || ((local_24c & 0x100) == 0)) {
                *param_1 = 0;
                param_1[0xe8] = 0;
                goto LAB_0078a544;
              }
            }
                    /* try { // try from 00789f58 to 00789f6f has its CatchHandler @ 0078ad68 */
            FUN_0060a64c(local_1b80,uVar14,local_1a0,0);
                    /* try { // try from 00789f70 to 00789f83 has its CatchHandler @ 0078ad48 */
            FUN_00406950(local_1b68,&DAT_0014ff34,local_1b80);
            uStack_7a = 0;
            uVar25 = 0;
            uVar30 = 1;
            uVar31 = 0x110f801d;
            uVar33 = 0x28ec5339;
            iVar27 = 10;
            uVar34 = 0x61707865;
            uVar35 = 0x3320646e;
            uVar32 = 0x79622d32;
            uVar29 = 0x6b206574;
            uVar39 = uVar19;
            uVar36 = uVar41;
            uVar17 = uVar22;
            uVar37 = uVar21;
            uVar38 = uVar40;
            uVar13 = uVar43;
            uVar20 = uVar23;
            uVar18 = uVar42;
            do {
              uVar25 = uVar25 ^ uVar34 + uVar39;
              uVar33 = uVar33 ^ uVar35 + uVar37;
              uVar31 = uVar31 ^ uVar32 + uVar17;
              uVar3 = uVar25 >> 0x10 | uVar25 << 0x10;
              uVar30 = uVar30 ^ uVar29 + uVar20;
              uVar4 = uVar33 >> 0x10 | uVar33 << 0x10;
              uVar5 = uVar31 >> 0x10 | uVar31 << 0x10;
              uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
              uVar36 = uVar3 + uVar36;
              iVar27 = iVar27 + -1;
              uVar18 = uVar4 + uVar18;
              uVar38 = uVar5 + uVar38;
              uVar25 = uVar36 ^ uVar39;
              uVar13 = uVar30 + uVar13;
              uVar33 = uVar18 ^ uVar37;
              uVar31 = uVar38 ^ uVar17;
              uVar6 = uVar25 >> 0x14 | uVar25 << 0xc;
              uVar25 = uVar13 ^ uVar20;
              uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
              uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
              uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
              uVar34 = uVar6 + uVar34 + uVar39;
              uVar35 = uVar33 + uVar35 + uVar37;
              uVar32 = uVar31 + uVar32 + uVar17;
              uVar29 = uVar25 + uVar29 + uVar20;
              uVar3 = uVar34 ^ uVar3;
              uVar4 = uVar35 ^ uVar4;
              uVar5 = uVar32 ^ uVar5;
              uVar30 = uVar29 ^ uVar30;
              uVar17 = uVar3 >> 0x18 | uVar3 << 8;
              uVar37 = uVar4 >> 0x18 | uVar4 << 8;
              uVar20 = uVar5 >> 0x18 | uVar5 << 8;
              uVar30 = uVar30 >> 0x18 | uVar30 << 8;
              uVar36 = uVar17 + uVar36;
              uVar18 = uVar37 + uVar18;
              uVar38 = uVar20 + uVar38;
              uVar13 = uVar30 + uVar13;
              uVar6 = uVar36 ^ uVar6;
              uVar33 = uVar18 ^ uVar33;
              uVar31 = uVar38 ^ uVar31;
              uVar25 = uVar13 ^ uVar25;
              uVar33 = uVar33 >> 0x19 | uVar33 << 7;
              uVar31 = uVar31 >> 0x19 | uVar31 << 7;
              uVar25 = uVar25 >> 0x19 | uVar25 << 7;
              uVar39 = uVar6 >> 0x19 | uVar6 << 7;
              uVar34 = uVar33 + uVar34;
              uVar35 = uVar31 + uVar35;
              uVar32 = uVar25 + uVar32;
              uVar29 = uVar29 + uVar39;
              uVar30 = uVar30 ^ uVar34;
              uVar17 = uVar35 ^ uVar17;
              uVar37 = uVar32 ^ uVar37;
              uVar3 = uVar30 >> 0x10 | uVar30 << 0x10;
              uVar20 = uVar29 ^ uVar20;
              uVar30 = uVar17 >> 0x10 | uVar17 << 0x10;
              uVar17 = uVar37 >> 0x10 | uVar37 << 0x10;
              uVar37 = uVar20 >> 0x10 | uVar20 << 0x10;
              uVar38 = uVar3 + uVar38;
              uVar13 = uVar30 + uVar13;
              uVar36 = uVar17 + uVar36;
              uVar33 = uVar38 ^ uVar33;
              uVar31 = uVar13 ^ uVar31;
              uVar25 = uVar36 ^ uVar25;
              uVar18 = uVar37 + uVar18;
              uVar20 = uVar31 >> 0x14 | uVar31 << 0xc;
              uVar39 = uVar18 ^ uVar39;
              uVar4 = uVar33 >> 0x14 | uVar33 << 0xc;
              uVar5 = uVar25 >> 0x14 | uVar25 << 0xc;
              uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
              uVar35 = uVar20 + uVar35;
              uVar34 = uVar4 + uVar34;
              uVar32 = uVar5 + uVar32;
              uVar30 = uVar35 ^ uVar30;
              uVar29 = uVar39 + uVar29;
              uVar3 = uVar34 ^ uVar3;
              uVar17 = uVar32 ^ uVar17;
              uVar37 = uVar29 ^ uVar37;
              uVar25 = uVar30 >> 0x18 | uVar30 << 8;
              uVar30 = uVar3 >> 0x18 | uVar3 << 8;
              uVar33 = uVar17 >> 0x18 | uVar17 << 8;
              uVar31 = uVar37 >> 0x18 | uVar37 << 8;
              uVar13 = uVar25 + uVar13;
              uVar38 = uVar30 + uVar38;
              uVar36 = uVar33 + uVar36;
              uVar20 = uVar13 ^ uVar20;
              uVar18 = uVar31 + uVar18;
              uVar4 = uVar38 ^ uVar4;
              uVar5 = uVar36 ^ uVar5;
              uVar17 = uVar20 >> 0x19 | uVar20 << 7;
              uVar39 = uVar18 ^ uVar39;
              uVar37 = uVar4 >> 0x19 | uVar4 << 7;
              uVar20 = uVar5 >> 0x19 | uVar5 << 7;
              uVar39 = uVar39 >> 0x19 | uVar39 << 7;
            } while (iVar27 != 0);
            iVar27 = uVar34 + 0x61707865;
            auVar9[4] = (char)iVar27;
            auVar9._0_4_ = iVar27;
            auVar9[5] = (char)((uint)iVar27 >> 8);
            auVar9[6] = (char)((uint)iVar27 >> 0x10);
            auVar9[7] = (char)((uint)iVar27 >> 0x18);
            auVar9._8_4_ = iVar27;
            auVar9._12_4_ = iVar27;
            auVar44 = NEON_ushl(auVar9,ZEXT816(0xffffffe8fffffff0),4);
            bStack_7c = (byte)(uVar35 + 0x646e) ^ 0xca;
            bStack_7b = (byte)(uVar35 + 0x646e >> 8) ^ 0x78;
            uStack_80 = CONCAT13(auVar44[4],CONCAT12(auVar44[0],(short)iVar27)) ^ 0xe3afc6a5;
                    /* try { // try from 0078a1e8 to 0078a1f7 has its CatchHandler @ 0078ad38 */
            FUN_00311508(local_1b50,local_1b68,&uStack_80);
                    /* try { // try from 0078a1f8 to 0078a20b has its CatchHandler @ 0078ad28 */
            FUN_0060a64c(local_1b98,uVar14,param_5,0);
                    /* try { // try from 0078a210 to 0078a21f has its CatchHandler @ 0078ad18 */
            FUN_00601b8c(local_1b38,local_1b50,local_1b98);
            uStack_8a = 0;
            uVar35 = 0;
            uVar29 = 2;
            uVar32 = 0x3656f5f0;
            uVar34 = 0x8ab22d50;
            iVar27 = 10;
            uVar38 = 0x61707865;
            uVar13 = 0x3320646e;
            uVar18 = 0x6b206574;
            uVar36 = 0x79622d32;
            do {
              uVar35 = uVar35 ^ uVar38 + uVar19;
              uVar34 = uVar34 ^ uVar13 + uVar21;
              uVar32 = uVar32 ^ uVar36 + uVar22;
              uVar31 = uVar35 >> 0x10 | uVar35 << 0x10;
              uVar29 = uVar29 ^ uVar18 + uVar23;
              uVar25 = uVar34 >> 0x10 | uVar34 << 0x10;
              uVar33 = uVar32 >> 0x10 | uVar32 << 0x10;
              uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
              uVar41 = uVar31 + uVar41;
              iVar27 = iVar27 + -1;
              uVar42 = uVar25 + uVar42;
              uVar40 = uVar33 + uVar40;
              uVar35 = uVar41 ^ uVar19;
              uVar34 = uVar42 ^ uVar21;
              uVar32 = uVar40 ^ uVar22;
              uVar43 = uVar29 + uVar43;
              uVar30 = uVar35 >> 0x14 | uVar35 << 0xc;
              uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
              uVar35 = uVar43 ^ uVar23;
              uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
              uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
              uVar13 = uVar34 + uVar13 + uVar21;
              uVar38 = uVar30 + uVar38 + uVar19;
              uVar36 = uVar32 + uVar36 + uVar22;
              uVar18 = uVar35 + uVar18 + uVar23;
              uVar25 = uVar13 ^ uVar25;
              uVar33 = uVar36 ^ uVar33;
              uVar31 = uVar38 ^ uVar31;
              uVar29 = uVar18 ^ uVar29;
              uVar23 = uVar25 >> 0x18 | uVar25 << 8;
              uVar33 = uVar33 >> 0x18 | uVar33 << 8;
              uVar25 = uVar31 >> 0x18 | uVar31 << 8;
              uVar21 = uVar29 >> 0x18 | uVar29 << 8;
              uVar42 = uVar23 + uVar42;
              uVar40 = uVar33 + uVar40;
              uVar41 = uVar25 + uVar41;
              uVar34 = uVar42 ^ uVar34;
              uVar32 = uVar40 ^ uVar32;
              uVar43 = uVar21 + uVar43;
              uVar30 = uVar41 ^ uVar30;
              uVar34 = uVar34 >> 0x19 | uVar34 << 7;
              uVar32 = uVar32 >> 0x19 | uVar32 << 7;
              uVar35 = uVar43 ^ uVar35;
              uVar29 = uVar30 >> 0x19 | uVar30 << 7;
              uVar35 = uVar35 >> 0x19 | uVar35 << 7;
              uVar38 = uVar34 + uVar38;
              uVar13 = uVar32 + uVar13;
              uVar18 = uVar18 + uVar29;
              uVar21 = uVar21 ^ uVar38;
              uVar25 = uVar13 ^ uVar25;
              uVar36 = uVar35 + uVar36;
              uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
              uVar33 = uVar18 ^ uVar33;
              uVar23 = uVar36 ^ uVar23;
              uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
              uVar31 = uVar33 >> 0x10 | uVar33 << 0x10;
              uVar33 = uVar23 >> 0x10 | uVar23 << 0x10;
              uVar40 = uVar21 + uVar40;
              uVar43 = uVar25 + uVar43;
              uVar41 = uVar33 + uVar41;
              uVar34 = uVar40 ^ uVar34;
              uVar32 = uVar43 ^ uVar32;
              uVar42 = uVar31 + uVar42;
              uVar35 = uVar41 ^ uVar35;
              uVar30 = uVar34 >> 0x14 | uVar34 << 0xc;
              uVar29 = uVar42 ^ uVar29;
              uVar23 = uVar32 >> 0x14 | uVar32 << 0xc;
              uVar17 = uVar35 >> 0x14 | uVar35 << 0xc;
              uVar37 = uVar29 >> 0x14 | uVar29 << 0xc;
              uVar38 = uVar30 + uVar38;
              uVar13 = uVar23 + uVar13;
              uVar36 = uVar17 + uVar36;
              uVar21 = uVar38 ^ uVar21;
              uVar18 = uVar37 + uVar18;
              uVar25 = uVar13 ^ uVar25;
              uVar33 = uVar36 ^ uVar33;
              uVar29 = uVar21 >> 0x18 | uVar21 << 8;
              uVar31 = uVar18 ^ uVar31;
              uVar35 = uVar25 >> 0x18 | uVar25 << 8;
              uVar34 = uVar33 >> 0x18 | uVar33 << 8;
              uVar32 = uVar31 >> 0x18 | uVar31 << 8;
              uVar40 = uVar29 + uVar40;
              uVar43 = uVar35 + uVar43;
              uVar41 = uVar34 + uVar41;
              uVar30 = uVar40 ^ uVar30;
              uVar42 = uVar32 + uVar42;
              uVar23 = uVar43 ^ uVar23;
              uVar17 = uVar41 ^ uVar17;
              uVar21 = uVar30 >> 0x19 | uVar30 << 7;
              uVar37 = uVar42 ^ uVar37;
              uVar22 = uVar23 >> 0x19 | uVar23 << 7;
              uVar23 = uVar17 >> 0x19 | uVar17 << 7;
              uVar19 = uVar37 >> 0x19 | uVar37 << 7;
            } while (iVar27 != 0);
            iVar27 = uVar38 + 0x61707865;
            auVar10[4] = (char)iVar27;
            auVar10._0_4_ = iVar27;
            auVar10[5] = (char)((uint)iVar27 >> 8);
            auVar10[6] = (char)((uint)iVar27 >> 0x10);
            auVar10[7] = (char)((uint)iVar27 >> 0x18);
            auVar10._8_4_ = iVar27;
            auVar10._12_4_ = iVar27;
            auVar44 = NEON_ushl(auVar10,ZEXT816(0xffffffe8fffffff0),4);
            bStack_8c = (byte)(uVar13 + 0x646e) ^ 0xea;
            bStack_8b = (byte)(uVar13 + 0x646e >> 8) ^ 0x9a;
            uStack_90 = CONCAT13(auVar44[4],CONCAT12(auVar44[0],(short)iVar27)) ^ 0x8c077d02;
                    /* try { // try from 0078a474 to 0078a483 has its CatchHandler @ 0078aca8 */
            FUN_00311508(local_1b20,local_1b38,&uStack_90);
                    /* try { // try from 0078a484 to 0078a497 has its CatchHandler @ 0078ac80 */
            FUN_0060a64c(local_1bb0,uVar14,param_6,0);
                    /* try { // try from 0078a498 to 0078a4ab has its CatchHandler @ 0078ac24 */
            FUN_00601b8c(&local_910,local_1b20,local_1bb0);
            if ((local_280 & 1) != 0) {
              free(local_270);
            }
            local_280 = CONCAT62(uStack_90e,local_910);
            local_910 = 0;
            uStack_278 = uStack_908;
            local_270 = local_900;
            if ((local_1bb0[0] & 1) != 0) {
              free(local_1ba0);
            }
            if ((local_1b20[0] & 1) != 0) {
              free(local_1b10);
            }
            if ((local_1b38[0] & 1) != 0) {
              free(local_1b28);
            }
            if ((local_1b98[0] & 1) != 0) {
              free(local_1b88);
            }
            if ((local_1b50[0] & 1) != 0) {
              free(local_1b40);
            }
            if ((local_1b68[0] & 1) != 0) {
              free(local_1b58);
            }
            if ((local_1b80[0] & 1) != 0) {
              free(local_1b70);
            }
                    /* try { // try from 0078a528 to 0078a537 has its CatchHandler @ 0078ae3c */
            FUN_006b1534(param_1,local_288);
          }
LAB_0078a544:
          piVar16 = local_288;
        }
        else {
                    /* try { // try from 00788ee0 to 00788eef has its CatchHandler @ 0078ae38 */
          FUN_005dad10(aiStack_558,param_5);
                    /* try { // try from 00788ef0 to 00788f03 has its CatchHandler @ 0078ae24 */
          FUN_0029a058(local_570,&DAT_00154253);
                    /* try { // try from 00788f04 to 00788f13 has its CatchHandler @ 0078adfc */
          FUN_005dad10(auStack_658,param_6);
                    /* try { // try from 00788f14 to 00788f3b has its CatchHandler @ 0078ade8 */
          FUN_00611318(local_288,uVar14,aiStack_558,local_570,auStack_658);
                    /* try { // try from 00788f3c to 00788f4b has its CatchHandler @ 0078add4 */
          FUN_006b1534(param_1,local_288);
          FUN_00526810(local_288);
          FUN_00526810(auStack_658);
          if ((local_570[0] & 1) != 0) {
            free(local_560);
          }
          piVar16 = aiStack_558;
        }
      }
LAB_0078a54c:
      FUN_00526810(piVar16);
    }
    else {
                    /* try { // try from 00788aac to 00788e5f has its CatchHandler @ 0078ae50 */
      FUN_005dad10(param_1,param_5);
      param_1[0xe8] = 1;
    }
  }
LAB_0078a550:
  FUN_00526810(local_1a0);
  if (*(long *)(lVar7 + 0x28) == local_78) {
    return;
  }
LAB_0078a570:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

