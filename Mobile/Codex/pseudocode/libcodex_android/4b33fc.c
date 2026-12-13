// function: FUN_004b33fc
// address: 0x4b33fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004b33fc(void)

{
  int *piVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  char cVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  undefined4 uVar16;
  float fVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  uint6 uVar21;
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
  uint uVar32;
  long lVar33;
  int iVar34;
  int iVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  long lVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  long lVar47;
  long lVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 uVar54;
  undefined1 uVar55;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined8 uVar59;
  undefined8 uVar60;
  undefined8 uVar61;
  undefined8 uVar62;
  ulong local_f0;
  ulong uStack_e8;
  ulong uStack_e0;
  undefined8 uStack_d8;
  uint local_d0;
  ulong local_c0;
  ulong uStack_b8;
  ulong uStack_b0;
  undefined8 uStack_a8;
  uint local_a0;
  ulong local_90;
  uint6 uStack_88;
  ushort uStack_82;
  uint6 local_80;
  ushort uStack_7a;
  uint local_78;
  byte local_74;
  undefined1 uStack_73;
  long local_70;
  
  lVar47 = DAT_008833b0;
  lVar15 = tpidr_el0;
  local_70 = *(long *)(lVar15 + 0x28);
  uVar40 = 0xbbe22926;
  uVar37 = 0x4bee3988;
  uVar24 = 0x1238e50e;
  uVar36 = 0x93ad20e9;
  uVar51 = 0x7b03ee4a;
  uVar50 = 0x754a8186;
  iVar34 = *(int *)(DAT_008833b0 + 0x1490);
  uVar46 = 0xc25665ba;
  uVar49 = 0xf4dac623;
  lVar39 = *(long *)(DAT_008833b0 + 0x14c0);
  if ((iVar34 < 2) && (*(char *)(DAT_008833b0 + 2) == '\x01')) {
    uVar22 = 0;
    uVar41 = 0x55;
    uVar29 = 0xa0ad3626;
    uVar31 = 0xeeb45b10;
    iVar34 = 10;
    uVar32 = 0x61707865;
    uVar25 = 0x3320646e;
    uVar44 = 0x79622d32;
    uVar42 = 0x6b206574;
    uStack_73 = 0;
    do {
      uVar22 = uVar22 ^ uVar32 + uVar40;
      uVar31 = uVar31 ^ uVar25 + uVar37;
      uVar29 = uVar29 ^ uVar44 + uVar24;
      uVar38 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar41 = uVar41 ^ uVar42 + uVar36;
      uVar30 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar27 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar46 = uVar38 + uVar46;
      iVar34 = iVar34 + -1;
      uVar51 = uVar30 + uVar51;
      uVar50 = uVar27 + uVar50;
      uVar22 = uVar46 ^ uVar40;
      uVar31 = uVar51 ^ uVar37;
      uVar49 = uVar41 + uVar49;
      uVar29 = uVar50 ^ uVar24;
      uVar43 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar22 = uVar49 ^ uVar36;
      uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar32 = uVar43 + uVar32 + uVar40;
      uVar25 = uVar31 + uVar25 + uVar37;
      uVar44 = uVar29 + uVar44 + uVar24;
      uVar42 = uVar22 + uVar42 + uVar36;
      uVar38 = uVar32 ^ uVar38;
      uVar30 = uVar25 ^ uVar30;
      uVar27 = uVar44 ^ uVar27;
      uVar36 = uVar38 >> 0x18 | uVar38 << 8;
      uVar41 = uVar42 ^ uVar41;
      uVar40 = uVar30 >> 0x18 | uVar30 << 8;
      uVar24 = uVar27 >> 0x18 | uVar27 << 8;
      uVar37 = uVar41 >> 0x18 | uVar41 << 8;
      uVar46 = uVar36 + uVar46;
      uVar51 = uVar40 + uVar51;
      uVar50 = uVar24 + uVar50;
      uVar43 = uVar46 ^ uVar43;
      uVar31 = uVar51 ^ uVar31;
      uVar49 = uVar37 + uVar49;
      uVar29 = uVar50 ^ uVar29;
      uVar31 = uVar31 >> 0x19 | uVar31 << 7;
      uVar22 = uVar49 ^ uVar22;
      uVar29 = uVar29 >> 0x19 | uVar29 << 7;
      uVar41 = uVar43 >> 0x19 | uVar43 << 7;
      uVar22 = uVar22 >> 0x19 | uVar22 << 7;
      uVar32 = uVar31 + uVar32;
      uVar25 = uVar29 + uVar25;
      uVar44 = uVar22 + uVar44;
      uVar42 = uVar42 + uVar41;
      uVar37 = uVar37 ^ uVar32;
      uVar36 = uVar25 ^ uVar36;
      uVar40 = uVar44 ^ uVar40;
      uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
      uVar24 = uVar42 ^ uVar24;
      uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar50 = uVar37 + uVar50;
      uVar49 = uVar36 + uVar49;
      uVar46 = uVar40 + uVar46;
      uVar31 = uVar50 ^ uVar31;
      uVar51 = uVar24 + uVar51;
      uVar29 = uVar49 ^ uVar29;
      uVar22 = uVar46 ^ uVar22;
      uVar38 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar41 = uVar51 ^ uVar41;
      uVar30 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar27 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar43 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar32 = uVar38 + uVar32;
      uVar25 = uVar30 + uVar25;
      uVar44 = uVar27 + uVar44;
      uVar42 = uVar43 + uVar42;
      uVar37 = uVar32 ^ uVar37;
      uVar36 = uVar25 ^ uVar36;
      uVar40 = uVar44 ^ uVar40;
      uVar41 = uVar37 >> 0x18 | uVar37 << 8;
      uVar24 = uVar42 ^ uVar24;
      uVar22 = uVar36 >> 0x18 | uVar36 << 8;
      uVar31 = uVar40 >> 0x18 | uVar40 << 8;
      uVar29 = uVar24 >> 0x18 | uVar24 << 8;
      uVar50 = uVar41 + uVar50;
      uVar49 = uVar22 + uVar49;
      uVar46 = uVar31 + uVar46;
      uVar38 = uVar50 ^ uVar38;
      uVar51 = uVar29 + uVar51;
      uVar30 = uVar49 ^ uVar30;
      uVar27 = uVar46 ^ uVar27;
      uVar37 = uVar38 >> 0x19 | uVar38 << 7;
      uVar43 = uVar51 ^ uVar43;
      uVar24 = uVar30 >> 0x19 | uVar30 << 7;
      uVar36 = uVar27 >> 0x19 | uVar27 << 7;
      uVar40 = uVar43 >> 0x19 | uVar43 << 7;
    } while (iVar34 != 0);
    iVar34 = uVar24 + 0x1238e50e;
    uVar52 = (undefined1)iVar34;
    uVar53 = (undefined1)((uint)iVar34 >> 8);
    uVar54 = (undefined1)((uint)iVar34 >> 0x10);
    uVar55 = (undefined1)((uint)iVar34 >> 0x18);
    iVar35 = uVar25 + 0x3320646e;
    auVar56[4] = uVar52;
    auVar56._0_4_ = iVar34;
    auVar56[5] = uVar53;
    auVar56[6] = uVar54;
    auVar56[7] = uVar55;
    auVar56[8] = uVar52;
    auVar56[9] = uVar53;
    auVar56[10] = uVar54;
    auVar56[0xb] = uVar55;
    auVar56[0xc] = uVar52;
    auVar56[0xd] = uVar53;
    auVar56[0xe] = uVar54;
    auVar56[0xf] = uVar55;
    auVar56 = NEON_ushl(auVar56,ZEXT816(0xffffffe8fffffff0),4);
    iVar4 = uVar42 + 0x6b206574;
    iVar5 = uVar37 + 0x4bee3988;
    local_90 = CONCAT17((char)((uint)iVar35 >> 0x18),
                        CONCAT16((char)((uint)iVar35 >> 0x10),
                                 CONCAT15((char)((uint)iVar35 >> 8),
                                          CONCAT14((char)iVar35,uVar32 + 0x61707865)))) ^
               0x297f915d01c2a0c2;
    uVar21 = CONCAT15((char)((uint)iVar4 >> 8),CONCAT14((char)iVar4,uVar44 + 0x79622d32));
    uStack_88 = uVar21 ^ 0xc4de8dc58c48;
    uStack_82 = (ushort)(CONCAT17((char)((uint)iVar4 >> 0x18),
                                  CONCAT16((char)((uint)iVar4 >> 0x10),uVar21)) >> 0x30) ^ 0xe7b2;
    local_74 = (char)uVar36 - 0x17U ^ 0x8c;
    uVar21 = CONCAT15((char)((uint)iVar5 >> 8),CONCAT14((char)iVar5,uVar40 + 0xbbe22926));
    local_80 = uVar21 ^ 0x82a302ab9e09;
    uStack_7a = (ushort)(CONCAT17((char)((uint)iVar5 >> 0x18),
                                  CONCAT16((char)((uint)iVar5 >> 0x10),uVar21)) >> 0x30) ^ 0x4de3;
    local_78 = CONCAT13(auVar56[4],CONCAT12(auVar56[0],(short)iVar34)) ^ 0x870f491b;
    FUN_0049e0c0(&local_90);
    if (*(long *)(lVar15 + 0x28) == local_70) {
      return;
    }
    goto LAB_004b4954;
  }
  uVar32 = *(uint *)(lVar39 + 0x14);
  lVar33 = *(long *)(DAT_008833b0 + 0x1498);
  if (((uVar32 >> 0x1a & 1) != 0) && (*(int *)(DAT_008833b0 + 0x142c) != *(int *)(lVar39 + 0x10))) {
    uVar38 = 0;
    uVar43 = 0x56;
    uVar27 = 0xc8219af4;
    uVar30 = 0xfdae088d;
    iVar35 = 10;
    uVar22 = 0x61707865;
    uVar31 = 0x3320646e;
    uVar29 = 0x79622d32;
    uVar41 = 0x6b206574;
    uVar44 = uVar46;
    uVar42 = uVar51;
    uVar23 = uVar24;
    uVar45 = uVar36;
    uVar28 = uVar40;
    uVar26 = uVar37;
    uVar32 = uVar50;
    uVar25 = uVar49;
    do {
      uVar38 = uVar38 ^ uVar22 + uVar28;
      uVar30 = uVar30 ^ uVar31 + uVar26;
      uVar27 = uVar27 ^ uVar29 + uVar23;
      uVar11 = uVar38 >> 0x10 | uVar38 << 0x10;
      uVar43 = uVar43 ^ uVar41 + uVar45;
      uVar12 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar13 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
      uVar44 = uVar11 + uVar44;
      iVar35 = iVar35 + -1;
      uVar42 = uVar12 + uVar42;
      uVar32 = uVar13 + uVar32;
      uVar38 = uVar44 ^ uVar28;
      uVar30 = uVar42 ^ uVar26;
      uVar25 = uVar43 + uVar25;
      uVar27 = uVar32 ^ uVar23;
      uVar14 = uVar38 >> 0x14 | uVar38 << 0xc;
      uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar38 = uVar25 ^ uVar45;
      uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
      uVar22 = uVar14 + uVar22 + uVar28;
      uVar31 = uVar30 + uVar31 + uVar26;
      uVar29 = uVar27 + uVar29 + uVar23;
      uVar41 = uVar38 + uVar41 + uVar45;
      uVar11 = uVar22 ^ uVar11;
      uVar12 = uVar31 ^ uVar12;
      uVar13 = uVar29 ^ uVar13;
      uVar26 = uVar11 >> 0x18 | uVar11 << 8;
      uVar43 = uVar41 ^ uVar43;
      uVar23 = uVar12 >> 0x18 | uVar12 << 8;
      uVar45 = uVar13 >> 0x18 | uVar13 << 8;
      uVar43 = uVar43 >> 0x18 | uVar43 << 8;
      uVar44 = uVar26 + uVar44;
      uVar42 = uVar23 + uVar42;
      uVar32 = uVar45 + uVar32;
      uVar14 = uVar44 ^ uVar14;
      uVar30 = uVar42 ^ uVar30;
      uVar25 = uVar43 + uVar25;
      uVar27 = uVar32 ^ uVar27;
      uVar30 = uVar30 >> 0x19 | uVar30 << 7;
      uVar38 = uVar25 ^ uVar38;
      uVar27 = uVar27 >> 0x19 | uVar27 << 7;
      uVar28 = uVar14 >> 0x19 | uVar14 << 7;
      uVar38 = uVar38 >> 0x19 | uVar38 << 7;
      uVar22 = uVar30 + uVar22;
      uVar31 = uVar27 + uVar31;
      uVar29 = uVar38 + uVar29;
      uVar41 = uVar41 + uVar28;
      uVar43 = uVar43 ^ uVar22;
      uVar26 = uVar31 ^ uVar26;
      uVar23 = uVar29 ^ uVar23;
      uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
      uVar45 = uVar41 ^ uVar45;
      uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
      uVar32 = uVar43 + uVar32;
      uVar25 = uVar26 + uVar25;
      uVar44 = uVar23 + uVar44;
      uVar30 = uVar32 ^ uVar30;
      uVar42 = uVar45 + uVar42;
      uVar27 = uVar25 ^ uVar27;
      uVar38 = uVar44 ^ uVar38;
      uVar11 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar28 = uVar42 ^ uVar28;
      uVar12 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar13 = uVar38 >> 0x14 | uVar38 << 0xc;
      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar22 = uVar11 + uVar22;
      uVar31 = uVar12 + uVar31;
      uVar29 = uVar13 + uVar29;
      uVar41 = uVar28 + uVar41;
      uVar43 = uVar22 ^ uVar43;
      uVar26 = uVar31 ^ uVar26;
      uVar23 = uVar29 ^ uVar23;
      uVar43 = uVar43 >> 0x18 | uVar43 << 8;
      uVar45 = uVar41 ^ uVar45;
      uVar38 = uVar26 >> 0x18 | uVar26 << 8;
      uVar30 = uVar23 >> 0x18 | uVar23 << 8;
      uVar27 = uVar45 >> 0x18 | uVar45 << 8;
      uVar32 = uVar43 + uVar32;
      uVar25 = uVar38 + uVar25;
      uVar44 = uVar30 + uVar44;
      uVar11 = uVar32 ^ uVar11;
      uVar42 = uVar27 + uVar42;
      uVar12 = uVar25 ^ uVar12;
      uVar13 = uVar44 ^ uVar13;
      uVar26 = uVar11 >> 0x19 | uVar11 << 7;
      uVar28 = uVar42 ^ uVar28;
      uVar23 = uVar12 >> 0x19 | uVar12 << 7;
      uVar45 = uVar13 >> 0x19 | uVar13 << 7;
      uVar28 = uVar28 >> 0x19 | uVar28 << 7;
    } while (iVar35 != 0);
    iVar35 = uVar31 + 0x3320646e;
    iVar4 = uVar26 + 0x4bee3988;
    iVar5 = uVar23 + 0x1238e50e;
    iVar6 = uVar41 + 0x6b206574;
    iVar7 = uVar45 + 0x93ad20e9;
    auVar57._0_8_ =
         CONCAT17((char)((uint)iVar4 >> 0x18),
                  CONCAT16((char)((uint)iVar4 >> 0x10),
                           CONCAT15((char)((uint)iVar4 >> 8),
                                    CONCAT14((char)iVar4,uVar28 + 0xbbe22926)))) ^
         0x7373c2d4c277810a;
    auVar57[8] = (byte)iVar5 ^ 0x6e;
    auVar57[9] = (byte)((uint)iVar5 >> 8) ^ 0x69;
    auVar57[10] = (byte)((uint)iVar5 >> 0x10) ^ 0xbe;
    auVar57[0xb] = (byte)((uint)iVar5 >> 0x18) ^ 0x24;
    auVar57[0xc] = (byte)iVar7 ^ 0xe0;
    auVar57[0xd] = (byte)((uint)iVar7 >> 8) ^ 0x4c;
    auVar57[0xe] = (byte)((uint)iVar7 >> 0x10) ^ 1;
    auVar57[0xf] = (byte)((uint)iVar7 >> 0x18) ^ 0x4c;
    local_a0 = (uint3)((int3)uVar44 + 0x5665baU ^ 0xf00078) ^ 0xc600;
    uStack_b8 = CONCAT17((char)((uint)iVar6 >> 0x18),
                         CONCAT16((char)((uint)iVar6 >> 0x10),
                                  CONCAT15((char)((uint)iVar6 >> 8),
                                           CONCAT14((char)iVar6,uVar29 + 0x79622d32)))) ^
                0x98dfee73d27d30bf;
    local_c0 = CONCAT17((char)((uint)iVar35 >> 0x18),
                        CONCAT16((char)((uint)iVar35 >> 0x10),
                                 CONCAT15((char)((uint)iVar35 >> 8),
                                          CONCAT14((char)iVar35,uVar22 + 0x61707865)))) ^
               0x96a27cdc181de7ac;
    uStack_a8 = auVar57._8_8_;
    uStack_b0 = auVar57._0_8_;
    FUN_0049e0c0(&local_c0);
    uVar32 = *(uint *)(lVar39 + 0x14);
  }
  if (((uVar32 >> 0x18 & 1) != 0) && (*(int *)(lVar47 + 0x1428) != *(int *)(lVar39 + 0x10))) {
    uVar22 = 0;
    uVar41 = 0x57;
    uVar29 = 0xac9da1bf;
    uVar31 = 0x6535c1ba;
    iVar35 = 10;
    uVar32 = 0x61707865;
    uVar25 = 0x3320646e;
    uVar44 = 0x79622d32;
    uVar42 = 0x6b206574;
    do {
      uVar22 = uVar22 ^ uVar32 + uVar40;
      uVar31 = uVar31 ^ uVar25 + uVar37;
      uVar29 = uVar29 ^ uVar44 + uVar24;
      uVar38 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar41 = uVar41 ^ uVar42 + uVar36;
      uVar30 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar27 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar46 = uVar38 + uVar46;
      iVar35 = iVar35 + -1;
      uVar51 = uVar30 + uVar51;
      uVar50 = uVar27 + uVar50;
      uVar22 = uVar46 ^ uVar40;
      uVar31 = uVar51 ^ uVar37;
      uVar29 = uVar50 ^ uVar24;
      uVar49 = uVar41 + uVar49;
      uVar43 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar22 = uVar49 ^ uVar36;
      uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar32 = uVar43 + uVar32 + uVar40;
      uVar25 = uVar31 + uVar25 + uVar37;
      uVar44 = uVar29 + uVar44 + uVar24;
      uVar42 = uVar22 + uVar42 + uVar36;
      uVar38 = uVar32 ^ uVar38;
      uVar30 = uVar25 ^ uVar30;
      uVar27 = uVar44 ^ uVar27;
      uVar36 = uVar38 >> 0x18 | uVar38 << 8;
      uVar41 = uVar42 ^ uVar41;
      uVar40 = uVar30 >> 0x18 | uVar30 << 8;
      uVar24 = uVar27 >> 0x18 | uVar27 << 8;
      uVar37 = uVar41 >> 0x18 | uVar41 << 8;
      uVar46 = uVar36 + uVar46;
      uVar51 = uVar40 + uVar51;
      uVar50 = uVar24 + uVar50;
      uVar43 = uVar46 ^ uVar43;
      uVar31 = uVar51 ^ uVar31;
      uVar29 = uVar50 ^ uVar29;
      uVar49 = uVar37 + uVar49;
      uVar31 = uVar31 >> 0x19 | uVar31 << 7;
      uVar29 = uVar29 >> 0x19 | uVar29 << 7;
      uVar22 = uVar49 ^ uVar22;
      uVar41 = uVar43 >> 0x19 | uVar43 << 7;
      uVar22 = uVar22 >> 0x19 | uVar22 << 7;
      uVar32 = uVar31 + uVar32;
      uVar25 = uVar29 + uVar25;
      uVar44 = uVar22 + uVar44;
      uVar42 = uVar42 + uVar41;
      uVar37 = uVar37 ^ uVar32;
      uVar36 = uVar25 ^ uVar36;
      uVar40 = uVar44 ^ uVar40;
      uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
      uVar24 = uVar42 ^ uVar24;
      uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar50 = uVar37 + uVar50;
      uVar49 = uVar36 + uVar49;
      uVar46 = uVar40 + uVar46;
      uVar31 = uVar50 ^ uVar31;
      uVar29 = uVar49 ^ uVar29;
      uVar51 = uVar24 + uVar51;
      uVar22 = uVar46 ^ uVar22;
      uVar38 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar30 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar41 = uVar51 ^ uVar41;
      uVar27 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar43 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar32 = uVar38 + uVar32;
      uVar25 = uVar30 + uVar25;
      uVar44 = uVar27 + uVar44;
      uVar42 = uVar43 + uVar42;
      uVar37 = uVar32 ^ uVar37;
      uVar36 = uVar25 ^ uVar36;
      uVar40 = uVar44 ^ uVar40;
      uVar41 = uVar37 >> 0x18 | uVar37 << 8;
      uVar24 = uVar42 ^ uVar24;
      uVar22 = uVar36 >> 0x18 | uVar36 << 8;
      uVar31 = uVar40 >> 0x18 | uVar40 << 8;
      uVar29 = uVar24 >> 0x18 | uVar24 << 8;
      uVar50 = uVar41 + uVar50;
      uVar49 = uVar22 + uVar49;
      uVar46 = uVar31 + uVar46;
      uVar38 = uVar50 ^ uVar38;
      uVar30 = uVar49 ^ uVar30;
      uVar51 = uVar29 + uVar51;
      uVar27 = uVar46 ^ uVar27;
      uVar37 = uVar38 >> 0x19 | uVar38 << 7;
      uVar24 = uVar30 >> 0x19 | uVar30 << 7;
      uVar43 = uVar51 ^ uVar43;
      uVar36 = uVar27 >> 0x19 | uVar27 << 7;
      uVar40 = uVar43 >> 0x19 | uVar43 << 7;
    } while (iVar35 != 0);
    iVar35 = uVar25 + 0x3320646e;
    iVar4 = uVar37 + 0x4bee3988;
    iVar5 = uVar24 + 0x1238e50e;
    iVar6 = uVar42 + 0x6b206574;
    iVar7 = uVar36 + 0x93ad20e9;
    auVar58._0_8_ =
         CONCAT17((char)((uint)iVar4 >> 0x18),
                  CONCAT16((char)((uint)iVar4 >> 0x10),
                           CONCAT15((char)((uint)iVar4 >> 8),
                                    CONCAT14((char)iVar4,uVar40 + 0xbbe22926)))) ^
         0x7c34a101668c4542;
    auVar58[8] = (byte)iVar5 ^ 0x82;
    auVar58[9] = (byte)((uint)iVar5 >> 8) ^ 0x50;
    auVar58[10] = (byte)((uint)iVar5 >> 0x10) ^ 0x4c;
    auVar58[0xb] = (byte)((uint)iVar5 >> 0x18) ^ 0x8f;
    auVar58[0xc] = (byte)iVar7 ^ 0x8a;
    auVar58[0xd] = (byte)((uint)iVar7 >> 8) ^ 0x1b;
    auVar58[0xe] = (byte)((uint)iVar7 >> 0x10) ^ 0x55;
    auVar58[0xf] = (byte)((uint)iVar7 >> 0x18) ^ 0x40;
    local_d0 = uVar46 + 0xc25665ba & 0xffffff ^ 0x24fafa;
    uStack_e8 = CONCAT17((char)((uint)iVar6 >> 0x18),
                         CONCAT16((char)((uint)iVar6 >> 0x10),
                                  CONCAT15((char)((uint)iVar6 >> 8),
                                           CONCAT14((char)iVar6,uVar44 + 0x79622d32)))) ^
                0x387dfac25ae18409;
    local_f0 = CONCAT17((char)((uint)iVar35 >> 0x18),
                        CONCAT16((char)((uint)iVar35 >> 0x10),
                                 CONCAT15((char)((uint)iVar35 >> 8),
                                          CONCAT14((char)iVar35,uVar32 + 0x61707865)))) ^
               0xd6dcf0571ed4069a;
    uStack_d8 = auVar58._8_8_;
    uStack_e0 = auVar58._0_8_;
    FUN_0049e0c0(&local_f0);
  }
  lVar33 = lVar33 + (long)iVar34 * 0x78;
  if (*(long *)(lVar39 + 0x1c8) != 0) {
    FUN_004fe9e4();
  }
  if ((*(byte *)(lVar39 + 0xd2) & 1) == 0) {
    lVar48 = *(long *)(DAT_008833b0 + 0x14c0);
    *(undefined1 *)(lVar48 + 0xce) = 1;
    FUN_004ccffc(*(undefined8 *)(lVar48 + 0x2c8));
    lVar8 = *(long *)(*(long *)(lVar48 + 0x2c8) + 0xa8) +
            (long)*(int *)(*(long *)(lVar48 + 0x2c8) + 0xa0) * 0x10;
    uVar19 = *(undefined8 *)(lVar8 + -0x10);
    *(undefined8 *)(lVar48 + 0x270) = *(undefined8 *)(lVar8 + -8);
    *(undefined8 *)(lVar48 + 0x268) = uVar19;
  }
  FUN_004b6b08();
  lVar8 = DAT_008833b0;
  if ((*(char *)(lVar33 + -10) == '\x01') && (*(long *)(lVar39 + 0x3c0) == lVar39)) {
    piVar1 = (int *)(DAT_008833b0 + 0x1490);
    plVar2 = (long *)(DAT_008833b0 + 0x1fc0);
    plVar3 = (long *)(DAT_008833b0 + 0x1498);
    lVar48 = (long)*(int *)(DAT_008833b0 + 0x1fb8) + -1;
    *(int *)(DAT_008833b0 + 0x1fb8) = (int)lVar48;
    uVar18 = *(undefined4 *)(*plVar2 + lVar48 * 4 + -4);
    uVar16 = *(undefined4 *)(*plVar3 + (long)*piVar1 * 0x78 + -8);
    *(short *)(lVar8 + 0x2680) = *(short *)(lVar8 + 0x2680) + -1;
    *(undefined4 *)(lVar8 + 0x1e68) = uVar18;
    *(undefined4 *)(lVar8 + 0xc94) = uVar16;
    if (*(char *)(lVar39 + 0xd2) != '\x01') goto LAB_004b470c;
LAB_004b48c0:
    *(long *)(lVar39 + 0x2c8) = lVar39 + 0x2d0;
    if (*(long *)(lVar47 + 0x2820) != lVar39) goto LAB_004b4718;
LAB_004b48d4:
    FUN_004b7c24();
    cVar9 = *(char *)(lVar39 + 0x159);
  }
  else {
    if (*(char *)(lVar39 + 0xd2) == '\x01') goto LAB_004b48c0;
LAB_004b470c:
    if (*(long *)(lVar47 + 0x2820) == lVar39) goto LAB_004b48d4;
LAB_004b4718:
    cVar9 = *(char *)(lVar39 + 0x159);
  }
  if (cVar9 == '\x01') {
    FUN_004b7da4();
  }
  uVar19 = *(undefined8 *)(lVar33 + -0x70);
  *(undefined8 *)(lVar47 + 0x1eb0) = *(undefined8 *)(lVar33 + -0x68);
  *(undefined8 *)(lVar47 + 0x1ea8) = uVar19;
  auVar56 = *(undefined1 (*) [16])(lVar33 + -0x40);
  uVar20 = *(undefined8 *)(lVar33 + -0x28);
  uVar19 = *(undefined8 *)(lVar33 + -0x30);
  uVar60 = *(undefined8 *)(lVar33 + -0x58);
  uVar59 = *(undefined8 *)(lVar33 + -0x60);
  uVar62 = *(undefined8 *)(lVar33 + -0x48);
  uVar61 = *(undefined8 *)(lVar33 + -0x50);
  *(long *)(lVar47 + 0x1ee0) = auVar56._8_8_;
  *(long *)(lVar47 + 0x1ed8) = auVar56._0_8_;
  *(undefined8 *)(lVar47 + 0x1ef0) = uVar20;
  *(undefined8 *)(lVar47 + 0x1ee8) = uVar19;
  *(undefined8 *)(lVar47 + 0x1ec0) = uVar60;
  *(undefined8 *)(lVar47 + 0x1eb8) = uVar59;
  *(undefined8 *)(lVar47 + 0x1ed0) = uVar62;
  *(undefined8 *)(lVar47 + 0x1ec8) = uVar61;
  uVar50 = *(uint *)(lVar39 + 0x14);
  if ((uVar50 >> 0x1c & 1) == 0) {
    if ((uVar50 >> 0x1a & 1) != 0) goto LAB_004b47f4;
LAB_004b4758:
    if (*(char *)(lVar47 + 0xac) == '\x01') goto LAB_004b480c;
LAB_004b4764:
    lVar39 = (long)*(int *)(lVar47 + 0x1490) + -1;
    *(int *)(lVar47 + 0x1490) = (int)lVar39;
    if ((int)lVar39 == 0) goto LAB_004b4824;
LAB_004b4774:
    lVar33 = DAT_008833b0;
    lVar47 = *(long *)(*(long *)(lVar47 + 0x1498) + lVar39 * 0x78 + -0x78);
    *(long *)(DAT_008833b0 + 0x14c0) = lVar47;
    if (lVar47 != 0) {
      iVar34 = *(int *)(lVar47 + 0x1d0);
      *(long *)(lVar33 + 0x2898) =
           *(long *)(lVar33 + 0x1498) + (long)*(int *)(lVar33 + 0x1490) * 0x78 + -0x20;
      if (iVar34 == -1) {
        bVar10 = *(byte *)(lVar33 + 0x2c);
        *(undefined8 *)(lVar33 + 0x2318) = 0;
        *(undefined4 *)(lVar33 + 0x11e8) = 0x3f800000;
      }
      else {
        bVar10 = *(byte *)(lVar33 + 0x2c);
        *(long *)(lVar33 + 0x2318) = *(long *)(lVar33 + 0x2340) + (long)iVar34 * 0x250;
        *(undefined4 *)(lVar33 + 0x11e8) = 0x3f800000;
      }
      if ((bVar10 >> 4 & 1) != 0) {
        fVar17 = *(float *)(*(long *)(lVar47 + 0x20) + 0x18);
        uVar52 = SUB41(fVar17,0);
        uVar53 = (undefined1)((uint)fVar17 >> 8);
        uVar54 = (undefined1)((uint)fVar17 >> 0x10);
        uVar55 = (undefined1)((uint)fVar17 >> 0x18);
        if (fVar17 == 0.0) {
          uVar18 = *(undefined4 *)(lVar33 + 0x38);
          uVar52 = (undefined1)uVar18;
          uVar53 = (undefined1)((uint)uVar18 >> 8);
          uVar54 = (undefined1)((uint)uVar18 >> 0x10);
          uVar55 = (undefined1)((uint)uVar18 >> 0x18);
        }
        *(uint *)(lVar33 + 0x11e4) = CONCAT13(uVar55,CONCAT12(uVar54,CONCAT11(uVar53,uVar52)));
      }
      uVar52 = *(undefined1 *)(lVar47 + 0xd1);
      *(undefined1 *)(lVar47 + 0xd1) = 0;
      FUN_004bf128(0);
      lVar39 = DAT_008833b0;
      *(undefined1 *)(lVar47 + 0xd1) = uVar52;
      lVar47 = *(long *)(lVar39 + 0x14c0);
      if (*(long *)(lVar39 + 0x2318) == 0) {
        *(bool *)(lVar47 + 0x178) = *(long *)(lVar47 + 0x1c8) == 0;
        if (*(long *)(lVar15 + 0x28) == local_70) {
          return;
        }
      }
      else {
        *(undefined1 *)(lVar47 + 0x178) = 0;
        if (*(long *)(lVar15 + 0x28) == local_70) {
          return;
        }
      }
      goto LAB_004b4954;
    }
  }
  else {
    *(int *)(lVar47 + 0x25f4) = *(int *)(lVar47 + 0x25f4) + -1;
    if ((uVar50 >> 0x1a & 1) == 0) goto LAB_004b4758;
LAB_004b47f4:
    *(int *)(lVar47 + 0x1fe8) = *(int *)(lVar47 + 0x1fe8) + -1;
    if (*(char *)(lVar47 + 0xac) != '\x01') goto LAB_004b4764;
LAB_004b480c:
    FUN_004b9054(lVar33 + -0x20);
    lVar39 = (long)*(int *)(lVar47 + 0x1490) + -1;
    *(int *)(lVar47 + 0x1490) = (int)lVar39;
    if ((int)lVar39 != 0) goto LAB_004b4774;
LAB_004b4824:
    lVar33 = DAT_008833b0;
    *(undefined8 *)(DAT_008833b0 + 0x14c0) = 0;
  }
  *(undefined8 *)(lVar33 + 0x2898) = 0;
  *(undefined8 *)(lVar33 + 0x2318) = 0;
  *(undefined4 *)(lVar33 + 0x11e8) = 0x3f800000;
  if (*(long *)(lVar15 + 0x28) == local_70) {
    return;
  }
LAB_004b4954:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

