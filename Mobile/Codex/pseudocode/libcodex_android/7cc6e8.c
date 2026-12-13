// function: FUN_007cc6e8
// address: 0x7cc6e8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_007cc6e8(ulong *param_1,long param_2,char *param_3)

{
  char *pcVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  bool bVar18;
  uint uVar19;
  size_t sVar20;
  char *pcVar21;
  ulong *puVar22;
  uint *puVar23;
  undefined1 (*pauVar24) [16];
  undefined8 uVar25;
  uint uVar26;
  undefined8 *__src;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  int iVar35;
  int iVar36;
  ulong uVar37;
  ulong uVar38;
  ulong uVar39;
  long lVar40;
  uint *puVar41;
  uint uVar42;
  ulong uVar43;
  long lVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  int iVar49;
  uint *puVar50;
  undefined7 *puVar51;
  uint uVar52;
  void *pvVar53;
  byte bVar54;
  uint uVar55;
  uint uVar56;
  ulong uVar57;
  uint uVar58;
  uint uVar59;
  uint uVar60;
  uint uVar61;
  uint uVar62;
  uint uVar63;
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined8 uStack_2c8;
  char *pcStack_2c0;
  void *pvStack_2b8;
  ulong uStack_2b0;
  undefined8 uStack_2a8;
  void *pvStack_2a0;
  ulong uStack_290;
  ulong uStack_288;
  void *pvStack_280;
  ulong uStack_270;
  undefined8 uStack_268;
  void *pvStack_260;
  ulong uStack_250;
  ulong uStack_248;
  void *pvStack_240;
  ulong uStack_230;
  undefined8 uStack_228;
  void *pvStack_220;
  ulong uStack_210;
  ulong uStack_208;
  void *pvStack_200;
  undefined8 uStack_1f0;
  char *pcStack_1e8;
  void *pvStack_1e0;
  byte bStack_1d0;
  undefined7 uStack_1cf;
  char *pcStack_1c8;
  undefined7 *puStack_1c0;
  undefined8 uStack_1b0;
  uint *puStack_1a8;
  void *pvStack_1a0;
  ulong uStack_190;
  char *pcStack_188;
  undefined7 *puStack_180;
  undefined8 uStack_170;
  char *pcStack_168;
  void *pvStack_160;
  undefined8 uStack_150;
  uint *puStack_148;
  void *pvStack_140;
  uint local_130;
  byte local_12c;
  byte local_12b;
  undefined1 uStack_12a;
  uint local_120;
  undefined1 local_11c;
  uint local_110;
  ushort local_10c;
  uint local_100;
  undefined1 local_fc;
  uint local_f0;
  undefined1 local_ec;
  uint local_e0;
  ushort local_dc;
  uint local_d0;
  undefined1 local_cc;
  uint local_c0;
  undefined1 local_bc;
  uint local_b0;
  undefined1 local_ac;
  uint7 local_a0;
  byte bStack_99;
  byte bStack_98;
  byte bStack_97;
  undefined1 uStack_96;
  undefined8 local_90;
  undefined8 local_80;
  long local_78;
  
  lVar7 = tpidr_el0;
  local_78 = *(long *)(lVar7 + 0x28);
  uVar34 = 0;
  uVar28 = 0x4bee3988;
  uVar47 = 0xbbe22926;
  uVar29 = 0x1238e50e;
  uVar33 = 0x93ad20e9;
  uVar26 = 0xc25665ba;
  uVar19 = 0x7b03ee4a;
  uVar61 = 0x754a8186;
  uVar59 = 0xf4dac623;
  uVar52 = 0x21;
  uVar55 = 0xcc182338;
  uVar56 = 0xaaac25ae;
  iVar49 = 10;
  uVar27 = 0x61707865;
  uVar45 = 0x3320646e;
  uVar42 = 0x79622d32;
  uVar32 = 0x6b206574;
  local_ac = 0;
  uVar62 = uVar47;
  uVar63 = uVar59;
  uVar58 = uVar26;
  uVar60 = uVar28;
  uVar46 = uVar19;
  uVar30 = uVar29;
  uVar31 = uVar61;
  uVar48 = uVar33;
  do {
    uVar34 = uVar34 ^ uVar27 + uVar62;
    uVar56 = uVar56 ^ uVar45 + uVar60;
    uVar55 = uVar55 ^ uVar42 + uVar30;
    uVar3 = uVar34 >> 0x10 | uVar34 << 0x10;
    uVar52 = uVar52 ^ uVar32 + uVar48;
    uVar4 = uVar56 >> 0x10 | uVar56 << 0x10;
    uVar5 = uVar55 >> 0x10 | uVar55 << 0x10;
    uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
    uVar58 = uVar3 + uVar58;
    iVar49 = iVar49 + -1;
    uVar46 = uVar4 + uVar46;
    uVar31 = uVar5 + uVar31;
    uVar34 = uVar58 ^ uVar62;
    uVar56 = uVar46 ^ uVar60;
    uVar63 = uVar52 + uVar63;
    uVar55 = uVar31 ^ uVar30;
    uVar6 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
    uVar34 = uVar63 ^ uVar48;
    uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar27 = uVar6 + uVar27 + uVar62;
    uVar45 = uVar56 + uVar45 + uVar60;
    uVar42 = uVar55 + uVar42 + uVar30;
    uVar32 = uVar34 + uVar32 + uVar48;
    uVar3 = uVar27 ^ uVar3;
    uVar4 = uVar45 ^ uVar4;
    uVar5 = uVar42 ^ uVar5;
    uVar60 = uVar3 >> 0x18 | uVar3 << 8;
    uVar52 = uVar32 ^ uVar52;
    uVar30 = uVar4 >> 0x18 | uVar4 << 8;
    uVar48 = uVar5 >> 0x18 | uVar5 << 8;
    uVar52 = uVar52 >> 0x18 | uVar52 << 8;
    uVar58 = uVar60 + uVar58;
    uVar46 = uVar30 + uVar46;
    uVar31 = uVar48 + uVar31;
    uVar6 = uVar58 ^ uVar6;
    uVar56 = uVar46 ^ uVar56;
    uVar63 = uVar52 + uVar63;
    uVar55 = uVar31 ^ uVar55;
    uVar56 = uVar56 >> 0x19 | uVar56 << 7;
    uVar34 = uVar63 ^ uVar34;
    uVar55 = uVar55 >> 0x19 | uVar55 << 7;
    uVar62 = uVar6 >> 0x19 | uVar6 << 7;
    uVar34 = uVar34 >> 0x19 | uVar34 << 7;
    uVar27 = uVar56 + uVar27;
    uVar45 = uVar55 + uVar45;
    uVar42 = uVar34 + uVar42;
    uVar32 = uVar32 + uVar62;
    uVar52 = uVar52 ^ uVar27;
    uVar60 = uVar45 ^ uVar60;
    uVar30 = uVar42 ^ uVar30;
    uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
    uVar48 = uVar32 ^ uVar48;
    uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
    uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
    uVar31 = uVar52 + uVar31;
    uVar63 = uVar60 + uVar63;
    uVar58 = uVar30 + uVar58;
    uVar56 = uVar31 ^ uVar56;
    uVar46 = uVar48 + uVar46;
    uVar55 = uVar63 ^ uVar55;
    uVar34 = uVar58 ^ uVar34;
    uVar3 = uVar56 >> 0x14 | uVar56 << 0xc;
    uVar62 = uVar46 ^ uVar62;
    uVar4 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar5 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
    uVar27 = uVar3 + uVar27;
    uVar45 = uVar4 + uVar45;
    uVar42 = uVar5 + uVar42;
    uVar32 = uVar62 + uVar32;
    uVar52 = uVar27 ^ uVar52;
    uVar60 = uVar45 ^ uVar60;
    uVar30 = uVar42 ^ uVar30;
    uVar52 = uVar52 >> 0x18 | uVar52 << 8;
    uVar48 = uVar32 ^ uVar48;
    uVar34 = uVar60 >> 0x18 | uVar60 << 8;
    uVar56 = uVar30 >> 0x18 | uVar30 << 8;
    uVar55 = uVar48 >> 0x18 | uVar48 << 8;
    uVar31 = uVar52 + uVar31;
    uVar63 = uVar34 + uVar63;
    uVar58 = uVar56 + uVar58;
    uVar3 = uVar31 ^ uVar3;
    uVar46 = uVar55 + uVar46;
    uVar4 = uVar63 ^ uVar4;
    uVar5 = uVar58 ^ uVar5;
    uVar60 = uVar3 >> 0x19 | uVar3 << 7;
    uVar62 = uVar46 ^ uVar62;
    uVar30 = uVar4 >> 0x19 | uVar4 << 7;
    uVar48 = uVar5 >> 0x19 | uVar5 << 7;
    uVar62 = uVar62 >> 0x19 | uVar62 << 7;
  } while (iVar49 != 0);
  auVar64 = ZEXT816(0xffffffe8fffffff0);
  iVar49 = uVar27 + 0x61707865;
  auVar65[4] = (char)iVar49;
  auVar65._0_4_ = iVar49;
  auVar65[5] = (char)((uint)iVar49 >> 8);
  auVar65[6] = (char)((uint)iVar49 >> 0x10);
  auVar65[7] = (char)((uint)iVar49 >> 0x18);
  auVar65._8_4_ = iVar49;
  auVar65._12_4_ = iVar49;
  auVar65 = NEON_ushl(auVar65,auVar64,4);
  uVar52 = 0x22;
  uVar55 = 0x2e82c104;
  uVar56 = 0x76b4ffd6;
  iVar35 = 10;
  uVar27 = 0x61707865;
  uVar45 = 0x3320646e;
  uVar42 = 0x79622d32;
  uVar32 = 0x6b206574;
  local_bc = 0;
  local_b0 = CONCAT13(auVar65[4],CONCAT12(auVar65[0],(short)iVar49)) ^ 0x3afffef0;
  uVar34 = 0;
  uVar58 = uVar26;
  uVar62 = uVar47;
  uVar46 = uVar19;
  uVar31 = uVar61;
  uVar48 = uVar33;
  uVar30 = uVar29;
  uVar63 = uVar59;
  uVar60 = uVar28;
  do {
    uVar34 = uVar34 ^ uVar27 + uVar62;
    uVar56 = uVar56 ^ uVar45 + uVar60;
    uVar55 = uVar55 ^ uVar42 + uVar30;
    uVar3 = uVar34 >> 0x10 | uVar34 << 0x10;
    uVar52 = uVar52 ^ uVar32 + uVar48;
    uVar4 = uVar56 >> 0x10 | uVar56 << 0x10;
    uVar5 = uVar55 >> 0x10 | uVar55 << 0x10;
    uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
    uVar58 = uVar3 + uVar58;
    iVar35 = iVar35 + -1;
    uVar46 = uVar4 + uVar46;
    uVar31 = uVar5 + uVar31;
    uVar34 = uVar58 ^ uVar62;
    uVar56 = uVar46 ^ uVar60;
    uVar63 = uVar52 + uVar63;
    uVar55 = uVar31 ^ uVar30;
    uVar6 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
    uVar34 = uVar63 ^ uVar48;
    uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar27 = uVar6 + uVar27 + uVar62;
    uVar45 = uVar56 + uVar45 + uVar60;
    uVar42 = uVar55 + uVar42 + uVar30;
    uVar32 = uVar34 + uVar32 + uVar48;
    uVar3 = uVar27 ^ uVar3;
    uVar4 = uVar45 ^ uVar4;
    uVar5 = uVar42 ^ uVar5;
    uVar60 = uVar3 >> 0x18 | uVar3 << 8;
    uVar52 = uVar32 ^ uVar52;
    uVar30 = uVar4 >> 0x18 | uVar4 << 8;
    uVar48 = uVar5 >> 0x18 | uVar5 << 8;
    uVar52 = uVar52 >> 0x18 | uVar52 << 8;
    uVar58 = uVar60 + uVar58;
    uVar46 = uVar30 + uVar46;
    uVar31 = uVar48 + uVar31;
    uVar6 = uVar58 ^ uVar6;
    uVar56 = uVar46 ^ uVar56;
    uVar63 = uVar52 + uVar63;
    uVar55 = uVar31 ^ uVar55;
    uVar56 = uVar56 >> 0x19 | uVar56 << 7;
    uVar34 = uVar63 ^ uVar34;
    uVar55 = uVar55 >> 0x19 | uVar55 << 7;
    uVar62 = uVar6 >> 0x19 | uVar6 << 7;
    uVar34 = uVar34 >> 0x19 | uVar34 << 7;
    uVar27 = uVar56 + uVar27;
    uVar45 = uVar55 + uVar45;
    uVar42 = uVar34 + uVar42;
    uVar32 = uVar32 + uVar62;
    uVar52 = uVar52 ^ uVar27;
    uVar60 = uVar45 ^ uVar60;
    uVar30 = uVar42 ^ uVar30;
    uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
    uVar48 = uVar32 ^ uVar48;
    uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
    uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
    uVar31 = uVar52 + uVar31;
    uVar63 = uVar60 + uVar63;
    uVar58 = uVar30 + uVar58;
    uVar56 = uVar31 ^ uVar56;
    uVar46 = uVar48 + uVar46;
    uVar55 = uVar63 ^ uVar55;
    uVar34 = uVar58 ^ uVar34;
    uVar3 = uVar56 >> 0x14 | uVar56 << 0xc;
    uVar62 = uVar46 ^ uVar62;
    uVar4 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar5 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
    uVar27 = uVar3 + uVar27;
    uVar45 = uVar4 + uVar45;
    uVar42 = uVar5 + uVar42;
    uVar32 = uVar62 + uVar32;
    uVar52 = uVar27 ^ uVar52;
    uVar60 = uVar45 ^ uVar60;
    uVar30 = uVar42 ^ uVar30;
    uVar52 = uVar52 >> 0x18 | uVar52 << 8;
    uVar48 = uVar32 ^ uVar48;
    uVar34 = uVar60 >> 0x18 | uVar60 << 8;
    uVar56 = uVar30 >> 0x18 | uVar30 << 8;
    uVar55 = uVar48 >> 0x18 | uVar48 << 8;
    uVar31 = uVar52 + uVar31;
    uVar63 = uVar34 + uVar63;
    uVar58 = uVar56 + uVar58;
    uVar3 = uVar31 ^ uVar3;
    uVar46 = uVar55 + uVar46;
    uVar4 = uVar63 ^ uVar4;
    uVar5 = uVar58 ^ uVar5;
    uVar60 = uVar3 >> 0x19 | uVar3 << 7;
    uVar62 = uVar46 ^ uVar62;
    uVar30 = uVar4 >> 0x19 | uVar4 << 7;
    uVar48 = uVar5 >> 0x19 | uVar5 << 7;
    uVar62 = uVar62 >> 0x19 | uVar62 << 7;
  } while (iVar35 != 0);
  iVar49 = uVar27 + 0x61707865;
  auVar8[4] = (char)iVar49;
  auVar8._0_4_ = iVar49;
  auVar8[5] = (char)((uint)iVar49 >> 8);
  auVar8[6] = (char)((uint)iVar49 >> 0x10);
  auVar8[7] = (char)((uint)iVar49 >> 0x18);
  auVar8._8_4_ = iVar49;
  auVar8._12_4_ = iVar49;
  auVar65 = NEON_ushl(auVar8,auVar64,4);
  uVar34 = 0;
  uVar52 = 0x40;
  uVar55 = 0xdd633d77;
  uVar56 = 0x4c464285;
  iVar35 = 10;
  uVar27 = 0x61707865;
  uVar45 = 0x3320646e;
  uVar42 = 0x79622d32;
  uVar32 = 0x6b206574;
  local_cc = 0;
  local_c0 = CONCAT13(auVar65[4],CONCAT12(auVar65[0],(short)iVar49)) ^ 0xfef1ae2a;
  uVar58 = uVar26;
  uVar62 = uVar47;
  uVar60 = uVar28;
  uVar46 = uVar19;
  uVar48 = uVar33;
  uVar30 = uVar29;
  uVar31 = uVar61;
  uVar63 = uVar59;
  do {
    uVar34 = uVar34 ^ uVar27 + uVar62;
    uVar56 = uVar56 ^ uVar45 + uVar60;
    uVar55 = uVar55 ^ uVar42 + uVar30;
    uVar3 = uVar34 >> 0x10 | uVar34 << 0x10;
    uVar52 = uVar52 ^ uVar32 + uVar48;
    uVar4 = uVar56 >> 0x10 | uVar56 << 0x10;
    uVar5 = uVar55 >> 0x10 | uVar55 << 0x10;
    uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
    uVar58 = uVar3 + uVar58;
    iVar35 = iVar35 + -1;
    uVar46 = uVar4 + uVar46;
    uVar31 = uVar5 + uVar31;
    uVar34 = uVar58 ^ uVar62;
    uVar56 = uVar46 ^ uVar60;
    uVar63 = uVar52 + uVar63;
    uVar55 = uVar31 ^ uVar30;
    uVar6 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
    uVar34 = uVar63 ^ uVar48;
    uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar27 = uVar6 + uVar27 + uVar62;
    uVar45 = uVar56 + uVar45 + uVar60;
    uVar42 = uVar55 + uVar42 + uVar30;
    uVar32 = uVar34 + uVar32 + uVar48;
    uVar3 = uVar27 ^ uVar3;
    uVar4 = uVar45 ^ uVar4;
    uVar5 = uVar42 ^ uVar5;
    uVar60 = uVar3 >> 0x18 | uVar3 << 8;
    uVar52 = uVar32 ^ uVar52;
    uVar30 = uVar4 >> 0x18 | uVar4 << 8;
    uVar48 = uVar5 >> 0x18 | uVar5 << 8;
    uVar52 = uVar52 >> 0x18 | uVar52 << 8;
    uVar58 = uVar60 + uVar58;
    uVar46 = uVar30 + uVar46;
    uVar31 = uVar48 + uVar31;
    uVar6 = uVar58 ^ uVar6;
    uVar56 = uVar46 ^ uVar56;
    uVar63 = uVar52 + uVar63;
    uVar55 = uVar31 ^ uVar55;
    uVar56 = uVar56 >> 0x19 | uVar56 << 7;
    uVar34 = uVar63 ^ uVar34;
    uVar55 = uVar55 >> 0x19 | uVar55 << 7;
    uVar62 = uVar6 >> 0x19 | uVar6 << 7;
    uVar34 = uVar34 >> 0x19 | uVar34 << 7;
    uVar27 = uVar56 + uVar27;
    uVar45 = uVar55 + uVar45;
    uVar42 = uVar34 + uVar42;
    uVar32 = uVar32 + uVar62;
    uVar52 = uVar52 ^ uVar27;
    uVar60 = uVar45 ^ uVar60;
    uVar30 = uVar42 ^ uVar30;
    uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
    uVar48 = uVar32 ^ uVar48;
    uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
    uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
    uVar31 = uVar52 + uVar31;
    uVar63 = uVar60 + uVar63;
    uVar58 = uVar30 + uVar58;
    uVar56 = uVar31 ^ uVar56;
    uVar46 = uVar48 + uVar46;
    uVar55 = uVar63 ^ uVar55;
    uVar34 = uVar58 ^ uVar34;
    uVar3 = uVar56 >> 0x14 | uVar56 << 0xc;
    uVar62 = uVar46 ^ uVar62;
    uVar4 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar5 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
    uVar27 = uVar3 + uVar27;
    uVar45 = uVar4 + uVar45;
    uVar42 = uVar5 + uVar42;
    uVar32 = uVar62 + uVar32;
    uVar52 = uVar27 ^ uVar52;
    uVar60 = uVar45 ^ uVar60;
    uVar30 = uVar42 ^ uVar30;
    uVar52 = uVar52 >> 0x18 | uVar52 << 8;
    uVar48 = uVar32 ^ uVar48;
    uVar34 = uVar60 >> 0x18 | uVar60 << 8;
    uVar56 = uVar30 >> 0x18 | uVar30 << 8;
    uVar55 = uVar48 >> 0x18 | uVar48 << 8;
    uVar31 = uVar52 + uVar31;
    uVar63 = uVar34 + uVar63;
    uVar58 = uVar56 + uVar58;
    uVar3 = uVar31 ^ uVar3;
    uVar46 = uVar55 + uVar46;
    uVar4 = uVar63 ^ uVar4;
    uVar5 = uVar58 ^ uVar5;
    uVar60 = uVar3 >> 0x19 | uVar3 << 7;
    uVar62 = uVar46 ^ uVar62;
    uVar30 = uVar4 >> 0x19 | uVar4 << 7;
    uVar48 = uVar5 >> 0x19 | uVar5 << 7;
    uVar62 = uVar62 >> 0x19 | uVar62 << 7;
  } while (iVar35 != 0);
  iVar49 = uVar27 + 0x61707865;
  auVar9[4] = (char)iVar49;
  auVar9._0_4_ = iVar49;
  auVar9[5] = (char)((uint)iVar49 >> 8);
  auVar9[6] = (char)((uint)iVar49 >> 0x10);
  auVar9[7] = (char)((uint)iVar49 >> 0x18);
  auVar9._8_4_ = iVar49;
  auVar9._12_4_ = iVar49;
  auVar65 = NEON_ushl(auVar9,auVar64,4);
  uVar34 = 0;
  uVar52 = 0x41;
  uVar55 = 0x92d9ed5a;
  uVar56 = 0x7717eed7;
  iVar35 = 10;
  uVar27 = 0x61707865;
  uVar45 = 0x3320646e;
  uVar42 = 0x79622d32;
  uVar32 = 0x6b206574;
  local_d0 = CONCAT13(auVar65[4],CONCAT12(auVar65[0],(short)iVar49)) ^ 0x187055d1;
  uVar58 = uVar26;
  uVar62 = uVar47;
  uVar60 = uVar28;
  uVar46 = uVar19;
  uVar48 = uVar33;
  uVar30 = uVar29;
  uVar31 = uVar61;
  uVar63 = uVar59;
  do {
    uVar34 = uVar34 ^ uVar27 + uVar62;
    uVar56 = uVar56 ^ uVar45 + uVar60;
    uVar55 = uVar55 ^ uVar42 + uVar30;
    uVar3 = uVar34 >> 0x10 | uVar34 << 0x10;
    uVar52 = uVar52 ^ uVar32 + uVar48;
    uVar4 = uVar56 >> 0x10 | uVar56 << 0x10;
    uVar5 = uVar55 >> 0x10 | uVar55 << 0x10;
    uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
    uVar58 = uVar3 + uVar58;
    iVar35 = iVar35 + -1;
    uVar46 = uVar4 + uVar46;
    uVar31 = uVar5 + uVar31;
    uVar34 = uVar58 ^ uVar62;
    uVar56 = uVar46 ^ uVar60;
    uVar63 = uVar52 + uVar63;
    uVar55 = uVar31 ^ uVar30;
    uVar6 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
    uVar34 = uVar63 ^ uVar48;
    uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar27 = uVar6 + uVar27 + uVar62;
    uVar45 = uVar56 + uVar45 + uVar60;
    uVar42 = uVar55 + uVar42 + uVar30;
    uVar32 = uVar34 + uVar32 + uVar48;
    uVar3 = uVar27 ^ uVar3;
    uVar4 = uVar45 ^ uVar4;
    uVar5 = uVar42 ^ uVar5;
    uVar60 = uVar3 >> 0x18 | uVar3 << 8;
    uVar52 = uVar32 ^ uVar52;
    uVar30 = uVar4 >> 0x18 | uVar4 << 8;
    uVar48 = uVar5 >> 0x18 | uVar5 << 8;
    uVar52 = uVar52 >> 0x18 | uVar52 << 8;
    uVar58 = uVar60 + uVar58;
    uVar46 = uVar30 + uVar46;
    uVar31 = uVar48 + uVar31;
    uVar6 = uVar58 ^ uVar6;
    uVar56 = uVar46 ^ uVar56;
    uVar63 = uVar52 + uVar63;
    uVar55 = uVar31 ^ uVar55;
    uVar56 = uVar56 >> 0x19 | uVar56 << 7;
    uVar34 = uVar63 ^ uVar34;
    uVar55 = uVar55 >> 0x19 | uVar55 << 7;
    uVar62 = uVar6 >> 0x19 | uVar6 << 7;
    uVar34 = uVar34 >> 0x19 | uVar34 << 7;
    uVar27 = uVar56 + uVar27;
    uVar45 = uVar55 + uVar45;
    uVar42 = uVar34 + uVar42;
    uVar32 = uVar32 + uVar62;
    uVar52 = uVar52 ^ uVar27;
    uVar60 = uVar45 ^ uVar60;
    uVar30 = uVar42 ^ uVar30;
    uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
    uVar48 = uVar32 ^ uVar48;
    uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
    uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
    uVar31 = uVar52 + uVar31;
    uVar63 = uVar60 + uVar63;
    uVar58 = uVar30 + uVar58;
    uVar56 = uVar31 ^ uVar56;
    uVar46 = uVar48 + uVar46;
    uVar55 = uVar63 ^ uVar55;
    uVar34 = uVar58 ^ uVar34;
    uVar3 = uVar56 >> 0x14 | uVar56 << 0xc;
    uVar62 = uVar46 ^ uVar62;
    uVar4 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar5 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
    uVar27 = uVar3 + uVar27;
    uVar45 = uVar4 + uVar45;
    uVar42 = uVar5 + uVar42;
    uVar32 = uVar62 + uVar32;
    uVar52 = uVar27 ^ uVar52;
    uVar60 = uVar45 ^ uVar60;
    uVar30 = uVar42 ^ uVar30;
    uVar52 = uVar52 >> 0x18 | uVar52 << 8;
    uVar48 = uVar32 ^ uVar48;
    uVar34 = uVar60 >> 0x18 | uVar60 << 8;
    uVar56 = uVar30 >> 0x18 | uVar30 << 8;
    uVar55 = uVar48 >> 0x18 | uVar48 << 8;
    uVar31 = uVar52 + uVar31;
    uVar63 = uVar34 + uVar63;
    uVar58 = uVar56 + uVar58;
    uVar3 = uVar31 ^ uVar3;
    uVar46 = uVar55 + uVar46;
    uVar4 = uVar63 ^ uVar4;
    uVar5 = uVar58 ^ uVar5;
    uVar60 = uVar3 >> 0x19 | uVar3 << 7;
    uVar62 = uVar46 ^ uVar62;
    uVar30 = uVar4 >> 0x19 | uVar4 << 7;
    uVar48 = uVar5 >> 0x19 | uVar5 << 7;
    uVar62 = uVar62 >> 0x19 | uVar62 << 7;
  } while (iVar35 != 0);
  iVar49 = uVar27 + 0x61707865;
  auVar10[4] = (char)iVar49;
  auVar10._0_4_ = iVar49;
  auVar10[5] = (char)((uint)iVar49 >> 8);
  auVar10[6] = (char)((uint)iVar49 >> 0x10);
  auVar10[7] = (char)((uint)iVar49 >> 0x18);
  auVar10._8_4_ = iVar49;
  auVar10._12_4_ = iVar49;
  auVar65 = NEON_ushl(auVar10,auVar64,4);
  uVar56 = 0;
  uVar60 = 0x5b;
  uVar52 = 0x1b76092e;
  uVar55 = 0x31a09ce1;
  iVar35 = 10;
  uVar27 = 0x61707865;
  uVar42 = 0x3320646e;
  uVar32 = 0x79622d32;
  uVar34 = 0x6b206574;
  local_ec = 0;
  local_dc = (ushort)(byte)((char)uVar45 + 0x6eU ^ 0xf8);
  local_e0 = CONCAT13(auVar65[4],CONCAT12(auVar65[0],(short)iVar49)) ^ 0xbafa88bd;
  uVar45 = uVar28;
  uVar46 = uVar19;
  uVar48 = uVar33;
  uVar30 = uVar29;
  uVar58 = uVar26;
  uVar62 = uVar47;
  uVar31 = uVar61;
  uVar63 = uVar59;
  do {
    uVar56 = uVar56 ^ uVar27 + uVar62;
    uVar55 = uVar55 ^ uVar42 + uVar45;
    uVar52 = uVar52 ^ uVar32 + uVar30;
    uVar3 = uVar56 >> 0x10 | uVar56 << 0x10;
    uVar60 = uVar60 ^ uVar34 + uVar48;
    uVar4 = uVar55 >> 0x10 | uVar55 << 0x10;
    uVar5 = uVar52 >> 0x10 | uVar52 << 0x10;
    uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
    uVar58 = uVar3 + uVar58;
    iVar35 = iVar35 + -1;
    uVar46 = uVar4 + uVar46;
    uVar31 = uVar5 + uVar31;
    uVar56 = uVar58 ^ uVar62;
    uVar55 = uVar46 ^ uVar45;
    uVar63 = uVar60 + uVar63;
    uVar52 = uVar31 ^ uVar30;
    uVar6 = uVar56 >> 0x14 | uVar56 << 0xc;
    uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar56 = uVar63 ^ uVar48;
    uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
    uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
    uVar27 = uVar6 + uVar27 + uVar62;
    uVar42 = uVar55 + uVar42 + uVar45;
    uVar32 = uVar52 + uVar32 + uVar30;
    uVar34 = uVar56 + uVar34 + uVar48;
    uVar3 = uVar27 ^ uVar3;
    uVar4 = uVar42 ^ uVar4;
    uVar5 = uVar32 ^ uVar5;
    uVar30 = uVar3 >> 0x18 | uVar3 << 8;
    uVar60 = uVar34 ^ uVar60;
    uVar48 = uVar4 >> 0x18 | uVar4 << 8;
    uVar62 = uVar5 >> 0x18 | uVar5 << 8;
    uVar45 = uVar60 >> 0x18 | uVar60 << 8;
    uVar58 = uVar30 + uVar58;
    uVar46 = uVar48 + uVar46;
    uVar31 = uVar62 + uVar31;
    uVar6 = uVar58 ^ uVar6;
    uVar55 = uVar46 ^ uVar55;
    uVar63 = uVar45 + uVar63;
    uVar52 = uVar31 ^ uVar52;
    uVar55 = uVar55 >> 0x19 | uVar55 << 7;
    uVar56 = uVar63 ^ uVar56;
    uVar52 = uVar52 >> 0x19 | uVar52 << 7;
    uVar60 = uVar6 >> 0x19 | uVar6 << 7;
    uVar56 = uVar56 >> 0x19 | uVar56 << 7;
    uVar27 = uVar55 + uVar27;
    uVar42 = uVar52 + uVar42;
    uVar32 = uVar56 + uVar32;
    uVar34 = uVar34 + uVar60;
    uVar45 = uVar45 ^ uVar27;
    uVar30 = uVar42 ^ uVar30;
    uVar48 = uVar32 ^ uVar48;
    uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
    uVar62 = uVar34 ^ uVar62;
    uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
    uVar62 = uVar62 >> 0x10 | uVar62 << 0x10;
    uVar31 = uVar45 + uVar31;
    uVar63 = uVar30 + uVar63;
    uVar58 = uVar48 + uVar58;
    uVar55 = uVar31 ^ uVar55;
    uVar46 = uVar62 + uVar46;
    uVar52 = uVar63 ^ uVar52;
    uVar56 = uVar58 ^ uVar56;
    uVar3 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar60 = uVar46 ^ uVar60;
    uVar4 = uVar52 >> 0x14 | uVar52 << 0xc;
    uVar5 = uVar56 >> 0x14 | uVar56 << 0xc;
    uVar6 = uVar60 >> 0x14 | uVar60 << 0xc;
    uVar27 = uVar3 + uVar27;
    uVar42 = uVar4 + uVar42;
    uVar32 = uVar5 + uVar32;
    uVar34 = uVar6 + uVar34;
    uVar45 = uVar27 ^ uVar45;
    uVar30 = uVar42 ^ uVar30;
    uVar48 = uVar32 ^ uVar48;
    uVar60 = uVar45 >> 0x18 | uVar45 << 8;
    uVar62 = uVar34 ^ uVar62;
    uVar56 = uVar30 >> 0x18 | uVar30 << 8;
    uVar55 = uVar48 >> 0x18 | uVar48 << 8;
    uVar52 = uVar62 >> 0x18 | uVar62 << 8;
    uVar31 = uVar60 + uVar31;
    uVar63 = uVar56 + uVar63;
    uVar58 = uVar55 + uVar58;
    uVar3 = uVar31 ^ uVar3;
    uVar46 = uVar52 + uVar46;
    uVar4 = uVar63 ^ uVar4;
    uVar5 = uVar58 ^ uVar5;
    uVar45 = uVar3 >> 0x19 | uVar3 << 7;
    uVar6 = uVar46 ^ uVar6;
    uVar30 = uVar4 >> 0x19 | uVar4 << 7;
    uVar48 = uVar5 >> 0x19 | uVar5 << 7;
    uVar62 = uVar6 >> 0x19 | uVar6 << 7;
  } while (iVar35 != 0);
  iVar49 = uVar27 + 0x61707865;
  auVar11[4] = (char)iVar49;
  auVar11._0_4_ = iVar49;
  auVar11[5] = (char)((uint)iVar49 >> 8);
  auVar11[6] = (char)((uint)iVar49 >> 0x10);
  auVar11[7] = (char)((uint)iVar49 >> 0x18);
  auVar11._8_4_ = iVar49;
  auVar11._12_4_ = iVar49;
  auVar65 = NEON_ushl(auVar11,auVar64,4);
  uVar34 = 0;
  uVar52 = 0x5c;
  uVar55 = 0xfa2ec281;
  uVar56 = 0xa68bb892;
  iVar35 = 10;
  uVar27 = 0x61707865;
  uVar45 = 0x3320646e;
  uVar42 = 0x79622d32;
  uVar32 = 0x6b206574;
  local_fc = 0;
  local_f0 = CONCAT13(auVar65[4],CONCAT12(auVar65[0],(short)iVar49)) ^ 0x6b36dc01;
  uVar58 = uVar26;
  uVar62 = uVar47;
  uVar60 = uVar28;
  uVar46 = uVar19;
  uVar48 = uVar33;
  uVar30 = uVar29;
  uVar31 = uVar61;
  uVar63 = uVar59;
  do {
    uVar34 = uVar34 ^ uVar27 + uVar62;
    uVar56 = uVar56 ^ uVar45 + uVar60;
    uVar55 = uVar55 ^ uVar42 + uVar30;
    uVar3 = uVar34 >> 0x10 | uVar34 << 0x10;
    uVar52 = uVar52 ^ uVar32 + uVar48;
    uVar4 = uVar56 >> 0x10 | uVar56 << 0x10;
    uVar5 = uVar55 >> 0x10 | uVar55 << 0x10;
    uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
    uVar58 = uVar3 + uVar58;
    iVar35 = iVar35 + -1;
    uVar46 = uVar4 + uVar46;
    uVar31 = uVar5 + uVar31;
    uVar34 = uVar58 ^ uVar62;
    uVar56 = uVar46 ^ uVar60;
    uVar63 = uVar52 + uVar63;
    uVar55 = uVar31 ^ uVar30;
    uVar6 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
    uVar34 = uVar63 ^ uVar48;
    uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar27 = uVar6 + uVar27 + uVar62;
    uVar45 = uVar56 + uVar45 + uVar60;
    uVar42 = uVar55 + uVar42 + uVar30;
    uVar32 = uVar34 + uVar32 + uVar48;
    uVar3 = uVar27 ^ uVar3;
    uVar4 = uVar45 ^ uVar4;
    uVar5 = uVar42 ^ uVar5;
    uVar60 = uVar3 >> 0x18 | uVar3 << 8;
    uVar52 = uVar32 ^ uVar52;
    uVar30 = uVar4 >> 0x18 | uVar4 << 8;
    uVar48 = uVar5 >> 0x18 | uVar5 << 8;
    uVar52 = uVar52 >> 0x18 | uVar52 << 8;
    uVar58 = uVar60 + uVar58;
    uVar46 = uVar30 + uVar46;
    uVar31 = uVar48 + uVar31;
    uVar6 = uVar58 ^ uVar6;
    uVar56 = uVar46 ^ uVar56;
    uVar63 = uVar52 + uVar63;
    uVar55 = uVar31 ^ uVar55;
    uVar56 = uVar56 >> 0x19 | uVar56 << 7;
    uVar34 = uVar63 ^ uVar34;
    uVar55 = uVar55 >> 0x19 | uVar55 << 7;
    uVar62 = uVar6 >> 0x19 | uVar6 << 7;
    uVar34 = uVar34 >> 0x19 | uVar34 << 7;
    uVar27 = uVar56 + uVar27;
    uVar45 = uVar55 + uVar45;
    uVar42 = uVar34 + uVar42;
    uVar32 = uVar32 + uVar62;
    uVar52 = uVar52 ^ uVar27;
    uVar60 = uVar45 ^ uVar60;
    uVar30 = uVar42 ^ uVar30;
    uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
    uVar48 = uVar32 ^ uVar48;
    uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
    uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
    uVar31 = uVar52 + uVar31;
    uVar63 = uVar60 + uVar63;
    uVar58 = uVar30 + uVar58;
    uVar56 = uVar31 ^ uVar56;
    uVar46 = uVar48 + uVar46;
    uVar55 = uVar63 ^ uVar55;
    uVar34 = uVar58 ^ uVar34;
    uVar3 = uVar56 >> 0x14 | uVar56 << 0xc;
    uVar62 = uVar46 ^ uVar62;
    uVar4 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar5 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
    uVar27 = uVar3 + uVar27;
    uVar45 = uVar4 + uVar45;
    uVar42 = uVar5 + uVar42;
    uVar32 = uVar62 + uVar32;
    uVar52 = uVar27 ^ uVar52;
    uVar60 = uVar45 ^ uVar60;
    uVar30 = uVar42 ^ uVar30;
    uVar52 = uVar52 >> 0x18 | uVar52 << 8;
    uVar48 = uVar32 ^ uVar48;
    uVar34 = uVar60 >> 0x18 | uVar60 << 8;
    uVar56 = uVar30 >> 0x18 | uVar30 << 8;
    uVar55 = uVar48 >> 0x18 | uVar48 << 8;
    uVar31 = uVar52 + uVar31;
    uVar63 = uVar34 + uVar63;
    uVar58 = uVar56 + uVar58;
    uVar3 = uVar31 ^ uVar3;
    uVar46 = uVar55 + uVar46;
    uVar4 = uVar63 ^ uVar4;
    uVar5 = uVar58 ^ uVar5;
    uVar60 = uVar3 >> 0x19 | uVar3 << 7;
    uVar62 = uVar46 ^ uVar62;
    uVar30 = uVar4 >> 0x19 | uVar4 << 7;
    uVar48 = uVar5 >> 0x19 | uVar5 << 7;
    uVar62 = uVar62 >> 0x19 | uVar62 << 7;
  } while (iVar35 != 0);
  iVar49 = uVar27 + 0x61707865;
  auVar12[4] = (char)iVar49;
  auVar12._0_4_ = iVar49;
  auVar12[5] = (char)((uint)iVar49 >> 8);
  auVar12[6] = (char)((uint)iVar49 >> 0x10);
  auVar12[7] = (char)((uint)iVar49 >> 0x18);
  auVar12._8_4_ = iVar49;
  auVar12._12_4_ = iVar49;
  auVar65 = NEON_ushl(auVar12,auVar64,4);
  uVar34 = 0;
  uVar52 = 0x5d;
  uVar55 = 0xc08bf43f;
  uVar56 = 0x5990009;
  iVar35 = 10;
  uVar27 = 0x61707865;
  uVar45 = 0x3320646e;
  uVar42 = 0x79622d32;
  uVar32 = 0x6b206574;
  local_100 = CONCAT13(auVar65[4],CONCAT12(auVar65[0],(short)iVar49)) ^ 0x85e38c62;
  uVar58 = uVar26;
  uVar62 = uVar47;
  uVar60 = uVar28;
  uVar46 = uVar19;
  uVar48 = uVar33;
  uVar30 = uVar29;
  uVar31 = uVar61;
  uVar63 = uVar59;
  do {
    uVar34 = uVar34 ^ uVar27 + uVar62;
    uVar56 = uVar56 ^ uVar45 + uVar60;
    uVar55 = uVar55 ^ uVar42 + uVar30;
    uVar3 = uVar34 >> 0x10 | uVar34 << 0x10;
    uVar52 = uVar52 ^ uVar32 + uVar48;
    uVar4 = uVar56 >> 0x10 | uVar56 << 0x10;
    uVar5 = uVar55 >> 0x10 | uVar55 << 0x10;
    uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
    uVar58 = uVar3 + uVar58;
    iVar35 = iVar35 + -1;
    uVar46 = uVar4 + uVar46;
    uVar31 = uVar5 + uVar31;
    uVar34 = uVar58 ^ uVar62;
    uVar56 = uVar46 ^ uVar60;
    uVar63 = uVar52 + uVar63;
    uVar55 = uVar31 ^ uVar30;
    uVar6 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
    uVar34 = uVar63 ^ uVar48;
    uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar27 = uVar6 + uVar27 + uVar62;
    uVar45 = uVar56 + uVar45 + uVar60;
    uVar42 = uVar55 + uVar42 + uVar30;
    uVar32 = uVar34 + uVar32 + uVar48;
    uVar3 = uVar27 ^ uVar3;
    uVar4 = uVar45 ^ uVar4;
    uVar5 = uVar42 ^ uVar5;
    uVar60 = uVar3 >> 0x18 | uVar3 << 8;
    uVar52 = uVar32 ^ uVar52;
    uVar30 = uVar4 >> 0x18 | uVar4 << 8;
    uVar48 = uVar5 >> 0x18 | uVar5 << 8;
    uVar52 = uVar52 >> 0x18 | uVar52 << 8;
    uVar58 = uVar60 + uVar58;
    uVar46 = uVar30 + uVar46;
    uVar31 = uVar48 + uVar31;
    uVar6 = uVar58 ^ uVar6;
    uVar56 = uVar46 ^ uVar56;
    uVar63 = uVar52 + uVar63;
    uVar55 = uVar31 ^ uVar55;
    uVar56 = uVar56 >> 0x19 | uVar56 << 7;
    uVar34 = uVar63 ^ uVar34;
    uVar55 = uVar55 >> 0x19 | uVar55 << 7;
    uVar62 = uVar6 >> 0x19 | uVar6 << 7;
    uVar34 = uVar34 >> 0x19 | uVar34 << 7;
    uVar27 = uVar56 + uVar27;
    uVar45 = uVar55 + uVar45;
    uVar42 = uVar34 + uVar42;
    uVar32 = uVar32 + uVar62;
    uVar52 = uVar52 ^ uVar27;
    uVar60 = uVar45 ^ uVar60;
    uVar30 = uVar42 ^ uVar30;
    uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
    uVar48 = uVar32 ^ uVar48;
    uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
    uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
    uVar31 = uVar52 + uVar31;
    uVar63 = uVar60 + uVar63;
    uVar58 = uVar30 + uVar58;
    uVar56 = uVar31 ^ uVar56;
    uVar46 = uVar48 + uVar46;
    uVar55 = uVar63 ^ uVar55;
    uVar34 = uVar58 ^ uVar34;
    uVar3 = uVar56 >> 0x14 | uVar56 << 0xc;
    uVar62 = uVar46 ^ uVar62;
    uVar4 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar5 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
    uVar27 = uVar3 + uVar27;
    uVar45 = uVar4 + uVar45;
    uVar42 = uVar5 + uVar42;
    uVar32 = uVar62 + uVar32;
    uVar52 = uVar27 ^ uVar52;
    uVar60 = uVar45 ^ uVar60;
    uVar30 = uVar42 ^ uVar30;
    uVar52 = uVar52 >> 0x18 | uVar52 << 8;
    uVar48 = uVar32 ^ uVar48;
    uVar34 = uVar60 >> 0x18 | uVar60 << 8;
    uVar56 = uVar30 >> 0x18 | uVar30 << 8;
    uVar55 = uVar48 >> 0x18 | uVar48 << 8;
    uVar31 = uVar52 + uVar31;
    uVar63 = uVar34 + uVar63;
    uVar58 = uVar56 + uVar58;
    uVar3 = uVar31 ^ uVar3;
    uVar46 = uVar55 + uVar46;
    uVar4 = uVar63 ^ uVar4;
    uVar5 = uVar58 ^ uVar5;
    uVar60 = uVar3 >> 0x19 | uVar3 << 7;
    uVar62 = uVar46 ^ uVar62;
    uVar30 = uVar4 >> 0x19 | uVar4 << 7;
    uVar48 = uVar5 >> 0x19 | uVar5 << 7;
    uVar62 = uVar62 >> 0x19 | uVar62 << 7;
  } while (iVar35 != 0);
  iVar49 = uVar27 + 0x61707865;
  auVar13[4] = (char)iVar49;
  auVar13._0_4_ = iVar49;
  auVar13[5] = (char)((uint)iVar49 >> 8);
  auVar13[6] = (char)((uint)iVar49 >> 0x10);
  auVar13[7] = (char)((uint)iVar49 >> 0x18);
  auVar13._8_4_ = iVar49;
  auVar13._12_4_ = iVar49;
  auVar65 = NEON_ushl(auVar13,auVar64,4);
  uVar56 = 0;
  uVar60 = 0x5e;
  uVar52 = 0xecd66647;
  uVar55 = 0xb2cc76bf;
  iVar35 = 10;
  uVar27 = 0x61707865;
  uVar42 = 0x3320646e;
  uVar32 = 0x79622d32;
  uVar34 = 0x6b206574;
  local_10c = (ushort)(byte)((char)uVar45 + 0x6eU ^ 0x18);
  local_110 = CONCAT13(auVar65[4],CONCAT12(auVar65[0],(short)iVar49)) ^ 0x9ade6ab4;
  uVar45 = uVar28;
  uVar46 = uVar19;
  uVar48 = uVar33;
  uVar30 = uVar29;
  uVar58 = uVar26;
  uVar62 = uVar47;
  uVar31 = uVar61;
  uVar63 = uVar59;
  do {
    uVar56 = uVar56 ^ uVar27 + uVar62;
    uVar55 = uVar55 ^ uVar42 + uVar45;
    uVar52 = uVar52 ^ uVar32 + uVar30;
    uVar3 = uVar56 >> 0x10 | uVar56 << 0x10;
    uVar60 = uVar60 ^ uVar34 + uVar48;
    uVar4 = uVar55 >> 0x10 | uVar55 << 0x10;
    uVar5 = uVar52 >> 0x10 | uVar52 << 0x10;
    uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
    uVar58 = uVar3 + uVar58;
    iVar35 = iVar35 + -1;
    uVar46 = uVar4 + uVar46;
    uVar31 = uVar5 + uVar31;
    uVar56 = uVar58 ^ uVar62;
    uVar55 = uVar46 ^ uVar45;
    uVar63 = uVar60 + uVar63;
    uVar52 = uVar31 ^ uVar30;
    uVar6 = uVar56 >> 0x14 | uVar56 << 0xc;
    uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar56 = uVar63 ^ uVar48;
    uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
    uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
    uVar27 = uVar6 + uVar27 + uVar62;
    uVar42 = uVar55 + uVar42 + uVar45;
    uVar32 = uVar52 + uVar32 + uVar30;
    uVar34 = uVar56 + uVar34 + uVar48;
    uVar3 = uVar27 ^ uVar3;
    uVar4 = uVar42 ^ uVar4;
    uVar5 = uVar32 ^ uVar5;
    uVar30 = uVar3 >> 0x18 | uVar3 << 8;
    uVar60 = uVar34 ^ uVar60;
    uVar48 = uVar4 >> 0x18 | uVar4 << 8;
    uVar62 = uVar5 >> 0x18 | uVar5 << 8;
    uVar45 = uVar60 >> 0x18 | uVar60 << 8;
    uVar58 = uVar30 + uVar58;
    uVar46 = uVar48 + uVar46;
    uVar31 = uVar62 + uVar31;
    uVar6 = uVar58 ^ uVar6;
    uVar55 = uVar46 ^ uVar55;
    uVar63 = uVar45 + uVar63;
    uVar52 = uVar31 ^ uVar52;
    uVar55 = uVar55 >> 0x19 | uVar55 << 7;
    uVar56 = uVar63 ^ uVar56;
    uVar52 = uVar52 >> 0x19 | uVar52 << 7;
    uVar60 = uVar6 >> 0x19 | uVar6 << 7;
    uVar56 = uVar56 >> 0x19 | uVar56 << 7;
    uVar27 = uVar55 + uVar27;
    uVar42 = uVar52 + uVar42;
    uVar32 = uVar56 + uVar32;
    uVar34 = uVar34 + uVar60;
    uVar45 = uVar45 ^ uVar27;
    uVar30 = uVar42 ^ uVar30;
    uVar48 = uVar32 ^ uVar48;
    uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
    uVar62 = uVar34 ^ uVar62;
    uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
    uVar62 = uVar62 >> 0x10 | uVar62 << 0x10;
    uVar31 = uVar45 + uVar31;
    uVar63 = uVar30 + uVar63;
    uVar58 = uVar48 + uVar58;
    uVar55 = uVar31 ^ uVar55;
    uVar46 = uVar62 + uVar46;
    uVar52 = uVar63 ^ uVar52;
    uVar56 = uVar58 ^ uVar56;
    uVar3 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar60 = uVar46 ^ uVar60;
    uVar4 = uVar52 >> 0x14 | uVar52 << 0xc;
    uVar5 = uVar56 >> 0x14 | uVar56 << 0xc;
    uVar6 = uVar60 >> 0x14 | uVar60 << 0xc;
    uVar27 = uVar3 + uVar27;
    uVar42 = uVar4 + uVar42;
    uVar32 = uVar5 + uVar32;
    uVar34 = uVar6 + uVar34;
    uVar45 = uVar27 ^ uVar45;
    uVar30 = uVar42 ^ uVar30;
    uVar48 = uVar32 ^ uVar48;
    uVar60 = uVar45 >> 0x18 | uVar45 << 8;
    uVar62 = uVar34 ^ uVar62;
    uVar56 = uVar30 >> 0x18 | uVar30 << 8;
    uVar55 = uVar48 >> 0x18 | uVar48 << 8;
    uVar52 = uVar62 >> 0x18 | uVar62 << 8;
    uVar31 = uVar60 + uVar31;
    uVar63 = uVar56 + uVar63;
    uVar58 = uVar55 + uVar58;
    uVar3 = uVar31 ^ uVar3;
    uVar46 = uVar52 + uVar46;
    uVar4 = uVar63 ^ uVar4;
    uVar5 = uVar58 ^ uVar5;
    uVar45 = uVar3 >> 0x19 | uVar3 << 7;
    uVar6 = uVar46 ^ uVar6;
    uVar30 = uVar4 >> 0x19 | uVar4 << 7;
    uVar48 = uVar5 >> 0x19 | uVar5 << 7;
    uVar62 = uVar6 >> 0x19 | uVar6 << 7;
  } while (iVar35 != 0);
  iVar49 = uVar27 + 0x61707865;
  auVar14[4] = (char)iVar49;
  auVar14._0_4_ = iVar49;
  auVar14[5] = (char)((uint)iVar49 >> 8);
  auVar14[6] = (char)((uint)iVar49 >> 0x10);
  auVar14[7] = (char)((uint)iVar49 >> 0x18);
  auVar14._8_4_ = iVar49;
  auVar14._12_4_ = iVar49;
  auVar65 = NEON_ushl(auVar14,auVar64,4);
  iVar35 = uVar42 + 0x3320646e;
  local_80._0_6_ = (uint6)(byte)((byte)((uint)iVar35 >> 8) ^ 0xdc) << 0x28;
  local_80 = CONCAT26(0x96,(int6)local_80);
  uVar34 = 0;
  uVar52 = 0x5f;
  uVar55 = 0x97167068;
  uVar56 = 0x6296568b;
  iVar36 = 10;
  uVar27 = 0x61707865;
  uVar45 = 0x3320646e;
  uVar42 = 0x79622d32;
  uVar32 = 0x6b206574;
  local_80._0_6_ = (uint6)(CONCAT31(local_80._5_3_,(char)iVar35) ^ 0x24) << 0x20;
  local_80 = (ulong)CONCAT34((int3)(CONCAT16((char)((uint)iVar35 >> 0x10),(int6)local_80) >> 0x20),
                             CONCAT13(auVar65[4],CONCAT12(auVar65[0],(short)iVar49))) ^
             0x960000417eef42;
  uVar60 = uVar28;
  uVar46 = uVar19;
  uVar48 = uVar33;
  uVar30 = uVar29;
  uVar58 = uVar26;
  uVar62 = uVar47;
  uVar31 = uVar61;
  uVar63 = uVar59;
  do {
    uVar34 = uVar34 ^ uVar27 + uVar62;
    uVar56 = uVar56 ^ uVar45 + uVar60;
    uVar55 = uVar55 ^ uVar42 + uVar30;
    uVar3 = uVar34 >> 0x10 | uVar34 << 0x10;
    uVar52 = uVar52 ^ uVar32 + uVar48;
    uVar4 = uVar56 >> 0x10 | uVar56 << 0x10;
    uVar5 = uVar55 >> 0x10 | uVar55 << 0x10;
    uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
    uVar58 = uVar3 + uVar58;
    iVar36 = iVar36 + -1;
    uVar46 = uVar4 + uVar46;
    uVar31 = uVar5 + uVar31;
    uVar34 = uVar58 ^ uVar62;
    uVar56 = uVar46 ^ uVar60;
    uVar63 = uVar52 + uVar63;
    uVar55 = uVar31 ^ uVar30;
    uVar6 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
    uVar34 = uVar63 ^ uVar48;
    uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar27 = uVar6 + uVar27 + uVar62;
    uVar45 = uVar56 + uVar45 + uVar60;
    uVar42 = uVar55 + uVar42 + uVar30;
    uVar32 = uVar34 + uVar32 + uVar48;
    uVar3 = uVar27 ^ uVar3;
    uVar4 = uVar45 ^ uVar4;
    uVar5 = uVar42 ^ uVar5;
    uVar60 = uVar3 >> 0x18 | uVar3 << 8;
    uVar52 = uVar32 ^ uVar52;
    uVar30 = uVar4 >> 0x18 | uVar4 << 8;
    uVar48 = uVar5 >> 0x18 | uVar5 << 8;
    uVar52 = uVar52 >> 0x18 | uVar52 << 8;
    uVar58 = uVar60 + uVar58;
    uVar46 = uVar30 + uVar46;
    uVar31 = uVar48 + uVar31;
    uVar6 = uVar58 ^ uVar6;
    uVar56 = uVar46 ^ uVar56;
    uVar63 = uVar52 + uVar63;
    uVar55 = uVar31 ^ uVar55;
    uVar56 = uVar56 >> 0x19 | uVar56 << 7;
    uVar34 = uVar63 ^ uVar34;
    uVar55 = uVar55 >> 0x19 | uVar55 << 7;
    uVar62 = uVar6 >> 0x19 | uVar6 << 7;
    uVar34 = uVar34 >> 0x19 | uVar34 << 7;
    uVar27 = uVar56 + uVar27;
    uVar45 = uVar55 + uVar45;
    uVar42 = uVar34 + uVar42;
    uVar32 = uVar32 + uVar62;
    uVar52 = uVar52 ^ uVar27;
    uVar60 = uVar45 ^ uVar60;
    uVar30 = uVar42 ^ uVar30;
    uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
    uVar48 = uVar32 ^ uVar48;
    uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
    uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
    uVar31 = uVar52 + uVar31;
    uVar63 = uVar60 + uVar63;
    uVar58 = uVar30 + uVar58;
    uVar56 = uVar31 ^ uVar56;
    uVar46 = uVar48 + uVar46;
    uVar55 = uVar63 ^ uVar55;
    uVar34 = uVar58 ^ uVar34;
    uVar3 = uVar56 >> 0x14 | uVar56 << 0xc;
    uVar62 = uVar46 ^ uVar62;
    uVar4 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar5 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
    uVar27 = uVar3 + uVar27;
    uVar45 = uVar4 + uVar45;
    uVar42 = uVar5 + uVar42;
    uVar32 = uVar62 + uVar32;
    uVar52 = uVar27 ^ uVar52;
    uVar60 = uVar45 ^ uVar60;
    uVar30 = uVar42 ^ uVar30;
    uVar52 = uVar52 >> 0x18 | uVar52 << 8;
    uVar48 = uVar32 ^ uVar48;
    uVar34 = uVar60 >> 0x18 | uVar60 << 8;
    uVar56 = uVar30 >> 0x18 | uVar30 << 8;
    uVar55 = uVar48 >> 0x18 | uVar48 << 8;
    uVar31 = uVar52 + uVar31;
    uVar63 = uVar34 + uVar63;
    uVar58 = uVar56 + uVar58;
    uVar3 = uVar31 ^ uVar3;
    uVar46 = uVar55 + uVar46;
    uVar4 = uVar63 ^ uVar4;
    uVar5 = uVar58 ^ uVar5;
    uVar60 = uVar3 >> 0x19 | uVar3 << 7;
    uVar62 = uVar46 ^ uVar62;
    uVar30 = uVar4 >> 0x19 | uVar4 << 7;
    uVar48 = uVar5 >> 0x19 | uVar5 << 7;
    uVar62 = uVar62 >> 0x19 | uVar62 << 7;
  } while (iVar36 != 0);
  iVar49 = uVar27 + 0x61707865;
  auVar15[4] = (char)iVar49;
  auVar15._0_4_ = iVar49;
  auVar15[5] = (char)((uint)iVar49 >> 8);
  auVar15[6] = (char)((uint)iVar49 >> 0x10);
  auVar15[7] = (char)((uint)iVar49 >> 0x18);
  auVar15._8_4_ = iVar49;
  auVar15._12_4_ = iVar49;
  auVar65 = NEON_ushl(auVar15,auVar64,4);
  iVar35 = uVar45 + 0x3320646e;
  uVar34 = 0;
  local_90._0_6_ = (uint6)(byte)((byte)((uint)iVar35 >> 8) ^ 0xfd) << 0x28;
  local_90 = CONCAT26(0x59,(int6)local_90);
  uVar52 = 0x60;
  uVar55 = 0x2464ed1c;
  uVar56 = 0xe6cf193c;
  iVar36 = 10;
  uVar27 = 0x61707865;
  uVar45 = 0x3320646e;
  uVar42 = 0x79622d32;
  uVar32 = 0x6b206574;
  local_11c = 0;
  local_90._0_6_ = (uint6)(CONCAT31(local_90._5_3_,(char)iVar35) ^ 0x17) << 0x20;
  local_90 = (ulong)CONCAT34((int3)(CONCAT16((char)((uint)iVar35 >> 0x10),(int6)local_90) >> 0x20),
                             CONCAT13(auVar65[4],CONCAT12(auVar65[0],(short)iVar49))) ^
             0x590000dcdfca0f;
  uVar58 = uVar26;
  uVar62 = uVar47;
  uVar48 = uVar33;
  uVar30 = uVar29;
  uVar60 = uVar28;
  uVar46 = uVar19;
  uVar31 = uVar61;
  uVar63 = uVar59;
  do {
    uVar34 = uVar34 ^ uVar27 + uVar62;
    uVar56 = uVar56 ^ uVar45 + uVar60;
    uVar55 = uVar55 ^ uVar42 + uVar30;
    uVar3 = uVar34 >> 0x10 | uVar34 << 0x10;
    uVar52 = uVar52 ^ uVar32 + uVar48;
    uVar4 = uVar56 >> 0x10 | uVar56 << 0x10;
    uVar5 = uVar55 >> 0x10 | uVar55 << 0x10;
    uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
    uVar58 = uVar3 + uVar58;
    iVar36 = iVar36 + -1;
    uVar46 = uVar4 + uVar46;
    uVar31 = uVar5 + uVar31;
    uVar34 = uVar58 ^ uVar62;
    uVar56 = uVar46 ^ uVar60;
    uVar63 = uVar52 + uVar63;
    uVar55 = uVar31 ^ uVar30;
    uVar6 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
    uVar34 = uVar63 ^ uVar48;
    uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar27 = uVar6 + uVar27 + uVar62;
    uVar45 = uVar56 + uVar45 + uVar60;
    uVar42 = uVar55 + uVar42 + uVar30;
    uVar32 = uVar34 + uVar32 + uVar48;
    uVar3 = uVar27 ^ uVar3;
    uVar4 = uVar45 ^ uVar4;
    uVar5 = uVar42 ^ uVar5;
    uVar60 = uVar3 >> 0x18 | uVar3 << 8;
    uVar52 = uVar32 ^ uVar52;
    uVar30 = uVar4 >> 0x18 | uVar4 << 8;
    uVar48 = uVar5 >> 0x18 | uVar5 << 8;
    uVar52 = uVar52 >> 0x18 | uVar52 << 8;
    uVar58 = uVar60 + uVar58;
    uVar46 = uVar30 + uVar46;
    uVar31 = uVar48 + uVar31;
    uVar6 = uVar58 ^ uVar6;
    uVar56 = uVar46 ^ uVar56;
    uVar63 = uVar52 + uVar63;
    uVar55 = uVar31 ^ uVar55;
    uVar56 = uVar56 >> 0x19 | uVar56 << 7;
    uVar34 = uVar63 ^ uVar34;
    uVar55 = uVar55 >> 0x19 | uVar55 << 7;
    uVar62 = uVar6 >> 0x19 | uVar6 << 7;
    uVar34 = uVar34 >> 0x19 | uVar34 << 7;
    uVar27 = uVar56 + uVar27;
    uVar45 = uVar55 + uVar45;
    uVar42 = uVar34 + uVar42;
    uVar32 = uVar32 + uVar62;
    uVar52 = uVar52 ^ uVar27;
    uVar60 = uVar45 ^ uVar60;
    uVar30 = uVar42 ^ uVar30;
    uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
    uVar48 = uVar32 ^ uVar48;
    uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
    uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
    uVar31 = uVar52 + uVar31;
    uVar63 = uVar60 + uVar63;
    uVar58 = uVar30 + uVar58;
    uVar56 = uVar31 ^ uVar56;
    uVar46 = uVar48 + uVar46;
    uVar55 = uVar63 ^ uVar55;
    uVar34 = uVar58 ^ uVar34;
    uVar3 = uVar56 >> 0x14 | uVar56 << 0xc;
    uVar62 = uVar46 ^ uVar62;
    uVar4 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar5 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
    uVar27 = uVar3 + uVar27;
    uVar45 = uVar4 + uVar45;
    uVar42 = uVar5 + uVar42;
    uVar32 = uVar62 + uVar32;
    uVar52 = uVar27 ^ uVar52;
    uVar60 = uVar45 ^ uVar60;
    uVar30 = uVar42 ^ uVar30;
    uVar52 = uVar52 >> 0x18 | uVar52 << 8;
    uVar48 = uVar32 ^ uVar48;
    uVar34 = uVar60 >> 0x18 | uVar60 << 8;
    uVar56 = uVar30 >> 0x18 | uVar30 << 8;
    uVar55 = uVar48 >> 0x18 | uVar48 << 8;
    uVar31 = uVar52 + uVar31;
    uVar63 = uVar34 + uVar63;
    uVar58 = uVar56 + uVar58;
    uVar3 = uVar31 ^ uVar3;
    uVar46 = uVar55 + uVar46;
    uVar4 = uVar63 ^ uVar4;
    uVar5 = uVar58 ^ uVar5;
    uVar60 = uVar3 >> 0x19 | uVar3 << 7;
    uVar62 = uVar46 ^ uVar62;
    uVar30 = uVar4 >> 0x19 | uVar4 << 7;
    uVar48 = uVar5 >> 0x19 | uVar5 << 7;
    uVar62 = uVar62 >> 0x19 | uVar62 << 7;
  } while (iVar36 != 0);
  iVar49 = uVar27 + 0x61707865;
  auVar16[4] = (char)iVar49;
  auVar16._0_4_ = iVar49;
  auVar16[5] = (char)((uint)iVar49 >> 8);
  auVar16[6] = (char)((uint)iVar49 >> 0x10);
  auVar16[7] = (char)((uint)iVar49 >> 0x18);
  auVar16._8_4_ = iVar49;
  auVar16._12_4_ = iVar49;
  auVar65 = NEON_ushl(auVar16,auVar64,4);
  uVar34 = 0;
  uVar52 = 0x61;
  uVar55 = 0x9e22ea41;
  uVar56 = 0x5e5a347;
  iVar35 = 10;
  uVar27 = 0x61707865;
  uVar45 = 0x3320646e;
  uVar42 = 0x79622d32;
  uVar32 = 0x6b206574;
  uStack_96 = 0;
  local_120 = CONCAT13(auVar65[4],CONCAT12(auVar65[0],(short)iVar49)) ^ 0xedf79b73;
  uVar58 = uVar26;
  uVar62 = uVar47;
  uVar60 = uVar28;
  uVar46 = uVar19;
  uVar48 = uVar33;
  uVar30 = uVar29;
  uVar31 = uVar61;
  uVar63 = uVar59;
  do {
    uVar34 = uVar34 ^ uVar27 + uVar62;
    uVar56 = uVar56 ^ uVar45 + uVar60;
    uVar55 = uVar55 ^ uVar42 + uVar30;
    uVar3 = uVar34 >> 0x10 | uVar34 << 0x10;
    uVar52 = uVar52 ^ uVar32 + uVar48;
    uVar4 = uVar56 >> 0x10 | uVar56 << 0x10;
    uVar5 = uVar55 >> 0x10 | uVar55 << 0x10;
    uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
    uVar58 = uVar3 + uVar58;
    iVar35 = iVar35 + -1;
    uVar46 = uVar4 + uVar46;
    uVar31 = uVar5 + uVar31;
    uVar34 = uVar58 ^ uVar62;
    uVar56 = uVar46 ^ uVar60;
    uVar63 = uVar52 + uVar63;
    uVar55 = uVar31 ^ uVar30;
    uVar6 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
    uVar34 = uVar63 ^ uVar48;
    uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar27 = uVar6 + uVar27 + uVar62;
    uVar45 = uVar56 + uVar45 + uVar60;
    uVar42 = uVar55 + uVar42 + uVar30;
    uVar32 = uVar34 + uVar32 + uVar48;
    uVar3 = uVar27 ^ uVar3;
    uVar4 = uVar45 ^ uVar4;
    uVar5 = uVar42 ^ uVar5;
    uVar60 = uVar3 >> 0x18 | uVar3 << 8;
    uVar52 = uVar32 ^ uVar52;
    uVar30 = uVar4 >> 0x18 | uVar4 << 8;
    uVar48 = uVar5 >> 0x18 | uVar5 << 8;
    uVar52 = uVar52 >> 0x18 | uVar52 << 8;
    uVar58 = uVar60 + uVar58;
    uVar46 = uVar30 + uVar46;
    uVar31 = uVar48 + uVar31;
    uVar6 = uVar58 ^ uVar6;
    uVar56 = uVar46 ^ uVar56;
    uVar63 = uVar52 + uVar63;
    uVar55 = uVar31 ^ uVar55;
    uVar56 = uVar56 >> 0x19 | uVar56 << 7;
    uVar34 = uVar63 ^ uVar34;
    uVar55 = uVar55 >> 0x19 | uVar55 << 7;
    uVar62 = uVar6 >> 0x19 | uVar6 << 7;
    uVar34 = uVar34 >> 0x19 | uVar34 << 7;
    uVar27 = uVar56 + uVar27;
    uVar45 = uVar55 + uVar45;
    uVar42 = uVar34 + uVar42;
    uVar32 = uVar32 + uVar62;
    uVar52 = uVar52 ^ uVar27;
    uVar60 = uVar45 ^ uVar60;
    uVar30 = uVar42 ^ uVar30;
    uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
    uVar48 = uVar32 ^ uVar48;
    uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
    uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
    uVar31 = uVar52 + uVar31;
    uVar63 = uVar60 + uVar63;
    uVar58 = uVar30 + uVar58;
    uVar56 = uVar31 ^ uVar56;
    uVar46 = uVar48 + uVar46;
    uVar55 = uVar63 ^ uVar55;
    uVar34 = uVar58 ^ uVar34;
    uVar3 = uVar56 >> 0x14 | uVar56 << 0xc;
    uVar62 = uVar46 ^ uVar62;
    uVar4 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar5 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
    uVar27 = uVar3 + uVar27;
    uVar45 = uVar4 + uVar45;
    uVar42 = uVar5 + uVar42;
    uVar32 = uVar62 + uVar32;
    uVar52 = uVar27 ^ uVar52;
    uVar60 = uVar45 ^ uVar60;
    uVar30 = uVar42 ^ uVar30;
    uVar52 = uVar52 >> 0x18 | uVar52 << 8;
    uVar48 = uVar32 ^ uVar48;
    uVar34 = uVar60 >> 0x18 | uVar60 << 8;
    uVar56 = uVar30 >> 0x18 | uVar30 << 8;
    uVar55 = uVar48 >> 0x18 | uVar48 << 8;
    uVar31 = uVar52 + uVar31;
    uVar63 = uVar34 + uVar63;
    uVar58 = uVar56 + uVar58;
    uVar3 = uVar31 ^ uVar3;
    uVar46 = uVar55 + uVar46;
    uVar4 = uVar63 ^ uVar4;
    uVar5 = uVar58 ^ uVar5;
    uVar60 = uVar3 >> 0x19 | uVar3 << 7;
    uVar62 = uVar46 ^ uVar62;
    uVar30 = uVar4 >> 0x19 | uVar4 << 7;
    uVar48 = uVar5 >> 0x19 | uVar5 << 7;
    uVar62 = uVar62 >> 0x19 | uVar62 << 7;
  } while (iVar35 != 0);
  iVar49 = uVar45 + 0x3320646e;
  uVar58 = 0x79622d32;
  puVar50 = (uint *)0x0;
  bStack_98 = (byte)(uVar42 + 0x79622d32) ^ 0xef;
  bStack_99 = (byte)((uint)iVar49 >> 0x18) ^ 0xcf;
  uStack_12a = 0;
  bStack_97 = (byte)(uVar42 + 0x79622d32 >> 8) ^ 0x5b;
  uVar32 = 0x62;
  uVar42 = 0x8d78bed5;
  uVar45 = 0x25ba2770;
  iVar35 = 10;
  uVar46 = 0x6b206574;
  uVar63 = 0x3320646e;
  uVar31 = 0x61707865;
  local_a0 = CONCAT16((char)((uint)iVar49 >> 0x10),
                      CONCAT15((char)((uint)iVar49 >> 8),CONCAT14((char)iVar49,uVar27 + 0x61707865))
                     ) ^ 0x155de8ef7bcd60;
  do {
    uVar27 = (uint)puVar50 ^ uVar31 + uVar47;
    uVar45 = uVar45 ^ uVar63 + uVar28;
    uVar42 = uVar42 ^ uVar58 + uVar29;
    uVar34 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar32 = uVar32 ^ uVar46 + uVar33;
    uVar56 = uVar45 >> 0x10 | uVar45 << 0x10;
    uVar55 = uVar42 >> 0x10 | uVar42 << 0x10;
    uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
    uVar26 = uVar34 + uVar26;
    iVar35 = iVar35 + -1;
    uVar19 = uVar56 + uVar19;
    uVar61 = uVar55 + uVar61;
    uVar27 = uVar26 ^ uVar47;
    uVar45 = uVar19 ^ uVar28;
    uVar42 = uVar61 ^ uVar29;
    uVar59 = uVar32 + uVar59;
    uVar52 = uVar27 >> 0x14 | uVar27 << 0xc;
    uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
    uVar27 = uVar59 ^ uVar33;
    uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
    uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
    uVar31 = uVar52 + uVar31 + uVar47;
    uVar63 = uVar45 + uVar63 + uVar28;
    uVar58 = uVar42 + uVar58 + uVar29;
    uVar46 = uVar27 + uVar46 + uVar33;
    uVar34 = uVar31 ^ uVar34;
    uVar56 = uVar63 ^ uVar56;
    uVar55 = uVar58 ^ uVar55;
    uVar34 = uVar34 >> 0x18 | uVar34 << 8;
    uVar32 = uVar46 ^ uVar32;
    uVar56 = uVar56 >> 0x18 | uVar56 << 8;
    uVar55 = uVar55 >> 0x18 | uVar55 << 8;
    uVar32 = uVar32 >> 0x18 | uVar32 << 8;
    uVar26 = uVar34 + uVar26;
    uVar19 = uVar56 + uVar19;
    uVar61 = uVar55 + uVar61;
    uVar52 = uVar26 ^ uVar52;
    uVar45 = uVar19 ^ uVar45;
    uVar42 = uVar61 ^ uVar42;
    uVar59 = uVar32 + uVar59;
    uVar45 = uVar45 >> 0x19 | uVar45 << 7;
    uVar42 = uVar42 >> 0x19 | uVar42 << 7;
    uVar27 = uVar59 ^ uVar27;
    uVar52 = uVar52 >> 0x19 | uVar52 << 7;
    uVar27 = uVar27 >> 0x19 | uVar27 << 7;
    uVar31 = uVar45 + uVar31;
    uVar63 = uVar42 + uVar63;
    uVar58 = uVar27 + uVar58;
    uVar46 = uVar46 + uVar52;
    uVar32 = uVar32 ^ uVar31;
    uVar34 = uVar63 ^ uVar34;
    uVar56 = uVar58 ^ uVar56;
    uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
    uVar55 = uVar46 ^ uVar55;
    uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
    uVar56 = uVar56 >> 0x10 | uVar56 << 0x10;
    uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
    uVar61 = uVar32 + uVar61;
    uVar59 = uVar34 + uVar59;
    uVar26 = uVar56 + uVar26;
    uVar45 = uVar61 ^ uVar45;
    uVar42 = uVar59 ^ uVar42;
    uVar19 = uVar55 + uVar19;
    uVar27 = uVar26 ^ uVar27;
    uVar60 = uVar45 >> 0x14 | uVar45 << 0xc;
    uVar30 = uVar42 >> 0x14 | uVar42 << 0xc;
    uVar52 = uVar19 ^ uVar52;
    uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
    uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
    uVar31 = uVar60 + uVar31;
    uVar63 = uVar30 + uVar63;
    uVar58 = uVar27 + uVar58;
    uVar46 = uVar52 + uVar46;
    uVar32 = uVar31 ^ uVar32;
    uVar34 = uVar63 ^ uVar34;
    uVar56 = uVar58 ^ uVar56;
    uVar32 = uVar32 >> 0x18 | uVar32 << 8;
    uVar55 = uVar46 ^ uVar55;
    uVar34 = uVar34 >> 0x18 | uVar34 << 8;
    puVar50 = (uint *)(ulong)uVar34;
    uVar45 = uVar56 >> 0x18 | uVar56 << 8;
    uVar42 = uVar55 >> 0x18 | uVar55 << 8;
    uVar61 = uVar32 + uVar61;
    uVar59 = uVar34 + uVar59;
    uVar26 = uVar45 + uVar26;
    uVar60 = uVar61 ^ uVar60;
    uVar30 = uVar59 ^ uVar30;
    uVar19 = uVar42 + uVar19;
    uVar27 = uVar26 ^ uVar27;
    uVar52 = uVar19 ^ uVar52;
    uVar28 = uVar60 >> 0x19 | uVar60 << 7;
    uVar29 = uVar30 >> 0x19 | uVar30 << 7;
    uVar33 = uVar27 >> 0x19 | uVar27 << 7;
    uVar47 = uVar52 >> 0x19 | uVar52 << 7;
  } while (iVar35 != 0);
  iVar49 = uVar31 + 0x61707865;
  auVar17[4] = (char)iVar49;
  auVar17._0_4_ = iVar49;
  auVar17[5] = (char)((uint)iVar49 >> 8);
  auVar17[6] = (char)((uint)iVar49 >> 0x10);
  auVar17[7] = (char)((uint)iVar49 >> 0x18);
  auVar17._8_4_ = iVar49;
  auVar17._12_4_ = iVar49;
  auVar65 = NEON_ushl(auVar17,auVar64,4);
  local_12c = (byte)(uVar63 + 0x646e) ^ 0x51;
  local_12b = (byte)(uVar63 + 0x646e >> 8) ^ 0xf3;
  local_130 = CONCAT13(auVar65[4],CONCAT12(auVar65[0],(short)iVar49)) ^ 0x1e9e9a21;
  switch(*(undefined4 *)(param_3 + 8)) {
  case 0x19:
    lVar40 = *(long *)(param_2 + 0x130);
    uVar39 = (*(long *)(param_2 + 0x138) - lVar40 >> 4) * -0x3333333333333333;
    uVar43 = (ulong)(byte)param_3[0xd];
    if (uVar43 < uVar39) {
      lVar44 = lVar40 + uVar43 * 0x50;
      bVar54 = (*(undefined1 (*) [16])(lVar44 + 0x20))[0];
      uVar57 = (ulong)(bVar54 >> 1);
      if ((bVar54 & 1) != 0) {
        uVar57 = *(ulong *)(lVar44 + 0x28);
      }
      if (uVar57 == 0) goto code_r0x007cf308;
      if ((bVar54 & 1) == 0) {
        pvStack_140 = *(void **)(lVar44 + 0x30);
        auVar65 = *(undefined1 (*) [16])(lVar44 + 0x20);
        puStack_148 = auVar65._8_8_;
        uStack_150 = auVar65._0_8_;
        goto joined_r0x007cf320;
      }
      FUN_0024a7cc(&uStack_150,*(undefined8 *)(lVar44 + 0x30),*(ulong *)(lVar44 + 0x28));
      lVar40 = *(long *)(param_2 + 0x130);
      uVar43 = (ulong)(byte)param_3[0xd];
      if (uVar43 < (ulong)((*(long *)(param_2 + 0x138) - lVar40 >> 4) * -0x3333333333333333))
      goto code_r0x007cf324;
code_r0x007d066c:
      uStack_170 = CONCAT35(uStack_170._5_3_,0x6c696e06);
    }
    else {
code_r0x007cf308:
      uStack_150 = CONCAT35(uStack_150._5_3_,0x6c696e06);
joined_r0x007cf320:
      if (uVar39 <= uVar43) goto code_r0x007d066c;
code_r0x007cf324:
      lVar40 = lVar40 + uVar43 * 0x50;
      bVar54 = *(byte *)(lVar40 + 0x20);
      uVar43 = (ulong)(bVar54 >> 1);
      if ((bVar54 & 1) != 0) {
        uVar43 = *(ulong *)(lVar40 + 0x28);
      }
      if (uVar43 == 0) goto code_r0x007d066c;
      if ((bVar54 & 1) == 0) {
        pvStack_160 = *(void **)(lVar40 + 0x30);
        uStack_170 = *(ulong *)(lVar40 + 0x20);
        pcStack_168 = *(char **)(lVar40 + 0x28);
      }
      else {
        FUN_0024a7cc(&uStack_170,*(undefined8 *)(lVar40 + 0x30));
      }
    }
    sVar20 = strlen((char *)&local_f0);
    puVar22 = (ulong *)FUN_0081bf60(&uStack_170,0,&local_f0,sVar20);
    pvVar53 = pvStack_140;
    puVar50 = puStack_148;
    uVar57 = uStack_150;
    uVar38 = puVar22[2];
    uVar43 = *puVar22;
    uVar39 = puVar22[1];
    *puVar22 = 0;
    puVar22[1] = 0;
    puVar22[2] = 0;
    puStack_148 = (uint *)0x0;
    pvStack_140 = (void *)0x0;
    uStack_150 = 0;
    param_1[2] = (ulong)pvVar53;
    param_1[1] = (ulong)puVar50;
    *param_1 = uVar57;
    param_1[4] = uVar39;
    param_1[3] = uVar43;
    param_1[5] = uVar38;
    if ((uStack_170 & 1) != 0) {
LAB_007d1208:
      free(pvStack_160);
      uVar43 = uStack_150;
      goto joined_r0x007cf670;
    }
    break;
  case 0x1a:
    if ((ulong)(byte)param_3[0xd] <
        (ulong)((*(long *)(param_2 + 0x138) - *(long *)(param_2 + 0x130) >> 4) * -0x3333333333333333
               )) {
      lVar40 = *(long *)(param_2 + 0x130) + (ulong)(byte)param_3[0xd] * 0x50;
      bVar54 = *(byte *)(lVar40 + 0x20);
      uVar43 = (ulong)(bVar54 >> 1);
      if ((bVar54 & 1) != 0) {
        uVar43 = *(ulong *)(lVar40 + 0x28);
      }
      if (uVar43 == 0) goto code_r0x007cf360;
      if ((bVar54 & 1) == 0) {
        pvStack_140 = *(void **)(lVar40 + 0x30);
        uStack_150 = *(ulong *)(lVar40 + 0x20);
        puStack_148 = *(uint **)(lVar40 + 0x28);
      }
      else {
        FUN_0024a7cc(&uStack_150,*(undefined8 *)(lVar40 + 0x30),*(ulong *)(lVar40 + 0x28));
      }
    }
    else {
code_r0x007cf360:
      uStack_150 = CONCAT35(uStack_150._5_3_,0x6c696e06);
    }
    sVar20 = strlen((char *)&local_f0);
    puVar22 = (ulong *)FUN_0081bf60(&uStack_150,0,&local_f0,sVar20);
    uVar43 = puVar22[1];
    uVar39 = puVar22[2];
    puVar22[1] = 0;
    puVar22[2] = 0;
    uVar57 = *puVar22;
    *puVar22 = 0;
    if ((ulong)(byte)param_3[0xd] <
        (ulong)((*(long *)(param_2 + 0x138) - *(long *)(param_2 + 0x130) >> 4) * -0x3333333333333333
               )) {
      lVar40 = *(long *)(param_2 + 0x130) + (ulong)(byte)param_3[0xd] * 0x50;
      bVar54 = *(byte *)(lVar40 + 0x20);
      uVar38 = (ulong)(bVar54 >> 1);
      if ((bVar54 & 1) != 0) {
        uVar38 = *(ulong *)(lVar40 + 0x28);
      }
      if (uVar38 == 0) goto LAB_007cf640;
      if ((bVar54 & 1) == 0) {
        pvStack_160 = *(void **)(lVar40 + 0x30);
        uStack_170 = *(ulong *)(lVar40 + 0x20);
        pcStack_168 = *(char **)(lVar40 + 0x28);
      }
      else {
        FUN_0024a7cc(&uStack_170,*(undefined8 *)(lVar40 + 0x30));
      }
    }
    else {
LAB_007cf640:
      uStack_170 = CONCAT35(uStack_170._5_3_,0x6c696e06);
    }
    *param_1 = uVar57;
    param_1[1] = uVar43;
    param_1[2] = uVar39;
    param_1[4] = (ulong)pcStack_168;
    param_1[3] = uStack_170;
    param_1[5] = (ulong)pvStack_160;
    uVar43 = uStack_150;
    goto joined_r0x007cf670;
  case 0x1b:
    lVar40 = *(long *)(param_2 + 0x130);
    uVar43 = (*(long *)(param_2 + 0x138) - lVar40 >> 4) * -0x3333333333333333;
    if ((byte)param_3[0xd] < uVar43) {
      lVar44 = lVar40 + (ulong)(byte)param_3[0xd] * 0x50;
      bVar54 = (*(undefined1 (*) [16])(lVar44 + 0x20))[0];
      uVar39 = (ulong)(bVar54 >> 1);
      if ((bVar54 & 1) != 0) {
        uVar39 = *(ulong *)(lVar44 + 0x28);
      }
      if (uVar39 == 0) goto code_r0x007cf1e8;
      if ((bVar54 & 1) == 0) {
        pvStack_140 = *(void **)(lVar44 + 0x30);
        auVar65 = *(undefined1 (*) [16])(lVar44 + 0x20);
        puStack_148 = auVar65._8_8_;
        uStack_150 = auVar65._0_8_;
        bVar54 = param_3[0x10];
        goto joined_r0x007cf204;
      }
      FUN_0024a7cc(&uStack_150,*(undefined8 *)(lVar44 + 0x30),*(ulong *)(lVar44 + 0x28));
      lVar40 = *(long *)(param_2 + 0x130);
      uVar39 = (ulong)(byte)param_3[0x10];
      if (uVar39 < (ulong)((*(long *)(param_2 + 0x138) - lVar40 >> 4) * -0x3333333333333333))
      goto code_r0x007cf208;
code_r0x007d0040:
      uStack_170 = CONCAT35(uStack_170._5_3_,0x6c696e06);
    }
    else {
code_r0x007cf1e8:
      uStack_150 = CONCAT35(uStack_150._5_3_,0x6c696e06);
      bVar54 = param_3[0x10];
joined_r0x007cf204:
      uVar39 = (ulong)bVar54;
      if (uVar43 <= uVar39) goto code_r0x007d0040;
code_r0x007cf208:
      lVar40 = lVar40 + uVar39 * 0x50;
      bVar54 = *(byte *)(lVar40 + 0x20);
      uVar43 = (ulong)(bVar54 >> 1);
      if ((bVar54 & 1) != 0) {
        uVar43 = *(ulong *)(lVar40 + 0x28);
      }
      if (uVar43 == 0) goto code_r0x007d0040;
      if ((bVar54 & 1) == 0) {
        pvStack_160 = *(void **)(lVar40 + 0x30);
        uStack_170 = *(ulong *)(lVar40 + 0x20);
        pcStack_168 = *(char **)(lVar40 + 0x28);
      }
      else {
        FUN_0024a7cc(&uStack_170,*(undefined8 *)(lVar40 + 0x30));
      }
    }
    uVar43 = uStack_150;
    param_3 = (char *)(uStack_150 & 0xff);
    puVar50 = (uint *)(uStack_150 >> 1 & 0x7f);
    if ((uStack_150 & 1) != 0) {
      puVar50 = puStack_148;
    }
    sVar20 = strlen((char *)&local_b0);
    pcVar21 = (char *)((long)puVar50 + sVar20);
    if (pcVar21 < (char *)0xfffffffffffffff8) {
      if (&DAT_00000016 < pcVar21) {
        uVar39 = 0x19;
        if (((ulong)pcVar21 | 7) != 0x17) {
          uVar39 = ((ulong)pcVar21 | 7) + 1;
        }
        puStack_180 = (undefined7 *)FUN_00860984(uVar39);
        uStack_190 = uVar39 | 1;
        uVar31 = (uint)uStack_190 & 0xff;
        pcStack_188 = pcVar21;
      }
      else {
        uVar31 = (int)pcVar21 << 1;
        pcStack_188 = (char *)0x0;
        puStack_180 = (undefined7 *)0x0;
        uStack_190 = (ulong)(byte)uVar31;
      }
      puVar51 = puStack_180;
      if ((uVar31 & 1) == 0) {
        puVar51 = (undefined7 *)((long)&uStack_190 + 1);
      }
      if (puVar50 != (uint *)0x0) {
        pvVar53 = pvStack_140;
        if ((uVar43 & 1) == 0) {
          pvVar53 = (void *)((long)&uStack_150 + 1);
        }
        memmove(puVar51,pvVar53,(size_t)puVar50);
      }
      if (sVar20 != 0) {
        memmove((char *)((long)puVar51 + (long)puVar50),&local_b0,sVar20);
      }
      pvVar53 = pvStack_160;
      pcVar21 = pcStack_168;
      uVar43 = uStack_170;
      ((char *)((long)puVar51 + (long)puVar50))[sVar20] = '\0';
      if ((uVar43 & 1) == 0) {
        pvVar53 = (void *)((long)&uStack_170 + 1);
        pcVar21 = (char *)(uVar43 >> 1 & 0x7f);
      }
      puVar22 = (ulong *)FUN_0081c200(&uStack_190,pvVar53,pcVar21);
      uVar39 = uStack_150;
      uVar43 = puVar22[1];
      puVar50 = (uint *)puVar22[2];
      puVar22[1] = 0;
      puVar22[2] = 0;
      uVar57 = *puVar22;
      *puVar22 = 0;
      param_3 = (char *)(uStack_150 & 0xff);
      puVar41 = (uint *)(uStack_150 >> 1 & 0x7f);
      if ((uStack_150 & 1) != 0) {
        puVar41 = puStack_148;
      }
      sVar20 = strlen((char *)&local_100);
      puVar23 = (uint *)((long)puVar41 + sVar20);
      if ((uint *)0xfffffffffffffff7 < puVar23) goto LAB_007d1f2c;
      if (&DAT_00000016 < puVar23) {
        uVar38 = 0x19;
        if (((ulong)puVar23 | 7) != 0x17) {
          uVar38 = ((ulong)puVar23 | 7) + 1;
        }
        pvStack_1a0 = (void *)FUN_00860984(uVar38);
        uStack_1b0 = uVar38 | 1;
        uVar31 = (uint)uStack_1b0 & 0xff;
        puStack_1a8 = puVar23;
      }
      else {
        uVar31 = (int)puVar23 << 1;
        puStack_1a8 = (uint *)0x0;
        pvStack_1a0 = (void *)0x0;
        uStack_1b0 = (ulong)(byte)uVar31;
      }
      pvVar53 = pvStack_1a0;
      if ((uVar31 & 1) == 0) {
        pvVar53 = (void *)((long)&uStack_1b0 + 1);
      }
      if (puVar41 != (uint *)0x0) {
        pvVar2 = pvStack_140;
        if ((uVar39 & 1) == 0) {
          pvVar2 = (void *)((long)&uStack_150 + 1);
        }
        memmove(pvVar53,pvVar2,(size_t)puVar41);
      }
      if (sVar20 != 0) {
        memmove((char *)((long)pvVar53 + (long)puVar41),&local_100,sVar20);
      }
      pvVar2 = pvStack_160;
      pcVar1 = pcStack_168;
      uVar39 = uStack_170;
      ((char *)((long)pvVar53 + (long)puVar41))[sVar20] = '\0';
      pcVar21 = (char *)(uVar39 >> 1 & 0x7f);
      pvVar53 = (void *)((ulong)&uStack_170 | 1);
      if ((uVar39 & 1) != 0) {
        pcVar21 = pcVar1;
        pvVar53 = pvVar2;
      }
      puVar22 = (ulong *)FUN_0081c200(&uStack_1b0,pvVar53,pcVar21);
LAB_007d0450:
      uVar37 = puVar22[2];
      uVar39 = *puVar22;
      uVar38 = puVar22[1];
      *puVar22 = 0;
      puVar22[1] = 0;
      puVar22[2] = 0;
      *param_1 = uVar57;
      param_1[1] = uVar43;
      param_1[2] = (ulong)puVar50;
      param_1[4] = uVar38;
      param_1[3] = uVar39;
      param_1[5] = uVar37;
      if ((uStack_1b0 & 1) != 0) goto LAB_007d0478;
LAB_007d11e8:
      if ((uStack_190 & 1) != 0) {
        puVar51 = puStack_180;
LAB_007d11f8:
        free(puVar51);
      }
LAB_007d1200:
      uVar43 = uStack_150;
      if ((uStack_170 & 1) == 0) goto joined_r0x007cf670;
      goto LAB_007d1208;
    }
LAB_007d1e30:
    if (*(long *)(lVar7 + 0x28) != local_78) goto LAB_007d278c;
    FUN_001f3b50(&uStack_190);
LAB_007d1e4c:
    if (*(long *)(lVar7 + 0x28) != local_78) goto LAB_007d278c;
    FUN_001f3b50(&uStack_190);
LAB_007d1e68:
    if (*(long *)(lVar7 + 0x28) != local_78) goto LAB_007d278c;
    FUN_001f3b50(&bStack_1d0);
LAB_007d1e84:
    if (*(long *)(lVar7 + 0x28) != local_78) goto LAB_007d278c;
    FUN_001f3b50(&bStack_1d0);
LAB_007d1ea0:
    if (*(long *)(lVar7 + 0x28) != local_78) goto LAB_007d278c;
    FUN_001f3b50(&uStack_190);
LAB_007d1ebc:
    if (*(long *)(lVar7 + 0x28) != local_78) goto LAB_007d278c;
    FUN_001f3b50(&uStack_190);
LAB_007d1ed8:
    if (*(long *)(lVar7 + 0x28) != local_78) goto LAB_007d278c;
    FUN_001f3b50(&uStack_2c8);
LAB_007d1ef4:
    if (*(long *)(lVar7 + 0x28) != local_78) goto LAB_007d278c;
    FUN_001f3b50(&uStack_2c8);
LAB_007d1f10:
    if (*(long *)(lVar7 + 0x28) != local_78) goto LAB_007d278c;
    FUN_001f3b50(&uStack_190);
LAB_007d1f2c:
    if (*(long *)(lVar7 + 0x28) != local_78) goto LAB_007d278c;
    FUN_001f3b50(&uStack_1b0);
    goto LAB_007d1f48;
  case 0x1c:
    lVar40 = *(long *)(param_2 + 0x130);
    uVar43 = (*(long *)(param_2 + 0x138) - lVar40 >> 4) * -0x3333333333333333;
    if ((byte)param_3[0xd] < uVar43) {
      lVar44 = lVar40 + (ulong)(byte)param_3[0xd] * 0x50;
      bVar54 = (*(undefined1 (*) [16])(lVar44 + 0x20))[0];
      uVar39 = (ulong)(bVar54 >> 1);
      if ((bVar54 & 1) != 0) {
        uVar39 = *(ulong *)(lVar44 + 0x28);
      }
      if (uVar39 == 0) goto code_r0x007cf4b8;
      if ((bVar54 & 1) == 0) {
        pvStack_140 = *(void **)(lVar44 + 0x30);
        auVar65 = *(undefined1 (*) [16])(lVar44 + 0x20);
        puStack_148 = auVar65._8_8_;
        uStack_150 = auVar65._0_8_;
        bVar54 = param_3[0x10];
        goto joined_r0x007cf4d4;
      }
      FUN_0024a7cc(&uStack_150,*(undefined8 *)(lVar44 + 0x30),*(ulong *)(lVar44 + 0x28));
      lVar40 = *(long *)(param_2 + 0x130);
      uVar39 = (ulong)(byte)param_3[0x10];
      if (uVar39 < (ulong)((*(long *)(param_2 + 0x138) - lVar40 >> 4) * -0x3333333333333333))
      goto code_r0x007cf4d8;
code_r0x007d0ccc:
      uStack_170 = CONCAT35(uStack_170._5_3_,0x6c696e06);
    }
    else {
code_r0x007cf4b8:
      uStack_150 = CONCAT35(uStack_150._5_3_,0x6c696e06);
      bVar54 = param_3[0x10];
joined_r0x007cf4d4:
      uVar39 = (ulong)bVar54;
      if (uVar43 <= uVar39) goto code_r0x007d0ccc;
code_r0x007cf4d8:
      lVar40 = lVar40 + uVar39 * 0x50;
      bVar54 = *(byte *)(lVar40 + 0x20);
      uVar43 = (ulong)(bVar54 >> 1);
      if ((bVar54 & 1) != 0) {
        uVar43 = *(ulong *)(lVar40 + 0x28);
      }
      if (uVar43 == 0) goto code_r0x007d0ccc;
      if ((bVar54 & 1) == 0) {
        pvStack_160 = *(void **)(lVar40 + 0x30);
        uStack_170 = *(ulong *)(lVar40 + 0x20);
        pcStack_168 = *(char **)(lVar40 + 0x28);
      }
      else {
        FUN_0024a7cc(&uStack_170,*(undefined8 *)(lVar40 + 0x30));
      }
    }
    uVar43 = uStack_150;
    param_3 = (char *)(uStack_150 & 0xff);
    puVar50 = (uint *)(uStack_150 >> 1 & 0x7f);
    if ((uStack_150 & 1) != 0) {
      puVar50 = puStack_148;
    }
    sVar20 = strlen((char *)&local_c0);
    pcVar21 = (char *)((long)puVar50 + sVar20);
    if ((char *)0xfffffffffffffff7 < pcVar21) goto LAB_007d1ea0;
    if (&DAT_00000016 < pcVar21) {
      uVar39 = 0x19;
      if (((ulong)pcVar21 | 7) != 0x17) {
        uVar39 = ((ulong)pcVar21 | 7) + 1;
      }
      puStack_180 = (undefined7 *)FUN_00860984(uVar39);
      uStack_190 = uVar39 | 1;
      uVar31 = (uint)uStack_190 & 0xff;
      pcStack_188 = pcVar21;
    }
    else {
      uVar31 = (int)pcVar21 << 1;
      pcStack_188 = (char *)0x0;
      puStack_180 = (undefined7 *)0x0;
      uStack_190 = (ulong)(byte)uVar31;
    }
    puVar51 = puStack_180;
    if ((uVar31 & 1) == 0) {
      puVar51 = (undefined7 *)((long)&uStack_190 + 1);
    }
    if (puVar50 != (uint *)0x0) {
      pvVar53 = pvStack_140;
      if ((uVar43 & 1) == 0) {
        pvVar53 = (void *)((long)&uStack_150 + 1);
      }
      memmove(puVar51,pvVar53,(size_t)puVar50);
    }
    if (sVar20 != 0) {
      memmove((char *)((long)puVar51 + (long)puVar50),&local_c0,sVar20);
    }
    pvVar53 = pvStack_160;
    pcVar21 = pcStack_168;
    uVar43 = uStack_170;
    ((char *)((long)puVar51 + (long)puVar50))[sVar20] = '\0';
    if ((uVar43 & 1) == 0) {
      pvVar53 = (void *)((long)&uStack_170 + 1);
      pcVar21 = (char *)(uVar43 >> 1 & 0x7f);
    }
    puVar22 = (ulong *)FUN_0081c200(&uStack_190,pvVar53,pcVar21);
    uVar43 = puVar22[1];
    puVar50 = (uint *)puVar22[2];
    puVar22[1] = 0;
    puVar22[2] = 0;
    uVar57 = *puVar22;
    *puVar22 = 0;
    sVar20 = strlen((char *)&local_110);
    uVar39 = uStack_150;
    param_3 = (char *)(uStack_150 & 0xff);
    puVar41 = (uint *)(uStack_150 >> 1 & 0x7f);
    if ((uStack_150 & 1) != 0) {
      puVar41 = puStack_148;
    }
    pcVar21 = (char *)((long)puVar41 + sVar20);
    if (pcVar21 < (char *)0xfffffffffffffff8) {
      if (&DAT_00000016 < pcVar21) {
        uVar38 = 0x19;
        if (((ulong)pcVar21 | 7) != 0x17) {
          uVar38 = ((ulong)pcVar21 | 7) + 1;
        }
        pvStack_1e0 = (void *)FUN_00860984(uVar38);
        uStack_1f0 = uVar38 | 1;
        uVar31 = (uint)uStack_1f0 & 0xff;
        pcStack_1e8 = pcVar21;
      }
      else {
        uVar31 = (int)pcVar21 << 1;
        pcStack_1e8 = (char *)0x0;
        pvStack_1e0 = (void *)0x0;
        uStack_1f0 = (ulong)(byte)uVar31;
      }
      pvVar53 = pvStack_1e0;
      if ((uVar31 & 1) == 0) {
        pvVar53 = (void *)((long)&uStack_1f0 + 1);
      }
      if (sVar20 != 0) {
        memcpy(pvVar53,&local_110,sVar20);
      }
      if (puVar41 != (uint *)0x0) {
        pvVar2 = pvStack_140;
        if ((uVar39 & 1) == 0) {
          pvVar2 = (void *)((long)&uStack_150 + 1);
        }
        memmove((void *)((long)pvVar53 + sVar20),pvVar2,(size_t)puVar41);
      }
      *(char *)((long)((long)pvVar53 + sVar20) + (long)puVar41) = '\0';
      sVar20 = strlen((char *)&local_c0);
      pauVar24 = (undefined1 (*) [16])FUN_0081c200(&uStack_1f0,&local_c0,sVar20);
      puStack_1c0 = *(undefined7 **)pauVar24[1];
      auVar65 = *pauVar24;
      pcStack_1c8 = auVar65._8_8_;
      bStack_1d0 = auVar65[0];
      uStack_1cf = auVar65._1_7_;
      *(undefined8 *)(*pauVar24 + 8) = 0;
      *(undefined8 *)pauVar24[1] = 0;
      *(undefined8 *)*pauVar24 = 0;
      pcVar21 = (char *)(uStack_170 >> 1 & 0x7f);
      pvVar53 = (void *)((ulong)&uStack_170 | 1);
      if ((uStack_170 & 1) != 0) {
        pcVar21 = pcStack_168;
        pvVar53 = pvStack_160;
      }
      pauVar24 = (undefined1 (*) [16])FUN_0081c200(&bStack_1d0,pvVar53,pcVar21);
      pvStack_1a0 = *(void **)pauVar24[1];
      puStack_1a8 = SUB168(*pauVar24,8);
      uStack_1b0 = SUB168(*pauVar24,0);
      *(undefined8 *)(*pauVar24 + 8) = 0;
      *(undefined8 *)pauVar24[1] = 0;
      *(undefined8 *)*pauVar24 = 0;
      puVar22 = (ulong *)FUN_0081c200(&uStack_1b0,&DAT_0014fd04,1);
LAB_007d116c:
      uVar37 = puVar22[2];
      uVar39 = *puVar22;
      uVar38 = puVar22[1];
      *puVar22 = 0;
      puVar22[1] = 0;
      puVar22[2] = 0;
      *param_1 = uVar57;
      param_1[1] = uVar43;
      param_1[2] = (ulong)puVar50;
      param_1[4] = uVar38;
      param_1[3] = uVar39;
      param_1[5] = uVar37;
      if ((uStack_1b0 & 1) != 0) {
        free(pvStack_1a0);
      }
      pvVar53 = pvStack_1e0;
      if ((bStack_1d0 & 1) != 0) {
        free(puStack_1c0);
        pvVar53 = pvStack_1e0;
      }
      pvStack_1e0 = pvVar53;
      if ((uStack_1f0 & 1) != 0) goto LAB_007d11e4;
      goto LAB_007d11e8;
    }
    goto LAB_007d1f64;
  case 0x1d:
    lVar40 = *(long *)(param_2 + 0x130);
    uVar43 = (*(long *)(param_2 + 0x138) - lVar40 >> 4) * -0x3333333333333333;
    if ((byte)param_3[0xd] < uVar43) {
      lVar44 = lVar40 + (ulong)(byte)param_3[0xd] * 0x50;
      bVar54 = (*(undefined1 (*) [16])(lVar44 + 0x20))[0];
      uVar39 = (ulong)(bVar54 >> 1);
      if ((bVar54 & 1) != 0) {
        uVar39 = *(ulong *)(lVar44 + 0x28);
      }
      if (uVar39 == 0) goto code_r0x007cf514;
      if ((bVar54 & 1) == 0) {
        pvStack_140 = *(void **)(lVar44 + 0x30);
        auVar65 = *(undefined1 (*) [16])(lVar44 + 0x20);
        puStack_148 = auVar65._8_8_;
        uStack_150 = auVar65._0_8_;
        bVar54 = param_3[0x10];
        goto joined_r0x007cf530;
      }
      FUN_0024a7cc(&uStack_150,*(undefined8 *)(lVar44 + 0x30),*(ulong *)(lVar44 + 0x28));
      lVar40 = *(long *)(param_2 + 0x130);
      uVar39 = (ulong)(byte)param_3[0x10];
      if (uVar39 < (ulong)((*(long *)(param_2 + 0x138) - lVar40 >> 4) * -0x3333333333333333))
      goto code_r0x007cf534;
code_r0x007d0f54:
      uStack_170 = CONCAT35(uStack_170._5_3_,0x6c696e06);
    }
    else {
code_r0x007cf514:
      uStack_150 = CONCAT35(uStack_150._5_3_,0x6c696e06);
      bVar54 = param_3[0x10];
joined_r0x007cf530:
      uVar39 = (ulong)bVar54;
      if (uVar43 <= uVar39) goto code_r0x007d0f54;
code_r0x007cf534:
      lVar40 = lVar40 + uVar39 * 0x50;
      bVar54 = (*(undefined1 (*) [16])(lVar40 + 0x20))[0];
      uVar43 = (ulong)(bVar54 >> 1);
      if ((bVar54 & 1) != 0) {
        uVar43 = *(ulong *)(lVar40 + 0x28);
      }
      if (uVar43 == 0) goto code_r0x007d0f54;
      if ((bVar54 & 1) == 0) {
        pvStack_160 = *(void **)(lVar40 + 0x30);
        auVar65 = *(undefined1 (*) [16])(lVar40 + 0x20);
        pcStack_168 = auVar65._8_8_;
        uStack_170 = auVar65._0_8_;
      }
      else {
        FUN_0024a7cc(&uStack_170,*(undefined8 *)(lVar40 + 0x30));
      }
    }
    uVar43 = uStack_150;
    param_3 = (char *)(uStack_150 & 0xff);
    puVar41 = (uint *)(uStack_150 >> 1 & 0x7f);
    if ((uStack_150 & 1) != 0) {
      puVar41 = puStack_148;
    }
    pcVar21 = (char *)((long)puVar41 + 3);
    if ((char *)0xfffffffffffffff7 < pcVar21) goto LAB_007d1ebc;
    if (&DAT_00000016 < pcVar21) {
      uVar39 = 0x19;
      if (((ulong)pcVar21 | 7) != 0x17) {
        uVar39 = ((ulong)pcVar21 | 7) + 1;
      }
      puVar51 = (undefined7 *)FUN_00860984(uVar39);
      uStack_190 = uVar39 | 1;
      pcStack_188 = pcVar21;
      puStack_180 = puVar51;
LAB_007d0fd8:
      pvVar53 = pvStack_140;
      if ((uVar43 & 1) == 0) {
        pvVar53 = (void *)((long)&uStack_150 + 1);
      }
      memmove(puVar51,pvVar53,(size_t)puVar41);
    }
    else {
      pcStack_188 = (char *)0x0;
      puVar51 = (undefined7 *)((ulong)&uStack_190 | 1);
      puStack_180 = (undefined7 *)0x0;
      uStack_190 = (ulong)(byte)((int)pcVar21 << 1);
      if (puVar41 != (uint *)0x0) goto LAB_007d0fd8;
    }
    bVar18 = (uStack_170 & 1) == 0;
    pvVar53 = pvStack_160;
    if (bVar18) {
      pvVar53 = (void *)((long)&uStack_170 + 1);
    }
    builtin_strncpy((char *)((long)puVar51 + (long)puVar41)," < ",4);
    pcVar21 = (char *)(uStack_170 >> 1 & 0x7f);
    if (!bVar18) {
      pcVar21 = pcStack_168;
    }
    puVar22 = (ulong *)FUN_0081c200(&uStack_190,pvVar53,pcVar21);
    uVar43 = puVar22[1];
    puVar50 = (uint *)puVar22[2];
    puVar22[1] = 0;
    puVar22[2] = 0;
    uVar57 = *puVar22;
    *puVar22 = 0;
    sVar20 = strlen((char *)&local_110);
    uVar39 = uStack_150;
    param_3 = (char *)(uStack_150 & 0xff);
    puVar41 = (uint *)(uStack_150 >> 1 & 0x7f);
    if ((uStack_150 & 1) != 0) {
      puVar41 = puStack_148;
    }
    pcVar21 = (char *)((long)puVar41 + sVar20);
    if (pcVar21 < (char *)0xfffffffffffffff8) {
      if (&DAT_00000016 < pcVar21) {
        uVar38 = 0x19;
        if (((ulong)pcVar21 | 7) != 0x17) {
          uVar38 = ((ulong)pcVar21 | 7) + 1;
        }
        pvStack_1e0 = (void *)FUN_00860984(uVar38);
        uStack_1f0 = uVar38 | 1;
        uVar31 = (uint)uStack_1f0 & 0xff;
        pcStack_1e8 = pcVar21;
      }
      else {
        uVar31 = (int)pcVar21 << 1;
        pcStack_1e8 = (char *)0x0;
        pvStack_1e0 = (void *)0x0;
        uStack_1f0 = (ulong)(byte)uVar31;
      }
      pvVar53 = pvStack_1e0;
      if ((uVar31 & 1) == 0) {
        pvVar53 = (void *)((long)&uStack_1f0 + 1);
      }
      if (sVar20 != 0) {
        memcpy(pvVar53,&local_110,sVar20);
      }
      if (puVar41 != (uint *)0x0) {
        pvVar2 = pvStack_140;
        if ((uVar39 & 1) == 0) {
          pvVar2 = (void *)((long)&uStack_150 + 1);
        }
        memmove((void *)((long)pvVar53 + sVar20),pvVar2,(size_t)puVar41);
      }
      *(char *)((long)((long)pvVar53 + sVar20) + (long)puVar41) = '\0';
      pauVar24 = (undefined1 (*) [16])FUN_0081c200(&uStack_1f0,&DAT_00157650,3);
      puStack_1c0 = *(undefined7 **)pauVar24[1];
      auVar65 = *pauVar24;
      pcStack_1c8 = auVar65._8_8_;
      bStack_1d0 = auVar65[0];
      uStack_1cf = auVar65._1_7_;
      *(undefined8 *)(*pauVar24 + 8) = 0;
      *(undefined8 *)pauVar24[1] = 0;
      *(undefined8 *)*pauVar24 = 0;
      pcVar21 = (char *)(uStack_170 >> 1 & 0x7f);
      pvVar53 = (void *)((ulong)&uStack_170 | 1);
      if ((uStack_170 & 1) != 0) {
        pcVar21 = pcStack_168;
        pvVar53 = pvStack_160;
      }
      pauVar24 = (undefined1 (*) [16])FUN_0081c200(&bStack_1d0,pvVar53,pcVar21);
      pvStack_1a0 = *(void **)pauVar24[1];
      puStack_1a8 = SUB168(*pauVar24,8);
      uStack_1b0 = SUB168(*pauVar24,0);
      *(undefined8 *)(*pauVar24 + 8) = 0;
      *(undefined8 *)pauVar24[1] = 0;
      *(undefined8 *)*pauVar24 = 0;
      puVar22 = (ulong *)FUN_0081c200(&uStack_1b0,&DAT_0014fd04,1);
      goto LAB_007d116c;
    }
    goto LAB_007d1f80;
  case 0x1e:
    lVar40 = *(long *)(param_2 + 0x130);
    uVar43 = (*(long *)(param_2 + 0x138) - lVar40 >> 4) * -0x3333333333333333;
    if ((byte)param_3[0xd] < uVar43) {
      lVar44 = lVar40 + (ulong)(byte)param_3[0xd] * 0x50;
      bVar54 = (*(undefined1 (*) [16])(lVar44 + 0x20))[0];
      uVar39 = (ulong)(bVar54 >> 1);
      if ((bVar54 & 1) != 0) {
        uVar39 = *(ulong *)(lVar44 + 0x28);
      }
      if (uVar39 == 0) goto code_r0x007cf244;
      if ((bVar54 & 1) == 0) {
        pvStack_140 = *(void **)(lVar44 + 0x30);
        auVar65 = *(undefined1 (*) [16])(lVar44 + 0x20);
        puStack_148 = auVar65._8_8_;
        uStack_150 = auVar65._0_8_;
        bVar54 = param_3[0x10];
        goto joined_r0x007cf260;
      }
      FUN_0024a7cc(&uStack_150,*(undefined8 *)(lVar44 + 0x30),*(ulong *)(lVar44 + 0x28));
      lVar40 = *(long *)(param_2 + 0x130);
      uVar39 = (ulong)(byte)param_3[0x10];
      if (uVar39 < (ulong)((*(long *)(param_2 + 0x138) - lVar40 >> 4) * -0x3333333333333333))
      goto code_r0x007cf264;
code_r0x007d026c:
      uStack_170 = CONCAT35(uStack_170._5_3_,0x6c696e06);
    }
    else {
code_r0x007cf244:
      uStack_150 = CONCAT35(uStack_150._5_3_,0x6c696e06);
      bVar54 = param_3[0x10];
joined_r0x007cf260:
      uVar39 = (ulong)bVar54;
      if (uVar43 <= uVar39) goto code_r0x007d026c;
code_r0x007cf264:
      lVar40 = lVar40 + uVar39 * 0x50;
      bVar54 = *(byte *)(lVar40 + 0x20);
      uVar43 = (ulong)(bVar54 >> 1);
      if ((bVar54 & 1) != 0) {
        uVar43 = *(ulong *)(lVar40 + 0x28);
      }
      if (uVar43 == 0) goto code_r0x007d026c;
      if ((bVar54 & 1) == 0) {
        pvStack_160 = *(void **)(lVar40 + 0x30);
        uStack_170 = *(ulong *)(lVar40 + 0x20);
        pcStack_168 = *(char **)(lVar40 + 0x28);
      }
      else {
        FUN_0024a7cc(&uStack_170,*(undefined8 *)(lVar40 + 0x30));
      }
    }
    uVar43 = uStack_150;
    param_3 = (char *)(uStack_150 & 0xff);
    puVar50 = (uint *)(uStack_150 >> 1 & 0x7f);
    if ((uStack_150 & 1) != 0) {
      puVar50 = puStack_148;
    }
    sVar20 = strlen((char *)&local_100);
    pcVar21 = (char *)((long)puVar50 + sVar20);
    if ((char *)0xfffffffffffffff7 < pcVar21) goto LAB_007d1e4c;
    if (&DAT_00000016 < pcVar21) {
      uVar39 = 0x19;
      if (((ulong)pcVar21 | 7) != 0x17) {
        uVar39 = ((ulong)pcVar21 | 7) + 1;
      }
      puStack_180 = (undefined7 *)FUN_00860984(uVar39);
      uStack_190 = uVar39 | 1;
      uVar31 = (uint)uStack_190 & 0xff;
      pcStack_188 = pcVar21;
    }
    else {
      uVar31 = (int)pcVar21 << 1;
      pcStack_188 = (char *)0x0;
      puStack_180 = (undefined7 *)0x0;
      uStack_190 = (ulong)(byte)uVar31;
    }
    puVar51 = puStack_180;
    if ((uVar31 & 1) == 0) {
      puVar51 = (undefined7 *)((long)&uStack_190 + 1);
    }
    if (puVar50 != (uint *)0x0) {
      pvVar53 = pvStack_140;
      if ((uVar43 & 1) == 0) {
        pvVar53 = (void *)((long)&uStack_150 + 1);
      }
      memmove(puVar51,pvVar53,(size_t)puVar50);
    }
    if (sVar20 != 0) {
      memmove((char *)((long)puVar51 + (long)puVar50),&local_100,sVar20);
    }
    pvVar53 = pvStack_160;
    pcVar21 = pcStack_168;
    uVar43 = uStack_170;
    ((char *)((long)puVar51 + (long)puVar50))[sVar20] = '\0';
    if ((uVar43 & 1) == 0) {
      pvVar53 = (void *)((long)&uStack_170 + 1);
      pcVar21 = (char *)(uVar43 >> 1 & 0x7f);
    }
    puVar22 = (ulong *)FUN_0081c200(&uStack_190,pvVar53,pcVar21);
    uVar39 = uStack_150;
    uVar43 = puVar22[1];
    puVar50 = (uint *)puVar22[2];
    puVar22[1] = 0;
    puVar22[2] = 0;
    uVar57 = *puVar22;
    *puVar22 = 0;
    param_3 = (char *)(uStack_150 & 0xff);
    puVar41 = (uint *)(uStack_150 >> 1 & 0x7f);
    if ((uStack_150 & 1) != 0) {
      puVar41 = puStack_148;
    }
    sVar20 = strlen((char *)&local_b0);
    puVar23 = (uint *)((long)puVar41 + sVar20);
    if (puVar23 < (uint *)0xfffffffffffffff8) {
      if (&DAT_00000016 < puVar23) {
        uVar38 = 0x19;
        if (((ulong)puVar23 | 7) != 0x17) {
          uVar38 = ((ulong)puVar23 | 7) + 1;
        }
        pvStack_1a0 = (void *)FUN_00860984(uVar38);
        uStack_1b0 = uVar38 | 1;
        uVar31 = (uint)uStack_1b0 & 0xff;
        puStack_1a8 = puVar23;
      }
      else {
        uVar31 = (int)puVar23 << 1;
        puStack_1a8 = (uint *)0x0;
        pvStack_1a0 = (void *)0x0;
        uStack_1b0 = (ulong)(byte)uVar31;
      }
      pvVar53 = pvStack_1a0;
      if ((uVar31 & 1) == 0) {
        pvVar53 = (void *)((long)&uStack_1b0 + 1);
      }
      if (puVar41 != (uint *)0x0) {
        pvVar2 = pvStack_140;
        if ((uVar39 & 1) == 0) {
          pvVar2 = (void *)((long)&uStack_150 + 1);
        }
        memmove(pvVar53,pvVar2,(size_t)puVar41);
      }
      if (sVar20 != 0) {
        memmove((char *)((long)pvVar53 + (long)puVar41),&local_b0,sVar20);
      }
      pvVar2 = pvStack_160;
      pcVar1 = pcStack_168;
      uVar39 = uStack_170;
      ((char *)((long)pvVar53 + (long)puVar41))[sVar20] = '\0';
      pcVar21 = (char *)(uVar39 >> 1 & 0x7f);
      pvVar53 = (void *)((ulong)&uStack_170 | 1);
      if ((uVar39 & 1) != 0) {
        pcVar21 = pcVar1;
        pvVar53 = pvVar2;
      }
      puVar22 = (ulong *)FUN_0081c200(&uStack_1b0,pvVar53,pcVar21);
      goto LAB_007d0450;
    }
LAB_007d1f48:
    if (*(long *)(lVar7 + 0x28) == local_78) {
      FUN_001f3b50(&uStack_1b0);
LAB_007d1f64:
      if (*(long *)(lVar7 + 0x28) == local_78) {
        FUN_001f3b50(&uStack_1f0);
LAB_007d1f80:
        if (*(long *)(lVar7 + 0x28) == local_78) {
          FUN_001f3b50(&uStack_1f0);
LAB_007d1f9c:
          if (*(long *)(lVar7 + 0x28) == local_78) {
            FUN_001f3b50(&uStack_1f0);
LAB_007d1fb8:
            if (*(long *)(lVar7 + 0x28) == local_78) {
              FUN_001f3b50(&uStack_1f0);
LAB_007d1fd4:
              if (*(long *)(lVar7 + 0x28) == local_78) {
                FUN_001f3b50(&bStack_1d0);
LAB_007d1ff0:
                if (*(long *)(lVar7 + 0x28) == local_78) {
                  FUN_001f3b50(&bStack_1d0);
LAB_007d200c:
                  if (*(long *)(lVar7 + 0x28) == local_78) {
                    FUN_001f3b50(&uStack_190);
LAB_007d2028:
                    if (*(long *)(lVar7 + 0x28) == local_78) {
                      FUN_001f3b50(&uStack_1b0);
code_r0x007d2044:
                      if (*(long *)(lVar7 + 0x28) == local_78) {
                        FUN_001f3b50(&uStack_170);
LAB_007d2060:
                        if (*(long *)(lVar7 + 0x28) == local_78) {
                          FUN_001f3b50(&uStack_190);
LAB_007d207c:
                          if (*(long *)(lVar7 + 0x28) == local_78) {
                            FUN_001f3b50(&uStack_190);
LAB_007d2098:
                            if (*(long *)(lVar7 + 0x28) == local_78) {
                              FUN_001f3b50(&uStack_1b0);
code_r0x007d20b4:
                              if (*(long *)(lVar7 + 0x28) == local_78) {
                                FUN_001f3b50(&uStack_170);
LAB_007d20d0:
                                if (*(long *)(lVar7 + 0x28) == local_78) {
                                  FUN_001f3b50(&uStack_190);
LAB_007d20ec:
                                  if (*(long *)(lVar7 + 0x28) == local_78) {
                                    FUN_001f3b50(&uStack_190);
LAB_007d2108:
                                    if (*(long *)(lVar7 + 0x28) == local_78) {
                                      uVar25 = FUN_001f3b50(&uStack_1b0);
                                      if (((ulong)param_3 & 1) != 0) {
                                        free(puVar50);
                                      }
                                      if ((uStack_150 & 1) != 0) {
                                        free(pvStack_140);
                                      }
                                      if (*(long *)(lVar7 + 0x28) == local_78) {
                                        FUN_0085cbfc(uVar25);
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LAB_007d278c;
  case 0x1f:
    lVar40 = *(long *)(param_2 + 0x130);
    uVar43 = (*(long *)(param_2 + 0x138) - lVar40 >> 4) * -0x3333333333333333;
    if ((byte)param_3[0xd] < uVar43) {
      lVar44 = lVar40 + (ulong)(byte)param_3[0xd] * 0x50;
      bVar54 = (*(undefined1 (*) [16])(lVar44 + 0x20))[0];
      uVar39 = (ulong)(bVar54 >> 1);
      if ((bVar54 & 1) != 0) {
        uVar39 = *(ulong *)(lVar44 + 0x28);
      }
      if (uVar39 == 0) goto code_r0x007cf400;
      if ((bVar54 & 1) == 0) {
        pvStack_140 = *(void **)(lVar44 + 0x30);
        auVar65 = *(undefined1 (*) [16])(lVar44 + 0x20);
        puStack_148 = auVar65._8_8_;
        uStack_150 = auVar65._0_8_;
        bVar54 = param_3[0x10];
        goto joined_r0x007cf41c;
      }
      FUN_0024a7cc(&uStack_150,*(undefined8 *)(lVar44 + 0x30),*(ulong *)(lVar44 + 0x28));
      lVar40 = *(long *)(param_2 + 0x130);
      uVar39 = (ulong)(byte)param_3[0x10];
      if (uVar39 < (ulong)((*(long *)(param_2 + 0x138) - lVar40 >> 4) * -0x3333333333333333))
      goto code_r0x007cf420;
code_r0x007d0730:
      uStack_170 = CONCAT35(uStack_170._5_3_,0x6c696e06);
    }
    else {
code_r0x007cf400:
      uStack_150 = CONCAT35(uStack_150._5_3_,0x6c696e06);
      bVar54 = param_3[0x10];
joined_r0x007cf41c:
      uVar39 = (ulong)bVar54;
      if (uVar43 <= uVar39) goto code_r0x007d0730;
code_r0x007cf420:
      lVar40 = lVar40 + uVar39 * 0x50;
      bVar54 = *(byte *)(lVar40 + 0x20);
      uVar43 = (ulong)(bVar54 >> 1);
      if ((bVar54 & 1) != 0) {
        uVar43 = *(ulong *)(lVar40 + 0x28);
      }
      if (uVar43 == 0) goto code_r0x007d0730;
      if ((bVar54 & 1) == 0) {
        pvStack_160 = *(void **)(lVar40 + 0x30);
        uStack_170 = *(ulong *)(lVar40 + 0x20);
        pcStack_168 = *(char **)(lVar40 + 0x28);
      }
      else {
        FUN_0024a7cc(&uStack_170,*(undefined8 *)(lVar40 + 0x30));
      }
    }
    sVar20 = strlen((char *)&local_110);
    uVar43 = uStack_150;
    param_3 = (char *)(uStack_150 & 0xff);
    puVar41 = (uint *)(uStack_150 >> 1 & 0x7f);
    if ((uStack_150 & 1) != 0) {
      puVar41 = puStack_148;
    }
    pcVar21 = (char *)((long)puVar41 + sVar20);
    if ((char *)0xfffffffffffffff7 < pcVar21) goto LAB_007d1e68;
    if (&DAT_00000016 < pcVar21) {
      lVar40 = 0x19;
      if (((ulong)pcVar21 | 7) != 0x17) {
        lVar40 = ((ulong)pcVar21 | 7) + 1;
      }
      puStack_1c0 = (undefined7 *)FUN_00860984(lVar40);
      bStack_1d0 = 1;
      uStack_1cf = (undefined7)((ulong)lVar40 >> 8);
      bVar18 = true;
      pcStack_1c8 = pcVar21;
    }
    else {
      bVar18 = false;
      uStack_1cf = 0;
      pcStack_1c8 = (char *)0x0;
      puStack_1c0 = (undefined7 *)0x0;
      bStack_1d0 = 0;
    }
    puVar51 = puStack_1c0;
    if (!bVar18) {
      puVar51 = &uStack_1cf;
    }
    if (sVar20 != 0) {
      memcpy(puVar51,&local_110,sVar20);
    }
    if (puVar41 != (uint *)0x0) {
      pvVar53 = pvStack_140;
      if ((uVar43 & 1) == 0) {
        pvVar53 = (void *)((long)&uStack_150 + 1);
      }
      memmove((void *)((long)puVar51 + sVar20),pvVar53,(size_t)puVar41);
    }
    *(char *)((long)((long)puVar51 + sVar20) + (long)puVar41) = '\0';
    sVar20 = strlen((char *)&local_c0);
    pauVar24 = (undefined1 (*) [16])FUN_0081c200(&bStack_1d0,&local_c0,sVar20);
    pvStack_1a0 = *(void **)pauVar24[1];
    puStack_1a8 = SUB168(*pauVar24,8);
    uStack_1b0 = SUB168(*pauVar24,0);
    *(undefined8 *)(*pauVar24 + 8) = 0;
    *(undefined8 *)pauVar24[1] = 0;
    *(undefined8 *)*pauVar24 = 0;
    if ((uStack_170 & 1) == 0) {
      pcVar21 = (char *)(uStack_170 >> 1 & 0x7f);
      pvVar53 = (void *)((long)&uStack_170 + 1);
    }
    else {
      pcVar21 = pcStack_168;
      pvVar53 = pvStack_160;
    }
    pauVar24 = (undefined1 (*) [16])FUN_0081c200(&uStack_1b0,pvVar53,pcVar21);
    puStack_180 = *(undefined7 **)pauVar24[1];
    pcStack_188 = SUB168(*pauVar24,8);
    uStack_190 = SUB168(*pauVar24,0);
    *(undefined8 *)(*pauVar24 + 8) = 0;
    *(undefined8 *)pauVar24[1] = 0;
    *(undefined8 *)*pauVar24 = 0;
    puVar22 = (ulong *)FUN_0081c200(&uStack_190,&DAT_0014fd04,1);
    uVar39 = uStack_150;
    uVar43 = puVar22[1];
    puVar50 = (uint *)puVar22[2];
    puVar22[1] = 0;
    puVar22[2] = 0;
    uVar57 = *puVar22;
    *puVar22 = 0;
    param_3 = (char *)(uStack_150 & 0xff);
    puVar41 = (uint *)(uStack_150 >> 1 & 0x7f);
    if ((uStack_150 & 1) != 0) {
      puVar41 = puStack_148;
    }
    sVar20 = strlen((char *)&local_c0);
    pcVar21 = (char *)((long)puVar41 + sVar20);
    if (pcVar21 < (char *)0xfffffffffffffff8) {
      if (&DAT_00000016 < pcVar21) {
        uVar38 = 0x19;
        if (((ulong)pcVar21 | 7) != 0x17) {
          uVar38 = ((ulong)pcVar21 | 7) + 1;
        }
        pvStack_1e0 = (void *)FUN_00860984(uVar38);
        uStack_1f0 = uVar38 | 1;
        uVar31 = (uint)uStack_1f0 & 0xff;
        pcStack_1e8 = pcVar21;
      }
      else {
        uVar31 = (int)pcVar21 << 1;
        pcStack_1e8 = (char *)0x0;
        pvStack_1e0 = (void *)0x0;
        uStack_1f0 = (ulong)(byte)uVar31;
      }
      pvVar53 = pvStack_1e0;
      if ((uVar31 & 1) == 0) {
        pvVar53 = (void *)((long)&uStack_1f0 + 1);
      }
      if (puVar41 != (uint *)0x0) {
        pvVar2 = pvStack_140;
        if ((uVar39 & 1) == 0) {
          pvVar2 = (void *)((long)&uStack_150 + 1);
        }
        memmove(pvVar53,pvVar2,(size_t)puVar41);
      }
      if (sVar20 != 0) {
        memmove((char *)((long)pvVar53 + (long)puVar41),&local_c0,sVar20);
      }
      pvVar2 = pvStack_160;
      pcVar1 = pcStack_168;
      uVar39 = uStack_170;
      ((char *)((long)pvVar53 + (long)puVar41))[sVar20] = '\0';
      pcVar21 = (char *)(uVar39 >> 1 & 0x7f);
      pvVar53 = (void *)((ulong)&uStack_170 | 1);
      if ((uVar39 & 1) != 0) {
        pcVar21 = pcVar1;
        pvVar53 = pvVar2;
      }
      puVar22 = (ulong *)FUN_0081c200(&uStack_1f0,pvVar53,pcVar21);
      uVar37 = puVar22[2];
      uVar39 = *puVar22;
      uVar38 = puVar22[1];
      *puVar22 = 0;
      puVar22[1] = 0;
      puVar22[2] = 0;
      *param_1 = uVar57;
      param_1[1] = uVar43;
      param_1[2] = (ulong)puVar50;
      param_1[4] = uVar38;
      param_1[3] = uVar39;
      param_1[5] = uVar37;
joined_r0x007d0c80:
      if ((uStack_1f0 & 1) != 0) {
        free(pvStack_1e0);
      }
      if ((uStack_190 & 1) != 0) {
        free(puStack_180);
        if ((uStack_1b0 & 1) == 0) goto LAB_007d09b8;
LAB_007d09dc:
        free(pvStack_1a0);
        if ((bStack_1d0 & 1) == 0) goto LAB_007d1200;
LAB_007d09f4:
        puVar51 = puStack_1c0;
        goto LAB_007d11f8;
      }
      if ((uStack_1b0 & 1) != 0) goto LAB_007d09dc;
LAB_007d09b8:
      if ((bStack_1d0 & 1) != 0) goto LAB_007d09f4;
      goto LAB_007d1200;
    }
    goto LAB_007d1f9c;
  case 0x20:
    lVar40 = *(long *)(param_2 + 0x130);
    uVar43 = (*(long *)(param_2 + 0x138) - lVar40 >> 4) * -0x3333333333333333;
    if ((byte)param_3[0xd] < uVar43) {
      lVar44 = lVar40 + (ulong)(byte)param_3[0xd] * 0x50;
      bVar54 = (*(undefined1 (*) [16])(lVar44 + 0x20))[0];
      uVar39 = (ulong)(bVar54 >> 1);
      if ((bVar54 & 1) != 0) {
        uVar39 = *(ulong *)(lVar44 + 0x28);
      }
      if (uVar39 == 0) goto code_r0x007cf45c;
      if ((bVar54 & 1) == 0) {
        pvStack_140 = *(void **)(lVar44 + 0x30);
        auVar65 = *(undefined1 (*) [16])(lVar44 + 0x20);
        puStack_148 = auVar65._8_8_;
        uStack_150 = auVar65._0_8_;
        bVar54 = param_3[0x10];
        goto joined_r0x007cf478;
      }
      FUN_0024a7cc(&uStack_150,*(undefined8 *)(lVar44 + 0x30),*(ulong *)(lVar44 + 0x28));
      lVar40 = *(long *)(param_2 + 0x130);
      uVar39 = (ulong)(byte)param_3[0x10];
      if (uVar39 < (ulong)((*(long *)(param_2 + 0x138) - lVar40 >> 4) * -0x3333333333333333))
      goto code_r0x007cf47c;
code_r0x007d0a44:
      uStack_170 = CONCAT35(uStack_170._5_3_,0x6c696e06);
    }
    else {
code_r0x007cf45c:
      uStack_150 = CONCAT35(uStack_150._5_3_,0x6c696e06);
      bVar54 = param_3[0x10];
joined_r0x007cf478:
      uVar39 = (ulong)bVar54;
      if (uVar43 <= uVar39) goto code_r0x007d0a44;
code_r0x007cf47c:
      lVar40 = lVar40 + uVar39 * 0x50;
      bVar54 = *(byte *)(lVar40 + 0x20);
      uVar43 = (ulong)(bVar54 >> 1);
      if ((bVar54 & 1) != 0) {
        uVar43 = *(ulong *)(lVar40 + 0x28);
      }
      if (uVar43 == 0) goto code_r0x007d0a44;
      if ((bVar54 & 1) == 0) {
        pvStack_160 = *(void **)(lVar40 + 0x30);
        uStack_170 = *(ulong *)(lVar40 + 0x20);
        pcStack_168 = *(char **)(lVar40 + 0x28);
      }
      else {
        FUN_0024a7cc(&uStack_170,*(undefined8 *)(lVar40 + 0x30));
      }
    }
    sVar20 = strlen((char *)&local_110);
    uVar43 = uStack_150;
    param_3 = (char *)(uStack_150 & 0xff);
    puVar41 = (uint *)(uStack_150 >> 1 & 0x7f);
    if ((uStack_150 & 1) != 0) {
      puVar41 = puStack_148;
    }
    pcVar21 = (char *)((long)puVar41 + sVar20);
    if ((char *)0xfffffffffffffff7 < pcVar21) goto LAB_007d1e84;
    if (&DAT_00000016 < pcVar21) {
      lVar40 = 0x19;
      if (((ulong)pcVar21 | 7) != 0x17) {
        lVar40 = ((ulong)pcVar21 | 7) + 1;
      }
      puStack_1c0 = (undefined7 *)FUN_00860984(lVar40);
      bStack_1d0 = 1;
      uStack_1cf = (undefined7)((ulong)lVar40 >> 8);
      bVar18 = true;
      pcStack_1c8 = pcVar21;
    }
    else {
      bVar18 = false;
      uStack_1cf = 0;
      pcStack_1c8 = (char *)0x0;
      puStack_1c0 = (undefined7 *)0x0;
      bStack_1d0 = 0;
    }
    puVar51 = puStack_1c0;
    if (!bVar18) {
      puVar51 = &uStack_1cf;
    }
    if (sVar20 != 0) {
      memcpy(puVar51,&local_110,sVar20);
    }
    if (puVar41 != (uint *)0x0) {
      pvVar53 = pvStack_140;
      if ((uVar43 & 1) == 0) {
        pvVar53 = (void *)((long)&uStack_150 + 1);
      }
      memmove((void *)((long)puVar51 + sVar20),pvVar53,(size_t)puVar41);
    }
    *(char *)((long)((long)puVar51 + sVar20) + (long)puVar41) = '\0';
    pauVar24 = (undefined1 (*) [16])FUN_0081c200(&bStack_1d0,&DAT_00157650,3);
    pvStack_1a0 = *(void **)pauVar24[1];
    puStack_1a8 = SUB168(*pauVar24,8);
    uStack_1b0 = SUB168(*pauVar24,0);
    *(undefined8 *)(*pauVar24 + 8) = 0;
    *(undefined8 *)pauVar24[1] = 0;
    *(undefined8 *)*pauVar24 = 0;
    if ((uStack_170 & 1) == 0) {
      pcVar21 = (char *)(uStack_170 >> 1 & 0x7f);
      pvVar53 = (void *)((long)&uStack_170 + 1);
    }
    else {
      pcVar21 = pcStack_168;
      pvVar53 = pvStack_160;
    }
    pauVar24 = (undefined1 (*) [16])FUN_0081c200(&uStack_1b0,pvVar53,pcVar21);
    puStack_180 = *(undefined7 **)pauVar24[1];
    pcStack_188 = SUB168(*pauVar24,8);
    uStack_190 = SUB168(*pauVar24,0);
    *(undefined8 *)(*pauVar24 + 8) = 0;
    *(undefined8 *)pauVar24[1] = 0;
    *(undefined8 *)*pauVar24 = 0;
    puVar22 = (ulong *)FUN_0081c200(&uStack_190,&DAT_0014fd04,1);
    uVar39 = uStack_150;
    uVar43 = puVar22[1];
    puVar50 = (uint *)puVar22[2];
    puVar22[1] = 0;
    puVar22[2] = 0;
    uVar57 = *puVar22;
    *puVar22 = 0;
    param_3 = (char *)(uStack_150 & 0xff);
    puVar41 = (uint *)(uStack_150 >> 1 & 0x7f);
    if ((uStack_150 & 1) != 0) {
      puVar41 = puStack_148;
    }
    pcVar21 = (char *)((long)puVar41 + 3);
    if (pcVar21 < (char *)0xfffffffffffffff8) {
      if (&DAT_00000016 < pcVar21) {
        uVar38 = 0x19;
        if (((ulong)pcVar21 | 7) != 0x17) {
          uVar38 = ((ulong)pcVar21 | 7) + 1;
        }
        pvVar53 = (void *)FUN_00860984(uVar38);
        uStack_1f0 = uVar38 | 1;
        pcStack_1e8 = pcVar21;
        pvStack_1e0 = pvVar53;
LAB_007d0c10:
        pvVar2 = pvStack_140;
        if ((uVar39 & 1) == 0) {
          pvVar2 = (void *)((long)&uStack_150 + 1);
        }
        memmove(pvVar53,pvVar2,(size_t)puVar41);
      }
      else {
        pcStack_1e8 = (char *)0x0;
        pvVar53 = (void *)((ulong)&uStack_1f0 | 1);
        pvStack_1e0 = (void *)0x0;
        uStack_1f0 = (ulong)(byte)((int)pcVar21 << 1);
        if (puVar41 != (uint *)0x0) goto LAB_007d0c10;
      }
      bVar18 = (uStack_170 & 1) != 0;
      pvVar2 = (void *)((ulong)&uStack_170 | 1);
      if (bVar18) {
        pvVar2 = pvStack_160;
      }
      builtin_strncpy((char *)((long)pvVar53 + (long)puVar41)," < ",4);
      pcVar21 = (char *)(uStack_170 >> 1 & 0x7f);
      if (bVar18) {
        pcVar21 = pcStack_168;
      }
      puVar22 = (ulong *)FUN_0081c200(&uStack_1f0,pvVar2,pcVar21);
      uVar37 = puVar22[2];
      uVar39 = *puVar22;
      uVar38 = puVar22[1];
      *puVar22 = 0;
      puVar22[1] = 0;
      puVar22[2] = 0;
      *param_1 = uVar57;
      param_1[1] = uVar43;
      param_1[2] = (ulong)puVar50;
      param_1[4] = uVar38;
      param_1[3] = uVar39;
      param_1[5] = uVar37;
      goto joined_r0x007d0c80;
    }
    goto LAB_007d1fb8;
  default:
    FUN_007dc0b4(param_1,&local_e0,&local_d0);
    break;
  case 0x38:
    lVar40 = *(long *)(param_2 + 0x130);
    puVar41 = (uint *)((*(long *)(param_2 + 0x138) - lVar40 >> 4) * -0x3333333333333333);
    puVar50 = (uint *)(ulong)(byte)param_3[0xd];
    uVar31 = (uint)(byte)param_3[0xd];
    if (puVar50 < puVar41) {
      lVar44 = lVar40 + (long)puVar50 * 0x50;
      bVar54 = (*(undefined1 (*) [16])(lVar44 + 0x20))[0];
      uVar43 = (ulong)(bVar54 >> 1);
      if ((bVar54 & 1) != 0) {
        uVar43 = *(ulong *)(lVar44 + 0x28);
      }
      if (uVar43 == 0) goto code_r0x007cf5d8;
      if ((bVar54 & 1) == 0) {
        pvStack_140 = *(void **)(lVar44 + 0x30);
        auVar65 = *(undefined1 (*) [16])(lVar44 + 0x20);
        puStack_148 = auVar65._8_8_;
        uStack_150 = auVar65._0_8_;
        goto joined_r0x007cf5f4;
      }
      FUN_0024a7cc(&uStack_150,*(undefined8 *)(lVar44 + 0x30));
      lVar40 = *(long *)(param_2 + 0x130);
      puVar41 = (uint *)((*(long *)(param_2 + 0x138) - lVar40 >> 4) * -0x3333333333333333);
      puVar23 = (uint *)(ulong)(uVar31 + 1);
      if (puVar23 < puVar41) goto code_r0x007cf5f8;
code_r0x007d1840:
      uStack_170 = CONCAT35(uStack_170._5_3_,0x6c696e06);
      puVar23 = (uint *)(ulong)(uVar31 + 2);
      if (puVar41 <= puVar23) goto LAB_007d18cc;
LAB_007d1860:
      lVar40 = lVar40 + (long)puVar23 * 0x50;
      bVar54 = *(byte *)(lVar40 + 0x20);
      uVar43 = (ulong)(bVar54 >> 1);
      if ((bVar54 & 1) != 0) {
        uVar43 = *(ulong *)(lVar40 + 0x28);
      }
      if (uVar43 == 0) goto LAB_007d18cc;
      if ((bVar54 & 1) == 0) {
        puStack_180 = *(undefined7 **)(lVar40 + 0x30);
        uStack_190 = *(ulong *)(lVar40 + 0x20);
        pcStack_188 = *(char **)(lVar40 + 0x28);
      }
      else {
        FUN_0024a7cc(&uStack_190,*(undefined8 *)(lVar40 + 0x30));
      }
    }
    else {
code_r0x007cf5d8:
      uStack_150 = CONCAT35(uStack_150._5_3_,0x6c696e06);
joined_r0x007cf5f4:
      puVar23 = (uint *)(ulong)(uVar31 + 1);
      if (puVar41 <= puVar23) goto code_r0x007d1840;
code_r0x007cf5f8:
      lVar44 = lVar40 + (long)puVar23 * 0x50;
      bVar54 = (*(undefined1 (*) [16])(lVar44 + 0x20))[0];
      uVar43 = (ulong)(bVar54 >> 1);
      if ((bVar54 & 1) != 0) {
        uVar43 = *(ulong *)(lVar44 + 0x28);
      }
      if (uVar43 == 0) goto code_r0x007d1840;
      if ((bVar54 & 1) != 0) {
        FUN_0024a7cc(&uStack_170,*(undefined8 *)(lVar44 + 0x30));
        lVar40 = *(long *)(param_2 + 0x130);
        puVar23 = (uint *)(ulong)(uVar31 + 2);
        if ((uint *)((*(long *)(param_2 + 0x138) - lVar40 >> 4) * -0x3333333333333333) <= puVar23)
        goto LAB_007d18cc;
        goto LAB_007d1860;
      }
      pvStack_160 = *(void **)(lVar44 + 0x30);
      auVar65 = *(undefined1 (*) [16])(lVar44 + 0x20);
      pcStack_168 = auVar65._8_8_;
      uStack_170 = auVar65._0_8_;
      puVar23 = (uint *)(ulong)(uVar31 + 2);
      if (puVar23 < puVar41) goto LAB_007d1860;
LAB_007d18cc:
      uStack_190 = CONCAT35(uStack_190._5_3_,0x6c696e06);
    }
    sVar20 = strlen((char *)&local_120);
    uVar43 = uStack_170;
    param_3 = (char *)(uStack_170 & 0xff);
    pcVar21 = (char *)(uStack_170 >> 1 & 0x7f);
    if ((uStack_170 & 1) != 0) {
      pcVar21 = pcStack_168;
    }
    pcVar1 = pcVar21 + sVar20;
    if ((char *)0xfffffffffffffff7 < pcVar1) goto LAB_007d1ef4;
    if (&DAT_00000016 < pcVar1) {
      uVar39 = 0x19;
      if (((ulong)pcVar1 | 7) != 0x17) {
        uVar39 = ((ulong)pcVar1 | 7) + 1;
      }
      pvStack_2b8 = (void *)FUN_00860984(uVar39);
      uStack_2c8 = uVar39 | 1;
      uVar31 = (uint)uStack_2c8 & 0xff;
      pcStack_2c0 = pcVar1;
    }
    else {
      uVar31 = (int)pcVar1 << 1;
      pcStack_2c0 = (char *)0x0;
      pvStack_2b8 = (void *)0x0;
      uStack_2c8 = (ulong)(byte)uVar31;
    }
    pvVar53 = pvStack_2b8;
    if ((uVar31 & 1) == 0) {
      pvVar53 = (void *)((long)&uStack_2c8 + 1);
    }
    if (sVar20 != 0) {
      memcpy(pvVar53,&local_120,sVar20);
    }
    if (pcVar21 != (char *)0x0) {
      pvVar2 = pvStack_160;
      if ((uVar43 & 1) == 0) {
        pvVar2 = (void *)((long)&uStack_170 + 1);
      }
      memmove((void *)((long)pvVar53 + sVar20),pvVar2,(size_t)pcVar21);
    }
    *(char *)((long)((long)pvVar53 + sVar20) + (long)pcVar21) = '\0';
    sVar20 = strlen((char *)&local_a0);
    pauVar24 = (undefined1 (*) [16])FUN_0081c200(&uStack_2c8,&local_a0,sVar20);
    pvStack_2a0 = *(void **)pauVar24[1];
    uStack_2a8 = SUB168(*pauVar24,8);
    uStack_2b0 = SUB168(*pauVar24,0);
    *(undefined8 *)(*pauVar24 + 8) = 0;
    *(undefined8 *)pauVar24[1] = 0;
    *(undefined8 *)*pauVar24 = 0;
    if ((uStack_190 & 1) == 0) {
      pcVar21 = (char *)(uStack_190 >> 1 & 0x7f);
      puVar51 = (undefined7 *)((long)&uStack_190 + 1);
    }
    else {
      pcVar21 = pcStack_188;
      puVar51 = puStack_180;
    }
    puVar22 = (ulong *)FUN_0081c200(&uStack_2b0,puVar51,pcVar21);
    pvStack_280 = (void *)puVar22[2];
    uStack_290 = *puVar22;
    uStack_288 = puVar22[1];
    puVar22[1] = 0;
    puVar22[2] = 0;
    *puVar22 = 0;
    sVar20 = strlen((char *)&local_c0);
    pauVar24 = (undefined1 (*) [16])FUN_0081c200(&uStack_290,&local_c0,sVar20);
    pvStack_260 = *(void **)pauVar24[1];
    uStack_268 = SUB168(*pauVar24,8);
    uStack_270 = SUB168(*pauVar24,0);
    *(undefined8 *)(*pauVar24 + 8) = 0;
    *(undefined8 *)pauVar24[1] = 0;
    *(undefined8 *)*pauVar24 = 0;
    if ((uStack_150 & 1) == 0) {
      puVar50 = (uint *)(uStack_150 >> 1 & 0x7f);
      pvVar53 = (void *)((long)&uStack_150 + 1);
    }
    else {
      puVar50 = puStack_148;
      pvVar53 = pvStack_140;
    }
    puVar22 = (ulong *)FUN_0081c200(&uStack_270,pvVar53,puVar50);
    pvStack_240 = (void *)puVar22[2];
    uStack_250 = *puVar22;
    uStack_248 = puVar22[1];
    puVar22[1] = 0;
    puVar22[2] = 0;
    *puVar22 = 0;
    sVar20 = strlen((char *)&local_130);
    pauVar24 = (undefined1 (*) [16])FUN_0081c200(&uStack_250,&local_130,sVar20);
    pvStack_220 = *(void **)pauVar24[1];
    uStack_228 = SUB168(*pauVar24,8);
    uStack_230 = SUB168(*pauVar24,0);
    *(undefined8 *)(*pauVar24 + 8) = 0;
    *(undefined8 *)pauVar24[1] = 0;
    *(undefined8 *)*pauVar24 = 0;
    puVar50 = (uint *)(uStack_150 >> 1 & 0x7f);
    pvVar53 = (void *)((ulong)&uStack_150 | 1);
    if ((uStack_150 & 1) != 0) {
      puVar50 = puStack_148;
      pvVar53 = pvStack_140;
    }
    puVar22 = (ulong *)FUN_0081c200(&uStack_230,pvVar53,puVar50);
    pvStack_200 = (void *)puVar22[2];
    uStack_210 = *puVar22;
    uStack_208 = puVar22[1];
    puVar22[1] = 0;
    puVar22[2] = 0;
    *puVar22 = 0;
    sVar20 = strlen((char *)&local_c0);
    pauVar24 = (undefined1 (*) [16])FUN_0081c200(&uStack_210,&local_c0,sVar20);
    pvStack_1e0 = *(void **)pauVar24[1];
    pcStack_1e8 = SUB168(*pauVar24,8);
    uStack_1f0 = SUB168(*pauVar24,0);
    *(undefined8 *)(*pauVar24 + 8) = 0;
    *(undefined8 *)pauVar24[1] = 0;
    *(undefined8 *)*pauVar24 = 0;
    pcVar21 = (char *)(uStack_190 >> 1 & 0x7f);
    puVar51 = (undefined7 *)((ulong)&uStack_190 | 1);
    if ((uStack_190 & 1) != 0) {
      pcVar21 = pcStack_188;
      puVar51 = puStack_180;
    }
    pauVar24 = (undefined1 (*) [16])FUN_0081c200(&uStack_1f0,puVar51,pcVar21);
    puStack_1c0 = *(undefined7 **)pauVar24[1];
    auVar65 = *pauVar24;
    pcStack_1c8 = auVar65._8_8_;
    bStack_1d0 = auVar65[0];
    uStack_1cf = auVar65._1_7_;
    *(undefined8 *)(*pauVar24 + 8) = 0;
    *(undefined8 *)pauVar24[1] = 0;
    *(undefined8 *)*pauVar24 = 0;
    puVar22 = (ulong *)FUN_0081c200(&bStack_1d0,&DAT_0014fd04,1);
    uStack_1b0 = *puVar22;
    puStack_1a8 = (uint *)puVar22[1];
    pvStack_1a0 = (void *)puVar22[2];
    puVar22[1] = 0;
    puVar22[2] = 0;
    *puVar22 = 0;
    if ((bStack_1d0 & 1) != 0) {
      free(puStack_1c0);
    }
    if ((uStack_1f0 & 1) != 0) {
      free(pvStack_1e0);
    }
    if ((uStack_210 & 1) != 0) {
      free(pvStack_200);
    }
    if ((uStack_230 & 1) != 0) {
      free(pvStack_220);
    }
    if ((uStack_250 & 1) != 0) {
      free(pvStack_240);
    }
    if ((uStack_270 & 1) != 0) {
      free(pvStack_260);
    }
    if ((uStack_290 & 1) != 0) {
      free(pvStack_280);
    }
    if ((uStack_2b0 & 1) != 0) {
      free(pvStack_2a0);
    }
    if ((uStack_2c8 & 1) != 0) {
      free(pvStack_2b8);
    }
    sVar20 = strlen((char *)&local_f0);
    puVar41 = puStack_1a8;
    uVar43 = uStack_1b0;
    puVar50 = (uint *)(uStack_1b0 >> 1 & 0x7f);
    if ((uStack_1b0 & 1) != 0) {
      puVar50 = puStack_1a8;
    }
    param_3 = (char *)((long)puVar50 + sVar20);
    if (param_3 < (char *)0xfffffffffffffff8) {
      if (&DAT_00000016 < param_3) {
        lVar40 = 0x19;
        if (((ulong)param_3 | 7) != 0x17) {
          lVar40 = ((ulong)param_3 | 7) + 1;
        }
        puStack_1c0 = (undefined7 *)FUN_00860984(lVar40);
        bStack_1d0 = 1;
        uStack_1cf = (undefined7)((ulong)lVar40 >> 8);
        bVar18 = true;
        pcStack_1c8 = param_3;
      }
      else {
        bVar18 = false;
        uStack_1cf = 0;
        pcStack_1c8 = (char *)0x0;
        puStack_1c0 = (undefined7 *)0x0;
        bStack_1d0 = 0;
      }
      puVar51 = puStack_1c0;
      if (!bVar18) {
        puVar51 = &uStack_1cf;
      }
      if (sVar20 != 0) {
        memcpy(puVar51,&local_f0,sVar20);
      }
      if (puVar50 != (uint *)0x0) {
        pvVar53 = pvStack_1a0;
        if ((uVar43 & 1) == 0) {
          pvVar53 = (void *)((long)&uStack_1b0 + 1);
        }
        memmove((void *)((long)puVar51 + sVar20),pvVar53,(size_t)puVar50);
      }
      *(char *)((long)((long)puVar51 + sVar20) + (long)puVar50) = '\0';
      param_1[1] = (ulong)pcStack_1c8;
      *param_1 = CONCAT71(uStack_1cf,bStack_1d0);
      param_1[2] = (ulong)puStack_1c0;
      if ((uVar43 & 1) == 0) {
        param_1[4] = (ulong)puStack_1a8;
        param_1[3] = uStack_1b0;
        param_1[5] = (ulong)pvStack_1a0;
        goto LAB_007d11e8;
      }
      FUN_0024a7cc(param_1 + 3,pvStack_1a0,puVar41);
LAB_007d0478:
      pvVar53 = pvStack_1a0;
LAB_007d11e4:
      free(pvVar53);
      goto LAB_007d11e8;
    }
    goto LAB_007d1ff0;
  case 0x39:
    lVar40 = *(long *)(param_2 + 0x130);
    puVar41 = (uint *)((*(long *)(param_2 + 0x138) - lVar40 >> 4) * -0x3333333333333333);
    puVar50 = (uint *)(ulong)(byte)param_3[0xd];
    uVar31 = (uint)(byte)param_3[0xd];
    if (puVar50 < puVar41) {
      lVar44 = lVar40 + (long)puVar50 * 0x50;
      bVar54 = (*(undefined1 (*) [16])(lVar44 + 0x20))[0];
      uVar43 = (ulong)(bVar54 >> 1);
      if ((bVar54 & 1) != 0) {
        uVar43 = *(ulong *)(lVar44 + 0x28);
      }
      if (uVar43 == 0) goto code_r0x007cf570;
      if ((bVar54 & 1) == 0) {
        pvStack_140 = *(void **)(lVar44 + 0x30);
        auVar65 = *(undefined1 (*) [16])(lVar44 + 0x20);
        puStack_148 = auVar65._8_8_;
        uStack_150 = auVar65._0_8_;
        goto joined_r0x007cf58c;
      }
      FUN_0024a7cc(&uStack_150,*(undefined8 *)(lVar44 + 0x30));
      lVar40 = *(long *)(param_2 + 0x130);
      puVar41 = (uint *)((*(long *)(param_2 + 0x138) - lVar40 >> 4) * -0x3333333333333333);
      puVar23 = (uint *)(ulong)(uVar31 + 1);
      if (puVar23 < puVar41) goto code_r0x007cf590;
code_r0x007d12a4:
      uStack_170 = CONCAT35(uStack_170._5_3_,0x6c696e06);
      puVar23 = (uint *)(ulong)(uVar31 + 2);
      if (puVar41 <= puVar23) goto LAB_007d1330;
LAB_007d12c4:
      lVar40 = lVar40 + (long)puVar23 * 0x50;
      bVar54 = *(byte *)(lVar40 + 0x20);
      uVar43 = (ulong)(bVar54 >> 1);
      if ((bVar54 & 1) != 0) {
        uVar43 = *(ulong *)(lVar40 + 0x28);
      }
      if (uVar43 == 0) goto LAB_007d1330;
      if ((bVar54 & 1) == 0) {
        puStack_180 = *(undefined7 **)(lVar40 + 0x30);
        uStack_190 = *(ulong *)(lVar40 + 0x20);
        pcStack_188 = *(char **)(lVar40 + 0x28);
      }
      else {
        FUN_0024a7cc(&uStack_190,*(undefined8 *)(lVar40 + 0x30));
      }
    }
    else {
code_r0x007cf570:
      uStack_150 = CONCAT35(uStack_150._5_3_,0x6c696e06);
joined_r0x007cf58c:
      puVar23 = (uint *)(ulong)(uVar31 + 1);
      if (puVar41 <= puVar23) goto code_r0x007d12a4;
code_r0x007cf590:
      lVar44 = lVar40 + (long)puVar23 * 0x50;
      bVar54 = (*(undefined1 (*) [16])(lVar44 + 0x20))[0];
      uVar43 = (ulong)(bVar54 >> 1);
      if ((bVar54 & 1) != 0) {
        uVar43 = *(ulong *)(lVar44 + 0x28);
      }
      if (uVar43 == 0) goto code_r0x007d12a4;
      if ((bVar54 & 1) != 0) {
        FUN_0024a7cc(&uStack_170,*(undefined8 *)(lVar44 + 0x30));
        lVar40 = *(long *)(param_2 + 0x130);
        puVar23 = (uint *)(ulong)(uVar31 + 2);
        if ((uint *)((*(long *)(param_2 + 0x138) - lVar40 >> 4) * -0x3333333333333333) <= puVar23)
        goto LAB_007d1330;
        goto LAB_007d12c4;
      }
      pvStack_160 = *(void **)(lVar44 + 0x30);
      auVar65 = *(undefined1 (*) [16])(lVar44 + 0x20);
      pcStack_168 = auVar65._8_8_;
      uStack_170 = auVar65._0_8_;
      puVar23 = (uint *)(ulong)(uVar31 + 2);
      if (puVar23 < puVar41) goto LAB_007d12c4;
LAB_007d1330:
      uStack_190 = CONCAT35(uStack_190._5_3_,0x6c696e06);
    }
    sVar20 = strlen((char *)&local_120);
    uVar43 = uStack_170;
    param_3 = (char *)(uStack_170 & 0xff);
    pcVar21 = (char *)(uStack_170 >> 1 & 0x7f);
    if ((uStack_170 & 1) != 0) {
      pcVar21 = pcStack_168;
    }
    pcVar1 = pcVar21 + sVar20;
    if ((char *)0xfffffffffffffff7 < pcVar1) goto LAB_007d1ed8;
    if (&DAT_00000016 < pcVar1) {
      uVar39 = 0x19;
      if (((ulong)pcVar1 | 7) != 0x17) {
        uVar39 = ((ulong)pcVar1 | 7) + 1;
      }
      pvStack_2b8 = (void *)FUN_00860984(uVar39);
      uStack_2c8 = uVar39 | 1;
      uVar31 = (uint)uStack_2c8 & 0xff;
      pcStack_2c0 = pcVar1;
    }
    else {
      uVar31 = (int)pcVar1 << 1;
      pcStack_2c0 = (char *)0x0;
      pvStack_2b8 = (void *)0x0;
      uStack_2c8 = (ulong)(byte)uVar31;
    }
    pvVar53 = pvStack_2b8;
    if ((uVar31 & 1) == 0) {
      pvVar53 = (void *)((long)&uStack_2c8 + 1);
    }
    if (sVar20 != 0) {
      memcpy(pvVar53,&local_120,sVar20);
    }
    if (pcVar21 != (char *)0x0) {
      pvVar2 = pvStack_160;
      if ((uVar43 & 1) == 0) {
        pvVar2 = (void *)((long)&uStack_170 + 1);
      }
      memmove((void *)((long)pvVar53 + sVar20),pvVar2,(size_t)pcVar21);
    }
    *(char *)((long)((long)pvVar53 + sVar20) + (long)pcVar21) = '\0';
    sVar20 = strlen((char *)&local_a0);
    pauVar24 = (undefined1 (*) [16])FUN_0081c200(&uStack_2c8,&local_a0,sVar20);
    pvStack_2a0 = *(void **)pauVar24[1];
    uStack_2a8 = SUB168(*pauVar24,8);
    uStack_2b0 = SUB168(*pauVar24,0);
    *(undefined8 *)(*pauVar24 + 8) = 0;
    *(undefined8 *)pauVar24[1] = 0;
    *(undefined8 *)*pauVar24 = 0;
    if ((uStack_190 & 1) == 0) {
      pcVar21 = (char *)(uStack_190 >> 1 & 0x7f);
      puVar51 = (undefined7 *)((long)&uStack_190 + 1);
    }
    else {
      pcVar21 = pcStack_188;
      puVar51 = puStack_180;
    }
    puVar22 = (ulong *)FUN_0081c200(&uStack_2b0,puVar51,pcVar21);
    pvStack_280 = (void *)puVar22[2];
    uStack_290 = *puVar22;
    uStack_288 = puVar22[1];
    puVar22[1] = 0;
    puVar22[2] = 0;
    *puVar22 = 0;
    sVar20 = strlen((char *)&local_c0);
    pauVar24 = (undefined1 (*) [16])FUN_0081c200(&uStack_290,&local_c0,sVar20);
    pvStack_260 = *(void **)pauVar24[1];
    uStack_268 = SUB168(*pauVar24,8);
    uStack_270 = SUB168(*pauVar24,0);
    *(undefined8 *)(*pauVar24 + 8) = 0;
    *(undefined8 *)pauVar24[1] = 0;
    *(undefined8 *)*pauVar24 = 0;
    if ((uStack_150 & 1) == 0) {
      puVar50 = (uint *)(uStack_150 >> 1 & 0x7f);
      pvVar53 = (void *)((long)&uStack_150 + 1);
    }
    else {
      puVar50 = puStack_148;
      pvVar53 = pvStack_140;
    }
    puVar22 = (ulong *)FUN_0081c200(&uStack_270,pvVar53,puVar50);
    pvStack_240 = (void *)puVar22[2];
    uStack_250 = *puVar22;
    uStack_248 = puVar22[1];
    puVar22[1] = 0;
    puVar22[2] = 0;
    *puVar22 = 0;
    sVar20 = strlen((char *)&local_130);
    pauVar24 = (undefined1 (*) [16])FUN_0081c200(&uStack_250,&local_130,sVar20);
    pvStack_220 = *(void **)pauVar24[1];
    uStack_228 = SUB168(*pauVar24,8);
    uStack_230 = SUB168(*pauVar24,0);
    *(undefined8 *)(*pauVar24 + 8) = 0;
    *(undefined8 *)pauVar24[1] = 0;
    *(undefined8 *)*pauVar24 = 0;
    puVar50 = (uint *)(uStack_150 >> 1 & 0x7f);
    pvVar53 = (void *)((ulong)&uStack_150 | 1);
    if ((uStack_150 & 1) != 0) {
      puVar50 = puStack_148;
      pvVar53 = pvStack_140;
    }
    puVar22 = (ulong *)FUN_0081c200(&uStack_230,pvVar53,puVar50);
    pvStack_200 = (void *)puVar22[2];
    uStack_210 = *puVar22;
    uStack_208 = puVar22[1];
    puVar22[1] = 0;
    puVar22[2] = 0;
    *puVar22 = 0;
    sVar20 = strlen((char *)&local_c0);
    pauVar24 = (undefined1 (*) [16])FUN_0081c200(&uStack_210,&local_c0,sVar20);
    pvStack_1e0 = *(void **)pauVar24[1];
    pcStack_1e8 = SUB168(*pauVar24,8);
    uStack_1f0 = SUB168(*pauVar24,0);
    *(undefined8 *)(*pauVar24 + 8) = 0;
    *(undefined8 *)pauVar24[1] = 0;
    *(undefined8 *)*pauVar24 = 0;
    pcVar21 = (char *)(uStack_190 >> 1 & 0x7f);
    puVar51 = (undefined7 *)((ulong)&uStack_190 | 1);
    if ((uStack_190 & 1) != 0) {
      pcVar21 = pcStack_188;
      puVar51 = puStack_180;
    }
    pauVar24 = (undefined1 (*) [16])FUN_0081c200(&uStack_1f0,puVar51,pcVar21);
    puStack_1c0 = *(undefined7 **)pauVar24[1];
    auVar65 = *pauVar24;
    pcStack_1c8 = auVar65._8_8_;
    bStack_1d0 = auVar65[0];
    uStack_1cf = auVar65._1_7_;
    *(undefined8 *)(*pauVar24 + 8) = 0;
    *(undefined8 *)pauVar24[1] = 0;
    *(undefined8 *)*pauVar24 = 0;
    puVar22 = (ulong *)FUN_0081c200(&bStack_1d0,&DAT_0014fd04,1);
    uStack_1b0 = *puVar22;
    puStack_1a8 = (uint *)puVar22[1];
    pvStack_1a0 = (void *)puVar22[2];
    puVar22[1] = 0;
    puVar22[2] = 0;
    *puVar22 = 0;
    if ((bStack_1d0 & 1) != 0) {
      free(puStack_1c0);
    }
    if ((uStack_1f0 & 1) != 0) {
      free(pvStack_1e0);
    }
    if ((uStack_210 & 1) != 0) {
      free(pvStack_200);
    }
    if ((uStack_230 & 1) != 0) {
      free(pvStack_220);
    }
    if ((uStack_250 & 1) != 0) {
      free(pvStack_240);
    }
    if ((uStack_270 & 1) != 0) {
      free(pvStack_260);
    }
    if ((uStack_290 & 1) != 0) {
      free(pvStack_280);
    }
    if ((uStack_2b0 & 1) != 0) {
      free(pvStack_2a0);
    }
    if ((uStack_2c8 & 1) != 0) {
      free(pvStack_2b8);
    }
    sVar20 = strlen((char *)&local_f0);
    puVar41 = puStack_1a8;
    uVar43 = uStack_1b0;
    puVar50 = (uint *)(uStack_1b0 >> 1 & 0x7f);
    if ((uStack_1b0 & 1) != 0) {
      puVar50 = puStack_1a8;
    }
    param_3 = (char *)((long)puVar50 + sVar20);
    if (param_3 < (char *)0xfffffffffffffff8) {
      if (&DAT_00000016 < param_3) {
        lVar40 = 0x19;
        if (((ulong)param_3 | 7) != 0x17) {
          lVar40 = ((ulong)param_3 | 7) + 1;
        }
        puStack_1c0 = (undefined7 *)FUN_00860984(lVar40);
        bStack_1d0 = 1;
        uStack_1cf = (undefined7)((ulong)lVar40 >> 8);
        bVar18 = true;
        pcStack_1c8 = param_3;
      }
      else {
        bVar18 = false;
        uStack_1cf = 0;
        pcStack_1c8 = (char *)0x0;
        puStack_1c0 = (undefined7 *)0x0;
        bStack_1d0 = 0;
      }
      puVar51 = puStack_1c0;
      if (!bVar18) {
        puVar51 = &uStack_1cf;
      }
      if (sVar20 != 0) {
        memcpy(puVar51,&local_f0,sVar20);
      }
      if (puVar50 != (uint *)0x0) {
        pvVar53 = pvStack_1a0;
        if ((uVar43 & 1) == 0) {
          pvVar53 = (void *)((long)&uStack_1b0 + 1);
        }
        memmove((void *)((long)puVar51 + sVar20),pvVar53,(size_t)puVar50);
      }
      *(char *)((long)((long)puVar51 + sVar20) + (long)puVar50) = '\0';
      if ((uVar43 & 1) == 0) {
        param_1[1] = (ulong)puStack_1a8;
        *param_1 = uStack_1b0;
        param_1[2] = (ulong)pvStack_1a0;
        param_1[4] = (ulong)pcStack_1c8;
        param_1[3] = CONCAT71(uStack_1cf,bStack_1d0);
        param_1[5] = (ulong)puStack_1c0;
        goto LAB_007d11e8;
      }
      FUN_0024a7cc(param_1,pvStack_1a0,puVar41);
      param_1[4] = (ulong)pcStack_1c8;
      param_1[3] = CONCAT71(uStack_1cf,bStack_1d0);
      param_1[5] = (ulong)puStack_1c0;
      pvVar53 = pvStack_1a0;
      goto LAB_007d11e4;
    }
    goto LAB_007d1fd4;
  case 0x3a:
    if ((ulong)(byte)param_3[0xd] + 2 <
        (ulong)((*(long *)(param_2 + 0x138) - *(long *)(param_2 + 0x130) >> 4) * -0x3333333333333333
               )) {
      lVar40 = *(long *)(param_2 + 0x130) + ((ulong)(byte)param_3[0xd] + 2) * 0x50;
      bVar54 = *(byte *)(lVar40 + 0x20);
      uVar43 = (ulong)(bVar54 >> 1);
      if ((bVar54 & 1) != 0) {
        uVar43 = *(ulong *)(lVar40 + 0x28);
      }
      if (uVar43 == 0) goto code_r0x007cf128;
      if ((bVar54 & 1) == 0) {
        pvStack_140 = *(void **)(lVar40 + 0x30);
        uStack_150 = *(ulong *)(lVar40 + 0x20);
        puStack_148 = *(uint **)(lVar40 + 0x28);
      }
      else {
        FUN_0024a7cc(&uStack_150,*(undefined8 *)(lVar40 + 0x30));
      }
    }
    else {
code_r0x007cf128:
      uStack_150 = CONCAT35(uStack_150._5_3_,0x6c696e06);
    }
    uVar43 = uStack_150;
    puVar41 = (uint *)(uStack_150 >> 1 & 0x7f);
    if ((uStack_150 & 1) != 0) {
      puVar41 = puStack_148;
    }
    puVar23 = (uint *)strlen((char *)&local_80);
    param_3 = (char *)((long)puVar41 + (long)puVar23);
    if ((char *)0xfffffffffffffff7 < param_3) {
code_r0x007d1df8:
      if (*(long *)(lVar7 + 0x28) != local_78) goto LAB_007d278c;
      FUN_001f3b50(&uStack_170);
code_r0x007d1e14:
      if (*(long *)(lVar7 + 0x28) != local_78) goto LAB_007d278c;
      FUN_001f3b50(&uStack_170);
      goto LAB_007d1e30;
    }
    if (&DAT_00000016 < param_3) {
      uVar39 = 0x19;
      if (((ulong)param_3 | 7) != 0x17) {
        uVar39 = ((ulong)param_3 | 7) + 1;
      }
      pvStack_160 = (void *)FUN_00860984(uVar39);
      uStack_170 = uVar39 | 1;
      uVar31 = (uint)uStack_170 & 0xff;
      pcStack_168 = param_3;
    }
    else {
      uVar31 = (int)param_3 << 1;
      pcStack_168 = (char *)0x0;
      pvStack_160 = (void *)0x0;
      uStack_170 = (ulong)(byte)uVar31;
    }
    pvVar53 = pvStack_160;
    if ((uVar31 & 1) == 0) {
      pvVar53 = (void *)((long)&uStack_170 + 1);
    }
    if (puVar41 != (uint *)0x0) {
      pvVar2 = pvStack_140;
      if ((uVar43 & 1) == 0) {
        pvVar2 = (void *)((long)&uStack_150 + 1);
      }
      memmove(pvVar53,pvVar2,(size_t)puVar41);
    }
    if (puVar23 != (uint *)0x0) {
      memmove((char *)((long)pvVar53 + (long)puVar41),&local_80,(size_t)puVar23);
    }
    ((char *)((long)pvVar53 + (long)puVar41))[(long)puVar23] = '\0';
    sVar20 = strlen((char *)&local_90);
    param_3 = (char *)((long)puVar41 + sVar20);
    puVar50 = puVar23;
    if ((char *)0xfffffffffffffff7 < param_3) goto LAB_007d1f10;
    if (&DAT_00000016 < param_3) {
      uVar39 = 0x19;
      if (((ulong)param_3 | 7) != 0x17) {
        uVar39 = ((ulong)param_3 | 7) + 1;
      }
      puStack_180 = (undefined7 *)FUN_00860984(uVar39);
      uStack_190 = uVar39 | 1;
      uVar31 = (uint)uStack_190 & 0xff;
      pcStack_188 = param_3;
    }
    else {
      uVar31 = (int)param_3 << 1;
      pcStack_188 = (char *)0x0;
      puStack_180 = (undefined7 *)0x0;
      uStack_190 = (ulong)(byte)uVar31;
    }
    puVar51 = puStack_180;
    if ((uVar31 & 1) == 0) {
      puVar51 = (undefined7 *)((long)&uStack_190 + 1);
    }
    if (puVar41 != (uint *)0x0) {
      pvVar53 = pvStack_140;
      if ((uVar43 & 1) == 0) {
        pvVar53 = (void *)((long)&uStack_150 + 1);
      }
      memmove(puVar51,pvVar53,(size_t)puVar41);
    }
    if (sVar20 != 0) {
      memmove((char *)((long)puVar51 + (long)puVar41),&local_90,sVar20);
    }
    pvVar53 = pvStack_160;
    ((char *)((long)puVar51 + (long)puVar41))[sVar20] = '\0';
    param_1[2] = (ulong)pvVar53;
    param_1[1] = (ulong)pcStack_168;
    *param_1 = uStack_170;
    param_1[4] = (ulong)pcStack_188;
    param_1[3] = uStack_190;
    param_1[5] = (ulong)puStack_180;
joined_r0x007cf670:
    if ((uVar43 & 1) != 0) {
LAB_007d1220:
      free(pvStack_140);
    }
    break;
  case 0x4d:
    if ((ulong)((*(long *)(param_2 + 0x138) - *(long *)(param_2 + 0x130) >> 4) * -0x3333333333333333
               ) <= (ulong)(byte)param_3[0xd]) {
code_r0x007cf2a0:
      uStack_150 = CONCAT35(uStack_150._5_3_,0x6c696e06);
      iVar49 = *(int *)(param_3 + 0x10);
joined_r0x007cf2b8:
      if (iVar49 < 0) goto code_r0x007d04ac;
code_r0x007cf2bc:
      uVar43 = uStack_150 & 1;
      uVar39 = uStack_150 & 1;
      bVar54 = (byte)uStack_150 & 1;
      puVar41 = (uint *)(ulong)((byte)uStack_150 >> 1);
      if ((uStack_150 & 1) != 0) {
        puVar41 = puStack_148;
      }
      puVar23 = (uint *)strlen((char *)&local_90);
      param_3 = (char *)((long)puVar41 + (long)puVar23);
      if ((char *)0xfffffffffffffff7 < param_3) goto code_r0x007d2044;
      if (&DAT_00000016 < param_3) {
        uVar57 = 0x19;
        if (((ulong)param_3 | 7) != 0x17) {
          uVar57 = ((ulong)param_3 | 7) + 1;
        }
        pvStack_160 = (void *)FUN_00860984(uVar57);
        uStack_170 = uVar57 | 1;
        uVar31 = (uint)uStack_170 & 0xff;
        pcStack_168 = param_3;
      }
      else {
        uVar31 = (int)param_3 << 1;
        pcStack_168 = (char *)0x0;
        pvStack_160 = (void *)0x0;
        uStack_170 = (ulong)(byte)uVar31;
      }
      pvVar53 = pvStack_160;
      if ((uVar31 & 1) == 0) {
        pvVar53 = (void *)((long)&uStack_170 + 1);
      }
      if (puVar41 != (uint *)0x0) {
        pvVar2 = pvStack_140;
        if (uVar43 == 0) {
          pvVar2 = (void *)((long)&uStack_150 + 1);
        }
        memmove(pvVar53,pvVar2,(size_t)puVar41);
      }
      if (puVar23 != (uint *)0x0) {
        memmove((char *)((long)pvVar53 + (long)puVar41),&local_90,(size_t)puVar23);
      }
      ((char *)((long)pvVar53 + (long)puVar41))[(long)puVar23] = '\0';
      sVar20 = strlen((char *)&local_80);
      param_3 = (char *)((long)puVar41 + sVar20);
      puVar50 = puVar23;
      if (param_3 < (char *)0xfffffffffffffff8) {
        if (&DAT_00000016 < param_3) {
          uVar43 = 0x19;
          if (((ulong)param_3 | 7) != 0x17) {
            uVar43 = ((ulong)param_3 | 7) + 1;
          }
          puStack_180 = (undefined7 *)FUN_00860984(uVar43);
          uStack_190 = uVar43 | 1;
          uVar31 = (uint)uStack_190 & 0xff;
          pcStack_188 = param_3;
        }
        else {
          uVar31 = (int)param_3 << 1;
          pcStack_188 = (char *)0x0;
          puStack_180 = (undefined7 *)0x0;
          uStack_190 = (ulong)(byte)uVar31;
        }
        puVar51 = puStack_180;
        if ((uVar31 & 1) == 0) {
          puVar51 = (undefined7 *)((long)&uStack_190 + 1);
        }
        if (puVar41 != (uint *)0x0) {
          pvVar53 = pvStack_140;
          if (uVar39 == 0) {
            pvVar53 = (void *)((long)&uStack_150 + 1);
          }
          memmove(puVar51,pvVar53,(size_t)puVar41);
        }
        pcVar21 = (char *)((long)puVar51 + (long)puVar41);
        if (sVar20 != 0) {
          __src = &local_80;
          goto LAB_007d0600;
        }
        goto LAB_007d060c;
      }
      goto LAB_007d207c;
    }
    lVar40 = *(long *)(param_2 + 0x130) + (ulong)(byte)param_3[0xd] * 0x50;
    bVar54 = *(byte *)(lVar40 + 0x20);
    uVar43 = (ulong)(bVar54 >> 1);
    if ((bVar54 & 1) != 0) {
      uVar43 = *(ulong *)(lVar40 + 0x28);
    }
    if (uVar43 == 0) goto code_r0x007cf2a0;
    if ((bVar54 & 1) != 0) {
      FUN_0024a7cc(&uStack_150,*(undefined8 *)(lVar40 + 0x30),*(ulong *)(lVar40 + 0x28));
      iVar49 = *(int *)(param_3 + 0x10);
      goto joined_r0x007cf2b8;
    }
    pvStack_140 = *(void **)(lVar40 + 0x30);
    uStack_150 = *(ulong *)(lVar40 + 0x20);
    puStack_148 = *(uint **)(lVar40 + 0x28);
    if (-1 < *(int *)(param_3 + 0x10)) goto code_r0x007cf2bc;
code_r0x007d04ac:
    uVar43 = uStack_150 & 1;
    uVar39 = uStack_150 & 1;
    bVar54 = (byte)uStack_150 & 1;
    puVar41 = (uint *)(ulong)((byte)uStack_150 >> 1);
    if ((uStack_150 & 1) != 0) {
      puVar41 = puStack_148;
    }
    puVar23 = (uint *)strlen((char *)&local_80);
    param_3 = (char *)((long)puVar41 + (long)puVar23);
    if ((char *)0xfffffffffffffff7 < param_3) goto code_r0x007d20b4;
    if (&DAT_00000016 < param_3) {
      uVar57 = 0x19;
      if (((ulong)param_3 | 7) != 0x17) {
        uVar57 = ((ulong)param_3 | 7) + 1;
      }
      pvStack_160 = (void *)FUN_00860984(uVar57);
      uStack_170 = uVar57 | 1;
      uVar31 = (uint)uStack_170 & 0xff;
      pcStack_168 = param_3;
    }
    else {
      uVar31 = (int)param_3 << 1;
      pcStack_168 = (char *)0x0;
      pvStack_160 = (void *)0x0;
      uStack_170 = (ulong)(byte)uVar31;
    }
    pvVar53 = pvStack_160;
    if ((uVar31 & 1) == 0) {
      pvVar53 = (void *)((long)&uStack_170 + 1);
    }
    if (puVar41 != (uint *)0x0) {
      pvVar2 = pvStack_140;
      if (uVar43 == 0) {
        pvVar2 = (void *)((long)&uStack_150 + 1);
      }
      memmove(pvVar53,pvVar2,(size_t)puVar41);
    }
    if (puVar23 != (uint *)0x0) {
      memmove((char *)((long)pvVar53 + (long)puVar41),&local_80,(size_t)puVar23);
    }
    ((char *)((long)pvVar53 + (long)puVar41))[(long)puVar23] = '\0';
    sVar20 = strlen((char *)&local_90);
    param_3 = (char *)((long)puVar41 + sVar20);
    puVar50 = puVar23;
    if ((char *)0xfffffffffffffff7 < param_3) goto LAB_007d20ec;
    if (&DAT_00000016 < param_3) {
      uVar43 = 0x19;
      if (((ulong)param_3 | 7) != 0x17) {
        uVar43 = ((ulong)param_3 | 7) + 1;
      }
      puStack_180 = (undefined7 *)FUN_00860984(uVar43);
      uStack_190 = uVar43 | 1;
      uVar31 = (uint)uStack_190 & 0xff;
      pcStack_188 = param_3;
    }
    else {
      uVar31 = (int)param_3 << 1;
      pcStack_188 = (char *)0x0;
      puStack_180 = (undefined7 *)0x0;
      uStack_190 = (ulong)(byte)uVar31;
    }
    puVar51 = puStack_180;
    if ((uVar31 & 1) == 0) {
      puVar51 = (undefined7 *)((long)&uStack_190 + 1);
    }
    if (puVar41 != (uint *)0x0) {
      pvVar53 = pvStack_140;
      if (uVar39 == 0) {
        pvVar53 = (void *)((long)&uStack_150 + 1);
      }
      memmove(puVar51,pvVar53,(size_t)puVar41);
    }
    pcVar21 = (char *)((long)puVar51 + (long)puVar41);
    if (sVar20 != 0) {
      __src = &local_90;
LAB_007d0600:
      memmove(pcVar21,__src,sVar20);
    }
LAB_007d060c:
    pvVar53 = pvStack_160;
    pcVar21[sVar20] = '\0';
    param_1[2] = (ulong)pvVar53;
    param_1[1] = (ulong)pcStack_168;
    *param_1 = uStack_170;
    param_1[4] = (ulong)pcStack_188;
    param_1[3] = uStack_190;
    param_1[5] = (ulong)puStack_180;
    if (bVar54 == 0) break;
    goto LAB_007d1220;
  case 0x4e:
    if ((ulong)(byte)param_3[0xd] <
        (ulong)((*(long *)(param_2 + 0x138) - *(long *)(param_2 + 0x130) >> 4) * -0x3333333333333333
               )) {
      lVar40 = *(long *)(param_2 + 0x130) + (ulong)(byte)param_3[0xd] * 0x50;
      bVar54 = *(byte *)(lVar40 + 0x20);
      uVar43 = (ulong)(bVar54 >> 1);
      if ((bVar54 & 1) != 0) {
        uVar43 = *(ulong *)(lVar40 + 0x28);
      }
      if (uVar43 == 0) goto code_r0x007cf188;
      if ((bVar54 & 1) == 0) {
        pvStack_140 = *(void **)(lVar40 + 0x30);
        uStack_150 = *(ulong *)(lVar40 + 0x20);
        puStack_148 = *(uint **)(lVar40 + 0x28);
      }
      else {
        FUN_0024a7cc(&uStack_150,*(undefined8 *)(lVar40 + 0x30),*(ulong *)(lVar40 + 0x28));
      }
    }
    else {
code_r0x007cf188:
      uStack_150 = CONCAT35(uStack_150._5_3_,0x6c696e06);
    }
    puVar50 = &local_e0;
    if ((*(uint *)(param_3 + 0x10) & 1) != 0) {
      puVar50 = &local_d0;
    }
    pcVar21 = (char *)strlen((char *)puVar50);
    if ((char *)0xfffffffffffffff7 < pcVar21) goto code_r0x007d1e14;
    if (&DAT_00000016 < pcVar21) {
      uVar43 = 0x19;
      if (((ulong)pcVar21 | 7) != 0x17) {
        uVar43 = ((ulong)pcVar21 | 7) + 1;
      }
      pvVar53 = (void *)FUN_00860984(uVar43);
      uStack_170 = uVar43 | 1;
      pcStack_168 = pcVar21;
      pvStack_160 = pvVar53;
code_r0x007cf8d0:
      memcpy(pvVar53,puVar50,(size_t)pcVar21);
    }
    else {
      pvVar53 = (void *)((ulong)&uStack_170 | 1);
      uStack_170 = CONCAT71(uStack_170._1_7_,(char)((int)pcVar21 << 1));
      if (pcVar21 != (char *)0x0) goto code_r0x007cf8d0;
    }
    uVar43 = uStack_150;
    *(char *)((long)pvVar53 + (long)pcVar21) = '\0';
    if (-1 < *(int *)(param_3 + 0x10)) {
      param_3 = (char *)(uStack_150 & 0xff);
      puVar50 = (uint *)(ulong)((byte)uStack_150 >> 1);
      if ((uStack_150 & 1) != 0) {
        puVar50 = puStack_148;
      }
      sVar20 = strlen((char *)&local_b0);
      pcVar21 = (char *)((long)puVar50 + sVar20);
      if ((char *)0xfffffffffffffff7 < pcVar21) goto LAB_007d2060;
      if (&DAT_00000016 < pcVar21) {
        uVar39 = 0x19;
        if (((ulong)pcVar21 | 7) != 0x17) {
          uVar39 = ((ulong)pcVar21 | 7) + 1;
        }
        puStack_180 = (undefined7 *)FUN_00860984(uVar39);
        uStack_190 = uVar39 | 1;
        uVar31 = (uint)uStack_190 & 0xff;
        pcStack_188 = pcVar21;
      }
      else {
        uVar31 = (int)pcVar21 << 1;
        pcStack_188 = (char *)0x0;
        puStack_180 = (undefined7 *)0x0;
        uStack_190 = (ulong)(byte)uVar31;
      }
      puVar51 = puStack_180;
      if ((uVar31 & 1) == 0) {
        puVar51 = (undefined7 *)((long)&uStack_190 + 1);
      }
      if (puVar50 != (uint *)0x0) {
        pvVar53 = pvStack_140;
        if ((uVar43 & 1) == 0) {
          pvVar53 = (void *)((long)&uStack_150 + 1);
        }
        memmove(puVar51,pvVar53,(size_t)puVar50);
      }
      if (sVar20 != 0) {
        memmove((char *)((long)puVar51 + (long)puVar50),&local_b0,sVar20);
      }
      pvVar53 = pvStack_160;
      pcVar21 = pcStack_168;
      uVar43 = uStack_170;
      ((char *)((long)puVar51 + (long)puVar50))[sVar20] = '\0';
      if ((uVar43 & 1) == 0) {
        pvVar53 = (void *)((long)&uStack_170 + 1);
        pcVar21 = (char *)(uVar43 >> 1 & 0x7f);
      }
      puVar22 = (ulong *)FUN_0081c200(&uStack_190,pvVar53,pcVar21);
      uVar39 = uStack_150;
      uVar43 = puVar22[1];
      puVar50 = (uint *)puVar22[2];
      puVar22[1] = 0;
      puVar22[2] = 0;
      uVar57 = *puVar22;
      *puVar22 = 0;
      param_3 = (char *)(uStack_150 & 0xff);
      puVar41 = (uint *)(uStack_150 >> 1 & 0x7f);
      if ((uStack_150 & 1) != 0) {
        puVar41 = puStack_148;
      }
      sVar20 = strlen((char *)&local_100);
      puVar23 = (uint *)((long)puVar41 + sVar20);
      if (puVar23 < (uint *)0xfffffffffffffff8) {
        if (&DAT_00000016 < puVar23) {
          uVar38 = 0x19;
          if (((ulong)puVar23 | 7) != 0x17) {
            uVar38 = ((ulong)puVar23 | 7) + 1;
          }
          pvStack_1a0 = (void *)FUN_00860984(uVar38);
          uStack_1b0 = uVar38 | 1;
          uVar31 = (uint)uStack_1b0 & 0xff;
          puStack_1a8 = puVar23;
        }
        else {
          uVar31 = (int)puVar23 << 1;
          puStack_1a8 = (uint *)0x0;
          pvStack_1a0 = (void *)0x0;
          uStack_1b0 = (ulong)(byte)uVar31;
        }
        pvVar53 = pvStack_1a0;
        if ((uVar31 & 1) == 0) {
          pvVar53 = (void *)((long)&uStack_1b0 + 1);
        }
        if (puVar41 != (uint *)0x0) {
          pvVar2 = pvStack_140;
          if ((uVar39 & 1) == 0) {
            pvVar2 = (void *)((long)&uStack_150 + 1);
          }
          memmove(pvVar53,pvVar2,(size_t)puVar41);
        }
        if (sVar20 != 0) {
          memmove((char *)((long)pvVar53 + (long)puVar41),&local_100,sVar20);
        }
        pvVar2 = pvStack_160;
        pcVar1 = pcStack_168;
        uVar39 = uStack_170;
        ((char *)((long)pvVar53 + (long)puVar41))[sVar20] = '\0';
        pcVar21 = (char *)(uVar39 >> 1 & 0x7f);
        pvVar53 = (void *)((ulong)&uStack_170 | 1);
        if ((uVar39 & 1) != 0) {
          pcVar21 = pcVar1;
          pvVar53 = pvVar2;
        }
        puVar22 = (ulong *)FUN_0081c200(&uStack_1b0,pvVar53,pcVar21);
        goto LAB_007d0450;
      }
      goto LAB_007d2098;
    }
    param_3 = (char *)(uStack_150 & 0xff);
    puVar50 = (uint *)(ulong)((byte)uStack_150 >> 1);
    if ((uStack_150 & 1) != 0) {
      puVar50 = puStack_148;
    }
    sVar20 = strlen((char *)&local_100);
    pcVar21 = (char *)((long)puVar50 + sVar20);
    if ((char *)0xfffffffffffffff7 < pcVar21) goto LAB_007d20d0;
    if (&DAT_00000016 < pcVar21) {
      uVar39 = 0x19;
      if (((ulong)pcVar21 | 7) != 0x17) {
        uVar39 = ((ulong)pcVar21 | 7) + 1;
      }
      puStack_180 = (undefined7 *)FUN_00860984(uVar39);
      uStack_190 = uVar39 | 1;
      uVar31 = (uint)uStack_190 & 0xff;
      pcStack_188 = pcVar21;
    }
    else {
      uVar31 = (int)pcVar21 << 1;
      pcStack_188 = (char *)0x0;
      puStack_180 = (undefined7 *)0x0;
      uStack_190 = (ulong)(byte)uVar31;
    }
    puVar51 = puStack_180;
    if ((uVar31 & 1) == 0) {
      puVar51 = (undefined7 *)((long)&uStack_190 + 1);
    }
    if (puVar50 != (uint *)0x0) {
      pvVar53 = pvStack_140;
      if ((uVar43 & 1) == 0) {
        pvVar53 = (void *)((long)&uStack_150 + 1);
      }
      memmove(puVar51,pvVar53,(size_t)puVar50);
    }
    if (sVar20 != 0) {
      memmove((char *)((long)puVar51 + (long)puVar50),&local_100,sVar20);
    }
    pvVar53 = pvStack_160;
    pcVar21 = pcStack_168;
    uVar43 = uStack_170;
    ((char *)((long)puVar51 + (long)puVar50))[sVar20] = '\0';
    if ((uVar43 & 1) == 0) {
      pvVar53 = (void *)((long)&uStack_170 + 1);
      pcVar21 = (char *)(uVar43 >> 1 & 0x7f);
    }
    puVar22 = (ulong *)FUN_0081c200(&uStack_190,pvVar53,pcVar21);
    uVar39 = uStack_150;
    uVar43 = puVar22[1];
    puVar50 = (uint *)puVar22[2];
    puVar22[1] = 0;
    puVar22[2] = 0;
    uVar57 = *puVar22;
    *puVar22 = 0;
    param_3 = (char *)(uStack_150 & 0xff);
    puVar41 = (uint *)(uStack_150 >> 1 & 0x7f);
    if ((uStack_150 & 1) != 0) {
      puVar41 = puStack_148;
    }
    sVar20 = strlen((char *)&local_b0);
    puVar23 = (uint *)((long)puVar41 + sVar20);
    if (puVar23 < (uint *)0xfffffffffffffff8) {
      if (&DAT_00000016 < puVar23) {
        uVar38 = 0x19;
        if (((ulong)puVar23 | 7) != 0x17) {
          uVar38 = ((ulong)puVar23 | 7) + 1;
        }
        pvStack_1a0 = (void *)FUN_00860984(uVar38);
        uStack_1b0 = uVar38 | 1;
        uVar31 = (uint)uStack_1b0 & 0xff;
        puStack_1a8 = puVar23;
      }
      else {
        uVar31 = (int)puVar23 << 1;
        puStack_1a8 = (uint *)0x0;
        pvStack_1a0 = (void *)0x0;
        uStack_1b0 = (ulong)(byte)uVar31;
      }
      pvVar53 = pvStack_1a0;
      if ((uVar31 & 1) == 0) {
        pvVar53 = (void *)((long)&uStack_1b0 + 1);
      }
      if (puVar41 != (uint *)0x0) {
        pvVar2 = pvStack_140;
        if ((uVar39 & 1) == 0) {
          pvVar2 = (void *)((long)&uStack_150 + 1);
        }
        memmove(pvVar53,pvVar2,(size_t)puVar41);
      }
      if (sVar20 != 0) {
        memmove((char *)((long)pvVar53 + (long)puVar41),&local_b0,sVar20);
      }
      pvVar2 = pvStack_160;
      pcVar1 = pcStack_168;
      uVar39 = uStack_170;
      ((char *)((long)pvVar53 + (long)puVar41))[sVar20] = '\0';
      pcVar21 = (char *)(uVar39 >> 1 & 0x7f);
      pvVar53 = (void *)((ulong)&uStack_170 | 1);
      if ((uVar39 & 1) != 0) {
        pcVar21 = pcVar1;
        pvVar53 = pvVar2;
      }
      puVar22 = (ulong *)FUN_0081c200(&uStack_1b0,pvVar53,pcVar21);
      goto LAB_007d0450;
    }
    goto LAB_007d2108;
  case 0x4f:
  case 0x50:
    if ((ulong)(byte)param_3[0xd] <
        (ulong)((*(long *)(param_2 + 0x138) - *(long *)(param_2 + 0x130) >> 4) * -0x3333333333333333
               )) {
      lVar40 = *(long *)(param_2 + 0x130) + (ulong)(byte)param_3[0xd] * 0x50;
      bVar54 = (*(undefined1 (*) [16])(lVar40 + 0x20))[0];
      uVar43 = (ulong)(bVar54 >> 1);
      if ((bVar54 & 1) != 0) {
        uVar43 = *(ulong *)(lVar40 + 0x28);
      }
      if (uVar43 == 0) goto code_r0x007ceab8;
      if ((bVar54 & 1) == 0) {
        pvStack_140 = *(void **)(lVar40 + 0x30);
        auVar65 = *(undefined1 (*) [16])(lVar40 + 0x20);
        puStack_148 = auVar65._8_8_;
        uStack_150 = auVar65._0_8_;
      }
      else {
        FUN_0024a7cc(&uStack_150,*(undefined8 *)(lVar40 + 0x30),*(ulong *)(lVar40 + 0x28));
      }
    }
    else {
code_r0x007ceab8:
      uStack_150 = CONCAT35(uStack_150._5_3_,0x6c696e06);
    }
    FUN_007d8768(&uStack_170,param_2,*(uint *)(param_3 + 0x10) & 0xffffff);
    uVar43 = uStack_150;
    bVar54 = (byte)uStack_150;
    if (-1 < *(int *)(param_3 + 0x10)) {
      puVar50 = (uint *)(ulong)((byte)uStack_150 >> 1);
      if ((uStack_150 & 1) != 0) {
        puVar50 = puStack_148;
      }
      sVar20 = strlen((char *)&local_b0);
      pcVar21 = (char *)((long)puVar50 + sVar20);
      if (pcVar21 < (char *)0xfffffffffffffff8) {
        if (&DAT_00000016 < pcVar21) {
          uVar39 = 0x19;
          if (((ulong)pcVar21 | 7) != 0x17) {
            uVar39 = ((ulong)pcVar21 | 7) + 1;
          }
          puStack_180 = (undefined7 *)FUN_00860984(uVar39);
          uStack_190 = uVar39 | 1;
          uVar31 = (uint)uStack_190 & 0xff;
          pcStack_188 = pcVar21;
        }
        else {
          uVar31 = (int)pcVar21 << 1;
          pcStack_188 = (char *)0x0;
          puStack_180 = (undefined7 *)0x0;
          uStack_190 = (ulong)(byte)uVar31;
        }
        puVar51 = puStack_180;
        if ((uVar31 & 1) == 0) {
          puVar51 = (undefined7 *)((long)&uStack_190 + 1);
        }
        if (puVar50 != (uint *)0x0) {
          pvVar53 = pvStack_140;
          if ((uVar43 & 1) == 0) {
            pvVar53 = (void *)((long)&uStack_150 + 1);
          }
          memmove(puVar51,pvVar53,(size_t)puVar50);
        }
        if (sVar20 != 0) {
          memmove((char *)((long)puVar51 + (long)puVar50),&local_b0,sVar20);
        }
        pvVar53 = pvStack_160;
        pcVar21 = pcStack_168;
        uVar43 = uStack_170;
        ((char *)((long)puVar51 + (long)puVar50))[sVar20] = '\0';
        if ((uVar43 & 1) == 0) {
          pvVar53 = (void *)((long)&uStack_170 + 1);
          pcVar21 = (char *)(uVar43 >> 1 & 0x7f);
        }
        puVar22 = (ulong *)FUN_0081c200(&uStack_190,pvVar53,pcVar21);
        uVar39 = uStack_150;
        uVar43 = puVar22[1];
        puVar50 = (uint *)puVar22[2];
        puVar22[1] = 0;
        puVar22[2] = 0;
        uVar57 = *puVar22;
        *puVar22 = 0;
        bVar54 = (byte)uStack_150;
        puVar41 = (uint *)(ulong)((byte)uStack_150 >> 1);
        if ((uStack_150 & 1) != 0) {
          puVar41 = puStack_148;
        }
        sVar20 = strlen((char *)&local_100);
        puVar23 = (uint *)((long)puVar41 + sVar20);
        if (puVar23 < (uint *)0xfffffffffffffff8) {
          if (&DAT_00000016 < puVar23) {
            uVar38 = 0x19;
            if (((ulong)puVar23 | 7) != 0x17) {
              uVar38 = ((ulong)puVar23 | 7) + 1;
            }
            pvStack_1a0 = (void *)FUN_00860984(uVar38);
            uStack_1b0 = uVar38 | 1;
            uVar31 = (uint)uStack_1b0 & 0xff;
            puStack_1a8 = puVar23;
          }
          else {
            uVar31 = (int)puVar23 << 1;
            puStack_1a8 = (uint *)0x0;
            pvStack_1a0 = (void *)0x0;
            uStack_1b0 = (ulong)(byte)uVar31;
          }
          pvVar53 = pvStack_1a0;
          if ((uVar31 & 1) == 0) {
            pvVar53 = (void *)((long)&uStack_1b0 + 1);
          }
          if (puVar41 != (uint *)0x0) {
            pvVar2 = pvStack_140;
            if ((uVar39 & 1) == 0) {
              pvVar2 = (void *)((long)&uStack_150 + 1);
            }
            memmove(pvVar53,pvVar2,(size_t)puVar41);
          }
          if (sVar20 != 0) {
            memmove((char *)((long)pvVar53 + (long)puVar41),&local_100,sVar20);
          }
          pvVar2 = pvStack_160;
          pcVar1 = pcStack_168;
          uVar39 = uStack_170;
          ((char *)((long)pvVar53 + (long)puVar41))[sVar20] = '\0';
          pcVar21 = (char *)(uVar39 >> 1 & 0x7f);
          pvVar53 = (void *)((ulong)&uStack_170 | 1);
          if ((uVar39 & 1) != 0) {
            pcVar21 = pcVar1;
            pvVar53 = pvVar2;
          }
          puVar22 = (ulong *)FUN_0081c200(&uStack_1b0,pvVar53,pcVar21);
          goto LAB_007d0450;
        }
      }
      else {
        if (*(long *)(lVar7 + 0x28) != local_78) goto LAB_007d278c;
        FUN_001f3b50(&uStack_190);
      }
      param_3 = (char *)(ulong)bVar54;
      if (*(long *)(lVar7 + 0x28) != local_78) goto LAB_007d278c;
      FUN_001f3b50(&uStack_1b0);
      goto code_r0x007d1df8;
    }
    param_3 = (char *)(uStack_150 & 0xff);
    puVar50 = (uint *)(ulong)((byte)uStack_150 >> 1);
    if ((uStack_150 & 1) != 0) {
      puVar50 = puStack_148;
    }
    sVar20 = strlen((char *)&local_100);
    pcVar21 = (char *)((long)puVar50 + sVar20);
    if ((char *)0xfffffffffffffff7 < pcVar21) goto LAB_007d200c;
    if (&DAT_00000016 < pcVar21) {
      uVar39 = 0x19;
      if (((ulong)pcVar21 | 7) != 0x17) {
        uVar39 = ((ulong)pcVar21 | 7) + 1;
      }
      puStack_180 = (undefined7 *)FUN_00860984(uVar39);
      uStack_190 = uVar39 | 1;
      uVar31 = (uint)uStack_190 & 0xff;
      pcStack_188 = pcVar21;
    }
    else {
      uVar31 = (int)pcVar21 << 1;
      pcStack_188 = (char *)0x0;
      puStack_180 = (undefined7 *)0x0;
      uStack_190 = (ulong)(byte)uVar31;
    }
    puVar51 = puStack_180;
    if ((uVar31 & 1) == 0) {
      puVar51 = (undefined7 *)((long)&uStack_190 + 1);
    }
    if (puVar50 != (uint *)0x0) {
      pvVar53 = pvStack_140;
      if ((uVar43 & 1) == 0) {
        pvVar53 = (void *)((long)&uStack_150 + 1);
      }
      memmove(puVar51,pvVar53,(size_t)puVar50);
    }
    if (sVar20 != 0) {
      memmove((char *)((long)puVar51 + (long)puVar50),&local_100,sVar20);
    }
    pvVar53 = pvStack_160;
    pcVar21 = pcStack_168;
    uVar43 = uStack_170;
    ((char *)((long)puVar51 + (long)puVar50))[sVar20] = '\0';
    if ((uVar43 & 1) == 0) {
      pvVar53 = (void *)((long)&uStack_170 + 1);
      pcVar21 = (char *)(uVar43 >> 1 & 0x7f);
    }
    puVar22 = (ulong *)FUN_0081c200(&uStack_190,pvVar53,pcVar21);
    uVar39 = uStack_150;
    uVar43 = puVar22[1];
    puVar50 = (uint *)puVar22[2];
    puVar22[1] = 0;
    puVar22[2] = 0;
    uVar57 = *puVar22;
    *puVar22 = 0;
    param_3 = (char *)(uStack_150 & 0xff);
    puVar41 = (uint *)(uStack_150 >> 1 & 0x7f);
    if ((uStack_150 & 1) != 0) {
      puVar41 = puStack_148;
    }
    sVar20 = strlen((char *)&local_b0);
    puVar23 = (uint *)((long)puVar41 + sVar20);
    if (puVar23 < (uint *)0xfffffffffffffff8) {
      if (&DAT_00000016 < puVar23) {
        uVar38 = 0x19;
        if (((ulong)puVar23 | 7) != 0x17) {
          uVar38 = ((ulong)puVar23 | 7) + 1;
        }
        pvStack_1a0 = (void *)FUN_00860984(uVar38);
        uStack_1b0 = uVar38 | 1;
        uVar31 = (uint)uStack_1b0 & 0xff;
        puStack_1a8 = puVar23;
      }
      else {
        uVar31 = (int)puVar23 << 1;
        puStack_1a8 = (uint *)0x0;
        pvStack_1a0 = (void *)0x0;
        uStack_1b0 = (ulong)(byte)uVar31;
      }
      pvVar53 = pvStack_1a0;
      if ((uVar31 & 1) == 0) {
        pvVar53 = (void *)((long)&uStack_1b0 + 1);
      }
      if (puVar41 != (uint *)0x0) {
        pvVar2 = pvStack_140;
        if ((uVar39 & 1) == 0) {
          pvVar2 = (void *)((long)&uStack_150 + 1);
        }
        memmove(pvVar53,pvVar2,(size_t)puVar41);
      }
      if (sVar20 != 0) {
        memmove((char *)((long)pvVar53 + (long)puVar41),&local_b0,sVar20);
      }
      pvVar2 = pvStack_160;
      pcVar1 = pcStack_168;
      uVar39 = uStack_170;
      ((char *)((long)pvVar53 + (long)puVar41))[sVar20] = '\0';
      pcVar21 = (char *)(uVar39 >> 1 & 0x7f);
      pvVar53 = (void *)((ulong)&uStack_170 | 1);
      if ((uVar39 & 1) != 0) {
        pcVar21 = pcVar1;
        pvVar53 = pvVar2;
      }
      puVar22 = (ulong *)FUN_0081c200(&uStack_1b0,pvVar53,pcVar21);
      goto LAB_007d0450;
    }
    goto LAB_007d2028;
  }
  if (*(long *)(lVar7 + 0x28) == local_78) {
    return;
  }
LAB_007d278c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

