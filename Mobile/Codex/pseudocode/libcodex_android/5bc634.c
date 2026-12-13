// function: FUN_005bc634
// address: 0x5bc634
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005bc634(long param_1,ulong param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined *puVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  byte bVar10;
  undefined2 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  long lVar16;
  bool bVar17;
  uint uVar18;
  uint uVar19;
  undefined4 uVar20;
  int iVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  char *__s;
  undefined8 uVar27;
  uint uVar28;
  ulong *__s_00;
  uint uVar29;
  size_t sVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  bool bVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  int iVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  ulong uVar48;
  uint uVar49;
  uint uVar50;
  undefined1 *puVar51;
  byte *pbVar52;
  uint *puVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  uint uVar58;
  uint uVar59;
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
  double dVar70;
  undefined1 auVar71 [12];
  undefined8 local_1c0;
  size_t local_1b8;
  undefined1 *local_1b0;
  uint local_1a0;
  undefined1 local_19c;
  uint local_190;
  undefined1 local_18c;
  uint local_180;
  ushort local_17c;
  uint local_170;
  undefined1 local_16c;
  uint local_160;
  ushort local_15c;
  ulong local_150;
  ulong uStack_148;
  ulong uStack_140;
  byte bStack_138;
  byte bStack_137;
  byte bStack_136;
  byte bStack_135;
  byte bStack_134;
  byte bStack_133;
  byte local_132;
  byte bStack_131;
  uint uStack_130;
  byte bStack_12c;
  undefined1 uStack_12b;
  ulong local_120;
  undefined1 local_118;
  undefined8 local_110;
  long lStack_108;
  undefined1 auStack_90 [8];
  long local_88;
  
  lVar16 = tpidr_el0;
  local_88 = *(long *)(lVar16 + 0x28);
  iVar21 = *(int *)(param_2 + 8);
  if (iVar21 == DAT_00880d08) {
    FUN_005b61c0(param_1,&DAT_00151d81,1);
    FUN_005b6a58(param_1,*(undefined8 *)(param_2 + 0x20),0,0);
    __s_00 = (ulong *)&DAT_0014fd04;
    goto LAB_005bca90;
  }
  if (iVar21 == DAT_00880d18) {
    __s_00 = (ulong *)&DAT_0014a6c1;
    sVar30 = 3;
LAB_005bd914:
    FUN_005b61c0(param_1,__s_00,sVar30);
  }
  else {
    uVar50 = 0x93ad20e9;
    uVar55 = 0xbbe22926;
    uVar19 = 0x4bee3988;
    uVar54 = 0x1238e50e;
    uVar57 = 0xc25665ba;
    uVar35 = 0x7b03ee4a;
    uVar49 = 0x754a8186;
    uVar58 = 0xf4dac623;
    if (iVar21 == DAT_00880d28) {
      uVar42 = 0;
      uVar40 = 0x79622d32;
      uVar38 = 0x6b206574;
      uVar39 = 0x3320646e;
      uVar43 = 0x18;
      uVar44 = 0x62862731;
      uVar46 = 0xff62b21d;
      iVar21 = 10;
      uVar37 = 0x61707865;
      uVar59 = 0x3320646e;
      uVar56 = 0x79622d32;
      uVar34 = 0x6b206574;
      local_16c = 0;
      uVar31 = uVar55;
      uVar18 = uVar57;
      uVar28 = uVar19;
      uVar33 = uVar54;
      uVar29 = uVar49;
      uVar47 = uVar50;
      uVar32 = uVar58;
      uVar45 = uVar35;
      do {
        uVar42 = uVar42 ^ uVar37 + uVar31;
        uVar46 = uVar46 ^ uVar59 + uVar28;
        uVar44 = uVar44 ^ uVar56 + uVar33;
        uVar12 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar43 = uVar43 ^ uVar34 + uVar47;
        uVar13 = uVar46 >> 0x10 | uVar46 << 0x10;
        uVar14 = uVar44 >> 0x10 | uVar44 << 0x10;
        uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
        uVar18 = uVar12 + uVar18;
        iVar21 = iVar21 + -1;
        uVar45 = uVar13 + uVar45;
        uVar29 = uVar14 + uVar29;
        uVar42 = uVar18 ^ uVar31;
        uVar46 = uVar45 ^ uVar28;
        uVar32 = uVar43 + uVar32;
        uVar44 = uVar29 ^ uVar33;
        uVar15 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
        uVar42 = uVar32 ^ uVar47;
        uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
        uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar37 = uVar15 + uVar37 + uVar31;
        uVar59 = uVar46 + uVar59 + uVar28;
        uVar56 = uVar44 + uVar56 + uVar33;
        uVar34 = uVar42 + uVar34 + uVar47;
        uVar12 = uVar37 ^ uVar12;
        uVar13 = uVar59 ^ uVar13;
        uVar14 = uVar56 ^ uVar14;
        uVar43 = uVar34 ^ uVar43;
        uVar33 = uVar13 >> 0x18 | uVar13 << 8;
        uVar47 = uVar14 >> 0x18 | uVar14 << 8;
        uVar43 = uVar43 >> 0x18 | uVar43 << 8;
        uVar28 = uVar12 >> 0x18 | uVar12 << 8;
        uVar45 = uVar33 + uVar45;
        uVar29 = uVar47 + uVar29;
        uVar32 = uVar43 + uVar32;
        uVar46 = uVar45 ^ uVar46;
        uVar18 = uVar28 + uVar18;
        uVar44 = uVar29 ^ uVar44;
        uVar46 = uVar46 >> 0x19 | uVar46 << 7;
        uVar42 = uVar32 ^ uVar42;
        uVar15 = uVar18 ^ uVar15;
        uVar44 = uVar44 >> 0x19 | uVar44 << 7;
        uVar42 = uVar42 >> 0x19 | uVar42 << 7;
        uVar31 = uVar15 >> 0x19 | uVar15 << 7;
        uVar37 = uVar46 + uVar37;
        uVar59 = uVar44 + uVar59;
        uVar56 = uVar42 + uVar56;
        uVar34 = uVar34 + uVar31;
        uVar43 = uVar43 ^ uVar37;
        uVar28 = uVar59 ^ uVar28;
        uVar33 = uVar56 ^ uVar33;
        uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
        uVar47 = uVar34 ^ uVar47;
        uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
        uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
        uVar29 = uVar43 + uVar29;
        uVar32 = uVar28 + uVar32;
        uVar18 = uVar33 + uVar18;
        uVar46 = uVar29 ^ uVar46;
        uVar44 = uVar32 ^ uVar44;
        uVar42 = uVar18 ^ uVar42;
        uVar45 = uVar47 + uVar45;
        uVar12 = uVar46 >> 0x14 | uVar46 << 0xc;
        uVar31 = uVar45 ^ uVar31;
        uVar13 = uVar44 >> 0x14 | uVar44 << 0xc;
        uVar14 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
        uVar37 = uVar12 + uVar37;
        uVar59 = uVar13 + uVar59;
        uVar56 = uVar14 + uVar56;
        uVar43 = uVar37 ^ uVar43;
        uVar34 = uVar31 + uVar34;
        uVar28 = uVar59 ^ uVar28;
        uVar33 = uVar56 ^ uVar33;
        uVar43 = uVar43 >> 0x18 | uVar43 << 8;
        uVar47 = uVar34 ^ uVar47;
        uVar42 = uVar28 >> 0x18 | uVar28 << 8;
        uVar46 = uVar33 >> 0x18 | uVar33 << 8;
        uVar44 = uVar47 >> 0x18 | uVar47 << 8;
        uVar29 = uVar43 + uVar29;
        uVar32 = uVar42 + uVar32;
        uVar18 = uVar46 + uVar18;
        uVar12 = uVar29 ^ uVar12;
        uVar45 = uVar44 + uVar45;
        uVar13 = uVar32 ^ uVar13;
        uVar14 = uVar18 ^ uVar14;
        uVar28 = uVar12 >> 0x19 | uVar12 << 7;
        uVar31 = uVar45 ^ uVar31;
        uVar33 = uVar13 >> 0x19 | uVar13 << 7;
        uVar47 = uVar14 >> 0x19 | uVar14 << 7;
        uVar31 = uVar31 >> 0x19 | uVar31 << 7;
      } while (iVar21 != 0);
      iVar21 = uVar37 + 0x61707865;
      auVar69._4_4_ = iVar21;
      auVar69._0_4_ = iVar21;
      auVar69._8_4_ = iVar21;
      auVar69._12_4_ = iVar21;
      auVar69 = NEON_ushl(auVar69,ZEXT816(0xffffffe8fffffff0),4);
      uVar32 = 0;
      uVar37 = 0x19;
      uVar45 = 0xe1242f7c;
      uVar18 = 0xdef72cef;
      iVar41 = 10;
      uVar29 = 0x61707865;
      local_170 = CONCAT13(auVar69[4],CONCAT12(auVar69[0],(short)iVar21)) ^ 0x8bdc2253;
      do {
        uVar32 = uVar32 ^ uVar29 + uVar55;
        uVar18 = uVar18 ^ uVar39 + uVar19;
        uVar45 = uVar45 ^ uVar40 + uVar54;
        uVar59 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar37 = uVar37 ^ uVar38 + uVar50;
        uVar56 = uVar18 >> 0x10 | uVar18 << 0x10;
        uVar34 = uVar45 >> 0x10 | uVar45 << 0x10;
        uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
        uVar57 = uVar59 + uVar57;
        iVar41 = iVar41 + -1;
        uVar35 = uVar56 + uVar35;
        uVar49 = uVar34 + uVar49;
        uVar32 = uVar57 ^ uVar55;
        uVar18 = uVar35 ^ uVar19;
        uVar58 = uVar37 + uVar58;
        uVar45 = uVar49 ^ uVar54;
        uVar42 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
        uVar32 = uVar58 ^ uVar50;
        uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar29 = uVar42 + uVar29 + uVar55;
        uVar39 = uVar18 + uVar39 + uVar19;
        uVar40 = uVar45 + uVar40 + uVar54;
        uVar38 = uVar32 + uVar38 + uVar50;
        uVar59 = uVar29 ^ uVar59;
        uVar56 = uVar39 ^ uVar56;
        uVar34 = uVar40 ^ uVar34;
        uVar54 = uVar59 >> 0x18 | uVar59 << 8;
        uVar37 = uVar38 ^ uVar37;
        uVar55 = uVar56 >> 0x18 | uVar56 << 8;
        uVar50 = uVar34 >> 0x18 | uVar34 << 8;
        uVar19 = uVar37 >> 0x18 | uVar37 << 8;
        uVar57 = uVar54 + uVar57;
        uVar35 = uVar55 + uVar35;
        uVar49 = uVar50 + uVar49;
        uVar42 = uVar57 ^ uVar42;
        uVar18 = uVar35 ^ uVar18;
        uVar58 = uVar19 + uVar58;
        uVar45 = uVar49 ^ uVar45;
        uVar18 = uVar18 >> 0x19 | uVar18 << 7;
        uVar32 = uVar58 ^ uVar32;
        uVar45 = uVar45 >> 0x19 | uVar45 << 7;
        uVar37 = uVar42 >> 0x19 | uVar42 << 7;
        uVar32 = uVar32 >> 0x19 | uVar32 << 7;
        uVar29 = uVar18 + uVar29;
        uVar39 = uVar45 + uVar39;
        uVar40 = uVar32 + uVar40;
        uVar38 = uVar38 + uVar37;
        uVar19 = uVar19 ^ uVar29;
        uVar54 = uVar39 ^ uVar54;
        uVar55 = uVar40 ^ uVar55;
        uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
        uVar50 = uVar38 ^ uVar50;
        uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
        uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
        uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
        uVar49 = uVar19 + uVar49;
        uVar58 = uVar54 + uVar58;
        uVar57 = uVar55 + uVar57;
        uVar18 = uVar49 ^ uVar18;
        uVar35 = uVar50 + uVar35;
        uVar45 = uVar58 ^ uVar45;
        uVar32 = uVar57 ^ uVar32;
        uVar59 = uVar18 >> 0x14 | uVar18 << 0xc;
        uVar37 = uVar35 ^ uVar37;
        uVar56 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar34 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar42 = uVar37 >> 0x14 | uVar37 << 0xc;
        uVar29 = uVar59 + uVar29;
        uVar39 = uVar56 + uVar39;
        uVar40 = uVar34 + uVar40;
        uVar38 = uVar42 + uVar38;
        uVar19 = uVar29 ^ uVar19;
        uVar54 = uVar39 ^ uVar54;
        uVar55 = uVar40 ^ uVar55;
        uVar37 = uVar19 >> 0x18 | uVar19 << 8;
        uVar50 = uVar38 ^ uVar50;
        uVar32 = uVar54 >> 0x18 | uVar54 << 8;
        uVar18 = uVar55 >> 0x18 | uVar55 << 8;
        uVar45 = uVar50 >> 0x18 | uVar50 << 8;
        uVar49 = uVar37 + uVar49;
        uVar58 = uVar32 + uVar58;
        uVar57 = uVar18 + uVar57;
        uVar59 = uVar49 ^ uVar59;
        uVar35 = uVar45 + uVar35;
        uVar56 = uVar58 ^ uVar56;
        uVar34 = uVar57 ^ uVar34;
        uVar19 = uVar59 >> 0x19 | uVar59 << 7;
        uVar42 = uVar35 ^ uVar42;
        uVar54 = uVar56 >> 0x19 | uVar56 << 7;
        uVar50 = uVar34 >> 0x19 | uVar34 << 7;
        uVar55 = uVar42 >> 0x19 | uVar42 << 7;
      } while (iVar41 != 0);
      iVar21 = uVar29 + 0x61707865;
      auVar65._4_4_ = iVar21;
      auVar65._0_4_ = iVar21;
      auVar65._8_4_ = iVar21;
      auVar65._12_4_ = iVar21;
      __s_00 = (ulong *)&local_170;
      if (*(char *)(param_2 + 0x1c) == '\0') {
        __s_00 = (ulong *)&local_180;
      }
      auVar69 = NEON_ushl(auVar65,ZEXT816(0xffffffe8fffffff0),4);
      local_17c = (ushort)(byte)((char)uVar39 + 0x6eU ^ 0x26);
      local_180 = CONCAT13(auVar69[4],CONCAT12(auVar69[0],(short)iVar21)) ^ 0xc01d5cb5;
      sVar30 = strlen((char *)__s_00);
      goto LAB_005bd914;
    }
    if (iVar21 == DAT_00880d38) {
      dVar70 = *(double *)(param_2 + 0x20);
      uVar54 = 0xbbe22926;
      uVar55 = 0x4bee3988;
      uVar50 = 0x93ad20e9;
      uVar19 = 0x1238e50e;
      uVar57 = 0xc25665ba;
      uVar35 = 0x7b03ee4a;
      uVar49 = 0x754a8186;
      uVar58 = 0xf4dac623;
      if (NAN(dVar70)) {
        uVar37 = 0;
        uVar18 = 0x79622d32;
        uVar45 = 0x6b206574;
        uVar34 = 0x1f;
        uVar56 = 0x4c126789;
        uVar59 = 0xcd6653e;
        iVar21 = 10;
        uVar29 = 0x61707865;
        uVar32 = 0x3320646e;
        do {
          uVar37 = uVar37 ^ uVar29 + uVar54;
          uVar59 = uVar59 ^ uVar32 + uVar55;
          uVar56 = uVar56 ^ uVar18 + uVar19;
          uVar39 = uVar37 >> 0x10 | uVar37 << 0x10;
          uVar34 = uVar34 ^ uVar45 + uVar50;
          uVar40 = uVar59 >> 0x10 | uVar59 << 0x10;
          uVar38 = uVar56 >> 0x10 | uVar56 << 0x10;
          uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
          uVar57 = uVar39 + uVar57;
          iVar21 = iVar21 + -1;
          uVar35 = uVar40 + uVar35;
          uVar49 = uVar38 + uVar49;
          uVar37 = uVar57 ^ uVar54;
          uVar59 = uVar35 ^ uVar55;
          uVar56 = uVar49 ^ uVar19;
          uVar58 = uVar34 + uVar58;
          uVar42 = uVar37 >> 0x14 | uVar37 << 0xc;
          uVar59 = uVar59 >> 0x14 | uVar59 << 0xc;
          uVar37 = uVar58 ^ uVar50;
          uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
          uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
          uVar29 = uVar42 + uVar29 + uVar54;
          uVar32 = uVar59 + uVar32 + uVar55;
          uVar18 = uVar56 + uVar18 + uVar19;
          uVar45 = uVar37 + uVar45 + uVar50;
          uVar39 = uVar29 ^ uVar39;
          uVar40 = uVar32 ^ uVar40;
          uVar38 = uVar18 ^ uVar38;
          uVar54 = uVar39 >> 0x18 | uVar39 << 8;
          uVar34 = uVar45 ^ uVar34;
          uVar55 = uVar40 >> 0x18 | uVar40 << 8;
          uVar50 = uVar38 >> 0x18 | uVar38 << 8;
          uVar19 = uVar34 >> 0x18 | uVar34 << 8;
          uVar57 = uVar54 + uVar57;
          uVar35 = uVar55 + uVar35;
          uVar49 = uVar50 + uVar49;
          uVar42 = uVar57 ^ uVar42;
          uVar59 = uVar35 ^ uVar59;
          uVar56 = uVar49 ^ uVar56;
          uVar58 = uVar19 + uVar58;
          uVar59 = uVar59 >> 0x19 | uVar59 << 7;
          uVar56 = uVar56 >> 0x19 | uVar56 << 7;
          uVar37 = uVar58 ^ uVar37;
          uVar34 = uVar42 >> 0x19 | uVar42 << 7;
          uVar37 = uVar37 >> 0x19 | uVar37 << 7;
          uVar29 = uVar59 + uVar29;
          uVar32 = uVar56 + uVar32;
          uVar18 = uVar37 + uVar18;
          uVar45 = uVar45 + uVar34;
          uVar19 = uVar19 ^ uVar29;
          uVar54 = uVar32 ^ uVar54;
          uVar55 = uVar18 ^ uVar55;
          uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
          uVar50 = uVar45 ^ uVar50;
          uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
          uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
          uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
          uVar49 = uVar19 + uVar49;
          uVar58 = uVar54 + uVar58;
          uVar57 = uVar55 + uVar57;
          uVar59 = uVar49 ^ uVar59;
          uVar35 = uVar50 + uVar35;
          uVar56 = uVar58 ^ uVar56;
          uVar37 = uVar57 ^ uVar37;
          uVar39 = uVar59 >> 0x14 | uVar59 << 0xc;
          uVar34 = uVar35 ^ uVar34;
          uVar40 = uVar56 >> 0x14 | uVar56 << 0xc;
          uVar38 = uVar37 >> 0x14 | uVar37 << 0xc;
          uVar42 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar29 = uVar39 + uVar29;
          uVar32 = uVar40 + uVar32;
          uVar18 = uVar38 + uVar18;
          uVar45 = uVar42 + uVar45;
          uVar19 = uVar29 ^ uVar19;
          uVar54 = uVar32 ^ uVar54;
          uVar55 = uVar18 ^ uVar55;
          uVar34 = uVar19 >> 0x18 | uVar19 << 8;
          uVar50 = uVar45 ^ uVar50;
          uVar37 = uVar54 >> 0x18 | uVar54 << 8;
          uVar59 = uVar55 >> 0x18 | uVar55 << 8;
          uVar56 = uVar50 >> 0x18 | uVar50 << 8;
          uVar49 = uVar34 + uVar49;
          uVar58 = uVar37 + uVar58;
          uVar57 = uVar59 + uVar57;
          uVar35 = uVar56 + uVar35;
          uVar39 = uVar49 ^ uVar39;
          uVar40 = uVar58 ^ uVar40;
          uVar38 = uVar57 ^ uVar38;
          uVar42 = uVar35 ^ uVar42;
          uVar55 = uVar39 >> 0x19 | uVar39 << 7;
          uVar19 = uVar40 >> 0x19 | uVar40 << 7;
          uVar50 = uVar38 >> 0x19 | uVar38 << 7;
          uVar54 = uVar42 >> 0x19 | uVar42 << 7;
        } while (iVar21 != 0);
        iVar21 = uVar29 + 0x61707865;
        auVar64._4_4_ = iVar21;
        auVar64._0_4_ = iVar21;
        auVar64._8_4_ = iVar21;
        auVar64._12_4_ = iVar21;
        auVar69 = NEON_ushl(auVar64,ZEXT816(0xffffffe8fffffff0),4);
        local_110 = (undefined8 *)
                    ((ulong)(CONCAT34((int3)uVar32 + 0x20646e,
                                      CONCAT13(auVar69[4],CONCAT12(auVar69[0],(short)iVar21))) ^
                            0x6200000000) ^ 0xf93200078f0ec1);
        sVar30 = strlen((char *)&local_110);
        if (0xfffffffffffffff7 < sVar30) {
LAB_005bfe5c:
          if (*(long *)(lVar16 + 0x28) == local_88) {
            uVar27 = FUN_001f3b50(&local_1c0);
                    /* catch() { ... } // from try @ 005bfe3c with catch @ 005bfe78 */
            if ((local_1c0 & 1) != 0) {
              free(local_1b0);
            }
            if (*(long *)(lVar16 + 0x28) == local_88) {
              FUN_0085cbfc(uVar27);
            }
          }
          goto LAB_005bfeb0;
        }
        if (sVar30 < 0x17) {
          puVar51 = (undefined1 *)((ulong)&local_1c0 | 1);
          local_1c0 = CONCAT71(local_1c0._1_7_,(char)((int)sVar30 << 1));
          if (sVar30 != 0) goto LAB_005bfe04;
        }
        else {
LAB_005bfdd8:
          uVar48 = 0x19;
          if ((sVar30 | 7) != 0x17) {
            uVar48 = (sVar30 | 7) + 1;
          }
          puVar51 = (undefined1 *)FUN_00860984(uVar48);
          local_1c0 = uVar48 | 1;
          local_1b8 = sVar30;
          local_1b0 = puVar51;
LAB_005bfe04:
          memcpy(puVar51,&local_110,sVar30);
        }
        puVar51[sVar30] = 0;
      }
      else if ((long)dVar70 * -2 == 0x20000000000000) {
        local_110 = (undefined8 *)CONCAT17(local_110._7_1_,0xb7cca4000000);
        uVar27 = local_110;
        uVar42 = 0;
        uVar40 = 0x79622d32;
        uVar38 = 0x6b206574;
        uVar39 = 0x3320646e;
        uVar43 = 0x20;
        uVar44 = 0xe556010c;
        uVar46 = 0x1006e995;
        iVar21 = 10;
        uVar37 = 0x61707865;
        uVar59 = 0x3320646e;
        uVar56 = 0x79622d32;
        uVar34 = 0x6b206574;
        uVar47 = uVar50;
        uVar29 = uVar49;
        uVar32 = uVar58;
        uVar18 = uVar57;
        uVar28 = uVar55;
        uVar45 = uVar35;
        uVar33 = uVar19;
        uVar31 = uVar54;
        do {
          uVar42 = uVar42 ^ uVar37 + uVar31;
          uVar46 = uVar46 ^ uVar59 + uVar28;
          uVar44 = uVar44 ^ uVar56 + uVar33;
          uVar12 = uVar42 >> 0x10 | uVar42 << 0x10;
          uVar43 = uVar43 ^ uVar34 + uVar47;
          uVar13 = uVar46 >> 0x10 | uVar46 << 0x10;
          uVar14 = uVar44 >> 0x10 | uVar44 << 0x10;
          uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
          uVar18 = uVar12 + uVar18;
          iVar21 = iVar21 + -1;
          uVar45 = uVar13 + uVar45;
          uVar29 = uVar14 + uVar29;
          uVar42 = uVar18 ^ uVar31;
          uVar46 = uVar45 ^ uVar28;
          uVar44 = uVar29 ^ uVar33;
          uVar32 = uVar43 + uVar32;
          uVar15 = uVar42 >> 0x14 | uVar42 << 0xc;
          uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
          uVar42 = uVar32 ^ uVar47;
          uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
          uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
          uVar37 = uVar15 + uVar37 + uVar31;
          uVar59 = uVar46 + uVar59 + uVar28;
          uVar56 = uVar44 + uVar56 + uVar33;
          uVar34 = uVar42 + uVar34 + uVar47;
          uVar12 = uVar37 ^ uVar12;
          uVar13 = uVar59 ^ uVar13;
          uVar14 = uVar56 ^ uVar14;
          uVar28 = uVar12 >> 0x18 | uVar12 << 8;
          uVar43 = uVar34 ^ uVar43;
          uVar33 = uVar13 >> 0x18 | uVar13 << 8;
          uVar47 = uVar14 >> 0x18 | uVar14 << 8;
          uVar43 = uVar43 >> 0x18 | uVar43 << 8;
          uVar18 = uVar28 + uVar18;
          uVar45 = uVar33 + uVar45;
          uVar29 = uVar47 + uVar29;
          uVar15 = uVar18 ^ uVar15;
          uVar46 = uVar45 ^ uVar46;
          uVar44 = uVar29 ^ uVar44;
          uVar32 = uVar43 + uVar32;
          uVar46 = uVar46 >> 0x19 | uVar46 << 7;
          uVar44 = uVar44 >> 0x19 | uVar44 << 7;
          uVar42 = uVar32 ^ uVar42;
          uVar31 = uVar15 >> 0x19 | uVar15 << 7;
          uVar42 = uVar42 >> 0x19 | uVar42 << 7;
          uVar37 = uVar46 + uVar37;
          uVar59 = uVar44 + uVar59;
          uVar56 = uVar42 + uVar56;
          uVar34 = uVar34 + uVar31;
          uVar43 = uVar43 ^ uVar37;
          uVar28 = uVar59 ^ uVar28;
          uVar33 = uVar56 ^ uVar33;
          uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
          uVar47 = uVar34 ^ uVar47;
          uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
          uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
          uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
          uVar29 = uVar43 + uVar29;
          uVar32 = uVar28 + uVar32;
          uVar18 = uVar33 + uVar18;
          uVar46 = uVar29 ^ uVar46;
          uVar44 = uVar32 ^ uVar44;
          uVar45 = uVar47 + uVar45;
          uVar42 = uVar18 ^ uVar42;
          uVar12 = uVar46 >> 0x14 | uVar46 << 0xc;
          uVar31 = uVar45 ^ uVar31;
          uVar13 = uVar44 >> 0x14 | uVar44 << 0xc;
          uVar14 = uVar42 >> 0x14 | uVar42 << 0xc;
          uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
          uVar37 = uVar12 + uVar37;
          uVar59 = uVar13 + uVar59;
          uVar56 = uVar14 + uVar56;
          uVar34 = uVar31 + uVar34;
          uVar43 = uVar37 ^ uVar43;
          uVar28 = uVar59 ^ uVar28;
          uVar33 = uVar56 ^ uVar33;
          uVar43 = uVar43 >> 0x18 | uVar43 << 8;
          uVar47 = uVar34 ^ uVar47;
          uVar42 = uVar28 >> 0x18 | uVar28 << 8;
          uVar46 = uVar33 >> 0x18 | uVar33 << 8;
          uVar44 = uVar47 >> 0x18 | uVar47 << 8;
          uVar29 = uVar43 + uVar29;
          uVar32 = uVar42 + uVar32;
          uVar18 = uVar46 + uVar18;
          uVar12 = uVar29 ^ uVar12;
          uVar45 = uVar44 + uVar45;
          uVar13 = uVar32 ^ uVar13;
          uVar14 = uVar18 ^ uVar14;
          uVar28 = uVar12 >> 0x19 | uVar12 << 7;
          uVar31 = uVar45 ^ uVar31;
          uVar33 = uVar13 >> 0x19 | uVar13 << 7;
          uVar47 = uVar14 >> 0x19 | uVar14 << 7;
          uVar31 = uVar31 >> 0x19 | uVar31 << 7;
        } while (iVar21 != 0);
        iVar21 = uVar37 + 0x61707865;
        auVar66._4_4_ = iVar21;
        auVar66._0_4_ = iVar21;
        auVar66._8_4_ = iVar21;
        auVar66._12_4_ = iVar21;
        auVar69 = NEON_ushl(auVar66,ZEXT816(0xffffffe8fffffff0),4);
        uVar32 = 0;
        local_110._0_5_ = (uint5)(uVar59 + 0x3320646e & 0xff ^ 0xcc) << 0x20;
        uVar37 = 0x21;
        local_110._6_2_ = SUB82(uVar27,6);
        uVar45 = 0xaadfbef4;
        uVar18 = 0x6a699cf9;
        iVar41 = 10;
        uVar29 = 0x61707865;
        local_110 = (undefined8 *)
                    (CONCAT44((int)(CONCAT26(local_110._6_2_,
                                             CONCAT15((char)(uVar59 + 0x3320646e >> 8),
                                                      (int5)local_110)) >> 0x20),
                              CONCAT13(auVar69[4],CONCAT12(auVar69[0],(short)iVar21))) ^
                    0xb700a4a920f7);
        do {
          uVar32 = uVar32 ^ uVar29 + uVar54;
          uVar18 = uVar18 ^ uVar39 + uVar55;
          uVar45 = uVar45 ^ uVar40 + uVar19;
          uVar59 = uVar32 >> 0x10 | uVar32 << 0x10;
          uVar37 = uVar37 ^ uVar38 + uVar50;
          uVar56 = uVar18 >> 0x10 | uVar18 << 0x10;
          uVar34 = uVar45 >> 0x10 | uVar45 << 0x10;
          uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
          uVar57 = uVar59 + uVar57;
          iVar41 = iVar41 + -1;
          uVar35 = uVar56 + uVar35;
          uVar49 = uVar34 + uVar49;
          uVar32 = uVar57 ^ uVar54;
          uVar18 = uVar35 ^ uVar55;
          uVar45 = uVar49 ^ uVar19;
          uVar58 = uVar37 + uVar58;
          uVar42 = uVar32 >> 0x14 | uVar32 << 0xc;
          uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
          uVar32 = uVar58 ^ uVar50;
          uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
          uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
          uVar29 = uVar42 + uVar29 + uVar54;
          uVar39 = uVar18 + uVar39 + uVar55;
          uVar40 = uVar45 + uVar40 + uVar19;
          uVar38 = uVar32 + uVar38 + uVar50;
          uVar59 = uVar29 ^ uVar59;
          uVar56 = uVar39 ^ uVar56;
          uVar34 = uVar40 ^ uVar34;
          uVar54 = uVar59 >> 0x18 | uVar59 << 8;
          uVar37 = uVar38 ^ uVar37;
          uVar55 = uVar56 >> 0x18 | uVar56 << 8;
          uVar50 = uVar34 >> 0x18 | uVar34 << 8;
          uVar19 = uVar37 >> 0x18 | uVar37 << 8;
          uVar57 = uVar54 + uVar57;
          uVar35 = uVar55 + uVar35;
          uVar49 = uVar50 + uVar49;
          uVar42 = uVar57 ^ uVar42;
          uVar18 = uVar35 ^ uVar18;
          uVar45 = uVar49 ^ uVar45;
          uVar58 = uVar19 + uVar58;
          uVar18 = uVar18 >> 0x19 | uVar18 << 7;
          uVar45 = uVar45 >> 0x19 | uVar45 << 7;
          uVar32 = uVar58 ^ uVar32;
          uVar37 = uVar42 >> 0x19 | uVar42 << 7;
          uVar32 = uVar32 >> 0x19 | uVar32 << 7;
          uVar29 = uVar18 + uVar29;
          uVar39 = uVar45 + uVar39;
          uVar40 = uVar32 + uVar40;
          uVar38 = uVar38 + uVar37;
          uVar19 = uVar19 ^ uVar29;
          uVar54 = uVar39 ^ uVar54;
          uVar55 = uVar40 ^ uVar55;
          uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
          uVar50 = uVar38 ^ uVar50;
          uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
          uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
          uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
          uVar49 = uVar19 + uVar49;
          uVar58 = uVar54 + uVar58;
          uVar57 = uVar55 + uVar57;
          uVar18 = uVar49 ^ uVar18;
          uVar35 = uVar50 + uVar35;
          uVar45 = uVar58 ^ uVar45;
          uVar32 = uVar57 ^ uVar32;
          uVar59 = uVar18 >> 0x14 | uVar18 << 0xc;
          uVar37 = uVar35 ^ uVar37;
          uVar56 = uVar45 >> 0x14 | uVar45 << 0xc;
          uVar34 = uVar32 >> 0x14 | uVar32 << 0xc;
          uVar42 = uVar37 >> 0x14 | uVar37 << 0xc;
          uVar29 = uVar59 + uVar29;
          uVar39 = uVar56 + uVar39;
          uVar40 = uVar34 + uVar40;
          uVar38 = uVar42 + uVar38;
          uVar19 = uVar29 ^ uVar19;
          uVar54 = uVar39 ^ uVar54;
          uVar55 = uVar40 ^ uVar55;
          uVar37 = uVar19 >> 0x18 | uVar19 << 8;
          uVar50 = uVar38 ^ uVar50;
          uVar32 = uVar54 >> 0x18 | uVar54 << 8;
          uVar18 = uVar55 >> 0x18 | uVar55 << 8;
          uVar45 = uVar50 >> 0x18 | uVar50 << 8;
          uVar49 = uVar37 + uVar49;
          uVar58 = uVar32 + uVar58;
          uVar57 = uVar18 + uVar57;
          uVar59 = uVar49 ^ uVar59;
          uVar35 = uVar45 + uVar35;
          uVar56 = uVar58 ^ uVar56;
          uVar34 = uVar57 ^ uVar34;
          uVar42 = uVar35 ^ uVar42;
          uVar55 = uVar59 >> 0x19 | uVar59 << 7;
          uVar19 = uVar56 >> 0x19 | uVar56 << 7;
          uVar50 = uVar34 >> 0x19 | uVar34 << 7;
          uVar54 = uVar42 >> 0x19 | uVar42 << 7;
        } while (iVar41 != 0);
        iVar21 = uVar29 + 0x61707865;
        auVar67._4_4_ = iVar21;
        auVar67._0_4_ = iVar21;
        auVar67._8_4_ = iVar21;
        auVar67._12_4_ = iVar21;
        auVar69 = NEON_ushl(auVar67,ZEXT816(0xffffffe8fffffff0),4);
        puVar53 = (uint *)&local_110;
        if (0.0 <= dVar70) {
          puVar53 = &local_160;
        }
        local_15c = (ushort)(byte)((char)uVar39 + 0x6eU ^ 0xd8);
        local_160 = CONCAT13(auVar69[4],CONCAT12(auVar69[0],(short)iVar21)) ^ 0xf4f2e15d;
        sVar30 = strlen((char *)puVar53);
        if (0xfffffffffffffff7 < sVar30) goto LAB_005bfe5c;
        if (sVar30 < 0x17) {
          puVar51 = (undefined1 *)((ulong)&local_1c0 | 1);
          local_1c0 = CONCAT71(local_1c0._1_7_,(char)((int)sVar30 << 1));
          if (sVar30 != 0) goto LAB_005be868;
        }
        else {
          uVar48 = 0x19;
          if ((sVar30 | 7) != 0x17) {
            uVar48 = (sVar30 | 7) + 1;
          }
          puVar51 = (undefined1 *)FUN_00860984(uVar48);
          local_1c0 = uVar48 | 1;
          local_1b8 = sVar30;
          local_1b0 = puVar51;
LAB_005be868:
          memcpy(puVar51,puVar53,sVar30);
        }
        puVar51[sVar30] = 0;
      }
      else {
        auVar60._8_8_ = 0;
        auVar60._0_8_ = dVar70;
        auVar71 = FUN_00817f58(auVar60,&local_110,auStack_90,3);
        if (auVar71._8_4_ == 0) {
          uVar48 = (long)auVar71._0_8_ - (long)&local_110;
          if (0xfffffffffffffff7 < uVar48) goto LAB_005bfe5c;
          if (uVar48 < 0x17) {
            puVar51 = (undefined1 *)((ulong)&local_1c0 | 1);
            local_1c0 = CONCAT71(local_1c0._1_7_,(char)((int)uVar48 << 1));
          }
          else {
            uVar24 = 0x19;
            if ((uVar48 | 7) != 0x17) {
              uVar24 = (uVar48 | 7) + 1;
            }
            puVar51 = (undefined1 *)FUN_00860984(uVar24);
            local_1c0 = uVar24 | 1;
            local_1b8 = uVar48;
            local_1b0 = puVar51;
          }
          if (&local_110 != auVar71._0_8_) {
            memcpy(puVar51,&local_110,uVar48);
            puVar51 = puVar51 + uVar48;
          }
          *puVar51 = 0;
        }
        else {
          auVar61._8_8_ = 0;
          auVar61._0_8_ = dVar70;
          uVar19 = FUN_005c1fac(auVar61,&local_110);
          if (uVar19 - 1 < 0x7f) {
            sVar30 = (size_t)uVar19;
            if (uVar19 < 0x17) {
              puVar51 = (undefined1 *)((ulong)&local_1c0 | 1);
              local_1c0 = CONCAT71(local_1c0._1_7_,(char)(uVar19 << 1));
              goto LAB_005bfe04;
            }
            goto LAB_005bfdd8;
          }
          uVar48 = local_1c0 >> 0x10;
          local_1c0 = CONCAT62((uint6)uVar48 & 0xffffffffff00,0x3002);
        }
      }
      if ((local_1c0 & 1) == 0) {
        sVar30 = local_1c0 >> 1 & 0x7f;
        puVar51 = (undefined1 *)((long)&local_1c0 + 1);
      }
      else {
        sVar30 = local_1b8;
        puVar51 = local_1b0;
      }
                    /* try { // try from 005bfe3c to 005bfe3f has its CatchHandler @ 005bfe78 */
      FUN_005b61c0(param_1,puVar51,sVar30);
      if ((local_1c0 & 1) != 0) {
        free(local_1b0);
      }
    }
    else {
      if (iVar21 == DAT_00880d48) {
        FUN_005b61c0(param_1,&DAT_00154d86,1);
        FUN_005bb370(param_1,*(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0x28),0);
        __s_00 = (ulong *)&DAT_00154d86;
        goto LAB_005bca90;
      }
      if (iVar21 == DAT_00880d58) {
        FUN_005b68e4(param_1,*(undefined8 *)(param_2 + 0x20),0);
        goto LAB_005bd918;
      }
      if (iVar21 == DAT_00880d68) {
        __s_00 = *(ulong **)(param_2 + 0x20);
        if ((__s_00 == (ulong *)0x0) || ((char)*__s_00 == '\0')) {
          __s_00 = (ulong *)&DAT_0014c3e2;
        }
LAB_005be824:
        sVar30 = strlen((char *)__s_00);
        goto LAB_005bd914;
      }
      if (iVar21 == DAT_00880d78) {
        __s_00 = (ulong *)&DAT_0014f575;
        sVar30 = 3;
        goto LAB_005bd914;
      }
      if (iVar21 == DAT_00880d88) {
        local_1c0 = param_2;
        FUN_005bfed4(param_1,*(undefined8 *)(param_2 + 0x20));
        if (*(long *)(param_2 + 0x30) != 0) {
          FUN_005c0070(param_1,param_2 + 0x28);
        }
        pbVar52 = (byte *)(param_1 + 0x20);
        uVar48 = (ulong)(*pbVar52 >> 1);
        if ((*pbVar52 & 1) != 0) {
          uVar48 = *(ulong *)(param_1 + 0x28);
        }
        lVar22 = FUN_005c0184(param_1,uVar48);
        FUN_005b61c0(param_1,&DAT_00151d81,1);
        if ((*(long *)(param_2 + 0x40) == 1) && (**(long **)(param_2 + 0x38) != 0)) {
          bVar17 = *(int *)(**(long **)(param_2 + 0x38) + 8) == DAT_00880db8;
        }
        else {
          bVar17 = false;
        }
        if (((*(byte *)(param_1 + 0x42) & 1) == 0) && (*(long *)(param_2 + 0x40) != 0)) {
          uVar7 = *(undefined1 *)(param_1 + 0x44);
          uVar8 = *(undefined1 *)(param_1 + 0x45);
          uVar9 = *(undefined1 *)(param_1 + 0x43);
          uVar27 = *(undefined8 *)(param_1 + 0x48);
          uVar20 = *(undefined4 *)(param_1 + 0x38);
          if (!bVar17) {
            *(undefined1 *)(param_1 + 0x42) = 1;
            *(undefined1 *)(param_1 + 0x44) = 1;
          }
          *(bool *)(param_1 + 0x45) = bVar17;
          *(long *)(param_1 + 0x48) = lVar22;
          *(undefined1 *)(param_1 + 0x43) = 0;
          FUN_005b6390(param_1,param_2 + 0x38,1);
          FUN_005b61c0(param_1,&DAT_0014fd04,1);
          *(undefined1 *)(param_1 + 0x44) = uVar7;
          bVar10 = *(byte *)(param_1 + 0x43);
          bVar36 = false;
          *(undefined1 *)(param_1 + 0x42) = 0;
          *(undefined1 *)(param_1 + 0x45) = uVar8;
          *(undefined1 *)(param_1 + 0x43) = uVar9;
          *(undefined8 *)(param_1 + 0x48) = uVar27;
          *(undefined4 *)(param_1 + 0x38) = uVar20;
          if ((bVar17) && ((bVar10 & 1) == 0)) {
            lVar23 = FUN_0081c2d4(pbVar52,10,uVar48);
            if (lVar23 == -1) {
              bVar36 = false;
            }
            else {
              if (*(uint *)(param_1 + 4) == 0) goto LAB_005bd918;
              bVar36 = (ulong)(lVar23 - lVar22) <= (ulong)*(uint *)(param_1 + 4);
            }
          }
          if ((((bVar36) || ((*(byte *)(param_1 + 0x41) & 1) != 0)) ||
              ((*(byte *)(param_1 + 0x43) & 1) != 0)) ||
             (((bVar10 & 1) == 0 && (uVar24 = FUN_005c01d4(param_1,uVar48), (uVar24 & 1) == 0))))
          goto LAB_005bd918;
          FUN_00248678(pbVar52,uVar48);
          if (uVar48 == 0) {
            bVar17 = true;
          }
          else {
            uVar48 = (ulong)(*(byte *)(param_1 + 0x20) >> 1);
            lVar22 = param_1 + 0x21;
            if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
              uVar48 = *(ulong *)(param_1 + 0x28);
              lVar22 = *(long *)(param_1 + 0x30);
            }
            bVar17 = *(char *)(lVar22 + uVar48 + -1) == '\n';
          }
          *(bool *)(param_1 + 0x40) = bVar17;
          FUN_005b61c0(param_1,&DAT_00151d81,1);
          FUN_005b0e28(param_1);
          local_110 = &local_1c0;
          *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
          lStack_108 = param_1;
          if (*(long *)(param_2 + 0x40) != 0) {
            uVar48 = (ulong)(*(byte *)(param_1 + 0x20) >> 1);
            if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
              uVar48 = *(ulong *)(param_1 + 0x28);
            }
            if (((*(byte *)(param_1 + 0x41) & 1) == 0) && ((*(byte *)(param_1 + 0x43) & 1) == 0)) {
              FUN_005c02d0(&local_110,0);
              uVar24 = FUN_0081c5fc(pbVar52,10,0xffffffffffffffff);
              if (1 < *(ulong *)(local_1c0 + 0x40)) {
                if (uVar48 <= uVar24 && uVar24 != 0xffffffffffffffff) {
                  uVar48 = uVar24 + 1;
                }
                uVar24 = 1;
                do {
                  if (((*(byte *)(param_1 + 0x41) & 1) != 0) ||
                     ((*(byte *)(param_1 + 0x43) & 1) != 0)) break;
                  uVar7 = *(undefined1 *)(param_1 + 0x42);
                  uVar11 = *(undefined2 *)(param_1 + 0x44);
                  uVar27 = *(undefined8 *)(param_1 + 0x48);
                  uVar20 = *(undefined4 *)(param_1 + 0x38);
                  *(ulong *)(param_1 + 0x48) = uVar48;
                  uVar25 = (ulong)(*(byte *)(param_1 + 0x20) >> 1);
                  if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
                    uVar25 = *(ulong *)(param_1 + 0x28);
                  }
                  *(undefined4 *)(param_1 + 0x42) = 0x10001;
                  FUN_005b61c0(param_1,&DAT_0014baad,1);
                  FUN_005c02d0(&local_110,uVar24);
                  bVar10 = *(byte *)(param_1 + 0x43);
                  *(undefined1 *)(param_1 + 0x42) = uVar7;
                  *(undefined2 *)(param_1 + 0x44) = uVar11;
                  *(undefined1 *)(param_1 + 0x43) = 0;
                  *(undefined8 *)(param_1 + 0x48) = uVar27;
                  *(undefined4 *)(param_1 + 0x38) = uVar20;
                  if (((*(byte *)(param_1 + 0x41) & 1) == 0) &&
                     (((bVar10 & 1) != 0 ||
                      (uVar26 = FUN_005c01d4(param_1,uVar48), (uVar26 & 1) != 0)))) {
                    FUN_00248678(pbVar52,uVar25);
                    if (uVar25 == 0) {
                      bVar17 = true;
                    }
                    else {
                      uVar48 = (ulong)(*(byte *)(param_1 + 0x20) >> 1);
                      lVar22 = param_1 + 0x21;
                      if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
                        uVar48 = *(ulong *)(param_1 + 0x28);
                        lVar22 = *(long *)(param_1 + 0x30);
                      }
                      bVar17 = *(char *)(lVar22 + uVar48 + -1) == '\n';
                    }
                    *(bool *)(param_1 + 0x40) = bVar17;
                    FUN_005b0e28(param_1);
                    uVar48 = (ulong)(*(byte *)(param_1 + 0x20) >> 1);
                    if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
                      uVar48 = *(ulong *)(param_1 + 0x28);
                    }
                    FUN_005c02d0(&local_110,uVar24);
                  }
                  uVar25 = FUN_0081c5fc(pbVar52,10,0xffffffffffffffff);
                  uVar24 = uVar24 + 1;
                  if (uVar48 <= uVar25 && uVar25 != 0xffffffffffffffff) {
                    uVar48 = uVar25 + 1;
                  }
                } while (uVar24 < *(ulong *)(local_1c0 + 0x40));
              }
            }
          }
          FUN_005b0e28(param_1);
          __s_00 = (ulong *)&DAT_0014fd04;
          *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
        }
        else {
          FUN_005b6390(param_1,param_2 + 0x38,1);
          __s_00 = (ulong *)&DAT_0014fd04;
        }
