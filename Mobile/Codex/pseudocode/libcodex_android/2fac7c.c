// function: FUN_002fac7c
// address: 0x2fac7c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_002fac7c(ulong *param_1,byte *param_2,ulong param_3,ulong param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  char *__s;
  void *pvVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  ulong uVar21;
  uint5 uVar22;
  uint6 uVar23;
  bool bVar24;
  int iVar25;
  uint uVar26;
  undefined8 uVar27;
  ulong uVar28;
  long *plVar29;
  char *pcVar30;
  size_t sVar31;
  size_t sVar32;
  size_t sVar33;
  long lVar34;
  undefined8 uVar35;
  uint uVar36;
  ulong *puVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  byte *pbVar46;
  long lVar47;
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
  undefined1 *__dest;
  uint uVar58;
  uint uVar59;
  uint uVar60;
  byte bVar61;
  void *pvVar62;
  size_t __n;
  uint uVar63;
  undefined1 uVar64;
  undefined1 uVar65;
  undefined1 uVar66;
  undefined1 uVar67;
  undefined1 auVar68 [13];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  uint uStack_26c;
  uint uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined4 uStack_21c;
  undefined8 uStack_1f8;
  size_t sStack_1f0;
  void *pvStack_1e8;
  undefined8 uStack_1e0;
  size_t sStack_1d8;
  void *pvStack_1d0;
  uint uStack_1c0;
  byte bStack_1bc;
  byte bStack_1bb;
  undefined1 uStack_1ba;
  uint uStack_1b0;
  byte bStack_1ac;
  byte bStack_1ab;
  undefined1 uStack_1aa;
  uint uStack_1a0;
  undefined1 uStack_19c;
  ulong uStack_190;
  ulong uStack_188;
  ulong uStack_180;
  uint6 uStack_178;
  ushort uStack_172;
  uint6 uStack_170;
  ushort uStack_16a;
  uint uStack_168;
  byte bStack_164;
  undefined1 uStack_163;
  uint7 uStack_160;
  byte bStack_159;
  byte bStack_158;
  byte bStack_157;
  undefined1 uStack_156;
  ulong uStack_150;
  ulong uStack_148;
  ulong uStack_140;
  undefined5 uStack_138;
  undefined3 uStack_133;
  uint5 uStack_130;
  uint3 uStack_12b;
  uint uStack_128;
  undefined1 uStack_124;
  uint5 uStack_120;
  uint3 uStack_11b;
  uint uStack_118;
  undefined1 uStack_114;
  ulong uStack_110;
  uint uStack_108;
  ulong uStack_100;
  ushort uStack_f8;
  ulong uStack_f0;
  ulong uStack_e8;
  ulong uStack_e0;
  undefined8 uStack_d8;
  ulong uStack_d0;
  uint6 uStack_c8;
  ushort uStack_c2;
  byte bStack_c0;
  byte bStack_bf;
  byte bStack_be;
  byte bStack_bd;
  char cStack_bc;
  undefined1 uStack_bb;
  long lStack_b8;
  undefined1 *puStack_a0;
  code *pcStack_98;
  
  bVar61 = *param_2;
  uVar28 = (ulong)(bVar61 >> 1);
  if ((bVar61 & 1) != 0) {
    uVar28 = *(ulong *)(param_2 + 8);
  }
  if (uVar28 < param_3) {
    FUN_00267f60(param_1);
  }
  else {
    pbVar46 = *(byte **)(param_2 + 0x10);
    if ((bVar61 & 1) == 0) {
      pbVar46 = param_2 + 1;
    }
    uVar7 = uVar28 - param_3;
    if (param_4 <= uVar28 - param_3) {
      uVar7 = param_4;
    }
    if (uVar7 < 0xfffffffffffffff8) {
      if (uVar7 < 0x17) {
        __dest = (undefined1 *)((long)param_1 + 1);
        *(char *)param_1 = (char)((int)uVar7 << 1);
        if (uVar7 == 0) {
          *__dest = 0;
          return param_2;
        }
      }
      else {
        uVar28 = 0x19;
        if ((uVar7 | 7) != 0x17) {
          uVar28 = (uVar7 | 7) + 1;
        }
        __dest = (undefined1 *)FUN_00860984(uVar28);
        param_1[1] = uVar7;
        param_1[2] = (ulong)__dest;
        *param_1 = uVar28 | 1;
      }
      pbVar46 = memmove(__dest,pbVar46 + param_3,uVar7);
      __dest[uVar7] = 0;
      return pbVar46;
    }
  }
  auVar71 = FUN_001f3b50(param_1);
  puVar37 = auVar71._8_8_;
  uVar35 = auVar71._0_8_;
  pcStack_98 = FUN_002fad5c;
  lVar13 = tpidr_el0;
  lStack_b8 = *(long *)(lVar13 + 0x28);
  uVar59 = 0xbbe22926;
  uVar63 = 0x4bee3988;
  uVar57 = 0x1238e50e;
  uVar45 = 0x93ad20e9;
  uVar41 = 0x7b03ee4a;
  uVar60 = 0x754a8186;
  uVar39 = 0xc25665ba;
  uVar58 = 0xf4dac623;
  puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x40);
  iVar25 = FUN_00412de0(uVar35,1);
  if (iVar25 - 10U < 0xfffffffe) {
    uStack_bb = 0;
    uVar53 = 0;
    uVar51 = 0x78;
    uVar48 = 0x651dc2a2;
    uVar38 = 0xfb769686;
    iVar25 = 10;
    uVar52 = 0x61707865;
    uVar40 = 0x3320646e;
    uVar44 = 0x79622d32;
    uVar43 = 0x6b206574;
    uVar50 = uVar45;
    uVar55 = uVar39;
    uVar26 = uVar41;
    do {
      uVar53 = uVar53 ^ uVar52 + uVar59;
      uVar38 = uVar38 ^ uVar40 + uVar63;
      uVar48 = uVar48 ^ uVar44 + uVar57;
      uVar49 = uVar53 >> 0x10 | uVar53 << 0x10;
      uVar51 = uVar51 ^ uVar43 + uVar50;
      uVar36 = uVar38 >> 0x10 | uVar38 << 0x10;
      uVar54 = uVar48 >> 0x10 | uVar48 << 0x10;
      uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
      uVar55 = uVar49 + uVar55;
      iVar25 = iVar25 + -1;
      uVar26 = uVar36 + uVar26;
      uVar60 = uVar54 + uVar60;
      uVar53 = uVar55 ^ uVar59;
      uVar38 = uVar26 ^ uVar63;
      uVar48 = uVar60 ^ uVar57;
      uVar58 = uVar51 + uVar58;
      uVar42 = uVar53 >> 0x14 | uVar53 << 0xc;
      uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
      uVar53 = uVar58 ^ uVar50;
      uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
      uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
      uVar52 = uVar42 + uVar52 + uVar59;
      uVar40 = uVar38 + uVar40 + uVar63;
      uVar44 = uVar48 + uVar44 + uVar57;
      uVar43 = uVar53 + uVar43 + uVar50;
      uVar49 = uVar52 ^ uVar49;
      uVar36 = uVar40 ^ uVar36;
      uVar54 = uVar44 ^ uVar54;
      uVar63 = uVar49 >> 0x18 | uVar49 << 8;
      uVar51 = uVar43 ^ uVar51;
      uVar57 = uVar36 >> 0x18 | uVar36 << 8;
      uVar50 = uVar54 >> 0x18 | uVar54 << 8;
      uVar59 = uVar51 >> 0x18 | uVar51 << 8;
      uVar55 = uVar63 + uVar55;
      uVar26 = uVar57 + uVar26;
      uVar60 = uVar50 + uVar60;
      uVar42 = uVar55 ^ uVar42;
      uVar38 = uVar26 ^ uVar38;
      uVar48 = uVar60 ^ uVar48;
      uVar58 = uVar59 + uVar58;
      uVar38 = uVar38 >> 0x19 | uVar38 << 7;
      uVar48 = uVar48 >> 0x19 | uVar48 << 7;
      uVar53 = uVar58 ^ uVar53;
      uVar51 = uVar42 >> 0x19 | uVar42 << 7;
      uVar53 = uVar53 >> 0x19 | uVar53 << 7;
      uVar52 = uVar38 + uVar52;
      uVar40 = uVar48 + uVar40;
      uVar44 = uVar53 + uVar44;
      uVar43 = uVar43 + uVar51;
      uVar59 = uVar59 ^ uVar52;
      uVar63 = uVar40 ^ uVar63;
      uVar57 = uVar44 ^ uVar57;
      uVar59 = uVar59 >> 0x10 | uVar59 << 0x10;
      uVar50 = uVar43 ^ uVar50;
      uVar49 = uVar63 >> 0x10 | uVar63 << 0x10;
      uVar36 = uVar57 >> 0x10 | uVar57 << 0x10;
      uVar63 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar60 = uVar59 + uVar60;
      uVar58 = uVar49 + uVar58;
      uVar55 = uVar36 + uVar55;
      uVar38 = uVar60 ^ uVar38;
      uVar48 = uVar58 ^ uVar48;
      uVar26 = uVar63 + uVar26;
      uVar53 = uVar55 ^ uVar53;
      uVar57 = uVar38 >> 0x14 | uVar38 << 0xc;
      uVar50 = uVar48 >> 0x14 | uVar48 << 0xc;
      uVar51 = uVar26 ^ uVar51;
      uVar54 = uVar53 >> 0x14 | uVar53 << 0xc;
      uVar42 = uVar51 >> 0x14 | uVar51 << 0xc;
      uVar52 = uVar57 + uVar52;
      uVar40 = uVar50 + uVar40;
      uVar44 = uVar54 + uVar44;
      uVar43 = uVar42 + uVar43;
      uVar59 = uVar52 ^ uVar59;
      uVar49 = uVar40 ^ uVar49;
      uVar36 = uVar44 ^ uVar36;
      uVar51 = uVar59 >> 0x18 | uVar59 << 8;
      uVar63 = uVar43 ^ uVar63;
      uVar53 = uVar49 >> 0x18 | uVar49 << 8;
      uVar38 = uVar36 >> 0x18 | uVar36 << 8;
      uVar48 = uVar63 >> 0x18 | uVar63 << 8;
      uVar60 = uVar51 + uVar60;
      uVar58 = uVar53 + uVar58;
      uVar55 = uVar38 + uVar55;
      uVar57 = uVar60 ^ uVar57;
      uVar50 = uVar58 ^ uVar50;
      uVar26 = uVar48 + uVar26;
      uVar54 = uVar55 ^ uVar54;
      uVar63 = uVar57 >> 0x19 | uVar57 << 7;
      uVar42 = uVar26 ^ uVar42;
      uVar57 = uVar50 >> 0x19 | uVar50 << 7;
      uVar50 = uVar54 >> 0x19 | uVar54 << 7;
      uVar59 = uVar42 >> 0x19 | uVar42 << 7;
    } while (iVar25 != 0);
    iVar25 = uVar40 + 0x3320646e;
    iVar2 = uVar63 + 0x4bee3988;
    iVar3 = uVar43 + 0x6b206574;
    iVar4 = uVar26 + 0x7b03ee4a;
    iVar5 = uVar57 + 0x1238e50e;
    iVar6 = uVar58 + 0xf4dac623;
    iVar1 = uVar50 + 0x93ad20e9;
    bStack_c0 = (byte)(uVar49 >> 0x18) ^ 0xba;
    bStack_bf = (byte)uVar49 ^ 0x5d;
    bStack_bd = (byte)(uVar49 >> 0x10) ^ 0xa4;
    cStack_bc = (char)(uVar36 >> 0x18) + -0x7a;
    bStack_be = (byte)(uVar49 >> 8) ^ 0xb7;
    uVar23 = CONCAT15((char)((uint)iVar6 >> 8),CONCAT14((char)iVar6,uVar60 + 0x754a8186));
    uStack_c8 = uVar23 ^ 0xdf0b002ab52f;
    uStack_c2 = (ushort)(CONCAT17((char)((uint)iVar6 >> 0x18),
                                  CONCAT16((char)((uint)iVar6 >> 0x10),uVar23)) >> 0x30) ^ 0xee8;
    auVar71._0_8_ =
         CONCAT17((char)((uint)iVar2 >> 0x18),
                  CONCAT16((char)((uint)iVar2 >> 0x10),
                           CONCAT15((char)((uint)iVar2 >> 8),
                                    CONCAT14((char)iVar2,uVar59 + 0xbbe22926)))) ^
         0xb7b496116341d92f;
    auVar71[8] = (byte)iVar5 ^ 0x71;
    auVar71[9] = (byte)((uint)iVar5 >> 8) ^ 0x6e;
    auVar71[10] = (byte)((uint)iVar5 >> 0x10) ^ 0x2d;
    auVar71[0xb] = (byte)((uint)iVar5 >> 0x18) ^ 8;
    auVar71[0xc] = (byte)iVar1 ^ 0x10;
    auVar71[0xd] = (byte)((uint)iVar1 >> 8) ^ 0x8b;
    auVar71[0xe] = (byte)((uint)iVar1 >> 0x10) ^ 0xd2;
    auVar71[0xf] = (byte)((uint)iVar1 >> 0x18) ^ 0xea;
    uStack_d0 = CONCAT17((char)((uint)iVar4 >> 0x18),
                         CONCAT16((char)((uint)iVar4 >> 0x10),
                                  CONCAT15((char)((uint)iVar4 >> 8),
                                           CONCAT14((char)iVar4,uVar55 + 0xc25665ba)))) ^
                0xf91ddc1af67b134a;
    uStack_e8 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar44 + 0x79622d32)))) ^
                0x5a5ae952a1b42fb8;
    uStack_f0 = CONCAT17((char)((uint)iVar25 >> 0x18),
                         CONCAT16((char)((uint)iVar25 >> 0x10),
                                  CONCAT15((char)((uint)iVar25 >> 8),
                                           CONCAT14((char)iVar25,uVar52 + 0x61707865)))) ^
                0xc7f76684667e9354;
    uStack_d8 = auVar71._8_8_;
    uStack_e0 = auVar71._0_8_;
    if (*(long *)(lVar13 + 0x28) != lStack_b8) goto LAB_002fd4f8;
    FUN_004162e4(uVar35,1,&uStack_f0);
