// function: FUN_00508024
// address: 0x508024
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


int * FUN_00508024(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  undefined1 auVar13 [16];
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
  uint6 uVar17;
  long lVar18;
  uint uVar19;
  void *__dest;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  long lVar29;
  uint uVar30;
  uint uVar31;
  long lVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  int *piVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  ulong uVar51;
  undefined1 auVar52 [14];
  undefined1 auVar53 [14];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  ulong uVar57;
  undefined1 auVar58 [16];
  float local_1a0;
  float fStack_19c;
  undefined8 local_150;
  undefined8 uStack_148;
  ulong local_140;
  ulong uStack_138;
  uint7 local_120;
  byte bStack_119;
  uint local_118;
  byte local_114;
  byte local_113;
  undefined1 uStack_112;
  ulong local_110;
  ulong uStack_108;
  ulong uStack_100;
  undefined6 uStack_f8;
  undefined2 local_f2;
  uint6 uStack_f0;
  ushort uStack_ea;
  uint uStack_e8;
  byte bStack_e4;
  undefined1 uStack_e3;
  ulong local_e0;
  ulong uStack_d8;
  ulong local_d0;
  undefined8 uStack_c8;
  ulong local_c0;
  ulong uStack_b8;
  undefined1 local_b0;
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  undefined6 uStack_88;
  undefined2 local_82;
  uint uStack_80;
  byte bStack_7c;
  undefined1 uStack_7b;
  long local_78;
  
  lVar18 = DAT_008833b0;
  lVar12 = tpidr_el0;
  local_78 = *(long *)(lVar12 + 0x28);
  uVar38 = 0xbbe22926;
  uVar42 = 0x4bee3988;
  uVar44 = 0x1238e50e;
  uVar43 = 0x93ad20e9;
  uVar45 = 0xc25665ba;
  uVar46 = 0x7b03ee4a;
  uVar41 = 0x754a8186;
  uVar39 = 0xf4dac623;
  piVar40 = *(int **)(DAT_008833b0 + 0x2458);
  lVar32 = *(long *)(piVar40 + 10);
  lVar29 = *(long *)(DAT_008833b0 + 0x14c0);
  if (piVar40[0xc] != *(int *)(DAT_008833b0 + 0x1e64)) {
    uVar34 = 0;
    uVar36 = 0x28;
    uVar19 = 0xabc1cf8;
    uVar21 = 0x97cb93c3;
    uStack_7b = 0;
    iVar22 = 10;
    uVar26 = 0x61707865;
    uVar35 = 0x3320646e;
    uVar33 = 0x79622d32;
    uVar24 = 0x6b206574;
    uVar31 = uVar45;
    uVar37 = uVar42;
    uVar23 = uVar46;
    uVar30 = uVar44;
    uVar27 = uVar43;
    uVar20 = uVar38;
    uVar25 = uVar41;
    uVar28 = uVar39;
    do {
      uVar34 = uVar34 ^ uVar26 + uVar20;
      uVar21 = uVar21 ^ uVar35 + uVar37;
      uVar19 = uVar19 ^ uVar33 + uVar30;
      uVar8 = uVar34 >> 0x10 | uVar34 << 0x10;
      uVar36 = uVar36 ^ uVar24 + uVar27;
      uVar9 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar10 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar31 = uVar8 + uVar31;
      iVar22 = iVar22 + -1;
      uVar23 = uVar9 + uVar23;
      uVar25 = uVar10 + uVar25;
      uVar34 = uVar31 ^ uVar20;
      uVar21 = uVar23 ^ uVar37;
      uVar19 = uVar25 ^ uVar30;
      uVar28 = uVar36 + uVar28;
      uVar11 = uVar34 >> 0x14 | uVar34 << 0xc;
      uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar34 = uVar28 ^ uVar27;
      uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
      uVar26 = uVar11 + uVar26 + uVar20;
      uVar35 = uVar21 + uVar35 + uVar37;
      uVar33 = uVar19 + uVar33 + uVar30;
      uVar24 = uVar34 + uVar24 + uVar27;
      uVar8 = uVar26 ^ uVar8;
      uVar9 = uVar35 ^ uVar9;
      uVar10 = uVar33 ^ uVar10;
      uVar37 = uVar8 >> 0x18 | uVar8 << 8;
      uVar36 = uVar24 ^ uVar36;
      uVar30 = uVar9 >> 0x18 | uVar9 << 8;
      uVar27 = uVar10 >> 0x18 | uVar10 << 8;
      uVar36 = uVar36 >> 0x18 | uVar36 << 8;
      uVar31 = uVar37 + uVar31;
      uVar23 = uVar30 + uVar23;
      uVar25 = uVar27 + uVar25;
      uVar11 = uVar31 ^ uVar11;
      uVar21 = uVar23 ^ uVar21;
      uVar19 = uVar25 ^ uVar19;
      uVar28 = uVar36 + uVar28;
      uVar21 = uVar21 >> 0x19 | uVar21 << 7;
      uVar19 = uVar19 >> 0x19 | uVar19 << 7;
      uVar34 = uVar28 ^ uVar34;
      uVar20 = uVar11 >> 0x19 | uVar11 << 7;
      uVar34 = uVar34 >> 0x19 | uVar34 << 7;
      uVar26 = uVar21 + uVar26;
      uVar35 = uVar19 + uVar35;
      uVar33 = uVar34 + uVar33;
      uVar24 = uVar24 + uVar20;
      uVar36 = uVar36 ^ uVar26;
      uVar37 = uVar35 ^ uVar37;
      uVar30 = uVar33 ^ uVar30;
      uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar27 = uVar24 ^ uVar27;
      uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
      uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar25 = uVar36 + uVar25;
      uVar28 = uVar37 + uVar28;
      uVar31 = uVar30 + uVar31;
      uVar21 = uVar25 ^ uVar21;
      uVar23 = uVar27 + uVar23;
      uVar19 = uVar28 ^ uVar19;
      uVar34 = uVar31 ^ uVar34;
      uVar8 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar20 = uVar23 ^ uVar20;
      uVar9 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar10 = uVar34 >> 0x14 | uVar34 << 0xc;
      uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar26 = uVar8 + uVar26;
      uVar35 = uVar9 + uVar35;
      uVar33 = uVar10 + uVar33;
      uVar24 = uVar20 + uVar24;
      uVar36 = uVar26 ^ uVar36;
      uVar37 = uVar35 ^ uVar37;
      uVar30 = uVar33 ^ uVar30;
      uVar36 = uVar36 >> 0x18 | uVar36 << 8;
      uVar27 = uVar24 ^ uVar27;
      uVar34 = uVar37 >> 0x18 | uVar37 << 8;
      uVar21 = uVar30 >> 0x18 | uVar30 << 8;
      uVar19 = uVar27 >> 0x18 | uVar27 << 8;
      uVar25 = uVar36 + uVar25;
      uVar28 = uVar34 + uVar28;
      uVar31 = uVar21 + uVar31;
      uVar8 = uVar25 ^ uVar8;
      uVar23 = uVar19 + uVar23;
      uVar9 = uVar28 ^ uVar9;
      uVar10 = uVar31 ^ uVar10;
      uVar20 = uVar23 ^ uVar20;
      uVar37 = uVar8 >> 0x19 | uVar8 << 7;
      uVar30 = uVar9 >> 0x19 | uVar9 << 7;
      uVar27 = uVar10 >> 0x19 | uVar10 << 7;
      uVar20 = uVar20 >> 0x19 | uVar20 << 7;
    } while (iVar22 != 0);
    iVar22 = uVar31 + 0xc25665ba;
    iVar1 = uVar35 + 0x3320646e;
    iVar2 = uVar37 + 0x4bee3988;
    iVar3 = uVar30 + 0x1238e50e;
    auVar58[4] = (char)iVar22;
    auVar58._0_4_ = iVar22;
    auVar58[5] = (char)((uint)iVar22 >> 8);
    auVar58[6] = (char)((uint)iVar22 >> 0x10);
    auVar58[7] = (char)((uint)iVar22 >> 0x18);
    auVar58._8_4_ = iVar22;
    auVar58._12_4_ = iVar22;
    auVar58 = NEON_ushl(auVar58,ZEXT816(0xffffffe8fffffff0),4);
    iVar4 = uVar24 + 0x6b206574;
    iVar5 = uVar27 + 0x93ad20e9;
    auVar52._0_8_ =
         CONCAT17((char)((uint)iVar2 >> 0x18),
                  CONCAT16((char)((uint)iVar2 >> 0x10),
                           CONCAT15((char)((uint)iVar2 >> 8),
                                    CONCAT14((char)iVar2,uVar20 + 0xbbe22926)))) ^
         0x6a384596defd61c3;
    auVar52[8] = (byte)iVar3 ^ 0xca;
    auVar52[9] = (byte)((uint)iVar3 >> 8) ^ 0x40;
    auVar52[10] = (byte)((uint)iVar3 >> 0x10) ^ 0x9d;
    auVar52[0xb] = (byte)((uint)iVar3 >> 0x18) ^ 0x28;
    auVar52[0xc] = (byte)iVar5 ^ 0x2a;
    auVar52[0xd] = (byte)((uint)iVar5 >> 8) ^ 0x4f;
    auVar54[0xe] = (byte)((uint)iVar5 >> 0x10) ^ 4;
    auVar54._0_14_ = auVar52;
    auVar54[0xf] = (byte)((uint)iVar5 >> 0x18) ^ 0x39;
    bStack_7c = (char)uVar23 + 0x4aU ^ 0xe2;
    uStack_98 = CONCAT17((char)((uint)iVar4 >> 0x18),
                         CONCAT16((char)((uint)iVar4 >> 0x10),
                                  CONCAT15((char)((uint)iVar4 >> 8),
                                           CONCAT14((char)iVar4,uVar33 + 0x79622d32)))) ^
                0x557b9807f199216;
    local_a0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                        CONCAT16((char)((uint)iVar1 >> 0x10),
                                 CONCAT15((char)((uint)iVar1 >> 8),
                                          CONCAT14((char)iVar1,uVar26 + 0x61707865)))) ^
               0x5ce28193bd4c47e;
    uStack_88 = auVar52._8_6_;
    local_82 = auVar54._14_2_;
    uStack_80 = CONCAT13(auVar58[4],CONCAT12(auVar58[0],(short)iVar22)) ^ 0x8dbc5a7d;
    uStack_90 = auVar52._0_8_;
    FUN_0049e0c0(&local_a0);
  }
  if ((*(byte *)((long)piVar40 + 0x35) >> 4 & 1) == 0) {
    fVar14 = (float)*(undefined8 *)(lVar29 + 0x238) + (float)*(undefined8 *)(lVar29 + 0x80);
    fVar15 = (float)((ulong)*(undefined8 *)(lVar29 + 0x238) >> 0x20) +
             (float)((ulong)*(undefined8 *)(lVar29 + 0x80) >> 0x20);
    uVar51 = *(ulong *)(lVar29 + 0x240);
    iVar22 = -(uint)(fVar15 < (float)(uVar51 >> 0x20));
    uVar57 = uVar51 ^ (uVar51 ^ CONCAT17((char)((uint)fVar15 >> 0x18),
                                         CONCAT16((char)((uint)fVar15 >> 0x10),
                                                  CONCAT15((char)((uint)fVar15 >> 8),
                                                           CONCAT14(SUB41(fVar15,0),fVar14))))) &
                      CONCAT17((char)((uint)iVar22 >> 0x18),
                               CONCAT16((char)((uint)iVar22 >> 0x10),
                                        CONCAT15((char)((uint)iVar22 >> 8),
                                                 CONCAT14((char)iVar22,
                                                          -(uint)(fVar14 < (float)uVar51)))));
    cVar7 = *(char *)((long)piVar40 + 0x52);
  }
  else {
    uVar51 = *(ulong *)(lVar29 + 0x130);
    uVar57 = *(ulong *)(piVar40 + 0xe);
    uVar51 = uVar51 ^ (uVar51 ^ uVar57) &
                      ~CONCAT44(-(uint)((float)(uVar57 >> 0x20) <= (float)(uVar51 >> 0x20)),
                                -(uint)((float)uVar57 <= (float)uVar51));
    cVar7 = *(char *)((long)piVar40 + 0x52);
  }
  local_140 = uVar57;
  uStack_138 = uVar51;
  if (cVar7 == '\x01') {
    if (((*(byte *)((long)piVar40 + 0x21) & 1) != 0) ||
       (((*(byte *)((long)piVar40 + 0x55) & 1) == 0 && (*(long *)(piVar40 + 4) != -1)))) {
      if ((*(byte *)(lVar18 + 0x28a4) >> 6 & 1) != 0) {
        uVar34 = 0;
        uVar36 = 0x29;
        uVar19 = 0x8d627cb4;
        uVar21 = 0xdd8750fb;
        iVar22 = 10;
        uVar26 = 0x61707865;
        uVar33 = 0x3320646e;
        uVar35 = 0x79622d32;
        uVar24 = 0x6b206574;
        local_b0 = 0;
        uVar28 = uVar45;
        uVar37 = uVar42;
        uVar23 = uVar46;
        uVar30 = uVar44;
        uVar25 = uVar41;
        uVar27 = uVar43;
        uVar31 = uVar39;
        uVar20 = uVar38;
        do {
          uVar34 = uVar34 ^ uVar26 + uVar20;
          uVar21 = uVar21 ^ uVar33 + uVar37;
          uVar19 = uVar19 ^ uVar35 + uVar30;
          uVar8 = uVar34 >> 0x10 | uVar34 << 0x10;
          uVar36 = uVar36 ^ uVar24 + uVar27;
          uVar9 = uVar21 >> 0x10 | uVar21 << 0x10;
          uVar10 = uVar19 >> 0x10 | uVar19 << 0x10;
          uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
          uVar28 = uVar8 + uVar28;
          iVar22 = iVar22 + -1;
          uVar23 = uVar9 + uVar23;
          uVar25 = uVar10 + uVar25;
          uVar34 = uVar28 ^ uVar20;
          uVar21 = uVar23 ^ uVar37;
          uVar31 = uVar36 + uVar31;
          uVar11 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar34 = uVar31 ^ uVar27;
          uVar19 = uVar25 ^ uVar30;
          uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
          uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
          uVar26 = uVar11 + uVar26 + uVar20;
          uVar33 = uVar21 + uVar33 + uVar37;
          uVar8 = uVar26 ^ uVar8;
          uVar24 = uVar34 + uVar24 + uVar27;
          uVar35 = uVar19 + uVar35 + uVar30;
          uVar9 = uVar33 ^ uVar9;
          uVar30 = uVar8 >> 0x18 | uVar8 << 8;
          uVar36 = uVar24 ^ uVar36;
          uVar10 = uVar35 ^ uVar10;
          uVar37 = uVar9 >> 0x18 | uVar9 << 8;
          uVar36 = uVar36 >> 0x18 | uVar36 << 8;
          uVar27 = uVar10 >> 0x18 | uVar10 << 8;
          uVar28 = uVar30 + uVar28;
          uVar23 = uVar37 + uVar23;
          uVar11 = uVar28 ^ uVar11;
          uVar31 = uVar36 + uVar31;
          uVar25 = uVar27 + uVar25;
          uVar21 = uVar23 ^ uVar21;
          uVar34 = uVar31 ^ uVar34;
          uVar19 = uVar25 ^ uVar19;
          uVar21 = uVar21 >> 0x19 | uVar21 << 7;
          uVar34 = uVar34 >> 0x19 | uVar34 << 7;
          uVar19 = uVar19 >> 0x19 | uVar19 << 7;
          uVar20 = uVar11 >> 0x19 | uVar11 << 7;
          uVar26 = uVar21 + uVar26;
          uVar35 = uVar34 + uVar35;
          uVar33 = uVar19 + uVar33;
          uVar24 = uVar24 + uVar20;
          uVar36 = uVar36 ^ uVar26;
          uVar37 = uVar35 ^ uVar37;
          uVar30 = uVar33 ^ uVar30;
          uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
          uVar27 = uVar24 ^ uVar27;
          uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
          uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
          uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
          uVar25 = uVar36 + uVar25;
          uVar28 = uVar37 + uVar28;
          uVar31 = uVar30 + uVar31;
          uVar21 = uVar25 ^ uVar21;
          uVar34 = uVar28 ^ uVar34;
          uVar23 = uVar27 + uVar23;
          uVar19 = uVar31 ^ uVar19;
          uVar8 = uVar21 >> 0x14 | uVar21 << 0xc;
          uVar20 = uVar23 ^ uVar20;
          uVar9 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar10 = uVar19 >> 0x14 | uVar19 << 0xc;
          uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
          uVar26 = uVar8 + uVar26;
          uVar35 = uVar9 + uVar35;
          uVar33 = uVar10 + uVar33;
          uVar24 = uVar20 + uVar24;
          uVar36 = uVar26 ^ uVar36;
          uVar37 = uVar35 ^ uVar37;
          uVar30 = uVar33 ^ uVar30;
          uVar36 = uVar36 >> 0x18 | uVar36 << 8;
          uVar27 = uVar24 ^ uVar27;
          uVar21 = uVar37 >> 0x18 | uVar37 << 8;
          uVar34 = uVar30 >> 0x18 | uVar30 << 8;
          uVar19 = uVar27 >> 0x18 | uVar27 << 8;
          uVar25 = uVar36 + uVar25;
          uVar28 = uVar21 + uVar28;
          uVar31 = uVar34 + uVar31;
          uVar8 = uVar25 ^ uVar8;
          uVar9 = uVar28 ^ uVar9;
          uVar23 = uVar19 + uVar23;
          uVar10 = uVar31 ^ uVar10;
          uVar20 = uVar23 ^ uVar20;
          uVar37 = uVar8 >> 0x19 | uVar8 << 7;
          uVar30 = uVar10 >> 0x19 | uVar10 << 7;
          uVar27 = uVar9 >> 0x19 | uVar9 << 7;
          uVar20 = uVar20 >> 0x19 | uVar20 << 7;
        } while (iVar22 != 0);
        iVar22 = uVar33 + 0x3320646e;
        iVar1 = uVar37 + 0x4bee3988;
        iVar2 = uVar23 + 0x7b03ee4a;
        iVar3 = uVar30 + 0x1238e50e;
        iVar4 = uVar27 + 0x93ad20e9;
        iVar5 = uVar24 + 0x6b206574;
        iVar6 = uVar31 + 0xf4dac623;
        auVar55._0_8_ =
             CONCAT17((char)((uint)iVar1 >> 0x18),
                      CONCAT16((char)((uint)iVar1 >> 0x10),
                               CONCAT15((char)((uint)iVar1 >> 8),
                                        CONCAT14((char)iVar1,uVar20 + 0xbbe22926)))) ^
             0x385bf84105f91924;
        auVar55[8] = (byte)iVar3 ^ 0x50;
        auVar55[9] = (byte)((uint)iVar3 >> 8) ^ 0x7e;
        auVar55[10] = (byte)((uint)iVar3 >> 0x10) ^ 0x7c;
        auVar55[0xb] = (byte)((uint)iVar3 >> 0x18) ^ 0xd4;
        auVar55[0xc] = (byte)iVar4 ^ 0xc2;
        auVar55[0xd] = (byte)((uint)iVar4 >> 8) ^ 0x21;
        auVar55[0xe] = (byte)((uint)iVar4 >> 0x10) ^ 0x9b;
        auVar55[0xf] = (byte)((uint)iVar4 >> 0x18) ^ 0x2c;
        uStack_d8 = CONCAT17((char)((uint)iVar5 >> 0x18),
                             CONCAT16((char)((uint)iVar5 >> 0x10),
                                      CONCAT15((char)((uint)iVar5 >> 8),
                                               CONCAT14((char)iVar5,uVar35 + 0x79622d32)))) ^
                    0x137f2e2c2615814a;
        local_e0 = CONCAT17((char)((uint)iVar22 >> 0x18),
                            CONCAT16((char)((uint)iVar22 >> 0x10),
                                     CONCAT15((char)((uint)iVar22 >> 8),
                                              CONCAT14((char)iVar22,uVar26 + 0x61707865)))) ^
                   0xf6e02c57fdb17a3;
        uStack_b8 = CONCAT17((char)((uint)iVar6 >> 0x18),
                             CONCAT16((char)((uint)iVar6 >> 0x10),
                                      CONCAT15((char)((uint)iVar6 >> 8),
                                               CONCAT14((char)iVar6,uVar25 + 0x754a8186)))) ^
                    0x40ab817fd2ea9857;
        uStack_c8 = auVar55._8_8_;
        local_c0 = CONCAT17((char)((uint)iVar2 >> 0x18),
                            CONCAT16((char)((uint)iVar2 >> 0x10),
                                     CONCAT15((char)((uint)iVar2 >> 8),
                                              CONCAT14((char)iVar2,uVar28 + 0xc25665ba)))) ^
                   0x5870dfee1d627872;
        local_d0 = auVar55._0_8_;
        FUN_0049b298(&local_e0);
      }
      *(undefined8 *)(lVar32 + 0x18) = 0xffffffffffffffff;
    }
    if (((*(byte *)(piVar40 + 0x15) & 1) == 0) && (*(long *)(lVar32 + 0x20) != -1)) {
      if ((*(byte *)(lVar18 + 0x28a4) >> 6 & 1) != 0) {
        uVar34 = 0;
        uVar36 = 0x2a;
        uVar21 = 0x6bedc8f7;
        uVar19 = 0xc2608fad;
        iVar22 = 10;
        uVar26 = 0x61707865;
        uVar33 = 0x3320646e;
        uVar35 = 0x79622d32;
        uVar24 = 0x6b206574;
        uStack_e3 = 0;
        uVar31 = uVar45;
        uVar37 = uVar42;
        uVar23 = uVar46;
        uVar30 = uVar44;
        uVar25 = uVar41;
        uVar27 = uVar43;
        uVar28 = uVar39;
        uVar20 = uVar38;
        do {
          uVar34 = uVar34 ^ uVar26 + uVar20;
          uVar21 = uVar21 ^ uVar35 + uVar30;
          uVar19 = uVar19 ^ uVar33 + uVar37;
          uVar8 = uVar34 >> 0x10 | uVar34 << 0x10;
          uVar36 = uVar36 ^ uVar24 + uVar27;
          uVar9 = uVar21 >> 0x10 | uVar21 << 0x10;
          uVar10 = uVar19 >> 0x10 | uVar19 << 0x10;
          uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
          uVar31 = uVar8 + uVar31;
          iVar22 = iVar22 + -1;
          uVar25 = uVar9 + uVar25;
          uVar23 = uVar10 + uVar23;
          uVar34 = uVar31 ^ uVar20;
          uVar21 = uVar25 ^ uVar30;
          uVar28 = uVar36 + uVar28;
          uVar19 = uVar23 ^ uVar37;
          uVar11 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar34 = uVar28 ^ uVar27;
          uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
          uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
          uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar26 = uVar11 + uVar26 + uVar20;
          uVar35 = uVar21 + uVar35 + uVar30;
          uVar33 = uVar19 + uVar33 + uVar37;
          uVar24 = uVar34 + uVar24 + uVar27;
          uVar8 = uVar26 ^ uVar8;
          uVar9 = uVar35 ^ uVar9;
          uVar10 = uVar33 ^ uVar10;
          uVar37 = uVar8 >> 0x18 | uVar8 << 8;
          uVar36 = uVar24 ^ uVar36;
          uVar27 = uVar9 >> 0x18 | uVar9 << 8;
          uVar30 = uVar10 >> 0x18 | uVar10 << 8;
          uVar36 = uVar36 >> 0x18 | uVar36 << 8;
          uVar31 = uVar37 + uVar31;
          uVar25 = uVar27 + uVar25;
          uVar23 = uVar30 + uVar23;
          uVar11 = uVar31 ^ uVar11;
          uVar21 = uVar25 ^ uVar21;
          uVar28 = uVar36 + uVar28;
          uVar19 = uVar23 ^ uVar19;
          uVar20 = uVar21 >> 0x19 | uVar21 << 7;
          uVar34 = uVar28 ^ uVar34;
          uVar21 = uVar19 >> 0x19 | uVar19 << 7;
          uVar34 = uVar34 >> 0x19 | uVar34 << 7;
          uVar19 = uVar11 >> 0x19 | uVar11 << 7;
          uVar26 = uVar21 + uVar26;
          uVar33 = uVar20 + uVar33;
          uVar35 = uVar34 + uVar35;
          uVar24 = uVar24 + uVar19;
          uVar36 = uVar36 ^ uVar26;
          uVar37 = uVar33 ^ uVar37;
          uVar30 = uVar35 ^ uVar30;
          uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
          uVar27 = uVar24 ^ uVar27;
          uVar8 = uVar37 >> 0x10 | uVar37 << 0x10;
          uVar37 = uVar30 >> 0x10 | uVar30 << 0x10;
          uVar30 = uVar27 >> 0x10 | uVar27 << 0x10;
          uVar25 = uVar36 + uVar25;
          uVar28 = uVar8 + uVar28;
          uVar31 = uVar37 + uVar31;
          uVar21 = uVar25 ^ uVar21;
          uVar20 = uVar28 ^ uVar20;
          uVar34 = uVar31 ^ uVar34;
          uVar23 = uVar30 + uVar23;
          uVar27 = uVar21 >> 0x14 | uVar21 << 0xc;
          uVar19 = uVar23 ^ uVar19;
          uVar9 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
          uVar10 = uVar19 >> 0x14 | uVar19 << 0xc;
          uVar26 = uVar27 + uVar26;
          uVar35 = uVar9 + uVar35;
          uVar33 = uVar20 + uVar33;
          uVar24 = uVar10 + uVar24;
          uVar36 = uVar26 ^ uVar36;
          uVar37 = uVar35 ^ uVar37;
          uVar8 = uVar33 ^ uVar8;
          uVar36 = uVar36 >> 0x18 | uVar36 << 8;
          uVar30 = uVar24 ^ uVar30;
          uVar19 = uVar37 >> 0x18 | uVar37 << 8;
          uVar34 = uVar8 >> 0x18 | uVar8 << 8;
          uVar21 = uVar30 >> 0x18 | uVar30 << 8;
          uVar25 = uVar36 + uVar25;
          uVar31 = uVar19 + uVar31;
          uVar28 = uVar34 + uVar28;
          uVar27 = uVar25 ^ uVar27;
          uVar9 = uVar31 ^ uVar9;
          uVar23 = uVar21 + uVar23;
          uVar20 = uVar28 ^ uVar20;
          uVar10 = uVar23 ^ uVar10;
          uVar37 = uVar27 >> 0x19 | uVar27 << 7;
          uVar30 = uVar20 >> 0x19 | uVar20 << 7;
          uVar27 = uVar9 >> 0x19 | uVar9 << 7;
          uVar20 = uVar10 >> 0x19 | uVar10 << 7;
        } while (iVar22 != 0);
        iVar22 = uVar25 + 0x754a8186;
        iVar1 = uVar33 + 0x3320646e;
        iVar2 = uVar37 + 0x4bee3988;
        auVar16[4] = (char)iVar22;
        auVar16._0_4_ = iVar22;
        auVar16[5] = (char)((uint)iVar22 >> 8);
        auVar16[6] = (char)((uint)iVar22 >> 0x10);
        auVar16[7] = (char)((uint)iVar22 >> 0x18);
        auVar16._8_4_ = iVar22;
        auVar16._12_4_ = iVar22;
        auVar58 = NEON_ushl(auVar16,ZEXT816(0xffffffe8fffffff0),4);
        iVar3 = uVar30 + 0x1238e50e;
        iVar4 = uVar23 + 0x7b03ee4a;
        iVar5 = uVar24 + 0x6b206574;
        iVar6 = uVar27 + 0x93ad20e9;
        bStack_e4 = (char)uVar28 + 0x23U ^ 0x12;
        uVar17 = CONCAT15((char)((uint)iVar4 >> 8),CONCAT14((char)iVar4,uVar31 + 0xc25665ba));
        uStack_f0 = uVar17 ^ 0xa3dff5610e2;
        uStack_ea = (ushort)(CONCAT17((char)((uint)iVar4 >> 0x18),
                                      CONCAT16((char)((uint)iVar4 >> 0x10),uVar17)) >> 0x30) ^
                    0x3c8d;
        auVar53._0_8_ =
             CONCAT17((char)((uint)iVar2 >> 0x18),
                      CONCAT16((char)((uint)iVar2 >> 0x10),
                               CONCAT15((char)((uint)iVar2 >> 8),
                                        CONCAT14((char)iVar2,uVar20 + 0xbbe22926)))) ^
             0x9af6d9b11e470636;
        auVar53[8] = (byte)iVar3 ^ 0x76;
        auVar53[9] = (byte)((uint)iVar3 >> 8) ^ 0x36;
        auVar53[10] = (byte)((uint)iVar3 >> 0x10) ^ 0xd3;
        auVar53[0xb] = (byte)((uint)iVar3 >> 0x18) ^ 0xe0;
        auVar53[0xc] = (byte)iVar6 ^ 0x61;
        auVar53[0xd] = (byte)((uint)iVar6 >> 8) ^ 0x3d;
        auVar56[0xe] = (byte)((uint)iVar6 >> 0x10) ^ 0x69;
        auVar56._0_14_ = auVar53;
        auVar56[0xf] = (byte)((uint)iVar6 >> 0x18) ^ 0xb0;
        uStack_108 = CONCAT17((char)((uint)iVar5 >> 0x18),
                              CONCAT16((char)((uint)iVar5 >> 0x10),
                                       CONCAT15((char)((uint)iVar5 >> 8),
                                                CONCAT14((char)iVar5,uVar35 + 0x79622d32)))) ^
                     0xec07535108dedf04;
        local_110 = CONCAT17((char)((uint)iVar1 >> 0x18),
                             CONCAT16((char)((uint)iVar1 >> 0x10),
                                      CONCAT15((char)((uint)iVar1 >> 8),
                                               CONCAT14((char)iVar1,uVar26 + 0x61707865)))) ^
                    0xefafb4b5ec2c8e6c;
        uStack_f8 = auVar53._8_6_;
        local_f2 = auVar56._14_2_;
        uStack_e8 = CONCAT13(auVar58[4],CONCAT12(auVar58[0],(short)iVar22)) ^ 0x22ce2cf8;
        uStack_100 = auVar53._0_8_;
        FUN_0049b298(&local_110);
      }
      *(undefined8 *)(lVar32 + 0x20) = 0xffffffffffffffff;
      *(undefined1 *)(lVar32 + 0x15) = 0xff;
    }
    if (((((piVar40[0xd] & 0xc0U) != 0) && (piVar40[0x12] != 0)) &&
        (*(int *)(DAT_008833b0 + 0x23d0) == piVar40[0x12])) &&
       (*(char *)(DAT_008833b0 + 0x23d4) == '\x01')) {
      FUN_005068e4(&local_140);
    }
  }
  local_1a0 = (float)uVar57;
  fStack_19c = (float)(uVar57 >> 0x20);
  if ((*(byte *)((long)piVar40 + 0x51) & 1) == 0) {
    if (piVar40[1] < 0) {
      __dest = (void *)FUN_0049b3c4(0);
      if (*(void **)(piVar40 + 2) != (void *)0x0) {
        memcpy(__dest,*(void **)(piVar40 + 2),(long)*piVar40 * 0x18);
        FUN_0049b670(*(undefined8 *)(piVar40 + 2));
      }
      piVar40[0] = 0;
      piVar40[1] = 0;
      *(void **)(piVar40 + 2) = __dest;
      fVar14 = *(float *)(lVar18 + 0x110);
      uVar47 = SUB41(fVar14,0);
      uVar48 = (undefined1)((uint)fVar14 >> 8);
      uVar49 = (undefined1)((uint)fVar14 >> 0x10);
      uVar50 = (undefined1)((uint)fVar14 >> 0x18);
      if (fVar14 < *(float *)(lVar29 + 0x228)) goto LAB_00509560;
    }
    else {
      *piVar40 = 0;
      fVar14 = *(float *)(lVar18 + 0x110);
      uVar47 = SUB41(fVar14,0);
      uVar48 = (undefined1)((uint)fVar14 >> 8);
      uVar49 = (undefined1)((uint)fVar14 >> 0x10);
      uVar50 = (undefined1)((uint)fVar14 >> 0x18);
      if (fVar14 < *(float *)(lVar29 + 0x228)) goto LAB_00509560;
    }
  }
  else {
    fVar14 = *(float *)(lVar18 + 0x110);
    uVar47 = SUB41(fVar14,0);
    uVar48 = (undefined1)((uint)fVar14 >> 8);
    uVar49 = (undefined1)((uint)fVar14 >> 0x10);
    uVar50 = (undefined1)((uint)fVar14 >> 0x18);
    if (fVar14 < *(float *)(lVar29 + 0x228)) goto LAB_00509560;
  }
  if (((((*(float *)(lVar29 + 0x22c) <= *(float *)(lVar18 + 0x114)) &&
        ((float)CONCAT13(uVar50,CONCAT12(uVar49,CONCAT11(uVar48,uVar47))) <
         *(float *)(lVar29 + 0x230))) &&
       ((*(float *)(lVar18 + 0x114) < *(float *)(lVar29 + 0x234) &&
        (uVar57 = FUN_004bdfc0(1), (uVar57 & 1) != 0)))) &&
      ((uVar25 = piVar40[0xd], (uVar25 >> 0xc & 1) == 0 ||
       (((local_1a0 <= *(float *)(lVar18 + 0x110) && (fStack_19c <= *(float *)(lVar18 + 0x114))) &&
        ((*(float *)(lVar18 + 0x110) < (float)uVar51 &&
         (*(float *)(lVar18 + 0x114) < (float)(uVar51 >> 0x20))))))))) &&
     ((*(int *)(lVar18 + 0x151c) == 0 && (*(int *)(lVar18 + 0x1534) == 0)))) {
    if (((uVar25 & 0xc0) != 0) &&
       ((((*(byte *)(lVar18 + 0x23d4) & 1) == 0 && ((*(byte *)(lVar18 + 0x23d5) & 1) == 0)) &&
        (*(short *)(lVar18 + 0xb4a) == 1)))) {
      FUN_005098ec(piVar40[0x12],0xffffffffffffffff);
      FUN_004aabf4(lVar29,2);
      FUN_004a7074(piVar40[0x12]);
      uVar25 = piVar40[0xd];
      if ((uVar25 >> 0xc & 1) != 0) {
        local_150 = *(undefined8 *)(lVar18 + 0x110);
        uStack_148 = local_150;
        FUN_004c9118(0,0,piVar40[0xc],&local_150);
        uVar25 = piVar40[0xd];
      }
    }
    if ((((uVar25 >> 10 & 1) != 0) && (uVar51 = FUN_004c43ec(0), (uVar51 & 1) != 0)) &&
       ((uVar51 = FUN_004c466c(0,0), (uVar51 & 1) == 0 && (*(int *)(lVar18 + 0x130) == 0)))) {
      FUN_00506c90(piVar40,0);
    }
  }
