// function: FUN_007b2d4c
// address: 0x7b2d4c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_007b2d4c(long param_1,undefined8 *param_2,undefined8 *param_3,long param_4)

{
  int iVar1;
  char *__s;
  void *__src;
  undefined2 *puVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  byte *pbVar13;
  bool bVar14;
  uint uVar15;
  size_t sVar16;
  undefined8 *puVar17;
  ulong *puVar18;
  ulong uVar19;
  long *plVar20;
  long *plVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  long lVar33;
  long lVar34;
  ulong uVar35;
  int iVar36;
  byte *pbVar37;
  uint uVar38;
  long lVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  byte *pbVar48;
  uint uVar49;
  void *pvVar50;
  byte *pbVar51;
  byte *pbVar53;
  byte *pbVar52;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined8 uVar59;
  undefined8 uVar60;
  byte *local_1b0;
  byte *pbStack_1a8;
  void *local_1a0;
  undefined8 local_198;
  undefined1 local_190;
  undefined8 local_188;
  long *plStack_180;
  byte *local_170;
  byte *pbStack_168;
  void *local_160;
  undefined8 local_158;
  undefined1 local_150;
  undefined8 local_148;
  long *plStack_140;
  undefined8 local_138;
  size_t local_130;
  void *local_128;
  undefined8 local_120;
  long lStack_118;
  undefined2 *local_110;
  uint local_100;
  undefined1 uStack_fc;
  ulong local_f8;
  void *local_f0;
  undefined8 local_e0;
  ulong uStack_d8;
  void *local_d0;
  uint local_c0;
  undefined1 local_bc;
  uint local_b0;
  undefined1 local_ac;
  uint local_a0;
  ushort local_9c;
  undefined8 local_90;
  long local_88;
  
  lVar8 = tpidr_el0;
  local_88 = *(long *)(lVar8 + 0x28);
  pbVar37 = (byte *)*param_3;
  pbVar48 = (byte *)*param_2;
  uVar31 = 0;
  uVar25 = 0xbbe22926;
  uVar27 = 0x4bee3988;
  uVar30 = 0x1238e50e;
  uVar47 = 0xc25665ba;
  uVar56 = 0x93ad20e9;
  uVar49 = 0x7b03ee4a;
  uVar29 = 0x61707865;
  uVar55 = 0x754a8186;
  uVar28 = 0x79622d32;
  uVar54 = 0xf4dac623;
  lVar39 = *(long *)(param_1 + 0x20);
  uVar40 = 0xb9a829a9;
  uVar38 = 0x18;
  uVar41 = 0x29fd0a84;
  iVar36 = 10;
  uVar42 = 0x3320646e;
  uVar23 = 0x6b206574;
  uVar24 = uVar49;
  uVar22 = uVar30;
  uVar46 = uVar25;
  uVar43 = uVar47;
  uVar44 = uVar27;
  uVar45 = uVar55;
  uVar26 = uVar56;
  uVar15 = uVar54;
  do {
    uVar31 = uVar31 ^ uVar29 + uVar46;
    uVar41 = uVar41 ^ uVar42 + uVar44;
    uVar40 = uVar40 ^ uVar28 + uVar22;
    uVar4 = uVar31 >> 0x10 | uVar31 << 0x10;
    uVar38 = uVar38 ^ uVar23 + uVar26;
    uVar5 = uVar41 >> 0x10 | uVar41 << 0x10;
    uVar6 = uVar40 >> 0x10 | uVar40 << 0x10;
    uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
    uVar43 = uVar4 + uVar43;
    iVar36 = iVar36 + -1;
    uVar24 = uVar5 + uVar24;
    uVar45 = uVar6 + uVar45;
    uVar31 = uVar43 ^ uVar46;
    uVar15 = uVar38 + uVar15;
    uVar41 = uVar24 ^ uVar44;
    uVar40 = uVar45 ^ uVar22;
    uVar7 = uVar31 >> 0x14 | uVar31 << 0xc;
    uVar31 = uVar15 ^ uVar26;
    uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
    uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
    uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
    uVar29 = uVar7 + uVar29 + uVar46;
    uVar42 = uVar41 + uVar42 + uVar44;
    uVar28 = uVar40 + uVar28 + uVar22;
    uVar23 = uVar31 + uVar23 + uVar26;
    uVar4 = uVar29 ^ uVar4;
    uVar5 = uVar42 ^ uVar5;
    uVar6 = uVar28 ^ uVar6;
    uVar22 = uVar4 >> 0x18 | uVar4 << 8;
    uVar38 = uVar23 ^ uVar38;
    uVar44 = uVar5 >> 0x18 | uVar5 << 8;
    uVar26 = uVar6 >> 0x18 | uVar6 << 8;
    uVar38 = uVar38 >> 0x18 | uVar38 << 8;
    uVar43 = uVar22 + uVar43;
    uVar24 = uVar44 + uVar24;
    uVar45 = uVar26 + uVar45;
    uVar7 = uVar43 ^ uVar7;
    uVar15 = uVar38 + uVar15;
    uVar41 = uVar24 ^ uVar41;
    uVar40 = uVar45 ^ uVar40;
    uVar31 = uVar15 ^ uVar31;
    uVar41 = uVar41 >> 0x19 | uVar41 << 7;
    uVar40 = uVar40 >> 0x19 | uVar40 << 7;
    uVar31 = uVar31 >> 0x19 | uVar31 << 7;
    uVar46 = uVar7 >> 0x19 | uVar7 << 7;
    uVar29 = uVar41 + uVar29;
    uVar42 = uVar40 + uVar42;
    uVar28 = uVar31 + uVar28;
    uVar23 = uVar23 + uVar46;
    uVar38 = uVar38 ^ uVar29;
    uVar22 = uVar42 ^ uVar22;
    uVar44 = uVar28 ^ uVar44;
    uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
    uVar26 = uVar23 ^ uVar26;
    uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
    uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar45 = uVar38 + uVar45;
    uVar15 = uVar22 + uVar15;
    uVar43 = uVar44 + uVar43;
    uVar41 = uVar45 ^ uVar41;
    uVar40 = uVar15 ^ uVar40;
    uVar31 = uVar43 ^ uVar31;
    uVar24 = uVar26 + uVar24;
    uVar4 = uVar41 >> 0x14 | uVar41 << 0xc;
    uVar5 = uVar40 >> 0x14 | uVar40 << 0xc;
    uVar46 = uVar24 ^ uVar46;
    uVar6 = uVar31 >> 0x14 | uVar31 << 0xc;
    uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
    uVar29 = uVar4 + uVar29;
    uVar42 = uVar5 + uVar42;
    uVar28 = uVar6 + uVar28;
    uVar23 = uVar46 + uVar23;
    uVar38 = uVar29 ^ uVar38;
    uVar22 = uVar42 ^ uVar22;
    uVar44 = uVar28 ^ uVar44;
    uVar38 = uVar38 >> 0x18 | uVar38 << 8;
    uVar26 = uVar23 ^ uVar26;
    uVar31 = uVar22 >> 0x18 | uVar22 << 8;
    uVar41 = uVar44 >> 0x18 | uVar44 << 8;
    uVar40 = uVar26 >> 0x18 | uVar26 << 8;
    uVar45 = uVar38 + uVar45;
    uVar15 = uVar31 + uVar15;
    uVar43 = uVar41 + uVar43;
    uVar4 = uVar45 ^ uVar4;
    uVar5 = uVar15 ^ uVar5;
    uVar24 = uVar40 + uVar24;
    uVar6 = uVar43 ^ uVar6;
    uVar22 = uVar5 >> 0x19 | uVar5 << 7;
    uVar46 = uVar24 ^ uVar46;
    uVar44 = uVar4 >> 0x19 | uVar4 << 7;
    uVar26 = uVar6 >> 0x19 | uVar6 << 7;
    uVar46 = uVar46 >> 0x19 | uVar46 << 7;
  } while (iVar36 != 0);
  iVar36 = uVar29 + 0x61707865;
  auVar57[4] = (char)iVar36;
  auVar57._0_4_ = iVar36;
  auVar57[5] = (char)((uint)iVar36 >> 8);
  auVar57[6] = (char)((uint)iVar36 >> 0x10);
  auVar57[7] = (char)((uint)iVar36 >> 0x18);
  auVar57._8_4_ = iVar36;
  auVar57._12_4_ = iVar36;
  auVar57 = NEON_ushl(auVar57,ZEXT816(0xffffffe8fffffff0),4);
  uVar38 = 0x19;
  uVar40 = 0x6ec82034;
  uVar41 = 0x9286aab5;
  iVar32 = 10;
  uVar29 = 0x61707865;
  uVar28 = 0x3320646e;
  local_9c = (ushort)(byte)((char)uVar42 + 0x6eU ^ 0xba);
  uVar42 = 0x79622d32;
  uVar23 = 0x6b206574;
  local_ac = 0;
  local_a0 = CONCAT13(auVar57[4],CONCAT12(auVar57[0],(short)iVar36)) ^ 0xd2d5f328;
  uVar31 = 0;
  uVar44 = uVar27;
  uVar46 = uVar25;
  uVar22 = uVar30;
  uVar43 = uVar47;
  uVar45 = uVar55;
  uVar15 = uVar54;
  uVar24 = uVar49;
  uVar26 = uVar56;
  do {
    uVar31 = uVar31 ^ uVar29 + uVar46;
    uVar41 = uVar41 ^ uVar28 + uVar44;
    uVar40 = uVar40 ^ uVar42 + uVar22;
    uVar4 = uVar31 >> 0x10 | uVar31 << 0x10;
    uVar38 = uVar38 ^ uVar23 + uVar26;
    uVar5 = uVar41 >> 0x10 | uVar41 << 0x10;
    uVar6 = uVar40 >> 0x10 | uVar40 << 0x10;
    uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
    uVar43 = uVar4 + uVar43;
    iVar32 = iVar32 + -1;
    uVar24 = uVar5 + uVar24;
    uVar45 = uVar6 + uVar45;
    uVar31 = uVar43 ^ uVar46;
    uVar15 = uVar38 + uVar15;
    uVar41 = uVar24 ^ uVar44;
    uVar40 = uVar45 ^ uVar22;
    uVar7 = uVar31 >> 0x14 | uVar31 << 0xc;
    uVar31 = uVar15 ^ uVar26;
    uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
    uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
    uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
    uVar29 = uVar7 + uVar29 + uVar46;
    uVar28 = uVar41 + uVar28 + uVar44;
    uVar42 = uVar40 + uVar42 + uVar22;
    uVar23 = uVar31 + uVar23 + uVar26;
    uVar4 = uVar29 ^ uVar4;
    uVar5 = uVar28 ^ uVar5;
    uVar6 = uVar42 ^ uVar6;
    uVar22 = uVar4 >> 0x18 | uVar4 << 8;
    uVar38 = uVar23 ^ uVar38;
    uVar44 = uVar5 >> 0x18 | uVar5 << 8;
    uVar26 = uVar6 >> 0x18 | uVar6 << 8;
    uVar38 = uVar38 >> 0x18 | uVar38 << 8;
    uVar43 = uVar22 + uVar43;
    uVar24 = uVar44 + uVar24;
    uVar45 = uVar26 + uVar45;
    uVar7 = uVar43 ^ uVar7;
    uVar15 = uVar38 + uVar15;
    uVar41 = uVar24 ^ uVar41;
    uVar40 = uVar45 ^ uVar40;
    uVar31 = uVar15 ^ uVar31;
    uVar41 = uVar41 >> 0x19 | uVar41 << 7;
    uVar40 = uVar40 >> 0x19 | uVar40 << 7;
    uVar31 = uVar31 >> 0x19 | uVar31 << 7;
    uVar46 = uVar7 >> 0x19 | uVar7 << 7;
    uVar29 = uVar41 + uVar29;
    uVar28 = uVar40 + uVar28;
    uVar42 = uVar31 + uVar42;
    uVar23 = uVar23 + uVar46;
    uVar38 = uVar38 ^ uVar29;
    uVar22 = uVar28 ^ uVar22;
    uVar44 = uVar42 ^ uVar44;
    uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
    uVar26 = uVar23 ^ uVar26;
    uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
    uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar45 = uVar38 + uVar45;
    uVar15 = uVar22 + uVar15;
    uVar43 = uVar44 + uVar43;
    uVar41 = uVar45 ^ uVar41;
    uVar40 = uVar15 ^ uVar40;
    uVar31 = uVar43 ^ uVar31;
    uVar24 = uVar26 + uVar24;
    uVar4 = uVar41 >> 0x14 | uVar41 << 0xc;
    uVar5 = uVar40 >> 0x14 | uVar40 << 0xc;
    uVar46 = uVar24 ^ uVar46;
    uVar6 = uVar31 >> 0x14 | uVar31 << 0xc;
    uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
    uVar29 = uVar4 + uVar29;
    uVar28 = uVar5 + uVar28;
    uVar42 = uVar6 + uVar42;
    uVar23 = uVar46 + uVar23;
    uVar38 = uVar29 ^ uVar38;
    uVar22 = uVar28 ^ uVar22;
    uVar44 = uVar42 ^ uVar44;
    uVar38 = uVar38 >> 0x18 | uVar38 << 8;
    uVar26 = uVar23 ^ uVar26;
    uVar31 = uVar22 >> 0x18 | uVar22 << 8;
    uVar41 = uVar44 >> 0x18 | uVar44 << 8;
    uVar40 = uVar26 >> 0x18 | uVar26 << 8;
    uVar45 = uVar38 + uVar45;
    uVar15 = uVar31 + uVar15;
    uVar43 = uVar41 + uVar43;
    uVar4 = uVar45 ^ uVar4;
    uVar5 = uVar15 ^ uVar5;
    uVar6 = uVar43 ^ uVar6;
    uVar24 = uVar40 + uVar24;
    uVar22 = uVar5 >> 0x19 | uVar5 << 7;
    uVar46 = uVar24 ^ uVar46;
    uVar44 = uVar4 >> 0x19 | uVar4 << 7;
    uVar26 = uVar6 >> 0x19 | uVar6 << 7;
    uVar46 = uVar46 >> 0x19 | uVar46 << 7;
  } while (iVar32 != 0);
  iVar36 = uVar29 + 0x61707865;
  auVar58[4] = (char)iVar36;
  auVar58._0_4_ = iVar36;
  auVar58[5] = (char)((uint)iVar36 >> 8);
  auVar58[6] = (char)((uint)iVar36 >> 0x10);
  auVar58[7] = (char)((uint)iVar36 >> 0x18);
  auVar58._8_4_ = iVar36;
  auVar58._12_4_ = iVar36;
  auVar57 = NEON_ushl(auVar58,ZEXT816(0xffffffe8fffffff0),4);
  local_b0 = CONCAT13(auVar57[4],CONCAT12(auVar57[0],(short)iVar36)) ^ 0x3775b9a7;
  if ((ulong)((long)pbVar37 - (long)pbVar48) < 0x11) {
    if (pbVar48 < pbVar37) {
      pbVar51 = pbVar48;
      do {
        iVar36 = *(int *)(**(long **)(param_1 + 8) + (long)pbVar51 * 4);
        uVar31 = 0;
        uVar38 = 0x20;
        uVar40 = 0x26cd8169;
        uVar41 = 0x41249dc5;
        iVar32 = 10;
        uVar29 = 0x61707865;
        uVar42 = 0x3320646e;
        uVar28 = 0x79622d32;
        uVar23 = 0x6b206574;
        uVar44 = uVar27;
        uVar46 = uVar25;
        uVar43 = uVar47;
        uVar24 = uVar49;
        uVar22 = uVar30;
        uVar45 = uVar55;
        uVar26 = uVar56;
        uVar15 = uVar54;
        do {
          uVar31 = uVar31 ^ uVar29 + uVar46;
          uVar41 = uVar41 ^ uVar42 + uVar44;
          uVar40 = uVar40 ^ uVar28 + uVar22;
          uVar4 = uVar31 >> 0x10 | uVar31 << 0x10;
          uVar38 = uVar38 ^ uVar23 + uVar26;
          uVar5 = uVar41 >> 0x10 | uVar41 << 0x10;
          uVar6 = uVar40 >> 0x10 | uVar40 << 0x10;
          uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
          uVar43 = uVar4 + uVar43;
          iVar32 = iVar32 + -1;
          uVar24 = uVar5 + uVar24;
          uVar45 = uVar6 + uVar45;
          uVar31 = uVar43 ^ uVar46;
          uVar15 = uVar38 + uVar15;
          uVar41 = uVar24 ^ uVar44;
          uVar40 = uVar45 ^ uVar22;
          uVar7 = uVar31 >> 0x14 | uVar31 << 0xc;
          uVar31 = uVar15 ^ uVar26;
          uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
          uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
          uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
          uVar29 = uVar7 + uVar29 + uVar46;
          uVar42 = uVar41 + uVar42 + uVar44;
          uVar28 = uVar40 + uVar28 + uVar22;
          uVar23 = uVar31 + uVar23 + uVar26;
          uVar4 = uVar29 ^ uVar4;
          uVar5 = uVar42 ^ uVar5;
          uVar6 = uVar28 ^ uVar6;
          uVar22 = uVar4 >> 0x18 | uVar4 << 8;
          uVar38 = uVar23 ^ uVar38;
          uVar44 = uVar5 >> 0x18 | uVar5 << 8;
          uVar26 = uVar6 >> 0x18 | uVar6 << 8;
          uVar38 = uVar38 >> 0x18 | uVar38 << 8;
          uVar43 = uVar22 + uVar43;
          uVar24 = uVar44 + uVar24;
          uVar45 = uVar26 + uVar45;
          uVar7 = uVar43 ^ uVar7;
          uVar15 = uVar38 + uVar15;
          uVar41 = uVar24 ^ uVar41;
          uVar40 = uVar45 ^ uVar40;
          uVar31 = uVar15 ^ uVar31;
          uVar41 = uVar41 >> 0x19 | uVar41 << 7;
          uVar40 = uVar40 >> 0x19 | uVar40 << 7;
          uVar31 = uVar31 >> 0x19 | uVar31 << 7;
          uVar46 = uVar7 >> 0x19 | uVar7 << 7;
          uVar29 = uVar41 + uVar29;
          uVar42 = uVar40 + uVar42;
          uVar28 = uVar31 + uVar28;
          uVar23 = uVar23 + uVar46;
          uVar38 = uVar38 ^ uVar29;
          uVar22 = uVar42 ^ uVar22;
          uVar44 = uVar28 ^ uVar44;
          uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
          uVar26 = uVar23 ^ uVar26;
          uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
          uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
          uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
          uVar45 = uVar38 + uVar45;
          uVar15 = uVar22 + uVar15;
          uVar43 = uVar44 + uVar43;
          uVar41 = uVar45 ^ uVar41;
          uVar40 = uVar15 ^ uVar40;
          uVar31 = uVar43 ^ uVar31;
          uVar24 = uVar26 + uVar24;
          uVar4 = uVar41 >> 0x14 | uVar41 << 0xc;
          uVar5 = uVar40 >> 0x14 | uVar40 << 0xc;
          uVar46 = uVar24 ^ uVar46;
          uVar6 = uVar31 >> 0x14 | uVar31 << 0xc;
          uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
          uVar29 = uVar4 + uVar29;
          uVar42 = uVar5 + uVar42;
          uVar28 = uVar6 + uVar28;
          uVar23 = uVar46 + uVar23;
          uVar38 = uVar29 ^ uVar38;
          uVar22 = uVar42 ^ uVar22;
          uVar44 = uVar28 ^ uVar44;
          uVar38 = uVar38 >> 0x18 | uVar38 << 8;
          uVar26 = uVar23 ^ uVar26;
          uVar31 = uVar22 >> 0x18 | uVar22 << 8;
          uVar41 = uVar44 >> 0x18 | uVar44 << 8;
          uVar40 = uVar26 >> 0x18 | uVar26 << 8;
          uVar45 = uVar38 + uVar45;
          uVar15 = uVar31 + uVar15;
          uVar43 = uVar41 + uVar43;
          uVar4 = uVar45 ^ uVar4;
          uVar5 = uVar15 ^ uVar5;
          uVar6 = uVar43 ^ uVar6;
          uVar24 = uVar40 + uVar24;
          uVar22 = uVar5 >> 0x19 | uVar5 << 7;
          uVar46 = uVar24 ^ uVar46;
          uVar44 = uVar4 >> 0x19 | uVar4 << 7;
          uVar26 = uVar6 >> 0x19 | uVar6 << 7;
          uVar46 = uVar46 >> 0x19 | uVar46 << 7;
        } while (iVar32 != 0);
        iVar32 = uVar29 + 0x61707865;
        iVar1 = uVar42 + 0x3320646e;
        auVar9[4] = (char)iVar32;
        auVar9._0_4_ = iVar32;
        auVar9[5] = (char)((uint)iVar32 >> 8);
        auVar9[6] = (char)((uint)iVar32 >> 0x10);
        auVar9[7] = (char)((uint)iVar32 >> 0x18);
        auVar9._8_4_ = iVar32;
        auVar9._12_4_ = iVar32;
        auVar57 = NEON_ushl(auVar9,ZEXT816(0xffffffe8fffffff0),4);
        local_90._0_6_ = (uint6)(byte)((byte)((uint)iVar1 >> 8) ^ 0x87) << 0x28;
        local_90 = CONCAT26(0x52,(int6)local_90);
        local_90._0_6_ = (uint6)(CONCAT31(local_90._5_3_,(char)iVar1) ^ 0x38) << 0x20;
        __s = "if ";
        if (pbVar51 != pbVar48) {
          __s = (char *)&local_90;
        }
        local_90 = (ulong)CONCAT34((int3)(CONCAT16((char)((uint)iVar1 >> 0x10),(int6)local_90) >>
                                         0x20),
                                   CONCAT13(auVar57[4],CONCAT12(auVar57[0],(short)iVar32))) ^
                   0x520000e1d7e1c8;
        sVar16 = strlen(__s);
        if (0xfffffffffffffff7 < sVar16) {
          if (*(long *)(lVar8 + 0x28) != local_88) goto LAB_007b5054;
          FUN_001f3b50(&local_138);
          goto LAB_007b5074;
        }
        if (sVar16 < 0x17) {
          local_138 = CONCAT71(local_138._1_7_,(char)((int)sVar16 << 1));
          pvVar50 = (void *)((ulong)&local_138 | 1);
          if (sVar16 != 0) goto LAB_007b3e6c;
        }
        else {
          uVar19 = 0x19;
          if ((sVar16 | 7) != 0x17) {
            uVar19 = (sVar16 | 7) + 1;
          }
          pvVar50 = (void *)FUN_00860984(uVar19);
          local_138 = uVar19 | 1;
          local_130 = sVar16;
          local_128 = pvVar50;
LAB_007b3e6c:
          memcpy(pvVar50,__s,sVar16);
        }
        *(undefined1 *)((long)pvVar50 + sVar16) = 0;
        lVar33 = *(long *)(param_1 + 0x10);
        uVar19 = (ulong)(*(byte *)(lVar33 + 8) >> 1);
        lVar34 = lVar33 + 9;
        if ((*(byte *)(lVar33 + 8) & 1) != 0) {
          uVar19 = *(ulong *)(lVar33 + 0x10);
          lVar34 = *(long *)(lVar33 + 0x18);
        }
                    /* try { // try from 007b3ea0 to 007b3ea7 has its CatchHandler @ 007b5364 */
        puVar17 = (undefined8 *)FUN_0081c200(&local_138,lVar34,uVar19);
        local_110 = (undefined2 *)puVar17[2];
        lStack_118 = puVar17[1];
        local_120 = (byte *)*puVar17;
        uVar31 = 0;
        uVar38 = 0x21;
        uVar41 = 0xcc182338;
        puVar17[1] = 0;
        puVar17[2] = 0;
        uVar40 = 0xaaac25ae;
        iVar32 = 10;
        uVar29 = 0x61707865;
        *puVar17 = 0;
        uVar42 = 0x3320646e;
        uVar28 = 0x79622d32;
        uVar23 = 0x6b206574;
        local_bc = 0;
        uVar44 = uVar27;
        uVar46 = uVar25;
        uVar43 = uVar47;
        uVar24 = uVar49;
        uVar22 = uVar30;
        uVar45 = uVar55;
        uVar26 = uVar56;
        uVar15 = uVar54;
        do {
          uVar31 = uVar31 ^ uVar29 + uVar46;
          uVar41 = uVar41 ^ uVar28 + uVar22;
          uVar40 = uVar40 ^ uVar42 + uVar44;
          uVar4 = uVar31 >> 0x10 | uVar31 << 0x10;
          uVar38 = uVar38 ^ uVar23 + uVar26;
          uVar5 = uVar41 >> 0x10 | uVar41 << 0x10;
          uVar6 = uVar40 >> 0x10 | uVar40 << 0x10;
          uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
          uVar43 = uVar4 + uVar43;
          iVar32 = iVar32 + -1;
          uVar45 = uVar5 + uVar45;
          uVar24 = uVar6 + uVar24;
          uVar31 = uVar43 ^ uVar46;
          uVar41 = uVar45 ^ uVar22;
          uVar15 = uVar38 + uVar15;
          uVar40 = uVar24 ^ uVar44;
          uVar7 = uVar31 >> 0x14 | uVar31 << 0xc;
          uVar31 = uVar15 ^ uVar26;
          uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
          uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
          uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
          uVar29 = uVar7 + uVar29 + uVar46;
          uVar28 = uVar41 + uVar28 + uVar22;
          uVar42 = uVar40 + uVar42 + uVar44;
          uVar23 = uVar31 + uVar23 + uVar26;
          uVar4 = uVar29 ^ uVar4;
          uVar5 = uVar28 ^ uVar5;
          uVar6 = uVar42 ^ uVar6;
          uVar22 = uVar4 >> 0x18 | uVar4 << 8;
          uVar38 = uVar23 ^ uVar38;
          uVar26 = uVar5 >> 0x18 | uVar5 << 8;
          uVar44 = uVar6 >> 0x18 | uVar6 << 8;
          uVar38 = uVar38 >> 0x18 | uVar38 << 8;
          uVar43 = uVar22 + uVar43;
          uVar45 = uVar26 + uVar45;
          uVar24 = uVar44 + uVar24;
          uVar7 = uVar43 ^ uVar7;
          uVar41 = uVar45 ^ uVar41;
          uVar15 = uVar38 + uVar15;
          uVar40 = uVar24 ^ uVar40;
          uVar46 = uVar41 >> 0x19 | uVar41 << 7;
          uVar31 = uVar15 ^ uVar31;
          uVar41 = uVar40 >> 0x19 | uVar40 << 7;
          uVar31 = uVar31 >> 0x19 | uVar31 << 7;
          uVar40 = uVar7 >> 0x19 | uVar7 << 7;
          uVar29 = uVar41 + uVar29;
          uVar42 = uVar46 + uVar42;
          uVar28 = uVar31 + uVar28;
          uVar23 = uVar23 + uVar40;
          uVar38 = uVar38 ^ uVar29;
          uVar22 = uVar42 ^ uVar22;
          uVar44 = uVar28 ^ uVar44;
          uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
          uVar26 = uVar23 ^ uVar26;
          uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
          uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
          uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
          uVar45 = uVar38 + uVar45;
          uVar15 = uVar22 + uVar15;
          uVar43 = uVar44 + uVar43;
          uVar41 = uVar45 ^ uVar41;
          uVar46 = uVar15 ^ uVar46;
          uVar31 = uVar43 ^ uVar31;
          uVar24 = uVar26 + uVar24;
          uVar4 = uVar41 >> 0x14 | uVar41 << 0xc;
          uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
          uVar40 = uVar24 ^ uVar40;
          uVar5 = uVar31 >> 0x14 | uVar31 << 0xc;
          uVar6 = uVar40 >> 0x14 | uVar40 << 0xc;
          uVar29 = uVar4 + uVar29;
          uVar42 = uVar46 + uVar42;
          uVar28 = uVar5 + uVar28;
          uVar23 = uVar6 + uVar23;
          uVar38 = uVar29 ^ uVar38;
          uVar22 = uVar42 ^ uVar22;
          uVar44 = uVar28 ^ uVar44;
          uVar38 = uVar38 >> 0x18 | uVar38 << 8;
          uVar26 = uVar23 ^ uVar26;
          uVar31 = uVar22 >> 0x18 | uVar22 << 8;
          uVar40 = uVar44 >> 0x18 | uVar44 << 8;
          uVar41 = uVar26 >> 0x18 | uVar26 << 8;
          uVar45 = uVar38 + uVar45;
          uVar15 = uVar31 + uVar15;
          uVar43 = uVar40 + uVar43;
          uVar4 = uVar45 ^ uVar4;
          uVar46 = uVar15 ^ uVar46;
          uVar24 = uVar41 + uVar24;
          uVar5 = uVar43 ^ uVar5;
          uVar22 = uVar46 >> 0x19 | uVar46 << 7;
          uVar6 = uVar24 ^ uVar6;
          uVar44 = uVar4 >> 0x19 | uVar4 << 7;
          uVar26 = uVar5 >> 0x19 | uVar5 << 7;
          uVar46 = uVar6 >> 0x19 | uVar6 << 7;
        } while (iVar32 != 0);
        iVar32 = uVar29 + 0x61707865;
        auVar10[4] = (char)iVar32;
        auVar10._0_4_ = iVar32;
        auVar10[5] = (char)((uint)iVar32 >> 8);
        auVar10[6] = (char)((uint)iVar32 >> 0x10);
        auVar10[7] = (char)((uint)iVar32 >> 0x18);
        auVar10._8_4_ = iVar32;
        auVar10._12_4_ = iVar32;
        auVar57 = NEON_ushl(auVar10,ZEXT816(0xffffffe8fffffff0),4);
        local_c0 = CONCAT13(auVar57[4],CONCAT12(auVar57[0],(short)iVar32)) ^ 0x3afffef0;
        sVar16 = strlen((char *)&local_c0);
                    /* try { // try from 007b40f8 to 007b4103 has its CatchHandler @ 007b52d4 */
        puVar17 = (undefined8 *)FUN_0081c200(&local_120,&local_c0,sVar16);
        local_d0 = (void *)puVar17[2];
        uStack_d8 = puVar17[1];
        local_e0 = (byte *)*puVar17;
        puVar17[1] = 0;
        puVar17[2] = 0;
        *puVar17 = 0;
                    /* try { // try from 007b4130 to 007b4137 has its CatchHandler @ 007b5324 */
        FUN_0081cfb0(&local_100,*(undefined4 *)(**(long **)(param_1 + 0x18) + (long)iVar36 * 4));
        uVar19 = (ulong)((byte)local_100 >> 1);
        pvVar50 = (void *)((ulong)&local_100 | 1);
        if ((local_100 & 1) != 0) {
          uVar19 = local_f8;
          pvVar50 = local_f0;
        }
                    /* try { // try from 007b415c to 007b4163 has its CatchHandler @ 007b52c4 */
        puVar17 = (undefined8 *)FUN_0081c200(&local_e0,pvVar50,uVar19);
        local_1a0 = (void *)puVar17[2];
        pbStack_1a8 = (byte *)puVar17[1];
        local_1b0 = (byte *)*puVar17;
        puVar17[1] = 0;
        puVar17[2] = 0;
        *puVar17 = 0;
        sVar16 = strlen((char *)&local_a0);
                    /* try { // try from 007b4188 to 007b4193 has its CatchHandler @ 007b52e4 */
        puVar18 = (ulong *)FUN_0081c200(&local_1b0,&local_a0,sVar16);
        local_160 = (void *)puVar18[2];
        pbStack_168 = (byte *)puVar18[1];
        local_170 = (byte *)*puVar18;
        puVar18[1] = 0;
        puVar18[2] = 0;
        *puVar18 = 0;
                    /* try { // try from 007b41b0 to 007b41bb has its CatchHandler @ 007b5270 */
        FUN_005dafcc(param_4,&local_170);
        if (((ulong)local_170 & 1) == 0) {
          if (((ulong)local_1b0 & 1) == 0) goto LAB_007b41cc;
LAB_007b42e4:
          free(local_1a0);
          if ((local_100 & 1) != 0) goto LAB_007b42fc;
LAB_007b41d4:
          if (((ulong)local_e0 & 1) == 0) goto LAB_007b41dc;
LAB_007b4314:
          free(local_d0);
          if (((ulong)local_120 & 1) != 0) goto LAB_007b432c;
LAB_007b41e4:
          if ((local_138 & 1) == 0) goto LAB_007b41ec;
LAB_007b4344:
          free(local_128);
          lVar34 = *(long *)(param_4 + 0x30);
          uVar59 = *(undefined8 *)(param_4 + 0x18);
          auVar57 = *(undefined1 (*) [16])(param_4 + 0x28);
        }
        else {
          free(local_160);
          if (((ulong)local_1b0 & 1) != 0) goto LAB_007b42e4;
LAB_007b41cc:
          if ((local_100 & 1) == 0) goto LAB_007b41d4;
LAB_007b42fc:
          free(local_f0);
          if (((ulong)local_e0 & 1) != 0) goto LAB_007b4314;
LAB_007b41dc:
          if (((ulong)local_120 & 1) == 0) goto LAB_007b41e4;
LAB_007b432c:
          free(local_110);
          if ((local_138 & 1) != 0) goto LAB_007b4344;
LAB_007b41ec:
          lVar34 = *(long *)(param_4 + 0x30);
          uVar59 = *(undefined8 *)(param_4 + 0x18);
          auVar57 = *(undefined1 (*) [16])(param_4 + 0x28);
        }
        if (lVar34 != 0) {
          FUN_0085c940(1,lVar34 + 8);
        }
        iVar32 = (int)((ulong)uVar59 >> 0x20) + 1;
        local_170 = (byte *)0x0;
        pbStack_168 = (byte *)0x0;
        local_160 = (void *)0x0;
        local_158 = CONCAT17((char)((uint)iVar32 >> 0x18),
                             CONCAT16((char)((uint)iVar32 >> 0x10),
                                      CONCAT15((char)((uint)iVar32 >> 8),
                                               CONCAT14((char)iVar32,(int)uVar59))));
        local_150 = 0;
        plStack_140 = auVar57._8_8_;
        local_148 = auVar57._0_8_;
        *(undefined4 *)(lVar39 + 0x18c) = **(undefined4 **)(param_1 + 0x28);
                    /* try { // try from 007b423c to 007b426b has its CatchHandler @ 007b5384 */
        uVar19 = FUN_007b53d4(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x30),iVar36
                              ,0,&local_170);
        plVar20 = plStack_140;
        *(undefined4 *)(lVar39 + 0x18c) = **(undefined4 **)(param_1 + 0x28);
        if ((uVar19 & 1) == 0) {
          if ((plStack_140 != (long *)0x0) &&
             (lVar39 = FUN_0085c9a0(0xffffffffffffffff,plStack_140 + 1), lVar39 == 0)) {
            (**(code **)(*plVar20 + 0x10))(plVar20);
            FUN_0081a3bc(plVar20);
          }
          pbVar37 = local_170;
          if (local_170 != (byte *)0x0) {
            if (local_170 != pbStack_168) {
              pbVar48 = pbStack_168;
              do {
                pbVar51 = pbVar48 + -0x18;
                if ((*pbVar51 & 1) != 0) {
                  free(*(void **)(pbVar48 + -8));
                }
                pbVar48 = pbVar51;
              } while (pbVar51 != pbVar37);
            }
            pbStack_168 = pbVar37;
            free(local_170);
          }
          uVar45 = 0;
          if (*(long *)(lVar8 + 0x28) == local_88) goto LAB_007b5000;
          goto LAB_007b5054;
        }
        FUN_00662260(param_4,&local_170);
        plVar20 = plStack_140;
        pbVar13 = local_170;
        if ((plStack_140 != (long *)0x0) &&
           (lVar34 = FUN_0085c9a0(0xffffffffffffffff,plStack_140 + 1), pbVar13 = local_170,
           lVar34 == 0)) {
          (**(code **)(*plVar20 + 0x10))(plVar20);
          FUN_0081a3bc(plVar20);
          pbVar13 = local_170;
        }
        local_170 = pbVar13;
        if (pbVar13 != (byte *)0x0) {
          if (pbVar13 != pbStack_168) {
            pbVar53 = pbStack_168;
            do {
              pbVar52 = pbVar53 + -0x18;
              if ((*pbVar52 & 1) != 0) {
                free(*(void **)(pbVar53 + -8));
              }
              pbVar53 = pbVar52;
            } while (pbVar52 != pbVar13);
          }
          pbStack_168 = pbVar13;
          free(local_170);
        }
        pbVar51 = pbVar51 + 1;
      } while (pbVar51 != pbVar37);
    }
    pbVar37 = (byte *)strlen((char *)&local_b0);
    if (pbVar37 < (byte *)0xfffffffffffffff8) {
      if (&DAT_00000016 < pbVar37) {
        uVar19 = 0x19;
        if (((ulong)pbVar37 | 7) != 0x17) {
          uVar19 = ((ulong)pbVar37 | 7) + 1;
        }
        pvVar50 = (void *)FUN_00860984(uVar19);
        local_170 = (byte *)(uVar19 | 1);
        pbStack_168 = pbVar37;
        local_160 = pvVar50;
LAB_007b4920:
        memcpy(pvVar50,&local_b0,(size_t)pbVar37);
      }
      else {
        pvVar50 = (void *)((ulong)&local_170 | 1);
        local_170 = (byte *)CONCAT71(local_170._1_7_,(char)((int)pbVar37 << 1));
        if (pbVar37 != (byte *)0x0) goto LAB_007b4920;
      }
      *(byte *)((long)pvVar50 + (long)pbVar37) = 0;
                    /* try { // try from 007b4934 to 007b493f has its CatchHandler @ 007b5160 */
      FUN_005dafcc(param_4,&local_170);
      uVar15 = 0x6b206574;
      uVar45 = 0x79622d32;
      if (((ulong)local_170 & 1) != 0) {
        free(local_160);
      }
      uVar59 = *(undefined8 *)(param_4 + 0x18);
      auVar57 = *(undefined1 (*) [16])(param_4 + 0x28);
      if (*(long *)(param_4 + 0x30) != 0) {
        FUN_0085c940(1,*(long *)(param_4 + 0x30) + 8);
      }
      iVar32 = (int)((ulong)uVar59 >> 0x20) + 1;
      uVar29 = 0;
      uVar28 = 0x2b47b627;
      local_e0 = (byte *)CONCAT26(local_e0._6_2_,0x95a8c9460a);
      uVar23 = 0x17;
      uVar42 = 0xe98a7e59;
      iVar36 = 10;
      uVar43 = 0x61707865;
      uVar24 = 0x3320646e;
      local_170 = (byte *)0x0;
      pbStack_168 = (byte *)0x0;
      local_160 = (void *)0x0;
      local_150 = 0;
      local_158 = CONCAT17((char)((uint)iVar32 >> 0x18),
                           CONCAT16((char)((uint)iVar32 >> 0x10),
                                    CONCAT15((char)((uint)iVar32 >> 8),
                                             CONCAT14((char)iVar32,(int)uVar59))));
      do {
        uVar29 = uVar29 ^ uVar43 + uVar25;
        uVar42 = uVar42 ^ uVar24 + uVar27;
        uVar28 = uVar28 ^ uVar45 + uVar30;
        uVar31 = uVar29 >> 0x10 | uVar29 << 0x10;
        uVar23 = uVar23 ^ uVar15 + uVar56;
        uVar41 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar40 = uVar28 >> 0x10 | uVar28 << 0x10;
        uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
        uVar47 = uVar31 + uVar47;
        iVar36 = iVar36 + -1;
        uVar49 = uVar41 + uVar49;
        uVar55 = uVar40 + uVar55;
        uVar29 = uVar47 ^ uVar25;
        uVar54 = uVar23 + uVar54;
        uVar42 = uVar49 ^ uVar27;
        uVar28 = uVar55 ^ uVar30;
        uVar38 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar29 = uVar54 ^ uVar56;
        uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar43 = uVar38 + uVar43 + uVar25;
        uVar24 = uVar42 + uVar24 + uVar27;
        uVar45 = uVar28 + uVar45 + uVar30;
        uVar15 = uVar29 + uVar15 + uVar56;
        uVar31 = uVar43 ^ uVar31;
        uVar41 = uVar24 ^ uVar41;
        uVar40 = uVar45 ^ uVar40;
        uVar31 = uVar31 >> 0x18 | uVar31 << 8;
        uVar23 = uVar15 ^ uVar23;
        uVar41 = uVar41 >> 0x18 | uVar41 << 8;
        uVar40 = uVar40 >> 0x18 | uVar40 << 8;
        uVar23 = uVar23 >> 0x18 | uVar23 << 8;
        uVar47 = uVar31 + uVar47;
        uVar49 = uVar41 + uVar49;
        uVar55 = uVar40 + uVar55;
        uVar38 = uVar47 ^ uVar38;
        uVar54 = uVar23 + uVar54;
        uVar42 = uVar49 ^ uVar42;
        uVar28 = uVar55 ^ uVar28;
        uVar29 = uVar54 ^ uVar29;
        uVar42 = uVar42 >> 0x19 | uVar42 << 7;
        uVar28 = uVar28 >> 0x19 | uVar28 << 7;
        uVar29 = uVar29 >> 0x19 | uVar29 << 7;
        uVar38 = uVar38 >> 0x19 | uVar38 << 7;
        uVar43 = uVar42 + uVar43;
        uVar24 = uVar28 + uVar24;
        uVar45 = uVar29 + uVar45;
        uVar15 = uVar15 + uVar38;
        uVar23 = uVar23 ^ uVar43;
        uVar31 = uVar24 ^ uVar31;
        uVar41 = uVar45 ^ uVar41;
        uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
        uVar40 = uVar15 ^ uVar40;
        uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
        uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
        uVar55 = uVar23 + uVar55;
        uVar54 = uVar31 + uVar54;
        uVar47 = uVar41 + uVar47;
        uVar42 = uVar55 ^ uVar42;
        uVar28 = uVar54 ^ uVar28;
        uVar29 = uVar47 ^ uVar29;
        uVar49 = uVar40 + uVar49;
        uVar56 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar38 = uVar49 ^ uVar38;
        uVar22 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar44 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
        uVar43 = uVar56 + uVar43;
        uVar24 = uVar22 + uVar24;
        uVar45 = uVar44 + uVar45;
        uVar15 = uVar38 + uVar15;
        uVar23 = uVar43 ^ uVar23;
        uVar31 = uVar24 ^ uVar31;
        uVar41 = uVar45 ^ uVar41;
        uVar23 = uVar23 >> 0x18 | uVar23 << 8;
        uVar40 = uVar15 ^ uVar40;
        uVar29 = uVar31 >> 0x18 | uVar31 << 8;
        uVar42 = uVar41 >> 0x18 | uVar41 << 8;
        uVar28 = uVar40 >> 0x18 | uVar40 << 8;
        uVar55 = uVar23 + uVar55;
        uVar54 = uVar29 + uVar54;
        uVar47 = uVar42 + uVar47;
        uVar56 = uVar55 ^ uVar56;
        uVar49 = uVar28 + uVar49;
        uVar22 = uVar54 ^ uVar22;
        uVar44 = uVar47 ^ uVar44;
        uVar27 = uVar56 >> 0x19 | uVar56 << 7;
        uVar38 = uVar49 ^ uVar38;
        uVar30 = uVar22 >> 0x19 | uVar22 << 7;
        uVar56 = uVar44 >> 0x19 | uVar44 << 7;
        uVar25 = uVar38 >> 0x19 | uVar38 << 7;
      } while (iVar36 != 0);
      iVar36 = uVar43 + 0x61707865;
      auVar11[4] = (char)iVar36;
      auVar11._0_4_ = iVar36;
      auVar11[5] = (char)((uint)iVar36 >> 8);
      auVar11[6] = (char)((uint)iVar36 >> 0x10);
      auVar11[7] = (char)((uint)iVar36 >> 0x18);
      auVar11._8_4_ = iVar36;
      auVar11._12_4_ = iVar36;
      auVar58 = NEON_ushl(auVar11,ZEXT816(0xffffffe8fffffff0),4);
      local_e0 = (byte *)(CONCAT44(CONCAT31(local_e0._5_3_,(char)uVar24 + 'n'),
                                   CONCAT13(auVar58[4],CONCAT12(auVar58[0],(short)iVar36))) ^
                         0x95a8c9460a);
      local_148 = auVar57._0_8_;
      plStack_140 = auVar57._8_8_;
      pbVar37 = (byte *)strlen((char *)&local_e0);
      if (pbVar37 < (byte *)0xfffffffffffffff8) {
        if (&DAT_00000016 < pbVar37) {
          uVar19 = 0x19;
          if (((ulong)pbVar37 | 7) != 0x17) {
            uVar19 = ((ulong)pbVar37 | 7) + 1;
          }
                    /* try { // try from 007b4c10 to 007b4c17 has its CatchHandler @ 007b5258 */
          pvVar50 = (void *)FUN_00860984(uVar19);
          local_1b0 = (byte *)(uVar19 | 1);
          pbStack_1a8 = pbVar37;
          local_1a0 = pvVar50;
LAB_007b4c28:
          memcpy(pvVar50,&local_e0,(size_t)pbVar37);
        }
        else {
          pvVar50 = (void *)((ulong)&local_1b0 | 1);
          local_1b0 = (byte *)CONCAT71(local_1b0._1_7_,(char)((int)pbVar37 << 1));
          if (pbVar37 != (byte *)0x0) goto LAB_007b4c28;
        }
        *(byte *)((long)pvVar50 + (long)pbVar37) = 0;
                    /* try { // try from 007b4c3c to 007b4c47 has its CatchHandler @ 007b5140 */
        FUN_005dafcc(&local_170,&local_1b0);
        if (((ulong)local_1b0 & 1) != 0) {
          free(local_1a0);
        }
                    /* try { // try from 007b4c60 to 007b4c6b has its CatchHandler @ 007b513c */
        FUN_00662260(param_4,&local_170);
        local_1b0 = (byte *)CONCAT35(local_1b0._5_3_,0x646e6506);
                    /* try { // try from 007b4c80 to 007b4c8b has its CatchHandler @ 007b5138 */
        FUN_005dafcc(param_4,&local_1b0);
        if (((ulong)local_1b0 & 1) != 0) {
          free(local_1a0);
        }
        plVar20 = plStack_140;
        bVar3 = *(byte *)(*(long *)(param_4 + 0x28) + 0x10);
        if ((plStack_140 != (long *)0x0) &&
           (lVar39 = FUN_0085c9a0(0xffffffffffffffff,plStack_140 + 1), lVar39 == 0)) {
          (**(code **)(*plVar20 + 0x10))(plVar20);
          FUN_0081a3bc(plVar20);
        }
        pbVar37 = local_170;
        uVar45 = bVar3 ^ 1;
        if (local_170 != (byte *)0x0) {
          if (local_170 != pbStack_168) {
            pbVar48 = pbStack_168;
            do {
              pbVar51 = pbVar48 + -0x18;
              if ((*pbVar51 & 1) != 0) {
                free(*(void **)(pbVar48 + -8));
              }
              pbVar48 = pbVar51;
            } while (pbVar51 != pbVar37);
          }
LAB_007b4fdc:
          pbStack_168 = pbVar37;
          free(local_170);
        }
LAB_007b4fec:
        if (*(long *)(lVar8 + 0x28) == local_88) {
LAB_007b5000:
          return (ulong)(uVar45 & 1);
        }
        goto LAB_007b5054;
      }
    }
    else {
LAB_007b50a8:
      if (*(long *)(lVar8 + 0x28) != local_88) goto LAB_007b5054;
      FUN_001f3b50(&local_170);
    }
    if (*(long *)(lVar8 + 0x28) != local_88) goto LAB_007b5054;
                    /* try { // try from 007b50d8 to 007b50df has its CatchHandler @ 007b5258 */
    FUN_001f3b50(&local_1b0);
LAB_007b50e0:
    if (*(long *)(lVar8 + 0x28) != local_88) goto LAB_007b5054;
                    /* try { // try from 007b50f4 to 007b50fb has its CatchHandler @ 007b5178 */
    FUN_001f3b50(&local_1b0);
  }
  else {
    lVar39 = *(long *)(param_1 + 0x10);
    bVar3 = *(byte *)(lVar39 + 8);
    sVar16 = (ulong)(bVar3 >> 1);
    if ((bVar3 & 1) != 0) {
      sVar16 = *(size_t *)(lVar39 + 0x10);
    }
    uVar19 = sVar16 + 3;
    if (0xfffffffffffffff7 < uVar19) {
LAB_007b5074:
      if (*(long *)(lVar8 + 0x28) != local_88) goto LAB_007b5054;
      FUN_001f3b50(&local_120);
LAB_007b5090:
      if (*(long *)(lVar8 + 0x28) != local_88) goto LAB_007b5054;
                    /* try { // try from 007b50a4 to 007b50a7 has its CatchHandler @ 007b526c */
      FUN_0045d7fc();
      goto LAB_007b50a8;
    }
    if (uVar19 < 0x17) {
      uVar45 = (int)uVar19 << 1;
      lStack_118 = 0;
      local_110 = (undefined2 *)0x0;
      local_120 = (byte *)(ulong)(byte)uVar45;
    }
    else {
      uVar35 = sVar16 + 3 | 7;
      uVar19 = 0x19;
      if (uVar35 != 0x17) {
        uVar19 = uVar35 + 1;
      }
      local_110 = (undefined2 *)FUN_00860984(uVar19);
      local_120 = (byte *)(uVar19 | 1);
      uVar45 = (uint)local_120 & 0xff;
      lStack_118 = sVar16 + 3;
    }
    bVar14 = (uVar45 & 1) == 0;
    pbVar51 = pbVar48 + ((ulong)((long)pbVar37 - (long)pbVar48) >> 1);
    puVar2 = local_110;
    if (bVar14) {
      puVar2 = (undefined2 *)((long)&local_120 + 1);
    }
    pvVar50 = (void *)((ulong)&local_120 | 4);
    if (!bVar14) {
      pvVar50 = (void *)((long)local_110 + 3);
    }
    *(undefined1 *)(puVar2 + 1) = 0x20;
    *puVar2 = 0x6669;
    if (sVar16 != 0) {
      __src = (void *)(lVar39 + 9);
      if ((bVar3 & 1) != 0) {
        __src = *(void **)(lVar39 + 0x18);
      }
      memmove(pvVar50,__src,sVar16);
    }
    uVar45 = 0x61707865;
    *(undefined1 *)((long)pvVar50 + sVar16) = 0;
    uVar29 = 0;
    uVar23 = 0x22;
    uVar28 = 0x2e82c104;
    uVar42 = 0x76b4ffd6;
    iVar36 = 10;
    uVar24 = 0x6b206574;
    uVar43 = 0x79622d32;
    uVar15 = 0x3320646e;
    uStack_fc = 0;
    do {
      uVar29 = uVar29 ^ uVar45 + uVar25;
      uVar42 = uVar42 ^ uVar15 + uVar27;
      uVar28 = uVar28 ^ uVar43 + uVar30;
      uVar31 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar23 = uVar23 ^ uVar24 + uVar56;
      uVar41 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar40 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar47 = uVar31 + uVar47;
      iVar36 = iVar36 + -1;
      uVar49 = uVar41 + uVar49;
      uVar55 = uVar40 + uVar55;
      uVar29 = uVar47 ^ uVar25;
      uVar54 = uVar23 + uVar54;
      uVar42 = uVar49 ^ uVar27;
      uVar28 = uVar55 ^ uVar30;
      uVar38 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar29 = uVar54 ^ uVar56;
      uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar45 = uVar38 + uVar45 + uVar25;
      uVar15 = uVar42 + uVar15 + uVar27;
      uVar43 = uVar28 + uVar43 + uVar30;
      uVar24 = uVar29 + uVar24 + uVar56;
      uVar31 = uVar45 ^ uVar31;
      uVar41 = uVar15 ^ uVar41;
      uVar40 = uVar43 ^ uVar40;
      uVar31 = uVar31 >> 0x18 | uVar31 << 8;
      uVar23 = uVar24 ^ uVar23;
      uVar41 = uVar41 >> 0x18 | uVar41 << 8;
      uVar40 = uVar40 >> 0x18 | uVar40 << 8;
      uVar23 = uVar23 >> 0x18 | uVar23 << 8;
      uVar47 = uVar31 + uVar47;
      uVar49 = uVar41 + uVar49;
      uVar55 = uVar40 + uVar55;
      uVar38 = uVar47 ^ uVar38;
      uVar54 = uVar23 + uVar54;
      uVar42 = uVar49 ^ uVar42;
      uVar28 = uVar55 ^ uVar28;
      uVar29 = uVar54 ^ uVar29;
      uVar42 = uVar42 >> 0x19 | uVar42 << 7;
      uVar28 = uVar28 >> 0x19 | uVar28 << 7;
      uVar29 = uVar29 >> 0x19 | uVar29 << 7;
      uVar38 = uVar38 >> 0x19 | uVar38 << 7;
      uVar45 = uVar42 + uVar45;
      uVar15 = uVar28 + uVar15;
      uVar43 = uVar29 + uVar43;
      uVar24 = uVar24 + uVar38;
      uVar23 = uVar23 ^ uVar45;
      uVar31 = uVar15 ^ uVar31;
      uVar41 = uVar43 ^ uVar41;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar40 = uVar24 ^ uVar40;
      uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
      uVar55 = uVar23 + uVar55;
      uVar54 = uVar31 + uVar54;
      uVar47 = uVar41 + uVar47;
      uVar42 = uVar55 ^ uVar42;
      uVar28 = uVar54 ^ uVar28;
      uVar29 = uVar47 ^ uVar29;
      uVar49 = uVar40 + uVar49;
      uVar56 = uVar42 >> 0x14 | uVar42 << 0xc;
      uVar38 = uVar49 ^ uVar38;
      uVar22 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar44 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
      uVar45 = uVar56 + uVar45;
      uVar15 = uVar22 + uVar15;
      uVar43 = uVar44 + uVar43;
      uVar24 = uVar38 + uVar24;
      uVar23 = uVar45 ^ uVar23;
      uVar31 = uVar15 ^ uVar31;
      uVar41 = uVar43 ^ uVar41;
      uVar23 = uVar23 >> 0x18 | uVar23 << 8;
      uVar40 = uVar24 ^ uVar40;
      uVar29 = uVar31 >> 0x18 | uVar31 << 8;
      uVar42 = uVar41 >> 0x18 | uVar41 << 8;
      uVar28 = uVar40 >> 0x18 | uVar40 << 8;
      uVar55 = uVar23 + uVar55;
      uVar54 = uVar29 + uVar54;
      uVar47 = uVar42 + uVar47;
      uVar56 = uVar55 ^ uVar56;
      uVar49 = uVar28 + uVar49;
      uVar22 = uVar54 ^ uVar22;
      uVar44 = uVar47 ^ uVar44;
      uVar27 = uVar56 >> 0x19 | uVar56 << 7;
      uVar38 = uVar49 ^ uVar38;
      uVar30 = uVar22 >> 0x19 | uVar22 << 7;
      uVar56 = uVar44 >> 0x19 | uVar44 << 7;
      uVar25 = uVar38 >> 0x19 | uVar38 << 7;
    } while (iVar36 != 0);
    iVar36 = uVar45 + 0x61707865;
    auVar12[4] = (char)iVar36;
    auVar12._0_4_ = iVar36;
    auVar12[5] = (char)((uint)iVar36 >> 8);
    auVar12[6] = (char)((uint)iVar36 >> 0x10);
    auVar12[7] = (char)((uint)iVar36 >> 0x18);
    auVar12._8_4_ = iVar36;
    auVar12._12_4_ = iVar36;
    auVar57 = NEON_ushl(auVar12,ZEXT816(0xffffffe8fffffff0),4);
    local_100 = CONCAT13(auVar57[4],CONCAT12(auVar57[0],(short)iVar36)) ^ 0xfef1ae2a;
    sVar16 = strlen((char *)&local_100);
                    /* try { // try from 007b46bc to 007b46c7 has its CatchHandler @ 007b5240 */
    puVar18 = (ulong *)FUN_0081c200(&local_120,&local_100,sVar16);
    local_d0 = (void *)puVar18[2];
    uStack_d8 = puVar18[1];
    local_e0 = (byte *)*puVar18;
    puVar18[1] = 0;
    puVar18[2] = 0;
    *puVar18 = 0;
                    /* try { // try from 007b4708 to 007b4713 has its CatchHandler @ 007b5218 */
    FUN_0081cfb0(&local_138,
                 *(undefined4 *)
                  (**(long **)(param_1 + 0x18) +
                  (long)*(int *)(**(long **)(param_1 + 8) + (long)pbVar51 * 4 + -4) * 4));
    if ((local_138 & 1) == 0) {
      sVar16 = local_138 >> 1 & 0x7f;
      pvVar50 = (void *)((long)&local_138 + 1);
    }
    else {
      sVar16 = local_130;
      pvVar50 = local_128;
    }
                    /* try { // try from 007b4730 to 007b4737 has its CatchHandler @ 007b51f0 */
    puVar18 = (ulong *)FUN_0081c200(&local_e0,pvVar50,sVar16);
    local_1a0 = (void *)puVar18[2];
    pbStack_1a8 = (byte *)puVar18[1];
    local_1b0 = (byte *)*puVar18;
    puVar18[1] = 0;
    puVar18[2] = 0;
    *puVar18 = 0;
    sVar16 = strlen((char *)&local_a0);
                    /* try { // try from 007b475c to 007b4767 has its CatchHandler @ 007b51c8 */
    puVar18 = (ulong *)FUN_0081c200(&local_1b0,&local_a0,sVar16);
    local_160 = (void *)puVar18[2];
    pbStack_168 = (byte *)puVar18[1];
    local_170 = (byte *)*puVar18;
    puVar18[1] = 0;
    puVar18[2] = 0;
    *puVar18 = 0;
                    /* try { // try from 007b4780 to 007b478b has its CatchHandler @ 007b517c */
    FUN_005dafcc(param_4,&local_170);
    if (((ulong)local_170 & 1) == 0) {
      if (((ulong)local_1b0 & 1) == 0) goto LAB_007b479c;
LAB_007b4884:
      free(local_1a0);
      if ((local_138 & 1) != 0) goto LAB_007b489c;
LAB_007b47a4:
      if (((ulong)local_e0 & 1) == 0) goto LAB_007b47ac;
LAB_007b48b4:
      free(local_d0);
      if (((ulong)local_120 & 1) != 0) goto LAB_007b48cc;
LAB_007b47b4:
      lVar39 = *(long *)(param_4 + 0x30);
      uVar59 = *(undefined8 *)(param_4 + 0x18);
      auVar57 = *(undefined1 (*) [16])(param_4 + 0x28);
    }
    else {
      free(local_160);
      if (((ulong)local_1b0 & 1) != 0) goto LAB_007b4884;
LAB_007b479c:
      if ((local_138 & 1) == 0) goto LAB_007b47a4;
LAB_007b489c:
      free(local_128);
      if (((ulong)local_e0 & 1) != 0) goto LAB_007b48b4;
LAB_007b47ac:
      if (((ulong)local_120 & 1) == 0) goto LAB_007b47b4;
LAB_007b48cc:
      free(local_110);
      lVar39 = *(long *)(param_4 + 0x30);
      uVar59 = *(undefined8 *)(param_4 + 0x18);
      auVar57 = *(undefined1 (*) [16])(param_4 + 0x28);
    }
    if (lVar39 != 0) {
      FUN_0085c940(1,lVar39 + 8);
    }
    local_150 = 0;
    plStack_140 = auVar57._8_8_;
    local_148 = auVar57._0_8_;
    local_170 = (byte *)0x0;
    pbStack_168 = (byte *)0x0;
    iVar36 = (int)((ulong)uVar59 >> 0x20) + 1;
    plVar20 = *(long **)(*(long *)(param_1 + 0x38) + 0x20);
    local_160 = (void *)0x0;
    local_158 = CONCAT17((char)((uint)iVar36 >> 0x18),
                         CONCAT16((char)((uint)iVar36 >> 0x10),
                                  CONCAT15((char)((uint)iVar36 >> 8),
                                           CONCAT14((char)iVar36,(int)uVar59))));
    local_1b0 = pbVar48;
    local_e0 = pbVar51;
    if (plVar20 == (long *)0x0) goto LAB_007b5090;
                    /* try { // try from 007b4818 to 007b4837 has its CatchHandler @ 007b526c */
    uVar19 = (**(code **)(*plVar20 + 0x30))(plVar20,&local_1b0,&local_e0,&local_170);
    if ((uVar19 & 1) == 0) {
      uVar45 = 0;
LAB_007b4f60:
      plVar20 = plStack_140;
      if ((plStack_140 != (long *)0x0) &&
         (lVar39 = FUN_0085c9a0(0xffffffffffffffff,plStack_140 + 1), lVar39 == 0)) {
        (**(code **)(*plVar20 + 0x10))(plVar20);
        FUN_0081a3bc(plVar20);
      }
      pbVar37 = local_170;
      if (local_170 != (byte *)0x0) {
        if (local_170 != pbStack_168) {
          pbVar48 = pbStack_168;
          do {
            pbVar51 = pbVar48 + -0x18;
            if ((*pbVar51 & 1) != 0) {
              free(*(void **)(pbVar48 + -8));
            }
            pbVar48 = pbVar51;
          } while (pbVar51 != pbVar37);
        }
        goto LAB_007b4fdc;
      }
      goto LAB_007b4fec;
    }
    FUN_00662260(param_4,&local_170);
    pbVar48 = (byte *)strlen((char *)&local_b0);
    if ((byte *)0xfffffffffffffff7 < pbVar48) goto LAB_007b50e0;
    if (&DAT_00000016 < pbVar48) {
      uVar19 = 0x19;
      if (((ulong)pbVar48 | 7) != 0x17) {
        uVar19 = ((ulong)pbVar48 | 7) + 1;
      }
                    /* try { // try from 007b4db0 to 007b4db7 has its CatchHandler @ 007b5178 */
      pvVar50 = (void *)FUN_00860984(uVar19);
      local_1b0 = (byte *)(uVar19 | 1);
      pbStack_1a8 = pbVar48;
      local_1a0 = pvVar50;
LAB_007b4dc8:
      memcpy(pvVar50,&local_b0,(size_t)pbVar48);
    }
    else {
      pvVar50 = (void *)((ulong)&local_1b0 | 1);
      local_1b0 = (byte *)CONCAT71(local_1b0._1_7_,(char)((int)pbVar48 << 1));
      if (pbVar48 != (byte *)0x0) goto LAB_007b4dc8;
    }
    *(byte *)((long)pvVar50 + (long)pbVar48) = 0;
                    /* try { // try from 007b4ddc to 007b4de7 has its CatchHandler @ 007b5134 */
    FUN_005dafcc(param_4,&local_1b0);
    if (((ulong)local_1b0 & 1) != 0) {
      free(local_1a0);
    }
    uVar60 = *(undefined8 *)(param_4 + 0x18);
    uVar59 = SUB168(*(undefined1 (*) [16])(param_4 + 0x28),0);
    plVar20 = SUB168(*(undefined1 (*) [16])(param_4 + 0x28),8);
    if (*(long *)(param_4 + 0x30) != 0) {
      FUN_0085c940(1,*(long *)(param_4 + 0x30) + 8);
    }
    iVar36 = (int)((ulong)uVar60 >> 0x20) + 1;
    local_190 = 0;
    plVar21 = *(long **)(*(long *)(param_1 + 0x38) + 0x20);
    local_1b0 = (byte *)0x0;
    pbStack_1a8 = (byte *)0x0;
    local_1a0 = (void *)0x0;
    local_198 = CONCAT17((char)((uint)iVar36 >> 0x18),
                         CONCAT16((char)((uint)iVar36 >> 0x10),
                                  CONCAT15((char)((uint)iVar36 >> 8),
                                           CONCAT14((char)iVar36,(int)uVar60))));
    local_188 = uVar59;
    plStack_180 = plVar20;
    local_120 = pbVar37;
    local_e0 = pbVar51;
    if (plVar21 != (long *)0x0) {
                    /* try { // try from 007b4e5c to 007b4e7b has its CatchHandler @ 007b525c */
      uVar19 = (**(code **)(*plVar21 + 0x30))(plVar21,&local_e0,&local_120,&local_1b0);
      if ((uVar19 & 1) == 0) {
        uVar45 = 0;
        plVar20 = plStack_180;
      }
      else {
        FUN_00662260(param_4,&local_1b0);
        local_e0 = (byte *)CONCAT35(local_e0._5_3_,0x646e6506);
                    /* try { // try from 007b4e94 to 007b4e9f has its CatchHandler @ 007b5114 */
        FUN_005dafcc(param_4,&local_e0);
        if (((ulong)local_e0 & 1) != 0) {
          free(local_d0);
        }
        uVar45 = *(byte *)(*(long *)(param_4 + 0x28) + 0x10) ^ 1;
        plVar20 = plStack_180;
      }
      plStack_180 = plVar20;
      if ((plVar20 != (long *)0x0) &&
         (lVar39 = FUN_0085c9a0(0xffffffffffffffff,plVar20 + 1), lVar39 == 0)) {
        (**(code **)(*plVar20 + 0x10))(plVar20);
        FUN_0081a3bc(plVar20);
      }
      pbVar37 = local_1b0;
      if (local_1b0 != (byte *)0x0) {
        if (local_1b0 != pbStack_1a8) {
          pbVar48 = pbStack_1a8;
          do {
            pbVar51 = pbVar48 + -0x18;
            if ((*pbVar51 & 1) != 0) {
              free(*(void **)(pbVar48 + -8));
            }
            pbVar48 = pbVar51;
          } while (pbVar51 != pbVar37);
        }
        pbStack_1a8 = pbVar37;
        free(local_1b0);
      }
      goto LAB_007b4f60;
    }
  }
  if (*(long *)(lVar8 + 0x28) == local_88) {
                    /* try { // try from 007b5110 to 007b5113 has its CatchHandler @ 007b525c */
    uVar59 = FUN_0045d7fc();
                    /* catch() { ... } // from try @ 007b4e94 with catch @ 007b5114 */
    if (((ulong)local_e0 & 1) != 0) {
      free(local_d0);
    }
    FUN_006624fc(&local_1b0);
    FUN_006624fc(&local_170);
    if (*(long *)(lVar8 + 0x28) == local_88) {
      auVar57 = FUN_0085cbfc(uVar59);
      uVar19 = auVar57._0_8_ + 8;
      if (*(undefined **)(auVar57._8_8_ + 8) != &DAT_008805d2) {
        uVar19 = 0;
      }
      return uVar19;
    }
  }
LAB_007b5054:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

