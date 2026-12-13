// function: FUN_0035e270
// address: 0x35e270
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0035e270(byte *param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  char cVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  float fVar31;
  bool bVar32;
  uint uVar33;
  uint uVar34;
  int iVar35;
  uint uVar36;
  undefined4 uVar37;
  ulong *puVar38;
  char *__s1;
  ulong *puVar39;
  long lVar40;
  long lVar41;
  undefined8 uVar42;
  void *pvVar43;
  byte *pbVar44;
  uint uVar45;
  uint7 *puVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  ulong uVar51;
  ushort *extraout_x8;
  ushort *puVar52;
  undefined8 *puVar53;
  long *plVar54;
  uint uVar55;
  ulong uVar56;
  uint uVar57;
  ulong uVar58;
  uint uVar59;
  long *plVar60;
  uint uVar61;
  uint uVar62;
  uint uVar63;
  uint uVar64;
  uint uVar65;
  ulong uVar66;
  byte *pbVar67;
  int iVar68;
  int iVar69;
  long lVar70;
  uint uVar71;
  ulong uVar72;
  void *__src;
  undefined1 uVar73;
  byte bVar74;
  undefined1 uVar75;
  byte bVar76;
  byte bVar77;
  undefined1 uVar78;
  undefined1 uVar79;
  undefined1 uVar80;
  undefined1 uVar81;
  undefined1 uVar82;
  undefined1 uVar83;
  undefined1 uVar84;
  undefined1 uVar85;
  undefined1 uVar86;
  undefined1 uVar87;
  undefined1 uVar88;
  undefined1 uVar89;
  undefined1 uVar90;
  undefined1 uVar91;
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined8 uVar95;
  undefined8 uVar96;
  undefined8 uVar97;
  undefined8 uVar98;
  byte local_3f0 [32];
  byte local_3d0 [32];
  long local_3b0 [2];
  undefined4 local_3a0 [4];
  int local_390 [4];
  ulong local_380 [2];
  ulong local_370 [4];
  byte local_350 [32];
  ulong local_330 [2];
  long local_320 [6];
  uint local_2f0 [4];
  undefined8 local_2e0 [2];
  ulong local_2d0 [2];
  byte *local_2c0 [2];
  ulong local_2b0;
  ulong uStack_2a8;
  undefined8 local_2a0 [6];
  ulong local_270;
  uint local_268;
  undefined8 local_260 [2];
  ulong local_250 [2];
  uint local_240;
  uint local_23c;
  ulong *local_238;
  ulong *local_230;
  byte *local_228;
  byte *local_220;
  uint local_218;
  uint local_214;
  uint local_210;
  uint local_20c;
  uint local_208;
  uint local_204;
  undefined8 *local_200;
  uint *local_1f8;
  ulong *local_1f0;
  long lStack_1e8;
  undefined8 *local_1d8;
  ulong *local_1d0;
  ulong *local_1c8;
  long local_1c0;
  undefined4 *local_1b8;
  int *local_1b0;
  undefined8 *local_1a8;
  ulong *local_1a0;
  long lStack_198;
  long *local_188;
  ulong *local_180;
  byte **local_178;
  byte *local_170;
  uint local_168;
  uint local_164;
  undefined8 local_160;
  undefined8 uStack_158;
  uint local_150;
  uint local_14c;
  uint local_148;
  uint local_144;
  uint local_140;
  uint local_13c;
  long *local_138;
  uint local_12c;
  undefined4 local_128;
  undefined1 auStack_124 [4];
  uint local_120;
  ushort local_11c;
  uint local_110;
  ushort local_10c;
  uint local_100;
  undefined1 local_fc;
  long *local_f8;
  undefined8 *puStack_f0;
  undefined1 local_e8;
  uint7 uStack_e0;
  byte local_d9;
  uint uStack_d8;
  byte bStack_d4;
  byte bStack_d3;
  undefined1 uStack_d2;
  ulong local_d0;
  ulong uStack_c8;
  ulong uStack_c0;
  byte bStack_b8;
  undefined7 local_b7;
  byte bStack_b0;
  uint7 uStack_af;
  undefined1 uStack_a8;
  uint7 local_a0;
  byte bStack_99;
  uint local_98;
  byte local_94;
  byte local_93;
  undefined1 uStack_92;
  ulong local_90;
  ushort local_88 [8];
  long local_78;
  
  local_1c0 = tpidr_el0;
  local_78 = *(long *)(local_1c0 + 0x28);
  local_12c = (uint)auStack_124 ^ 0x87917044;
  local_128 = 0x28a234f9;
  local_204 = 0xbbe22926;
  local_208 = 0x4bee3988;
  local_210 = 0x1238e50e;
  local_20c = 0x93ad20e9;
  local_218 = 0xc25665ba;
  local_214 = 0x7b03ee4a;
  local_23c = 0xf4dac623;
  local_240 = 0x754a8186;
  uVar50 = 0;
  uStack_d2 = 0;
  uVar71 = 0x6b206574;
  uVar57 = 0x1b;
  uVar61 = 0x639cbdfd;
  uVar62 = 0x924ba95c;
  iVar35 = 10;
  uVar63 = 0x61707865;
  uVar59 = 0x3320646e;
  uVar65 = 0x79622d32;
  uVar55 = 0x6b206574;
  uVar47 = local_210;
  uVar48 = local_214;
  uVar34 = local_240;
  uVar45 = local_204;
  uVar64 = local_218;
  uVar33 = local_208;
  uVar49 = local_20c;
  uVar36 = local_23c;
  do {
    uVar50 = uVar50 ^ uVar63 + uVar45;
    uVar62 = uVar62 ^ uVar59 + uVar33;
    uVar61 = uVar61 ^ uVar65 + uVar47;
    uVar10 = uVar50 >> 0x10 | uVar50 << 0x10;
    uVar57 = uVar57 ^ uVar55 + uVar49;
    uVar11 = uVar62 >> 0x10 | uVar62 << 0x10;
    uVar12 = uVar61 >> 0x10 | uVar61 << 0x10;
    uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
    uVar64 = uVar10 + uVar64;
    iVar35 = iVar35 + -1;
    uVar48 = uVar11 + uVar48;
    uVar34 = uVar12 + uVar34;
    uVar50 = uVar64 ^ uVar45;
    uVar62 = uVar48 ^ uVar33;
    uVar61 = uVar34 ^ uVar47;
    uVar36 = uVar57 + uVar36;
    uVar13 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
    uVar50 = uVar36 ^ uVar49;
    uVar61 = uVar61 >> 0x14 | uVar61 << 0xc;
    uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar63 = uVar13 + uVar63 + uVar45;
    uVar59 = uVar62 + uVar59 + uVar33;
    uVar65 = uVar61 + uVar65 + uVar47;
    uVar55 = uVar50 + uVar55 + uVar49;
    uVar10 = uVar63 ^ uVar10;
    uVar11 = uVar59 ^ uVar11;
    uVar12 = uVar65 ^ uVar12;
    uVar33 = uVar10 >> 0x18 | uVar10 << 8;
    uVar57 = uVar55 ^ uVar57;
    uVar47 = uVar11 >> 0x18 | uVar11 << 8;
    uVar49 = uVar12 >> 0x18 | uVar12 << 8;
    uVar57 = uVar57 >> 0x18 | uVar57 << 8;
    uVar64 = uVar33 + uVar64;
    uVar48 = uVar47 + uVar48;
    uVar34 = uVar49 + uVar34;
    uVar13 = uVar64 ^ uVar13;
    uVar62 = uVar48 ^ uVar62;
    uVar61 = uVar34 ^ uVar61;
    uVar36 = uVar57 + uVar36;
    uVar62 = uVar62 >> 0x19 | uVar62 << 7;
    uVar50 = uVar36 ^ uVar50;
    uVar61 = uVar61 >> 0x19 | uVar61 << 7;
    uVar45 = uVar13 >> 0x19 | uVar13 << 7;
    uVar50 = uVar50 >> 0x19 | uVar50 << 7;
    uVar63 = uVar62 + uVar63;
    uVar59 = uVar61 + uVar59;
    uVar65 = uVar50 + uVar65;
    uVar55 = uVar55 + uVar45;
    uVar57 = uVar57 ^ uVar63;
    uVar33 = uVar59 ^ uVar33;
    uVar47 = uVar65 ^ uVar47;
    uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
    uVar49 = uVar55 ^ uVar49;
    uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
    uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
    uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
    uVar34 = uVar57 + uVar34;
    uVar36 = uVar33 + uVar36;
    uVar64 = uVar47 + uVar64;
    uVar62 = uVar34 ^ uVar62;
    uVar48 = uVar49 + uVar48;
    uVar61 = uVar36 ^ uVar61;
    uVar50 = uVar64 ^ uVar50;
    uVar10 = uVar62 >> 0x14 | uVar62 << 0xc;
    uVar45 = uVar48 ^ uVar45;
    uVar11 = uVar61 >> 0x14 | uVar61 << 0xc;
    uVar12 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
    uVar63 = uVar10 + uVar63;
    uVar59 = uVar11 + uVar59;
    uVar65 = uVar12 + uVar65;
    uVar55 = uVar45 + uVar55;
    uVar57 = uVar63 ^ uVar57;
    uVar33 = uVar59 ^ uVar33;
    uVar47 = uVar65 ^ uVar47;
    uVar57 = uVar57 >> 0x18 | uVar57 << 8;
    uVar49 = uVar55 ^ uVar49;
    uVar50 = uVar33 >> 0x18 | uVar33 << 8;
    uVar62 = uVar47 >> 0x18 | uVar47 << 8;
    uVar61 = uVar49 >> 0x18 | uVar49 << 8;
    uVar34 = uVar57 + uVar34;
    uVar36 = uVar50 + uVar36;
    uVar64 = uVar62 + uVar64;
    uVar10 = uVar34 ^ uVar10;
    uVar48 = uVar61 + uVar48;
    uVar11 = uVar36 ^ uVar11;
    uVar12 = uVar64 ^ uVar12;
    uVar33 = uVar10 >> 0x19 | uVar10 << 7;
    uVar45 = uVar48 ^ uVar45;
    uVar47 = uVar11 >> 0x19 | uVar11 << 7;
    uVar49 = uVar12 >> 0x19 | uVar12 << 7;
    uVar45 = uVar45 >> 0x19 | uVar45 << 7;
  } while (iVar35 != 0);
  iVar35 = uVar65 + 0x79622d32;
  uVar73 = (undefined1)iVar35;
  uVar75 = (undefined1)((uint)iVar35 >> 8);
  uVar78 = (undefined1)((uint)iVar35 >> 0x10);
  uVar79 = (undefined1)((uint)iVar35 >> 0x18);
  uStack_158 = 0;
  local_160 = 0xffffffe8fffffff0;
  auVar92[4] = uVar73;
  auVar92._0_4_ = iVar35;
  auVar92[5] = uVar75;
  auVar92[6] = uVar78;
  auVar92[7] = uVar79;
  auVar92[8] = uVar73;
  auVar92[9] = uVar75;
  auVar92[10] = uVar78;
  auVar92[0xb] = uVar79;
  auVar92[0xc] = uVar73;
  auVar92[0xd] = uVar75;
  auVar92[0xe] = uVar78;
  auVar92[0xf] = uVar79;
  auVar92 = NEON_ushl(auVar92,ZEXT816(0xffffffe8fffffff0),4);
  iVar68 = uVar59 + 0x3320646e;
  bStack_d4 = (byte)(uVar55 + 0x6b206574) ^ 0x54;
  bStack_d3 = (byte)(uVar55 + 0x6b206574 >> 8) ^ 0x7a;
  uStack_e0 = CONCAT16((char)((uint)iVar68 >> 0x10),
                       CONCAT15((char)((uint)iVar68 >> 8),CONCAT14((char)iVar68,uVar63 + 0x61707865)
                               )) ^ 0x1033d8eb7a025b;
  local_d9 = (byte)((uint)iVar68 >> 0x18) ^ 0x1f;
  local_1a0 = local_250;
  uStack_d8 = CONCAT13(auVar92[4],CONCAT12(auVar92[0],(short)iVar35)) ^ 0x6fc153d6;
  local_1a8 = local_260;
  local_238 = &local_270;
  uVar50 = 0;
  uVar57 = 0x1e;
  uVar61 = 0xe879da9e;
  uVar62 = 0x61acd100;
  iVar35 = 10;
  uVar63 = 0x61707865;
  uVar59 = 0x3320646e;
  uVar65 = 0x79622d32;
  uVar55 = 0x6b206574;
  uVar64 = local_218;
  uVar48 = local_214;
  uVar33 = local_210;
  uVar49 = local_20c;
  uVar34 = local_240;
  uVar36 = local_23c;
  uVar47 = local_208;
  uVar45 = local_204;
  do {
    uVar50 = uVar50 ^ uVar63 + uVar45;
    uVar62 = uVar62 ^ uVar59 + uVar47;
    uVar61 = uVar61 ^ uVar65 + uVar33;
    uVar10 = uVar50 >> 0x10 | uVar50 << 0x10;
    uVar57 = uVar57 ^ uVar55 + uVar49;
    uVar11 = uVar62 >> 0x10 | uVar62 << 0x10;
    uVar12 = uVar61 >> 0x10 | uVar61 << 0x10;
    uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
    uVar64 = uVar10 + uVar64;
    iVar35 = iVar35 + -1;
    uVar48 = uVar11 + uVar48;
    uVar34 = uVar12 + uVar34;
    uVar50 = uVar64 ^ uVar45;
    uVar36 = uVar57 + uVar36;
    uVar62 = uVar48 ^ uVar47;
    uVar61 = uVar34 ^ uVar33;
    uVar13 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar50 = uVar36 ^ uVar49;
    uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
    uVar61 = uVar61 >> 0x14 | uVar61 << 0xc;
    uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar63 = uVar13 + uVar63 + uVar45;
    uVar59 = uVar62 + uVar59 + uVar47;
    uVar65 = uVar61 + uVar65 + uVar33;
    uVar55 = uVar50 + uVar55 + uVar49;
    uVar10 = uVar63 ^ uVar10;
    uVar11 = uVar59 ^ uVar11;
    uVar12 = uVar65 ^ uVar12;
    uVar33 = uVar10 >> 0x18 | uVar10 << 8;
    uVar57 = uVar55 ^ uVar57;
    uVar47 = uVar11 >> 0x18 | uVar11 << 8;
    uVar49 = uVar12 >> 0x18 | uVar12 << 8;
    uVar57 = uVar57 >> 0x18 | uVar57 << 8;
    uVar64 = uVar33 + uVar64;
    uVar48 = uVar47 + uVar48;
    uVar34 = uVar49 + uVar34;
    uVar13 = uVar64 ^ uVar13;
    uVar36 = uVar57 + uVar36;
    uVar62 = uVar48 ^ uVar62;
    uVar61 = uVar34 ^ uVar61;
    uVar50 = uVar36 ^ uVar50;
    uVar62 = uVar62 >> 0x19 | uVar62 << 7;
    uVar61 = uVar61 >> 0x19 | uVar61 << 7;
    uVar50 = uVar50 >> 0x19 | uVar50 << 7;
    uVar45 = uVar13 >> 0x19 | uVar13 << 7;
    uVar63 = uVar62 + uVar63;
    uVar59 = uVar61 + uVar59;
    uVar65 = uVar50 + uVar65;
    uVar55 = uVar55 + uVar45;
    uVar57 = uVar57 ^ uVar63;
    uVar33 = uVar59 ^ uVar33;
    uVar47 = uVar65 ^ uVar47;
    uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
    uVar49 = uVar55 ^ uVar49;
    uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
    uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
    uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
    uVar34 = uVar57 + uVar34;
    uVar36 = uVar33 + uVar36;
    uVar64 = uVar47 + uVar64;
    uVar62 = uVar34 ^ uVar62;
    uVar61 = uVar36 ^ uVar61;
    uVar50 = uVar64 ^ uVar50;
    uVar48 = uVar49 + uVar48;
    uVar10 = uVar62 >> 0x14 | uVar62 << 0xc;
    uVar11 = uVar61 >> 0x14 | uVar61 << 0xc;
    uVar45 = uVar48 ^ uVar45;
    uVar12 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
    uVar63 = uVar10 + uVar63;
    uVar59 = uVar11 + uVar59;
    uVar65 = uVar12 + uVar65;
    uVar55 = uVar45 + uVar55;
    uVar57 = uVar63 ^ uVar57;
    uVar33 = uVar59 ^ uVar33;
    uVar47 = uVar65 ^ uVar47;
    uVar57 = uVar57 >> 0x18 | uVar57 << 8;
    uVar49 = uVar55 ^ uVar49;
    uVar50 = uVar33 >> 0x18 | uVar33 << 8;
    uVar62 = uVar47 >> 0x18 | uVar47 << 8;
    uVar61 = uVar49 >> 0x18 | uVar49 << 8;
    uVar34 = uVar57 + uVar34;
    uVar36 = uVar50 + uVar36;
    uVar64 = uVar62 + uVar64;
    uVar10 = uVar34 ^ uVar10;
    uVar11 = uVar36 ^ uVar11;
    uVar48 = uVar61 + uVar48;
    uVar12 = uVar64 ^ uVar12;
    uVar33 = uVar11 >> 0x19 | uVar11 << 7;
    uVar45 = uVar48 ^ uVar45;
    uVar47 = uVar10 >> 0x19 | uVar10 << 7;
    uVar49 = uVar12 >> 0x19 | uVar12 << 7;
    uVar45 = uVar45 >> 0x19 | uVar45 << 7;
  } while (iVar35 != 0);
  iVar35 = uVar59 + 0x3320646e;
  local_200 = local_2a0;
  local_268 = uVar65 + 0x79622d32 & 0xffffff ^ 0x21cfc;
  local_270 = CONCAT17((char)((uint)iVar35 >> 0x18),
                       CONCAT16((char)((uint)iVar35 >> 0x10),
                                CONCAT15((char)((uint)iVar35 >> 8),
                                         CONCAT14((char)iVar35,uVar63 + 0x61707865)))) ^
              0x309bc417dcd6ce12;
  local_230 = &local_2b0;
  uVar50 = 0;
  uVar57 = 0x20;
  uVar61 = 0x41c4bd5b;
  uVar62 = 0xb856ff59;
  iVar35 = 10;
  uVar59 = 0x61707865;
  uVar63 = 0x3320646e;
  uVar65 = 0x79622d32;
  uVar55 = 0x6b206574;
  uVar64 = local_218;
  uVar36 = local_240;
  uVar47 = local_208;
  uVar45 = local_204;
  uVar48 = local_214;
  uVar33 = local_210;
  uVar49 = local_20c;
  uVar34 = local_23c;
  do {
    uVar50 = uVar50 ^ uVar59 + uVar45;
    uVar62 = uVar62 ^ uVar63 + uVar47;
    uVar61 = uVar61 ^ uVar65 + uVar33;
    uVar10 = uVar50 >> 0x10 | uVar50 << 0x10;
    uVar57 = uVar57 ^ uVar55 + uVar49;
    uVar12 = uVar62 >> 0x10 | uVar62 << 0x10;
    uVar11 = uVar61 >> 0x10 | uVar61 << 0x10;
    uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
    uVar64 = uVar10 + uVar64;
    iVar35 = iVar35 + -1;
    uVar48 = uVar12 + uVar48;
    uVar36 = uVar11 + uVar36;
    uVar50 = uVar64 ^ uVar45;
    uVar62 = uVar48 ^ uVar47;
    uVar61 = uVar36 ^ uVar33;
    uVar34 = uVar57 + uVar34;
    uVar13 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar50 = uVar34 ^ uVar49;
    uVar61 = uVar61 >> 0x14 | uVar61 << 0xc;
    uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
    uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar59 = uVar13 + uVar59 + uVar45;
    uVar65 = uVar61 + uVar65 + uVar33;
    uVar63 = uVar62 + uVar63 + uVar47;
    uVar55 = uVar50 + uVar55 + uVar49;
    uVar10 = uVar59 ^ uVar10;
    uVar11 = uVar65 ^ uVar11;
    uVar12 = uVar63 ^ uVar12;
    uVar33 = uVar10 >> 0x18 | uVar10 << 8;
    uVar57 = uVar55 ^ uVar57;
    uVar49 = uVar11 >> 0x18 | uVar11 << 8;
    uVar47 = uVar12 >> 0x18 | uVar12 << 8;
    uVar57 = uVar57 >> 0x18 | uVar57 << 8;
    uVar64 = uVar33 + uVar64;
    uVar36 = uVar49 + uVar36;
    uVar48 = uVar47 + uVar48;
    uVar13 = uVar64 ^ uVar13;
    uVar61 = uVar36 ^ uVar61;
    uVar34 = uVar57 + uVar34;
    uVar62 = uVar48 ^ uVar62;
    uVar61 = uVar61 >> 0x19 | uVar61 << 7;
    uVar50 = uVar34 ^ uVar50;
    uVar62 = uVar62 >> 0x19 | uVar62 << 7;
    uVar45 = uVar13 >> 0x19 | uVar13 << 7;
    uVar50 = uVar50 >> 0x19 | uVar50 << 7;
    uVar63 = uVar61 + uVar63;
    uVar59 = uVar62 + uVar59;
    uVar65 = uVar50 + uVar65;
    uVar55 = uVar55 + uVar45;
    uVar33 = uVar63 ^ uVar33;
    uVar57 = uVar57 ^ uVar59;
    uVar47 = uVar65 ^ uVar47;
    uVar49 = uVar55 ^ uVar49;
    uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
    uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
    uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
    uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
    uVar34 = uVar33 + uVar34;
    uVar36 = uVar57 + uVar36;
    uVar64 = uVar47 + uVar64;
    uVar61 = uVar34 ^ uVar61;
    uVar48 = uVar49 + uVar48;
    uVar62 = uVar36 ^ uVar62;
    uVar50 = uVar64 ^ uVar50;
    uVar10 = uVar61 >> 0x14 | uVar61 << 0xc;
    uVar45 = uVar48 ^ uVar45;
    uVar11 = uVar62 >> 0x14 | uVar62 << 0xc;
    uVar12 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
    uVar63 = uVar10 + uVar63;
    uVar59 = uVar11 + uVar59;
    uVar65 = uVar12 + uVar65;
    uVar55 = uVar45 + uVar55;
    uVar33 = uVar63 ^ uVar33;
    uVar57 = uVar59 ^ uVar57;
    uVar47 = uVar65 ^ uVar47;
    uVar49 = uVar55 ^ uVar49;
    uVar50 = uVar33 >> 0x18 | uVar33 << 8;
    uVar57 = uVar57 >> 0x18 | uVar57 << 8;
    uVar62 = uVar47 >> 0x18 | uVar47 << 8;
    uVar61 = uVar49 >> 0x18 | uVar49 << 8;
    uVar34 = uVar50 + uVar34;
    uVar36 = uVar57 + uVar36;
    uVar64 = uVar62 + uVar64;
    uVar10 = uVar34 ^ uVar10;
    uVar48 = uVar61 + uVar48;
    uVar11 = uVar36 ^ uVar11;
    uVar12 = uVar64 ^ uVar12;
    uVar33 = uVar10 >> 0x19 | uVar10 << 7;
    uVar45 = uVar48 ^ uVar45;
    uVar47 = uVar11 >> 0x19 | uVar11 << 7;
    uVar49 = uVar12 >> 0x19 | uVar12 << 7;
    uVar45 = uVar45 >> 0x19 | uVar45 << 7;
  } while (iVar35 != 0);
  iVar35 = uVar65 + 0x79622d32;
  uVar73 = (undefined1)iVar35;
  uVar75 = (undefined1)((uint)iVar35 >> 8);
  uVar78 = (undefined1)((uint)iVar35 >> 0x10);
  uVar79 = (undefined1)((uint)iVar35 >> 0x18);
  iVar68 = uVar63 + 0x3320646e;
  auVar16[4] = uVar73;
  auVar16._0_4_ = iVar35;
  auVar16[5] = uVar75;
  auVar16[6] = uVar78;
  auVar16[7] = uVar79;
  auVar16[8] = uVar73;
  auVar16[9] = uVar75;
  auVar16[10] = uVar78;
  auVar16[0xb] = uVar79;
  auVar16[0xc] = uVar73;
  auVar16[0xd] = uVar75;
  auVar16[0xe] = uVar78;
  auVar16[0xf] = uVar79;
  auVar92 = NEON_ushl(auVar16,ZEXT816(0xffffffe8fffffff0),4);
  local_2b0 = CONCAT17((char)((uint)iVar68 >> 0x18),
                       CONCAT16((char)((uint)iVar68 >> 0x10),
                                CONCAT15((char)((uint)iVar68 >> 8),
                                         CONCAT14((char)iVar68,uVar59 + 0x61707865)))) ^
              0xdbd996b26748822f;
  local_178 = local_2c0;
  uStack_2a8 = (ulong)(CONCAT34((int3)uVar55 + 0x206574,
                                CONCAT13(auVar92[4],CONCAT12(auVar92[0],(short)iVar35))) ^
                      0x4f00000000) ^ 0x2117000b9e3a62;
  local_1d8 = local_2e0;
  local_1f8 = local_2f0;
  local_138 = local_320;
  local_1f0 = local_330;
  local_170 = local_350;
  local_1c8 = local_370;
  local_180 = local_380;
  local_1b0 = local_390;
  local_1b8 = local_3a0;
  local_188 = local_3b0;
  local_228 = local_3d0;
  local_220 = local_3f0;
  local_2c0[0] = param_1;
  local_168 = local_208;
  local_164 = local_204;
  local_150 = local_210;
  local_14c = local_20c;
  local_148 = local_240;
  local_144 = local_23c;
  local_140 = local_218;
  local_13c = local_214;
  FUN_00416864(param_1,1,8);
  local_2d0[0] = 0;
  local_1d0 = local_2d0;
  local_2e0[0] = FUN_00416694(param_1,2,local_2d0);
  uVar34 = FUN_003572ec(param_1);
  local_2f0[0] = uVar34;
  if (((int)uVar34 < 0) || (iVar35 = FUN_00412de0(param_1,1), iVar35 != 8)) {
    bVar32 = false;
  }
  else {
    uVar36 = FUN_00413828(param_1,1);
    bVar32 = uVar36 == uVar34;
  }
  plVar60 = local_138;
  uVar50 = 0;
  uVar57 = 0x19;
  uVar61 = 0x7786b2de;
  uStack_92 = 0;
  uVar62 = 0xd52fb2af;
  iVar35 = 10;
  uVar63 = 0x61707865;
  uVar59 = 0x3320646e;
  uVar65 = 0x79622d32;
  uVar55 = 0x6b206574;
  uVar64 = local_140;
  uVar33 = local_168;
  uVar45 = local_164;
  uVar48 = local_13c;
  uVar47 = local_150;
  uVar49 = local_14c;
  uVar34 = local_148;
  uVar36 = local_144;
  do {
    uVar50 = uVar50 ^ uVar63 + uVar45;
    uVar62 = uVar62 ^ uVar59 + uVar33;
    uVar61 = uVar61 ^ uVar65 + uVar47;
    uVar10 = uVar50 >> 0x10 | uVar50 << 0x10;
    uVar57 = uVar57 ^ uVar55 + uVar49;
    uVar11 = uVar62 >> 0x10 | uVar62 << 0x10;
    uVar12 = uVar61 >> 0x10 | uVar61 << 0x10;
    uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
    uVar64 = uVar10 + uVar64;
    iVar35 = iVar35 + -1;
    uVar48 = uVar11 + uVar48;
    uVar34 = uVar12 + uVar34;
    uVar50 = uVar64 ^ uVar45;
    uVar62 = uVar48 ^ uVar33;
    uVar36 = uVar57 + uVar36;
    uVar61 = uVar34 ^ uVar47;
    uVar13 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
    uVar50 = uVar36 ^ uVar49;
    uVar61 = uVar61 >> 0x14 | uVar61 << 0xc;
    uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar63 = uVar13 + uVar63 + uVar45;
    uVar59 = uVar62 + uVar59 + uVar33;
    uVar65 = uVar61 + uVar65 + uVar47;
    uVar55 = uVar50 + uVar55 + uVar49;
    uVar10 = uVar63 ^ uVar10;
    uVar11 = uVar59 ^ uVar11;
    uVar12 = uVar65 ^ uVar12;
    uVar33 = uVar10 >> 0x18 | uVar10 << 8;
    uVar57 = uVar55 ^ uVar57;
    uVar47 = uVar11 >> 0x18 | uVar11 << 8;
    uVar49 = uVar12 >> 0x18 | uVar12 << 8;
    uVar57 = uVar57 >> 0x18 | uVar57 << 8;
    uVar64 = uVar33 + uVar64;
    uVar48 = uVar47 + uVar48;
    uVar34 = uVar49 + uVar34;
    uVar13 = uVar64 ^ uVar13;
    uVar62 = uVar48 ^ uVar62;
    uVar36 = uVar57 + uVar36;
    uVar61 = uVar34 ^ uVar61;
    uVar62 = uVar62 >> 0x19 | uVar62 << 7;
    uVar50 = uVar36 ^ uVar50;
    uVar61 = uVar61 >> 0x19 | uVar61 << 7;
    uVar45 = uVar13 >> 0x19 | uVar13 << 7;
    uVar50 = uVar50 >> 0x19 | uVar50 << 7;
    uVar63 = uVar62 + uVar63;
    uVar59 = uVar61 + uVar59;
    uVar65 = uVar50 + uVar65;
    uVar55 = uVar55 + uVar45;
    uVar57 = uVar57 ^ uVar63;
    uVar33 = uVar59 ^ uVar33;
    uVar47 = uVar65 ^ uVar47;
    uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
    uVar49 = uVar55 ^ uVar49;
    uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
    uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
    uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
    uVar34 = uVar57 + uVar34;
    uVar36 = uVar33 + uVar36;
    uVar64 = uVar47 + uVar64;
    uVar62 = uVar34 ^ uVar62;
    uVar48 = uVar49 + uVar48;
    uVar61 = uVar36 ^ uVar61;
    uVar50 = uVar64 ^ uVar50;
    uVar10 = uVar62 >> 0x14 | uVar62 << 0xc;
    uVar45 = uVar48 ^ uVar45;
    uVar11 = uVar61 >> 0x14 | uVar61 << 0xc;
    uVar12 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar72 = (ulong)uVar12;
    uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
    __src = (void *)(ulong)uVar45;
    uVar63 = uVar10 + uVar63;
    uVar59 = uVar11 + uVar59;
    uVar65 = uVar12 + uVar65;
    uVar55 = uVar45 + uVar55;
    uVar57 = uVar63 ^ uVar57;
    uVar33 = uVar59 ^ uVar33;
    uVar47 = uVar65 ^ uVar47;
    uVar57 = uVar57 >> 0x18 | uVar57 << 8;
    uVar49 = uVar55 ^ uVar49;
    uVar50 = uVar33 >> 0x18 | uVar33 << 8;
    uVar62 = uVar47 >> 0x18 | uVar47 << 8;
    uVar61 = uVar49 >> 0x18 | uVar49 << 8;
    uVar34 = uVar57 + uVar34;
    uVar36 = uVar50 + uVar36;
    uVar64 = uVar62 + uVar64;
    uVar10 = uVar34 ^ uVar10;
    uVar48 = uVar61 + uVar48;
    uVar11 = uVar36 ^ uVar11;
    uVar33 = uVar10 >> 0x19 | uVar10 << 7;
    uVar47 = uVar11 >> 0x19 | uVar11 << 7;
    uVar49 = (uVar64 ^ uVar12) >> 0x19 | (uVar64 ^ uVar12) << 7;
    uVar45 = (uVar48 ^ uVar45) >> 0x19 | (uVar48 ^ uVar45) << 7;
  } while (iVar35 != 0);
  iVar35 = uVar65 + 0x79622d32;
  auVar24._8_8_ = uStack_158;
  auVar24._0_8_ = local_160;
  uVar73 = (undefined1)iVar35;
  uVar75 = (undefined1)((uint)iVar35 >> 8);
  uVar78 = (undefined1)((uint)iVar35 >> 0x10);
  uVar79 = (undefined1)((uint)iVar35 >> 0x18);
  iVar68 = uVar59 + 0x3320646e;
  auVar17[4] = uVar73;
  auVar17._0_4_ = iVar35;
  auVar17[5] = uVar75;
  auVar17[6] = uVar78;
  auVar17[7] = uVar79;
  auVar17[8] = uVar73;
  auVar17[9] = uVar75;
  auVar17[10] = uVar78;
  auVar17[0xb] = uVar79;
  auVar17[0xc] = uVar73;
  auVar17[0xd] = uVar75;
  auVar17[0xe] = uVar78;
  auVar17[0xf] = uVar79;
  auVar92 = NEON_ushl(auVar17,auVar24,4);
  local_94 = (byte)(uVar55 + 0x6b206574) ^ 0x58;
  local_93 = (byte)(uVar55 + 0x6b206574 >> 8) ^ 0xf2;
  local_a0 = CONCAT16((char)((uint)iVar68 >> 0x10),
                      CONCAT15((char)((uint)iVar68 >> 8),CONCAT14((char)iVar68,uVar63 + 0x61707865))
                     ) ^ 0xb8990e51acbf1c;
  bStack_99 = (byte)((uint)iVar68 >> 0x18) ^ 0x2f;
  local_98 = CONCAT13(auVar92[4],CONCAT12(auVar92[0],(short)iVar35)) ^ 0xc9b72382;
  if (bVar32) {
    local_138[4] = 0;
    plVar60[1] = 0;
    *plVar60 = 0;
    plVar60[3] = 0;
    plVar60[2] = 0;
                    /* try { // try from 0035f78c to 0035f7c7 has its CatchHandler @ 003618c0 */
    puVar38 = (ulong *)FUN_00413788(param_1,1);
    uVar34 = local_164;
    uVar71 = local_168;
    param_1 = (byte *)(ulong)local_150;
    if (puVar38 == (ulong *)0x0) {
      uVar66 = 0;
    }
    else {
      uVar66 = *puVar38;
    }
    FUN_0081de60(&DAT_00881d40);
    if (DAT_00881d70 != 0) {
      uVar51 = ((ulong)(uint)((int)uVar66 << 3) + 8 ^ uVar66 >> 0x20) * -0x622015f714c7d297;
      uVar51 = (uVar66 >> 0x20 ^ uVar51 >> 0x2f ^ uVar51) * -0x622015f714c7d297;
      uVar51 = (uVar51 ^ uVar51 >> 0x2f) * -0x622015f714c7d297;
      uVar58 = DAT_00881d70 - 1;
      if ((DAT_00881d70 & uVar58) == 0) {
        uVar56 = uVar58 & uVar51;
        plVar60 = *(long **)(DAT_00881d68 + uVar56 * 8);
      }
      else {
        uVar56 = uVar51;
        if (DAT_00881d70 <= uVar51) {
          uVar56 = 0;
          if (DAT_00881d70 != 0) {
            uVar56 = uVar51 / DAT_00881d70;
          }
          uVar56 = uVar51 - uVar56 * DAT_00881d70;
        }
        plVar60 = *(long **)(DAT_00881d68 + uVar56 * 8);
      }
      if ((plVar60 != (long *)0x0) && (plVar60 = (long *)*plVar60, plVar60 != (long *)0x0)) {
        if ((DAT_00881d70 & uVar58) == 0) {
          do {
            if (plVar60[1] == uVar51) {
              if (plVar60[2] == uVar66) goto LAB_0035f8d0;
            }
            else if ((plVar60[1] & uVar58) != uVar56) break;
            plVar60 = (long *)*plVar60;
          } while (plVar60 != (long *)0x0);
        }
        else {
          do {
            uVar58 = plVar60[1];
            if (uVar58 == uVar51) {
              if (plVar60[2] == uVar66) goto LAB_0035f8d0;
            }
            else {
              if (DAT_00881d70 <= uVar58) {
                uVar15 = 0;
                if (DAT_00881d70 != 0) {
                  uVar15 = uVar58 / DAT_00881d70;
                }
                uVar58 = uVar58 - uVar15 * DAT_00881d70;
              }
              if (uVar58 != uVar56) break;
            }
            plVar60 = (long *)*plVar60;
          } while (plVar60 != (long *)0x0);
        }
      }
    }
    goto LAB_0035f960;
  }
  if (*(long *)(local_1c0 + 0x28) != local_78) goto LAB_00361920;
  FUN_004162e4(param_1,1,&local_a0);
LAB_00360ffc:
  if (*(long *)(local_1c0 + 0x28) != local_78) goto LAB_00361920;
                    /* try { // try from 00361014 to 0036101f has its CatchHandler @ 003618a8 */
  FUN_001f3b50(local_1c8);
LAB_00361020:
  puVar46 = &uStack_e0;
LAB_0036102c:
  if (*(long *)(local_1c0 + 0x28) != local_78) goto LAB_00361920;
                    /* try { // try from 00361050 to 0036105b has its CatchHandler @ 003618bc */
  FUN_00416384(*local_178,&DAT_00150888,puVar46);
  puVar52 = extraout_x8;
LAB_0036105c:
  pbVar44 = (byte *)**(undefined8 **)(puVar52 + -0x80);
                    /* try { // try from 00361064 to 003610a3 has its CatchHandler @ 00361848 */
  lVar70 = FUN_004134b4(pbVar44,0xffffffff,0);
  if (lVar70 != 0) {
    local_238 = (ulong *)FUN_004134b4(pbVar44,0xffffffff,0);
  }
  FUN_0029a058(local_228,local_238);
                    /* try { // try from 003610bc to 00361107 has its CatchHandler @ 00361804 */
  FUN_004127dc(*local_180,*local_1b8);
  pbVar67 = *(byte **)(local_228 + 0x10);
  if ((*local_228 & 1) == 0) {
    pbVar67 = local_228 + 1;
  }
  if (*(long *)(local_1c0 + 0x28) != local_78) goto LAB_00361920;
  FUN_00416384(*local_178,&DAT_00150888,pbVar67);
LAB_00361108:
                    /* try { // try from 00361114 to 0036144f has its CatchHandler @ 003618c8 */
  FUN_004127dc(pbVar44,*local_1b8);
  uVar59 = local_13c;
  uVar63 = local_140;
  uVar48 = local_144;
  uVar64 = local_148;
  puVar53 = local_200;
  pbVar67 = *local_178;
  uVar55 = 0;
  local_200[1] = 0xb55ce79bc89614b;
  *puVar53 = 0xa20818b571df58c0;
  puVar53[3] = 0x9d27bd33022553a2;
  puVar53[2] = 0x3e2b1aa1df16a8a5;
  uVar61 = 0x1f;
  uVar62 = 0xa39d3d59;
  *(undefined8 *)((long)puVar53 + 0x26) = 0x865d5775613bb0;
  *(undefined8 *)((long)puVar53 + 0x1e) = 0x769564338ed59d27;
  puVar53 = local_200;
  uVar50 = 0xd974c756;
  iVar35 = 10;
  uVar36 = 0x6b206574;
  uVar34 = 0x79622d32;
  pbVar44 = (byte *)0x61707865;
  uVar65 = 0x3320646e;
  do {
    uVar57 = (int)pbVar44 + (uint)uVar72;
    uVar34 = uVar34 + (uint)__src;
    uVar36 = uVar36 + (uint)param_1;
    uVar55 = uVar55 ^ uVar57;
    uVar50 = uVar50 ^ uVar65 + uVar71;
    uVar62 = uVar62 ^ uVar34;
    uVar33 = uVar55 >> 0x10 | uVar55 << 0x10;
    uVar61 = uVar61 ^ uVar36;
    uVar47 = uVar50 >> 0x10 | uVar50 << 0x10;
    uVar49 = uVar62 >> 0x10 | uVar62 << 0x10;
    uVar61 = uVar61 >> 0x10 | uVar61 << 0x10;
    uVar63 = uVar33 + uVar63;
    iVar35 = iVar35 + -1;
    uVar59 = uVar47 + uVar59;
    uVar64 = uVar49 + uVar64;
    uVar55 = uVar63 ^ (uint)uVar72;
    uVar48 = uVar61 + uVar48;
    uVar50 = uVar59 ^ uVar71;
    uVar62 = uVar64 ^ (uint)__src;
    uVar45 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar55 = uVar48 ^ (uint)param_1;
    uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
    uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar57 = uVar45 + uVar57;
    uVar65 = uVar50 + uVar65 + uVar71;
    uVar34 = uVar62 + uVar34;
    uVar36 = uVar55 + uVar36;
    uVar33 = uVar57 ^ uVar33;
    uVar47 = uVar65 ^ uVar47;
    uVar49 = uVar34 ^ uVar49;
    uVar71 = uVar33 >> 0x18 | uVar33 << 8;
    uVar61 = uVar36 ^ uVar61;
    uVar33 = uVar47 >> 0x18 | uVar47 << 8;
    uVar47 = uVar49 >> 0x18 | uVar49 << 8;
    uVar61 = uVar61 >> 0x18 | uVar61 << 8;
    uVar63 = uVar71 + uVar63;
    uVar59 = uVar33 + uVar59;
    uVar64 = uVar47 + uVar64;
    uVar45 = uVar63 ^ uVar45;
    uVar48 = uVar61 + uVar48;
    uVar50 = uVar59 ^ uVar50;
    uVar62 = uVar64 ^ uVar62;
    uVar55 = uVar48 ^ uVar55;
    uVar50 = uVar50 >> 0x19 | uVar50 << 7;
    uVar62 = uVar62 >> 0x19 | uVar62 << 7;
    uVar55 = uVar55 >> 0x19 | uVar55 << 7;
    uVar49 = uVar45 >> 0x19 | uVar45 << 7;
    uVar57 = uVar50 + uVar57;
    uVar65 = uVar62 + uVar65;
    uVar34 = uVar55 + uVar34;
    uVar36 = uVar36 + uVar49;
    uVar61 = uVar61 ^ uVar57;
    uVar71 = uVar65 ^ uVar71;
    uVar33 = uVar34 ^ uVar33;
    uVar61 = uVar61 >> 0x10 | uVar61 << 0x10;
    uVar47 = uVar36 ^ uVar47;
    uVar71 = uVar71 >> 0x10 | uVar71 << 0x10;
    uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
    uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
    uVar64 = uVar61 + uVar64;
    uVar48 = uVar71 + uVar48;
    uVar63 = uVar33 + uVar63;
    uVar50 = uVar64 ^ uVar50;
    uVar62 = uVar48 ^ uVar62;
    uVar55 = uVar63 ^ uVar55;
    uVar59 = uVar47 + uVar59;
    uVar45 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar49 = uVar59 ^ uVar49;
    uVar10 = uVar62 >> 0x14 | uVar62 << 0xc;
    uVar11 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
    uVar57 = uVar45 + uVar57;
    pbVar44 = (byte *)(ulong)uVar57;
    uVar65 = uVar10 + uVar65;
    uVar34 = uVar11 + uVar34;
    uVar36 = uVar49 + uVar36;
    uVar61 = uVar57 ^ uVar61;
    uVar71 = uVar65 ^ uVar71;
    uVar33 = uVar34 ^ uVar33;
    uVar61 = uVar61 >> 0x18 | uVar61 << 8;
    uVar47 = uVar36 ^ uVar47;
    uVar55 = uVar71 >> 0x18 | uVar71 << 8;
    uVar50 = uVar33 >> 0x18 | uVar33 << 8;
    uVar62 = uVar47 >> 0x18 | uVar47 << 8;
    uVar64 = uVar61 + uVar64;
    uVar48 = uVar55 + uVar48;
    uVar63 = uVar50 + uVar63;
    uVar45 = uVar64 ^ uVar45;
    uVar59 = uVar62 + uVar59;
    uVar10 = uVar48 ^ uVar10;
    uVar11 = uVar63 ^ uVar11;
    uVar71 = uVar45 >> 0x19 | uVar45 << 7;
    uVar49 = uVar59 ^ uVar49;
    uVar33 = uVar10 >> 0x19 | uVar10 << 7;
    __src = (void *)(ulong)uVar33;
    uVar47 = uVar11 >> 0x19 | uVar11 << 7;
    param_1 = (byte *)(ulong)uVar47;
    uVar49 = uVar49 >> 0x19 | uVar49 << 7;
    uVar72 = (ulong)uVar49;
  } while (iVar35 != 0);
  iVar35 = uVar57 + 0x61707865;
  iVar68 = uVar65 + 0x3320646e;
  auVar30._8_8_ = uStack_158;
  auVar30._0_8_ = local_160;
  iVar69 = local_240 + uVar64;
  auVar93._4_4_ = iVar69;
  auVar93._0_4_ = iVar69;
  auVar93._8_4_ = iVar69;
  auVar93._12_4_ = iVar69;
  iVar7 = local_204 + uVar49;
  auVar92 = NEON_ushl(auVar93,auVar30,4);
  iVar8 = uVar34 + 0x79622d32;
  iVar9 = local_208 + uVar71;
  uVar37 = *(undefined4 *)(local_200 + 5);
  iVar2 = local_214 + uVar59;
  iVar3 = local_218 + uVar63;
  iVar4 = uVar36 + 0x6b206574;
  iVar5 = local_210 + uVar33;
  uVar42 = local_200[4];
  pbVar1 = (byte *)((long)local_200 + 0x2c);
  iVar6 = local_20c + uVar47;
  uVar96 = local_200[1];
  uVar95 = *local_200;
  uVar98 = local_200[3];
  uVar97 = local_200[2];
  cVar23 = (char)local_23c;
  local_200[4] = CONCAT17((byte)((ulong)uVar42 >> 0x38) ^ (byte)((uint)iVar2 >> 0x18),
                          CONCAT16((byte)((ulong)uVar42 >> 0x30) ^ (byte)((uint)iVar2 >> 0x10),
                                   CONCAT15((byte)((ulong)uVar42 >> 0x28) ^ (byte)((uint)iVar2 >> 8)
                                            ,CONCAT14((byte)((ulong)uVar42 >> 0x20) ^ (byte)iVar2,
                                                      CONCAT13((byte)((ulong)uVar42 >> 0x18) ^
                                                               (byte)((uint)iVar3 >> 0x18),
                                                               CONCAT12((byte)((ulong)uVar42 >> 0x10
                                                                              ) ^ (byte)((uint)iVar3
                                                                                        >> 0x10),
                                                                        CONCAT11((byte)((ulong)
                                                  uVar42 >> 8) ^ (byte)((uint)iVar3 >> 8),
                                                  (byte)uVar42 ^ (byte)iVar3)))))));
  *(byte *)((long)puVar53 + 0x2c) = *pbVar1 ^ cVar23 + (char)uVar48;
  lVar70 = local_1c0;
  puVar53[1] = CONCAT17((byte)((ulong)uVar96 >> 0x38) ^ (byte)((uint)iVar4 >> 0x18),
                        CONCAT16((byte)((ulong)uVar96 >> 0x30) ^ (byte)((uint)iVar4 >> 0x10),
                                 CONCAT15((byte)((ulong)uVar96 >> 0x28) ^ (byte)((uint)iVar4 >> 8),
                                          CONCAT14((byte)((ulong)uVar96 >> 0x20) ^ (byte)iVar4,
                                                   CONCAT13((byte)((ulong)uVar96 >> 0x18) ^
                                                            (byte)((uint)iVar8 >> 0x18),
                                                            CONCAT12((byte)((ulong)uVar96 >> 0x10) ^
                                                                     (byte)((uint)iVar8 >> 0x10),
                                                                     CONCAT11((byte)((ulong)uVar96
                                                                                    >> 8) ^
                                                                              (byte)((uint)iVar8 >>
                                                                                    8),(byte)uVar96
                                                                                       ^ (byte)iVar8
                                                                             )))))));
  *puVar53 = CONCAT17((byte)((ulong)uVar95 >> 0x38) ^ (byte)((uint)iVar68 >> 0x18),
                      CONCAT16((byte)((ulong)uVar95 >> 0x30) ^ (byte)((uint)iVar68 >> 0x10),
                               CONCAT15((byte)((ulong)uVar95 >> 0x28) ^ (byte)((uint)iVar68 >> 8),
                                        CONCAT14((byte)((ulong)uVar95 >> 0x20) ^ (byte)iVar68,
                                                 CONCAT13((byte)((ulong)uVar95 >> 0x18) ^
                                                          (byte)((uint)iVar35 >> 0x18),
                                                          CONCAT12((byte)((ulong)uVar95 >> 0x10) ^
                                                                   (byte)((uint)iVar35 >> 0x10),
                                                                   CONCAT11((byte)((ulong)uVar95 >>
                                                                                  8) ^
                                                                            (byte)((uint)iVar35 >> 8
                                                                                  ),(byte)uVar95 ^
                                                                                    (byte)iVar35))))
                                       )));
  puVar53[3] = CONCAT17((byte)((ulong)uVar98 >> 0x38) ^ (byte)((uint)iVar6 >> 0x18),
                        CONCAT16((byte)((ulong)uVar98 >> 0x30) ^ (byte)((uint)iVar6 >> 0x10),
                                 CONCAT15((byte)((ulong)uVar98 >> 0x28) ^ (byte)((uint)iVar6 >> 8),
                                          CONCAT14((byte)((ulong)uVar98 >> 0x20) ^ (byte)iVar6,
                                                   CONCAT13((byte)((ulong)uVar98 >> 0x18) ^
                                                            (byte)((uint)iVar5 >> 0x18),
                                                            CONCAT12((byte)((ulong)uVar98 >> 0x10) ^
                                                                     (byte)((uint)iVar5 >> 0x10),
                                                                     CONCAT11((byte)((ulong)uVar98
                                                                                    >> 8) ^
                                                                              (byte)((uint)iVar5 >>
                                                                                    8),(byte)uVar98
                                                                                       ^ (byte)iVar5
                                                                             )))))));
  puVar53[2] = CONCAT17((byte)((ulong)uVar97 >> 0x38) ^ (byte)((uint)iVar9 >> 0x18),
                        CONCAT16((byte)((ulong)uVar97 >> 0x30) ^ (byte)((uint)iVar9 >> 0x10),
                                 CONCAT15((byte)((ulong)uVar97 >> 0x28) ^ (byte)((uint)iVar9 >> 8),
                                          CONCAT14((byte)((ulong)uVar97 >> 0x20) ^ (byte)iVar9,
                                                   CONCAT13((byte)((ulong)uVar97 >> 0x18) ^
                                                            (byte)((uint)iVar7 >> 0x18),
                                                            CONCAT12((byte)((ulong)uVar97 >> 0x10) ^
                                                                     (byte)((uint)iVar7 >> 0x10),
                                                                     CONCAT11((byte)((ulong)uVar97
                                                                                    >> 8) ^
                                                                              (byte)((uint)iVar7 >>
                                                                                    8),(byte)uVar97
                                                                                       ^ (byte)iVar7
                                                                             )))))));
  *(uint *)(puVar53 + 5) =
       CONCAT13((byte)((uint)uVar37 >> 0x18) ^ auVar92[4],
                CONCAT12((byte)((uint)uVar37 >> 0x10) ^ auVar92[0],
                         CONCAT11((byte)((uint)uVar37 >> 8) ^ (byte)((uint)iVar69 >> 8),
                                  (byte)uVar37 ^ (byte)iVar69)));
  if (*(long *)(lVar70 + 0x28) != local_78) goto LAB_00361920;
  FUN_00416384(pbVar67,local_200);
LAB_00361450:
                    /* try { // try from 00361450 to 0036148f has its CatchHandler @ 00361844 */
  lVar70 = FUN_004134b4(pbVar44,0xffffffff,0);
  if (lVar70 != 0) {
    local_230 = (ulong *)FUN_004134b4(pbVar44,0xffffffff,0);
  }
  FUN_0029a058(local_220,local_230);
                    /* try { // try from 0036149c to 003614eb has its CatchHandler @ 003617e8 */
  FUN_004127dc(pbVar44,*local_1b8);
  pbVar67 = *(byte **)(local_220 + 0x10);
  if ((*local_220 & 1) == 0) {
    pbVar67 = local_220 + 1;
  }
  if (*(long *)(local_1c0 + 0x28) != local_78) goto LAB_00361920;
  FUN_00416384(*local_178,"run_on_actor: %s",pbVar67);
LAB_003614ec:
  if (*(long *)(local_1c0 + 0x28) != local_78) goto LAB_00361920;
                    /* try { // try from 00361504 to 00361513 has its CatchHandler @ 003618b0 */
  FUN_004162e4(pbVar44,1,&local_a0);
LAB_00361514:
  uVar50 = 0;
  uVar57 = 0x1a;
  uVar61 = 0xc67d33fd;
  uVar62 = 0x29c83956;
  iVar35 = 10;
  uVar55 = 0x6b206574;
  uVar65 = 0x79622d32;
  uVar63 = 0x61707865;
  uVar59 = 0x3320646e;
  uStack_a8 = 0;
  uVar36 = local_144;
  uVar48 = local_13c;
  uVar34 = local_148;
  uVar33 = local_150;
  uVar47 = local_14c;
  uVar64 = local_140;
  uVar49 = local_164;
  do {
    uVar50 = uVar50 ^ uVar63 + uVar49;
    uVar62 = uVar62 ^ uVar59 + uVar71;
    uVar61 = uVar61 ^ uVar65 + uVar33;
    uVar45 = uVar50 >> 0x10 | uVar50 << 0x10;
    uVar57 = uVar57 ^ uVar55 + uVar47;
    uVar10 = uVar62 >> 0x10 | uVar62 << 0x10;
    uVar11 = uVar61 >> 0x10 | uVar61 << 0x10;
    uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
    uVar64 = uVar45 + uVar64;
    iVar35 = iVar35 + -1;
    uVar48 = uVar10 + uVar48;
    uVar34 = uVar11 + uVar34;
    uVar50 = uVar64 ^ uVar49;
    uVar36 = uVar57 + uVar36;
    uVar62 = uVar48 ^ uVar71;
    uVar61 = uVar34 ^ uVar33;
    uVar12 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar50 = uVar36 ^ uVar47;
    uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
    uVar61 = uVar61 >> 0x14 | uVar61 << 0xc;
    uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar63 = uVar12 + uVar63 + uVar49;
    uVar59 = uVar62 + uVar59 + uVar71;
    uVar65 = uVar61 + uVar65 + uVar33;
    uVar55 = uVar50 + uVar55 + uVar47;
    uVar45 = uVar63 ^ uVar45;
    uVar10 = uVar59 ^ uVar10;
    uVar11 = uVar65 ^ uVar11;
    uVar71 = uVar45 >> 0x18 | uVar45 << 8;
    uVar57 = uVar55 ^ uVar57;
    uVar33 = uVar10 >> 0x18 | uVar10 << 8;
    uVar47 = uVar11 >> 0x18 | uVar11 << 8;
    uVar57 = uVar57 >> 0x18 | uVar57 << 8;
    uVar64 = uVar71 + uVar64;
    uVar48 = uVar33 + uVar48;
    uVar34 = uVar47 + uVar34;
    uVar12 = uVar64 ^ uVar12;
    uVar36 = uVar57 + uVar36;
    uVar62 = uVar48 ^ uVar62;
    uVar61 = uVar34 ^ uVar61;
    uVar50 = uVar36 ^ uVar50;
    uVar62 = uVar62 >> 0x19 | uVar62 << 7;
    uVar61 = uVar61 >> 0x19 | uVar61 << 7;
    uVar50 = uVar50 >> 0x19 | uVar50 << 7;
    uVar49 = uVar12 >> 0x19 | uVar12 << 7;
    uVar63 = uVar62 + uVar63;
    uVar59 = uVar61 + uVar59;
    uVar65 = uVar50 + uVar65;
    uVar55 = uVar55 + uVar49;
    uVar57 = uVar57 ^ uVar63;
    uVar71 = uVar59 ^ uVar71;
    uVar33 = uVar65 ^ uVar33;
    uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
    uVar47 = uVar55 ^ uVar47;
    uVar71 = uVar71 >> 0x10 | uVar71 << 0x10;
    uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
    uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
    uVar34 = uVar57 + uVar34;
    uVar36 = uVar71 + uVar36;
    uVar64 = uVar33 + uVar64;
    uVar62 = uVar34 ^ uVar62;
    uVar61 = uVar36 ^ uVar61;
    uVar50 = uVar64 ^ uVar50;
    uVar48 = uVar47 + uVar48;
    uVar45 = uVar62 >> 0x14 | uVar62 << 0xc;
    uVar49 = uVar48 ^ uVar49;
    uVar10 = uVar61 >> 0x14 | uVar61 << 0xc;
    uVar11 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
    uVar63 = uVar45 + uVar63;
    uVar59 = uVar10 + uVar59;
    uVar65 = uVar11 + uVar65;
    uVar55 = uVar49 + uVar55;
    uVar57 = uVar63 ^ uVar57;
    uVar71 = uVar59 ^ uVar71;
    uVar33 = uVar65 ^ uVar33;
    uVar57 = uVar57 >> 0x18 | uVar57 << 8;
    uVar47 = uVar55 ^ uVar47;
    uVar50 = uVar71 >> 0x18 | uVar71 << 8;
    uVar62 = uVar33 >> 0x18 | uVar33 << 8;
    uVar61 = uVar47 >> 0x18 | uVar47 << 8;
    uVar34 = uVar57 + uVar34;
    uVar36 = uVar50 + uVar36;
    uVar64 = uVar62 + uVar64;
    uVar45 = uVar34 ^ uVar45;
    uVar48 = uVar61 + uVar48;
    uVar10 = uVar36 ^ uVar10;
    uVar11 = uVar64 ^ uVar11;
    uVar71 = uVar45 >> 0x19 | uVar45 << 7;
    uVar49 = uVar48 ^ uVar49;
    uVar33 = uVar10 >> 0x19 | uVar10 << 7;
    uVar47 = uVar11 >> 0x19 | uVar11 << 7;
    uVar49 = uVar49 >> 0x19 | uVar49 << 7;
  } while (iVar35 != 0);
  iVar35 = uVar59 + 0x3320646e;
  iVar68 = local_208 + uVar71;
  iVar69 = local_210 + uVar33;
  iVar7 = uVar55 + 0x6b206574;
  iVar8 = local_20c + uVar47;
  iVar9 = local_214 + uVar48;
  auVar94._0_8_ =
       CONCAT17((char)((uint)iVar68 >> 0x18),
                CONCAT16((char)((uint)iVar68 >> 0x10),
                         CONCAT15((char)((uint)iVar68 >> 8),
                                  CONCAT14((char)iVar68,local_204 + uVar49)))) ^ 0xb59bab9d1b835dec;
  auVar94[8] = (byte)iVar69 ^ 0x27;
  auVar94[9] = (byte)((uint)iVar69 >> 8) ^ 0xad;
  auVar94[10] = (byte)((uint)iVar69 >> 0x10) ^ 0xca;
  auVar94[0xb] = (byte)((uint)iVar69 >> 0x18) ^ 0x19;
  auVar94[0xc] = (byte)iVar8 ^ 0x23;
  auVar94[0xd] = (byte)((uint)iVar8 >> 8) ^ 0xed;
  auVar94[0xe] = (byte)((uint)iVar8 >> 0x10) ^ 0x8e;
  auVar94[0xf] = (byte)((uint)iVar8 >> 0x18) ^ 0xf5;
  bStack_b0 = (byte)(local_218 + uVar64) ^ 0x69;
  uStack_af = (uint7)(CONCAT17((char)((uint)iVar9 >> 0x18),
                               CONCAT16((char)((uint)iVar9 >> 0x10),
                                        CONCAT15((char)((uint)iVar9 >> 8),
                                                 CONCAT14((char)iVar9,local_218 + uVar64)))) >> 8) ^
              0x36292bb1254846;
  uStack_c8 = CONCAT17((char)((uint)iVar7 >> 0x18),
                       CONCAT16((char)((uint)iVar7 >> 0x10),
                                CONCAT15((char)((uint)iVar7 >> 8),
                                         CONCAT14((char)iVar7,uVar65 + 0x79622d32)))) ^
              0x70c036a7e15fc438;
  local_d0 = CONCAT17((char)((uint)iVar35 >> 0x18),
                      CONCAT16((char)((uint)iVar35 >> 0x10),
                               CONCAT15((char)((uint)iVar35 >> 8),
                                        CONCAT14((char)iVar35,uVar63 + 0x61707865)))) ^
             0x3de104f0fc213328;
  local_b7 = auVar94._9_7_;
  uStack_c0 = auVar94._0_8_;
  bStack_b8 = auVar94[8];
  if (*(long *)(local_1c0 + 0x28) == local_78) {
                    /* try { // try from 003617dc to 003617e7 has its CatchHandler @ 0036184c */
    uVar42 = FUN_00416384(pbVar44,&local_d0);
                    /* catch() { ... } // from try @ 0036149c with catch @ 003617e8 */
    if ((*local_220 & 1) != 0) {
      free(*(void **)(local_220 + 0x10));
    }
    if ((*local_170 & 1) != 0) {
      free(*(void **)(local_170 + 0x10));
    }
    FUN_00364a84(local_138);
    if (*(long *)(local_1c0 + 0x28) == local_78) {
      FUN_0085cbfc(uVar42);
    }
  }
LAB_00361920:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_0035f8d0:
  lVar70 = plVar60[5];
  if ((lVar70 != 0) && (*(long *)(lVar70 + 8) != -1)) {
    lStack_1e8 = plVar60[4];
    local_1f0 = (ulong *)plVar60[3];
    FUN_0085c940(1,lVar70 + 0x10);
    plVar54 = local_138;
    lVar40 = lStack_1e8;
    puVar38 = local_1f0;
    lVar41 = plVar60[7];
    local_138[2] = lVar70;
    plVar54[1] = lVar40;
    *plVar54 = (long)puVar38;
    lVar70 = plVar60[7];
    uVar84 = (undefined1)lVar70;
    uVar85 = (undefined1)((ulong)lVar70 >> 8);
    uVar86 = (undefined1)((ulong)lVar70 >> 0x10);
    uVar87 = (undefined1)((ulong)lVar70 >> 0x18);
    uVar88 = (undefined1)((ulong)lVar70 >> 0x20);
    uVar89 = (undefined1)((ulong)lVar70 >> 0x28);
    uVar90 = (undefined1)((ulong)lVar70 >> 0x30);
    uVar91 = (undefined1)((ulong)lVar70 >> 0x38);
    puVar38 = (ulong *)plVar60[6];
    uVar73 = SUB81(puVar38,0);
    uVar75 = (undefined1)((ulong)puVar38 >> 8);
    uVar78 = (undefined1)((ulong)puVar38 >> 0x10);
    uVar79 = (undefined1)((ulong)puVar38 >> 0x18);
    uVar80 = (undefined1)((ulong)puVar38 >> 0x20);
    uVar81 = (undefined1)((ulong)puVar38 >> 0x28);
    uVar82 = (undefined1)((ulong)puVar38 >> 0x30);
    uVar83 = (undefined1)((ulong)puVar38 >> 0x38);
    if (lVar41 != 0) {
      local_1f0 = puVar38;
      lStack_1e8 = lVar70;
      FUN_0085c940(1,lVar41 + 0x10);
      uVar84 = (undefined1)lStack_1e8;
      uVar85 = (undefined1)((ulong)lStack_1e8 >> 8);
      uVar86 = (undefined1)((ulong)lStack_1e8 >> 0x10);
      uVar87 = (undefined1)((ulong)lStack_1e8 >> 0x18);
      uVar88 = (undefined1)((ulong)lStack_1e8 >> 0x20);
      uVar89 = (undefined1)((ulong)lStack_1e8 >> 0x28);
      uVar90 = (undefined1)((ulong)lStack_1e8 >> 0x30);
      uVar91 = (undefined1)((ulong)lStack_1e8 >> 0x38);
      uVar73 = SUB81(local_1f0,0);
      uVar75 = (undefined1)((ulong)local_1f0 >> 8);
      uVar78 = (undefined1)((ulong)local_1f0 >> 0x10);
      uVar79 = (undefined1)((ulong)local_1f0 >> 0x18);
      uVar80 = (undefined1)((ulong)local_1f0 >> 0x20);
      uVar81 = (undefined1)((ulong)local_1f0 >> 0x28);
      uVar82 = (undefined1)((ulong)local_1f0 >> 0x30);
      uVar83 = (undefined1)((ulong)local_1f0 >> 0x38);
    }
    plVar60 = local_138 + 3;
    local_138[4] = CONCAT17(uVar91,CONCAT16(uVar90,CONCAT15(uVar89,CONCAT14(uVar88,CONCAT13(uVar87,
                                                  CONCAT12(uVar86,CONCAT11(uVar85,uVar84)))))));
    *plVar60 = CONCAT17(uVar83,CONCAT16(uVar82,CONCAT15(uVar81,CONCAT14(uVar80,CONCAT13(uVar79,
                                                  CONCAT12(uVar78,CONCAT11(uVar75,uVar73)))))));
    FUN_0081de8c(&DAT_00881d40);
    puVar38 = local_1c8;
LAB_00360158:
    uVar66 = *local_1d0;
    if (0xfffffffffffffff7 < uVar66) goto LAB_00360ffc;
    __src = (void *)*local_1d8;
    if (uVar66 < 0x17) {
      param_1 = (byte *)((long)puVar38 + 1);
      *(byte *)puVar38 = (byte)((int)uVar66 << 1);
      if (uVar66 != 0) goto LAB_003601bc;
    }
    else {
      uVar51 = 0x19;
      if ((uVar66 | 7) != 0x17) {
        uVar51 = (uVar66 | 7) + 1;
      }
                    /* try { // try from 003601a4 to 003601ab has its CatchHandler @ 003618a8 */
      param_1 = (byte *)FUN_00860984(uVar51);
      puVar38[1] = uVar66;
      puVar38[2] = (ulong)param_1;
      *puVar38 = uVar51 | 1;
LAB_003601bc:
      memmove(param_1,__src,uVar66);
    }
    param_1[uVar66] = 0;
                    /* try { // try from 003601d0 to 003601df has its CatchHandler @ 00361894 */
    FUN_0024d0b4(local_170,puVar38);
    uVar64 = local_14c;
    uVar36 = local_150;
    if ((*puVar38 & 1) != 0) {
      free((void *)puVar38[2]);
    }
    bVar74 = *local_170;
    uVar66 = (ulong)(bVar74 >> 1);
    if ((bVar74 & 1) != 0) {
      uVar66 = *(ulong *)(local_170 + 8);
    }
    if (uVar66 == 0) goto LAB_00361020;
    pbVar44 = *(byte **)(local_170 + 0x10);
    if ((bVar74 & 1) == 0) {
      pbVar44 = local_170 + 1;
    }
    if (*pbVar44 == 0) {
      puVar46 = (uint7 *)(pbVar44 + 1);
      goto LAB_0036102c;
    }
    uVar72 = *(ulong *)(*local_138 + 0x70);
    *local_180 = uVar72;
                    /* try { // try from 0036024c to 00360253 has its CatchHandler @ 00361890 */
    FUN_00251474(uVar72);
                    /* try { // try from 00360260 to 00360263 has its CatchHandler @ 0036188c */
    iVar35 = FUN_004127cc(*local_178);
    *local_1b0 = iVar35 + -2;
                    /* try { // try from 00360278 to 00360297 has its CatchHandler @ 003618b8 */
    uVar37 = FUN_004127cc(uVar72);
    *local_1b8 = uVar37;
    FUN_00412210(uVar72,iVar35 + 0xe);
                    /* try { // try from 00360298 to 0036058b has its CatchHandler @ 003618c8 */
    lVar70 = FUN_00412624(uVar72);
    *local_188 = lVar70;
    uVar65 = local_13c;
    uVar59 = local_140;
    puVar38 = local_1a0;
    *local_1a0 = 0xab458e4784a29663;
    pbVar67 = local_170;
    uVar57 = 0;
    pbVar44 = (byte *)((long)puVar38 + 5);
    pbVar44[0] = 0x8e;
    puVar38 = local_1a0;
    pbVar44[1] = 0x45;
    pbVar44[2] = 0xab;
    pbVar44[3] = 0x57;
    pbVar44[4] = 0x55;
    pbVar44[5] = 0xec;
    pbVar44[6] = 0x29;
    pbVar44[7] = 0;
    local_1c8 = (ulong *)(pbVar67 + 1);
    uVar47 = 0x9160bc9d;
    iVar35 = 10;
    uVar49 = 0x1c;
    uVar33 = 0x3ff54bd0;
    uVar55 = 0x61707865;
    uVar50 = 0x3320646e;
    uVar62 = 0x79622d32;
    uVar61 = 0x6b206574;
    uVar63 = local_148;
    uVar48 = local_144;
    uVar45 = uVar71;
    do {
      uVar57 = uVar57 ^ uVar55 + uVar34;
      uVar33 = uVar33 ^ uVar50 + uVar45;
      uVar47 = uVar47 ^ uVar62 + uVar36;
      uVar10 = uVar57 >> 0x10 | uVar57 << 0x10;
      uVar49 = uVar49 ^ uVar61 + uVar64;
      uVar11 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar12 = uVar47 >> 0x10 | uVar47 << 0x10;
      uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
      uVar59 = uVar10 + uVar59;
      iVar35 = iVar35 + -1;
      uVar65 = uVar11 + uVar65;
      uVar63 = uVar12 + uVar63;
      uVar57 = uVar59 ^ uVar34;
      uVar33 = uVar65 ^ uVar45;
      uVar47 = uVar63 ^ uVar36;
      uVar48 = uVar49 + uVar48;
      uVar13 = uVar57 >> 0x14 | uVar57 << 0xc;
      uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar57 = uVar48 ^ uVar64;
      uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar57 = uVar57 >> 0x14 | uVar57 << 0xc;
      uVar55 = uVar13 + uVar55 + uVar34;
      uVar50 = uVar33 + uVar50 + uVar45;
      uVar62 = uVar47 + uVar62 + uVar36;
      uVar61 = uVar57 + uVar61 + uVar64;
      uVar10 = uVar55 ^ uVar10;
      uVar11 = uVar50 ^ uVar11;
      uVar12 = uVar62 ^ uVar12;
      uVar34 = uVar10 >> 0x18 | uVar10 << 8;
      uVar49 = uVar61 ^ uVar49;
      uVar64 = uVar11 >> 0x18 | uVar11 << 8;
      uVar45 = uVar12 >> 0x18 | uVar12 << 8;
      uVar36 = uVar49 >> 0x18 | uVar49 << 8;
      uVar59 = uVar34 + uVar59;
      uVar65 = uVar64 + uVar65;
      uVar63 = uVar45 + uVar63;
      uVar13 = uVar59 ^ uVar13;
      uVar33 = uVar65 ^ uVar33;
      uVar47 = uVar63 ^ uVar47;
      uVar48 = uVar36 + uVar48;
      uVar47 = uVar47 >> 0x19 | uVar47 << 7;
      uVar57 = uVar48 ^ uVar57;
      uVar33 = uVar33 >> 0x19 | uVar33 << 7;
      uVar49 = uVar13 >> 0x19 | uVar13 << 7;
      uVar57 = uVar57 >> 0x19 | uVar57 << 7;
      uVar50 = uVar47 + uVar50;
      uVar55 = uVar33 + uVar55;
      uVar62 = uVar57 + uVar62;
      uVar61 = uVar61 + uVar49;
      uVar34 = uVar50 ^ uVar34;
      uVar36 = uVar36 ^ uVar55;
      uVar64 = uVar62 ^ uVar64;
      uVar45 = uVar61 ^ uVar45;
      uVar10 = uVar34 >> 0x10 | uVar34 << 0x10;
      uVar34 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar36 = uVar64 >> 0x10 | uVar64 << 0x10;
      uVar64 = uVar45 >> 0x10 | uVar45 << 0x10;
      uVar48 = uVar10 + uVar48;
      uVar63 = uVar34 + uVar63;
      uVar59 = uVar36 + uVar59;
      uVar47 = uVar48 ^ uVar47;
      uVar65 = uVar64 + uVar65;
      uVar33 = uVar63 ^ uVar33;
      uVar57 = uVar59 ^ uVar57;
      uVar49 = uVar65 ^ uVar49;
      uVar45 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar11 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar12 = uVar57 >> 0x14 | uVar57 << 0xc;
      uVar13 = uVar49 >> 0x14 | uVar49 << 0xc;
      uVar55 = uVar45 + uVar55;
      uVar50 = uVar11 + uVar50;
      uVar62 = uVar12 + uVar62;
      uVar61 = uVar13 + uVar61;
      uVar34 = uVar55 ^ uVar34;
      uVar10 = uVar50 ^ uVar10;
      uVar36 = uVar62 ^ uVar36;
      uVar64 = uVar61 ^ uVar64;
      uVar49 = uVar34 >> 0x18 | uVar34 << 8;
      uVar57 = uVar10 >> 0x18 | uVar10 << 8;
      uVar33 = uVar36 >> 0x18 | uVar36 << 8;
      uVar47 = uVar64 >> 0x18 | uVar64 << 8;
      uVar63 = uVar49 + uVar63;
      uVar48 = uVar57 + uVar48;
      uVar59 = uVar33 + uVar59;
      uVar65 = uVar47 + uVar65;
      uVar45 = uVar63 ^ uVar45;
      uVar11 = uVar48 ^ uVar11;
      uVar12 = uVar59 ^ uVar12;
      uVar13 = uVar65 ^ uVar13;
      uVar45 = uVar45 >> 0x19 | uVar45 << 7;
      uVar36 = uVar11 >> 0x19 | uVar11 << 7;
      uVar64 = uVar12 >> 0x19 | uVar12 << 7;
      uVar34 = uVar13 >> 0x19 | uVar13 << 7;
    } while (iVar35 != 0);
    auVar26._8_8_ = uStack_158;
    auVar26._0_8_ = local_160;
    iVar35 = uVar62 + 0x79622d32;
    iVar68 = uVar50 + 0x3320646e;
    bVar74 = (byte)iVar35;
    bVar76 = (byte)((uint)iVar35 >> 8);
    uVar73 = (undefined1)((uint)iVar35 >> 0x10);
    uVar75 = (undefined1)((uint)iVar35 >> 0x18);
    auVar19[4] = bVar74;
    auVar19._0_4_ = iVar35;
    auVar19[5] = bVar76;
    auVar19[6] = uVar73;
    auVar19[7] = uVar75;
    auVar19[8] = bVar74;
    auVar19[9] = bVar76;
    auVar19[10] = uVar73;
    auVar19[0xb] = uVar75;
    auVar19[0xc] = bVar74;
    auVar19[0xd] = bVar76;
    auVar19[0xe] = uVar73;
    auVar19[0xf] = uVar75;
    auVar92 = NEON_ushl(auVar19,auVar26,4);
    uVar66 = local_1a0[1];
    iVar35 = uVar55 + 0x61707865;
    uVar51 = *local_1a0;
    *local_1a0 = CONCAT17((byte)(uVar51 >> 0x38) ^ (byte)((uint)iVar68 >> 0x18),
                          CONCAT16((byte)(uVar51 >> 0x30) ^ (byte)((uint)iVar68 >> 0x10),
                                   CONCAT15((byte)(uVar51 >> 0x28) ^ (byte)((uint)iVar68 >> 8),
                                            CONCAT14((byte)(uVar51 >> 0x20) ^ (byte)iVar68,
                                                     CONCAT13((byte)(uVar51 >> 0x18) ^
                                                              (byte)((uint)iVar35 >> 0x18),
                                                              CONCAT12((byte)(uVar51 >> 0x10) ^
                                                                       (byte)((uint)iVar35 >> 0x10),
                                                                       CONCAT11((byte)(uVar51 >> 8)
                                                                                ^ (byte)((uint)
                                                  iVar35 >> 8),(byte)uVar51 ^ (byte)iVar35)))))));
    *(uint *)(puVar38 + 1) =
         CONCAT13((byte)(uVar66 >> 0x18) ^ auVar92[4],
                  CONCAT12((byte)(uVar66 >> 0x10) ^ auVar92[0],
                           CONCAT11((byte)(uVar66 >> 8) ^ bVar76,(byte)uVar66 ^ bVar74)));
    FUN_0041475c(uVar72,0xffffd8f0);
    uVar36 = local_14c;
    uVar34 = local_150;
    uVar64 = local_164;
    iVar35 = FUN_00412de0(uVar72,0xffffffff);
    if (iVar35 == 6) {
      FUN_0041249c(uVar72,lVar70,1);
      FUN_00412ae4(lVar70,0xffffd8ee);
      FUN_004203ec(lVar70);
    }
    else {
      FUN_004127dc(uVar72,0xfffffffe);
    }
    lVar40 = *(long *)(lVar70 + 0x10);
    if (lVar40 != 0) {
      lVar41 = local_138[2];
      uVar84 = (undefined1)lVar41;
      uVar85 = (undefined1)((ulong)lVar41 >> 8);
      uVar86 = (undefined1)((ulong)lVar41 >> 0x10);
      uVar87 = (undefined1)((ulong)lVar41 >> 0x18);
      uVar88 = (undefined1)((ulong)lVar41 >> 0x20);
      uVar89 = (undefined1)((ulong)lVar41 >> 0x28);
      uVar90 = (undefined1)((ulong)lVar41 >> 0x30);
      uVar91 = (undefined1)((ulong)lVar41 >> 0x38);
      puVar38 = (ulong *)local_138[1];
      uVar73 = SUB81(puVar38,0);
      uVar75 = (undefined1)((ulong)puVar38 >> 8);
      uVar78 = (undefined1)((ulong)puVar38 >> 0x10);
      uVar79 = (undefined1)((ulong)puVar38 >> 0x18);
      uVar80 = (undefined1)((ulong)puVar38 >> 0x20);
      uVar81 = (undefined1)((ulong)puVar38 >> 0x28);
      uVar82 = (undefined1)((ulong)puVar38 >> 0x30);
      uVar83 = (undefined1)((ulong)puVar38 >> 0x38);
      if (local_138[2] != 0) {
        local_1a0 = puVar38;
        lStack_198 = lVar41;
        FUN_0085c940(1,local_138[2] + 0x10);
        uVar84 = (undefined1)lStack_198;
        uVar85 = (undefined1)((ulong)lStack_198 >> 8);
        uVar86 = (undefined1)((ulong)lStack_198 >> 0x10);
        uVar87 = (undefined1)((ulong)lStack_198 >> 0x18);
        uVar88 = (undefined1)((ulong)lStack_198 >> 0x20);
        uVar89 = (undefined1)((ulong)lStack_198 >> 0x28);
        uVar90 = (undefined1)((ulong)lStack_198 >> 0x30);
        uVar91 = (undefined1)((ulong)lStack_198 >> 0x38);
        uVar73 = SUB81(local_1a0,0);
        uVar75 = (undefined1)((ulong)local_1a0 >> 8);
        uVar78 = (undefined1)((ulong)local_1a0 >> 0x10);
        uVar79 = (undefined1)((ulong)local_1a0 >> 0x18);
        uVar80 = (undefined1)((ulong)local_1a0 >> 0x20);
        uVar81 = (undefined1)((ulong)local_1a0 >> 0x28);
        uVar82 = (undefined1)((ulong)local_1a0 >> 0x30);
        uVar83 = (undefined1)((ulong)local_1a0 >> 0x38);
      }
      lVar41 = *(long *)(lVar40 + 0x60);
      *(ulong *)(lVar40 + 0x60) =
           CONCAT17(uVar91,CONCAT16(uVar90,CONCAT15(uVar89,CONCAT14(uVar88,CONCAT13(uVar87,CONCAT12(
                                                  uVar86,CONCAT11(uVar85,uVar84)))))));
      *(ulong *)(lVar40 + 0x58) =
           CONCAT17(uVar83,CONCAT16(uVar82,CONCAT15(uVar81,CONCAT14(uVar80,CONCAT13(uVar79,CONCAT12(
                                                  uVar78,CONCAT11(uVar75,uVar73)))))));
      if (lVar41 != 0) {
        FUN_0081a3bc();
      }
      lVar41 = local_138[4];
      uVar84 = (undefined1)lVar41;
      uVar85 = (undefined1)((ulong)lVar41 >> 8);
      uVar86 = (undefined1)((ulong)lVar41 >> 0x10);
      uVar87 = (undefined1)((ulong)lVar41 >> 0x18);
      uVar88 = (undefined1)((ulong)lVar41 >> 0x20);
      uVar89 = (undefined1)((ulong)lVar41 >> 0x28);
      uVar90 = (undefined1)((ulong)lVar41 >> 0x30);
      uVar91 = (undefined1)((ulong)lVar41 >> 0x38);
      puVar38 = (ulong *)local_138[3];
      uVar73 = SUB81(puVar38,0);
      uVar75 = (undefined1)((ulong)puVar38 >> 8);
      uVar78 = (undefined1)((ulong)puVar38 >> 0x10);
      uVar79 = (undefined1)((ulong)puVar38 >> 0x18);
      uVar80 = (undefined1)((ulong)puVar38 >> 0x20);
      uVar81 = (undefined1)((ulong)puVar38 >> 0x28);
      uVar82 = (undefined1)((ulong)puVar38 >> 0x30);
      uVar83 = (undefined1)((ulong)puVar38 >> 0x38);
      if (local_138[4] != 0) {
        local_1a0 = puVar38;
        lStack_198 = lVar41;
        FUN_0085c940(1,local_138[4] + 0x10);
        uVar84 = (undefined1)lStack_198;
        uVar85 = (undefined1)((ulong)lStack_198 >> 8);
        uVar86 = (undefined1)((ulong)lStack_198 >> 0x10);
        uVar87 = (undefined1)((ulong)lStack_198 >> 0x18);
        uVar88 = (undefined1)((ulong)lStack_198 >> 0x20);
        uVar89 = (undefined1)((ulong)lStack_198 >> 0x28);
        uVar90 = (undefined1)((ulong)lStack_198 >> 0x30);
        uVar91 = (undefined1)((ulong)lStack_198 >> 0x38);
        uVar73 = SUB81(local_1a0,0);
        uVar75 = (undefined1)((ulong)local_1a0 >> 8);
        uVar78 = (undefined1)((ulong)local_1a0 >> 0x10);
        uVar79 = (undefined1)((ulong)local_1a0 >> 0x18);
        uVar80 = (undefined1)((ulong)local_1a0 >> 0x20);
        uVar81 = (undefined1)((ulong)local_1a0 >> 0x28);
        uVar82 = (undefined1)((ulong)local_1a0 >> 0x30);
        uVar83 = (undefined1)((ulong)local_1a0 >> 0x38);
      }
      lVar41 = *(long *)(lVar40 + 0x80);
      *(ulong *)(lVar40 + 0x80) =
           CONCAT17(uVar91,CONCAT16(uVar90,CONCAT15(uVar89,CONCAT14(uVar88,CONCAT13(uVar87,CONCAT12(
                                                  uVar86,CONCAT11(uVar85,uVar84)))))));
      *(ulong *)(lVar40 + 0x78) =
           CONCAT17(uVar83,CONCAT16(uVar82,CONCAT15(uVar81,CONCAT14(uVar80,CONCAT13(uVar79,CONCAT12(
                                                  uVar78,CONCAT11(uVar75,uVar73)))))));
      if (lVar41 != 0) {
        FUN_0081a3bc();
      }
    }
                    /* try { // try from 0036060c to 00360deb has its CatchHandler @ 003618c8 */
    uVar42 = FUN_00410ff8(8);
    FUN_0041101c(lVar70,8,uVar42,uVar72);
    uVar65 = local_13c;
    uVar59 = local_140;
    pbVar44 = local_170;
    puVar53 = local_1a8;
    *local_1a8 = 0x745fb3ff4e36624a;
    uVar63 = local_144;
    uVar48 = local_148;
    local_1a0 = *(ulong **)(pbVar44 + 0x10);
    bVar74 = *pbVar44;
    uVar72 = *(ulong *)(pbVar44 + 8);
    *(undefined8 *)((long)puVar53 + 6) = 0x69bf991e92745f;
    puVar53 = local_1a8;
    puVar38 = local_1c8;
    uVar57 = 0;
    uVar49 = 0x1d;
    uVar47 = 0x8f71f449;
    uVar33 = 0xc25e1752;
    iVar35 = 10;
    uVar55 = 0x61707865;
    uVar50 = 0x3320646e;
    uVar62 = 0x79622d32;
    uVar61 = 0x6b206574;
    do {
      uVar57 = uVar57 ^ uVar55 + uVar64;
      uVar33 = uVar33 ^ uVar50 + uVar71;
      uVar47 = uVar47 ^ uVar62 + uVar34;
      uVar45 = uVar57 >> 0x10 | uVar57 << 0x10;
      uVar49 = uVar49 ^ uVar61 + uVar36;
      uVar10 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar11 = uVar47 >> 0x10 | uVar47 << 0x10;
      uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
      uVar59 = uVar45 + uVar59;
      iVar35 = iVar35 + -1;
      uVar65 = uVar10 + uVar65;
      uVar48 = uVar11 + uVar48;
      uVar57 = uVar59 ^ uVar64;
      uVar33 = uVar65 ^ uVar71;
      uVar63 = uVar49 + uVar63;
      uVar47 = uVar48 ^ uVar34;
      uVar12 = uVar57 >> 0x14 | uVar57 << 0xc;
      uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar57 = uVar63 ^ uVar36;
      uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar57 = uVar57 >> 0x14 | uVar57 << 0xc;
      uVar55 = uVar12 + uVar55 + uVar64;
      uVar50 = uVar33 + uVar50 + uVar71;
      uVar62 = uVar47 + uVar62 + uVar34;
      uVar61 = uVar57 + uVar61 + uVar36;
      uVar45 = uVar55 ^ uVar45;
      uVar10 = uVar50 ^ uVar10;
      uVar11 = uVar62 ^ uVar11;
      uVar36 = uVar45 >> 0x18 | uVar45 << 8;
      uVar49 = uVar61 ^ uVar49;
      uVar64 = uVar10 >> 0x18 | uVar10 << 8;
      uVar71 = uVar11 >> 0x18 | uVar11 << 8;
      uVar34 = uVar49 >> 0x18 | uVar49 << 8;
      uVar59 = uVar36 + uVar59;
      uVar65 = uVar64 + uVar65;
      uVar48 = uVar71 + uVar48;
      uVar12 = uVar59 ^ uVar12;
      uVar33 = uVar65 ^ uVar33;
      uVar63 = uVar34 + uVar63;
      uVar47 = uVar48 ^ uVar47;
      uVar33 = uVar33 >> 0x19 | uVar33 << 7;
      uVar57 = uVar63 ^ uVar57;
      uVar47 = uVar47 >> 0x19 | uVar47 << 7;
      uVar49 = uVar12 >> 0x19 | uVar12 << 7;
      uVar57 = uVar57 >> 0x19 | uVar57 << 7;
      uVar55 = uVar33 + uVar55;
      uVar50 = uVar47 + uVar50;
      uVar62 = uVar57 + uVar62;
      uVar61 = uVar61 + uVar49;
      uVar34 = uVar34 ^ uVar55;
      uVar36 = uVar50 ^ uVar36;
      uVar64 = uVar62 ^ uVar64;
      uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
      uVar71 = uVar61 ^ uVar71;
      uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar64 = uVar64 >> 0x10 | uVar64 << 0x10;
      uVar71 = uVar71 >> 0x10 | uVar71 << 0x10;
      uVar48 = uVar34 + uVar48;
      uVar63 = uVar36 + uVar63;
      uVar59 = uVar64 + uVar59;
      uVar33 = uVar48 ^ uVar33;
      uVar65 = uVar71 + uVar65;
      uVar47 = uVar63 ^ uVar47;
      uVar57 = uVar59 ^ uVar57;
      uVar45 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar49 = uVar65 ^ uVar49;
      uVar10 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar11 = uVar57 >> 0x14 | uVar57 << 0xc;
      uVar12 = uVar49 >> 0x14 | uVar49 << 0xc;
      uVar55 = uVar45 + uVar55;
      uVar50 = uVar10 + uVar50;
      uVar62 = uVar11 + uVar62;
      uVar61 = uVar12 + uVar61;
      uVar34 = uVar55 ^ uVar34;
      uVar36 = uVar50 ^ uVar36;
      uVar64 = uVar62 ^ uVar64;
      uVar49 = uVar34 >> 0x18 | uVar34 << 8;
      uVar71 = uVar61 ^ uVar71;
      uVar57 = uVar36 >> 0x18 | uVar36 << 8;
      uVar33 = uVar64 >> 0x18 | uVar64 << 8;
      uVar47 = uVar71 >> 0x18 | uVar71 << 8;
      uVar48 = uVar49 + uVar48;
      uVar63 = uVar57 + uVar63;
      uVar59 = uVar33 + uVar59;
      uVar45 = uVar48 ^ uVar45;
      uVar65 = uVar47 + uVar65;
      uVar10 = uVar63 ^ uVar10;
      uVar11 = uVar59 ^ uVar11;
      uVar71 = uVar45 >> 0x19 | uVar45 << 7;
      uVar12 = uVar65 ^ uVar12;
      uVar34 = uVar10 >> 0x19 | uVar10 << 7;
      uVar36 = uVar11 >> 0x19 | uVar11 << 7;
      uVar64 = uVar12 >> 0x19 | uVar12 << 7;
    } while (iVar35 != 0);
    auVar27._8_8_ = uStack_158;
    auVar27._0_8_ = local_160;
    iVar35 = uVar62 + 0x79622d32;
    iVar68 = uVar50 + 0x3320646e;
    bVar32 = (bVar74 & 1) != 0;
    bVar76 = (byte)iVar35;
    bVar77 = (byte)((uint)iVar35 >> 8);
    uVar73 = (undefined1)((uint)iVar35 >> 0x10);
    uVar75 = (undefined1)((uint)iVar35 >> 0x18);
    auVar20[4] = bVar76;
    auVar20._0_4_ = iVar35;
    auVar20[5] = bVar77;
    auVar20[6] = uVar73;
    auVar20[7] = uVar75;
    auVar20[8] = bVar76;
    auVar20[9] = bVar77;
    auVar20[10] = uVar73;
    auVar20[0xb] = uVar75;
    auVar20[0xc] = bVar76;
    auVar20[0xd] = bVar77;
    auVar20[0xe] = uVar73;
    auVar20[0xf] = uVar75;
    auVar92 = NEON_ushl(auVar20,auVar27,4);
    uVar37 = *(undefined4 *)(local_1a8 + 1);
    iVar35 = uVar55 + 0x61707865;
    *(byte *)((long)local_1a8 + 0xc) = *(byte *)((long)local_1a8 + 0xc) ^ (char)uVar61 + 0x74U;
    uVar42 = *puVar53;
    uVar66 = (ulong)(bVar74 >> 1);
    if (bVar32) {
      uVar66 = uVar72;
    }
    if (bVar32) {
      puVar38 = local_1a0;
    }
    *puVar53 = CONCAT17((byte)((ulong)uVar42 >> 0x38) ^ (byte)((uint)iVar68 >> 0x18),
                        CONCAT16((byte)((ulong)uVar42 >> 0x30) ^ (byte)((uint)iVar68 >> 0x10),
                                 CONCAT15((byte)((ulong)uVar42 >> 0x28) ^ (byte)((uint)iVar68 >> 8),
                                          CONCAT14((byte)((ulong)uVar42 >> 0x20) ^ (byte)iVar68,
                                                   CONCAT13((byte)((ulong)uVar42 >> 0x18) ^
                                                            (byte)((uint)iVar35 >> 0x18),
                                                            CONCAT12((byte)((ulong)uVar42 >> 0x10) ^
                                                                     (byte)((uint)iVar35 >> 0x10),
                                                                     CONCAT11((byte)((ulong)uVar42
                                                                                    >> 8) ^
                                                                              (byte)((uint)iVar35 >>
                                                                                    8),(byte)uVar42
                                                                                       ^ (byte)
                                                  iVar35)))))));
    *(uint *)(puVar53 + 1) =
         CONCAT13((byte)((uint)uVar37 >> 0x18) ^ auVar92[4],
                  CONCAT12((byte)((uint)uVar37 >> 0x10) ^ auVar92[0],
                           CONCAT11((byte)((uint)uVar37 >> 8) ^ bVar77,(byte)uVar37 ^ bVar76)));
    iVar35 = FUN_00433a40(lVar70,puVar53,puVar38,uVar66,0);
    uVar71 = local_168;
    __src = (void *)(ulong)local_150;
    param_1 = (byte *)(ulong)local_14c;
    uVar72 = (ulong)local_164;
    puVar52 = local_88;
    if (iVar35 != 0) goto LAB_0036105c;
    FUN_0024fde8(*local_188,0xffffffff);
    uVar51 = *local_180;
    uVar50 = 0;
    uVar57 = 1;
    uVar62 = 0xa63b32a6;
    uVar61 = 0xc077b621;
    iVar35 = 10;
    uVar34 = 0x61707865;
    uVar55 = 0x3320646e;
    uVar36 = 0x79622d32;
    uVar64 = 0x6b206574;
    local_fc = 0;
    pvVar43 = __src;
    pbVar44 = param_1;
    uVar66 = uVar72;
    uVar59 = local_140;
    uVar65 = local_13c;
    uVar48 = local_148;
    uVar63 = local_144;
    uVar33 = uVar71;
    do {
      uVar34 = uVar34 + (uint)uVar66;
      uVar36 = uVar36 + (uint)pvVar43;
      uVar64 = uVar64 + (uint)pbVar44;
      uVar50 = uVar50 ^ uVar34;
      uVar62 = uVar62 ^ uVar36;
      uVar61 = uVar61 ^ uVar55 + uVar33;
      uVar47 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar57 = uVar57 ^ uVar64;
      uVar45 = uVar62 >> 0x10 | uVar62 << 0x10;
      uVar49 = uVar61 >> 0x10 | uVar61 << 0x10;
      uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
      uVar59 = uVar47 + uVar59;
      iVar35 = iVar35 + -1;
      uVar48 = uVar45 + uVar48;
      uVar65 = uVar49 + uVar65;
      uVar50 = uVar59 ^ (uint)uVar66;
      uVar62 = uVar48 ^ (uint)pvVar43;
      uVar63 = uVar57 + uVar63;
      uVar61 = uVar65 ^ uVar33;
      uVar10 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar50 = uVar63 ^ (uint)pbVar44;
      uVar61 = uVar61 >> 0x14 | uVar61 << 0xc;
      uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
      uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar34 = uVar10 + uVar34;
      uVar55 = uVar61 + uVar55 + uVar33;
      uVar36 = uVar62 + uVar36;
      uVar64 = uVar50 + uVar64;
      uVar47 = uVar34 ^ uVar47;
      uVar49 = uVar55 ^ uVar49;
      uVar45 = uVar36 ^ uVar45;
      uVar33 = uVar47 >> 0x18 | uVar47 << 8;
      uVar57 = uVar64 ^ uVar57;
      uVar47 = uVar49 >> 0x18 | uVar49 << 8;
      uVar49 = uVar45 >> 0x18 | uVar45 << 8;
      uVar57 = uVar57 >> 0x18 | uVar57 << 8;
      uVar59 = uVar33 + uVar59;
      uVar65 = uVar47 + uVar65;
      uVar48 = uVar49 + uVar48;
      uVar10 = uVar59 ^ uVar10;
      uVar63 = uVar57 + uVar63;
      uVar61 = uVar65 ^ uVar61;
      uVar62 = uVar48 ^ uVar62;
      uVar50 = uVar63 ^ uVar50;
      uVar61 = uVar61 >> 0x19 | uVar61 << 7;
      uVar62 = uVar62 >> 0x19 | uVar62 << 7;
      uVar50 = uVar50 >> 0x19 | uVar50 << 7;
      uVar45 = uVar10 >> 0x19 | uVar10 << 7;
      uVar34 = uVar61 + uVar34;
      uVar55 = uVar62 + uVar55;
      uVar36 = uVar50 + uVar36;
      uVar64 = uVar64 + uVar45;
      uVar57 = uVar57 ^ uVar34;
      uVar33 = uVar55 ^ uVar33;
      uVar47 = uVar36 ^ uVar47;
      uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
      uVar49 = uVar64 ^ uVar49;
      uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
      uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
      uVar48 = uVar57 + uVar48;
      uVar63 = uVar33 + uVar63;
      uVar59 = uVar47 + uVar59;
      uVar61 = uVar48 ^ uVar61;
      uVar62 = uVar63 ^ uVar62;
      uVar50 = uVar59 ^ uVar50;
      uVar65 = uVar49 + uVar65;
      uVar10 = uVar61 >> 0x14 | uVar61 << 0xc;
      uVar11 = uVar62 >> 0x14 | uVar62 << 0xc;
      uVar45 = uVar65 ^ uVar45;
      uVar12 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
      uVar34 = uVar10 + uVar34;
      uVar55 = uVar11 + uVar55;
      uVar36 = uVar12 + uVar36;
      uVar64 = uVar45 + uVar64;
      uVar57 = uVar34 ^ uVar57;
      uVar33 = uVar55 ^ uVar33;
      uVar47 = uVar36 ^ uVar47;
      uVar57 = uVar57 >> 0x18 | uVar57 << 8;
      uVar49 = uVar64 ^ uVar49;
      uVar50 = uVar33 >> 0x18 | uVar33 << 8;
      uVar61 = uVar47 >> 0x18 | uVar47 << 8;
      uVar62 = uVar49 >> 0x18 | uVar49 << 8;
      uVar48 = uVar57 + uVar48;
      uVar63 = uVar50 + uVar63;
      uVar59 = uVar61 + uVar59;
      uVar10 = uVar48 ^ uVar10;
      uVar11 = uVar63 ^ uVar11;
      uVar65 = uVar62 + uVar65;
      uVar12 = uVar59 ^ uVar12;
      pvVar43 = (void *)(ulong)(uVar11 >> 0x19 | uVar11 << 7);
      uVar45 = uVar65 ^ uVar45;
      uVar33 = uVar10 >> 0x19 | uVar10 << 7;
      pbVar44 = (byte *)(ulong)(uVar12 >> 0x19 | uVar12 << 7);
      uVar66 = (ulong)(uVar45 >> 0x19 | uVar45 << 7);
    } while (iVar35 != 0);
    auVar28._8_8_ = uStack_158;
    auVar28._0_8_ = local_160;
    iVar35 = uVar34 + 0x61707865;
    uVar73 = (undefined1)iVar35;
    uVar75 = (undefined1)((uint)iVar35 >> 8);
    uVar78 = (undefined1)((uint)iVar35 >> 0x10);
    uVar79 = (undefined1)((uint)iVar35 >> 0x18);
    auVar21[4] = uVar73;
    auVar21._0_4_ = iVar35;
    auVar21[5] = uVar75;
    auVar21[6] = uVar78;
    auVar21[7] = uVar79;
    auVar21[8] = uVar73;
    auVar21[9] = uVar75;
    auVar21[10] = uVar78;
    auVar21[0xb] = uVar79;
    auVar21[0xc] = uVar73;
    auVar21[0xd] = uVar75;
    auVar21[0xe] = uVar78;
    auVar21[0xf] = uVar79;
    auVar92 = NEON_ushl(auVar21,auVar28,4);
    local_100 = CONCAT13(auVar92[4],CONCAT12(auVar92[0],(short)iVar35)) ^ 0xf66a4a82;
    FUN_0041475c(uVar51,0xffffd8ee,&local_100);
    uVar50 = 0;
    uVar57 = 2;
    uVar61 = 0xe2c51efc;
    uVar62 = 0x25a4d2c1;
    iVar35 = 10;
    uVar34 = 0x61707865;
    uVar55 = 0x3320646e;
    uVar36 = 0x79622d32;
    uVar64 = 0x6b206574;
    pvVar43 = __src;
    pbVar44 = param_1;
    uVar66 = uVar72;
    uVar59 = local_140;
    uVar48 = local_148;
    uVar63 = local_144;
    uVar33 = uVar71;
    uVar65 = local_13c;
    do {
      uVar34 = uVar34 + (uint)uVar66;
      uVar36 = uVar36 + (uint)pvVar43;
      uVar64 = uVar64 + (uint)pbVar44;
      uVar50 = uVar50 ^ uVar34;
      uVar62 = uVar62 ^ uVar55 + uVar33;
      uVar61 = uVar61 ^ uVar36;
      uVar47 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar57 = uVar57 ^ uVar64;
      uVar49 = uVar62 >> 0x10 | uVar62 << 0x10;
      uVar45 = uVar61 >> 0x10 | uVar61 << 0x10;
      uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
      uVar59 = uVar47 + uVar59;
      iVar35 = iVar35 + -1;
      uVar65 = uVar49 + uVar65;
      uVar48 = uVar45 + uVar48;
      uVar50 = uVar59 ^ (uint)uVar66;
      uVar63 = uVar57 + uVar63;
      uVar62 = uVar65 ^ uVar33;
      uVar61 = uVar48 ^ (uint)pvVar43;
      uVar10 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar50 = uVar63 ^ (uint)pbVar44;
      uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
      uVar61 = uVar61 >> 0x14 | uVar61 << 0xc;
      uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar34 = uVar10 + uVar34;
      uVar55 = uVar62 + uVar55 + uVar33;
      uVar36 = uVar61 + uVar36;
      uVar64 = uVar50 + uVar64;
      uVar47 = uVar34 ^ uVar47;
      uVar49 = uVar55 ^ uVar49;
      uVar45 = uVar36 ^ uVar45;
      uVar57 = uVar64 ^ uVar57;
      uVar33 = uVar47 >> 0x18 | uVar47 << 8;
      uVar47 = uVar49 >> 0x18 | uVar49 << 8;
      uVar49 = uVar45 >> 0x18 | uVar45 << 8;
      uVar57 = uVar57 >> 0x18 | uVar57 << 8;
      uVar59 = uVar33 + uVar59;
      uVar65 = uVar47 + uVar65;
      uVar48 = uVar49 + uVar48;
      uVar63 = uVar57 + uVar63;
      uVar10 = uVar59 ^ uVar10;
      uVar62 = uVar65 ^ uVar62;
      uVar61 = uVar48 ^ uVar61;
      uVar50 = uVar63 ^ uVar50;
      uVar62 = uVar62 >> 0x19 | uVar62 << 7;
      uVar61 = uVar61 >> 0x19 | uVar61 << 7;
      uVar50 = uVar50 >> 0x19 | uVar50 << 7;
      uVar45 = uVar10 >> 0x19 | uVar10 << 7;
      uVar34 = uVar62 + uVar34;
      uVar55 = uVar61 + uVar55;
      uVar36 = uVar50 + uVar36;
      uVar64 = uVar64 + uVar45;
      uVar57 = uVar57 ^ uVar34;
      uVar33 = uVar55 ^ uVar33;
      uVar47 = uVar36 ^ uVar47;
      uVar10 = uVar57 >> 0x10 | uVar57 << 0x10;
      uVar49 = uVar64 ^ uVar49;
      uVar57 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar33 = uVar47 >> 0x10 | uVar47 << 0x10;
      uVar47 = uVar49 >> 0x10 | uVar49 << 0x10;
      uVar48 = uVar10 + uVar48;
      uVar63 = uVar57 + uVar63;
      uVar59 = uVar33 + uVar59;
      uVar62 = uVar48 ^ uVar62;
      uVar61 = uVar63 ^ uVar61;
      uVar50 = uVar59 ^ uVar50;
      uVar65 = uVar47 + uVar65;
      uVar49 = uVar61 >> 0x14 | uVar61 << 0xc;
      uVar45 = uVar65 ^ uVar45;
      uVar11 = uVar62 >> 0x14 | uVar62 << 0xc;
      uVar12 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
      uVar55 = uVar49 + uVar55;
      uVar34 = uVar11 + uVar34;
      uVar36 = uVar12 + uVar36;
      uVar57 = uVar55 ^ uVar57;
      uVar64 = uVar45 + uVar64;
      uVar10 = uVar34 ^ uVar10;
      uVar33 = uVar36 ^ uVar33;
      uVar47 = uVar64 ^ uVar47;
      uVar50 = uVar57 >> 0x18 | uVar57 << 8;
      uVar57 = uVar10 >> 0x18 | uVar10 << 8;
      uVar62 = uVar33 >> 0x18 | uVar33 << 8;
      uVar61 = uVar47 >> 0x18 | uVar47 << 8;
      uVar63 = uVar50 + uVar63;
      uVar48 = uVar57 + uVar48;
      uVar59 = uVar62 + uVar59;
      uVar49 = uVar63 ^ uVar49;
      uVar65 = uVar61 + uVar65;
      uVar11 = uVar48 ^ uVar11;
      uVar12 = uVar59 ^ uVar12;
      pvVar43 = (void *)(ulong)(uVar49 >> 0x19 | uVar49 << 7);
      uVar45 = uVar65 ^ uVar45;
      uVar33 = uVar11 >> 0x19 | uVar11 << 7;
      pbVar44 = (byte *)(ulong)(uVar12 >> 0x19 | uVar12 << 7);
      uVar66 = (ulong)(uVar45 >> 0x19 | uVar45 << 7);
    } while (iVar35 != 0);
    auVar29._8_8_ = uStack_158;
    auVar29._0_8_ = local_160;
    iVar35 = uVar34 + 0x61707865;
    uVar73 = (undefined1)iVar35;
    uVar75 = (undefined1)((uint)iVar35 >> 8);
    uVar78 = (undefined1)((uint)iVar35 >> 0x10);
    uVar79 = (undefined1)((uint)iVar35 >> 0x18);
    auVar22[4] = uVar73;
    auVar22._0_4_ = iVar35;
    auVar22[5] = uVar75;
    auVar22[6] = uVar78;
    auVar22[7] = uVar79;
    auVar22[8] = uVar73;
    auVar22[9] = uVar75;
    auVar22[10] = uVar78;
    auVar22[0xb] = uVar79;
    auVar22[0xc] = uVar73;
    auVar22[0xd] = uVar75;
    auVar22[0xe] = uVar78;
    auVar22[0xf] = uVar79;
    auVar92 = NEON_ushl(auVar22,auVar29,4);
    local_10c = (ushort)(byte)((char)uVar55 + 0x6eU ^ 0x68);
    local_110 = CONCAT13(auVar92[4],CONCAT12(auVar92[0],(short)iVar35)) ^ 0x73863a04;
    FUN_0041475c(uVar51,0xffffffff,&local_110);
    pbVar44 = (byte *)*local_180;
    FUN_00412988(pbVar44,0xfffffffe);
    iVar35 = FUN_00412de0(pbVar44,0xffffffff);
    if (iVar35 != 7) goto LAB_00361108;
    lVar70 = *local_188;
    FUN_00414634(lVar70);
    FUN_0041249c(lVar70,pbVar44,1);
    iVar35 = *local_1b0;
    if (0 < iVar35) {
      iVar68 = iVar35 + 2;
      iVar69 = 3;
      if (iVar68 < 4) {
        iVar68 = 3;
      }
      pbVar67 = *local_178;
      iVar68 = iVar68 + -2;
      uVar71 = *local_1f8;
      do {
                    /* try { // try from 00360e2c to 00360e43 has its CatchHandler @ 003618cc */
        FUN_00357fa8(pbVar67,iVar69,pbVar44,uVar71,0);
        iVar68 = iVar68 + -1;
        iVar69 = iVar69 + 1;
      } while (iVar68 != 0);
    }
                    /* try { // try from 00360e50 to 00360e7b has its CatchHandler @ 003618c8 */
    iVar35 = FUN_00415904(pbVar44,iVar35 + 1,0,0);
    if (iVar35 == 0) {
      FUN_004127dc(pbVar44,*local_1b8);
      if ((*local_170 & 1) != 0) {
        free(*(void **)(local_170 + 0x10));
      }
      if (local_138[4] != 0) {
        FUN_0081a3bc();
      }
      if (local_138[2] != 0) {
        FUN_0081a3bc();
      }
      if (*(long *)(local_1c0 + 0x28) == local_78) {
        return 0;
      }
      goto LAB_00361920;
    }
    goto LAB_00361450;
  }
  FUN_00364848();
LAB_0035f960:
  FUN_0081de8c(&DAT_00881d40);
  pbVar67 = *local_178;
  uVar62 = 0;
  uVar33 = 0x15;
  uVar57 = 0xcb06ce9b;
  uVar61 = 0x11b17eeb;
  iVar35 = 10;
  uVar65 = 0x61707865;
  uVar55 = 0x3320646e;
  uVar64 = 0x79622d32;
  uVar50 = 0x6b206574;
  pbVar44 = param_1;
  uVar63 = local_140;
  uVar48 = local_148;
  uVar36 = local_144;
  uVar47 = uVar71;
  uVar59 = local_13c;
  uVar49 = local_14c;
  do {
    uVar64 = uVar64 + (uint)pbVar44;
    uVar62 = uVar62 ^ uVar65 + uVar34;
    uVar61 = uVar61 ^ uVar55 + uVar47;
    uVar57 = uVar57 ^ uVar64;
    uVar45 = uVar62 >> 0x10 | uVar62 << 0x10;
    uVar33 = uVar33 ^ uVar50 + uVar49;
    uVar10 = uVar61 >> 0x10 | uVar61 << 0x10;
    uVar11 = uVar57 >> 0x10 | uVar57 << 0x10;
    uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
    uVar63 = uVar45 + uVar63;
    iVar35 = iVar35 + -1;
    uVar59 = uVar10 + uVar59;
    uVar48 = uVar11 + uVar48;
    uVar62 = uVar63 ^ uVar34;
    uVar61 = uVar59 ^ uVar47;
    uVar57 = uVar48 ^ (uint)pbVar44;
    uVar36 = uVar33 + uVar36;
    uVar12 = uVar62 >> 0x14 | uVar62 << 0xc;
    uVar61 = uVar61 >> 0x14 | uVar61 << 0xc;
    uVar62 = uVar36 ^ uVar49;
    uVar57 = uVar57 >> 0x14 | uVar57 << 0xc;
    uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
    uVar65 = uVar12 + uVar65 + uVar34;
    uVar55 = uVar61 + uVar55 + uVar47;
    uVar64 = uVar57 + uVar64;
    uVar50 = uVar62 + uVar50 + uVar49;
    uVar45 = uVar65 ^ uVar45;
    uVar10 = uVar55 ^ uVar10;
    uVar11 = uVar64 ^ uVar11;
    uVar47 = uVar45 >> 0x18 | uVar45 << 8;
    uVar33 = uVar50 ^ uVar33;
    uVar49 = uVar10 >> 0x18 | uVar10 << 8;
    uVar45 = uVar11 >> 0x18 | uVar11 << 8;
    uVar34 = uVar33 >> 0x18 | uVar33 << 8;
    uVar63 = uVar47 + uVar63;
    uVar59 = uVar49 + uVar59;
    uVar48 = uVar45 + uVar48;
    uVar12 = uVar63 ^ uVar12;
    uVar61 = uVar59 ^ uVar61;
    uVar57 = uVar48 ^ uVar57;
    uVar36 = uVar34 + uVar36;
    uVar61 = uVar61 >> 0x19 | uVar61 << 7;
    uVar57 = uVar57 >> 0x19 | uVar57 << 7;
    uVar62 = uVar36 ^ uVar62;
    uVar33 = uVar12 >> 0x19 | uVar12 << 7;
    uVar62 = uVar62 >> 0x19 | uVar62 << 7;
    uVar65 = uVar61 + uVar65;
    uVar55 = uVar57 + uVar55;
    uVar64 = uVar62 + uVar64;
    uVar50 = uVar50 + uVar33;
    uVar34 = uVar34 ^ uVar65;
    uVar47 = uVar55 ^ uVar47;
    uVar49 = uVar64 ^ uVar49;
    uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
    uVar45 = uVar50 ^ uVar45;
    uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
    uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
    uVar10 = uVar45 >> 0x10 | uVar45 << 0x10;
    uVar48 = uVar34 + uVar48;
    uVar45 = uVar47 + uVar36;
    uVar63 = uVar49 + uVar63;
    uVar61 = uVar48 ^ uVar61;
    uVar57 = uVar45 ^ uVar57;
    uVar59 = uVar10 + uVar59;
    uVar62 = uVar63 ^ uVar62;
    uVar11 = uVar61 >> 0x14 | uVar61 << 0xc;
    uVar12 = uVar57 >> 0x14 | uVar57 << 0xc;
    uVar33 = uVar59 ^ uVar33;
    uVar13 = uVar62 >> 0x14 | uVar62 << 0xc;
    uVar14 = uVar33 >> 0x14 | uVar33 << 0xc;
    uVar65 = uVar11 + uVar65;
    uVar55 = uVar12 + uVar55;
    uVar64 = uVar13 + uVar64;
    uVar50 = uVar14 + uVar50;
    uVar34 = uVar65 ^ uVar34;
    uVar47 = uVar55 ^ uVar47;
    uVar49 = uVar64 ^ uVar49;
    uVar33 = uVar34 >> 0x18 | uVar34 << 8;
    uVar10 = uVar50 ^ uVar10;
    uVar62 = uVar47 >> 0x18 | uVar47 << 8;
    uVar61 = uVar49 >> 0x18 | uVar49 << 8;
    uVar57 = uVar10 >> 0x18 | uVar10 << 8;
    uVar48 = uVar33 + uVar48;
    uVar36 = uVar62 + uVar45;
    uVar63 = uVar61 + uVar63;
    uVar11 = uVar48 ^ uVar11;
    uVar12 = uVar36 ^ uVar12;
    uVar59 = uVar57 + uVar59;
    uVar13 = uVar63 ^ uVar13;
    pbVar44 = (byte *)(ulong)(uVar12 >> 0x19 | uVar12 << 7);
    uVar14 = uVar59 ^ uVar14;
    uVar47 = uVar11 >> 0x19 | uVar11 << 7;
    uVar49 = uVar13 >> 0x19 | uVar13 << 7;
    uVar34 = uVar14 >> 0x19 | uVar14 << 7;
  } while (iVar35 != 0);
  iVar35 = uVar55 + 0x3320646e;
  local_88[0] = (ushort)(byte)((char)uVar64 + 0x32U ^ 0x91);
  local_90 = CONCAT17((char)((uint)iVar35 >> 0x18),
                      CONCAT16((char)((uint)iVar35 >> 0x10),
                               CONCAT15((char)((uint)iVar35 >> 8),
                                        CONCAT14((char)iVar35,uVar65 + 0x61707865)))) ^
             0x1927615d0920eb7e;
                    /* try { // try from 0035fbac to 0035fbbb has its CatchHandler @ 003618c0 */
  FUN_0041475c(pbVar67,1,&local_90);
  uVar34 = local_164;
                    /* try { // try from 0035fbc4 to 0035fbd3 has its CatchHandler @ 00361884 */
  __s1 = (char *)FUN_004134b4(pbVar67,0xffffffff,0);
  if (__s1 == (char *)0x0) {
    bVar32 = false;
  }
  else {
    uVar62 = 0;
    uVar33 = 0x16;
    uVar57 = 0x8474c4b3;
    uVar61 = 0x5d6308c8;
    iVar35 = 10;
    uVar55 = 0x61707865;
    uVar65 = 0x3320646e;
    uVar64 = 0x79622d32;
    uVar50 = 0x6b206574;
    uVar59 = local_13c;
    uVar63 = local_144;
    uVar36 = local_140;
    uVar49 = local_14c;
    uVar48 = local_148;
    uVar47 = uVar71;
    do {
      uVar64 = uVar64 + (uint)param_1;
      uVar62 = uVar62 ^ uVar55 + uVar34;
      uVar61 = uVar61 ^ uVar65 + uVar47;
      uVar57 = uVar57 ^ uVar64;
      uVar45 = uVar62 >> 0x10 | uVar62 << 0x10;
      uVar33 = uVar33 ^ uVar50 + uVar49;
      uVar10 = uVar61 >> 0x10 | uVar61 << 0x10;
      uVar11 = uVar57 >> 0x10 | uVar57 << 0x10;
      uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar36 = uVar45 + uVar36;
      iVar35 = iVar35 + -1;
      uVar59 = uVar10 + uVar59;
      uVar48 = uVar11 + uVar48;
      uVar62 = uVar36 ^ uVar34;
      uVar63 = uVar33 + uVar63;
      uVar61 = uVar59 ^ uVar47;
      uVar57 = uVar48 ^ (uint)param_1;
      uVar12 = uVar62 >> 0x14 | uVar62 << 0xc;
      uVar62 = uVar63 ^ uVar49;
      uVar61 = uVar61 >> 0x14 | uVar61 << 0xc;
      uVar57 = uVar57 >> 0x14 | uVar57 << 0xc;
      uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
      uVar55 = uVar12 + uVar55 + uVar34;
      uVar65 = uVar61 + uVar65 + uVar47;
      uVar64 = uVar57 + uVar64;
      uVar50 = uVar62 + uVar50 + uVar49;
      uVar45 = uVar55 ^ uVar45;
      uVar10 = uVar65 ^ uVar10;
      uVar11 = uVar64 ^ uVar11;
      uVar33 = uVar50 ^ uVar33;
      uVar47 = uVar45 >> 0x18 | uVar45 << 8;
      uVar49 = uVar10 >> 0x18 | uVar10 << 8;
      uVar45 = uVar11 >> 0x18 | uVar11 << 8;
      uVar34 = uVar33 >> 0x18 | uVar33 << 8;
      uVar36 = uVar47 + uVar36;
      uVar59 = uVar49 + uVar59;
      uVar48 = uVar45 + uVar48;
      uVar63 = uVar34 + uVar63;
      uVar12 = uVar36 ^ uVar12;
      uVar61 = uVar59 ^ uVar61;
      uVar57 = uVar48 ^ uVar57;
      uVar62 = uVar63 ^ uVar62;
      uVar61 = uVar61 >> 0x19 | uVar61 << 7;
      uVar57 = uVar57 >> 0x19 | uVar57 << 7;
      uVar62 = uVar62 >> 0x19 | uVar62 << 7;
      uVar33 = uVar12 >> 0x19 | uVar12 << 7;
      uVar55 = uVar61 + uVar55;
      uVar65 = uVar57 + uVar65;
      uVar64 = uVar62 + uVar64;
      uVar50 = uVar50 + uVar33;
      uVar34 = uVar34 ^ uVar55;
      uVar47 = uVar65 ^ uVar47;
      uVar49 = uVar64 ^ uVar49;
      uVar10 = uVar34 >> 0x10 | uVar34 << 0x10;
      uVar45 = uVar50 ^ uVar45;
      uVar34 = uVar47 >> 0x10 | uVar47 << 0x10;
      uVar47 = uVar49 >> 0x10 | uVar49 << 0x10;
      uVar49 = uVar45 >> 0x10 | uVar45 << 0x10;
      uVar48 = uVar10 + uVar48;
      uVar63 = uVar34 + uVar63;
      uVar45 = uVar47 + uVar36;
      uVar61 = uVar48 ^ uVar61;
      uVar57 = uVar63 ^ uVar57;
      uVar62 = uVar45 ^ uVar62;
      uVar59 = uVar49 + uVar59;
      uVar11 = uVar57 >> 0x14 | uVar57 << 0xc;
      uVar33 = uVar59 ^ uVar33;
      uVar12 = uVar61 >> 0x14 | uVar61 << 0xc;
      uVar13 = uVar62 >> 0x14 | uVar62 << 0xc;
      uVar14 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar65 = uVar11 + uVar65;
      uVar55 = uVar12 + uVar55;
      uVar64 = uVar13 + uVar64;
      uVar34 = uVar65 ^ uVar34;
      uVar50 = uVar14 + uVar50;
      uVar10 = uVar55 ^ uVar10;
      uVar47 = uVar64 ^ uVar47;
      uVar49 = uVar50 ^ uVar49;
      uVar62 = uVar34 >> 0x18 | uVar34 << 8;
      uVar33 = uVar10 >> 0x18 | uVar10 << 8;
      uVar61 = uVar47 >> 0x18 | uVar47 << 8;
      uVar57 = uVar49 >> 0x18 | uVar49 << 8;
      uVar63 = uVar62 + uVar63;
      uVar48 = uVar33 + uVar48;
      uVar36 = uVar61 + uVar45;
      uVar11 = uVar63 ^ uVar11;
      uVar59 = uVar57 + uVar59;
      uVar12 = uVar48 ^ uVar12;
      uVar13 = uVar36 ^ uVar13;
      param_1 = (byte *)(ulong)(uVar11 >> 0x19 | uVar11 << 7);
      uVar14 = uVar59 ^ uVar14;
      uVar47 = uVar12 >> 0x19 | uVar12 << 7;
      uVar49 = uVar13 >> 0x19 | uVar13 << 7;
      uVar34 = uVar14 >> 0x19 | uVar14 << 7;
    } while (iVar35 != 0);
    auVar25._8_8_ = uStack_158;
    auVar25._0_8_ = local_160;
    iVar35 = uVar55 + 0x61707865;
    uVar73 = (undefined1)iVar35;
    uVar75 = (undefined1)((uint)iVar35 >> 8);
    uVar78 = (undefined1)((uint)iVar35 >> 0x10);
    uVar79 = (undefined1)((uint)iVar35 >> 0x18);
    auVar18[4] = uVar73;
    auVar18._0_4_ = iVar35;
    auVar18[5] = uVar75;
    auVar18[6] = uVar78;
    auVar18[7] = uVar79;
    auVar18[8] = uVar73;
    auVar18[9] = uVar75;
    auVar18[10] = uVar78;
    auVar18[0xb] = uVar79;
    auVar18[0xc] = uVar73;
    auVar18[0xd] = uVar75;
    auVar18[0xe] = uVar78;
    auVar18[0xf] = uVar79;
    auVar92 = NEON_ushl(auVar18,auVar25,4);
    local_11c = (ushort)(byte)((char)uVar65 + 0x6eU ^ 0x56);
    local_120 = CONCAT13(auVar92[4],CONCAT12(auVar92[0],(short)iVar35)) ^ 0x78aa778f;
    iVar35 = strcmp(__s1,(char *)&local_120);
    bVar32 = iVar35 == 0;
  }
  uVar66 = (ulong)uVar45;
  pbVar44 = *local_178;
                    /* try { // try from 0035fe38 to 0035fe43 has its CatchHandler @ 003618b0 */
  FUN_004127dc(pbVar44,0xfffffffe);
  if (!bVar32) goto LAB_003614ec;
                    /* try { // try from 0035fe48 to 0035fe53 has its CatchHandler @ 0036187c */
  puVar39 = (ulong *)FUN_00413788(pbVar44,1);
  puVar38 = local_1f0;
  __src = (void *)*puVar39;
  param_1 = (byte *)puVar39[1];
  *local_1f0 = (ulong)__src;
  puVar38[1] = (ulong)param_1;
  if (param_1 != (byte *)0x0) {
    FUN_0085c940(1,param_1 + 8);
  }
                    /* try { // try from 0035fe74 to 0035fe7f has its CatchHandler @ 00361868 */
  FUN_0081de60(&DAT_00881d40);
  for (plVar60 = DAT_00881d78; plVar60 != (long *)0x0; plVar60 = (long *)*plVar60) {
    if ((((plVar60[5] != 0) && (*(long *)(plVar60[5] + 8) != -1)) &&
        (lVar70 = plVar60[3], lVar70 != 0)) && (lVar70 != *(long *)(pbVar44 + 0x48))) {
      *local_138 = lVar70;
      FUN_0081de8c(&DAT_00881d40);
      goto joined_r0x0035ffa0;
    }
  }
  lVar70 = *local_138;
  FUN_0081de8c(&DAT_00881d40);
  if (lVar70 != 0) {
joined_r0x0035ffa0:
    if (param_1 != (byte *)0x0) {
      FUN_0085c940(1,param_1 + 0x10);
    }
    plVar60 = local_138;
    lVar40 = local_138[2];
    local_138[1] = (long)__src;
    plVar60[2] = (long)param_1;
    if (lVar40 != 0) {
      FUN_0081a3bc();
    }
    plVar60 = local_138;
    lVar40 = local_138[4];
    local_138[3] = 0;
    plVar60[4] = 0;
    if (lVar40 != 0) {
      FUN_0081a3bc();
    }
                    /* try { // try from 0035fedc to 0035fee7 has its CatchHandler @ 00361864 */
    FUN_0081de60(&DAT_00881d40);
    uVar72 = DAT_00881d70;
    uVar51 = ((ulong)(uint)((int)__src << 3) + 8 ^ (ulong)__src >> 0x20) * -0x622015f714c7d297;
    uVar51 = ((ulong)__src >> 0x20 ^ uVar51 >> 0x2f ^ uVar51) * -0x622015f714c7d297;
    uVar51 = uVar51 ^ uVar51 >> 0x2f;
    uVar58 = uVar51 * -0x622015f714c7d297;
    if (DAT_00881d70 != 0) {
      uVar56 = DAT_00881d70 - 1;
      if ((DAT_00881d70 & uVar56) == 0) {
        uVar66 = uVar58 & uVar56;
        puVar53 = *(undefined8 **)(DAT_00881d68 + uVar66 * 8);
      }
      else {
        uVar66 = uVar58;
        if (DAT_00881d70 <= uVar58) {
          uVar66 = 0;
          if (DAT_00881d70 != 0) {
            uVar66 = uVar58 / DAT_00881d70;
          }
          uVar66 = uVar58 - uVar66 * DAT_00881d70;
        }
        puVar53 = *(undefined8 **)(DAT_00881d68 + uVar66 * 8);
      }
      if ((puVar53 != (undefined8 *)0x0) && (plVar60 = (long *)*puVar53, plVar60 != (long *)0x0)) {
        if ((DAT_00881d70 & uVar56) == 0) {
          do {
            if (plVar60[1] == uVar58) {
              if ((void *)plVar60[2] == __src) goto LAB_003600c4;
            }
            else if ((plVar60[1] & uVar56) != uVar66) break;
            plVar60 = (long *)*plVar60;
          } while (plVar60 != (long *)0x0);
        }
        else {
          do {
            uVar56 = plVar60[1];
            if (uVar56 == uVar58) {
              if ((void *)plVar60[2] == __src) goto LAB_003600c4;
            }
            else {
              if (DAT_00881d70 <= uVar56) {
                uVar15 = 0;
                if (DAT_00881d70 != 0) {
                  uVar15 = uVar56 / DAT_00881d70;
                }
                uVar56 = uVar56 - uVar15 * DAT_00881d70;
              }
              if (uVar56 != uVar66) break;
            }
            plVar60 = (long *)*plVar60;
          } while (plVar60 != (long *)0x0);
        }
      }
    }
                    /* try { // try from 0036003c to 00360043 has its CatchHandler @ 00361850 */
    plVar60 = (long *)FUN_00860984(0x40);
    lVar40 = DAT_00881d80;
    puStack_f0 = &DAT_00881d78;
    *plVar60 = 0;
    plVar60[1] = uVar58;
    plVar60[2] = (long)__src;
    plVar60[4] = 0;
    plVar60[3] = 0;
    plVar60[6] = 0;
    plVar60[5] = 0;
    fVar31 = DAT_00881d88;
    plVar60[7] = 0;
    local_e8 = 1;
    local_f8 = plVar60;
    if ((uVar72 == 0) || (fVar31 * (float)uVar72 < (float)(lVar40 + 1))) {
      uVar66 = (ulong)((uVar72 & uVar72 - 1) != 0);
      if (uVar72 < 3) {
        uVar66 = 1;
      }
      uVar66 = uVar66 | uVar72 << 1;
      uVar72 = (ulong)((float)(lVar40 + 1) / fVar31);
      if (uVar66 <= uVar72) {
        uVar66 = uVar72;
      }
                    /* try { // try from 00360f24 to 00360f27 has its CatchHandler @ 00361834 */
      FUN_00365c3c(uVar66);
      uVar72 = DAT_00881d70;
      if ((DAT_00881d70 & DAT_00881d70 - 1) == 0) {
        uVar66 = DAT_00881d70 - 1 & uVar58;
        plVar54 = *(long **)(DAT_00881d68 + uVar66 * 8);
        goto joined_r0x00360f50;
      }
      if (uVar58 < DAT_00881d70) {
        plVar54 = *(long **)(DAT_00881d68 + uVar51 * -0x1100afb8a63e94b8);
        uVar66 = uVar58;
        goto joined_r0x00360f50;
      }
      uVar66 = 0;
      if (DAT_00881d70 != 0) {
        uVar66 = uVar58 / DAT_00881d70;
      }
      uVar66 = uVar58 - uVar66 * DAT_00881d70;
      plVar54 = *(long **)(DAT_00881d68 + uVar66 * 8);
      if (plVar54 == (long *)0x0) goto LAB_00360f6c;
LAB_003600a8:
      *plVar60 = *plVar54;
      *plVar54 = (long)plVar60;
    }
    else {
      plVar54 = *(long **)(DAT_00881d68 + uVar66 * 8);
joined_r0x00360f50:
      if (plVar54 != (long *)0x0) goto LAB_003600a8;
LAB_00360f6c:
      lVar40 = DAT_00881d68;
      plVar54 = plVar60;
      *plVar60 = (long)DAT_00881d78;
      DAT_00881d78 = plVar54;
      *(long ***)(lVar40 + uVar66 * 8) = &DAT_00881d78;
      if (*plVar60 != 0) {
        uVar66 = *(ulong *)(*plVar60 + 8);
        if ((uVar72 & uVar72 - 1) == 0) {
          *(long **)(lVar40 + (uVar66 & uVar72 - 1) * 8) = plVar60;
        }
        else {
          if (uVar72 <= uVar66) {
            uVar51 = 0;
            if (uVar72 != 0) {
              uVar51 = uVar66 / uVar72;
            }
            uVar66 = uVar66 - uVar51 * uVar72;
          }
          *(long **)(lVar40 + uVar66 * 8) = plVar60;
        }
      }
    }
    DAT_00881d80 = DAT_00881d80 + 1;
LAB_003600c4:
    uVar34 = local_164;
    plVar60[3] = lVar70;
    if (param_1 != (byte *)0x0) {
      FUN_0085c940(1,param_1 + 0x10);
    }
    lVar70 = plVar60[5];
    plVar60[4] = (long)__src;
    plVar60[5] = (long)param_1;
    if (lVar70 != 0) {
      FUN_0081a3bc();
    }
    lVar70 = local_138[4];
    if (lVar70 != 0) {
      FUN_0085c940(1,lVar70 + 0x10);
    }
    lVar40 = plVar60[7];
    plVar60[6] = 0;
    plVar60[7] = lVar70;
    if (lVar40 != 0) {
      FUN_0081a3bc();
    }
    FUN_0081de8c(&DAT_00881d40);
    puVar38 = local_1c8;
    if ((param_1 != (byte *)0x0) &&
       (lVar70 = FUN_0085c9a0(0xffffffffffffffff,param_1 + 8), lVar70 == 0)) {
      (**(code **)(*(long *)param_1 + 0x10))(param_1);
      FUN_0081a3bc(param_1);
    }
    goto LAB_00360158;
  }
  goto LAB_00361514;
}