LAB_002fce7c:
    if (*(long *)(lVar13 + 0x28) != lStack_b8) goto LAB_002fd4f8;
    FUN_001f3b50(&uStack_1e0);
    goto LAB_002fce98;
  }
  if (iVar25 == 9) {
    uVar27 = FUN_004138b4(uVar35,1);
    uVar28 = FUN_002f5de4(uVar35,uVar27);
    if ((uVar28 & 1) != 0) {
      uStack_21c = FUN_004127cc(uVar35);
      plVar29 = (long *)FUN_00413788(uVar35,uStack_21c);
      goto joined_r0x002fb7bc;
    }
  }
  else {
    uStack_21c = 1;
    plVar29 = (long *)FUN_00413788(uVar35,1);
joined_r0x002fb7bc:
    if ((plVar29 != (long *)0x0) && (lVar47 = *plVar29, lVar47 != 0)) {
      uVar48 = 0;
      uVar50 = 0x832f6925;
      uVar49 = 0x79;
      uVar51 = 0xf6cc0f9f;
      iVar25 = 10;
      uVar44 = 0x61707865;
      uVar43 = 0x3320646e;
      uVar53 = 0x79622d32;
      uVar38 = 0x6b206574;
      uVar52 = uVar39;
      uVar56 = uVar59;
      uVar54 = uVar63;
      uVar36 = uVar57;
      uVar55 = uVar60;
      uVar26 = uVar58;
      uVar40 = uVar41;
      uVar42 = uVar45;
      do {
        uVar48 = uVar48 ^ uVar44 + uVar56;
        uVar51 = uVar51 ^ uVar43 + uVar54;
        uVar50 = uVar50 ^ uVar53 + uVar36;
        uVar9 = uVar48 >> 0x10 | uVar48 << 0x10;
        uVar49 = uVar49 ^ uVar38 + uVar42;
        uVar10 = uVar51 >> 0x10 | uVar51 << 0x10;
        uVar11 = uVar50 >> 0x10 | uVar50 << 0x10;
        uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
        uVar52 = uVar9 + uVar52;
        iVar25 = iVar25 + -1;
        uVar40 = uVar10 + uVar40;
        uVar55 = uVar11 + uVar55;
        uVar48 = uVar52 ^ uVar56;
        uVar51 = uVar40 ^ uVar54;
        uVar50 = uVar55 ^ uVar36;
        uVar26 = uVar49 + uVar26;
        uVar12 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
        uVar48 = uVar26 ^ uVar42;
        uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
        uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar44 = uVar12 + uVar44 + uVar56;
        uVar43 = uVar51 + uVar43 + uVar54;
        uVar53 = uVar50 + uVar53 + uVar36;
        uVar38 = uVar48 + uVar38 + uVar42;
        uVar9 = uVar44 ^ uVar9;
        uVar10 = uVar43 ^ uVar10;
        uVar11 = uVar53 ^ uVar11;
        uVar36 = uVar9 >> 0x18 | uVar9 << 8;
        uVar49 = uVar38 ^ uVar49;
        uVar54 = uVar10 >> 0x18 | uVar10 << 8;
        uVar42 = uVar11 >> 0x18 | uVar11 << 8;
        uVar49 = uVar49 >> 0x18 | uVar49 << 8;
        uVar52 = uVar36 + uVar52;
        uVar40 = uVar54 + uVar40;
        uVar55 = uVar42 + uVar55;
        uVar12 = uVar52 ^ uVar12;
        uVar51 = uVar40 ^ uVar51;
        uVar50 = uVar55 ^ uVar50;
        uVar26 = uVar49 + uVar26;
        uVar51 = uVar51 >> 0x19 | uVar51 << 7;
        uVar50 = uVar50 >> 0x19 | uVar50 << 7;
        uVar48 = uVar26 ^ uVar48;
        uVar56 = uVar12 >> 0x19 | uVar12 << 7;
        uVar48 = uVar48 >> 0x19 | uVar48 << 7;
        uVar44 = uVar51 + uVar44;
        uVar43 = uVar50 + uVar43;
        uVar53 = uVar48 + uVar53;
        uVar38 = uVar38 + uVar56;
        uVar49 = uVar49 ^ uVar44;
        uVar36 = uVar43 ^ uVar36;
        uVar54 = uVar53 ^ uVar54;
        uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
        uVar42 = uVar38 ^ uVar42;
        uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
        uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
        uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar55 = uVar49 + uVar55;
        uVar26 = uVar36 + uVar26;
        uVar52 = uVar54 + uVar52;
        uVar51 = uVar55 ^ uVar51;
        uVar50 = uVar26 ^ uVar50;
        uVar40 = uVar42 + uVar40;
        uVar48 = uVar52 ^ uVar48;
        uVar9 = uVar51 >> 0x14 | uVar51 << 0xc;
        uVar10 = uVar50 >> 0x14 | uVar50 << 0xc;
        uVar56 = uVar40 ^ uVar56;
        uVar11 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
        uVar44 = uVar9 + uVar44;
        uVar43 = uVar10 + uVar43;
        uVar53 = uVar11 + uVar53;
        uVar38 = uVar56 + uVar38;
        uVar49 = uVar44 ^ uVar49;
        uVar36 = uVar43 ^ uVar36;
        uVar54 = uVar53 ^ uVar54;
        uVar49 = uVar49 >> 0x18 | uVar49 << 8;
        uVar42 = uVar38 ^ uVar42;
        uVar48 = uVar36 >> 0x18 | uVar36 << 8;
        uVar51 = uVar54 >> 0x18 | uVar54 << 8;
        uVar50 = uVar42 >> 0x18 | uVar42 << 8;
        uVar55 = uVar49 + uVar55;
        uVar26 = uVar48 + uVar26;
        uVar52 = uVar51 + uVar52;
        uVar9 = uVar55 ^ uVar9;
        uVar10 = uVar26 ^ uVar10;
        uVar40 = uVar50 + uVar40;
        uVar11 = uVar52 ^ uVar11;
        uVar36 = uVar10 >> 0x19 | uVar10 << 7;
        uVar56 = uVar40 ^ uVar56;
        uVar54 = uVar9 >> 0x19 | uVar9 << 7;
        uVar42 = uVar11 >> 0x19 | uVar11 << 7;
        uVar56 = uVar56 >> 0x19 | uVar56 << 7;
      } while (iVar25 != 0);
      iVar25 = uVar43 + 0x3320646e;
      uStack_f8 = (ushort)(byte)((char)uVar53 + 0x32U ^ 0xd2);
      uStack_100 = CONCAT17((char)((uint)iVar25 >> 0x18),
                            CONCAT16((char)((uint)iVar25 >> 0x10),
                                     CONCAT15((char)((uint)iVar25 >> 8),
                                              CONCAT14((char)iVar25,uVar44 + 0x61707865)))) ^
                   0xe2edb8dc4452d092;
      FUN_0041475c(uVar35,uStack_21c,&uStack_100);
      pcVar30 = (char *)FUN_004134b4(uVar35,0xffffffff,0);
      __s = "";
      if (pcVar30 != (char *)0x0) {
        __s = pcVar30;
      }
      sVar31 = strlen(__s);
      uStack_26c = uVar63;
      uStack_268 = uVar57;
      if (0xfffffffffffffff7 < sVar31) goto LAB_002fce7c;
      if (sVar31 < 0x17) {
        pvVar62 = (void *)((ulong)&uStack_1e0 | 1);
        uStack_1e0 = CONCAT71(uStack_1e0._1_7_,(char)((int)sVar31 << 1));
        if (sVar31 != 0) goto LAB_002fbab4;
      }
      else {
        uVar28 = 0x19;
        if ((sVar31 | 7) != 0x17) {
          uVar28 = (sVar31 | 7) + 1;
        }
        pvVar62 = (void *)FUN_00860984(uVar28);
        uStack_1e0 = uVar28 | 1;
        sStack_1d8 = sVar31;
        pvStack_1d0 = pvVar62;
LAB_002fbab4:
        memmove(pvVar62,__s,sVar31);
      }
      *(undefined1 *)((long)pvVar62 + sVar31) = 0;
      FUN_004127dc(uVar35,0xfffffffe);
      uVar28 = uStack_1e0;
      uVar48 = 0;
      uVar49 = 0x7a;
      uVar50 = 0x1ecaa237;
      uVar51 = 0x464b41cd;
      iVar25 = 10;
      uVar44 = 0x61707865;
      uVar43 = 0x3320646e;
      uVar53 = 0x79622d32;
      uVar38 = 0x6b206574;
      uVar52 = uVar39;
      uVar40 = uVar41;
      uVar42 = uVar45;
      uVar56 = uVar59;
      uVar54 = uVar63;
      uVar36 = uVar57;
      uVar55 = uVar60;
      uVar26 = uVar58;
      do {
        uVar48 = uVar48 ^ uVar44 + uVar56;
        uVar51 = uVar51 ^ uVar43 + uVar54;
        uVar50 = uVar50 ^ uVar53 + uVar36;
        uVar9 = uVar48 >> 0x10 | uVar48 << 0x10;
        uVar49 = uVar49 ^ uVar38 + uVar42;
        uVar10 = uVar51 >> 0x10 | uVar51 << 0x10;
        uVar11 = uVar50 >> 0x10 | uVar50 << 0x10;
        uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
        uVar52 = uVar9 + uVar52;
        iVar25 = iVar25 + -1;
        uVar40 = uVar10 + uVar40;
        uVar55 = uVar11 + uVar55;
        uVar48 = uVar52 ^ uVar56;
        uVar26 = uVar49 + uVar26;
        uVar51 = uVar40 ^ uVar54;
        uVar50 = uVar55 ^ uVar36;
        uVar12 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar48 = uVar26 ^ uVar42;
        uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
        uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
        uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar44 = uVar12 + uVar44 + uVar56;
        uVar43 = uVar51 + uVar43 + uVar54;
        uVar53 = uVar50 + uVar53 + uVar36;
        uVar38 = uVar48 + uVar38 + uVar42;
        uVar9 = uVar44 ^ uVar9;
        uVar10 = uVar43 ^ uVar10;
        uVar11 = uVar53 ^ uVar11;
        uVar36 = uVar9 >> 0x18 | uVar9 << 8;
        uVar49 = uVar38 ^ uVar49;
        uVar54 = uVar10 >> 0x18 | uVar10 << 8;
        uVar42 = uVar11 >> 0x18 | uVar11 << 8;
        uVar49 = uVar49 >> 0x18 | uVar49 << 8;
        uVar52 = uVar36 + uVar52;
        uVar40 = uVar54 + uVar40;
        uVar55 = uVar42 + uVar55;
        uVar12 = uVar52 ^ uVar12;
        uVar26 = uVar49 + uVar26;
        uVar51 = uVar40 ^ uVar51;
        uVar50 = uVar55 ^ uVar50;
        uVar48 = uVar26 ^ uVar48;
        uVar51 = uVar51 >> 0x19 | uVar51 << 7;
        uVar50 = uVar50 >> 0x19 | uVar50 << 7;
        uVar48 = uVar48 >> 0x19 | uVar48 << 7;
        uVar56 = uVar12 >> 0x19 | uVar12 << 7;
        uVar44 = uVar51 + uVar44;
        uVar43 = uVar50 + uVar43;
        uVar53 = uVar48 + uVar53;
        uVar38 = uVar38 + uVar56;
        uVar49 = uVar49 ^ uVar44;
        uVar36 = uVar43 ^ uVar36;
        uVar54 = uVar53 ^ uVar54;
        uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
        uVar42 = uVar38 ^ uVar42;
        uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
        uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
        uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar55 = uVar49 + uVar55;
        uVar26 = uVar36 + uVar26;
        uVar52 = uVar54 + uVar52;
        uVar51 = uVar55 ^ uVar51;
        uVar50 = uVar26 ^ uVar50;
        uVar48 = uVar52 ^ uVar48;
        uVar40 = uVar42 + uVar40;
        uVar9 = uVar51 >> 0x14 | uVar51 << 0xc;
        uVar10 = uVar50 >> 0x14 | uVar50 << 0xc;
        uVar56 = uVar40 ^ uVar56;
        uVar11 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
        uVar44 = uVar9 + uVar44;
        uVar43 = uVar10 + uVar43;
        uVar53 = uVar11 + uVar53;
        uVar38 = uVar56 + uVar38;
        uVar49 = uVar44 ^ uVar49;
        uVar36 = uVar43 ^ uVar36;
        uVar54 = uVar53 ^ uVar54;
        uVar49 = uVar49 >> 0x18 | uVar49 << 8;
        uVar42 = uVar38 ^ uVar42;
        uVar48 = uVar36 >> 0x18 | uVar36 << 8;
        uVar51 = uVar54 >> 0x18 | uVar54 << 8;
        uVar50 = uVar42 >> 0x18 | uVar42 << 8;
        uVar55 = uVar49 + uVar55;
        uVar26 = uVar48 + uVar26;
        uVar52 = uVar51 + uVar52;
        uVar9 = uVar55 ^ uVar9;
        uVar10 = uVar26 ^ uVar10;
        uVar40 = uVar50 + uVar40;
        uVar11 = uVar52 ^ uVar11;
        uVar36 = uVar10 >> 0x19 | uVar10 << 7;
        uVar56 = uVar40 ^ uVar56;
        uVar54 = uVar9 >> 0x19 | uVar9 << 7;
        uVar42 = uVar11 >> 0x19 | uVar11 << 7;
        uVar56 = uVar56 >> 0x19 | uVar56 << 7;
      } while (iVar25 != 0);
      iVar25 = uVar43 + 0x3320646e;
      uStack_108 = uVar53 + 0x79622d32 & 0xffffff ^ 0x5eadd3;
      sVar31 = uStack_1e0 >> 1 & 0x7f;
      if ((uStack_1e0 & 1) != 0) {
        sVar31 = sStack_1d8;
      }
      uStack_110 = CONCAT17((char)((uint)iVar25 >> 0x18),
                            CONCAT16((char)((uint)iVar25 >> 0x10),
                                     CONCAT15((char)((uint)iVar25 >> 8),
                                              CONCAT14((char)iVar25,uVar44 + 0x61707865)))) ^
                   0x423ac0234b3553d8;
      sVar32 = strlen((char *)&uStack_110);
      if (sVar31 == sVar32) {
        pvVar62 = pvStack_1d0;
        if ((uVar28 & 1) == 0) {
          pvVar62 = (void *)((long)&uStack_1e0 + 1);
        }
        iVar25 = memcmp(pvVar62,&uStack_110,sVar31);
        bVar24 = iVar25 == 0;
      }
      else {
        bVar24 = false;
      }
      sVar31 = sStack_1d8;
      uVar28 = uStack_1e0;
      uStack_1aa = 0;
      uVar48 = 0;
      uVar49 = 0x7c;
      uVar50 = 0x55cb4b58;
      uVar51 = 0xe329c1d6;
      iVar25 = 10;
      uVar44 = 0x61707865;
      uVar43 = 0x3320646e;
      uVar53 = 0x79622d32;
      uVar38 = 0x6b206574;
      uVar52 = uVar39;
      uVar40 = uVar41;
      uVar42 = uVar45;
      uVar56 = uVar59;
      uVar54 = uVar63;
      uVar36 = uVar57;
      uVar55 = uVar60;
      uVar26 = uVar58;
      do {
        uVar48 = uVar48 ^ uVar44 + uVar56;
        uVar51 = uVar51 ^ uVar43 + uVar54;
        uVar50 = uVar50 ^ uVar53 + uVar36;
        uVar9 = uVar48 >> 0x10 | uVar48 << 0x10;
        uVar49 = uVar49 ^ uVar38 + uVar42;
        uVar10 = uVar51 >> 0x10 | uVar51 << 0x10;
        uVar11 = uVar50 >> 0x10 | uVar50 << 0x10;
        uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
        uVar52 = uVar9 + uVar52;
        iVar25 = iVar25 + -1;
        uVar40 = uVar10 + uVar40;
        uVar55 = uVar11 + uVar55;
        uVar48 = uVar52 ^ uVar56;
        uVar26 = uVar49 + uVar26;
        uVar51 = uVar40 ^ uVar54;
        uVar50 = uVar55 ^ uVar36;
        uVar12 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar48 = uVar26 ^ uVar42;
        uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
        uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
        uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar44 = uVar12 + uVar44 + uVar56;
        uVar43 = uVar51 + uVar43 + uVar54;
        uVar53 = uVar50 + uVar53 + uVar36;
        uVar38 = uVar48 + uVar38 + uVar42;
        uVar9 = uVar44 ^ uVar9;
        uVar10 = uVar43 ^ uVar10;
        uVar11 = uVar53 ^ uVar11;
        uVar36 = uVar9 >> 0x18 | uVar9 << 8;
        uVar49 = uVar38 ^ uVar49;
        uVar54 = uVar10 >> 0x18 | uVar10 << 8;
        uVar42 = uVar11 >> 0x18 | uVar11 << 8;
        uVar49 = uVar49 >> 0x18 | uVar49 << 8;
        uVar52 = uVar36 + uVar52;
        uVar40 = uVar54 + uVar40;
        uVar55 = uVar42 + uVar55;
        uVar12 = uVar52 ^ uVar12;
        uVar26 = uVar49 + uVar26;
        uVar51 = uVar40 ^ uVar51;
        uVar50 = uVar55 ^ uVar50;
        uVar48 = uVar26 ^ uVar48;
        uVar51 = uVar51 >> 0x19 | uVar51 << 7;
        uVar50 = uVar50 >> 0x19 | uVar50 << 7;
        uVar48 = uVar48 >> 0x19 | uVar48 << 7;
        uVar56 = uVar12 >> 0x19 | uVar12 << 7;
        uVar44 = uVar51 + uVar44;
        uVar43 = uVar50 + uVar43;
        uVar53 = uVar48 + uVar53;
        uVar38 = uVar38 + uVar56;
        uVar49 = uVar49 ^ uVar44;
        uVar36 = uVar43 ^ uVar36;
        uVar54 = uVar53 ^ uVar54;
        uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
        uVar42 = uVar38 ^ uVar42;
        uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
        uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
        uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar55 = uVar49 + uVar55;
        uVar26 = uVar36 + uVar26;
        uVar52 = uVar54 + uVar52;
        uVar51 = uVar55 ^ uVar51;
        uVar50 = uVar26 ^ uVar50;
        uVar48 = uVar52 ^ uVar48;
        uVar40 = uVar42 + uVar40;
        uVar9 = uVar51 >> 0x14 | uVar51 << 0xc;
        uVar10 = uVar50 >> 0x14 | uVar50 << 0xc;
        uVar56 = uVar40 ^ uVar56;
        uVar11 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
        uVar44 = uVar9 + uVar44;
        uVar43 = uVar10 + uVar43;
        uVar53 = uVar11 + uVar53;
        uVar38 = uVar56 + uVar38;
        uVar49 = uVar44 ^ uVar49;
        uVar36 = uVar43 ^ uVar36;
        uVar54 = uVar53 ^ uVar54;
        uVar49 = uVar49 >> 0x18 | uVar49 << 8;
        uVar42 = uVar38 ^ uVar42;
        uVar48 = uVar36 >> 0x18 | uVar36 << 8;
        uVar51 = uVar54 >> 0x18 | uVar54 << 8;
        uVar50 = uVar42 >> 0x18 | uVar42 << 8;
        uVar55 = uVar49 + uVar55;
        uVar26 = uVar48 + uVar26;
        uVar52 = uVar51 + uVar52;
        uVar9 = uVar55 ^ uVar9;
        uVar10 = uVar26 ^ uVar10;
        uVar40 = uVar50 + uVar40;
        uVar11 = uVar52 ^ uVar11;
        uVar36 = uVar10 >> 0x19 | uVar10 << 7;
        uVar56 = uVar40 ^ uVar56;
        uVar54 = uVar9 >> 0x19 | uVar9 << 7;
        uVar42 = uVar11 >> 0x19 | uVar11 << 7;
        uVar56 = uVar56 >> 0x19 | uVar56 << 7;
      } while (iVar25 != 0);
      iVar25 = uVar44 + 0x61707865;
      uVar64 = (undefined1)iVar25;
      uVar65 = (undefined1)((uint)iVar25 >> 8);
      uVar66 = (undefined1)((uint)iVar25 >> 0x10);
      uVar67 = (undefined1)((uint)iVar25 >> 0x18);
      uStack_258 = 0;
      uStack_260 = 0xffffffe8fffffff0;
      auVar14[4] = uVar64;
      auVar14._0_4_ = iVar25;
      auVar14[5] = uVar65;
      auVar14[6] = uVar66;
      auVar14[7] = uVar67;
      auVar14[8] = uVar64;
      auVar14[9] = uVar65;
      auVar14[10] = uVar66;
      auVar14[0xb] = uVar67;
      auVar14[0xc] = uVar64;
      auVar14[0xd] = uVar65;
      auVar14[0xe] = uVar66;
      auVar14[0xf] = uVar67;
      auVar71 = NEON_ushl(auVar14,ZEXT816(0xffffffe8fffffff0),4);
      bStack_1ac = (byte)(uVar43 + 0x646e) ^ 0x7c;
      bStack_1ab = (byte)(uVar43 + 0x646e >> 8) ^ 0xb1;
      uStack_1b0 = CONCAT13(auVar71[4],CONCAT12(auVar71[0],(short)iVar25)) ^ 0xabda411b;
      bVar61 = (byte)uStack_1e0;
      if (!bVar24) {
        uStack_114 = 0;
        uVar48 = 0;
        uVar49 = 0x7b;
        uVar50 = 0x7df744fa;
        uVar51 = 0x458d9a31;
        iVar25 = 10;
        uVar44 = 0x61707865;
        uVar43 = 0x3320646e;
        uVar53 = 0x79622d32;
        uVar38 = 0x6b206574;
        uVar52 = uVar39;
        uVar40 = uVar41;
        uVar42 = uVar45;
        uVar56 = uVar59;
        uVar36 = uVar63;
        uVar54 = uVar57;
        uVar26 = uVar60;
        uVar55 = uVar58;
        do {
          uVar48 = uVar48 ^ uVar44 + uVar56;
          uVar51 = uVar51 ^ uVar43 + uVar36;
          uVar50 = uVar50 ^ uVar53 + uVar54;
          uVar9 = uVar48 >> 0x10 | uVar48 << 0x10;
          uVar49 = uVar49 ^ uVar38 + uVar42;
          uVar10 = uVar51 >> 0x10 | uVar51 << 0x10;
          uVar11 = uVar50 >> 0x10 | uVar50 << 0x10;
          uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
          uVar52 = uVar9 + uVar52;
          iVar25 = iVar25 + -1;
          uVar40 = uVar10 + uVar40;
          uVar26 = uVar11 + uVar26;
          uVar48 = uVar52 ^ uVar56;
          uVar51 = uVar40 ^ uVar36;
          uVar50 = uVar26 ^ uVar54;
          uVar55 = uVar49 + uVar55;
          uVar12 = uVar48 >> 0x14 | uVar48 << 0xc;
          uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
          uVar48 = uVar55 ^ uVar42;
          uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
          uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
          uVar44 = uVar12 + uVar44 + uVar56;
          uVar43 = uVar51 + uVar43 + uVar36;
          uVar53 = uVar50 + uVar53 + uVar54;
          uVar38 = uVar48 + uVar38 + uVar42;
          uVar9 = uVar44 ^ uVar9;
          uVar10 = uVar43 ^ uVar10;
          uVar11 = uVar53 ^ uVar11;
          uVar36 = uVar9 >> 0x18 | uVar9 << 8;
          uVar49 = uVar38 ^ uVar49;
          uVar54 = uVar10 >> 0x18 | uVar10 << 8;
          uVar42 = uVar11 >> 0x18 | uVar11 << 8;
          uVar49 = uVar49 >> 0x18 | uVar49 << 8;
          uVar52 = uVar36 + uVar52;
          uVar40 = uVar54 + uVar40;
          uVar26 = uVar42 + uVar26;
          uVar12 = uVar52 ^ uVar12;
          uVar51 = uVar40 ^ uVar51;
          uVar50 = uVar26 ^ uVar50;
          uVar55 = uVar49 + uVar55;
          uVar50 = uVar50 >> 0x19 | uVar50 << 7;
          uVar48 = uVar55 ^ uVar48;
          uVar51 = uVar51 >> 0x19 | uVar51 << 7;
          uVar56 = uVar12 >> 0x19 | uVar12 << 7;
          uVar48 = uVar48 >> 0x19 | uVar48 << 7;
          uVar43 = uVar50 + uVar43;
          uVar44 = uVar51 + uVar44;
          uVar53 = uVar48 + uVar53;
          uVar38 = uVar38 + uVar56;
          uVar36 = uVar43 ^ uVar36;
          uVar49 = uVar49 ^ uVar44;
          uVar54 = uVar53 ^ uVar54;
          uVar42 = uVar38 ^ uVar42;
          uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
          uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
          uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
          uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
          uVar55 = uVar36 + uVar55;
          uVar26 = uVar49 + uVar26;
          uVar52 = uVar54 + uVar52;
          uVar50 = uVar55 ^ uVar50;
          uVar40 = uVar42 + uVar40;
          uVar51 = uVar26 ^ uVar51;
          uVar48 = uVar52 ^ uVar48;
          uVar56 = uVar40 ^ uVar56;
          uVar9 = uVar51 >> 0x14 | uVar51 << 0xc;
          uVar10 = uVar50 >> 0x14 | uVar50 << 0xc;
          uVar11 = uVar48 >> 0x14 | uVar48 << 0xc;
          uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
          uVar44 = uVar9 + uVar44;
          uVar43 = uVar10 + uVar43;
          uVar53 = uVar11 + uVar53;
          uVar38 = uVar56 + uVar38;
          uVar49 = uVar44 ^ uVar49;
          uVar36 = uVar43 ^ uVar36;
          uVar54 = uVar53 ^ uVar54;
          uVar42 = uVar38 ^ uVar42;
          uVar49 = uVar49 >> 0x18 | uVar49 << 8;
          uVar48 = uVar36 >> 0x18 | uVar36 << 8;
          uVar51 = uVar54 >> 0x18 | uVar54 << 8;
          uVar50 = uVar42 >> 0x18 | uVar42 << 8;
          uVar26 = uVar49 + uVar26;
          uVar55 = uVar48 + uVar55;
          uVar52 = uVar51 + uVar52;
          uVar40 = uVar50 + uVar40;
          uVar9 = uVar26 ^ uVar9;
          uVar10 = uVar55 ^ uVar10;
          uVar11 = uVar52 ^ uVar11;
          uVar56 = uVar40 ^ uVar56;
          uVar36 = uVar9 >> 0x19 | uVar9 << 7;
          uVar54 = uVar10 >> 0x19 | uVar10 << 7;
          uVar42 = uVar11 >> 0x19 | uVar11 << 7;
          uVar56 = uVar56 >> 0x19 | uVar56 << 7;
        } while (iVar25 != 0);
        iVar25 = uVar53 + 0x79622d32;
        iVar2 = uVar43 + 0x3320646e;
        uVar64 = (undefined1)iVar25;
        uVar65 = (undefined1)((uint)iVar25 >> 8);
        uVar66 = (undefined1)((uint)iVar25 >> 0x10);
        uVar67 = (undefined1)((uint)iVar25 >> 0x18);
        auVar17[4] = uVar64;
        auVar17._0_4_ = iVar25;
        auVar17[5] = uVar65;
        auVar17[6] = uVar66;
        auVar17[7] = uVar67;
        auVar17[8] = uVar64;
        auVar17[9] = uVar65;
        auVar17[10] = uVar66;
        auVar17[0xb] = uVar67;
        auVar17[0xc] = uVar64;
        auVar17[0xd] = uVar65;
        auVar17[0xe] = uVar66;
        auVar17[0xf] = uVar67;
        auVar71 = NEON_ushl(auVar17,ZEXT816(0xffffffe8fffffff0),4);
        __n = (size_t)((byte)uStack_1e0 >> 1);
        uVar7 = uStack_1e0 & 1;
        uVar21 = uStack_1e0 & 1;
        sVar32 = __n;
        if ((uStack_1e0 & 1) != 0) {
          sVar32 = sStack_1d8;
        }
        uVar22 = CONCAT14((char)iVar2,uVar44 + 0x61707865);
        uStack_120 = uVar22 ^ 0x3bf17c4ed;
        uStack_11b = (uint3)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                      CONCAT16((char)((uint)iVar2 >> 0x10),
                                               CONCAT15((char)((uint)iVar2 >> 8),uVar22))) >> 0x28)
                     ^ 0x99d73d;
        uStack_118 = CONCAT13(auVar71[4],CONCAT12(auVar71[0],(short)iVar25)) ^ 0x4f6cf7d2;
        sVar33 = strlen((char *)&uStack_120);
        if (sVar32 == sVar33) {
          pvVar62 = pvStack_1d0;
          if (uVar7 == 0) {
            pvVar62 = (void *)((long)&uStack_1e0 + 1);
          }
          iVar25 = memcmp(pvVar62,&uStack_120,sVar32);
          if (iVar25 == 0) goto LAB_002fc2c0;
        }
        sVar33 = strlen((char *)&uStack_1b0);
        if (sVar32 == sVar33) {
          pvVar62 = pvStack_1d0;
          if (uVar21 == 0) {
            pvVar62 = (void *)((long)&uStack_1e0 + 1);
          }
          iVar25 = memcmp(pvVar62,&uStack_1b0,sVar32);
          if (iVar25 == 0) goto LAB_002fc2c0;
        }
LAB_002fce98:
        uVar53 = 0;
        uStack_124 = 0;
        uVar51 = 0x7d;
        uVar48 = 0x9320c9dd;
        uVar38 = 0x7929cbc3;
        iVar25 = 10;
        uVar43 = 0x6b206574;
        uVar44 = 0x79622d32;
        uVar40 = 0x3320646e;
        uVar52 = 0x61707865;
        uVar55 = uVar39;
        uVar26 = uVar41;
        uVar50 = uVar45;
        do {
          uVar53 = uVar53 ^ uVar52 + uVar59;
          uVar38 = uVar38 ^ uVar40 + uVar63;
          uVar48 = uVar48 ^ uVar44 + uVar57;
          uVar49 = uVar53 >> 0x10 | uVar53 << 0x10;
          uVar51 = uVar51 ^ uVar43 + uVar50;
          uVar36 = uVar38 >> 0x10 | uVar38 << 0x10;
          uVar54 = uVar48 >> 0x10 | uVar48 << 0x10;
          uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
          uVar55 = uVar49 + uVar55;
          iVar25 = iVar25 + -1;
          uVar26 = uVar36 + uVar26;
          uVar60 = uVar54 + uVar60;
          uVar53 = uVar55 ^ uVar59;
          uVar58 = uVar51 + uVar58;
          uVar38 = uVar26 ^ uVar63;
          uVar48 = uVar60 ^ uVar57;
          uVar42 = uVar53 >> 0x14 | uVar53 << 0xc;
          uVar53 = uVar58 ^ uVar50;
          uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
          uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
          uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
          uVar52 = uVar42 + uVar52 + uVar59;
          uVar40 = uVar38 + uVar40 + uVar63;
          uVar44 = uVar48 + uVar44 + uVar57;
          uVar43 = uVar53 + uVar43 + uVar50;
          uVar49 = uVar52 ^ uVar49;
          uVar36 = uVar40 ^ uVar36;
          uVar54 = uVar44 ^ uVar54;
          uVar63 = uVar49 >> 0x18 | uVar49 << 8;
          uVar51 = uVar43 ^ uVar51;
          uVar57 = uVar36 >> 0x18 | uVar36 << 8;
          uVar50 = uVar54 >> 0x18 | uVar54 << 8;
          uVar59 = uVar51 >> 0x18 | uVar51 << 8;
          uVar55 = uVar63 + uVar55;
          uVar26 = uVar57 + uVar26;
          uVar60 = uVar50 + uVar60;
          uVar42 = uVar55 ^ uVar42;
          uVar58 = uVar59 + uVar58;
          uVar38 = uVar26 ^ uVar38;
          uVar48 = uVar60 ^ uVar48;
          uVar53 = uVar58 ^ uVar53;
          uVar38 = uVar38 >> 0x19 | uVar38 << 7;
          uVar48 = uVar48 >> 0x19 | uVar48 << 7;
          uVar53 = uVar53 >> 0x19 | uVar53 << 7;
          uVar51 = uVar42 >> 0x19 | uVar42 << 7;
          uVar52 = uVar38 + uVar52;
          uVar40 = uVar48 + uVar40;
          uVar44 = uVar53 + uVar44;
          uVar43 = uVar43 + uVar51;
          uVar59 = uVar59 ^ uVar52;
          uVar63 = uVar40 ^ uVar63;
          uVar57 = uVar44 ^ uVar57;
          uVar59 = uVar59 >> 0x10 | uVar59 << 0x10;
          uVar50 = uVar43 ^ uVar50;
          uVar63 = uVar63 >> 0x10 | uVar63 << 0x10;
          uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
          uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
          uVar60 = uVar59 + uVar60;
          uVar58 = uVar63 + uVar58;
          uVar55 = uVar57 + uVar55;
          uVar38 = uVar60 ^ uVar38;
          uVar48 = uVar58 ^ uVar48;
          uVar53 = uVar55 ^ uVar53;
          uVar26 = uVar50 + uVar26;
          uVar49 = uVar38 >> 0x14 | uVar38 << 0xc;
          uVar51 = uVar26 ^ uVar51;
          uVar36 = uVar48 >> 0x14 | uVar48 << 0xc;
          uVar54 = uVar53 >> 0x14 | uVar53 << 0xc;
          uVar42 = uVar51 >> 0x14 | uVar51 << 0xc;
          uVar52 = uVar49 + uVar52;
          uVar40 = uVar36 + uVar40;
          uVar44 = uVar54 + uVar44;
          uVar43 = uVar42 + uVar43;
          uVar59 = uVar52 ^ uVar59;
          uVar63 = uVar40 ^ uVar63;
          uVar57 = uVar44 ^ uVar57;
          uVar51 = uVar59 >> 0x18 | uVar59 << 8;
          uVar50 = uVar43 ^ uVar50;
          uVar53 = uVar63 >> 0x18 | uVar63 << 8;
          uVar38 = uVar57 >> 0x18 | uVar57 << 8;
          uVar48 = uVar50 >> 0x18 | uVar50 << 8;
          uVar60 = uVar51 + uVar60;
          uVar58 = uVar53 + uVar58;
          uVar55 = uVar38 + uVar55;
          uVar49 = uVar60 ^ uVar49;
          uVar26 = uVar48 + uVar26;
          uVar36 = uVar58 ^ uVar36;
          uVar54 = uVar55 ^ uVar54;
          uVar63 = uVar49 >> 0x19 | uVar49 << 7;
          uVar42 = uVar26 ^ uVar42;
          uVar57 = uVar36 >> 0x19 | uVar36 << 7;
          uVar50 = uVar54 >> 0x19 | uVar54 << 7;
          uVar59 = uVar42 >> 0x19 | uVar42 << 7;
        } while (iVar25 != 0);
        iVar25 = uVar60 + 0x754a8186;
        uVar64 = (undefined1)iVar25;
        uVar65 = (undefined1)((uint)iVar25 >> 8);
        uVar66 = (undefined1)((uint)iVar25 >> 0x10);
        uVar67 = (undefined1)((uint)iVar25 >> 0x18);
        iVar2 = uVar40 + 0x3320646e;
        auVar19._8_8_ = uStack_258;
        auVar19._0_8_ = uStack_260;
        iVar3 = uStack_26c + uVar63;
        auVar18[4] = uVar64;
        auVar18._0_4_ = iVar25;
        auVar18[5] = uVar65;
        auVar18[6] = uVar66;
        auVar18[7] = uVar67;
        auVar18[8] = uVar64;
        auVar18[9] = uVar65;
        auVar18[10] = uVar66;
        auVar18[0xb] = uVar67;
        auVar18[0xc] = uVar64;
        auVar18[0xd] = uVar65;
        auVar18[0xe] = uVar66;
        auVar18[0xf] = uVar67;
        auVar71 = NEON_ushl(auVar18,auVar19,4);
        iVar4 = uStack_268 + uVar57;
        iVar5 = uVar50 + 0x93ad20e9;
        iVar6 = uVar43 + 0x6b206574;
        iVar1 = uVar26 + 0x7b03ee4a;
        auVar68._0_8_ =
             CONCAT17((char)((uint)iVar3 >> 0x18),
                      CONCAT16((char)((uint)iVar3 >> 0x10),
                               CONCAT15((char)((uint)iVar3 >> 8),
                                        CONCAT14((char)iVar3,uVar59 + 0xbbe22926)))) ^
             0xe08f82fded21a575;
        auVar68[8] = (byte)iVar4 ^ 0x71;
        auVar68[9] = (byte)((uint)iVar4 >> 8) ^ 0x3c;
        auVar68[10] = (byte)((uint)iVar4 >> 0x10) ^ 0xa3;
        auVar68[0xb] = (byte)((uint)iVar4 >> 0x18) ^ 0xe0;
        auVar68[0xc] = (byte)iVar5 ^ 0xd;
        auVar69[0xd] = (byte)((uint)iVar5 >> 8) ^ 0xa4;
        auVar69._0_13_ = auVar68;
        auVar69[0xe] = (byte)((uint)iVar5 >> 0x10) ^ 0x78;
        auVar69[0xf] = (byte)((uint)iVar5 >> 0x18) ^ 0xe5;
        uVar22 = CONCAT14((char)iVar1,uVar55 + 0xc25665ba);
        uStack_130 = uVar22 ^ 0x4e9bd0b0d3;
        uStack_12b = (uint3)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                      CONCAT16((char)((uint)iVar1 >> 0x10),
                                               CONCAT15((char)((uint)iVar1 >> 8),uVar22))) >> 0x28)
                     ^ 0xbd1c66;
        uStack_148 = CONCAT17((char)((uint)iVar6 >> 0x18),
                              CONCAT16((char)((uint)iVar6 >> 0x10),
                                       CONCAT15((char)((uint)iVar6 >> 8),
                                                CONCAT14((char)iVar6,uVar44 + 0x79622d32)))) ^
                     0xbf090ba9b4c51aba;
        uStack_150 = CONCAT17((char)((uint)iVar2 >> 0x18),
                              CONCAT16((char)((uint)iVar2 >> 0x10),
                                       CONCAT15((char)((uint)iVar2 >> 8),
                                                CONCAT14((char)iVar2,uVar52 + 0x61707865)))) ^
                     0x16ecc5d7ab8d8d20;
        uStack_138 = auVar68._8_5_;
        uStack_133 = auVar69._13_3_;
        uStack_128 = CONCAT13(auVar71[4],CONCAT12(auVar71[0],(short)iVar25)) ^ 0xa003ab8;
        uStack_140 = auVar68._0_8_;
        if (*(long *)(lVar13 + 0x28) != lStack_b8) goto LAB_002fd4f8;
        FUN_004162e4(uVar35,1,&uStack_150);
        goto LAB_002fd17c;
      }
      __n = (size_t)((byte)uStack_1e0 >> 1);
