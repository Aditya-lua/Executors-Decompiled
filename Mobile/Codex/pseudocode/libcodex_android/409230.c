// function: FUN_00409230
// address: 0x409230
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x0040b3c4) */

void FUN_00409230(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  byte *pbVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auVar11 [16];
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
  uint5 uVar23;
  char *pcVar24;
  byte *pbVar25;
  undefined1 *puVar26;
  uint *puVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  ulong uVar31;
  size_t sVar32;
  undefined8 *puVar33;
  ulong *puVar34;
  void *__ptr;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  byte *pbVar39;
  ulong uVar40;
  undefined8 uVar41;
  uint uVar42;
  byte *pbVar43;
  uint uVar44;
  byte *pbVar45;
  uint uVar46;
  size_t sVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  undefined8 uVar58;
  uint uVar59;
  ulong *puVar60;
  uint uVar61;
  undefined8 uVar62;
  ulong *puVar63;
  uint uVar64;
  byte bVar65;
  undefined1 auVar66 [16];
  undefined4 uVar67;
  byte local_400 [32];
  ulong local_3e0 [4];
  byte local_3c0 [32];
  byte local_3a0 [32];
  char local_380 [16];
  undefined1 local_370 [16];
  byte local_360 [32];
  ulong local_340 [4];
  ulong local_320 [4];
  byte local_300 [32];
  char local_2e0 [16];
  byte local_2d0 [16];
  byte local_2c0 [32];
  byte local_2a0 [32];
  byte local_280 [32];
  undefined8 local_260 [2];
  undefined4 local_250 [4];
  undefined8 local_240 [2];
  undefined8 local_230 [2];
  undefined8 local_220 [2];
  long local_210 [2];
  char local_200 [32];
  char local_1e0 [16];
  char *local_1d0;
  byte *local_1c8;
  byte *local_1c0;
  uint local_1b4;
  byte *local_1b0;
  ulong *local_1a8;
  undefined1 *local_1a0;
  byte *local_198;
  ulong *local_190;
  byte *local_188;
  char *local_180;
  char *local_178;
  ulong *local_170;
  undefined8 *local_168;
  long *local_160;
  byte *local_158;
  long local_150;
  char *local_148;
  undefined4 *local_140;
  byte *local_138;
  undefined8 *local_130;
  byte *local_128;
  byte *local_120;
  byte *local_118;
  uint *local_110;
  byte *local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  uint local_ec;
  uint local_e8;
  uint local_e4;
  uint uStack_e0;
  uint local_dc;
  undefined4 local_d8;
  undefined1 auStack_d4 [4];
  uint local_d0;
  undefined1 local_cc;
  uint local_c0;
  ushort local_bc;
  uint local_b0;
  undefined1 local_ac;
  uint5 local_a0;
  uint3 uStack_9b;
  uint local_98;
  undefined1 uStack_94;
  ulong local_90;
  ulong uStack_88;
  uint5 local_80;
  uint3 uStack_7b;
  uint local_78;
  undefined1 uStack_74;
  long local_70;
  
  local_150 = tpidr_el0;
  local_70 = *(long *)(local_150 + 0x28);
  local_dc = (uint)auStack_d4 ^ 0x87917044;
  local_d8 = 0x28a234f9;
  uVar38 = 0;
  uVar61 = 0x61707865;
  uVar57 = 0xbbe22926;
  local_ec = 0x4bee3988;
  uStack_e0 = 0x1238e50e;
  local_e4 = 0x93ad20e9;
  local_e8 = 0xc25665ba;
  uVar64 = 0x7b03ee4a;
  uVar59 = 0x754a8186;
  uVar56 = 0xf4dac623;
  uVar44 = 0x12;
  uVar46 = 0xd52cf153;
  uVar48 = 0x35c29b09;
  iVar29 = 10;
  uVar35 = 0x3320646e;
  uVar53 = 0x79622d32;
  uVar42 = 0x6b206574;
  local_cc = 0;
  uVar50 = local_ec;
  uVar49 = local_e8;
  uVar52 = uVar57;
  uVar28 = uStack_e0;
  uVar51 = uVar59;
  uVar55 = uVar56;
  uVar36 = uVar64;
  uVar37 = local_e4;
  do {
    uVar38 = uVar38 ^ uVar61 + uVar52;
    uVar46 = uVar46 ^ uVar53 + uVar28;
    uVar48 = uVar48 ^ uVar35 + uVar50;
    uVar54 = uVar38 >> 0x10 | uVar38 << 0x10;
    uVar44 = uVar44 ^ uVar42 + uVar37;
    uVar7 = uVar46 >> 0x10 | uVar46 << 0x10;
    uVar8 = uVar48 >> 0x10 | uVar48 << 0x10;
    uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
    uVar49 = uVar54 + uVar49;
    iVar29 = iVar29 + -1;
    uVar51 = uVar7 + uVar51;
    uVar36 = uVar8 + uVar36;
    uVar38 = uVar49 ^ uVar52;
    uVar46 = uVar51 ^ uVar28;
    uVar55 = uVar44 + uVar55;
    uVar48 = uVar36 ^ uVar50;
    uVar9 = uVar38 >> 0x14 | uVar38 << 0xc;
    uVar38 = uVar55 ^ uVar37;
    uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
    uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
    uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
    uVar61 = uVar9 + uVar61 + uVar52;
    uVar35 = uVar48 + uVar35 + uVar50;
    uVar53 = uVar46 + uVar53 + uVar28;
    uVar42 = uVar38 + uVar42 + uVar37;
    uVar54 = uVar61 ^ uVar54;
    uVar8 = uVar35 ^ uVar8;
    uVar7 = uVar53 ^ uVar7;
    uVar28 = uVar54 >> 0x18 | uVar54 << 8;
    uVar44 = uVar42 ^ uVar44;
    uVar50 = uVar8 >> 0x18 | uVar8 << 8;
    uVar37 = uVar7 >> 0x18 | uVar7 << 8;
    uVar44 = uVar44 >> 0x18 | uVar44 << 8;
    uVar49 = uVar28 + uVar49;
    uVar36 = uVar50 + uVar36;
    uVar51 = uVar37 + uVar51;
    uVar9 = uVar49 ^ uVar9;
    uVar55 = uVar44 + uVar55;
    uVar48 = uVar36 ^ uVar48;
    uVar46 = uVar51 ^ uVar46;
    uVar38 = uVar55 ^ uVar38;
    uVar48 = uVar48 >> 0x19 | uVar48 << 7;
    uVar46 = uVar46 >> 0x19 | uVar46 << 7;
    uVar38 = uVar38 >> 0x19 | uVar38 << 7;
    uVar52 = uVar9 >> 0x19 | uVar9 << 7;
    uVar61 = uVar48 + uVar61;
    uVar35 = uVar46 + uVar35;
    uVar53 = uVar38 + uVar53;
    uVar42 = uVar42 + uVar52;
    uVar44 = uVar44 ^ uVar61;
    uVar28 = uVar35 ^ uVar28;
    uVar50 = uVar53 ^ uVar50;
    uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
    uVar37 = uVar42 ^ uVar37;
    uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
    uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
    uVar51 = uVar44 + uVar51;
    uVar55 = uVar28 + uVar55;
    uVar49 = uVar50 + uVar49;
    uVar48 = uVar51 ^ uVar48;
    uVar46 = uVar55 ^ uVar46;
    uVar38 = uVar49 ^ uVar38;
    uVar36 = uVar37 + uVar36;
    uVar54 = uVar48 >> 0x14 | uVar48 << 0xc;
    uVar8 = uVar46 >> 0x14 | uVar46 << 0xc;
    uVar52 = uVar36 ^ uVar52;
    uVar7 = uVar38 >> 0x14 | uVar38 << 0xc;
    uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
    uVar61 = uVar54 + uVar61;
    uVar35 = uVar8 + uVar35;
    uVar53 = uVar7 + uVar53;
    uVar42 = uVar52 + uVar42;
    uVar44 = uVar61 ^ uVar44;
    uVar28 = uVar35 ^ uVar28;
    uVar50 = uVar53 ^ uVar50;
    uVar44 = uVar44 >> 0x18 | uVar44 << 8;
    uVar37 = uVar42 ^ uVar37;
    uVar38 = uVar28 >> 0x18 | uVar28 << 8;
    uVar48 = uVar50 >> 0x18 | uVar50 << 8;
    uVar46 = uVar37 >> 0x18 | uVar37 << 8;
    uVar51 = uVar44 + uVar51;
    uVar55 = uVar38 + uVar55;
    uVar49 = uVar48 + uVar49;
    uVar54 = uVar51 ^ uVar54;
    uVar8 = uVar55 ^ uVar8;
    uVar36 = uVar46 + uVar36;
    uVar7 = uVar49 ^ uVar7;
    uVar28 = uVar8 >> 0x19 | uVar8 << 7;
    uVar52 = uVar36 ^ uVar52;
    uVar50 = uVar54 >> 0x19 | uVar54 << 7;
    uVar37 = uVar7 >> 0x19 | uVar7 << 7;
    uVar52 = uVar52 >> 0x19 | uVar52 << 7;
  } while (iVar29 != 0);
  iVar29 = uVar61 + 0x61707865;
  uStack_f8 = 0;
  local_100 = 0xffffffe8fffffff0;
  auVar66[4] = (char)iVar29;
  auVar66._0_4_ = iVar29;
  auVar66[5] = (char)((uint)iVar29 >> 8);
  auVar66[6] = (char)((uint)iVar29 >> 0x10);
  auVar66[7] = (char)((uint)iVar29 >> 0x18);
  auVar66._8_4_ = iVar29;
  auVar66._12_4_ = iVar29;
  auVar66 = NEON_ushl(auVar66,ZEXT816(0xffffffe8fffffff0),4);
  local_1d0 = local_1e0;
  local_d0 = CONCAT13(auVar66[4],CONCAT12(auVar66[0],(short)iVar29)) ^ 0x72fb001d;
  local_178 = local_200;
  local_160 = local_210;
  local_168 = local_220;
  local_120 = (byte *)local_230;
  local_138 = (byte *)local_240;
  local_140 = local_250;
  local_130 = local_260;
  local_108 = local_280;
  local_118 = local_2c0;
  local_128 = local_2d0;
  local_180 = local_2e0;
  local_1c8 = local_300;
  local_170 = local_320;
  local_1a8 = local_340;
  local_188 = local_360;
  local_1a0 = local_370;
  local_148 = local_380;
  local_1c0 = local_3a0;
  local_1b0 = local_3c0;
  local_190 = local_3e0;
  local_198 = local_400;
  local_230[0] = param_3;
  local_220[0] = param_2;
  local_210[0] = param_1;
  local_1b4 = uVar57;
  local_110 = (uint *)param_3;
  FUN_00251474(param_1);
  uVar58 = *(undefined8 *)(*(long *)(param_1 + 0x48) + 0x70);
  local_240[0] = uVar58;
  local_250[0] = FUN_004127cc(uVar58);
  FUN_00412210(uVar58,0x10);
  local_110 = (uint *)uVar58;
  local_260[0] = FUN_00412624(uVar58);
  uVar31 = FUN_0085c940(1,&DAT_00882168);
  local_158 = local_2a0;
  FUN_0081d3b8(local_2a0,uVar31 & 0x3f);
  uVar38 = 0;
  uVar44 = 0xe;
  uVar48 = 0x196ddfe5;
  uVar46 = 0x45993a2f;
  iVar29 = 10;
  uVar35 = 0x61707865;
  uVar61 = 0x3320646e;
  uVar53 = 0x79622d32;
  uVar42 = 0x6b206574;
  uVar50 = local_ec;
  uVar49 = local_e8;
  uVar37 = local_e4;
  uVar28 = uStack_e0;
  uVar52 = uVar57;
  uVar36 = uVar64;
  uVar55 = uVar59;
  uVar51 = uVar56;
  do {
    uVar38 = uVar38 ^ uVar35 + uVar52;
    uVar46 = uVar46 ^ uVar61 + uVar50;
    uVar48 = uVar48 ^ uVar53 + uVar28;
    uVar54 = uVar38 >> 0x10 | uVar38 << 0x10;
    uVar44 = uVar44 ^ uVar42 + uVar37;
    uVar7 = uVar46 >> 0x10 | uVar46 << 0x10;
    uVar8 = uVar48 >> 0x10 | uVar48 << 0x10;
    uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
    uVar49 = uVar54 + uVar49;
    iVar29 = iVar29 + -1;
    uVar36 = uVar7 + uVar36;
    uVar55 = uVar8 + uVar55;
    uVar38 = uVar49 ^ uVar52;
    uVar46 = uVar36 ^ uVar50;
    uVar48 = uVar55 ^ uVar28;
    uVar51 = uVar44 + uVar51;
    uVar9 = uVar38 >> 0x14 | uVar38 << 0xc;
    uVar38 = uVar51 ^ uVar37;
    uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
    uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
    uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
    uVar35 = uVar9 + uVar35 + uVar52;
    uVar53 = uVar48 + uVar53 + uVar28;
    uVar61 = uVar46 + uVar61 + uVar50;
    uVar42 = uVar38 + uVar42 + uVar37;
    uVar54 = uVar35 ^ uVar54;
    uVar8 = uVar53 ^ uVar8;
    uVar7 = uVar61 ^ uVar7;
    uVar28 = uVar54 >> 0x18 | uVar54 << 8;
    uVar44 = uVar42 ^ uVar44;
    uVar37 = uVar8 >> 0x18 | uVar8 << 8;
    uVar50 = uVar7 >> 0x18 | uVar7 << 8;
    uVar44 = uVar44 >> 0x18 | uVar44 << 8;
    uVar49 = uVar28 + uVar49;
    uVar55 = uVar37 + uVar55;
    uVar36 = uVar50 + uVar36;
    uVar9 = uVar49 ^ uVar9;
    uVar48 = uVar55 ^ uVar48;
    uVar51 = uVar44 + uVar51;
    uVar46 = uVar36 ^ uVar46;
    uVar48 = uVar48 >> 0x19 | uVar48 << 7;
    uVar38 = uVar51 ^ uVar38;
    uVar46 = uVar46 >> 0x19 | uVar46 << 7;
    uVar52 = uVar9 >> 0x19 | uVar9 << 7;
    uVar38 = uVar38 >> 0x19 | uVar38 << 7;
    uVar61 = uVar48 + uVar61;
    uVar35 = uVar46 + uVar35;
    uVar53 = uVar38 + uVar53;
    uVar42 = uVar42 + uVar52;
    uVar28 = uVar61 ^ uVar28;
    uVar44 = uVar44 ^ uVar35;
    uVar50 = uVar53 ^ uVar50;
    uVar37 = uVar42 ^ uVar37;
    uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
    uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
    uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
    uVar51 = uVar28 + uVar51;
    uVar55 = uVar44 + uVar55;
    uVar49 = uVar50 + uVar49;
    uVar48 = uVar51 ^ uVar48;
    uVar36 = uVar37 + uVar36;
    uVar46 = uVar55 ^ uVar46;
    uVar38 = uVar49 ^ uVar38;
    uVar54 = uVar48 >> 0x14 | uVar48 << 0xc;
    uVar52 = uVar36 ^ uVar52;
    uVar8 = uVar46 >> 0x14 | uVar46 << 0xc;
    uVar7 = uVar38 >> 0x14 | uVar38 << 0xc;
    uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
    uVar61 = uVar54 + uVar61;
    uVar35 = uVar8 + uVar35;
    uVar53 = uVar7 + uVar53;
    uVar42 = uVar52 + uVar42;
    uVar28 = uVar61 ^ uVar28;
    uVar44 = uVar35 ^ uVar44;
    uVar50 = uVar53 ^ uVar50;
    uVar37 = uVar42 ^ uVar37;
    uVar38 = uVar28 >> 0x18 | uVar28 << 8;
    uVar44 = uVar44 >> 0x18 | uVar44 << 8;
    uVar46 = uVar50 >> 0x18 | uVar50 << 8;
    uVar48 = uVar37 >> 0x18 | uVar37 << 8;
    uVar51 = uVar38 + uVar51;
    uVar55 = uVar44 + uVar55;
    uVar49 = uVar46 + uVar49;
    uVar54 = uVar51 ^ uVar54;
    uVar36 = uVar48 + uVar36;
    uVar8 = uVar55 ^ uVar8;
    uVar7 = uVar49 ^ uVar7;
    uVar28 = uVar54 >> 0x19 | uVar54 << 7;
    uVar52 = uVar36 ^ uVar52;
    uVar50 = uVar8 >> 0x19 | uVar8 << 7;
    uVar37 = uVar7 >> 0x19 | uVar7 << 7;
    uVar52 = uVar52 >> 0x19 | uVar52 << 7;
  } while (iVar29 != 0);
  auVar17._8_8_ = uStack_f8;
  auVar17._0_8_ = local_100;
  iVar29 = uVar53 + 0x79622d32;
  iVar30 = uVar61 + 0x3320646e;
  auVar11[4] = (char)iVar29;
  auVar11._0_4_ = iVar29;
  auVar11[5] = (char)((uint)iVar29 >> 8);
  auVar11[6] = (char)((uint)iVar29 >> 0x10);
  auVar11[7] = (char)((uint)iVar29 >> 0x18);
  auVar11._8_4_ = iVar29;
  auVar11._12_4_ = iVar29;
  auVar66 = NEON_ushl(auVar11,auVar17,4);
  local_90 = CONCAT17((char)((uint)iVar30 >> 0x18),
                      CONCAT16((char)((uint)iVar30 >> 0x10),
                               CONCAT15((char)((uint)iVar30 >> 8),
                                        CONCAT14((char)iVar30,uVar35 + 0x61707865)))) ^
             0xff5ac5f10ee87e3b;
  uStack_88 = (ulong)(CONCAT34((int3)uVar42 + 0x206574,
                               CONCAT13(auVar66[4],CONCAT12(auVar66[0],(short)iVar29))) ^
                     0xb400000000) ^ 0x7ae00e54ff26c;
  sVar32 = strlen((char *)&local_90);
  pbVar43 = local_158;
                    /* try { // try from 0040a218 to 0040a22b has its CatchHandler @ 0040bb58 */
  puVar33 = (undefined8 *)FUN_0081bf60(local_158,0,&local_90,sVar32);
  pbVar45 = local_108;
  puVar27 = local_110;
  uVar62 = puVar33[1];
  uVar58 = *puVar33;
  *(undefined8 *)(local_108 + 0x10) = puVar33[2];
  *(undefined8 *)(pbVar45 + 8) = uVar62;
  *(undefined8 *)pbVar45 = uVar58;
  puVar33[1] = 0;
  puVar33[2] = 0;
  *puVar33 = 0;
  if ((*pbVar43 & 1) != 0) {
    free(*(void **)(pbVar43 + 0x10));
  }
                    /* try { // try from 0040a260 to 0040a573 has its CatchHandler @ 0040bb9c */
  FUN_00412c70(puVar27,0xffffffff);
  uVar55 = uStack_e0;
  uVar49 = local_e4;
  uVar51 = local_ec;
  pbVar43 = *(byte **)(local_108 + 0x10);
  if ((*local_108 & 1) == 0) {
    pbVar43 = local_108 + 1;
  }
  FUN_004151c8(puVar27,0xffffd8f0,pbVar43);
  uVar44 = 0;
  uVar37 = 0xf;
  uVar50 = 0xee30327c;
  uStack_94 = 0;
  uVar28 = 0x7bcd3beb;
  iVar29 = 10;
  uVar42 = 0x61707865;
  uVar38 = 0x3320646e;
  uVar46 = 0x79622d32;
  uVar48 = 0x6b206574;
  uVar35 = local_e8;
  uVar52 = uVar57;
  uVar61 = uVar59;
  uVar36 = uVar56;
  uVar53 = uVar64;
  do {
    uVar44 = uVar44 ^ uVar42 + uVar52;
    uVar28 = uVar28 ^ uVar38 + uVar51;
    uVar50 = uVar50 ^ uVar46 + uVar55;
    uVar54 = uVar44 >> 0x10 | uVar44 << 0x10;
    uVar37 = uVar37 ^ uVar48 + uVar49;
    uVar8 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar7 = uVar50 >> 0x10 | uVar50 << 0x10;
    uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
    uVar35 = uVar54 + uVar35;
    iVar29 = iVar29 + -1;
    uVar53 = uVar8 + uVar53;
    uVar61 = uVar7 + uVar61;
    uVar44 = uVar35 ^ uVar52;
    uVar28 = uVar53 ^ uVar51;
    uVar50 = uVar61 ^ uVar55;
    uVar36 = uVar37 + uVar36;
    uVar9 = uVar44 >> 0x14 | uVar44 << 0xc;
    uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar44 = uVar36 ^ uVar49;
    uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
    uVar42 = uVar9 + uVar42 + uVar52;
    uVar38 = uVar28 + uVar38 + uVar51;
    uVar46 = uVar50 + uVar46 + uVar55;
    uVar48 = uVar44 + uVar48 + uVar49;
    uVar54 = uVar42 ^ uVar54;
    uVar8 = uVar38 ^ uVar8;
    uVar7 = uVar46 ^ uVar7;
    uVar51 = uVar54 >> 0x18 | uVar54 << 8;
    uVar37 = uVar48 ^ uVar37;
    uVar49 = uVar8 >> 0x18 | uVar8 << 8;
    uVar52 = uVar7 >> 0x18 | uVar7 << 8;
    uVar55 = uVar37 >> 0x18 | uVar37 << 8;
    uVar35 = uVar51 + uVar35;
    uVar53 = uVar49 + uVar53;
    uVar61 = uVar52 + uVar61;
    uVar9 = uVar35 ^ uVar9;
    uVar28 = uVar53 ^ uVar28;
    uVar50 = uVar61 ^ uVar50;
    uVar36 = uVar55 + uVar36;
    uVar50 = uVar50 >> 0x19 | uVar50 << 7;
    uVar44 = uVar36 ^ uVar44;
    uVar28 = uVar28 >> 0x19 | uVar28 << 7;
    uVar37 = uVar9 >> 0x19 | uVar9 << 7;
    uVar44 = uVar44 >> 0x19 | uVar44 << 7;
    uVar38 = uVar50 + uVar38;
    uVar42 = uVar28 + uVar42;
    uVar46 = uVar44 + uVar46;
    uVar48 = uVar48 + uVar37;
    uVar51 = uVar38 ^ uVar51;
    uVar55 = uVar55 ^ uVar42;
    uVar49 = uVar46 ^ uVar49;
    uVar52 = uVar48 ^ uVar52;
    uVar54 = uVar51 >> 0x10 | uVar51 << 0x10;
    uVar51 = uVar55 >> 0x10 | uVar55 << 0x10;
    uVar55 = uVar49 >> 0x10 | uVar49 << 0x10;
    uVar49 = uVar52 >> 0x10 | uVar52 << 0x10;
    uVar36 = uVar54 + uVar36;
    uVar61 = uVar51 + uVar61;
    uVar35 = uVar55 + uVar35;
    uVar50 = uVar36 ^ uVar50;
    uVar53 = uVar49 + uVar53;
    uVar28 = uVar61 ^ uVar28;
    uVar44 = uVar35 ^ uVar44;
    uVar37 = uVar53 ^ uVar37;
    uVar52 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar8 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar7 = uVar44 >> 0x14 | uVar44 << 0xc;
    uVar9 = uVar37 >> 0x14 | uVar37 << 0xc;
    uVar42 = uVar52 + uVar42;
    uVar38 = uVar8 + uVar38;
    uVar46 = uVar7 + uVar46;
    uVar48 = uVar9 + uVar48;
    uVar51 = uVar42 ^ uVar51;
    uVar54 = uVar38 ^ uVar54;
    uVar55 = uVar46 ^ uVar55;
    uVar49 = uVar48 ^ uVar49;
    uVar37 = uVar51 >> 0x18 | uVar51 << 8;
    uVar44 = uVar54 >> 0x18 | uVar54 << 8;
    uVar28 = uVar55 >> 0x18 | uVar55 << 8;
    uVar50 = uVar49 >> 0x18 | uVar49 << 8;
    uVar61 = uVar37 + uVar61;
    uVar36 = uVar44 + uVar36;
    uVar35 = uVar28 + uVar35;
    uVar53 = uVar50 + uVar53;
    uVar52 = uVar61 ^ uVar52;
    uVar8 = uVar36 ^ uVar8;
    uVar7 = uVar35 ^ uVar7;
    uVar9 = uVar53 ^ uVar9;
    uVar51 = uVar52 >> 0x19 | uVar52 << 7;
    uVar55 = uVar8 >> 0x19 | uVar8 << 7;
    uVar49 = uVar7 >> 0x19 | uVar7 << 7;
    uVar52 = uVar9 >> 0x19 | uVar9 << 7;
  } while (iVar29 != 0);
  auVar18._8_8_ = uStack_f8;
  auVar18._0_8_ = local_100;
  iVar29 = uVar46 + 0x79622d32;
  iVar30 = uVar38 + 0x3320646e;
  auVar12[4] = (char)iVar29;
  auVar12._0_4_ = iVar29;
  auVar12[5] = (char)((uint)iVar29 >> 8);
  auVar12[6] = (char)((uint)iVar29 >> 0x10);
  auVar12[7] = (char)((uint)iVar29 >> 0x18);
  auVar12._8_4_ = iVar29;
  auVar12._12_4_ = iVar29;
  auVar66 = NEON_ushl(auVar12,auVar18,4);
  uVar23 = CONCAT14((char)iVar30,uVar42 + 0x61707865);
  local_a0 = uVar23 ^ 0xae5d333796;
  uStack_9b = (uint3)(CONCAT17((char)((uint)iVar30 >> 0x18),
                               CONCAT16((char)((uint)iVar30 >> 0x10),
                                        CONCAT15((char)((uint)iVar30 >> 8),uVar23))) >> 0x28) ^
              0x566393;
  local_98 = CONCAT13(auVar66[4],CONCAT12(auVar66[0],(short)iVar29)) ^ 0xa11bf56d;
  FUN_0041475c(local_110,0xffffd8f0,&local_a0);
  uVar51 = uStack_e0;
  uVar49 = local_e4;
  uVar55 = local_ec;
  uVar58 = *(undefined8 *)local_138;
  iVar29 = FUN_00412de0(uVar58,0xffffffff);
  if (iVar29 == 6) {
    uVar62 = *local_130;
    FUN_0041249c(uVar58,uVar62,1);
    FUN_00412ae4(uVar62,0xffffd8ee);
    FUN_004203ec(uVar62);
  }
  else {
    FUN_004127dc(uVar58,0xfffffffe);
  }
  FUN_004127dc(uVar58,*local_140);
  local_110 = (uint *)uVar58;
                    /* try { // try from 0040a574 to 0040a59f has its CatchHandler @ 0040bb70 */
  uVar58 = FUN_00410ff8(8);
  uVar62 = *local_130;
  FUN_0041101c(uVar62,8,uVar58,*local_160);
  pbVar5 = local_118;
                    /* try { // try from 0040a5ac to 0040a5b7 has its CatchHandler @ 0040bb54 */
  FUN_0024d0b4(local_118,*local_168);
  uVar36 = local_e8;
  pbVar39 = *(byte **)local_120;
  pbVar43 = *(byte **)(pbVar39 + 0x10);
  uVar31 = *(ulong *)(pbVar5 + 8);
  pbVar45 = *(byte **)(pbVar5 + 0x10);
  if ((*pbVar39 & 1) == 0) {
    pbVar43 = pbVar39 + 1;
  }
  if ((*pbVar5 & 1) == 0) {
    pbVar45 = pbVar5 + 1;
    uVar31 = (ulong)(*pbVar5 >> 1);
  }
                    /* try { // try from 0040a5ec to 0040a5f7 has its CatchHandler @ 0040bb50 */
  iVar29 = FUN_00433a40(uVar62,pbVar43,pbVar45,uVar31,0);
  *(int *)local_128 = iVar29;
  if (iVar29 == 0) {
                    /* try { // try from 0040a638 to 0040a643 has its CatchHandler @ 0040b934 */
    FUN_0024fde8(uVar62,0xffffffff);
    uVar44 = 0;
    *local_180 = '\0';
    puVar27 = local_110;
    uVar37 = 0x10;
    uVar28 = 0x60ccad30;
    uVar50 = 0x194c96bc;
    iVar29 = 10;
    uVar38 = 0x61707865;
    uVar42 = 0x3320646e;
    uVar46 = 0x79622d32;
    uVar48 = 0x6b206574;
    local_ac = 0;
    uVar54 = uVar57;
    uVar52 = uVar55;
    uVar53 = uVar64;
    uVar61 = uVar59;
    uVar35 = uVar56;
    do {
      uVar44 = uVar44 ^ uVar38 + uVar54;
      uVar28 = uVar28 ^ uVar46 + uVar51;
      uVar50 = uVar50 ^ uVar42 + uVar52;
      uVar9 = uVar44 >> 0x10 | uVar44 << 0x10;
      uVar37 = uVar37 ^ uVar48 + uVar49;
      uVar7 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar8 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
      uVar36 = uVar9 + uVar36;
      iVar29 = iVar29 + -1;
      uVar61 = uVar7 + uVar61;
      uVar53 = uVar8 + uVar53;
      uVar44 = uVar36 ^ uVar54;
      uVar28 = uVar61 ^ uVar51;
      uVar35 = uVar37 + uVar35;
      uVar50 = uVar53 ^ uVar52;
      uVar10 = uVar44 >> 0x14 | uVar44 << 0xc;
      uVar44 = uVar35 ^ uVar49;
      uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
      uVar42 = uVar50 + uVar42 + uVar52;
      uVar38 = uVar10 + uVar38 + uVar54;
      uVar46 = uVar28 + uVar46 + uVar51;
      uVar48 = uVar44 + uVar48 + uVar49;
      uVar8 = uVar42 ^ uVar8;
      uVar7 = uVar46 ^ uVar7;
      uVar37 = uVar48 ^ uVar37;
      uVar9 = uVar38 ^ uVar9;
      uVar52 = uVar8 >> 0x18 | uVar8 << 8;
      uVar54 = uVar7 >> 0x18 | uVar7 << 8;
      uVar51 = uVar37 >> 0x18 | uVar37 << 8;
      uVar49 = uVar9 >> 0x18 | uVar9 << 8;
      uVar53 = uVar52 + uVar53;
      uVar61 = uVar54 + uVar61;
      uVar35 = uVar51 + uVar35;
      uVar36 = uVar49 + uVar36;
      uVar50 = uVar53 ^ uVar50;
      uVar28 = uVar61 ^ uVar28;
      uVar44 = uVar35 ^ uVar44;
      uVar10 = uVar36 ^ uVar10;
      uVar50 = uVar50 >> 0x19 | uVar50 << 7;
      uVar28 = uVar28 >> 0x19 | uVar28 << 7;
      uVar44 = uVar44 >> 0x19 | uVar44 << 7;
      uVar37 = uVar10 >> 0x19 | uVar10 << 7;
      uVar38 = uVar50 + uVar38;
      uVar42 = uVar28 + uVar42;
      uVar46 = uVar44 + uVar46;
      uVar48 = uVar48 + uVar37;
      uVar51 = uVar51 ^ uVar38;
      uVar49 = uVar42 ^ uVar49;
      uVar52 = uVar46 ^ uVar52;
      uVar8 = uVar51 >> 0x10 | uVar51 << 0x10;
      uVar54 = uVar48 ^ uVar54;
      uVar51 = uVar49 >> 0x10 | uVar49 << 0x10;
      uVar49 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar52 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar61 = uVar8 + uVar61;
      uVar35 = uVar51 + uVar35;
      uVar36 = uVar49 + uVar36;
      uVar50 = uVar61 ^ uVar50;
      uVar28 = uVar35 ^ uVar28;
      uVar44 = uVar36 ^ uVar44;
      uVar53 = uVar52 + uVar53;
      uVar54 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar37 = uVar53 ^ uVar37;
      uVar7 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar9 = uVar44 >> 0x14 | uVar44 << 0xc;
      uVar10 = uVar37 >> 0x14 | uVar37 << 0xc;
      uVar42 = uVar54 + uVar42;
      uVar38 = uVar7 + uVar38;
      uVar46 = uVar9 + uVar46;
      uVar51 = uVar42 ^ uVar51;
      uVar48 = uVar10 + uVar48;
      uVar8 = uVar38 ^ uVar8;
      uVar49 = uVar46 ^ uVar49;
      uVar52 = uVar48 ^ uVar52;
      uVar44 = uVar51 >> 0x18 | uVar51 << 8;
      uVar37 = uVar8 >> 0x18 | uVar8 << 8;
      uVar50 = uVar49 >> 0x18 | uVar49 << 8;
      uVar28 = uVar52 >> 0x18 | uVar52 << 8;
      uVar35 = uVar44 + uVar35;
      uVar61 = uVar37 + uVar61;
      uVar36 = uVar50 + uVar36;
      uVar54 = uVar35 ^ uVar54;
      uVar53 = uVar28 + uVar53;
      uVar7 = uVar61 ^ uVar7;
      uVar9 = uVar36 ^ uVar9;
      uVar51 = uVar54 >> 0x19 | uVar54 << 7;
      uVar10 = uVar53 ^ uVar10;
      uVar52 = uVar7 >> 0x19 | uVar7 << 7;
      uVar49 = uVar9 >> 0x19 | uVar9 << 7;
      uVar54 = uVar10 >> 0x19 | uVar10 << 7;
    } while (iVar29 != 0);
    auVar19._8_8_ = uStack_f8;
    auVar19._0_8_ = local_100;
    iVar29 = uVar38 + 0x61707865;
    auVar15[4] = (char)iVar29;
    auVar15._0_4_ = iVar29;
    auVar15[5] = (char)((uint)iVar29 >> 8);
    auVar15[6] = (char)((uint)iVar29 >> 0x10);
    auVar15[7] = (char)((uint)iVar29 >> 0x18);
    auVar15._8_4_ = iVar29;
    auVar15._12_4_ = iVar29;
    auVar66 = NEON_ushl(auVar15,auVar19,4);
    local_b0 = CONCAT13(auVar66[4],CONCAT12(auVar66[0],(short)iVar29)) ^ 0x90a9f2ee;
                    /* try { // try from 0040a87c to 0040abc7 has its CatchHandler @ 0040bb74 */
    FUN_0041475c(local_110,0xffffd8ee,&local_b0);
    uVar51 = uStack_e0;
    uVar49 = local_e4;
    iVar29 = FUN_00412de0(puVar27,0xffffffff);
    if (iVar29 == 6) {
      uVar44 = 0;
      uVar37 = 0x11;
      uVar50 = 0x5346b479;
      uVar28 = 0x6d58a6c8;
      iVar29 = 10;
      uVar38 = 0x61707865;
      uVar42 = 0x3320646e;
      uVar46 = 0x79622d32;
      uVar48 = 0x6b206574;
      uVar35 = local_e8;
      uVar54 = uVar57;
      uVar52 = uVar55;
      uVar36 = uVar59;
      uVar61 = uVar56;
      uVar53 = uVar64;
      do {
        uVar44 = uVar44 ^ uVar38 + uVar54;
        uVar28 = uVar28 ^ uVar42 + uVar52;
        uVar50 = uVar50 ^ uVar46 + uVar51;
        uVar8 = uVar44 >> 0x10 | uVar44 << 0x10;
        uVar37 = uVar37 ^ uVar48 + uVar49;
        uVar7 = uVar28 >> 0x10 | uVar28 << 0x10;
        uVar9 = uVar50 >> 0x10 | uVar50 << 0x10;
        uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
        uVar35 = uVar8 + uVar35;
        iVar29 = iVar29 + -1;
        uVar53 = uVar7 + uVar53;
        uVar36 = uVar9 + uVar36;
        uVar44 = uVar35 ^ uVar54;
        uVar61 = uVar37 + uVar61;
        uVar28 = uVar53 ^ uVar52;
        uVar50 = uVar36 ^ uVar51;
        uVar10 = uVar44 >> 0x14 | uVar44 << 0xc;
        uVar44 = uVar61 ^ uVar49;
        uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
        uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
        uVar38 = uVar10 + uVar38 + uVar54;
        uVar42 = uVar28 + uVar42 + uVar52;
        uVar46 = uVar50 + uVar46 + uVar51;
        uVar48 = uVar44 + uVar48 + uVar49;
        uVar8 = uVar38 ^ uVar8;
        uVar7 = uVar42 ^ uVar7;
        uVar9 = uVar46 ^ uVar9;
        uVar37 = uVar48 ^ uVar37;
        uVar49 = uVar8 >> 0x18 | uVar8 << 8;
        uVar52 = uVar7 >> 0x18 | uVar7 << 8;
        uVar54 = uVar9 >> 0x18 | uVar9 << 8;
        uVar51 = uVar37 >> 0x18 | uVar37 << 8;
        uVar35 = uVar49 + uVar35;
        uVar53 = uVar52 + uVar53;
        uVar36 = uVar54 + uVar36;
        uVar61 = uVar51 + uVar61;
        uVar10 = uVar35 ^ uVar10;
        uVar28 = uVar53 ^ uVar28;
        uVar50 = uVar36 ^ uVar50;
        uVar44 = uVar61 ^ uVar44;
        uVar28 = uVar28 >> 0x19 | uVar28 << 7;
        uVar50 = uVar50 >> 0x19 | uVar50 << 7;
        uVar44 = uVar44 >> 0x19 | uVar44 << 7;
        uVar37 = uVar10 >> 0x19 | uVar10 << 7;
        uVar38 = uVar28 + uVar38;
        uVar42 = uVar50 + uVar42;
        uVar46 = uVar44 + uVar46;
        uVar48 = uVar48 + uVar37;
        uVar51 = uVar51 ^ uVar38;
        uVar49 = uVar42 ^ uVar49;
        uVar52 = uVar46 ^ uVar52;
        uVar8 = uVar51 >> 0x10 | uVar51 << 0x10;
        uVar54 = uVar48 ^ uVar54;
        uVar51 = uVar49 >> 0x10 | uVar49 << 0x10;
        uVar49 = uVar52 >> 0x10 | uVar52 << 0x10;
        uVar52 = uVar54 >> 0x10 | uVar54 << 0x10;
        uVar36 = uVar8 + uVar36;
        uVar61 = uVar51 + uVar61;
        uVar35 = uVar49 + uVar35;
        uVar28 = uVar36 ^ uVar28;
        uVar50 = uVar61 ^ uVar50;
        uVar44 = uVar35 ^ uVar44;
        uVar53 = uVar52 + uVar53;
        uVar54 = uVar50 >> 0x14 | uVar50 << 0xc;
        uVar37 = uVar53 ^ uVar37;
        uVar7 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar9 = uVar44 >> 0x14 | uVar44 << 0xc;
        uVar10 = uVar37 >> 0x14 | uVar37 << 0xc;
        uVar42 = uVar54 + uVar42;
        uVar38 = uVar7 + uVar38;
        uVar46 = uVar9 + uVar46;
        uVar51 = uVar42 ^ uVar51;
        uVar48 = uVar10 + uVar48;
        uVar8 = uVar38 ^ uVar8;
        uVar49 = uVar46 ^ uVar49;
        uVar52 = uVar48 ^ uVar52;
        uVar44 = uVar51 >> 0x18 | uVar51 << 8;
        uVar37 = uVar8 >> 0x18 | uVar8 << 8;
        uVar28 = uVar49 >> 0x18 | uVar49 << 8;
        uVar50 = uVar52 >> 0x18 | uVar52 << 8;
        uVar61 = uVar44 + uVar61;
        uVar36 = uVar37 + uVar36;
        uVar35 = uVar28 + uVar35;
        uVar54 = uVar61 ^ uVar54;
        uVar53 = uVar50 + uVar53;
        uVar7 = uVar36 ^ uVar7;
        uVar9 = uVar35 ^ uVar9;
        uVar51 = uVar54 >> 0x19 | uVar54 << 7;
        uVar10 = uVar53 ^ uVar10;
        uVar52 = uVar7 >> 0x19 | uVar7 << 7;
        uVar49 = uVar9 >> 0x19 | uVar9 << 7;
        uVar54 = uVar10 >> 0x19 | uVar10 << 7;
      } while (iVar29 != 0);
      auVar20._8_8_ = uStack_f8;
      auVar20._0_8_ = local_100;
      iVar29 = uVar38 + 0x61707865;
      auVar16[4] = (char)iVar29;
      auVar16._0_4_ = iVar29;
      auVar16[5] = (char)((uint)iVar29 >> 8);
      auVar16[6] = (char)((uint)iVar29 >> 0x10);
      auVar16[7] = (char)((uint)iVar29 >> 0x18);
      auVar16._8_4_ = iVar29;
      auVar16._12_4_ = iVar29;
      auVar66 = NEON_ushl(auVar16,auVar20,4);
      local_bc = (ushort)(byte)((char)uVar42 + 0x6eU ^ 0xc1);
      local_c0 = CONCAT13(auVar66[4],CONCAT12(auVar66[0],(short)iVar29)) ^ 0xa1a8fb1e;
      FUN_0041475c(local_110,0xffffffff,&local_c0);
      uVar51 = uStack_e0;
      uVar49 = local_e4;
      uVar58 = *(undefined8 *)local_138;
      iVar29 = FUN_00412de0(uVar58,0xffffffff);
      if (iVar29 == 7) {
        uVar62 = *local_130;
        FUN_00414634(uVar62);
        FUN_0041249c(uVar62,uVar58,1);
        iVar29 = FUN_00415904(uVar58,1,0,0);
        if (iVar29 == 0) {
          *local_180 = '\x01';
          goto LAB_0040ab68;
        }
      }
      FUN_004127dc(uVar58,0xfffffffe);
    }
    else {
      uVar58 = *(undefined8 *)local_138;
    }
LAB_0040ab68:
    FUN_004127dc(uVar58,0xfffffffe);
    FUN_004127dc(uVar58,*local_140);
    uVar36 = local_e8;
    if (*local_180 != '\x01') {
      uVar62 = *local_130;
      iVar29 = FUN_003fe7d4(uVar62,uVar58,0);
      uVar36 = local_e8;
      *(int *)local_128 = iVar29;
      if (iVar29 != 0) goto LAB_0040a608;
      local_130 = (undefined8 *)((ulong)local_130 & 0xffffffff00000000);
      goto LAB_0040abe0;
    }
    local_130 = (undefined8 *)((ulong)local_130 & 0xffffffff00000000);
    local_110 = (uint *)0x0;
    pbVar43 = local_128;
    pbVar43[0] = 0;
    pbVar43[1] = 0;
    pbVar43[2] = 0;
    pbVar43[3] = 0;
  }
  else {
LAB_0040a608:
                    /* try { // try from 0040a608 to 0040a633 has its CatchHandler @ 0040bb6c */
    iVar30 = FUN_00412de0(uVar62,0xffffffff);
    local_130 = (undefined8 *)CONCAT44(local_130._4_4_,iVar29);
    if (iVar30 == 5) {
      local_110 = (uint *)FUN_004134b4(uVar62,0xffffffff,0);
    }
    else {
LAB_0040abe0:
      local_110 = (uint *)0x0;
    }
  }
  puVar27 = local_110;
  puVar33 = local_130;
  pbVar43 = *(byte **)local_120;
  uVar44 = 0;
  uVar37 = 0x3db9be69;
  uVar28 = 0x3bbcb454;
  local_120 = (byte *)CONCAT44(local_120._4_4_,(uint)*pbVar43);
  local_138 = *(byte **)(pbVar43 + 0x10);
  uVar50 = 4;
  uStack_74 = 0;
  iVar29 = 10;
  uVar42 = 0x61707865;
  uVar38 = 0x3320646e;
  uVar46 = 0x79622d32;
  uVar48 = 0x6b206574;
  uVar52 = uVar57;
  uVar61 = uVar59;
  uVar35 = uVar56;
  uVar53 = uVar64;
  do {
    uVar44 = uVar44 ^ uVar42 + uVar52;
    uVar28 = uVar28 ^ uVar38 + uVar55;
    uVar54 = uVar44 >> 0x10 | uVar44 << 0x10;
    uVar50 = uVar50 ^ uVar48 + uVar49;
    uVar37 = uVar37 ^ uVar46 + uVar51;
    uVar8 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar7 = uVar50 >> 0x10 | uVar50 << 0x10;
    uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
    uVar36 = uVar54 + uVar36;
    iVar29 = iVar29 + -1;
    uVar53 = uVar8 + uVar53;
    uVar44 = uVar36 ^ uVar52;
    uVar35 = uVar7 + uVar35;
    uVar61 = uVar37 + uVar61;
    uVar28 = uVar53 ^ uVar55;
    uVar9 = uVar44 >> 0x14 | uVar44 << 0xc;
    uVar44 = uVar35 ^ uVar49;
    uVar50 = uVar61 ^ uVar51;
    uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
    uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar42 = uVar9 + uVar42 + uVar52;
    uVar38 = uVar28 + uVar38 + uVar55;
    uVar54 = uVar42 ^ uVar54;
    uVar48 = uVar44 + uVar48 + uVar49;
    uVar46 = uVar50 + uVar46 + uVar51;
    uVar8 = uVar38 ^ uVar8;
    uVar49 = uVar54 >> 0x18 | uVar54 << 8;
    uVar7 = uVar48 ^ uVar7;
    uVar37 = uVar46 ^ uVar37;
    uVar55 = uVar8 >> 0x18 | uVar8 << 8;
    uVar51 = uVar7 >> 0x18 | uVar7 << 8;
    uVar37 = uVar37 >> 0x18 | uVar37 << 8;
    uVar36 = uVar49 + uVar36;
    uVar53 = uVar55 + uVar53;
    uVar35 = uVar51 + uVar35;
    uVar61 = uVar37 + uVar61;
    uVar28 = uVar53 ^ uVar28;
    uVar44 = uVar35 ^ uVar44;
    uVar9 = uVar36 ^ uVar9;
    uVar50 = uVar61 ^ uVar50;
    uVar28 = uVar28 >> 0x19 | uVar28 << 7;
    uVar44 = uVar44 >> 0x19 | uVar44 << 7;
    uVar50 = uVar50 >> 0x19 | uVar50 << 7;
    uVar52 = uVar9 >> 0x19 | uVar9 << 7;
    uVar42 = uVar28 + uVar42;
    uVar46 = uVar44 + uVar46;
    uVar38 = uVar50 + uVar38;
    uVar48 = uVar48 + uVar52;
    uVar51 = uVar51 ^ uVar42;
    uVar55 = uVar46 ^ uVar55;
    uVar49 = uVar38 ^ uVar49;
    uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
    uVar37 = uVar48 ^ uVar37;
    uVar54 = uVar55 >> 0x10 | uVar55 << 0x10;
    uVar55 = uVar49 >> 0x10 | uVar49 << 0x10;
    uVar49 = uVar37 >> 0x10 | uVar37 << 0x10;
    uVar61 = uVar51 + uVar61;
    uVar36 = uVar54 + uVar36;
    uVar35 = uVar55 + uVar35;
    uVar28 = uVar61 ^ uVar28;
    uVar44 = uVar36 ^ uVar44;
    uVar53 = uVar49 + uVar53;
    uVar50 = uVar35 ^ uVar50;
    uVar8 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar52 = uVar53 ^ uVar52;
    uVar7 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar9 = uVar44 >> 0x14 | uVar44 << 0xc;
    uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
    uVar42 = uVar8 + uVar42;
    uVar38 = uVar7 + uVar38;
    uVar46 = uVar9 + uVar46;
    uVar48 = uVar52 + uVar48;
    uVar51 = uVar42 ^ uVar51;
    uVar55 = uVar38 ^ uVar55;
    uVar54 = uVar46 ^ uVar54;
    uVar50 = uVar51 >> 0x18 | uVar51 << 8;
    uVar49 = uVar48 ^ uVar49;
    uVar44 = uVar55 >> 0x18 | uVar55 << 8;
    uVar28 = uVar54 >> 0x18 | uVar54 << 8;
    uVar37 = uVar49 >> 0x18 | uVar49 << 8;
    uVar61 = uVar50 + uVar61;
    uVar35 = uVar44 + uVar35;
    uVar36 = uVar28 + uVar36;
    uVar8 = uVar61 ^ uVar8;
    uVar53 = uVar37 + uVar53;
    uVar7 = uVar35 ^ uVar7;
    uVar9 = uVar36 ^ uVar9;
    uVar55 = uVar8 >> 0x19 | uVar8 << 7;
    uVar52 = uVar53 ^ uVar52;
    uVar51 = uVar7 >> 0x19 | uVar7 << 7;
    uVar49 = uVar9 >> 0x19 | uVar9 << 7;
    uVar52 = uVar52 >> 0x19 | uVar52 << 7;
  } while (iVar29 != 0);
  auVar21._8_8_ = uStack_f8;
  auVar21._0_8_ = local_100;
  uVar51 = (uint)local_130;
  iVar29 = uVar46 + 0x79622d32;
  auVar13[4] = (char)iVar29;
  auVar13._0_4_ = iVar29;
  auVar13[5] = (char)((uint)iVar29 >> 8);
  auVar13[6] = (char)((uint)iVar29 >> 0x10);
  auVar13[7] = (char)((uint)iVar29 >> 0x18);
  auVar13._8_4_ = iVar29;
  auVar13._12_4_ = iVar29;
  auVar66 = NEON_ushl(auVar13,auVar21,4);
  iVar30 = uVar38 + 0x3320646e;
  uVar67 = 6;
  if ((uint)local_130 < 2) {
    uVar67 = 4;
  }
  uVar23 = CONCAT14((char)iVar30,uVar42 + 0x61707865);
  local_80 = uVar23 ^ 0xa6a6f04bf5;
  uStack_7b = (uint3)(CONCAT17((char)((uint)iVar30 >> 0x18),
                               CONCAT16((char)((uint)iVar30 >> 0x10),
                                        CONCAT15((char)((uint)iVar30 >> 8),uVar23))) >> 0x28) ^
              0x67d426;
  pbVar45 = local_138;
  if ((*pbVar43 & 1) == 0) {
    pbVar45 = pbVar43 + 1;
  }
  puVar4 = &local_d0;
  if (local_110 != (uint *)0x0) {
    puVar4 = local_110;
  }
  local_78 = CONCAT13(auVar66[4],CONCAT12(auVar66[0],(short)iVar29)) ^ 0x5c252ede;
                    /* try { // try from 0040ae98 to 0040aeab has its CatchHandler @ 0040bb4c */
  __android_log_print(uVar67,&local_80,"exec %s status=%d error=%s",pbVar45,
                      (ulong)local_130 & 0xffffffff,puVar4);
  uVar49 = uStack_e0;
  uVar36 = local_e4;
  uVar55 = local_e8;
  uVar61 = local_ec;
  puVar63 = local_170;
  pcVar24 = local_178;
  if (uVar51 < 2) {
    uVar38 = 0;
    pcVar24[0xf] = '9';
    pcVar24[0x10] = '.';
    pcVar24[0x11] = '&';
    pcVar24[0x12] = '\0';
    uVar44 = 0x14;
    uVar48 = 0xcaba233f;
    uVar46 = 0xbe32bb17;
    iVar29 = 10;
    uVar42 = 0x6b206574;
    uVar53 = 0x79622d32;
    uVar35 = 0x3320646e;
    uVar51 = 0x61707865;
    pcVar24[8] = 'k';
    pcVar24[9] = -0x1f;
    pcVar24[10] = -0xe;
    pcVar24[0xb] = ':';
    pcVar24[0xc] = -0x27;
    pcVar24[0xd] = -0x50;
    pcVar24[0xe] = 'T';
    pcVar24[0xf] = '9';
    pcVar24[0] = -0x51;
    pcVar24[1] = 'P';
    pcVar24[2] = '\x1e';
    pcVar24[3] = 'G';
    pcVar24[4] = '\0';
    pcVar24[5] = -0x49;
    pcVar24[6] = '\r';
    pcVar24[7] = '\x18';
    do {
      uVar38 = uVar38 ^ uVar51 + uVar57;
      uVar46 = uVar46 ^ uVar35 + uVar61;
      uVar48 = uVar48 ^ uVar53 + uVar49;
      uVar28 = uVar38 >> 0x10 | uVar38 << 0x10;
      uVar44 = uVar44 ^ uVar42 + uVar36;
      uVar50 = uVar46 >> 0x10 | uVar46 << 0x10;
      uVar37 = uVar48 >> 0x10 | uVar48 << 0x10;
      uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
      uVar55 = uVar28 + uVar55;
      iVar29 = iVar29 + -1;
      uVar64 = uVar50 + uVar64;
      uVar59 = uVar37 + uVar59;
      uVar38 = uVar55 ^ uVar57;
      uVar56 = uVar44 + uVar56;
      uVar46 = uVar64 ^ uVar61;
      uVar48 = uVar59 ^ uVar49;
      uVar52 = uVar38 >> 0x14 | uVar38 << 0xc;
      uVar38 = uVar56 ^ uVar36;
      uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
      uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
      uVar51 = uVar52 + uVar51 + uVar57;
      uVar35 = uVar46 + uVar35 + uVar61;
      uVar53 = uVar48 + uVar53 + uVar49;
      uVar42 = uVar38 + uVar42 + uVar36;
      uVar28 = uVar51 ^ uVar28;
      uVar50 = uVar35 ^ uVar50;
      uVar37 = uVar53 ^ uVar37;
      uVar36 = uVar28 >> 0x18 | uVar28 << 8;
      uVar44 = uVar42 ^ uVar44;
      uVar61 = uVar50 >> 0x18 | uVar50 << 8;
      uVar28 = uVar37 >> 0x18 | uVar37 << 8;
      uVar49 = uVar44 >> 0x18 | uVar44 << 8;
      uVar55 = uVar36 + uVar55;
      uVar64 = uVar61 + uVar64;
      uVar59 = uVar28 + uVar59;
      uVar52 = uVar55 ^ uVar52;
      uVar56 = uVar49 + uVar56;
      uVar46 = uVar64 ^ uVar46;
      uVar48 = uVar59 ^ uVar48;
      uVar38 = uVar56 ^ uVar38;
      uVar46 = uVar46 >> 0x19 | uVar46 << 7;
      uVar48 = uVar48 >> 0x19 | uVar48 << 7;
      uVar38 = uVar38 >> 0x19 | uVar38 << 7;
      uVar44 = uVar52 >> 0x19 | uVar52 << 7;
      uVar51 = uVar46 + uVar51;
      uVar35 = uVar48 + uVar35;
      uVar53 = uVar38 + uVar53;
      uVar42 = uVar42 + uVar44;
      uVar49 = uVar49 ^ uVar51;
      uVar36 = uVar35 ^ uVar36;
      uVar61 = uVar53 ^ uVar61;
      uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
      uVar28 = uVar42 ^ uVar28;
      uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar61 = uVar61 >> 0x10 | uVar61 << 0x10;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar59 = uVar49 + uVar59;
      uVar56 = uVar36 + uVar56;
      uVar55 = uVar61 + uVar55;
      uVar46 = uVar59 ^ uVar46;
      uVar48 = uVar56 ^ uVar48;
      uVar38 = uVar55 ^ uVar38;
      uVar64 = uVar28 + uVar64;
      uVar50 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar44 = uVar64 ^ uVar44;
      uVar37 = uVar48 >> 0x14 | uVar48 << 0xc;
      uVar52 = uVar38 >> 0x14 | uVar38 << 0xc;
      uVar57 = uVar44 >> 0x14 | uVar44 << 0xc;
      uVar51 = uVar50 + uVar51;
      uVar35 = uVar37 + uVar35;
      uVar53 = uVar52 + uVar53;
      uVar42 = uVar57 + uVar42;
      uVar49 = uVar51 ^ uVar49;
      uVar36 = uVar35 ^ uVar36;
      uVar61 = uVar53 ^ uVar61;
      uVar44 = uVar49 >> 0x18 | uVar49 << 8;
      uVar28 = uVar42 ^ uVar28;
      uVar38 = uVar36 >> 0x18 | uVar36 << 8;
      uVar46 = uVar61 >> 0x18 | uVar61 << 8;
      uVar48 = uVar28 >> 0x18 | uVar28 << 8;
      uVar59 = uVar44 + uVar59;
      uVar56 = uVar38 + uVar56;
      uVar55 = uVar46 + uVar55;
      uVar50 = uVar59 ^ uVar50;
      uVar64 = uVar48 + uVar64;
      uVar37 = uVar56 ^ uVar37;
      uVar52 = uVar55 ^ uVar52;
      uVar61 = uVar50 >> 0x19 | uVar50 << 7;
      uVar57 = uVar64 ^ uVar57;
      uVar49 = uVar37 >> 0x19 | uVar37 << 7;
      uVar36 = uVar52 >> 0x19 | uVar52 << 7;
      uVar57 = uVar57 >> 0x19 | uVar57 << 7;
    } while (iVar29 != 0);
    iVar29 = uVar51 + 0x61707865;
    iVar30 = uVar53 + 0x79622d32;
    iVar1 = uVar35 + 0x3320646e;
    uVar58 = *(undefined8 *)pcVar24;
    uVar62 = *(undefined8 *)(pcVar24 + 8);
    iVar2 = uVar42 + 0x6b206574;
    bVar65 = *pbVar43;
    sVar47 = *(size_t *)(pbVar43 + 8);
    iVar3 = local_1b4 + uVar57;
    pcVar24[0x10] = pcVar24[0x10] ^ (byte)iVar3;
    *(ulong *)pcVar24 =
         CONCAT17((byte)((ulong)uVar58 >> 0x38) ^ (byte)((uint)iVar1 >> 0x18),
                  CONCAT16((byte)((ulong)uVar58 >> 0x30) ^ (byte)((uint)iVar1 >> 0x10),
                           CONCAT15((byte)((ulong)uVar58 >> 0x28) ^ (byte)((uint)iVar1 >> 8),
                                    CONCAT14((byte)((ulong)uVar58 >> 0x20) ^ (byte)iVar1,
                                             CONCAT13((byte)((ulong)uVar58 >> 0x18) ^
                                                      (byte)((uint)iVar29 >> 0x18),
                                                      CONCAT12((byte)((ulong)uVar58 >> 0x10) ^
                                                               (byte)((uint)iVar29 >> 0x10),
                                                               CONCAT11((byte)((ulong)uVar58 >> 8) ^
                                                                        (byte)((uint)iVar29 >> 8),
                                                                        (byte)uVar58 ^ (byte)iVar29)
                                                              ))))));
    *(ulong *)(pcVar24 + 8) =
         CONCAT17((byte)((ulong)uVar62 >> 0x38) ^ (byte)((uint)iVar2 >> 0x18),
                  CONCAT16((byte)((ulong)uVar62 >> 0x30) ^ (byte)((uint)iVar2 >> 0x10),
                           CONCAT15((byte)((ulong)uVar62 >> 0x28) ^ (byte)((uint)iVar2 >> 8),
                                    CONCAT14((byte)((ulong)uVar62 >> 0x20) ^ (byte)iVar2,
                                             CONCAT13((byte)((ulong)uVar62 >> 0x18) ^
                                                      (byte)((uint)iVar30 >> 0x18),
                                                      CONCAT12((byte)((ulong)uVar62 >> 0x10) ^
                                                               (byte)((uint)iVar30 >> 0x10),
                                                               CONCAT11((byte)((ulong)uVar62 >> 8) ^
                                                                        (byte)((uint)iVar30 >> 8),
                                                                        (byte)uVar62 ^ (byte)iVar30)
                                                              ))))));
    sVar32 = (ulong)(bVar65 >> 1);
    if ((bVar65 & 1) != 0) {
      sVar32 = sVar47;
    }
    pcVar24[0x11] = pcVar24[0x11] ^ (byte)((uint)iVar3 >> 8);
    sVar47 = strlen(pcVar24);
    puVar63 = local_190;
    uVar31 = sVar32 + sVar47;
    if (0xfffffffffffffff7 < uVar31) goto LAB_0040b8d4;
    if (uVar31 < 0x17) {
      *local_190 = 0;
      puVar63[1] = 0;
      puVar63[2] = 0;
      *(byte *)puVar63 = (byte)((int)uVar31 << 1);
      pbVar45 = (byte *)((long)puVar63 + 1);
      pbVar5 = local_198;
    }
    else {
      uVar40 = 0x19;
      if ((uVar31 | 7) != 0x17) {
        uVar40 = (uVar31 | 7) + 1;
      }
                    /* try { // try from 0040b3a0 to 0040b3a7 has its CatchHandler @ 0040bb44 */
      pbVar45 = (byte *)FUN_00860984(uVar40);
      puVar63[1] = uVar31;
      puVar63[2] = (ulong)pbVar45;
      *puVar63 = uVar40 | 1;
      pbVar5 = local_198;
    }
    local_198 = pbVar5;
    if (sVar32 != 0) {
      pbVar39 = pbVar43 + 1;
      if ((bVar65 & 1) != 0) {
        pbVar39 = *(byte **)(pbVar43 + 0x10);
      }
      memmove(pbVar45,pbVar39,sVar32);
    }
    if (sVar47 != 0) {
      memmove(pbVar45 + sVar32,pcVar24,sVar47);
    }
    (pbVar45 + sVar32)[sVar47] = 0;
                    /* try { // try from 0040b210 to 0040b217 has its CatchHandler @ 0040bb14 */
    FUN_0081cfb0(pbVar5,*(undefined4 *)local_128);
    pbVar39 = local_108;
    pbVar45 = local_118;
    uVar31 = *(ulong *)(pbVar5 + 8);
    pbVar43 = *(byte **)(pbVar5 + 0x10);
    if ((*pbVar5 & 1) == 0) {
      pbVar43 = pbVar5 + 1;
      uVar31 = (ulong)(*pbVar5 >> 1);
    }
                    /* try { // try from 0040b230 to 0040b23f has its CatchHandler @ 0040bad4 */
    puVar33 = (undefined8 *)FUN_0081c200(puVar63,pbVar43,uVar31);
    pbVar25 = local_1b0;
    pbVar43 = local_1c0;
    uVar62 = puVar33[1];
    uVar58 = *puVar33;
    *(undefined8 *)(local_1b0 + 0x10) = puVar33[2];
    *(undefined8 *)(pbVar25 + 8) = uVar62;
    *(undefined8 *)pbVar25 = uVar58;
    puVar33[1] = 0;
    puVar33[2] = 0;
    *puVar33 = 0;
                    /* try { // try from 0040b268 to 0040b27b has its CatchHandler @ 0040ba08 */
    puVar33 = (undefined8 *)FUN_0081c200(pbVar25,&DAT_0014fd04,1);
    uVar62 = puVar33[1];
    uVar58 = *puVar33;
    uVar41 = puVar33[2];
    puVar33[1] = 0;
    puVar33[2] = 0;
    *puVar33 = 0;
    *(undefined8 *)(pbVar43 + 8) = uVar62;
    *(undefined8 *)pbVar43 = uVar58;
    *(undefined8 *)(pbVar43 + 0x10) = uVar41;
                    /* try { // try from 0040b294 to 0040b29f has its CatchHandler @ 0040b940 */
    FUN_00402228(0,pbVar43);
    if ((*pbVar43 & 1) == 0) {
      if ((*pbVar25 & 1) == 0) goto LAB_0040b2b0;
LAB_0040b3e8:
      free(*(void **)(pbVar25 + 0x10));
      if ((*pbVar5 & 1) != 0) goto LAB_0040b400;
LAB_0040b2b8:
      if ((*puVar63 & 1) == 0) goto LAB_0040b81c;
LAB_0040b418:
      __ptr = (void *)puVar63[2];
      goto LAB_0040b814;
    }
    free(*(void **)(pbVar43 + 0x10));
    if ((*pbVar25 & 1) != 0) goto LAB_0040b3e8;
LAB_0040b2b0:
    if ((*pbVar5 & 1) == 0) goto LAB_0040b2b8;
LAB_0040b400:
    free(*(void **)(pbVar5 + 0x10));
    if ((*puVar63 & 1) != 0) goto LAB_0040b418;
  }
  else {
    bVar65 = *pbVar43;
    pbVar45 = (byte *)(ulong)bVar65;
    sVar32 = (ulong)(bVar65 >> 1);
    if ((bVar65 & 1) != 0) {
      sVar32 = *(size_t *)(pbVar43 + 8);
    }
    uVar31 = sVar32 + 2;
    if (0xfffffffffffffff7 < uVar31) {
      if (*(long *)(local_150 + 0x28) != local_70) goto LAB_0040bbdc;
                    /* try { // try from 0040b8c8 to 0040b8d3 has its CatchHandler @ 0040bb48 */
      FUN_001f3b50(local_170);
LAB_0040b8d4:
      if (*(long *)(local_150 + 0x28) != local_70) goto LAB_0040bbdc;
                    /* try { // try from 0040b8e8 to 0040b8f3 has its CatchHandler @ 0040bb44 */
      FUN_001f3b50(local_190);
LAB_0040b8f4:
      if (*(long *)(local_150 + 0x28) == local_70) {
                    /* try { // try from 0040b908 to 0040b913 has its CatchHandler @ 0040b938 */
        uVar58 = FUN_001f3b50(local_1a8);
                    /* catch() { ... } // from try @ 0040b6a0 with catch @ 0040b914 */
        if ((*local_148 == '\x01') && ((*local_188 & 1) != 0)) {
          free(*(void **)(local_188 + 0x10));
        }
        if ((*local_170 & 1) != 0) {
          free((void *)local_170[2]);
        }
        if ((*local_118 & 1) != 0) {
          free(*(void **)(local_118 + 0x10));
        }
        if ((*local_108 & 1) != 0) {
          free(*(void **)(local_108 + 0x10));
        }
        if (*(long *)(local_150 + 0x28) == local_70) {
          FUN_0085cbfc(uVar58);
        }
      }
      goto LAB_0040bbdc;
    }
    local_128 = pbVar43 + 1;
    local_120 = pbVar43;
    if (uVar31 < 0x17) {
      pbVar43 = (byte *)((long)local_170 + 1);
      *local_170 = 0;
      puVar63[1] = 0;
      puVar63[2] = 0;
      *(byte *)puVar63 = (byte)((int)uVar31 << 1);
      if (sVar32 != 0) goto LAB_0040b304;
    }
    else {
      uVar40 = sVar32 + 2 | 7;
      uVar31 = 0x19;
      if (uVar40 != 0x17) {
        uVar31 = uVar40 + 1;
      }
      local_138 = pbVar45;
                    /* try { // try from 0040b2dc to 0040b2e3 has its CatchHandler @ 0040bb48 */
      pbVar43 = (byte *)FUN_00860984();
      pbVar45 = local_138;
      puVar63 = local_170;
      *local_170 = uVar31 | 1;
      puVar63[1] = sVar32 + 2;
      puVar63[2] = (ulong)pbVar43;
LAB_0040b304:
      pbVar5 = local_128;
      if (((ulong)pbVar45 & 1) != 0) {
        pbVar5 = *(byte **)(local_120 + 0x10);
      }
      memmove(pbVar43,pbVar5,sVar32);
    }
    pcVar24 = local_148;
    puVar26 = local_1a0;
    pbVar43 = pbVar43 + sVar32;
    pbVar43[0] = 0x3a;
    pbVar43[1] = 0x20;
    pbVar43[2] = 0;
    *local_1a0 = 0;
    *pcVar24 = '\0';
    if (puVar27 == (uint *)0x0) {
      *puVar26 = 1;
                    /* try { // try from 0040b42c to 0040b43b has its CatchHandler @ 0040b92c */
      FUN_0081cfb0(local_188,(ulong)puVar33 & 0xffffffff);
      uVar48 = uStack_e0;
      uVar44 = local_e4;
      *local_148 = '\x01';
      uVar51 = local_e8;
      pcVar24 = local_1d0;
      uVar53 = 0;
      uVar46 = 0x13;
      pcVar24[0] = -0x30;
      pcVar24[1] = -0x23;
      pcVar24[2] = -0xd;
      pcVar24[3] = -100;
      pcVar24[4] = -0x3c;
      pcVar24[5] = '6';
      pcVar24[6] = -0x55;
      pcVar24[7] = '\0';
      uVar38 = 0xc786e663;
      uVar42 = 0x6f695788;
      iVar29 = 10;
      uVar35 = 0x6b206574;
      uVar36 = 0x79622d32;
      uVar49 = 0x3320646e;
      uVar55 = 0x61707865;
      do {
        uVar53 = uVar53 ^ uVar55 + uVar57;
        uVar42 = uVar42 ^ uVar49 + uVar61;
        uVar38 = uVar38 ^ uVar36 + uVar48;
        uVar37 = uVar53 >> 0x10 | uVar53 << 0x10;
        uVar46 = uVar46 ^ uVar35 + uVar44;
        uVar28 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar50 = uVar38 >> 0x10 | uVar38 << 0x10;
        uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
        uVar51 = uVar37 + uVar51;
        iVar29 = iVar29 + -1;
        uVar64 = uVar28 + uVar64;
        uVar59 = uVar50 + uVar59;
        uVar53 = uVar51 ^ uVar57;
        uVar56 = uVar46 + uVar56;
        uVar42 = uVar64 ^ uVar61;
        uVar38 = uVar59 ^ uVar48;
        uVar52 = uVar53 >> 0x14 | uVar53 << 0xc;
        uVar53 = uVar56 ^ uVar44;
        uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
        uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
        uVar49 = uVar42 + uVar49 + uVar61;
        uVar55 = uVar52 + uVar55 + uVar57;
        uVar36 = uVar38 + uVar36 + uVar48;
        uVar35 = uVar53 + uVar35 + uVar44;
        uVar28 = uVar49 ^ uVar28;
        uVar50 = uVar36 ^ uVar50;
        uVar46 = uVar35 ^ uVar46;
        uVar37 = uVar55 ^ uVar37;
        uVar48 = uVar28 >> 0x18 | uVar28 << 8;
        uVar44 = uVar50 >> 0x18 | uVar50 << 8;
        uVar61 = uVar46 >> 0x18 | uVar46 << 8;
        uVar46 = uVar37 >> 0x18 | uVar37 << 8;
        uVar64 = uVar48 + uVar64;
        uVar59 = uVar44 + uVar59;
        uVar56 = uVar61 + uVar56;
        uVar51 = uVar46 + uVar51;
        uVar42 = uVar64 ^ uVar42;
        uVar38 = uVar59 ^ uVar38;
        uVar53 = uVar56 ^ uVar53;
        uVar52 = uVar51 ^ uVar52;
        uVar42 = uVar42 >> 0x19 | uVar42 << 7;
        uVar38 = uVar38 >> 0x19 | uVar38 << 7;
        uVar53 = uVar53 >> 0x19 | uVar53 << 7;
        uVar28 = uVar52 >> 0x19 | uVar52 << 7;
        uVar55 = uVar42 + uVar55;
        uVar49 = uVar38 + uVar49;
        uVar36 = uVar53 + uVar36;
        uVar35 = uVar35 + uVar28;
        uVar61 = uVar61 ^ uVar55;
        uVar46 = uVar49 ^ uVar46;
        uVar48 = uVar36 ^ uVar48;
        uVar61 = uVar61 >> 0x10 | uVar61 << 0x10;
        uVar44 = uVar35 ^ uVar44;
        uVar50 = uVar46 >> 0x10 | uVar46 << 0x10;
        uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
        uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
        uVar59 = uVar61 + uVar59;
        uVar56 = uVar50 + uVar56;
        uVar51 = uVar48 + uVar51;
        uVar42 = uVar59 ^ uVar42;
        uVar38 = uVar56 ^ uVar38;
        uVar53 = uVar51 ^ uVar53;
        uVar64 = uVar44 + uVar64;
        uVar37 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar28 = uVar64 ^ uVar28;
        uVar52 = uVar38 >> 0x14 | uVar38 << 0xc;
        uVar57 = uVar53 >> 0x14 | uVar53 << 0xc;
        uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar55 = uVar37 + uVar55;
        uVar49 = uVar52 + uVar49;
        uVar36 = uVar57 + uVar36;
        uVar61 = uVar55 ^ uVar61;
        uVar35 = uVar28 + uVar35;
        uVar50 = uVar49 ^ uVar50;
        uVar48 = uVar36 ^ uVar48;
        uVar46 = uVar61 >> 0x18 | uVar61 << 8;
        uVar44 = uVar35 ^ uVar44;
        uVar53 = uVar50 >> 0x18 | uVar50 << 8;
        uVar42 = uVar48 >> 0x18 | uVar48 << 8;
        uVar38 = uVar44 >> 0x18 | uVar44 << 8;
        uVar59 = uVar46 + uVar59;
        uVar56 = uVar53 + uVar56;
        uVar51 = uVar42 + uVar51;
        uVar37 = uVar59 ^ uVar37;
        uVar64 = uVar38 + uVar64;
        uVar52 = uVar56 ^ uVar52;
        uVar57 = uVar51 ^ uVar57;
        uVar61 = uVar37 >> 0x19 | uVar37 << 7;
        uVar28 = uVar64 ^ uVar28;
        uVar48 = uVar52 >> 0x19 | uVar52 << 7;
        uVar44 = uVar57 >> 0x19 | uVar57 << 7;
        uVar57 = uVar28 >> 0x19 | uVar28 << 7;
      } while (iVar29 != 0);
      auVar22._8_8_ = uStack_f8;
      auVar22._0_8_ = local_100;
      uVar67 = *(undefined4 *)pcVar24;
      iVar29 = uVar55 + 0x61707865;
      bVar65 = (byte)((uint)iVar29 >> 8);
      iVar30 = uVar49 + 0x3320646e;
      auVar14[4] = (byte)iVar29;
      auVar14._0_4_ = iVar29;
      auVar14[5] = bVar65;
      auVar14[6] = (char)((uint)iVar29 >> 0x10);
      auVar14[7] = (char)((uint)iVar29 >> 0x18);
      auVar14._8_4_ = iVar29;
      auVar14._12_4_ = iVar29;
      auVar66 = NEON_ushl(auVar14,auVar22,4);
      pcVar24[5] = pcVar24[5] ^ (byte)((uint)iVar30 >> 8);
      pcVar24[4] = pcVar24[4] ^ (byte)iVar30;
      pcVar24[6] = pcVar24[6] ^ (byte)((uint)iVar30 >> 0x10);
      *(uint *)pcVar24 =
           CONCAT13((byte)((uint)uVar67 >> 0x18) ^ auVar66[4],
                    CONCAT12((byte)((uint)uVar67 >> 0x10) ^ auVar66[0],
                             CONCAT11((byte)((uint)uVar67 >> 8) ^ bVar65,(byte)uVar67 ^ (byte)iVar29
                                     )));
      sVar32 = strlen(pcVar24);
      puVar60 = local_170;
                    /* try { // try from 0040b6a0 to 0040b6bb has its CatchHandler @ 0040b914 */
      puVar34 = (ulong *)FUN_0081bf60(local_188,0,pcVar24,sVar32);
      pbVar39 = local_108;
      pbVar45 = local_118;
      puVar63 = local_1a8;
      uVar40 = puVar34[1];
      uVar31 = *puVar34;
      local_1a8[2] = puVar34[2];
      puVar63[1] = uVar40;
      *puVar63 = uVar31;
      puVar34[1] = 0;
      puVar34[2] = 0;
      *puVar34 = 0;
    }
    else {
      sVar32 = strlen((char *)puVar27);
      pbVar39 = local_108;
      pbVar45 = local_118;
      puVar63 = local_1a8;
      if (0xfffffffffffffff7 < sVar32) goto LAB_0040b8f4;
      if (sVar32 < 0x17) {
        pbVar43 = (byte *)((long)local_1a8 + 1);
        *(byte *)local_1a8 = (byte)((int)sVar32 << 1);
        puVar60 = local_170;
        if (sVar32 != 0) goto LAB_0040b718;
      }
      else {
        uVar31 = 0x19;
        if ((sVar32 | 7) != 0x17) {
          uVar31 = (sVar32 | 7) + 1;
        }
                    /* try { // try from 0040b6f8 to 0040b6ff has its CatchHandler @ 0040b938 */
        pbVar43 = (byte *)FUN_00860984(uVar31);
        puVar63[1] = sVar32;
        puVar63[2] = (ulong)pbVar43;
        *puVar63 = uVar31 | 1;
LAB_0040b718:
        puVar60 = local_170;
        memmove(pbVar43,local_110,sVar32);
      }
      pbVar43[sVar32] = 0;
    }
    pbVar5 = local_1c8;
    uVar31 = puVar63[1];
    pbVar43 = (byte *)puVar63[2];
    if (((byte)*puVar63 & 1) == 0) {
      pbVar43 = (byte *)((long)puVar63 + 1);
      uVar31 = (ulong)(byte)((byte)*puVar63 >> 1);
    }
                    /* try { // try from 0040b74c to 0040b753 has its CatchHandler @ 0040ba48 */
    puVar33 = (undefined8 *)FUN_0081c200(puVar60,pbVar43,uVar31);
    uVar62 = puVar33[1];
    uVar58 = *puVar33;
    uVar41 = puVar33[2];
    puVar33[1] = 0;
    puVar33[2] = 0;
    *puVar33 = 0;
    *(undefined8 *)(pbVar5 + 8) = uVar62;
    *(undefined8 *)pbVar5 = uVar58;
    *(undefined8 *)(pbVar5 + 0x10) = uVar41;
                    /* try { // try from 0040b76c to 0040b777 has its CatchHandler @ 0040b9ac */
    FUN_00402228(2,pbVar5);
    if ((*pbVar5 & 1) == 0) {
      if ((*puVar63 & 1) == 0) goto LAB_0040b788;
LAB_0040b7b4:
      free((void *)puVar63[2]);
      cVar6 = *local_148;
    }
    else {
      free(*(void **)(pbVar5 + 0x10));
      if ((*puVar63 & 1) != 0) goto LAB_0040b7b4;
LAB_0040b788:
      cVar6 = *local_148;
    }
    if ((cVar6 == '\x01') && ((*local_188 & 1) != 0)) {
      free(*(void **)(local_188 + 0x10));
    }
    if ((*puVar60 & 1) != 0) {
      __ptr = (void *)puVar60[2];
LAB_0040b814:
      free(__ptr);
    }
  }
LAB_0040b81c:
  if ((*pbVar45 & 1) == 0) {
    bVar65 = *pbVar39;
  }
  else {
    free(*(void **)(pbVar45 + 0x10));
    bVar65 = *pbVar39;
  }
  if ((bVar65 & 1) == 0) {
    if (*(long *)(local_150 + 0x28) == local_70) {
      return;
    }
  }
  else {
    free(*(void **)(pbVar39 + 0x10));
    if (*(long *)(local_150 + 0x28) == local_70) {
      return;
    }
  }
LAB_0040bbdc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