LAB_005bca90:
        sVar30 = 1;
        goto LAB_005bd914;
      }
      local_1c0 = 0;
      if (iVar21 == DAT_00880d98) {
        FUN_005bfed4(param_1,*(undefined8 *)(param_2 + 0x20));
        puVar6 = &DAT_00152243;
        if (*(char *)(param_2 + 0x48) != ':') {
          puVar6 = &DAT_0014e194;
        }
        FUN_005b61c0(param_1,puVar6,1);
        __s_00 = *(ulong **)(param_2 + 0x28);
        if ((__s_00 == (ulong *)0x0) || ((char)*__s_00 == '\0')) {
          __s_00 = (ulong *)&DAT_00152959;
        }
        goto LAB_005be824;
      }
      if (iVar21 == DAT_00880da8) {
        FUN_005bfed4(param_1,*(undefined8 *)(param_2 + 0x20));
        FUN_005b61c0(param_1,&DAT_0014f685,1);
        FUN_005b6330(param_1,*(undefined8 *)(param_2 + 0x28),0,0);
        __s_00 = (ulong *)&DAT_0015390b;
        goto LAB_005bca90;
      }
      if (iVar21 == DAT_00880db8) {
        uVar18 = 0x79622d32;
        uVar45 = 0x6b206574;
        FUN_005b6c88(param_1,param_2 + 0x20);
        uVar37 = 0;
        uVar34 = 0x1b;
        uVar56 = 0x364c6092;
        uVar59 = 0x3945972;
        iVar21 = 10;
        uVar29 = 0x61707865;
        uVar32 = 0x3320646e;
        local_118 = 0;
        do {
          uVar37 = uVar37 ^ uVar29 + uVar55;
          uVar59 = uVar59 ^ uVar32 + uVar19;
          uVar56 = uVar56 ^ uVar18 + uVar54;
          uVar39 = uVar37 >> 0x10 | uVar37 << 0x10;
          uVar34 = uVar34 ^ uVar45 + uVar50;
          uVar40 = uVar59 >> 0x10 | uVar59 << 0x10;
          uVar38 = uVar56 >> 0x10 | uVar56 << 0x10;
          uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
          uVar57 = uVar39 + uVar57;
          iVar21 = iVar21 + -1;
          uVar35 = uVar40 + uVar35;
          uVar49 = uVar38 + uVar49;
          uVar37 = uVar57 ^ uVar55;
          uVar59 = uVar35 ^ uVar19;
          uVar56 = uVar49 ^ uVar54;
          uVar58 = uVar34 + uVar58;
          uVar42 = uVar37 >> 0x14 | uVar37 << 0xc;
          uVar59 = uVar59 >> 0x14 | uVar59 << 0xc;
          uVar37 = uVar58 ^ uVar50;
          uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
          uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
          uVar29 = uVar42 + uVar29 + uVar55;
          uVar32 = uVar59 + uVar32 + uVar19;
          uVar18 = uVar56 + uVar18 + uVar54;
          uVar45 = uVar37 + uVar45 + uVar50;
          uVar39 = uVar29 ^ uVar39;
          uVar40 = uVar32 ^ uVar40;
          uVar38 = uVar18 ^ uVar38;
          uVar54 = uVar39 >> 0x18 | uVar39 << 8;
          uVar34 = uVar45 ^ uVar34;
          uVar55 = uVar40 >> 0x18 | uVar40 << 8;
          uVar50 = uVar38 >> 0x18 | uVar38 << 8;
          uVar19 = uVar34 >> 0x18 | uVar34 << 8;
          uVar57 = uVar54 + uVar57;
          uVar35 = uVar55 + uVar35;
          uVar49 = uVar50 + uVar49;
          uVar42 = uVar57 ^ uVar42;
          uVar59 = uVar35 ^ uVar59;
          uVar56 = uVar49 ^ uVar56;
          uVar58 = uVar19 + uVar58;
          uVar59 = uVar59 >> 0x19 | uVar59 << 7;
          uVar56 = uVar56 >> 0x19 | uVar56 << 7;
          uVar37 = uVar58 ^ uVar37;
          uVar34 = uVar42 >> 0x19 | uVar42 << 7;
          uVar37 = uVar37 >> 0x19 | uVar37 << 7;
          uVar29 = uVar59 + uVar29;
          uVar32 = uVar56 + uVar32;
          uVar18 = uVar37 + uVar18;
          uVar45 = uVar45 + uVar34;
          uVar19 = uVar19 ^ uVar29;
          uVar54 = uVar32 ^ uVar54;
          uVar55 = uVar18 ^ uVar55;
          uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
          uVar50 = uVar45 ^ uVar50;
          uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
          uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
          uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
          uVar49 = uVar19 + uVar49;
          uVar58 = uVar54 + uVar58;
          uVar57 = uVar55 + uVar57;
          uVar59 = uVar49 ^ uVar59;
          uVar56 = uVar58 ^ uVar56;
          uVar35 = uVar50 + uVar35;
          uVar37 = uVar57 ^ uVar37;
          uVar39 = uVar59 >> 0x14 | uVar59 << 0xc;
          uVar34 = uVar35 ^ uVar34;
          uVar40 = uVar56 >> 0x14 | uVar56 << 0xc;
          uVar38 = uVar37 >> 0x14 | uVar37 << 0xc;
          uVar42 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar29 = uVar39 + uVar29;
          uVar32 = uVar40 + uVar32;
          uVar18 = uVar38 + uVar18;
          uVar45 = uVar42 + uVar45;
          uVar19 = uVar29 ^ uVar19;
          uVar54 = uVar32 ^ uVar54;
          uVar55 = uVar18 ^ uVar55;
          uVar34 = uVar19 >> 0x18 | uVar19 << 8;
          uVar50 = uVar45 ^ uVar50;
          uVar37 = uVar54 >> 0x18 | uVar54 << 8;
          uVar59 = uVar55 >> 0x18 | uVar55 << 8;
          uVar56 = uVar50 >> 0x18 | uVar50 << 8;
          uVar49 = uVar34 + uVar49;
          uVar58 = uVar37 + uVar58;
          uVar57 = uVar59 + uVar57;
          uVar39 = uVar49 ^ uVar39;
          uVar35 = uVar56 + uVar35;
          uVar40 = uVar58 ^ uVar40;
          uVar38 = uVar57 ^ uVar38;
          uVar19 = uVar39 >> 0x19 | uVar39 << 7;
          uVar42 = uVar35 ^ uVar42;
          uVar54 = uVar40 >> 0x19 | uVar40 << 7;
          uVar50 = uVar38 >> 0x19 | uVar38 << 7;
          uVar55 = uVar42 >> 0x19 | uVar42 << 7;
        } while (iVar21 != 0);
        iVar21 = uVar32 + 0x3320646e;
        local_120 = CONCAT17((char)((uint)iVar21 >> 0x18),
                             CONCAT16((char)((uint)iVar21 >> 0x10),
                                      CONCAT15((char)((uint)iVar21 >> 8),
                                               CONCAT14((char)iVar21,uVar29 + 0x61707865)))) ^
                    0xcbd3ecabba350dc2;
        sVar30 = strlen((char *)&local_120);
        FUN_005b61c0(param_1,&local_120,sVar30);
        FUN_005b8680(param_1,param_2);
      }
      else if (iVar21 == DAT_00880dc8) {
        FUN_005c03a4(param_1,param_2);
      }
      else if (iVar21 == DAT_00880dd8) {
        if (*(int *)(param_2 + 0x1c) == 1) {
          puVar53 = (uint *)&DAT_00174a12;
LAB_005bf69c:
          sVar30 = 1;
        }
        else {
          if (*(int *)(param_2 + 0x1c) != 0) {
            puVar53 = (uint *)&DAT_0014e900;
            goto LAB_005bf69c;
          }
          uVar37 = 0;
          uVar18 = 0x79622d32;
          uVar45 = 0x6b206574;
          uVar32 = 0x3320646e;
          uVar34 = 0x1c;
          uVar56 = 0x2ab9cf44;
          uVar59 = 0x411150a;
          iVar21 = 10;
          uVar29 = 0x61707865;
          local_18c = 0;
          do {
            uVar37 = uVar37 ^ uVar29 + uVar55;
            uVar59 = uVar59 ^ uVar32 + uVar19;
            uVar56 = uVar56 ^ uVar18 + uVar54;
            uVar39 = uVar37 >> 0x10 | uVar37 << 0x10;
            uVar34 = uVar34 ^ uVar45 + uVar50;
            uVar40 = uVar59 >> 0x10 | uVar59 << 0x10;
            uVar38 = uVar56 >> 0x10 | uVar56 << 0x10;
            uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
            uVar57 = uVar39 + uVar57;
            iVar21 = iVar21 + -1;
            uVar35 = uVar40 + uVar35;
            uVar49 = uVar38 + uVar49;
            uVar37 = uVar57 ^ uVar55;
            uVar59 = uVar35 ^ uVar19;
            uVar58 = uVar34 + uVar58;
            uVar56 = uVar49 ^ uVar54;
            uVar42 = uVar37 >> 0x14 | uVar37 << 0xc;
            uVar59 = uVar59 >> 0x14 | uVar59 << 0xc;
            uVar37 = uVar58 ^ uVar50;
            uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
            uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
            uVar29 = uVar42 + uVar29 + uVar55;
            uVar32 = uVar59 + uVar32 + uVar19;
            uVar18 = uVar56 + uVar18 + uVar54;
            uVar45 = uVar37 + uVar45 + uVar50;
            uVar39 = uVar29 ^ uVar39;
            uVar40 = uVar32 ^ uVar40;
            uVar38 = uVar18 ^ uVar38;
            uVar54 = uVar39 >> 0x18 | uVar39 << 8;
            uVar34 = uVar45 ^ uVar34;
            uVar55 = uVar40 >> 0x18 | uVar40 << 8;
            uVar50 = uVar38 >> 0x18 | uVar38 << 8;
            uVar19 = uVar34 >> 0x18 | uVar34 << 8;
            uVar57 = uVar54 + uVar57;
            uVar35 = uVar55 + uVar35;
            uVar49 = uVar50 + uVar49;
            uVar42 = uVar57 ^ uVar42;
            uVar59 = uVar35 ^ uVar59;
            uVar58 = uVar19 + uVar58;
            uVar56 = uVar49 ^ uVar56;
            uVar59 = uVar59 >> 0x19 | uVar59 << 7;
            uVar37 = uVar58 ^ uVar37;
            uVar56 = uVar56 >> 0x19 | uVar56 << 7;
            uVar34 = uVar42 >> 0x19 | uVar42 << 7;
            uVar37 = uVar37 >> 0x19 | uVar37 << 7;
            uVar29 = uVar59 + uVar29;
            uVar32 = uVar56 + uVar32;
            uVar18 = uVar37 + uVar18;
            uVar45 = uVar45 + uVar34;
            uVar19 = uVar19 ^ uVar29;
            uVar54 = uVar32 ^ uVar54;
            uVar55 = uVar18 ^ uVar55;
            uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
            uVar50 = uVar45 ^ uVar50;
            uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
            uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
            uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
            uVar49 = uVar19 + uVar49;
            uVar58 = uVar54 + uVar58;
            uVar57 = uVar55 + uVar57;
            uVar59 = uVar49 ^ uVar59;
            uVar35 = uVar50 + uVar35;
            uVar56 = uVar58 ^ uVar56;
            uVar37 = uVar57 ^ uVar37;
            uVar39 = uVar59 >> 0x14 | uVar59 << 0xc;
            uVar34 = uVar35 ^ uVar34;
            uVar40 = uVar56 >> 0x14 | uVar56 << 0xc;
            uVar38 = uVar37 >> 0x14 | uVar37 << 0xc;
            uVar42 = uVar34 >> 0x14 | uVar34 << 0xc;
            uVar29 = uVar39 + uVar29;
            uVar32 = uVar40 + uVar32;
            uVar18 = uVar38 + uVar18;
            uVar45 = uVar42 + uVar45;
            uVar19 = uVar29 ^ uVar19;
            uVar54 = uVar32 ^ uVar54;
            uVar55 = uVar18 ^ uVar55;
            uVar34 = uVar19 >> 0x18 | uVar19 << 8;
            uVar50 = uVar45 ^ uVar50;
            uVar37 = uVar54 >> 0x18 | uVar54 << 8;
            uVar59 = uVar55 >> 0x18 | uVar55 << 8;
            uVar56 = uVar50 >> 0x18 | uVar50 << 8;
            uVar49 = uVar34 + uVar49;
            uVar58 = uVar37 + uVar58;
            uVar57 = uVar59 + uVar57;
            uVar39 = uVar49 ^ uVar39;
            uVar35 = uVar56 + uVar35;
            uVar40 = uVar58 ^ uVar40;
            uVar38 = uVar57 ^ uVar38;
            uVar19 = uVar39 >> 0x19 | uVar39 << 7;
            uVar42 = uVar35 ^ uVar42;
            uVar54 = uVar40 >> 0x19 | uVar40 << 7;
            uVar50 = uVar38 >> 0x19 | uVar38 << 7;
            uVar55 = uVar42 >> 0x19 | uVar42 << 7;
          } while (iVar21 != 0);
          iVar21 = uVar29 + 0x61707865;
          auVar62._4_4_ = iVar21;
          auVar62._0_4_ = iVar21;
          auVar62._8_4_ = iVar21;
          auVar62._12_4_ = iVar21;
          puVar53 = &local_190;
          auVar69 = NEON_ushl(auVar62,ZEXT816(0xffffffe8fffffff0),4);
          local_190 = CONCAT13(auVar69[4],CONCAT12(auVar69[0],(short)iVar21)) ^ 0xef4a3cc6;
          sVar30 = strlen((char *)&local_190);
        }
        FUN_005b61c0(param_1,puVar53,sVar30);
        lVar22 = *(long *)(param_2 + 0x20);
        if (lVar22 == 0) {
LAB_005bf6f4:
          bVar17 = false;
        }
        else if (*(int *)(lVar22 + 8) == DAT_00880dd8) {
          bVar17 = true;
        }
        else {
          if (*(int *)(param_2 + 0x1c) != 1) goto LAB_005bf6f4;
          iVar21 = FUN_005bc570(lVar22);
          bVar17 = iVar21 == 8;
        }
        FUN_005b6330(param_1,lVar22,8,bVar17);
      }
      else if (iVar21 == DAT_00880de8) {
        uVar19 = *(uint *)(param_2 + 0x1c);
        uVar20 = FUN_005bfeb4(uVar19);
        bVar17 = (uVar19 & 0xfffffffe) == 6;
        FUN_005b6330(param_1,*(undefined8 *)(param_2 + 0x20),uVar20,bVar17);
        FUN_005b61c0(param_1,&DAT_0014baad,1);
        __s = (char *)FUN_005c0b00(*(undefined4 *)(param_2 + 0x1c));
        sVar30 = strlen(__s);
        FUN_005b61c0(param_1,__s,sVar30);
        FUN_005b61c0(param_1,&DAT_0014baad,1);
        FUN_005b6330(param_1,*(undefined8 *)(param_2 + 0x28),uVar20,!bVar17);
      }
      else if (iVar21 == DAT_00880df8) {
        uVar18 = 0x79622d32;
        uVar45 = 0x6b206574;
        uVar32 = 0x3320646e;
        FUN_005b6330(param_1,*(undefined8 *)(param_2 + 0x20),0xb,0);
        uVar37 = 0;
        uVar34 = 0x1d;
        uVar56 = 0xf45446b6;
        uVar59 = 0xe13d548c;
        iVar21 = 10;
        uVar29 = 0x61707865;
        local_19c = 0;
        do {
          uVar37 = uVar37 ^ uVar29 + uVar55;
          uVar59 = uVar59 ^ uVar32 + uVar19;
          uVar56 = uVar56 ^ uVar18 + uVar54;
          uVar38 = uVar37 >> 0x10 | uVar37 << 0x10;
          uVar34 = uVar34 ^ uVar45 + uVar50;
          uVar39 = uVar59 >> 0x10 | uVar59 << 0x10;
          uVar40 = uVar56 >> 0x10 | uVar56 << 0x10;
          uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
          uVar57 = uVar38 + uVar57;
          iVar21 = iVar21 + -1;
          uVar35 = uVar39 + uVar35;
          uVar49 = uVar40 + uVar49;
          uVar37 = uVar57 ^ uVar55;
          uVar58 = uVar34 + uVar58;
          uVar59 = uVar35 ^ uVar19;
          uVar56 = uVar49 ^ uVar54;
          uVar42 = uVar37 >> 0x14 | uVar37 << 0xc;
          uVar37 = uVar58 ^ uVar50;
          uVar59 = uVar59 >> 0x14 | uVar59 << 0xc;
          uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
          uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
          uVar32 = uVar59 + uVar32 + uVar19;
          uVar29 = uVar42 + uVar29 + uVar55;
          uVar18 = uVar56 + uVar18 + uVar54;
          uVar45 = uVar37 + uVar45 + uVar50;
          uVar39 = uVar32 ^ uVar39;
          uVar40 = uVar18 ^ uVar40;
          uVar34 = uVar45 ^ uVar34;
          uVar38 = uVar29 ^ uVar38;
          uVar55 = uVar39 >> 0x18 | uVar39 << 8;
          uVar50 = uVar40 >> 0x18 | uVar40 << 8;
          uVar19 = uVar34 >> 0x18 | uVar34 << 8;
          uVar54 = uVar38 >> 0x18 | uVar38 << 8;
          uVar35 = uVar55 + uVar35;
          uVar49 = uVar50 + uVar49;
          uVar58 = uVar19 + uVar58;
          uVar57 = uVar54 + uVar57;
          uVar59 = uVar35 ^ uVar59;
          uVar56 = uVar49 ^ uVar56;
          uVar37 = uVar58 ^ uVar37;
          uVar42 = uVar57 ^ uVar42;
          uVar59 = uVar59 >> 0x19 | uVar59 << 7;
          uVar56 = uVar56 >> 0x19 | uVar56 << 7;
          uVar37 = uVar37 >> 0x19 | uVar37 << 7;
          uVar34 = uVar42 >> 0x19 | uVar42 << 7;
          uVar29 = uVar59 + uVar29;
          uVar32 = uVar56 + uVar32;
          uVar18 = uVar37 + uVar18;
          uVar45 = uVar45 + uVar34;
          uVar19 = uVar19 ^ uVar29;
          uVar54 = uVar32 ^ uVar54;
          uVar55 = uVar18 ^ uVar55;
          uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
          uVar50 = uVar45 ^ uVar50;
          uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
          uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
          uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
          uVar49 = uVar19 + uVar49;
          uVar58 = uVar54 + uVar58;
          uVar57 = uVar55 + uVar57;
          uVar59 = uVar49 ^ uVar59;
          uVar56 = uVar58 ^ uVar56;
          uVar37 = uVar57 ^ uVar37;
          uVar35 = uVar50 + uVar35;
          uVar39 = uVar59 >> 0x14 | uVar59 << 0xc;
          uVar40 = uVar56 >> 0x14 | uVar56 << 0xc;
          uVar34 = uVar35 ^ uVar34;
          uVar38 = uVar37 >> 0x14 | uVar37 << 0xc;
          uVar42 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar29 = uVar39 + uVar29;
          uVar32 = uVar40 + uVar32;
          uVar18 = uVar38 + uVar18;
          uVar19 = uVar29 ^ uVar19;
          uVar45 = uVar42 + uVar45;
          uVar54 = uVar32 ^ uVar54;
          uVar55 = uVar18 ^ uVar55;
          uVar34 = uVar19 >> 0x18 | uVar19 << 8;
          uVar50 = uVar45 ^ uVar50;
          uVar37 = uVar54 >> 0x18 | uVar54 << 8;
          uVar59 = uVar55 >> 0x18 | uVar55 << 8;
          uVar56 = uVar50 >> 0x18 | uVar50 << 8;
          uVar49 = uVar34 + uVar49;
          uVar58 = uVar37 + uVar58;
          uVar57 = uVar59 + uVar57;
          uVar39 = uVar49 ^ uVar39;
          uVar40 = uVar58 ^ uVar40;
          uVar38 = uVar57 ^ uVar38;
          uVar35 = uVar56 + uVar35;
          uVar19 = uVar39 >> 0x19 | uVar39 << 7;
          uVar42 = uVar35 ^ uVar42;
          uVar54 = uVar40 >> 0x19 | uVar40 << 7;
          uVar50 = uVar38 >> 0x19 | uVar38 << 7;
          uVar55 = uVar42 >> 0x19 | uVar42 << 7;
        } while (iVar21 != 0);
        iVar21 = uVar29 + 0x61707865;
        auVar63._4_4_ = iVar21;
        auVar63._0_4_ = iVar21;
        auVar63._8_4_ = iVar21;
        auVar63._12_4_ = iVar21;
        auVar69 = NEON_ushl(auVar63,ZEXT816(0xffffffe8fffffff0),4);
        local_1a0 = CONCAT13(auVar69[4],CONCAT12(auVar69[0],(short)iVar21)) ^ 0x4220e3f7;
        sVar30 = strlen((char *)&local_1a0);
        FUN_005b61c0(param_1,&local_1a0,sVar30);
        FUN_005b8b44(param_1,*(undefined8 *)(param_2 + 0x28),0);
      }
      else if (iVar21 == DAT_00880e08) {
        FUN_005c0b28(param_1,param_2);
      }
      else {
        if (iVar21 == DAT_00880e18) {
          FUN_005b61c0(param_1,&DAT_0014f132,1);
          if (*(long *)(param_2 + 0x28) != 0) {
            lVar22 = 0;
            uVar48 = 0;
            do {
              puVar5 = (undefined8 *)(*(long *)(param_2 + 0x20) + lVar22);
              FUN_005bb370(param_1,*puVar5,puVar5[1],1);
              if (uVar48 < *(ulong *)(param_2 + 0x38)) {
                FUN_005b61c0(param_1,&DAT_00158fe4,1);
                FUN_005b6330(param_1,*(undefined8 *)(*(long *)(param_2 + 0x30) + uVar48 * 8),0,0);
                FUN_005b61c0(param_1,&DAT_0014b180,1);
              }
              uVar48 = uVar48 + 1;
              lVar22 = lVar22 + 0x10;
            } while (uVar48 < *(ulong *)(param_2 + 0x28));
          }
          __s_00 = (ulong *)&DAT_0014f132;
          goto LAB_005bca90;
        }
        if (iVar21 != DAT_00880e28) {
          if (iVar21 == DAT_00880ff8) {
            uStack_12b = 0;
            uVar37 = 0;
            uVar34 = 0x1e;
            uVar56 = 0xd8c0078e;
            uVar59 = 0xa05cddd4;
            iVar21 = 10;
            uVar29 = 0x61707865;
            uVar32 = 0x3320646e;
            uVar18 = 0x79622d32;
            uVar45 = 0x6b206574;
            do {
              uVar37 = uVar37 ^ uVar29 + uVar55;
              uVar59 = uVar59 ^ uVar32 + uVar19;
              uVar56 = uVar56 ^ uVar18 + uVar54;
              uVar39 = uVar37 >> 0x10 | uVar37 << 0x10;
              uVar34 = uVar34 ^ uVar45 + uVar50;
              uVar40 = uVar59 >> 0x10 | uVar59 << 0x10;
              uVar38 = uVar56 >> 0x10 | uVar56 << 0x10;
              uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
              uVar57 = uVar39 + uVar57;
              iVar21 = iVar21 + -1;
              uVar35 = uVar40 + uVar35;
              uVar49 = uVar38 + uVar49;
              uVar37 = uVar57 ^ uVar55;
              uVar59 = uVar35 ^ uVar19;
              uVar56 = uVar49 ^ uVar54;
              uVar58 = uVar34 + uVar58;
              uVar42 = uVar37 >> 0x14 | uVar37 << 0xc;
              uVar59 = uVar59 >> 0x14 | uVar59 << 0xc;
              uVar37 = uVar58 ^ uVar50;
              uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
              uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
              uVar29 = uVar42 + uVar29 + uVar55;
              uVar32 = uVar59 + uVar32 + uVar19;
              uVar18 = uVar56 + uVar18 + uVar54;
              uVar45 = uVar37 + uVar45 + uVar50;
              uVar39 = uVar29 ^ uVar39;
              uVar40 = uVar32 ^ uVar40;
              uVar38 = uVar18 ^ uVar38;
              uVar54 = uVar39 >> 0x18 | uVar39 << 8;
              uVar34 = uVar45 ^ uVar34;
              uVar55 = uVar40 >> 0x18 | uVar40 << 8;
              uVar50 = uVar38 >> 0x18 | uVar38 << 8;
              uVar19 = uVar34 >> 0x18 | uVar34 << 8;
              uVar57 = uVar54 + uVar57;
              uVar35 = uVar55 + uVar35;
              uVar49 = uVar50 + uVar49;
              uVar42 = uVar57 ^ uVar42;
              uVar59 = uVar35 ^ uVar59;
              uVar56 = uVar49 ^ uVar56;
              uVar58 = uVar19 + uVar58;
              uVar59 = uVar59 >> 0x19 | uVar59 << 7;
              uVar56 = uVar56 >> 0x19 | uVar56 << 7;
              uVar37 = uVar58 ^ uVar37;
              uVar34 = uVar42 >> 0x19 | uVar42 << 7;
              uVar37 = uVar37 >> 0x19 | uVar37 << 7;
              uVar29 = uVar59 + uVar29;
              uVar32 = uVar56 + uVar32;
              uVar18 = uVar37 + uVar18;
              uVar45 = uVar45 + uVar34;
              uVar19 = uVar19 ^ uVar29;
              uVar54 = uVar32 ^ uVar54;
              uVar55 = uVar18 ^ uVar55;
              uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
              uVar50 = uVar45 ^ uVar50;
              uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
              uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
              uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
              uVar49 = uVar19 + uVar49;
              uVar58 = uVar54 + uVar58;
              uVar57 = uVar55 + uVar57;
              uVar59 = uVar49 ^ uVar59;
              uVar35 = uVar50 + uVar35;
              uVar56 = uVar58 ^ uVar56;
              uVar37 = uVar57 ^ uVar37;
              uVar39 = uVar59 >> 0x14 | uVar59 << 0xc;
              uVar34 = uVar35 ^ uVar34;
              uVar40 = uVar56 >> 0x14 | uVar56 << 0xc;
              uVar38 = uVar37 >> 0x14 | uVar37 << 0xc;
              uVar42 = uVar34 >> 0x14 | uVar34 << 0xc;
              uVar29 = uVar39 + uVar29;
              uVar32 = uVar40 + uVar32;
              uVar18 = uVar38 + uVar18;
              uVar45 = uVar42 + uVar45;
              uVar19 = uVar29 ^ uVar19;
              uVar54 = uVar32 ^ uVar54;
              uVar55 = uVar18 ^ uVar55;
              uVar34 = uVar19 >> 0x18 | uVar19 << 8;
              uVar50 = uVar45 ^ uVar50;
              uVar37 = uVar54 >> 0x18 | uVar54 << 8;
              uVar59 = uVar55 >> 0x18 | uVar55 << 8;
              uVar56 = uVar50 >> 0x18 | uVar50 << 8;
              uVar49 = uVar34 + uVar49;
              uVar58 = uVar37 + uVar58;
              uVar57 = uVar59 + uVar57;
              uVar39 = uVar49 ^ uVar39;
              uVar35 = uVar56 + uVar35;
              uVar40 = uVar58 ^ uVar40;
              uVar38 = uVar57 ^ uVar38;
              uVar42 = uVar35 ^ uVar42;
              uVar19 = uVar39 >> 0x19 | uVar39 << 7;
              uVar54 = uVar40 >> 0x19 | uVar40 << 7;
              uVar50 = uVar38 >> 0x19 | uVar38 << 7;
              uVar55 = uVar42 >> 0x19 | uVar42 << 7;
            } while (iVar21 != 0);
            iVar21 = uVar32 + 0x3320646e;
            iVar41 = uVar19 + 0x4bee3988;
            iVar1 = uVar57 + 0xc25665ba;
            auVar68._4_4_ = iVar1;
            auVar68._0_4_ = iVar1;
            auVar68._8_4_ = iVar1;
            auVar68._12_4_ = iVar1;
            iVar2 = uVar54 + 0x1238e50e;
            auVar69 = NEON_ushl(auVar68,ZEXT816(0xffffffe8fffffff0),4);
            iVar3 = uVar45 + 0x6b206574;
            iVar4 = uVar50 + 0x93ad20e9;
            bStack_12c = (char)uVar35 + 0x4aU ^ 10;
            bStack_138 = (byte)iVar2 ^ 0xef;
            bStack_137 = (byte)((uint)iVar2 >> 8) ^ 0x18;
            bStack_136 = (byte)((uint)iVar2 >> 0x10) ^ 0x2a;
            bStack_135 = (byte)((uint)iVar2 >> 0x18) ^ 0x66;
            bStack_134 = (byte)iVar4 ^ 0x33;
            bStack_133 = (byte)((uint)iVar4 >> 8) ^ 0x10;
            local_132 = (byte)((uint)iVar4 >> 0x10) ^ 0xd8;
            bStack_131 = (byte)((uint)iVar4 >> 0x18) ^ 0xcb;
            uStack_130 = CONCAT13(auVar69[4],CONCAT12(auVar69[0],(short)iVar1)) ^ 0xfc488c1f;
            uStack_148 = CONCAT17((char)((uint)iVar3 >> 0x18),
                                  CONCAT16((char)((uint)iVar3 >> 0x10),
                                           CONCAT15((char)((uint)iVar3 >> 8),
                                                    CONCAT14((char)iVar3,uVar18 + 0x79622d32)))) ^
                         0xd0b420962f4c35ec;
            local_150 = CONCAT17((char)((uint)iVar21 >> 0x18),
                                 CONCAT16((char)((uint)iVar21 >> 0x10),
                                          CONCAT15((char)((uint)iVar21 >> 8),
                                                   CONCAT14((char)iVar21,uVar29 + 0x61707865)))) ^
                        0xc02bff698088be26;
            uStack_140 = CONCAT17((char)((uint)iVar41 >> 0x18),
                                  CONCAT16((char)((uint)iVar41 >> 0x10),
                                           CONCAT15((char)((uint)iVar41 >> 8),
                                                    CONCAT14((char)iVar41,uVar55 + 0xbbe22926)))) ^
                         0xcdc5c1d81b3c7cc8;
            sVar30 = strlen((char *)&local_150);
            __s_00 = &local_150;
          }
          else {
            __s_00 = (ulong *)&DAT_0014a6c1;
            sVar30 = 3;
          }
          goto LAB_005bd914;
        }
        FUN_005bfed4(param_1,*(undefined8 *)(param_2 + 0x20));
        FUN_005c0070(param_1,param_2 + 0x28);
      }
    }
  }
LAB_005bd918:
  if (*(long *)(lVar16 + 0x28) == local_88) {
    return;
  }
LAB_005bfeb0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