LAB_002fc2c0:
      bVar61 = bVar61 & 1;
      if ((uVar28 & 1) != 0) {
        __n = sVar31;
      }
      sVar31 = strlen((char *)&uStack_1b0);
      if (__n == sVar31) {
        pvVar62 = pvStack_1d0;
        if ((uVar28 & 1) == 0) {
          pvVar62 = (void *)((long)&uStack_1e0 + 1);
        }
        iVar25 = memcmp(pvVar62,&uStack_1b0,__n);
        if (iVar25 == 0) {
          uStack_156 = 0;
          uVar48 = 0;
          uVar49 = 0x7e;
          uVar50 = 0xa4164b65;
          uVar51 = 0x6ce01e3f;
          iVar25 = 10;
          uVar44 = 0x61707865;
          uVar43 = 0x3320646e;
          uVar53 = 0x79622d32;
          uVar38 = 0x6b206574;
          uVar52 = uVar39;
          uVar56 = uVar59;
          uVar54 = uVar63;
          uVar36 = uVar57;
          uVar55 = uVar60;
          uVar26 = uVar58;
          uVar40 = uVar41;
          uVar42 = uVar45;
          do {
            uVar48 = uVar48 ^ uVar44 + uVar56;
            uVar51 = uVar51 ^ uVar43 + uVar54;
            uVar50 = uVar50 ^ uVar53 + uVar36;
            uVar9 = uVar48 >> 0x10 | uVar48 << 0x10;
            uVar49 = uVar49 ^ uVar38 + uVar42;
            uVar10 = uVar51 >> 0x10 | uVar51 << 0x10;
            uVar11 = uVar50 >> 0x10 | uVar50 << 0x10;
            uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
            uVar52 = uVar9 + uVar52;
            iVar25 = iVar25 + -1;
            uVar40 = uVar10 + uVar40;
            uVar55 = uVar11 + uVar55;
            uVar48 = uVar52 ^ uVar56;
            uVar51 = uVar40 ^ uVar54;
            uVar50 = uVar55 ^ uVar36;
            uVar26 = uVar49 + uVar26;
            uVar12 = uVar48 >> 0x14 | uVar48 << 0xc;
            uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
            uVar48 = uVar26 ^ uVar42;
            uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
            uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
            uVar44 = uVar12 + uVar44 + uVar56;
            uVar43 = uVar51 + uVar43 + uVar54;
            uVar53 = uVar50 + uVar53 + uVar36;
            uVar38 = uVar48 + uVar38 + uVar42;
            uVar9 = uVar44 ^ uVar9;
            uVar10 = uVar43 ^ uVar10;
            uVar11 = uVar53 ^ uVar11;
            uVar36 = uVar9 >> 0x18 | uVar9 << 8;
            uVar49 = uVar38 ^ uVar49;
            uVar54 = uVar10 >> 0x18 | uVar10 << 8;
            uVar42 = uVar11 >> 0x18 | uVar11 << 8;
            uVar49 = uVar49 >> 0x18 | uVar49 << 8;
            uVar52 = uVar36 + uVar52;
            uVar40 = uVar54 + uVar40;
            uVar55 = uVar42 + uVar55;
            uVar12 = uVar52 ^ uVar12;
            uVar51 = uVar40 ^ uVar51;
            uVar50 = uVar55 ^ uVar50;
            uVar26 = uVar49 + uVar26;
            uVar51 = uVar51 >> 0x19 | uVar51 << 7;
            uVar50 = uVar50 >> 0x19 | uVar50 << 7;
            uVar48 = uVar26 ^ uVar48;
            uVar56 = uVar12 >> 0x19 | uVar12 << 7;
            uVar48 = uVar48 >> 0x19 | uVar48 << 7;
            uVar44 = uVar51 + uVar44;
            uVar43 = uVar50 + uVar43;
            uVar53 = uVar48 + uVar53;
            uVar38 = uVar38 + uVar56;
            uVar49 = uVar49 ^ uVar44;
            uVar36 = uVar43 ^ uVar36;
            uVar54 = uVar53 ^ uVar54;
            uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
            uVar42 = uVar38 ^ uVar42;
            uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
            uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
            uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
            uVar55 = uVar49 + uVar55;
            uVar26 = uVar36 + uVar26;
            uVar52 = uVar54 + uVar52;
            uVar51 = uVar55 ^ uVar51;
            uVar50 = uVar26 ^ uVar50;
            uVar40 = uVar42 + uVar40;
            uVar48 = uVar52 ^ uVar48;
            uVar9 = uVar51 >> 0x14 | uVar51 << 0xc;
            uVar10 = uVar50 >> 0x14 | uVar50 << 0xc;
            uVar56 = uVar40 ^ uVar56;
            uVar11 = uVar48 >> 0x14 | uVar48 << 0xc;
            uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
            uVar44 = uVar9 + uVar44;
            uVar43 = uVar10 + uVar43;
            uVar53 = uVar11 + uVar53;
            uVar38 = uVar56 + uVar38;
            uVar49 = uVar44 ^ uVar49;
            uVar36 = uVar43 ^ uVar36;
            uVar54 = uVar53 ^ uVar54;
            uVar49 = uVar49 >> 0x18 | uVar49 << 8;
            uVar42 = uVar38 ^ uVar42;
            uVar48 = uVar36 >> 0x18 | uVar36 << 8;
            uVar51 = uVar54 >> 0x18 | uVar54 << 8;
            uVar50 = uVar42 >> 0x18 | uVar42 << 8;
            uVar55 = uVar49 + uVar55;
            uVar26 = uVar48 + uVar26;
            uVar52 = uVar51 + uVar52;
            uVar9 = uVar55 ^ uVar9;
            uVar10 = uVar26 ^ uVar10;
            uVar40 = uVar50 + uVar40;
            uVar11 = uVar52 ^ uVar11;
            uVar36 = uVar10 >> 0x19 | uVar10 << 7;
            uVar56 = uVar40 ^ uVar56;
            uVar54 = uVar9 >> 0x19 | uVar9 << 7;
            uVar42 = uVar11 >> 0x19 | uVar11 << 7;
            uVar56 = uVar56 >> 0x19 | uVar56 << 7;
          } while (iVar25 != 0);
          iVar25 = uVar43 + 0x3320646e;
          bStack_158 = (byte)(uVar53 + 0x79622d32) ^ 0xd2;
          bStack_157 = (byte)(uVar53 + 0x79622d32 >> 8) ^ 0x24;
          bStack_159 = (byte)((uint)iVar25 >> 0x18) ^ 0x74;
          uStack_160 = CONCAT16((char)((uint)iVar25 >> 0x10),
                                CONCAT15((char)((uint)iVar25 >> 8),
                                         CONCAT14((char)iVar25,uVar44 + 0x61707865))) ^
                       0x6489ba2a4ad770;
          FUN_0041475c(uVar35,uStack_21c,&uStack_160);
          uStack_1f8 = 0;
          sStack_1f0 = 0;
          pvStack_1e8 = (void *)0x0;
          iVar25 = FUN_00412de0(uVar35,0xffffffff);
          if (iVar25 != 0) {
            uVar48 = 0;
            uVar49 = 0x61;
            uVar51 = 0x9225795f;
            uVar50 = 0xc1fbb5df;
            iVar25 = 10;
            uVar43 = 0x61707865;
            uVar44 = 0x3320646e;
            uVar53 = 0x79622d32;
            uVar38 = 0x6b206574;
            uStack_19c = 0;
            uVar52 = uVar39;
            uVar56 = uVar59;
            uVar54 = uVar63;
            uVar40 = uVar41;
            uVar36 = uVar57;
            uVar55 = uVar60;
            uVar26 = uVar58;
            uVar42 = uVar45;
            do {
              uVar48 = uVar48 ^ uVar43 + uVar56;
              uVar51 = uVar51 ^ uVar53 + uVar36;
              uVar50 = uVar50 ^ uVar44 + uVar54;
              uVar11 = uVar48 >> 0x10 | uVar48 << 0x10;
              uVar49 = uVar49 ^ uVar38 + uVar42;
              uVar10 = uVar51 >> 0x10 | uVar51 << 0x10;
              uVar9 = uVar50 >> 0x10 | uVar50 << 0x10;
              uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
              uVar52 = uVar11 + uVar52;
              iVar25 = iVar25 + -1;
              uVar55 = uVar10 + uVar55;
              uVar40 = uVar9 + uVar40;
              uVar48 = uVar52 ^ uVar56;
              uVar51 = uVar55 ^ uVar36;
              uVar26 = uVar49 + uVar26;
              uVar50 = uVar40 ^ uVar54;
              uVar12 = uVar48 >> 0x14 | uVar48 << 0xc;
              uVar48 = uVar26 ^ uVar42;
              uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
              uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
              uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
              uVar44 = uVar50 + uVar44 + uVar54;
              uVar43 = uVar12 + uVar43 + uVar56;
              uVar53 = uVar51 + uVar53 + uVar36;
              uVar38 = uVar48 + uVar38 + uVar42;
              uVar9 = uVar44 ^ uVar9;
              uVar10 = uVar53 ^ uVar10;
              uVar49 = uVar38 ^ uVar49;
              uVar11 = uVar43 ^ uVar11;
              uVar54 = uVar9 >> 0x18 | uVar9 << 8;
              uVar42 = uVar10 >> 0x18 | uVar10 << 8;
              uVar49 = uVar49 >> 0x18 | uVar49 << 8;
              uVar36 = uVar11 >> 0x18 | uVar11 << 8;
              uVar40 = uVar54 + uVar40;
              uVar55 = uVar42 + uVar55;
              uVar26 = uVar49 + uVar26;
              uVar52 = uVar36 + uVar52;
              uVar50 = uVar40 ^ uVar50;
              uVar51 = uVar55 ^ uVar51;
              uVar48 = uVar26 ^ uVar48;
              uVar12 = uVar52 ^ uVar12;
              uVar50 = uVar50 >> 0x19 | uVar50 << 7;
              uVar51 = uVar51 >> 0x19 | uVar51 << 7;
              uVar48 = uVar48 >> 0x19 | uVar48 << 7;
              uVar56 = uVar12 >> 0x19 | uVar12 << 7;
              uVar43 = uVar50 + uVar43;
              uVar44 = uVar51 + uVar44;
              uVar53 = uVar48 + uVar53;
              uVar38 = uVar38 + uVar56;
              uVar49 = uVar49 ^ uVar43;
              uVar36 = uVar44 ^ uVar36;
              uVar54 = uVar53 ^ uVar54;
              uVar9 = uVar49 >> 0x10 | uVar49 << 0x10;
              uVar42 = uVar38 ^ uVar42;
              uVar49 = uVar36 >> 0x10 | uVar36 << 0x10;
              uVar36 = uVar54 >> 0x10 | uVar54 << 0x10;
              uVar54 = uVar42 >> 0x10 | uVar42 << 0x10;
              uVar55 = uVar9 + uVar55;
              uVar26 = uVar49 + uVar26;
              uVar52 = uVar36 + uVar52;
              uVar50 = uVar55 ^ uVar50;
              uVar51 = uVar26 ^ uVar51;
              uVar48 = uVar52 ^ uVar48;
              uVar40 = uVar54 + uVar40;
              uVar42 = uVar51 >> 0x14 | uVar51 << 0xc;
              uVar56 = uVar40 ^ uVar56;
              uVar10 = uVar50 >> 0x14 | uVar50 << 0xc;
              uVar11 = uVar48 >> 0x14 | uVar48 << 0xc;
              uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
              uVar44 = uVar42 + uVar44;
              uVar43 = uVar10 + uVar43;
              uVar53 = uVar11 + uVar53;
              uVar49 = uVar44 ^ uVar49;
              uVar38 = uVar56 + uVar38;
              uVar9 = uVar43 ^ uVar9;
              uVar36 = uVar53 ^ uVar36;
              uVar54 = uVar38 ^ uVar54;
              uVar48 = uVar49 >> 0x18 | uVar49 << 8;
              uVar49 = uVar9 >> 0x18 | uVar9 << 8;
              uVar50 = uVar36 >> 0x18 | uVar36 << 8;
              uVar51 = uVar54 >> 0x18 | uVar54 << 8;
              uVar26 = uVar48 + uVar26;
              uVar55 = uVar49 + uVar55;
              uVar52 = uVar50 + uVar52;
              uVar42 = uVar26 ^ uVar42;
              uVar40 = uVar51 + uVar40;
              uVar10 = uVar55 ^ uVar10;
              uVar11 = uVar52 ^ uVar11;
              uVar36 = uVar42 >> 0x19 | uVar42 << 7;
              uVar56 = uVar40 ^ uVar56;
              uVar54 = uVar10 >> 0x19 | uVar10 << 7;
              uVar42 = uVar11 >> 0x19 | uVar11 << 7;
              uVar56 = uVar56 >> 0x19 | uVar56 << 7;
            } while (iVar25 != 0);
            iVar25 = uVar43 + 0x61707865;
            uVar64 = (undefined1)iVar25;
            uVar65 = (undefined1)((uint)iVar25 >> 8);
            uVar66 = (undefined1)((uint)iVar25 >> 0x10);
            uVar67 = (undefined1)((uint)iVar25 >> 0x18);
            auVar15[4] = uVar64;
            auVar15._0_4_ = iVar25;
            auVar15[5] = uVar65;
            auVar15[6] = uVar66;
            auVar15[7] = uVar67;
            auVar15[8] = uVar64;
            auVar15[9] = uVar65;
            auVar15[10] = uVar66;
            auVar15[0xb] = uVar67;
            auVar15[0xc] = uVar64;
            auVar15[0xd] = uVar65;
            auVar15[0xe] = uVar66;
            auVar15[0xf] = uVar67;
            auVar71 = NEON_ushl(auVar15,ZEXT816(0xffffffe8fffffff0),4);
            uStack_1a0 = CONCAT13(auVar71[4],CONCAT12(auVar71[0],(short)iVar25)) ^ 0x7e3ecd23;
            FUN_0041475c(uVar35,0xffffffff,&uStack_1a0);
            lVar34 = FUN_004134b4(uVar35,0xffffffff,0);
            if (lVar34 != 0) {
              FUN_0024480c(&uStack_1f8);
            }
            FUN_004127dc(uVar35,0xfffffffe);
          }
          FUN_004127dc(uVar35,0xfffffffe);
          uVar28 = uStack_1f8;
          uStack_1ba = 0;
          uVar48 = 0;
          uVar49 = 0x7f;
          uVar50 = 0x8c6d2938;
          uVar51 = 0xc7427639;
          iVar25 = 10;
          uVar43 = 0x61707865;
          uVar44 = 0x3320646e;
          uVar53 = 0x79622d32;
          uVar38 = 0x6b206574;
          uVar52 = uVar39;
          uVar56 = uVar59;
          uVar54 = uVar63;
          uVar40 = uVar41;
          uVar36 = uVar57;
          uVar55 = uVar60;
          uVar42 = uVar45;
          uVar26 = uVar58;
          do {
            uVar48 = uVar48 ^ uVar43 + uVar56;
            uVar51 = uVar51 ^ uVar44 + uVar54;
            uVar50 = uVar50 ^ uVar53 + uVar36;
            uVar9 = uVar48 >> 0x10 | uVar48 << 0x10;
            uVar49 = uVar49 ^ uVar38 + uVar42;
            uVar10 = uVar51 >> 0x10 | uVar51 << 0x10;
            uVar11 = uVar50 >> 0x10 | uVar50 << 0x10;
            uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
            uVar52 = uVar9 + uVar52;
            iVar25 = iVar25 + -1;
            uVar40 = uVar10 + uVar40;
            uVar55 = uVar11 + uVar55;
            uVar48 = uVar52 ^ uVar56;
            uVar26 = uVar49 + uVar26;
            uVar51 = uVar40 ^ uVar54;
            uVar50 = uVar55 ^ uVar36;
            uVar12 = uVar48 >> 0x14 | uVar48 << 0xc;
            uVar48 = uVar26 ^ uVar42;
            uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
            uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
            uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
            uVar43 = uVar12 + uVar43 + uVar56;
            uVar44 = uVar51 + uVar44 + uVar54;
            uVar53 = uVar50 + uVar53 + uVar36;
            uVar38 = uVar48 + uVar38 + uVar42;
            uVar9 = uVar43 ^ uVar9;
            uVar10 = uVar44 ^ uVar10;
            uVar11 = uVar53 ^ uVar11;
            uVar49 = uVar38 ^ uVar49;
            uVar36 = uVar9 >> 0x18 | uVar9 << 8;
            uVar54 = uVar10 >> 0x18 | uVar10 << 8;
            uVar42 = uVar11 >> 0x18 | uVar11 << 8;
            uVar49 = uVar49 >> 0x18 | uVar49 << 8;
            uVar52 = uVar36 + uVar52;
            uVar40 = uVar54 + uVar40;
            uVar55 = uVar42 + uVar55;
            uVar26 = uVar49 + uVar26;
            uVar12 = uVar52 ^ uVar12;
            uVar51 = uVar40 ^ uVar51;
            uVar50 = uVar55 ^ uVar50;
            uVar48 = uVar26 ^ uVar48;
            uVar51 = uVar51 >> 0x19 | uVar51 << 7;
            uVar50 = uVar50 >> 0x19 | uVar50 << 7;
            uVar48 = uVar48 >> 0x19 | uVar48 << 7;
            uVar56 = uVar12 >> 0x19 | uVar12 << 7;
            uVar43 = uVar51 + uVar43;
            uVar44 = uVar50 + uVar44;
            uVar53 = uVar48 + uVar53;
            uVar38 = uVar38 + uVar56;
            uVar49 = uVar49 ^ uVar43;
            uVar36 = uVar44 ^ uVar36;
            uVar54 = uVar53 ^ uVar54;
            uVar9 = uVar49 >> 0x10 | uVar49 << 0x10;
            uVar42 = uVar38 ^ uVar42;
            uVar49 = uVar36 >> 0x10 | uVar36 << 0x10;
            uVar36 = uVar54 >> 0x10 | uVar54 << 0x10;
            uVar54 = uVar42 >> 0x10 | uVar42 << 0x10;
            uVar55 = uVar9 + uVar55;
            uVar26 = uVar49 + uVar26;
            uVar52 = uVar36 + uVar52;
            uVar51 = uVar55 ^ uVar51;
            uVar50 = uVar26 ^ uVar50;
            uVar48 = uVar52 ^ uVar48;
            uVar40 = uVar54 + uVar40;
            uVar42 = uVar50 >> 0x14 | uVar50 << 0xc;
            uVar56 = uVar40 ^ uVar56;
            uVar10 = uVar51 >> 0x14 | uVar51 << 0xc;
            uVar11 = uVar48 >> 0x14 | uVar48 << 0xc;
            uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
            uVar44 = uVar42 + uVar44;
            uVar43 = uVar10 + uVar43;
            uVar53 = uVar11 + uVar53;
            uVar49 = uVar44 ^ uVar49;
            uVar38 = uVar56 + uVar38;
            uVar9 = uVar43 ^ uVar9;
            uVar36 = uVar53 ^ uVar36;
            uVar54 = uVar38 ^ uVar54;
            uVar48 = uVar49 >> 0x18 | uVar49 << 8;
            uVar49 = uVar9 >> 0x18 | uVar9 << 8;
            uVar51 = uVar36 >> 0x18 | uVar36 << 8;
            uVar50 = uVar54 >> 0x18 | uVar54 << 8;
            uVar26 = uVar48 + uVar26;
            uVar55 = uVar49 + uVar55;
            uVar52 = uVar51 + uVar52;
            uVar42 = uVar26 ^ uVar42;
            uVar40 = uVar50 + uVar40;
            uVar10 = uVar55 ^ uVar10;
            uVar11 = uVar52 ^ uVar11;
            uVar36 = uVar42 >> 0x19 | uVar42 << 7;
            uVar56 = uVar40 ^ uVar56;
            uVar54 = uVar10 >> 0x19 | uVar10 << 7;
            uVar42 = uVar11 >> 0x19 | uVar11 << 7;
            uVar56 = uVar56 >> 0x19 | uVar56 << 7;
          } while (iVar25 != 0);
          iVar25 = uVar43 + 0x61707865;
          uVar64 = (undefined1)iVar25;
          uVar65 = (undefined1)((uint)iVar25 >> 8);
          uVar66 = (undefined1)((uint)iVar25 >> 0x10);
          uVar67 = (undefined1)((uint)iVar25 >> 0x18);
          bStack_1bb = (byte)(uVar44 + 0x646e >> 8) ^ 0xe3;
          auVar16[4] = uVar64;
          auVar16._0_4_ = iVar25;
          auVar16[5] = uVar65;
          auVar16[6] = uVar66;
          auVar16[7] = uVar67;
          auVar16[8] = uVar64;
          auVar16[9] = uVar65;
          auVar16[10] = uVar66;
          auVar16[0xb] = uVar67;
          auVar16[0xc] = uVar64;
          auVar16[0xd] = uVar65;
          auVar16[0xe] = uVar66;
          auVar16[0xf] = uVar67;
          auVar71 = NEON_ushl(auVar16,ZEXT816(0xffffffe8fffffff0),4);
          bStack_1bc = (byte)(uVar44 + 0x646e) ^ 0x5d;
          sVar31 = uStack_1f8 >> 1 & 0x7f;
          if ((uStack_1f8 & 1) != 0) {
            sVar31 = sStack_1f0;
          }
          uStack_1c0 = CONCAT13(auVar71[4],CONCAT12(auVar71[0],(short)iVar25)) ^ 0x3064a4af;
          sVar32 = strlen((char *)&uStack_1c0);
          pvVar62 = pvStack_1e8;
          if (sVar31 == sVar32) {
            pvVar8 = pvStack_1e8;
            if ((uVar28 & 1) == 0) {
              pvVar8 = (void *)((long)&uStack_1f8 + 1);
            }
            iVar25 = memcmp(pvVar8,&uStack_1c0,sVar31);
            if (iVar25 == 0) {
              if ((uVar28 & 1) != 0) {
                free(pvVar62);
              }
              bVar61 = (byte)uStack_1e0 & 1;
              goto LAB_002fcaac;
            }
          }
LAB_002fd17c:
          uVar44 = 0;
          uStack_163 = 0;
          uVar38 = 0x80;
          uVar53 = 0x9ab0464f;
          uVar43 = 0x44c41934;
          iVar25 = 10;
          uVar40 = 0x6b206574;
          uVar52 = 0x79622d32;
          uVar26 = 0x3320646e;
          uVar55 = 0x61707865;
          do {
            uVar44 = uVar44 ^ uVar55 + uVar59;
            uVar43 = uVar43 ^ uVar26 + uVar63;
            uVar53 = uVar53 ^ uVar52 + uVar57;
            uVar48 = uVar44 >> 0x10 | uVar44 << 0x10;
            uVar38 = uVar38 ^ uVar40 + uVar45;
            uVar51 = uVar43 >> 0x10 | uVar43 << 0x10;
            uVar50 = uVar53 >> 0x10 | uVar53 << 0x10;
            uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
            uVar39 = uVar48 + uVar39;
            iVar25 = iVar25 + -1;
            uVar41 = uVar51 + uVar41;
            uVar60 = uVar50 + uVar60;
            uVar44 = uVar39 ^ uVar59;
            uVar58 = uVar38 + uVar58;
            uVar43 = uVar41 ^ uVar63;
            uVar53 = uVar60 ^ uVar57;
            uVar49 = uVar44 >> 0x14 | uVar44 << 0xc;
            uVar44 = uVar58 ^ uVar45;
            uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
            uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
            uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
            uVar55 = uVar49 + uVar55 + uVar59;
            uVar26 = uVar43 + uVar26 + uVar63;
            uVar52 = uVar53 + uVar52 + uVar57;
            uVar40 = uVar44 + uVar40 + uVar45;
            uVar48 = uVar55 ^ uVar48;
            uVar51 = uVar26 ^ uVar51;
            uVar50 = uVar52 ^ uVar50;
            uVar63 = uVar48 >> 0x18 | uVar48 << 8;
            uVar38 = uVar40 ^ uVar38;
            uVar57 = uVar51 >> 0x18 | uVar51 << 8;
            uVar45 = uVar50 >> 0x18 | uVar50 << 8;
            uVar59 = uVar38 >> 0x18 | uVar38 << 8;
            uVar39 = uVar63 + uVar39;
            uVar41 = uVar57 + uVar41;
            uVar60 = uVar45 + uVar60;
            uVar49 = uVar39 ^ uVar49;
            uVar58 = uVar59 + uVar58;
            uVar43 = uVar41 ^ uVar43;
            uVar53 = uVar60 ^ uVar53;
            uVar44 = uVar58 ^ uVar44;
            uVar43 = uVar43 >> 0x19 | uVar43 << 7;
            uVar53 = uVar53 >> 0x19 | uVar53 << 7;
            uVar44 = uVar44 >> 0x19 | uVar44 << 7;
            uVar38 = uVar49 >> 0x19 | uVar49 << 7;
            uVar55 = uVar43 + uVar55;
            uVar26 = uVar53 + uVar26;
            uVar52 = uVar44 + uVar52;
            uVar40 = uVar40 + uVar38;
            uVar59 = uVar59 ^ uVar55;
            uVar63 = uVar26 ^ uVar63;
            uVar57 = uVar52 ^ uVar57;
            uVar59 = uVar59 >> 0x10 | uVar59 << 0x10;
            uVar45 = uVar40 ^ uVar45;
            uVar63 = uVar63 >> 0x10 | uVar63 << 0x10;
            uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
            uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
            uVar60 = uVar59 + uVar60;
            uVar58 = uVar63 + uVar58;
            uVar39 = uVar57 + uVar39;
            uVar43 = uVar60 ^ uVar43;
            uVar53 = uVar58 ^ uVar53;
            uVar44 = uVar39 ^ uVar44;
            uVar41 = uVar45 + uVar41;
            uVar48 = uVar43 >> 0x14 | uVar43 << 0xc;
            uVar38 = uVar41 ^ uVar38;
            uVar51 = uVar53 >> 0x14 | uVar53 << 0xc;
            uVar50 = uVar44 >> 0x14 | uVar44 << 0xc;
            uVar49 = uVar38 >> 0x14 | uVar38 << 0xc;
            uVar55 = uVar48 + uVar55;
            uVar26 = uVar51 + uVar26;
            uVar52 = uVar50 + uVar52;
            uVar40 = uVar49 + uVar40;
            uVar59 = uVar55 ^ uVar59;
            uVar63 = uVar26 ^ uVar63;
            uVar57 = uVar52 ^ uVar57;
            uVar38 = uVar59 >> 0x18 | uVar59 << 8;
            uVar45 = uVar40 ^ uVar45;
            uVar44 = uVar63 >> 0x18 | uVar63 << 8;
            uVar43 = uVar57 >> 0x18 | uVar57 << 8;
            uVar53 = uVar45 >> 0x18 | uVar45 << 8;
            uVar60 = uVar38 + uVar60;
            uVar58 = uVar44 + uVar58;
            uVar39 = uVar43 + uVar39;
            uVar48 = uVar60 ^ uVar48;
            uVar41 = uVar53 + uVar41;
            uVar51 = uVar58 ^ uVar51;
            uVar50 = uVar39 ^ uVar50;
            uVar63 = uVar48 >> 0x19 | uVar48 << 7;
            uVar49 = uVar41 ^ uVar49;
            uVar57 = uVar51 >> 0x19 | uVar51 << 7;
            uVar45 = uVar50 >> 0x19 | uVar50 << 7;
            uVar59 = uVar49 >> 0x19 | uVar49 << 7;
          } while (iVar25 != 0);
          auVar20._8_8_ = uStack_258;
          auVar20._0_8_ = uStack_260;
          iVar25 = uVar60 + 0x754a8186;
          iVar2 = uVar26 + 0x3320646e;
          auVar70._4_4_ = iVar25;
          auVar70._0_4_ = iVar25;
          auVar70._8_4_ = iVar25;
          auVar70._12_4_ = iVar25;
          auVar71 = NEON_ushl(auVar70,auVar20,4);
          iVar3 = uStack_26c + uVar63;
          iVar4 = uVar41 + 0x7b03ee4a;
          iVar5 = uVar40 + 0x6b206574;
          iVar6 = uVar45 + 0x93ad20e9;
          uVar23 = CONCAT15((char)((uint)iVar4 >> 8),CONCAT14((char)iVar4,uVar39 + 0xc25665ba));
          uStack_170 = uVar23 ^ 0xd4a5936a3353;
          uStack_16a = (ushort)(CONCAT17((char)((uint)iVar4 >> 0x18),
                                         CONCAT16((char)((uint)iVar4 >> 0x10),uVar23)) >> 0x30) ^
                       0x6ff4;
          bStack_164 = (char)uVar58 + 0x23U ^ 0xdc;
          uStack_168 = CONCAT13(auVar71[4],CONCAT12(auVar71[0],(short)iVar25)) ^ 0x507993f6;
          uStack_188 = CONCAT17((char)((uint)iVar5 >> 0x18),
                                CONCAT16((char)((uint)iVar5 >> 0x10),
                                         CONCAT15((char)((uint)iVar5 >> 8),
                                                  CONCAT14((char)iVar5,uVar52 + 0x79622d32)))) ^
                       0x687da05e544dbf31;
          uStack_190 = CONCAT17((char)((uint)iVar2 >> 0x18),
                                CONCAT16((char)((uint)iVar2 >> 0x10),
                                         CONCAT15((char)((uint)iVar2 >> 8),
                                                  CONCAT14((char)iVar2,uVar55 + 0x61707865)))) ^
                       0xd4d70ff364d6e1e5;
          uVar23 = CONCAT15((char)((uint)iVar6 >> 8),CONCAT14((char)iVar6,uStack_268 + uVar57));
          uStack_178 = uVar23 ^ 0x9521b912e425;
          uStack_172 = (ushort)(CONCAT17((char)((uint)iVar6 >> 0x18),
                                         CONCAT16((char)((uint)iVar6 >> 0x10),uVar23)) >> 0x30) ^
                       0x4d4a;
          uStack_180 = CONCAT17((char)((uint)iVar3 >> 0x18),
                                CONCAT16((char)((uint)iVar3 >> 0x10),
                                         CONCAT15((char)((uint)iVar3 >> 8),
                                                  CONCAT14((char)iVar3,uVar59 + 0xbbe22926)))) ^
                       0x9c51c687270d5dd9;
          if (*(long *)(lVar13 + 0x28) == lStack_b8) {
            uVar35 = FUN_004162e4(uVar35,1,&uStack_190);
            if ((uStack_1f8 & 1) != 0) goto LAB_002fd4a8;
            if ((uStack_1e0 & 1) != 0) goto LAB_002fd4d4;
            while (*(long *)(lVar13 + 0x28) == lStack_b8) {
              while( true ) {
                FUN_0085cbfc(uVar35);
LAB_002fd4a8:
                free(pvStack_1e8);
                if ((uStack_1e0 & 1) == 0) break;
LAB_002fd4d4:
                free(pvStack_1d0);
                if (*(long *)(lVar13 + 0x28) != lStack_b8) goto LAB_002fd4f8;
              }
            }
          }
          goto LAB_002fd4f8;
        }
      }
LAB_002fcaac:
      pvVar8 = pvStack_1d0;
      pvVar62 = pvStack_1d0;
      if (bVar61 == 0) {
        pvVar62 = (void *)((long)&uStack_1e0 + 1);
      }
      FUN_002f7160(&uStack_1f8,lVar47,pvVar62);
      if ((*puVar37 & 1) != 0) {
        free((void *)puVar37[2]);
      }
      puVar37[1] = sStack_1f0;
      *puVar37 = uStack_1f8;
      uVar28 = (ulong)(byte)((byte)*puVar37 >> 1);
      if (((byte)*puVar37 & 1) != 0) {
        uVar28 = puVar37[1];
      }
      puVar37[2] = (ulong)pvStack_1e8;
      if (bVar61 != 0) {
        free(pvVar8);
      }
      if (*(long *)(lVar13 + 0x28) == lStack_b8) {
        return (byte *)(ulong)(uVar28 != 0);
      }
      goto LAB_002fd4f8;
    }
  }
  if (*(long *)(lVar13 + 0x28) == lStack_b8) {
    return (byte *)0x0;
  }
LAB_002fd4f8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