LAB_00509560:
  if ((*(byte *)((long)piVar40 + 0x36) & 1) != 0) {
    lVar32 = *(long *)(DAT_008833b0 + 0x14c0);
    *(undefined1 *)(lVar32 + 0xce) = 1;
    FUN_004c8950(lVar32,4);
  }
  if ((*(long *)(lVar18 + 0x2318) != 0) && (*(char *)(*(long *)(lVar18 + 0x2318) + 0x23a) == '\x01')
     ) {
    FUN_004fa9ec();
  }
  uVar51 = *(ulong *)(piVar40 + 0x10);
  uVar57 = *(ulong *)(lVar29 + 0x130);
  iVar22 = -(uint)((float)(uVar57 >> 0x20) <= (float)(uVar51 >> 0x20));
  *(ulong *)(lVar29 + 0x130) =
       uVar51 ^ (uVar51 ^ uVar57) &
                ~CONCAT17((char)((uint)iVar22 >> 0x18),
                          CONCAT16((char)((uint)iVar22 >> 0x10),
                                   CONCAT15((char)((uint)iVar22 >> 8),
                                            CONCAT14((char)iVar22,
                                                     -(uint)((float)uVar57 <= (float)uVar51)))));
  FUN_004b6b08();
  if ((*(byte *)(lVar18 + 0x28a4) >> 6 & 1) != 0) {
    uVar26 = 0;
    uVar24 = 0x2b;
    uVar33 = 0x688584b7;
    uStack_112 = 0;
    uVar35 = 0x8e4764f4;
    iVar22 = 10;
    uVar25 = 0x61707865;
    uVar28 = 0x3320646e;
    uVar31 = 0x79622d32;
    uVar23 = 0x6b206574;
    do {
      uVar26 = uVar26 ^ uVar25 + uVar38;
      uVar35 = uVar35 ^ uVar28 + uVar42;
      uVar33 = uVar33 ^ uVar31 + uVar44;
      uVar34 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar24 = uVar24 ^ uVar23 + uVar43;
      uVar21 = uVar35 >> 0x10 | uVar35 << 0x10;
      uVar19 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar45 = uVar34 + uVar45;
      iVar22 = iVar22 + -1;
      uVar46 = uVar21 + uVar46;
      uVar41 = uVar19 + uVar41;
      uVar26 = uVar45 ^ uVar38;
      uVar35 = uVar46 ^ uVar42;
      uVar39 = uVar24 + uVar39;
      uVar33 = uVar41 ^ uVar44;
      uVar36 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
      uVar26 = uVar39 ^ uVar43;
      uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar25 = uVar36 + uVar25 + uVar38;
      uVar28 = uVar35 + uVar28 + uVar42;
      uVar31 = uVar33 + uVar31 + uVar44;
      uVar23 = uVar26 + uVar23 + uVar43;
      uVar34 = uVar25 ^ uVar34;
      uVar21 = uVar28 ^ uVar21;
      uVar19 = uVar31 ^ uVar19;
      uVar43 = uVar34 >> 0x18 | uVar34 << 8;
      uVar24 = uVar23 ^ uVar24;
      uVar42 = uVar21 >> 0x18 | uVar21 << 8;
      uVar38 = uVar19 >> 0x18 | uVar19 << 8;
      uVar44 = uVar24 >> 0x18 | uVar24 << 8;
      uVar45 = uVar43 + uVar45;
      uVar46 = uVar42 + uVar46;
      uVar41 = uVar38 + uVar41;
      uVar36 = uVar45 ^ uVar36;
      uVar35 = uVar46 ^ uVar35;
      uVar39 = uVar44 + uVar39;
      uVar33 = uVar41 ^ uVar33;
      uVar35 = uVar35 >> 0x19 | uVar35 << 7;
      uVar26 = uVar39 ^ uVar26;
      uVar33 = uVar33 >> 0x19 | uVar33 << 7;
      uVar24 = uVar36 >> 0x19 | uVar36 << 7;
      uVar26 = uVar26 >> 0x19 | uVar26 << 7;
      uVar25 = uVar35 + uVar25;
      uVar28 = uVar33 + uVar28;
      uVar31 = uVar26 + uVar31;
      uVar23 = uVar23 + uVar24;
      uVar44 = uVar44 ^ uVar25;
      uVar43 = uVar28 ^ uVar43;
      uVar42 = uVar31 ^ uVar42;
      uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
      uVar38 = uVar23 ^ uVar38;
      uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
      uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
      uVar41 = uVar44 + uVar41;
      uVar39 = uVar43 + uVar39;
      uVar45 = uVar42 + uVar45;
      uVar35 = uVar41 ^ uVar35;
      uVar46 = uVar38 + uVar46;
      uVar33 = uVar39 ^ uVar33;
      uVar26 = uVar45 ^ uVar26;
      uVar34 = uVar35 >> 0x14 | uVar35 << 0xc;
      uVar24 = uVar46 ^ uVar24;
      uVar21 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar19 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar36 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar25 = uVar34 + uVar25;
      uVar28 = uVar21 + uVar28;
      uVar31 = uVar19 + uVar31;
      uVar23 = uVar36 + uVar23;
      uVar44 = uVar25 ^ uVar44;
      uVar43 = uVar28 ^ uVar43;
      uVar42 = uVar31 ^ uVar42;
      uVar24 = uVar44 >> 0x18 | uVar44 << 8;
      uVar38 = uVar23 ^ uVar38;
      uVar26 = uVar43 >> 0x18 | uVar43 << 8;
      uVar35 = uVar42 >> 0x18 | uVar42 << 8;
      uVar33 = uVar38 >> 0x18 | uVar38 << 8;
      uVar41 = uVar24 + uVar41;
      uVar39 = uVar26 + uVar39;
      uVar45 = uVar35 + uVar45;
      uVar34 = uVar41 ^ uVar34;
      uVar46 = uVar33 + uVar46;
      uVar21 = uVar39 ^ uVar21;
      uVar19 = uVar45 ^ uVar19;
      uVar42 = uVar34 >> 0x19 | uVar34 << 7;
      uVar36 = uVar46 ^ uVar36;
      uVar44 = uVar21 >> 0x19 | uVar21 << 7;
      uVar43 = uVar19 >> 0x19 | uVar19 << 7;
      uVar38 = uVar36 >> 0x19 | uVar36 << 7;
    } while (iVar22 != 0);
    iVar22 = uVar31 + 0x79622d32;
    uVar47 = (undefined1)iVar22;
    uVar48 = (undefined1)((uint)iVar22 >> 8);
    uVar49 = (undefined1)((uint)iVar22 >> 0x10);
    uVar50 = (undefined1)((uint)iVar22 >> 0x18);
    iVar1 = uVar28 + 0x3320646e;
    auVar13[4] = uVar47;
    auVar13._0_4_ = iVar22;
    auVar13[5] = uVar48;
    auVar13[6] = uVar49;
    auVar13[7] = uVar50;
    auVar13[8] = uVar47;
    auVar13[9] = uVar48;
    auVar13[10] = uVar49;
    auVar13[0xb] = uVar50;
    auVar13[0xc] = uVar47;
    auVar13[0xd] = uVar48;
    auVar13[0xe] = uVar49;
    auVar13[0xf] = uVar50;
    auVar58 = NEON_ushl(auVar13,ZEXT816(0xffffffe8fffffff0),4);
    local_114 = (byte)(uVar23 + 0x6b206574) ^ 0xdc;
    local_120 = CONCAT16((char)((uint)iVar1 >> 0x10),
                         CONCAT15((char)((uint)iVar1 >> 8),CONCAT14((char)iVar1,uVar25 + 0x61707865)
                                 )) ^ 0xf6404f9ac406fb;
    bStack_119 = (byte)((uint)iVar1 >> 0x18) ^ 0x75;
    local_113 = (byte)(uVar23 + 0x6b206574 >> 8) ^ 0xbd;
    local_118 = CONCAT13(auVar58[4],CONCAT12(auVar58[0],(short)iVar22)) ^ 0x314cfebd;
    FUN_00506db0(&local_120,piVar40);
  }
  piVar40[0xc] = 0;
  piVar40[0xd] = 0;
  uVar41 = *(uint *)(lVar18 + 0x2460);
  *(uint *)(lVar18 + 0x2460) = uVar41 - 1;
  if ((int)uVar41 < 2) {
    lVar29 = 0;
  }
  else {
    lVar29 = *(long *)(lVar18 + 0x2470) + (ulong)uVar41 * 0x58 + -0xb0;
  }
  *(long *)(lVar18 + 0x2458) = lVar29;
  if (*(long *)(lVar12 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return piVar40;
}

