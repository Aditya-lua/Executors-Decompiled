// function: FUN_004d7970
// address: 0x4d7970
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004d7970(undefined8 param_1,long param_2)

{
  long lVar1;
  ushort *puVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  bool bVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  ulong uVar18;
  uint uVar19;
  undefined8 *puVar20;
  long lVar21;
  uint uVar22;
  int *piVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  ulong uVar32;
  uint uVar33;
  int iVar34;
  uint uVar35;
  uint uVar36;
  uint *puVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  ulong uVar42;
  uint uVar43;
  ulong uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  byte *pbVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  long lVar56;
  float fVar57;
  float fVar58;
  undefined8 uVar59;
  undefined8 uVar60;
  undefined8 uVar61;
  undefined8 uVar62;
  undefined8 uVar63;
  undefined8 uVar64;
  undefined8 uVar65;
  undefined1 auVar66 [16];
  uint local_230;
  uint local_200;
  undefined8 local_1a8;
  int local_1a0;
  int local_19c;
  undefined1 local_198 [16];
  byte local_180 [16];
  undefined8 local_170 [7];
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined8 uStack_12c;
  byte local_120 [16];
  undefined8 local_110 [8];
  undefined1 local_d0;
  undefined8 local_c0;
  undefined8 uStack_b8;
  int local_b0;
  int iStack_ac;
  int local_a8;
  int iStack_a4;
  int local_a0;
  int iStack_9c;
  int local_98;
  int iStack_94;
  int local_90;
  int iStack_8c;
  int local_88;
  int iStack_84;
  long local_78;
  
  lVar9 = tpidr_el0;
  local_78 = *(long *)(lVar9 + 0x28);
  lVar15 = FUN_0049b3c4(0xa8);
  iVar34 = *(int *)(param_2 + 100);
  pbVar51 = *(byte **)(param_2 + 0x28);
  local_c0 = CONCAT44(local_c0._4_4_,0x44737bb7);
  local_198._0_8_ = CONCAT44(local_198._4_4_,(int)&local_19c) ^ 0x9103eb48;
  auVar11._8_8_ = local_198._8_8_;
  auVar11._0_8_ = local_198._0_8_;
  auVar10._8_8_ = local_198._8_8_;
  auVar10._0_8_ = local_198._0_8_;
  auVar66._8_8_ = local_198._8_8_;
  auVar66._0_8_ = local_198._0_8_;
  uVar27 = (uint)*pbVar51;
  if ((((uVar27 == 0x31) && (pbVar51[1] == 0)) && (pbVar51[2] == 0)) && (pbVar51[3] == 0)) {
LAB_004d9b58:
    uVar27 = -(uint)(iVar34 != 0);
    if (-1 < (int)uVar27) goto LAB_004d9b6c;
LAB_004db3b4:
    if (lVar15 != 0) {
      FUN_0049b670(lVar15);
    }
    iVar34 = 0;
    uVar30 = 0;
    bVar12 = true;
    local_d0 = 0;
    local_110[1] = 0xbdd2816c721d3d4e;
    local_110[0] = 0x97cdaf01a62f6d38;
    local_110[3] = 0x7a41c0d263e9dde2;
    local_110[2] = 0xb381bd6e0769ce84;
    local_120[8] = 0x31;
    local_120[9] = 0xf4;
    local_120[10] = 0x5c;
    local_120[0xb] = 7;
    local_120[0xc] = 0x3f;
    local_120[0xd] = 0x6f;
    local_120[0xe] = 0xb1;
    local_120[0xf] = 0x6f;
    local_120[0] = 0x7a;
    local_120[1] = 0xfa;
    local_120[2] = 0x77;
    local_120[3] = 0xd6;
    local_120[4] = 4;
    local_120[5] = 7;
    local_120[6] = 0xd9;
    local_120[7] = 0xc6;
    local_110[5] = 0xeefaa77689a5f05b;
    local_110[4] = 0x2f299ca9d81a54ea;
    local_110[7] = 0x7aa519b62b99cdda;
    local_110[6] = 0x57abe21808244ae7;
    uVar27 = 0;
    do {
      uVar29 = 0x91fe585a;
      uVar38 = 0x14;
      iVar25 = 10;
      uVar49 = 0x61707865;
      uVar53 = 0x3320646e;
      uVar52 = 0x79622d32;
      uVar47 = 0x6b206574;
      uVar43 = 0xbbe22926;
      uVar31 = 0xc25665ba;
      uVar36 = 0x4bee3988;
      uVar35 = 0x7b03ee4a;
      uVar41 = 0x1238e50e;
      uVar26 = 0x754a8186;
      uVar33 = 0x93ad20e9;
      uVar40 = 0xf4dac623;
      uVar39 = 0x4e23df4e;
      uVar54 = uVar27;
      do {
        uVar54 = uVar54 ^ uVar49 + uVar43;
        uVar39 = uVar39 ^ uVar53 + uVar36;
        uVar29 = uVar29 ^ uVar52 + uVar41;
        uVar28 = uVar54 >> 0x10 | uVar54 << 0x10;
        uVar38 = uVar38 ^ uVar47 + uVar33;
        uVar46 = uVar39 >> 0x10 | uVar39 << 0x10;
        uVar13 = uVar29 >> 0x10 | uVar29 << 0x10;
        uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
        uVar31 = uVar28 + uVar31;
        iVar25 = iVar25 + -1;
        uVar35 = uVar46 + uVar35;
        uVar26 = uVar13 + uVar26;
        uVar54 = uVar31 ^ uVar43;
        uVar39 = uVar35 ^ uVar36;
        uVar29 = uVar26 ^ uVar41;
        uVar40 = uVar38 + uVar40;
        uVar45 = uVar54 >> 0x14 | uVar54 << 0xc;
        uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
        uVar54 = uVar40 ^ uVar33;
        uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar54 = uVar54 >> 0x14 | uVar54 << 0xc;
        uVar49 = uVar45 + uVar49 + uVar43;
        uVar53 = uVar39 + uVar53 + uVar36;
        uVar52 = uVar29 + uVar52 + uVar41;
        uVar47 = uVar54 + uVar47 + uVar33;
        uVar28 = uVar49 ^ uVar28;
        uVar46 = uVar53 ^ uVar46;
        uVar13 = uVar52 ^ uVar13;
        uVar36 = uVar28 >> 0x18 | uVar28 << 8;
        uVar38 = uVar47 ^ uVar38;
        uVar41 = uVar46 >> 0x18 | uVar46 << 8;
        uVar33 = uVar13 >> 0x18 | uVar13 << 8;
        uVar38 = uVar38 >> 0x18 | uVar38 << 8;
        uVar31 = uVar36 + uVar31;
        uVar35 = uVar41 + uVar35;
        uVar26 = uVar33 + uVar26;
        uVar45 = uVar31 ^ uVar45;
        uVar39 = uVar35 ^ uVar39;
        uVar29 = uVar26 ^ uVar29;
        uVar40 = uVar38 + uVar40;
        uVar39 = uVar39 >> 0x19 | uVar39 << 7;
        uVar29 = uVar29 >> 0x19 | uVar29 << 7;
        uVar54 = uVar40 ^ uVar54;
        uVar43 = uVar45 >> 0x19 | uVar45 << 7;
        uVar54 = uVar54 >> 0x19 | uVar54 << 7;
        uVar49 = uVar39 + uVar49;
        uVar53 = uVar29 + uVar53;
        uVar52 = uVar54 + uVar52;
        uVar47 = uVar47 + uVar43;
        uVar38 = uVar38 ^ uVar49;
        uVar36 = uVar53 ^ uVar36;
        uVar41 = uVar52 ^ uVar41;
        uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
        uVar33 = uVar47 ^ uVar33;
        uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
        uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
        uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar26 = uVar38 + uVar26;
        uVar40 = uVar36 + uVar40;
        uVar31 = uVar41 + uVar31;
        uVar39 = uVar26 ^ uVar39;
        uVar29 = uVar40 ^ uVar29;
        uVar35 = uVar33 + uVar35;
        uVar54 = uVar31 ^ uVar54;
        uVar28 = uVar39 >> 0x14 | uVar39 << 0xc;
        uVar43 = uVar35 ^ uVar43;
        uVar46 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar13 = uVar54 >> 0x14 | uVar54 << 0xc;
        uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
        uVar49 = uVar28 + uVar49;
        uVar53 = uVar46 + uVar53;
        uVar52 = uVar13 + uVar52;
        uVar47 = uVar43 + uVar47;
        uVar38 = uVar49 ^ uVar38;
        uVar36 = uVar53 ^ uVar36;
        uVar41 = uVar52 ^ uVar41;
        uVar38 = uVar38 >> 0x18 | uVar38 << 8;
        uVar33 = uVar47 ^ uVar33;
        uVar54 = uVar36 >> 0x18 | uVar36 << 8;
        uVar39 = uVar41 >> 0x18 | uVar41 << 8;
        uVar29 = uVar33 >> 0x18 | uVar33 << 8;
        uVar26 = uVar38 + uVar26;
        uVar40 = uVar54 + uVar40;
        uVar31 = uVar39 + uVar31;
        uVar28 = uVar26 ^ uVar28;
        uVar35 = uVar29 + uVar35;
        uVar46 = uVar40 ^ uVar46;
        uVar13 = uVar31 ^ uVar13;
        uVar36 = uVar28 >> 0x19 | uVar28 << 7;
        uVar43 = uVar35 ^ uVar43;
        uVar41 = uVar46 >> 0x19 | uVar46 << 7;
        uVar33 = uVar13 >> 0x19 | uVar13 << 7;
        uVar43 = uVar43 >> 0x19 | uVar43 << 7;
      } while (iVar25 != 0);
      local_90 = uVar27 + uVar54;
      iStack_8c = uVar39 + 0x4e23df4e;
      local_c0 = CONCAT44(uVar53 + 0x3320646e,uVar49 + 0x61707865);
      local_88 = uVar29 + 0x91fe585a;
      iStack_84 = uVar38 + 0x14;
      uStack_b8 = CONCAT44(uVar47 + 0x6b206574,uVar52 + 0x79622d32);
      local_b0 = uVar43 + 0xbbe22926;
      iStack_ac = uVar36 + 0x4bee3988;
      local_a8 = uVar41 + 0x1238e50e;
      iStack_a4 = uVar33 + 0x93ad20e9;
      local_a0 = uVar31 + 0xc25665ba;
      iStack_9c = uVar35 + 0x7b03ee4a;
      local_98 = uVar26 + 0x754a8186;
      iStack_94 = uVar40 + 0xf4dac623;
      uVar27 = iVar34 * -0x40 + 0x50;
      uVar26 = 0x50 - uVar30;
      if (0x3f < uVar27) {
        uVar27 = 0x40;
      }
      uVar32 = (ulong)uVar27;
      if (0x3f < uVar26) {
        uVar26 = 0x40;
      }
      uVar18 = (ulong)uVar30;
      if (bVar12) {
        uVar44 = uVar32 & 0x40;
        uVar42 = uVar32 & 0x40;
        piVar23 = &local_b0;
        puVar20 = (undefined8 *)((long)local_110 + uVar18);
        do {
          uVar60 = puVar20[-1];
          uVar16 = puVar20[-2];
          uVar65 = puVar20[1];
          uVar64 = *puVar20;
          uVar42 = uVar42 - 0x20;
          uVar61 = *(undefined8 *)(piVar23 + -2);
          uVar59 = *(undefined8 *)(piVar23 + -4);
          uVar63 = *(undefined8 *)(piVar23 + 2);
          uVar62 = *(undefined8 *)piVar23;
          piVar23 = piVar23 + 8;
          puVar20[-1] = CONCAT17((byte)((ulong)uVar60 >> 0x38) ^ (byte)((ulong)uVar61 >> 0x38),
                                 CONCAT16((byte)((ulong)uVar60 >> 0x30) ^
                                          (byte)((ulong)uVar61 >> 0x30),
                                          CONCAT15((byte)((ulong)uVar60 >> 0x28) ^
                                                   (byte)((ulong)uVar61 >> 0x28),
                                                   CONCAT14((byte)((ulong)uVar60 >> 0x20) ^
                                                            (byte)((ulong)uVar61 >> 0x20),
                                                            CONCAT13((byte)((ulong)uVar60 >> 0x18) ^
                                                                     (byte)((ulong)uVar61 >> 0x18),
                                                                     CONCAT12((byte)((ulong)uVar60
                                                                                    >> 0x10) ^
                                                                              (byte)((ulong)uVar61
                                                                                    >> 0x10),
                                                                              CONCAT11((byte)((ulong
                                                  )uVar60 >> 8) ^ (byte)((ulong)uVar61 >> 8),
                                                  (byte)uVar60 ^ (byte)uVar61)))))));
          puVar20[-2] = CONCAT17((byte)((ulong)uVar16 >> 0x38) ^ (byte)((ulong)uVar59 >> 0x38),
                                 CONCAT16((byte)((ulong)uVar16 >> 0x30) ^
                                          (byte)((ulong)uVar59 >> 0x30),
                                          CONCAT15((byte)((ulong)uVar16 >> 0x28) ^
                                                   (byte)((ulong)uVar59 >> 0x28),
                                                   CONCAT14((byte)((ulong)uVar16 >> 0x20) ^
                                                            (byte)((ulong)uVar59 >> 0x20),
                                                            CONCAT13((byte)((ulong)uVar16 >> 0x18) ^
                                                                     (byte)((ulong)uVar59 >> 0x18),
                                                                     CONCAT12((byte)((ulong)uVar16
                                                                                    >> 0x10) ^
                                                                              (byte)((ulong)uVar59
                                                                                    >> 0x10),
                                                                              CONCAT11((byte)((ulong
                                                  )uVar16 >> 8) ^ (byte)((ulong)uVar59 >> 8),
                                                  (byte)uVar16 ^ (byte)uVar59)))))));
          puVar20[1] = CONCAT17((byte)((ulong)uVar65 >> 0x38) ^ (byte)((ulong)uVar63 >> 0x38),
                                CONCAT16((byte)((ulong)uVar65 >> 0x30) ^
                                         (byte)((ulong)uVar63 >> 0x30),
                                         CONCAT15((byte)((ulong)uVar65 >> 0x28) ^
                                                  (byte)((ulong)uVar63 >> 0x28),
                                                  CONCAT14((byte)((ulong)uVar65 >> 0x20) ^
                                                           (byte)((ulong)uVar63 >> 0x20),
                                                           CONCAT13((byte)((ulong)uVar65 >> 0x18) ^
                                                                    (byte)((ulong)uVar63 >> 0x18),
                                                                    CONCAT12((byte)((ulong)uVar65 >>
                                                                                   0x10) ^
                                                                             (byte)((ulong)uVar63 >>
                                                                                   0x10),
                                                                             CONCAT11((byte)((ulong)
                                                  uVar65 >> 8) ^ (byte)((ulong)uVar63 >> 8),
                                                  (byte)uVar65 ^ (byte)uVar63)))))));
          *puVar20 = CONCAT17((byte)((ulong)uVar64 >> 0x38) ^ (byte)((ulong)uVar62 >> 0x38),
                              CONCAT16((byte)((ulong)uVar64 >> 0x30) ^ (byte)((ulong)uVar62 >> 0x30)
                                       ,CONCAT15((byte)((ulong)uVar64 >> 0x28) ^
                                                 (byte)((ulong)uVar62 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar64 >> 0x20) ^
                                                          (byte)((ulong)uVar62 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar64 >> 0x18) ^
                                                                   (byte)((ulong)uVar62 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar64 >>
                                                                                  0x10) ^
                                                                            (byte)((ulong)uVar62 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar64 >> 8) ^ (byte)((ulong)uVar62 >> 8),
                                                  (byte)uVar64 ^ (byte)uVar62)))))));
          puVar20 = puVar20 + 4;
        } while (uVar42 != 0);
        if (uVar44 != uVar32) {
          if ((uVar27 >> 4 & 1) != 0) goto LAB_004db75c;
          do {
            local_120[uVar44 + (uVar18 - 0x120) + 0x120] =
                 local_120[uVar44 + (uVar18 - 0x120) + 0x120] ^ *(byte *)((long)&local_c0 + uVar44);
            uVar44 = uVar44 + 1;
          } while (uVar44 < uVar26);
        }
      }
      else {
        uVar44 = 0;
LAB_004db75c:
        lVar15 = uVar44 - uVar32;
        puVar20 = (undefined8 *)((long)&local_c0 + uVar44);
        pbVar51 = local_120 + uVar44 + uVar18;
        do {
          uVar16 = *puVar20;
          uVar60 = *(undefined8 *)pbVar51;
          lVar15 = lVar15 + 8;
          *(ulong *)pbVar51 =
               CONCAT17((byte)((ulong)uVar60 >> 0x38) ^ (byte)((ulong)uVar16 >> 0x38),
                        CONCAT16((byte)((ulong)uVar60 >> 0x30) ^ (byte)((ulong)uVar16 >> 0x30),
                                 CONCAT15((byte)((ulong)uVar60 >> 0x28) ^
                                          (byte)((ulong)uVar16 >> 0x28),
                                          CONCAT14((byte)((ulong)uVar60 >> 0x20) ^
                                                   (byte)((ulong)uVar16 >> 0x20),
                                                   CONCAT13((byte)((ulong)uVar60 >> 0x18) ^
                                                            (byte)((ulong)uVar16 >> 0x18),
                                                            CONCAT12((byte)((ulong)uVar60 >> 0x10) ^
                                                                     (byte)((ulong)uVar16 >> 0x10),
                                                                     CONCAT11((byte)((ulong)uVar60
                                                                                    >> 8) ^
                                                                              (byte)((ulong)uVar16
                                                                                    >> 8),
                                                                              (byte)uVar60 ^
                                                                              (byte)uVar16)))))));
          puVar20 = puVar20 + 1;
          pbVar51 = pbVar51 + 8;
        } while (lVar15 != 0);
      }
      uVar27 = iVar34 + 1;
      bVar12 = false;
      uVar30 = 0x40;
      iVar34 = 1;
    } while (uVar27 != 2);
    pbVar51 = local_120;
  }
  else {
    uVar41 = 0;
    uVar52 = 0x79622d32;
    uVar30 = 0xbbe22926;
    uVar46 = 0x93ad20e9;
    uVar54 = 0x61707865;
    uVar53 = 0x3320646e;
    uVar48 = 0x4bee3988;
    uVar26 = 0x1238e50e;
    uVar29 = 0xc25665ba;
    uVar36 = 0x7b03ee4a;
    uVar39 = 0x754a8186;
    uVar43 = 0xd441e1e6;
    uVar47 = 0x6b206574;
    iVar25 = 10;
    uVar38 = 0xf4dac623;
    uVar28 = 0x17;
    uVar33 = 0x2224fe7a;
    uVar50 = uVar46;
    uVar49 = uVar36;
    uVar13 = uVar48;
    uVar45 = uVar26;
    uVar35 = uVar29;
    uVar55 = uVar30;
    uVar40 = uVar39;
    uVar31 = uVar38;
    do {
      uVar41 = uVar41 ^ uVar54 + uVar55;
      uVar33 = uVar33 ^ uVar52 + uVar45;
      uVar43 = uVar43 ^ uVar53 + uVar13;
      uVar22 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar28 = uVar28 ^ uVar47 + uVar50;
      uVar19 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar14 = uVar43 >> 0x10 | uVar43 << 0x10;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar35 = uVar22 + uVar35;
      iVar25 = iVar25 + -1;
      uVar40 = uVar19 + uVar40;
      uVar49 = uVar14 + uVar49;
      uVar41 = uVar35 ^ uVar55;
      uVar33 = uVar40 ^ uVar45;
      uVar31 = uVar28 + uVar31;
      uVar43 = uVar49 ^ uVar13;
      uVar24 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar41 = uVar31 ^ uVar50;
      uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
      uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar53 = uVar43 + uVar53 + uVar13;
      uVar54 = uVar24 + uVar54 + uVar55;
      uVar52 = uVar33 + uVar52 + uVar45;
      uVar47 = uVar41 + uVar47 + uVar50;
      uVar14 = uVar53 ^ uVar14;
      uVar19 = uVar52 ^ uVar19;
      uVar28 = uVar47 ^ uVar28;
      uVar22 = uVar54 ^ uVar22;
      uVar45 = uVar14 >> 0x18 | uVar14 << 8;
      uVar50 = uVar19 >> 0x18 | uVar19 << 8;
      uVar28 = uVar28 >> 0x18 | uVar28 << 8;
      uVar13 = uVar22 >> 0x18 | uVar22 << 8;
      uVar49 = uVar45 + uVar49;
      uVar40 = uVar50 + uVar40;
      uVar31 = uVar28 + uVar31;
      uVar35 = uVar13 + uVar35;
      uVar43 = uVar49 ^ uVar43;
      uVar33 = uVar40 ^ uVar33;
      uVar41 = uVar31 ^ uVar41;
      uVar24 = uVar35 ^ uVar24;
      uVar43 = uVar43 >> 0x19 | uVar43 << 7;
      uVar33 = uVar33 >> 0x19 | uVar33 << 7;
      uVar41 = uVar41 >> 0x19 | uVar41 << 7;
      uVar55 = uVar24 >> 0x19 | uVar24 << 7;
      uVar54 = uVar43 + uVar54;
      uVar53 = uVar33 + uVar53;
      uVar52 = uVar41 + uVar52;
      uVar47 = uVar47 + uVar55;
      uVar28 = uVar28 ^ uVar54;
      uVar13 = uVar53 ^ uVar13;
      uVar45 = uVar52 ^ uVar45;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar50 = uVar47 ^ uVar50;
      uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
      uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar40 = uVar28 + uVar40;
      uVar31 = uVar13 + uVar31;
      uVar35 = uVar45 + uVar35;
      uVar43 = uVar40 ^ uVar43;
      uVar33 = uVar31 ^ uVar33;
      uVar41 = uVar35 ^ uVar41;
      uVar49 = uVar50 + uVar49;
      uVar14 = uVar43 >> 0x14 | uVar43 << 0xc;
      uVar55 = uVar49 ^ uVar55;
      uVar19 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar22 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
      uVar54 = uVar14 + uVar54;
      uVar53 = uVar19 + uVar53;
      uVar52 = uVar22 + uVar52;
      uVar28 = uVar54 ^ uVar28;
      uVar47 = uVar55 + uVar47;
      uVar13 = uVar53 ^ uVar13;
      uVar45 = uVar52 ^ uVar45;
      uVar28 = uVar28 >> 0x18 | uVar28 << 8;
      uVar50 = uVar47 ^ uVar50;
      uVar41 = uVar13 >> 0x18 | uVar13 << 8;
      uVar43 = uVar45 >> 0x18 | uVar45 << 8;
      uVar33 = uVar50 >> 0x18 | uVar50 << 8;
      uVar40 = uVar28 + uVar40;
      uVar31 = uVar41 + uVar31;
      uVar35 = uVar43 + uVar35;
      uVar14 = uVar40 ^ uVar14;
      uVar49 = uVar33 + uVar49;
      uVar19 = uVar31 ^ uVar19;
      uVar22 = uVar35 ^ uVar22;
      uVar13 = uVar14 >> 0x19 | uVar14 << 7;
      uVar55 = uVar49 ^ uVar55;
      uVar45 = uVar19 >> 0x19 | uVar19 << 7;
      uVar50 = uVar22 >> 0x19 | uVar22 << 7;
      uVar55 = uVar55 >> 0x19 | uVar55 << 7;
    } while (iVar25 != 0);
    uVar54 = uVar54 + 0x61707865;
    if ((((uVar27 ^ uVar54 & 0xff) == 0xa9) && (((uint)pbVar51[1] ^ uVar54 >> 8 & 0xff) == 0x6f)) &&
       ((((uint)pbVar51[2] ^ uVar54 >> 0x10 & 0xff) == 0xc5 &&
        (((uint)pbVar51[3] ^ uVar54 >> 0x18) == 5)))) goto LAB_004d9b58;
    uVar55 = 0xbbe22926;
    uVar41 = 0;
    uVar28 = 0x18;
    uVar33 = 0xf26f5072;
    uVar43 = 0x37631e1b;
    iVar25 = 10;
    uVar54 = 0x61707865;
    uVar53 = 0x3320646e;
    uVar52 = 0x79622d32;
    uVar47 = 0x6b206574;
    uVar13 = uVar48;
    uVar50 = uVar46;
    uVar49 = uVar36;
    uVar45 = uVar26;
    uVar35 = uVar29;
    uVar40 = uVar39;
    uVar31 = uVar38;
    do {
      uVar41 = uVar41 ^ uVar54 + uVar55;
      uVar33 = uVar33 ^ uVar52 + uVar45;
      uVar43 = uVar43 ^ uVar53 + uVar13;
      uVar22 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar28 = uVar28 ^ uVar47 + uVar50;
      uVar19 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar14 = uVar43 >> 0x10 | uVar43 << 0x10;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar35 = uVar22 + uVar35;
      iVar25 = iVar25 + -1;
      uVar40 = uVar19 + uVar40;
      uVar49 = uVar14 + uVar49;
      uVar41 = uVar35 ^ uVar55;
      uVar33 = uVar40 ^ uVar45;
      uVar31 = uVar28 + uVar31;
      uVar43 = uVar49 ^ uVar13;
      uVar24 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar41 = uVar31 ^ uVar50;
      uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
      uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar53 = uVar43 + uVar53 + uVar13;
      uVar54 = uVar24 + uVar54 + uVar55;
      uVar52 = uVar33 + uVar52 + uVar45;
      uVar47 = uVar41 + uVar47 + uVar50;
      uVar14 = uVar53 ^ uVar14;
      uVar19 = uVar52 ^ uVar19;
      uVar28 = uVar47 ^ uVar28;
      uVar22 = uVar54 ^ uVar22;
      uVar45 = uVar14 >> 0x18 | uVar14 << 8;
      uVar50 = uVar19 >> 0x18 | uVar19 << 8;
      uVar28 = uVar28 >> 0x18 | uVar28 << 8;
      uVar13 = uVar22 >> 0x18 | uVar22 << 8;
      uVar49 = uVar45 + uVar49;
      uVar40 = uVar50 + uVar40;
      uVar31 = uVar28 + uVar31;
      uVar35 = uVar13 + uVar35;
      uVar43 = uVar49 ^ uVar43;
      uVar33 = uVar40 ^ uVar33;
      uVar41 = uVar31 ^ uVar41;
      uVar24 = uVar35 ^ uVar24;
      uVar43 = uVar43 >> 0x19 | uVar43 << 7;
      uVar33 = uVar33 >> 0x19 | uVar33 << 7;
      uVar41 = uVar41 >> 0x19 | uVar41 << 7;
      uVar55 = uVar24 >> 0x19 | uVar24 << 7;
      uVar54 = uVar43 + uVar54;
      uVar53 = uVar33 + uVar53;
      uVar52 = uVar41 + uVar52;
      uVar47 = uVar47 + uVar55;
      uVar28 = uVar28 ^ uVar54;
      uVar13 = uVar53 ^ uVar13;
      uVar45 = uVar52 ^ uVar45;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar50 = uVar47 ^ uVar50;
      uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
      uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar40 = uVar28 + uVar40;
      uVar31 = uVar13 + uVar31;
      uVar35 = uVar45 + uVar35;
      uVar43 = uVar40 ^ uVar43;
      uVar33 = uVar31 ^ uVar33;
      uVar41 = uVar35 ^ uVar41;
      uVar49 = uVar50 + uVar49;
      uVar14 = uVar43 >> 0x14 | uVar43 << 0xc;
      uVar55 = uVar49 ^ uVar55;
      uVar19 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar22 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
      uVar54 = uVar14 + uVar54;
      uVar53 = uVar19 + uVar53;
      uVar52 = uVar22 + uVar52;
      uVar28 = uVar54 ^ uVar28;
      uVar47 = uVar55 + uVar47;
      uVar13 = uVar53 ^ uVar13;
      uVar45 = uVar52 ^ uVar45;
      uVar28 = uVar28 >> 0x18 | uVar28 << 8;
      uVar50 = uVar47 ^ uVar50;
      uVar41 = uVar13 >> 0x18 | uVar13 << 8;
      uVar43 = uVar45 >> 0x18 | uVar45 << 8;
      uVar33 = uVar50 >> 0x18 | uVar50 << 8;
      uVar40 = uVar28 + uVar40;
      uVar31 = uVar41 + uVar31;
      uVar35 = uVar43 + uVar35;
      uVar14 = uVar40 ^ uVar14;
      uVar49 = uVar33 + uVar49;
      uVar19 = uVar31 ^ uVar19;
      uVar22 = uVar35 ^ uVar22;
      uVar13 = uVar14 >> 0x19 | uVar14 << 7;
      uVar55 = uVar49 ^ uVar55;
      uVar45 = uVar19 >> 0x19 | uVar19 << 7;
      uVar50 = uVar22 >> 0x19 | uVar22 << 7;
      uVar55 = uVar55 >> 0x19 | uVar55 << 7;
    } while (iVar25 != 0);
    uVar54 = uVar54 + 0x61707865;
    if (((((uVar27 ^ uVar54 & 0xff) == 0x14) && (((uint)pbVar51[1] ^ uVar54 >> 8 & 0xff) == 0xbf))
        && ((((uint)pbVar51[2] ^ uVar54 >> 0x10 & 0xff) == 0x3e &&
            (((uint)pbVar51[3] ^ uVar54 >> 0x18) == 0xc6)))) ||
       ((((uVar27 == 0 && (pbVar51[1] == 1)) && (pbVar51[2] == 0)) && (pbVar51[3] == 0))))
    goto LAB_004d9b58;
    uVar53 = 0;
    uVar54 = 0x19;
    uVar47 = 0x4e178ba5;
    uVar52 = 0x6dd9f79c;
    iVar25 = 10;
    uVar49 = 0x61707865;
    uVar40 = 0x3320646e;
    uVar31 = 0x79622d32;
    uVar35 = 0x6b206574;
    do {
      uVar53 = uVar53 ^ uVar49 + uVar30;
      uVar52 = uVar52 ^ uVar40 + uVar48;
      uVar47 = uVar47 ^ uVar31 + uVar26;
      uVar41 = uVar53 >> 0x10 | uVar53 << 0x10;
      uVar54 = uVar54 ^ uVar35 + uVar46;
      uVar33 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar43 = uVar47 >> 0x10 | uVar47 << 0x10;
      uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar29 = uVar41 + uVar29;
      iVar25 = iVar25 + -1;
      uVar36 = uVar33 + uVar36;
      uVar39 = uVar43 + uVar39;
      uVar53 = uVar29 ^ uVar30;
      uVar38 = uVar54 + uVar38;
      uVar52 = uVar36 ^ uVar48;
      uVar28 = uVar53 >> 0x14 | uVar53 << 0xc;
      uVar53 = uVar38 ^ uVar46;
      uVar47 = uVar39 ^ uVar26;
      uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
      uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar49 = uVar28 + uVar49 + uVar30;
      uVar40 = uVar52 + uVar40 + uVar48;
      uVar41 = uVar49 ^ uVar41;
      uVar35 = uVar53 + uVar35 + uVar46;
      uVar31 = uVar47 + uVar31 + uVar26;
      uVar33 = uVar40 ^ uVar33;
      uVar54 = uVar35 ^ uVar54;
      uVar43 = uVar31 ^ uVar43;
      uVar41 = uVar41 >> 0x18 | uVar41 << 8;
      uVar26 = uVar33 >> 0x18 | uVar33 << 8;
      uVar30 = uVar54 >> 0x18 | uVar54 << 8;
      uVar54 = uVar43 >> 0x18 | uVar43 << 8;
      uVar29 = uVar41 + uVar29;
      uVar36 = uVar26 + uVar36;
      uVar38 = uVar30 + uVar38;
      uVar39 = uVar54 + uVar39;
      uVar52 = uVar36 ^ uVar52;
      uVar53 = uVar38 ^ uVar53;
      uVar28 = uVar29 ^ uVar28;
      uVar47 = uVar39 ^ uVar47;
      uVar52 = uVar52 >> 0x19 | uVar52 << 7;
      uVar53 = uVar53 >> 0x19 | uVar53 << 7;
      uVar47 = uVar47 >> 0x19 | uVar47 << 7;
      uVar33 = uVar28 >> 0x19 | uVar28 << 7;
      uVar49 = uVar52 + uVar49;
      uVar31 = uVar53 + uVar31;
      uVar40 = uVar47 + uVar40;
      uVar35 = uVar35 + uVar33;
      uVar30 = uVar30 ^ uVar49;
      uVar26 = uVar31 ^ uVar26;
      uVar41 = uVar40 ^ uVar41;
      uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar54 = uVar35 ^ uVar54;
      uVar43 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar26 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar41 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar39 = uVar30 + uVar39;
      uVar29 = uVar43 + uVar29;
      uVar38 = uVar26 + uVar38;
      uVar52 = uVar39 ^ uVar52;
      uVar53 = uVar29 ^ uVar53;
      uVar36 = uVar41 + uVar36;
      uVar47 = uVar38 ^ uVar47;
      uVar28 = uVar52 >> 0x14 | uVar52 << 0xc;
      uVar33 = uVar36 ^ uVar33;
      uVar46 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar13 = uVar53 >> 0x14 | uVar53 << 0xc;
      uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar49 = uVar28 + uVar49;
      uVar40 = uVar46 + uVar40;
      uVar31 = uVar13 + uVar31;
      uVar35 = uVar33 + uVar35;
      uVar30 = uVar49 ^ uVar30;
      uVar26 = uVar40 ^ uVar26;
      uVar43 = uVar31 ^ uVar43;
      uVar54 = uVar30 >> 0x18 | uVar30 << 8;
      uVar41 = uVar35 ^ uVar41;
      uVar53 = uVar26 >> 0x18 | uVar26 << 8;
      uVar52 = uVar43 >> 0x18 | uVar43 << 8;
      uVar47 = uVar41 >> 0x18 | uVar41 << 8;
      uVar39 = uVar54 + uVar39;
      uVar38 = uVar53 + uVar38;
      uVar29 = uVar52 + uVar29;
      uVar28 = uVar39 ^ uVar28;
      uVar36 = uVar47 + uVar36;
      uVar46 = uVar38 ^ uVar46;
      uVar13 = uVar29 ^ uVar13;
      uVar48 = uVar28 >> 0x19 | uVar28 << 7;
      uVar33 = uVar36 ^ uVar33;
      uVar26 = uVar46 >> 0x19 | uVar46 << 7;
      uVar46 = uVar13 >> 0x19 | uVar13 << 7;
      uVar30 = uVar33 >> 0x19 | uVar33 << 7;
    } while (iVar25 != 0);
    uVar49 = uVar49 + 0x61707865;
    if ((((uVar27 ^ uVar49 & 0xff) == 0x3c) && (((uint)pbVar51[1] ^ uVar49 >> 8 & 0xff) == 0xe3)) &&
       ((((uint)pbVar51[2] ^ uVar49 >> 0x10 & 0xff) == 0xdb && ((uint)pbVar51[3] == uVar49 >> 0x18))
       )) goto LAB_004d9b58;
    uVar47 = 0;
    uVar31 = 0x7b03ee4a;
    uVar40 = 0xc25665ba;
    uVar30 = 0x754a8186;
    uVar33 = 0xbbe22926;
    uVar26 = 0xf4dac623;
    uVar36 = 0x4bee3988;
    uVar52 = 0x61707865;
    uVar41 = 0x1238e50e;
    uVar35 = 0x3320646e;
    uVar39 = 0xe5156e5d;
    uVar54 = 0x70e59472;
    uVar49 = 0x79622d32;
    uVar38 = 0x93ad20e9;
    uVar29 = 0x16;
    iVar25 = 10;
    uVar53 = 0x6b206574;
    do {
      uVar47 = uVar47 ^ uVar52 + uVar33;
      uVar54 = uVar54 ^ uVar35 + uVar36;
      uVar39 = uVar39 ^ uVar49 + uVar41;
      uVar43 = uVar47 >> 0x10 | uVar47 << 0x10;
      uVar29 = uVar29 ^ uVar53 + uVar38;
      uVar28 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar46 = uVar39 >> 0x10 | uVar39 << 0x10;
      uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar40 = uVar43 + uVar40;
      iVar25 = iVar25 + -1;
      uVar31 = uVar28 + uVar31;
      uVar30 = uVar46 + uVar30;
      uVar47 = uVar40 ^ uVar33;
      uVar54 = uVar31 ^ uVar36;
      uVar39 = uVar30 ^ uVar41;
      uVar26 = uVar29 + uVar26;
      uVar13 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar54 = uVar54 >> 0x14 | uVar54 << 0xc;
      uVar47 = uVar26 ^ uVar38;
      uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
      uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar52 = uVar13 + uVar52 + uVar33;
      uVar35 = uVar54 + uVar35 + uVar36;
      uVar49 = uVar39 + uVar49 + uVar41;
      uVar53 = uVar47 + uVar53 + uVar38;
      uVar43 = uVar52 ^ uVar43;
      uVar28 = uVar35 ^ uVar28;
      uVar46 = uVar49 ^ uVar46;
      uVar38 = uVar43 >> 0x18 | uVar43 << 8;
      uVar29 = uVar53 ^ uVar29;
      uVar36 = uVar28 >> 0x18 | uVar28 << 8;
      uVar41 = uVar46 >> 0x18 | uVar46 << 8;
      uVar29 = uVar29 >> 0x18 | uVar29 << 8;
      uVar40 = uVar38 + uVar40;
      uVar31 = uVar36 + uVar31;
      uVar30 = uVar41 + uVar30;
      uVar13 = uVar40 ^ uVar13;
      uVar54 = uVar31 ^ uVar54;
      uVar39 = uVar30 ^ uVar39;
      uVar26 = uVar29 + uVar26;
      uVar54 = uVar54 >> 0x19 | uVar54 << 7;
      uVar39 = uVar39 >> 0x19 | uVar39 << 7;
      uVar47 = uVar26 ^ uVar47;
      uVar33 = uVar13 >> 0x19 | uVar13 << 7;
      uVar47 = uVar47 >> 0x19 | uVar47 << 7;
      uVar52 = uVar54 + uVar52;
      uVar35 = uVar39 + uVar35;
      uVar49 = uVar47 + uVar49;
      uVar53 = uVar53 + uVar33;
      uVar29 = uVar29 ^ uVar52;
      uVar38 = uVar35 ^ uVar38;
      uVar36 = uVar49 ^ uVar36;
      uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar41 = uVar53 ^ uVar41;
      uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
      uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar30 = uVar29 + uVar30;
      uVar26 = uVar38 + uVar26;
      uVar40 = uVar36 + uVar40;
      uVar54 = uVar30 ^ uVar54;
      uVar31 = uVar41 + uVar31;
      uVar39 = uVar26 ^ uVar39;
      uVar47 = uVar40 ^ uVar47;
      uVar43 = uVar54 >> 0x14 | uVar54 << 0xc;
      uVar33 = uVar31 ^ uVar33;
      uVar28 = uVar39 >> 0x14 | uVar39 << 0xc;
      uVar46 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar52 = uVar43 + uVar52;
      uVar35 = uVar28 + uVar35;
      uVar49 = uVar46 + uVar49;
      uVar53 = uVar33 + uVar53;
      uVar29 = uVar52 ^ uVar29;
      uVar38 = uVar35 ^ uVar38;
      uVar36 = uVar49 ^ uVar36;
      uVar29 = uVar29 >> 0x18 | uVar29 << 8;
      uVar41 = uVar53 ^ uVar41;
      uVar47 = uVar38 >> 0x18 | uVar38 << 8;
      uVar54 = uVar36 >> 0x18 | uVar36 << 8;
      uVar39 = uVar41 >> 0x18 | uVar41 << 8;
      uVar30 = uVar29 + uVar30;
      uVar26 = uVar47 + uVar26;
      uVar40 = uVar54 + uVar40;
      uVar43 = uVar30 ^ uVar43;
      uVar31 = uVar39 + uVar31;
      uVar28 = uVar26 ^ uVar28;
      uVar46 = uVar40 ^ uVar46;
      uVar33 = uVar31 ^ uVar33;
      uVar36 = uVar43 >> 0x19 | uVar43 << 7;
      uVar41 = uVar28 >> 0x19 | uVar28 << 7;
      uVar38 = uVar46 >> 0x19 | uVar46 << 7;
      uVar33 = uVar33 >> 0x19 | uVar33 << 7;
    } while (iVar25 != 0);
    uVar52 = uVar52 + 0x61707865;
    if ((((uVar27 ^ uVar52 & 0xff) != 0x80) || (((uint)pbVar51[1] ^ uVar52 >> 8 & 0xff) != 0xa4)) ||
       (((((uint)pbVar51[2] ^ uVar52 >> 0x10 & 0xff) != 0xb0 ||
         (((uint)pbVar51[3] ^ uVar52 >> 0x18) != 0x72)) ||
        ((((uVar27 = (*(uint *)(pbVar51 + 4) & 0xff00ff00) >> 8 |
                     (*(uint *)(pbVar51 + 4) & 0xff00ff) << 8,
           uVar27 = uVar27 >> 0x10 | uVar27 << 0x10, uVar27 != 0x20000 && (uVar27 != 0x10000)) ||
          (uVar27 = (*(uint *)(pbVar51 + 8) & 0xff00ff00) >> 8 |
                    (*(uint *)(pbVar51 + 8) & 0xff00ff) << 8,
          (int)(uVar27 >> 0x10 | uVar27 << 0x10) <= iVar34)) ||
         (uVar27 = (*(uint *)(pbVar51 + (long)iVar34 * 4 + 0xc) & 0xff00ff00) >> 8 |
                   (*(uint *)(pbVar51 + (long)iVar34 * 4 + 0xc) & 0xff00ff) << 8,
         uVar27 = uVar27 >> 0x10 | uVar27 << 0x10, (int)uVar27 < 0)))))) goto LAB_004db3b4;
LAB_004d9b6c:
    lVar56 = *(long *)(param_2 + 0x28);
    uVar55 = 0xbbe22926;
    uVar50 = 0x4bee3988;
    uVar33 = 0x1238e50e;
    uVar43 = 0x93ad20e9;
    uVar39 = 0xc25665ba;
    uVar47 = 0x7b03ee4a;
    uVar54 = 0x754a8186;
    uVar26 = 0xf4dac623;
    uVar29 = 0;
    uVar41 = 0x1a;
    uVar38 = 0x9c3b5f2b;
    uVar36 = 0x5d686ffa;
    iVar34 = 10;
    uVar52 = 0x61707865;
    uVar35 = 0x3320646e;
    uVar49 = 0x79622d32;
    uVar53 = 0x6b206574;
    *(long *)(lVar15 + 0x40) = 0;
    *(long *)(lVar15 + 8) = lVar56;
    *(uint *)(lVar15 + 0x10) = uVar27;
    *(undefined8 *)(lVar15 + 0x48) = 0;
    uVar30 = uVar54;
    uVar45 = uVar55;
    uVar31 = uVar47;
    uVar40 = uVar39;
    uVar46 = uVar50;
    uVar28 = uVar33;
    uVar13 = uVar43;
    do {
      uVar29 = uVar29 ^ uVar52 + uVar45;
      uVar38 = uVar38 ^ uVar49 + uVar28;
      uVar36 = uVar36 ^ uVar35 + uVar46;
      uVar48 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar41 = uVar41 ^ uVar53 + uVar13;
      uVar19 = uVar38 >> 0x10 | uVar38 << 0x10;
      uVar14 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar40 = uVar48 + uVar40;
      iVar34 = iVar34 + -1;
      uVar30 = uVar19 + uVar30;
      uVar31 = uVar14 + uVar31;
      uVar29 = uVar40 ^ uVar45;
      uVar38 = uVar30 ^ uVar28;
      uVar26 = uVar41 + uVar26;
      uVar36 = uVar31 ^ uVar46;
      uVar22 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar29 = uVar26 ^ uVar13;
      uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
      uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar52 = uVar22 + uVar52 + uVar45;
      uVar35 = uVar36 + uVar35 + uVar46;
      uVar49 = uVar38 + uVar49 + uVar28;
      uVar53 = uVar29 + uVar53 + uVar13;
      uVar48 = uVar52 ^ uVar48;
      uVar14 = uVar35 ^ uVar14;
      uVar19 = uVar49 ^ uVar19;
      uVar28 = uVar48 >> 0x18 | uVar48 << 8;
      uVar41 = uVar53 ^ uVar41;
      uVar46 = uVar14 >> 0x18 | uVar14 << 8;
      uVar13 = uVar19 >> 0x18 | uVar19 << 8;
      uVar41 = uVar41 >> 0x18 | uVar41 << 8;
      uVar40 = uVar28 + uVar40;
      uVar31 = uVar46 + uVar31;
      uVar30 = uVar13 + uVar30;
      uVar22 = uVar40 ^ uVar22;
      uVar26 = uVar41 + uVar26;
      uVar36 = uVar31 ^ uVar36;
      uVar38 = uVar30 ^ uVar38;
      uVar29 = uVar26 ^ uVar29;
      uVar36 = uVar36 >> 0x19 | uVar36 << 7;
      uVar38 = uVar38 >> 0x19 | uVar38 << 7;
      uVar29 = uVar29 >> 0x19 | uVar29 << 7;
      uVar45 = uVar22 >> 0x19 | uVar22 << 7;
      uVar52 = uVar36 + uVar52;
      uVar35 = uVar38 + uVar35;
      uVar49 = uVar29 + uVar49;
      uVar53 = uVar53 + uVar45;
      uVar41 = uVar41 ^ uVar52;
      uVar28 = uVar35 ^ uVar28;
      uVar46 = uVar49 ^ uVar46;
      uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar13 = uVar53 ^ uVar13;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
      uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar30 = uVar41 + uVar30;
      uVar26 = uVar28 + uVar26;
      uVar40 = uVar46 + uVar40;
      uVar36 = uVar30 ^ uVar36;
      uVar38 = uVar26 ^ uVar38;
      uVar29 = uVar40 ^ uVar29;
      uVar31 = uVar13 + uVar31;
      uVar48 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar14 = uVar38 >> 0x14 | uVar38 << 0xc;
      uVar45 = uVar31 ^ uVar45;
      uVar19 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
      uVar52 = uVar48 + uVar52;
      uVar35 = uVar14 + uVar35;
      uVar49 = uVar19 + uVar49;
      uVar53 = uVar45 + uVar53;
      uVar41 = uVar52 ^ uVar41;
      uVar28 = uVar35 ^ uVar28;
      uVar46 = uVar49 ^ uVar46;
      uVar41 = uVar41 >> 0x18 | uVar41 << 8;
      uVar13 = uVar53 ^ uVar13;
      uVar29 = uVar28 >> 0x18 | uVar28 << 8;
      uVar36 = uVar46 >> 0x18 | uVar46 << 8;
      uVar38 = uVar13 >> 0x18 | uVar13 << 8;
      uVar30 = uVar41 + uVar30;
      uVar26 = uVar29 + uVar26;
      uVar40 = uVar36 + uVar40;
      uVar48 = uVar30 ^ uVar48;
      uVar14 = uVar26 ^ uVar14;
      uVar31 = uVar38 + uVar31;
      uVar19 = uVar40 ^ uVar19;
      uVar28 = uVar14 >> 0x19 | uVar14 << 7;
      uVar45 = uVar31 ^ uVar45;
      uVar46 = uVar48 >> 0x19 | uVar48 << 7;
      uVar13 = uVar19 >> 0x19 | uVar19 << 7;
      uVar45 = uVar45 >> 0x19 | uVar45 << 7;
    } while (iVar34 != 0);
    lVar1 = lVar56 + (ulong)uVar27;
    uVar30 = (uint)(*(ushort *)(lVar1 + 4) >> 8) | (*(ushort *)(lVar1 + 4) & 0xff00ff) << 8;
    uVar32 = (ulong)uVar30;
    local_200 = 0xf4dac623;
    if (uVar30 != 0) {
      uVar52 = uVar52 + 0x61707865;
      puVar37 = (uint *)((ulong)(uVar27 + 0xc) + lVar56 + 8);
      uVar18 = uVar32;
      do {
        if (((((uint)(byte)puVar37[-2] ^ uVar52 & 0xff) == 3) &&
            (((uint)*(byte *)((long)puVar37 + -7) ^ uVar52 >> 8 & 0xff) == 0xa0)) &&
           ((((uint)*(byte *)((long)puVar37 + -6) ^ uVar52 >> 0x10 & 0xff) == 0xbd &&
            (((uint)*(byte *)((long)puVar37 + -5) ^ uVar52 >> 0x18) == 0x45)))) {
          uVar26 = (*puVar37 & 0xff00ff00) >> 8 | (*puVar37 & 0xff00ff) << 8;
          local_230 = uVar26 >> 0x10 | uVar26 << 0x10;
          goto LAB_004db7e0;
        }
        uVar18 = uVar18 - 1;
        puVar37 = puVar37 + 4;
      } while (uVar18 != 0);
    }
    local_230 = 0;
LAB_004db7e0:
    uVar38 = 0;
    uVar28 = 0x1b;
    uVar36 = 0x25053800;
    uVar41 = 0x834bc14b;
    iVar34 = 10;
    uVar29 = 0x61707865;
    uVar49 = 0x3320646e;
    uVar53 = 0x79622d32;
    uVar52 = 0x6b206574;
    uVar45 = uVar43;
    uVar40 = local_200;
    uVar26 = uVar54;
    uVar35 = uVar47;
    uVar48 = uVar55;
    uVar31 = uVar39;
    uVar46 = uVar33;
    uVar13 = uVar50;
    do {
      uVar38 = uVar38 ^ uVar29 + uVar48;
      uVar36 = uVar36 ^ uVar53 + uVar46;
      uVar41 = uVar41 ^ uVar49 + uVar13;
      uVar22 = uVar38 >> 0x10 | uVar38 << 0x10;
      uVar28 = uVar28 ^ uVar52 + uVar45;
      uVar19 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar14 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar31 = uVar22 + uVar31;
      iVar34 = iVar34 + -1;
      uVar26 = uVar19 + uVar26;
      uVar35 = uVar14 + uVar35;
      uVar38 = uVar31 ^ uVar48;
      uVar36 = uVar26 ^ uVar46;
      uVar40 = uVar28 + uVar40;
      uVar41 = uVar35 ^ uVar13;
      uVar24 = uVar38 >> 0x14 | uVar38 << 0xc;
      uVar38 = uVar40 ^ uVar45;
      uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
      uVar49 = uVar41 + uVar49 + uVar13;
      uVar29 = uVar24 + uVar29 + uVar48;
      uVar53 = uVar36 + uVar53 + uVar46;
      uVar52 = uVar38 + uVar52 + uVar45;
      uVar14 = uVar49 ^ uVar14;
      uVar19 = uVar53 ^ uVar19;
      uVar28 = uVar52 ^ uVar28;
      uVar22 = uVar29 ^ uVar22;
      uVar13 = uVar14 >> 0x18 | uVar14 << 8;
      uVar45 = uVar19 >> 0x18 | uVar19 << 8;
      uVar28 = uVar28 >> 0x18 | uVar28 << 8;
      uVar46 = uVar22 >> 0x18 | uVar22 << 8;
      uVar35 = uVar13 + uVar35;
      uVar26 = uVar45 + uVar26;
      uVar40 = uVar28 + uVar40;
      uVar31 = uVar46 + uVar31;
      uVar41 = uVar35 ^ uVar41;
      uVar36 = uVar26 ^ uVar36;
      uVar38 = uVar40 ^ uVar38;
      uVar24 = uVar31 ^ uVar24;
      uVar41 = uVar41 >> 0x19 | uVar41 << 7;
      uVar36 = uVar36 >> 0x19 | uVar36 << 7;
      uVar38 = uVar38 >> 0x19 | uVar38 << 7;
      uVar48 = uVar24 >> 0x19 | uVar24 << 7;
      uVar29 = uVar41 + uVar29;
      uVar49 = uVar36 + uVar49;
      uVar53 = uVar38 + uVar53;
      uVar52 = uVar52 + uVar48;
      uVar28 = uVar28 ^ uVar29;
      uVar46 = uVar49 ^ uVar46;
      uVar13 = uVar53 ^ uVar13;
      uVar14 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar45 = uVar52 ^ uVar45;
      uVar28 = uVar46 >> 0x10 | uVar46 << 0x10;
      uVar46 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar13 = uVar45 >> 0x10 | uVar45 << 0x10;
      uVar26 = uVar14 + uVar26;
      uVar40 = uVar28 + uVar40;
      uVar31 = uVar46 + uVar31;
      uVar41 = uVar26 ^ uVar41;
      uVar36 = uVar40 ^ uVar36;
      uVar38 = uVar31 ^ uVar38;
      uVar35 = uVar13 + uVar35;
      uVar45 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar48 = uVar35 ^ uVar48;
      uVar19 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar22 = uVar38 >> 0x14 | uVar38 << 0xc;
      uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
      uVar49 = uVar45 + uVar49;
      uVar29 = uVar19 + uVar29;
      uVar53 = uVar22 + uVar53;
      uVar28 = uVar49 ^ uVar28;
      uVar52 = uVar48 + uVar52;
      uVar14 = uVar29 ^ uVar14;
      uVar46 = uVar53 ^ uVar46;
      uVar13 = uVar52 ^ uVar13;
      uVar38 = uVar28 >> 0x18 | uVar28 << 8;
      uVar28 = uVar14 >> 0x18 | uVar14 << 8;
      uVar41 = uVar46 >> 0x18 | uVar46 << 8;
      uVar36 = uVar13 >> 0x18 | uVar13 << 8;
      uVar40 = uVar38 + uVar40;
      uVar26 = uVar28 + uVar26;
      uVar31 = uVar41 + uVar31;
      uVar45 = uVar40 ^ uVar45;
      uVar35 = uVar36 + uVar35;
      uVar19 = uVar26 ^ uVar19;
      uVar22 = uVar31 ^ uVar22;
      uVar46 = uVar45 >> 0x19 | uVar45 << 7;
      uVar48 = uVar35 ^ uVar48;
      uVar13 = uVar19 >> 0x19 | uVar19 << 7;
      uVar45 = uVar22 >> 0x19 | uVar22 << 7;
      uVar48 = uVar48 >> 0x19 | uVar48 << 7;
    } while (iVar34 != 0);
    if (uVar30 == 0) {
      uVar30 = 0;
    }
    else {
      uVar29 = uVar29 + 0x61707865;
      puVar37 = (uint *)((ulong)(uVar27 + 0xc) + lVar56 + 8);
      do {
        if (((((uint)(byte)puVar37[-2] ^ uVar29 & 0xff) == 0x75) &&
            (((uint)*(byte *)((long)puVar37 + -7) ^ uVar29 >> 8 & 0xff) == 0xac)) &&
           ((((uint)*(byte *)((long)puVar37 + -6) ^ uVar29 >> 0x10 & 0xff) == 0x65 &&
            (((uint)*(byte *)((long)puVar37 + -5) ^ uVar29 >> 0x18) == 0x4b)))) {
          uVar30 = (*puVar37 & 0xff00ff00) >> 8 | (*puVar37 & 0xff00ff) << 8;
          uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
          goto LAB_004dba68;
        }
        uVar32 = uVar32 - 1;
        puVar37 = puVar37 + 4;
      } while (uVar32 != 0);
      uVar30 = 0;
    }
LAB_004dba68:
    uVar38 = 0;
    uVar28 = 0x1c;
    uVar36 = 0x84997313;
    uVar41 = 0x2f96f897;
    iVar34 = 10;
    uVar29 = 0x61707865;
    uVar49 = 0x3320646e;
    uVar53 = 0x79622d32;
    uVar52 = 0x6b206574;
    *(uint *)(lVar15 + 0x18) = uVar30;
    uVar45 = uVar43;
    uVar40 = local_200;
    uVar26 = uVar54;
    uVar35 = uVar47;
    uVar48 = uVar55;
    uVar31 = uVar39;
    uVar46 = uVar33;
    uVar13 = uVar50;
    do {
      uVar38 = uVar38 ^ uVar29 + uVar48;
      uVar36 = uVar36 ^ uVar53 + uVar46;
      uVar41 = uVar41 ^ uVar49 + uVar13;
      uVar22 = uVar38 >> 0x10 | uVar38 << 0x10;
      uVar28 = uVar28 ^ uVar52 + uVar45;
      uVar19 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar14 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar31 = uVar22 + uVar31;
      iVar34 = iVar34 + -1;
      uVar26 = uVar19 + uVar26;
      uVar35 = uVar14 + uVar35;
      uVar38 = uVar31 ^ uVar48;
      uVar36 = uVar26 ^ uVar46;
      uVar40 = uVar28 + uVar40;
      uVar41 = uVar35 ^ uVar13;
      uVar24 = uVar38 >> 0x14 | uVar38 << 0xc;
      uVar38 = uVar40 ^ uVar45;
      uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
      uVar49 = uVar41 + uVar49 + uVar13;
      uVar29 = uVar24 + uVar29 + uVar48;
      uVar53 = uVar36 + uVar53 + uVar46;
      uVar52 = uVar38 + uVar52 + uVar45;
      uVar14 = uVar49 ^ uVar14;
      uVar19 = uVar53 ^ uVar19;
      uVar28 = uVar52 ^ uVar28;
      uVar22 = uVar29 ^ uVar22;
      uVar13 = uVar14 >> 0x18 | uVar14 << 8;
      uVar45 = uVar19 >> 0x18 | uVar19 << 8;
      uVar28 = uVar28 >> 0x18 | uVar28 << 8;
      uVar46 = uVar22 >> 0x18 | uVar22 << 8;
      uVar35 = uVar13 + uVar35;
      uVar26 = uVar45 + uVar26;
      uVar40 = uVar28 + uVar40;
      uVar31 = uVar46 + uVar31;
      uVar41 = uVar35 ^ uVar41;
      uVar36 = uVar26 ^ uVar36;
      uVar38 = uVar40 ^ uVar38;
      uVar24 = uVar31 ^ uVar24;
      uVar41 = uVar41 >> 0x19 | uVar41 << 7;
      uVar36 = uVar36 >> 0x19 | uVar36 << 7;
      uVar38 = uVar38 >> 0x19 | uVar38 << 7;
      uVar48 = uVar24 >> 0x19 | uVar24 << 7;
      uVar29 = uVar41 + uVar29;
      uVar49 = uVar36 + uVar49;
      uVar53 = uVar38 + uVar53;
      uVar52 = uVar52 + uVar48;
      uVar28 = uVar28 ^ uVar29;
      uVar46 = uVar49 ^ uVar46;
      uVar13 = uVar53 ^ uVar13;
      uVar14 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar45 = uVar52 ^ uVar45;
      uVar28 = uVar46 >> 0x10 | uVar46 << 0x10;
      uVar46 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar13 = uVar45 >> 0x10 | uVar45 << 0x10;
      uVar26 = uVar14 + uVar26;
      uVar40 = uVar28 + uVar40;
      uVar31 = uVar46 + uVar31;
      uVar41 = uVar26 ^ uVar41;
      uVar36 = uVar40 ^ uVar36;
      uVar38 = uVar31 ^ uVar38;
      uVar35 = uVar13 + uVar35;
      uVar45 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar48 = uVar35 ^ uVar48;
      uVar19 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar22 = uVar38 >> 0x14 | uVar38 << 0xc;
      uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
      uVar49 = uVar45 + uVar49;
      uVar29 = uVar19 + uVar29;
      uVar53 = uVar22 + uVar53;
      uVar28 = uVar49 ^ uVar28;
      uVar52 = uVar48 + uVar52;
      uVar14 = uVar29 ^ uVar14;
      uVar46 = uVar53 ^ uVar46;
      uVar13 = uVar52 ^ uVar13;
      uVar38 = uVar28 >> 0x18 | uVar28 << 8;
      uVar28 = uVar14 >> 0x18 | uVar14 << 8;
      uVar41 = uVar46 >> 0x18 | uVar46 << 8;
      uVar36 = uVar13 >> 0x18 | uVar13 << 8;
      uVar40 = uVar38 + uVar40;
      uVar26 = uVar28 + uVar26;
      uVar31 = uVar41 + uVar31;
      uVar45 = uVar40 ^ uVar45;
      uVar35 = uVar36 + uVar35;
      uVar19 = uVar26 ^ uVar19;
      uVar22 = uVar31 ^ uVar22;
      uVar46 = uVar45 >> 0x19 | uVar45 << 7;
      uVar48 = uVar35 ^ uVar48;
      uVar13 = uVar19 >> 0x19 | uVar19 << 7;
      uVar45 = uVar22 >> 0x19 | uVar22 << 7;
      uVar48 = uVar48 >> 0x19 | uVar48 << 7;
    } while (iVar34 != 0);
    uVar26 = (uint)(*(ushort *)(lVar1 + 4) >> 8) | (*(ushort *)(lVar1 + 4) & 0xff00ff) << 8;
    uVar32 = (ulong)uVar26;
    if (uVar26 == 0) {
      uVar26 = 0;
    }
    else {
      uVar29 = uVar29 + 0x61707865;
      puVar37 = (uint *)((ulong)(uVar27 + 0xc) + lVar56 + 8);
      do {
        if ((((((uint)(byte)puVar37[-2] ^ uVar29 & 0xff) == 0x60) &&
             (((uint)*(byte *)((long)puVar37 + -7) ^ uVar29 >> 8 & 0xff) == 0x8c)) &&
            (((uint)*(byte *)((long)puVar37 + -6) ^ uVar29 >> 0x10 & 0xff) == 0xc5)) &&
           (((uint)*(byte *)((long)puVar37 + -5) ^ uVar29 >> 0x18) == 0xa1)) {
          uVar26 = (*puVar37 & 0xff00ff00) >> 8 | (*puVar37 & 0xff00ff) << 8;
          uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
          goto LAB_004dbd00;
        }
        uVar32 = uVar32 - 1;
        puVar37 = puVar37 + 4;
      } while (uVar32 != 0);
      uVar26 = 0;
    }
LAB_004dbd00:
    uVar36 = 0;
    uVar46 = 0x1d;
    uVar41 = 0x40690b03;
    uVar28 = 0xeaf17888;
    iVar34 = 10;
    uVar38 = 0x61707865;
    uVar53 = 0x3320646e;
    uVar52 = 0x79622d32;
    uVar29 = 0x6b206574;
    *(uint *)(lVar15 + 0x1c) = uVar26;
    uVar48 = uVar43;
    uVar31 = local_200;
    uVar40 = uVar54;
    uVar49 = uVar47;
    uVar14 = uVar55;
    uVar35 = uVar39;
    uVar13 = uVar33;
    uVar45 = uVar50;
    do {
      uVar36 = uVar36 ^ uVar38 + uVar14;
      uVar41 = uVar41 ^ uVar52 + uVar13;
      uVar28 = uVar28 ^ uVar53 + uVar45;
      uVar24 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar46 = uVar46 ^ uVar29 + uVar48;
      uVar22 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar19 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
      uVar35 = uVar24 + uVar35;
      iVar34 = iVar34 + -1;
      uVar40 = uVar22 + uVar40;
      uVar49 = uVar19 + uVar49;
      uVar36 = uVar35 ^ uVar14;
      uVar41 = uVar40 ^ uVar13;
      uVar31 = uVar46 + uVar31;
      uVar28 = uVar49 ^ uVar45;
      uVar5 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar36 = uVar31 ^ uVar48;
      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar53 = uVar28 + uVar53 + uVar45;
      uVar38 = uVar5 + uVar38 + uVar14;
      uVar52 = uVar41 + uVar52 + uVar13;
      uVar29 = uVar36 + uVar29 + uVar48;
      uVar19 = uVar53 ^ uVar19;
      uVar22 = uVar52 ^ uVar22;
      uVar46 = uVar29 ^ uVar46;
      uVar24 = uVar38 ^ uVar24;
      uVar45 = uVar19 >> 0x18 | uVar19 << 8;
      uVar48 = uVar22 >> 0x18 | uVar22 << 8;
      uVar46 = uVar46 >> 0x18 | uVar46 << 8;
      uVar13 = uVar24 >> 0x18 | uVar24 << 8;
      uVar49 = uVar45 + uVar49;
      uVar40 = uVar48 + uVar40;
      uVar31 = uVar46 + uVar31;
      uVar35 = uVar13 + uVar35;
      uVar28 = uVar49 ^ uVar28;
      uVar41 = uVar40 ^ uVar41;
      uVar36 = uVar31 ^ uVar36;
      uVar5 = uVar35 ^ uVar5;
      uVar28 = uVar28 >> 0x19 | uVar28 << 7;
      uVar41 = uVar41 >> 0x19 | uVar41 << 7;
      uVar36 = uVar36 >> 0x19 | uVar36 << 7;
      uVar14 = uVar5 >> 0x19 | uVar5 << 7;
      uVar38 = uVar28 + uVar38;
      uVar53 = uVar41 + uVar53;
      uVar52 = uVar36 + uVar52;
      uVar29 = uVar29 + uVar14;
      uVar46 = uVar46 ^ uVar38;
      uVar13 = uVar53 ^ uVar13;
      uVar45 = uVar52 ^ uVar45;
      uVar19 = uVar46 >> 0x10 | uVar46 << 0x10;
      uVar48 = uVar29 ^ uVar48;
      uVar46 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar13 = uVar45 >> 0x10 | uVar45 << 0x10;
      uVar45 = uVar48 >> 0x10 | uVar48 << 0x10;
      uVar40 = uVar19 + uVar40;
      uVar31 = uVar46 + uVar31;
      uVar35 = uVar13 + uVar35;
      uVar28 = uVar40 ^ uVar28;
      uVar41 = uVar31 ^ uVar41;
      uVar36 = uVar35 ^ uVar36;
      uVar49 = uVar45 + uVar49;
      uVar48 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar14 = uVar49 ^ uVar14;
      uVar22 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar24 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar14 = uVar14 >> 0x14 | uVar14 << 0xc;
      uVar53 = uVar48 + uVar53;
      uVar38 = uVar22 + uVar38;
      uVar52 = uVar24 + uVar52;
      uVar46 = uVar53 ^ uVar46;
      uVar29 = uVar14 + uVar29;
      uVar19 = uVar38 ^ uVar19;
      uVar13 = uVar52 ^ uVar13;
      uVar45 = uVar29 ^ uVar45;
      uVar36 = uVar46 >> 0x18 | uVar46 << 8;
      uVar46 = uVar19 >> 0x18 | uVar19 << 8;
      uVar28 = uVar13 >> 0x18 | uVar13 << 8;
      uVar41 = uVar45 >> 0x18 | uVar45 << 8;
      uVar31 = uVar36 + uVar31;
      uVar40 = uVar46 + uVar40;
      uVar35 = uVar28 + uVar35;
      uVar48 = uVar31 ^ uVar48;
      uVar49 = uVar41 + uVar49;
      uVar22 = uVar40 ^ uVar22;
      uVar24 = uVar35 ^ uVar24;
      uVar13 = uVar48 >> 0x19 | uVar48 << 7;
      uVar14 = uVar49 ^ uVar14;
      uVar45 = uVar22 >> 0x19 | uVar22 << 7;
      uVar48 = uVar24 >> 0x19 | uVar24 << 7;
      uVar14 = uVar14 >> 0x19 | uVar14 << 7;
    } while (iVar34 != 0);
    uVar40 = (uint)(*(ushort *)(lVar1 + 4) >> 8) | (*(ushort *)(lVar1 + 4) & 0xff00ff) << 8;
    uVar32 = (ulong)uVar40;
    if (uVar40 == 0) {
      uVar40 = 0;
    }
    else {
      uVar38 = uVar38 + 0x61707865;
      puVar37 = (uint *)((ulong)(uVar27 + 0xc) + lVar56 + 8);
      do {
        if (((((uint)(byte)puVar37[-2] ^ uVar38 & 0xff) == 0xe9) &&
            (((uint)*(byte *)((long)puVar37 + -7) ^ uVar38 >> 8 & 0xff) == 0x18)) &&
           ((((uint)*(byte *)((long)puVar37 + -6) ^ uVar38 >> 0x10 & 0xff) == 0xcb &&
            (((uint)*(byte *)((long)puVar37 + -5) ^ uVar38 >> 0x18) == 0xd0)))) {
          uVar40 = (*puVar37 & 0xff00ff00) >> 8 | (*puVar37 & 0xff00ff) << 8;
          uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
          break;
        }
        uVar32 = uVar32 - 1;
        puVar37 = puVar37 + 4;
        uVar40 = 0;
      } while (uVar32 != 0);
    }
    uVar41 = 0;
    uVar13 = 0x1e;
    uVar28 = 0xe1fd3e7d;
    uVar46 = 0x8f67e6d9;
    iVar34 = 10;
    uVar36 = 0x61707865;
    uVar52 = 0x3320646e;
    uVar29 = 0x79622d32;
    uVar38 = 0x6b206574;
    *(uint *)(lVar15 + 0x20) = uVar40;
    uVar45 = uVar33;
    uVar14 = uVar43;
    uVar35 = local_200;
    uVar31 = uVar54;
    uVar19 = uVar55;
    uVar53 = uVar47;
    uVar49 = uVar39;
    uVar48 = uVar50;
    do {
      uVar41 = uVar41 ^ uVar36 + uVar19;
      uVar28 = uVar28 ^ uVar29 + uVar45;
      uVar46 = uVar46 ^ uVar52 + uVar48;
      uVar5 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar13 = uVar13 ^ uVar38 + uVar14;
      uVar24 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar22 = uVar46 >> 0x10 | uVar46 << 0x10;
      uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar49 = uVar5 + uVar49;
      iVar34 = iVar34 + -1;
      uVar31 = uVar24 + uVar31;
      uVar53 = uVar22 + uVar53;
      uVar41 = uVar49 ^ uVar19;
      uVar28 = uVar31 ^ uVar45;
      uVar35 = uVar13 + uVar35;
      uVar46 = uVar53 ^ uVar48;
      uVar6 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar41 = uVar35 ^ uVar14;
      uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar52 = uVar46 + uVar52 + uVar48;
      uVar36 = uVar6 + uVar36 + uVar19;
      uVar29 = uVar28 + uVar29 + uVar45;
      uVar38 = uVar41 + uVar38 + uVar14;
      uVar22 = uVar52 ^ uVar22;
      uVar24 = uVar29 ^ uVar24;
      uVar13 = uVar38 ^ uVar13;
      uVar5 = uVar36 ^ uVar5;
      uVar48 = uVar22 >> 0x18 | uVar22 << 8;
      uVar14 = uVar24 >> 0x18 | uVar24 << 8;
      uVar13 = uVar13 >> 0x18 | uVar13 << 8;
      uVar45 = uVar5 >> 0x18 | uVar5 << 8;
      uVar53 = uVar48 + uVar53;
      uVar31 = uVar14 + uVar31;
      uVar35 = uVar13 + uVar35;
      uVar49 = uVar45 + uVar49;
      uVar46 = uVar53 ^ uVar46;
      uVar28 = uVar31 ^ uVar28;
      uVar41 = uVar35 ^ uVar41;
      uVar6 = uVar49 ^ uVar6;
      uVar46 = uVar46 >> 0x19 | uVar46 << 7;
      uVar28 = uVar28 >> 0x19 | uVar28 << 7;
      uVar41 = uVar41 >> 0x19 | uVar41 << 7;
      uVar19 = uVar6 >> 0x19 | uVar6 << 7;
      uVar36 = uVar46 + uVar36;
      uVar52 = uVar28 + uVar52;
      uVar29 = uVar41 + uVar29;
      uVar38 = uVar38 + uVar19;
      uVar13 = uVar13 ^ uVar36;
      uVar45 = uVar52 ^ uVar45;
      uVar48 = uVar29 ^ uVar48;
      uVar22 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar14 = uVar38 ^ uVar14;
      uVar13 = uVar45 >> 0x10 | uVar45 << 0x10;
      uVar45 = uVar48 >> 0x10 | uVar48 << 0x10;
      uVar48 = uVar14 >> 0x10 | uVar14 << 0x10;
      uVar31 = uVar22 + uVar31;
      uVar35 = uVar13 + uVar35;
      uVar49 = uVar45 + uVar49;
      uVar46 = uVar31 ^ uVar46;
      uVar28 = uVar35 ^ uVar28;
      uVar41 = uVar49 ^ uVar41;
      uVar53 = uVar48 + uVar53;
      uVar14 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar19 = uVar53 ^ uVar19;
      uVar24 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar5 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar52 = uVar14 + uVar52;
      uVar36 = uVar24 + uVar36;
      uVar29 = uVar5 + uVar29;
      uVar13 = uVar52 ^ uVar13;
      uVar38 = uVar19 + uVar38;
      uVar22 = uVar36 ^ uVar22;
      uVar45 = uVar29 ^ uVar45;
      uVar48 = uVar38 ^ uVar48;
      uVar41 = uVar13 >> 0x18 | uVar13 << 8;
      uVar13 = uVar22 >> 0x18 | uVar22 << 8;
      uVar46 = uVar45 >> 0x18 | uVar45 << 8;
      uVar28 = uVar48 >> 0x18 | uVar48 << 8;
      uVar35 = uVar41 + uVar35;
      uVar31 = uVar13 + uVar31;
      uVar49 = uVar46 + uVar49;
      uVar14 = uVar35 ^ uVar14;
      uVar53 = uVar28 + uVar53;
      uVar24 = uVar31 ^ uVar24;
      uVar5 = uVar49 ^ uVar5;
      uVar45 = uVar14 >> 0x19 | uVar14 << 7;
      uVar19 = uVar53 ^ uVar19;
      uVar48 = uVar24 >> 0x19 | uVar24 << 7;
      uVar14 = uVar5 >> 0x19 | uVar5 << 7;
      uVar19 = uVar19 >> 0x19 | uVar19 << 7;
    } while (iVar34 != 0);
    uVar31 = (uint)(*(ushort *)(lVar1 + 4) >> 8) | (*(ushort *)(lVar1 + 4) & 0xff00ff) << 8;
    uVar32 = (ulong)uVar31;
    if (uVar31 == 0) {
      uVar31 = 0;
    }
    else {
      uVar36 = uVar36 + 0x61707865;
      puVar37 = (uint *)((ulong)(uVar27 + 0xc) + lVar56 + 8);
      do {
        if (((((uint)(byte)puVar37[-2] ^ uVar36 & 0xff) == 0xff) &&
            (((uint)*(byte *)((long)puVar37 + -7) ^ uVar36 >> 8 & 0xff) == 0xa9)) &&
           ((((uint)*(byte *)((long)puVar37 + -6) ^ uVar36 >> 0x10 & 0xff) == 0x5b &&
            (((uint)*(byte *)((long)puVar37 + -5) ^ uVar36 >> 0x18) == 0x27)))) {
          uVar31 = (*puVar37 & 0xff00ff00) >> 8 | (*puVar37 & 0xff00ff) << 8;
          uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
          break;
        }
        uVar32 = uVar32 - 1;
        puVar37 = puVar37 + 4;
        uVar31 = 0;
      } while (uVar32 != 0);
    }
    uVar28 = 0;
    uVar45 = 0x1f;
    uVar46 = 0xe18340a0;
    uVar13 = 0x7afcaf75;
    iVar34 = 10;
    uVar41 = 0x61707865;
    uVar29 = 0x3320646e;
    uVar38 = 0x79622d32;
    uVar36 = 0x6b206574;
    *(uint *)(lVar15 + 0x24) = uVar31;
    uVar48 = uVar33;
    uVar49 = local_200;
    uVar35 = uVar54;
    uVar14 = uVar50;
    uVar22 = uVar55;
    uVar52 = uVar47;
    uVar19 = uVar43;
    uVar53 = uVar39;
    do {
      uVar28 = uVar28 ^ uVar41 + uVar22;
      uVar46 = uVar46 ^ uVar38 + uVar48;
      uVar13 = uVar13 ^ uVar29 + uVar14;
      uVar6 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar45 = uVar45 ^ uVar36 + uVar19;
      uVar5 = uVar46 >> 0x10 | uVar46 << 0x10;
      uVar24 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
      uVar53 = uVar6 + uVar53;
      iVar34 = iVar34 + -1;
      uVar35 = uVar5 + uVar35;
      uVar52 = uVar24 + uVar52;
      uVar28 = uVar53 ^ uVar22;
      uVar46 = uVar35 ^ uVar48;
      uVar49 = uVar45 + uVar49;
      uVar13 = uVar52 ^ uVar14;
      uVar7 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar28 = uVar49 ^ uVar19;
      uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
      uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar29 = uVar13 + uVar29 + uVar14;
      uVar41 = uVar7 + uVar41 + uVar22;
      uVar38 = uVar46 + uVar38 + uVar48;
      uVar36 = uVar28 + uVar36 + uVar19;
      uVar24 = uVar29 ^ uVar24;
      uVar5 = uVar38 ^ uVar5;
      uVar45 = uVar36 ^ uVar45;
      uVar6 = uVar41 ^ uVar6;
      uVar14 = uVar24 >> 0x18 | uVar24 << 8;
      uVar19 = uVar5 >> 0x18 | uVar5 << 8;
      uVar45 = uVar45 >> 0x18 | uVar45 << 8;
      uVar48 = uVar6 >> 0x18 | uVar6 << 8;
      uVar52 = uVar14 + uVar52;
      uVar35 = uVar19 + uVar35;
      uVar49 = uVar45 + uVar49;
      uVar53 = uVar48 + uVar53;
      uVar13 = uVar52 ^ uVar13;
      uVar46 = uVar35 ^ uVar46;
      uVar28 = uVar49 ^ uVar28;
      uVar7 = uVar53 ^ uVar7;
      uVar13 = uVar13 >> 0x19 | uVar13 << 7;
      uVar46 = uVar46 >> 0x19 | uVar46 << 7;
      uVar28 = uVar28 >> 0x19 | uVar28 << 7;
      uVar22 = uVar7 >> 0x19 | uVar7 << 7;
      uVar41 = uVar13 + uVar41;
      uVar29 = uVar46 + uVar29;
      uVar38 = uVar28 + uVar38;
      uVar36 = uVar36 + uVar22;
      uVar45 = uVar45 ^ uVar41;
      uVar48 = uVar29 ^ uVar48;
      uVar14 = uVar38 ^ uVar14;
      uVar24 = uVar45 >> 0x10 | uVar45 << 0x10;
      uVar19 = uVar36 ^ uVar19;
      uVar45 = uVar48 >> 0x10 | uVar48 << 0x10;
      uVar48 = uVar14 >> 0x10 | uVar14 << 0x10;
      uVar14 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar35 = uVar24 + uVar35;
      uVar49 = uVar45 + uVar49;
      uVar53 = uVar48 + uVar53;
      uVar13 = uVar35 ^ uVar13;
      uVar46 = uVar49 ^ uVar46;
      uVar28 = uVar53 ^ uVar28;
      uVar52 = uVar14 + uVar52;
      uVar19 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar22 = uVar52 ^ uVar22;
      uVar5 = uVar13 >> 0x14 | uVar13 << 0xc;
      uVar6 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar29 = uVar19 + uVar29;
      uVar41 = uVar5 + uVar41;
      uVar38 = uVar6 + uVar38;
      uVar45 = uVar29 ^ uVar45;
      uVar36 = uVar22 + uVar36;
      uVar24 = uVar41 ^ uVar24;
      uVar48 = uVar38 ^ uVar48;
      uVar14 = uVar36 ^ uVar14;
      uVar28 = uVar45 >> 0x18 | uVar45 << 8;
      uVar45 = uVar24 >> 0x18 | uVar24 << 8;
      uVar13 = uVar48 >> 0x18 | uVar48 << 8;
      uVar46 = uVar14 >> 0x18 | uVar14 << 8;
      uVar49 = uVar28 + uVar49;
      uVar35 = uVar45 + uVar35;
      uVar53 = uVar13 + uVar53;
      uVar19 = uVar49 ^ uVar19;
      uVar52 = uVar46 + uVar52;
      uVar5 = uVar35 ^ uVar5;
      uVar6 = uVar53 ^ uVar6;
      uVar48 = uVar19 >> 0x19 | uVar19 << 7;
      uVar22 = uVar52 ^ uVar22;
      uVar14 = uVar5 >> 0x19 | uVar5 << 7;
      uVar19 = uVar6 >> 0x19 | uVar6 << 7;
      uVar22 = uVar22 >> 0x19 | uVar22 << 7;
    } while (iVar34 != 0);
    uVar35 = (uint)(*(ushort *)(lVar1 + 4) >> 8) | (*(ushort *)(lVar1 + 4) & 0xff00ff) << 8;
    uVar32 = (ulong)uVar35;
    if (uVar35 == 0) {
      uVar35 = 0;
    }
    else {
      uVar41 = uVar41 + 0x61707865;
      puVar37 = (uint *)((ulong)(uVar27 + 0xc) + lVar56 + 8);
      do {
        if ((((((uint)(byte)puVar37[-2] ^ uVar41 & 0xff) == 0xc9) &&
             (((uint)*(byte *)((long)puVar37 + -7) ^ uVar41 >> 8 & 0xff) == 0xfa)) &&
            (((uint)*(byte *)((long)puVar37 + -6) ^ uVar41 >> 0x10 & 0xff) == 0xea)) &&
           (((uint)*(byte *)((long)puVar37 + -5) ^ uVar41 >> 0x18) == 0xbc)) {
          uVar35 = (*puVar37 & 0xff00ff00) >> 8 | (*puVar37 & 0xff00ff) << 8;
          uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
          break;
        }
        uVar32 = uVar32 - 1;
        puVar37 = puVar37 + 4;
        uVar35 = 0;
      } while (uVar32 != 0);
    }
    uVar46 = 0;
    uVar48 = 0x20;
    uVar13 = 0xb7115326;
    uVar45 = 0x82595069;
    iVar34 = 10;
    uVar28 = 0x61707865;
    uVar38 = 0x3320646e;
    uVar36 = 0x79622d32;
    uVar41 = 0x6b206574;
    *(uint *)(lVar15 + 0x28) = uVar35;
    uVar24 = uVar55;
    uVar14 = uVar33;
    uVar53 = local_200;
    uVar49 = uVar54;
    uVar19 = uVar50;
    uVar52 = uVar39;
    uVar29 = uVar47;
    uVar22 = uVar43;
    do {
      uVar46 = uVar46 ^ uVar28 + uVar24;
      uVar13 = uVar13 ^ uVar36 + uVar14;
      uVar45 = uVar45 ^ uVar38 + uVar19;
      uVar7 = uVar46 >> 0x10 | uVar46 << 0x10;
      uVar48 = uVar48 ^ uVar41 + uVar22;
      uVar6 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar5 = uVar45 >> 0x10 | uVar45 << 0x10;
      uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
      uVar52 = uVar7 + uVar52;
      iVar34 = iVar34 + -1;
      uVar49 = uVar6 + uVar49;
      uVar29 = uVar5 + uVar29;
      uVar46 = uVar52 ^ uVar24;
      uVar13 = uVar49 ^ uVar14;
      uVar53 = uVar48 + uVar53;
      uVar45 = uVar29 ^ uVar19;
      uVar8 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar46 = uVar53 ^ uVar22;
      uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
      uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
      uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar38 = uVar45 + uVar38 + uVar19;
      uVar28 = uVar8 + uVar28 + uVar24;
      uVar36 = uVar13 + uVar36 + uVar14;
      uVar41 = uVar46 + uVar41 + uVar22;
      uVar5 = uVar38 ^ uVar5;
      uVar6 = uVar36 ^ uVar6;
      uVar48 = uVar41 ^ uVar48;
      uVar7 = uVar28 ^ uVar7;
      uVar19 = uVar5 >> 0x18 | uVar5 << 8;
      uVar22 = uVar6 >> 0x18 | uVar6 << 8;
      uVar48 = uVar48 >> 0x18 | uVar48 << 8;
      uVar14 = uVar7 >> 0x18 | uVar7 << 8;
      uVar29 = uVar19 + uVar29;
      uVar49 = uVar22 + uVar49;
      uVar53 = uVar48 + uVar53;
      uVar52 = uVar14 + uVar52;
      uVar45 = uVar29 ^ uVar45;
      uVar13 = uVar49 ^ uVar13;
      uVar46 = uVar53 ^ uVar46;
      uVar8 = uVar52 ^ uVar8;
      uVar45 = uVar45 >> 0x19 | uVar45 << 7;
      uVar13 = uVar13 >> 0x19 | uVar13 << 7;
      uVar46 = uVar46 >> 0x19 | uVar46 << 7;
      uVar24 = uVar8 >> 0x19 | uVar8 << 7;
      uVar28 = uVar45 + uVar28;
      uVar38 = uVar13 + uVar38;
      uVar36 = uVar46 + uVar36;
      uVar41 = uVar41 + uVar24;
      uVar48 = uVar48 ^ uVar28;
      uVar14 = uVar38 ^ uVar14;
      uVar19 = uVar36 ^ uVar19;
      uVar5 = uVar48 >> 0x10 | uVar48 << 0x10;
      uVar22 = uVar41 ^ uVar22;
      uVar48 = uVar14 >> 0x10 | uVar14 << 0x10;
      uVar14 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar19 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar49 = uVar5 + uVar49;
      uVar53 = uVar48 + uVar53;
      uVar52 = uVar14 + uVar52;
      uVar45 = uVar49 ^ uVar45;
      uVar13 = uVar53 ^ uVar13;
      uVar46 = uVar52 ^ uVar46;
      uVar29 = uVar19 + uVar29;
      uVar22 = uVar13 >> 0x14 | uVar13 << 0xc;
      uVar24 = uVar29 ^ uVar24;
      uVar6 = uVar45 >> 0x14 | uVar45 << 0xc;
      uVar7 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar38 = uVar22 + uVar38;
      uVar28 = uVar6 + uVar28;
      uVar36 = uVar7 + uVar36;
      uVar48 = uVar38 ^ uVar48;
      uVar41 = uVar24 + uVar41;
      uVar5 = uVar28 ^ uVar5;
      uVar14 = uVar36 ^ uVar14;
      uVar19 = uVar41 ^ uVar19;
      uVar46 = uVar48 >> 0x18 | uVar48 << 8;
      uVar48 = uVar5 >> 0x18 | uVar5 << 8;
      uVar45 = uVar14 >> 0x18 | uVar14 << 8;
      uVar13 = uVar19 >> 0x18 | uVar19 << 8;
      uVar53 = uVar46 + uVar53;
      uVar49 = uVar48 + uVar49;
      uVar52 = uVar45 + uVar52;
      uVar22 = uVar53 ^ uVar22;
      uVar29 = uVar13 + uVar29;
      uVar6 = uVar49 ^ uVar6;
      uVar7 = uVar52 ^ uVar7;
      uVar14 = uVar22 >> 0x19 | uVar22 << 7;
      uVar24 = uVar29 ^ uVar24;
      uVar19 = uVar6 >> 0x19 | uVar6 << 7;
      uVar22 = uVar7 >> 0x19 | uVar7 << 7;
      uVar24 = uVar24 >> 0x19 | uVar24 << 7;
    } while (iVar34 != 0);
    uVar49 = (uint)(*(ushort *)(lVar1 + 4) >> 8) | (*(ushort *)(lVar1 + 4) & 0xff00ff) << 8;
    uVar32 = (ulong)uVar49;
    if (uVar49 == 0) {
      uVar49 = 0;
    }
    else {
      uVar28 = uVar28 + 0x61707865;
      puVar37 = (uint *)((ulong)(uVar27 + 0xc) + lVar56 + 8);
      do {
        if (((((uint)(byte)puVar37[-2] ^ uVar28 & 0xff) == 0x3a) &&
            (((uint)*(byte *)((long)puVar37 + -7) ^ uVar28 >> 8 & 0xff) == 0xdc)) &&
           ((((uint)*(byte *)((long)puVar37 + -6) ^ uVar28 >> 0x10 & 0xff) == 0x6b &&
            (((uint)*(byte *)((long)puVar37 + -5) ^ uVar28 >> 0x18) == 0x8f)))) {
          uVar49 = (*puVar37 & 0xff00ff00) >> 8 | (*puVar37 & 0xff00ff) << 8;
          uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
          break;
        }
        uVar32 = uVar32 - 1;
        puVar37 = puVar37 + 4;
        uVar49 = 0;
      } while (uVar32 != 0);
    }
    uVar28 = 0;
    *(uint *)(lVar15 + 0x2c) = uVar49;
    uVar45 = 0x21;
    uVar46 = 0x5f7c283a;
    uVar13 = 0x16679b2d;
    iVar34 = 10;
    uVar41 = 0x61707865;
    uVar29 = 0x3320646e;
    uVar38 = 0x79622d32;
    uVar36 = 0x6b206574;
    uVar22 = uVar55;
    uVar48 = uVar33;
    uVar53 = local_200;
    uVar52 = uVar39;
    uVar49 = uVar54;
    uVar19 = uVar43;
    uVar14 = uVar50;
    do {
      uVar28 = uVar28 ^ uVar41 + uVar22;
      uVar46 = uVar46 ^ uVar38 + uVar48;
      uVar13 = uVar13 ^ uVar29 + uVar14;
      uVar6 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar45 = uVar45 ^ uVar36 + uVar19;
      uVar5 = uVar46 >> 0x10 | uVar46 << 0x10;
      uVar24 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
      uVar52 = uVar6 + uVar52;
      iVar34 = iVar34 + -1;
      uVar49 = uVar5 + uVar49;
      uVar47 = uVar24 + uVar47;
      uVar28 = uVar52 ^ uVar22;
      uVar46 = uVar49 ^ uVar48;
      uVar53 = uVar45 + uVar53;
      uVar13 = uVar47 ^ uVar14;
      uVar7 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar28 = uVar53 ^ uVar19;
      uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
      uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar29 = uVar13 + uVar29 + uVar14;
      uVar41 = uVar7 + uVar41 + uVar22;
      uVar38 = uVar46 + uVar38 + uVar48;
      uVar36 = uVar28 + uVar36 + uVar19;
      uVar24 = uVar29 ^ uVar24;
      uVar5 = uVar38 ^ uVar5;
      uVar45 = uVar36 ^ uVar45;
      uVar6 = uVar41 ^ uVar6;
      uVar14 = uVar24 >> 0x18 | uVar24 << 8;
      uVar19 = uVar5 >> 0x18 | uVar5 << 8;
      uVar45 = uVar45 >> 0x18 | uVar45 << 8;
      uVar48 = uVar6 >> 0x18 | uVar6 << 8;
      uVar47 = uVar14 + uVar47;
      uVar49 = uVar19 + uVar49;
      uVar53 = uVar45 + uVar53;
      uVar52 = uVar48 + uVar52;
      uVar13 = uVar47 ^ uVar13;
      uVar46 = uVar49 ^ uVar46;
      uVar28 = uVar53 ^ uVar28;
      uVar7 = uVar52 ^ uVar7;
      uVar13 = uVar13 >> 0x19 | uVar13 << 7;
      uVar46 = uVar46 >> 0x19 | uVar46 << 7;
      uVar28 = uVar28 >> 0x19 | uVar28 << 7;
      uVar22 = uVar7 >> 0x19 | uVar7 << 7;
      uVar41 = uVar13 + uVar41;
      uVar29 = uVar46 + uVar29;
      uVar38 = uVar28 + uVar38;
      uVar36 = uVar36 + uVar22;
      uVar45 = uVar45 ^ uVar41;
      uVar48 = uVar29 ^ uVar48;
      uVar14 = uVar38 ^ uVar14;
      uVar24 = uVar45 >> 0x10 | uVar45 << 0x10;
      uVar19 = uVar36 ^ uVar19;
      uVar45 = uVar48 >> 0x10 | uVar48 << 0x10;
      uVar48 = uVar14 >> 0x10 | uVar14 << 0x10;
      uVar14 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar49 = uVar24 + uVar49;
      uVar53 = uVar45 + uVar53;
      uVar52 = uVar48 + uVar52;
      uVar13 = uVar49 ^ uVar13;
      uVar46 = uVar53 ^ uVar46;
      uVar28 = uVar52 ^ uVar28;
      uVar47 = uVar14 + uVar47;
      uVar19 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar22 = uVar47 ^ uVar22;
      uVar5 = uVar13 >> 0x14 | uVar13 << 0xc;
      uVar6 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar29 = uVar19 + uVar29;
      uVar41 = uVar5 + uVar41;
      uVar38 = uVar6 + uVar38;
      uVar45 = uVar29 ^ uVar45;
      uVar36 = uVar22 + uVar36;
      uVar24 = uVar41 ^ uVar24;
      uVar48 = uVar38 ^ uVar48;
      uVar14 = uVar36 ^ uVar14;
      uVar28 = uVar45 >> 0x18 | uVar45 << 8;
      uVar45 = uVar24 >> 0x18 | uVar24 << 8;
      uVar13 = uVar48 >> 0x18 | uVar48 << 8;
      uVar46 = uVar14 >> 0x18 | uVar14 << 8;
      uVar53 = uVar28 + uVar53;
      uVar49 = uVar45 + uVar49;
      uVar52 = uVar13 + uVar52;
      uVar19 = uVar53 ^ uVar19;
      uVar47 = uVar46 + uVar47;
      uVar5 = uVar49 ^ uVar5;
      uVar6 = uVar52 ^ uVar6;
      uVar48 = uVar19 >> 0x19 | uVar19 << 7;
      uVar22 = uVar47 ^ uVar22;
      uVar14 = uVar5 >> 0x19 | uVar5 << 7;
      uVar19 = uVar6 >> 0x19 | uVar6 << 7;
      uVar22 = uVar22 >> 0x19 | uVar22 << 7;
    } while (iVar34 != 0);
    uVar49 = (uint)(*(ushort *)(lVar1 + 4) >> 8) | (*(ushort *)(lVar1 + 4) & 0xff00ff) << 8;
    uVar32 = (ulong)uVar49;
    if (uVar49 == 0) {
      uVar49 = 0;
    }
    else {
      uVar41 = uVar41 + 0x61707865;
      puVar37 = (uint *)((ulong)(uVar27 + 0xc) + lVar56 + 8);
      do {
        if (((((uint)(byte)puVar37[-2] ^ uVar41 & 0xff) == 0x37) &&
            (((uint)*(byte *)((long)puVar37 + -7) ^ uVar41 >> 8 & 0xff) == 0xb5)) &&
           ((((uint)*(byte *)((long)puVar37 + -6) ^ uVar41 >> 0x10 & 0xff) == 0xe2 &&
            (((uint)*(byte *)((long)puVar37 + -5) ^ uVar41 >> 0x18) == 0xed)))) {
          uVar49 = (*puVar37 & 0xff00ff00) >> 8 | (*puVar37 & 0xff00ff) << 8;
          uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
          break;
        }
        uVar32 = uVar32 - 1;
        puVar37 = puVar37 + 4;
        uVar49 = 0;
      } while (uVar32 != 0);
    }
    uVar53 = 0x7b03ee4a;
    *(uint *)(lVar15 + 0x30) = uVar49;
    local_198 = auVar11;
    if ((((local_230 == 0) || (uVar26 == 0)) || (uVar31 == 0)) || (uVar35 == 0)) {
LAB_004dd610:
      FUN_0049b670(lVar15);
    }
    else {
      if (uVar40 != 0) {
        if (uVar30 != 0) {
LAB_004dca3c:
          uVar30 = 0x7b03ee4a;
          uVar53 = 0;
          uVar29 = 0x23;
          uVar47 = 0xf826e08f;
          uVar52 = 0xd80fe898;
          iVar34 = 10;
          uVar49 = 0x61707865;
          uVar40 = 0x3320646e;
          uVar31 = 0x79622d32;
          uVar35 = 0x6b206574;
          do {
            uVar53 = uVar53 ^ uVar49 + uVar55;
            uVar52 = uVar52 ^ uVar40 + uVar50;
            uVar47 = uVar47 ^ uVar31 + uVar33;
            uVar41 = uVar53 >> 0x10 | uVar53 << 0x10;
            uVar29 = uVar29 ^ uVar35 + uVar43;
            uVar38 = uVar52 >> 0x10 | uVar52 << 0x10;
            uVar36 = uVar47 >> 0x10 | uVar47 << 0x10;
            uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
            uVar39 = uVar41 + uVar39;
            iVar34 = iVar34 + -1;
            uVar30 = uVar38 + uVar30;
            uVar54 = uVar36 + uVar54;
            uVar53 = uVar39 ^ uVar55;
            uVar52 = uVar30 ^ uVar50;
            uVar47 = uVar54 ^ uVar33;
            local_200 = uVar29 + local_200;
            uVar28 = uVar53 >> 0x14 | uVar53 << 0xc;
            uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
            uVar53 = local_200 ^ uVar43;
            uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
            uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
            uVar40 = uVar52 + uVar40 + uVar50;
            uVar49 = uVar28 + uVar49 + uVar55;
            uVar31 = uVar47 + uVar31 + uVar33;
            uVar35 = uVar53 + uVar35 + uVar43;
            uVar38 = uVar40 ^ uVar38;
            uVar36 = uVar31 ^ uVar36;
            uVar41 = uVar49 ^ uVar41;
            uVar29 = uVar35 ^ uVar29;
            uVar33 = uVar38 >> 0x18 | uVar38 << 8;
            uVar36 = uVar36 >> 0x18 | uVar36 << 8;
            uVar38 = uVar41 >> 0x18 | uVar41 << 8;
            uVar29 = uVar29 >> 0x18 | uVar29 << 8;
            uVar30 = uVar33 + uVar30;
            uVar54 = uVar36 + uVar54;
            uVar39 = uVar38 + uVar39;
            uVar52 = uVar30 ^ uVar52;
            uVar47 = uVar54 ^ uVar47;
            local_200 = uVar29 + local_200;
            uVar28 = uVar39 ^ uVar28;
            uVar52 = uVar52 >> 0x19 | uVar52 << 7;
            uVar47 = uVar47 >> 0x19 | uVar47 << 7;
            uVar53 = local_200 ^ uVar53;
            uVar41 = uVar28 >> 0x19 | uVar28 << 7;
            uVar53 = uVar53 >> 0x19 | uVar53 << 7;
            uVar49 = uVar52 + uVar49;
            uVar40 = uVar47 + uVar40;
            uVar35 = uVar35 + uVar41;
            uVar29 = uVar29 ^ uVar49;
            uVar38 = uVar40 ^ uVar38;
            uVar31 = uVar53 + uVar31;
            uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
            uVar36 = uVar35 ^ uVar36;
            uVar33 = uVar31 ^ uVar33;
            uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
            uVar43 = uVar36 >> 0x10 | uVar36 << 0x10;
            uVar36 = uVar33 >> 0x10 | uVar33 << 0x10;
            uVar54 = uVar29 + uVar54;
            local_200 = uVar38 + local_200;
            uVar39 = uVar36 + uVar39;
            uVar52 = uVar54 ^ uVar52;
            uVar47 = local_200 ^ uVar47;
            uVar30 = uVar43 + uVar30;
            uVar53 = uVar39 ^ uVar53;
            uVar33 = uVar52 >> 0x14 | uVar52 << 0xc;
            uVar28 = uVar47 >> 0x14 | uVar47 << 0xc;
            uVar41 = uVar30 ^ uVar41;
            uVar46 = uVar53 >> 0x14 | uVar53 << 0xc;
            uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
            uVar49 = uVar33 + uVar49;
            uVar40 = uVar28 + uVar40;
            uVar31 = uVar46 + uVar31;
            uVar29 = uVar49 ^ uVar29;
            uVar35 = uVar41 + uVar35;
            uVar38 = uVar40 ^ uVar38;
            uVar36 = uVar31 ^ uVar36;
            uVar29 = uVar29 >> 0x18 | uVar29 << 8;
            uVar43 = uVar35 ^ uVar43;
            uVar53 = uVar38 >> 0x18 | uVar38 << 8;
            uVar52 = uVar36 >> 0x18 | uVar36 << 8;
            uVar47 = uVar43 >> 0x18 | uVar43 << 8;
            uVar54 = uVar29 + uVar54;
            local_200 = uVar53 + local_200;
            uVar39 = uVar52 + uVar39;
            uVar33 = uVar54 ^ uVar33;
            uVar28 = local_200 ^ uVar28;
            uVar30 = uVar47 + uVar30;
            uVar46 = uVar39 ^ uVar46;
            uVar50 = uVar33 >> 0x19 | uVar33 << 7;
            uVar41 = uVar30 ^ uVar41;
            uVar33 = uVar28 >> 0x19 | uVar28 << 7;
            uVar43 = uVar46 >> 0x19 | uVar46 << 7;
            uVar55 = uVar41 >> 0x19 | uVar41 << 7;
          } while (iVar34 != 0);
          uVar30 = (uint)(*(ushort *)(lVar1 + 4) >> 8) | (*(ushort *)(lVar1 + 4) & 0xff00ff) << 8;
          uVar32 = (ulong)uVar30;
          if (uVar30 != 0) {
            uVar49 = uVar49 + 0x61707865;
            puVar37 = (uint *)((ulong)(uVar27 + 0xc) + lVar56 + 8);
            do {
              if ((((((uint)(byte)puVar37[-2] ^ uVar49 & 0xff) == 0x6b) &&
                   (((uint)*(byte *)((long)puVar37 + -7) ^ uVar49 >> 8 & 0xff) == 8)) &&
                  (((uint)*(byte *)((long)puVar37 + -6) ^ uVar49 >> 0x10 & 0xff) == 0xda)) &&
                 (((uint)*(byte *)((long)puVar37 + -5) ^ uVar49 >> 0x18) == 0x6f)) {
                uVar27 = (*puVar37 & 0xff00ff00) >> 8 | (*puVar37 & 0xff00ff) << 8;
                uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
                if (uVar27 != 0) {
                  uVar4 = *(ushort *)(lVar56 + (ulong)uVar27 + 4);
                  uVar27 = (uint)(uVar4 >> 8) | (uVar4 & 0xff00ff) << 8;
                  goto LAB_004dcf8c;
                }
                break;
              }
              uVar32 = uVar32 - 1;
              puVar37 = puVar37 + 4;
            } while (uVar32 != 0);
          }
          uVar27 = 0xffff;
LAB_004dcf8c:
          *(uint *)(lVar15 + 0x14) = uVar27;
          *(undefined4 *)(lVar15 + 0x34) = 0xffffffff;
          uVar4 = *(ushort *)(lVar56 + (ulong)local_230 + 2);
          *(undefined4 *)(lVar15 + 0x38) = 0;
          uVar27 = (uint)(uVar4 >> 8) | (uVar4 & 0xff00ff) << 8;
          uVar32 = (ulong)uVar27;
          if (uVar27 != 0) {
            iVar34 = 0;
            uVar27 = local_230 + 4;
            do {
              puVar2 = (ushort *)(lVar56 + (ulong)uVar27);
              uVar4 = *puVar2 >> 8 | *puVar2 << 8;
              if ((uVar4 == 0) ||
                 ((uVar4 == 3 &&
                  ((uVar4 = puVar2[1] >> 8 | puVar2[1] << 8, uVar4 == 10 || (uVar4 == 1)))))) {
                uVar30 = (*(uint *)(puVar2 + 2) & 0xff00ff00) >> 8 |
                         (*(uint *)(puVar2 + 2) & 0xff00ff) << 8;
                iVar34 = (uVar30 >> 0x10 | uVar30 << 0x10) + local_230;
                *(int *)(lVar15 + 0x38) = iVar34;
              }
              uVar32 = uVar32 - 1;
              uVar27 = uVar27 + 8;
            } while (uVar32 != 0);
            if (iVar34 != 0) {
              uVar4 = *(ushort *)(lVar56 + (int)uVar26 + 0x32);
              *(uint *)(lVar15 + 0x3c) = (uint)(uVar4 >> 8) | (uVar4 & 0xff00ff) << 8;
              *(long *)(param_2 + 0x90) = lVar15;
              fVar57 = *(float *)(**(long **)(*(long *)(param_2 + 0x80) + 0x28) + 0x3c);
              if ((*(char *)(param_2 + 0x35) == '\x01') && (*(float *)(param_2 + 0x3c) == 0.0)) {
                *(float *)(param_2 + 0x3c) = fVar57;
              }
              lVar56 = *(long *)(lVar15 + 8) + (long)*(int *)(lVar15 + 0x24);
              fVar58 = 1.0 / (float)(int)(((int)(short)((ushort)*(byte *)(lVar56 + 4) << 8) |
                                          (uint)*(byte *)(lVar56 + 5)) -
                                         ((int)(short)((ushort)*(byte *)(lVar56 + 6) << 8) |
                                         (uint)*(byte *)(lVar56 + 7)));
              if (((*(char *)(param_2 + 0x35) != '\0') && (*(float *)(param_2 + 0x3c) != 0.0)) &&
                 (fVar57 != 0.0)) {
                fVar58 = fVar58 * (*(float *)(param_2 + 0x3c) / fVar57);
              }
              uVar16 = 1;
              *(float *)(lVar15 + 0xa0) = *(float *)(param_2 + 0x74) * fVar58;
              if (*(long *)(lVar9 + 0x28) == local_78) {
                return;
              }
              goto LAB_004dd0e8;
            }
            goto LAB_004dd60c;
          }
        }
        goto LAB_004dd610;
      }
      uVar29 = 0;
      uVar41 = 0x22;
      uVar38 = 0xd1b443e2;
      local_19c = 2;
      uVar36 = 0x19acc0f8;
      iVar34 = 10;
      uVar47 = 0x61707865;
      uVar35 = 0x3320646e;
      uVar49 = 0x79622d32;
      uVar52 = 0x6b206574;
      local_1a0 = 0;
      local_1a8 = 0;
      uVar31 = uVar39;
      uVar45 = uVar55;
      uVar46 = uVar50;
      uVar30 = uVar54;
      uVar40 = local_200;
      uVar28 = uVar33;
      uVar13 = uVar43;
      do {
        uVar29 = uVar29 ^ uVar47 + uVar45;
        uVar38 = uVar38 ^ uVar49 + uVar28;
        uVar36 = uVar36 ^ uVar35 + uVar46;
        uVar48 = uVar29 >> 0x10 | uVar29 << 0x10;
        uVar41 = uVar41 ^ uVar52 + uVar13;
        uVar19 = uVar38 >> 0x10 | uVar38 << 0x10;
        uVar14 = uVar36 >> 0x10 | uVar36 << 0x10;
        uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
        uVar31 = uVar48 + uVar31;
        iVar34 = iVar34 + -1;
        uVar30 = uVar19 + uVar30;
        uVar53 = uVar14 + uVar53;
        uVar29 = uVar31 ^ uVar45;
        uVar38 = uVar30 ^ uVar28;
        uVar40 = uVar41 + uVar40;
        uVar36 = uVar53 ^ uVar46;
        uVar22 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar29 = uVar40 ^ uVar13;
        uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
        uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar47 = uVar22 + uVar47 + uVar45;
        uVar35 = uVar36 + uVar35 + uVar46;
        uVar49 = uVar38 + uVar49 + uVar28;
        uVar52 = uVar29 + uVar52 + uVar13;
        uVar48 = uVar47 ^ uVar48;
        uVar14 = uVar35 ^ uVar14;
        uVar19 = uVar49 ^ uVar19;
        uVar28 = uVar48 >> 0x18 | uVar48 << 8;
        uVar41 = uVar52 ^ uVar41;
        uVar46 = uVar14 >> 0x18 | uVar14 << 8;
        uVar13 = uVar19 >> 0x18 | uVar19 << 8;
        uVar41 = uVar41 >> 0x18 | uVar41 << 8;
        uVar31 = uVar28 + uVar31;
        uVar53 = uVar46 + uVar53;
        uVar30 = uVar13 + uVar30;
        uVar22 = uVar31 ^ uVar22;
        uVar40 = uVar41 + uVar40;
        uVar36 = uVar53 ^ uVar36;
        uVar38 = uVar30 ^ uVar38;
        uVar29 = uVar40 ^ uVar29;
        uVar36 = uVar36 >> 0x19 | uVar36 << 7;
        uVar38 = uVar38 >> 0x19 | uVar38 << 7;
        uVar29 = uVar29 >> 0x19 | uVar29 << 7;
        uVar45 = uVar22 >> 0x19 | uVar22 << 7;
        uVar47 = uVar36 + uVar47;
        uVar35 = uVar38 + uVar35;
        uVar49 = uVar29 + uVar49;
        uVar52 = uVar52 + uVar45;
        uVar41 = uVar41 ^ uVar47;
        uVar28 = uVar35 ^ uVar28;
        uVar46 = uVar49 ^ uVar46;
        uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
        uVar13 = uVar52 ^ uVar13;
        uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
        uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
        uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
        uVar30 = uVar41 + uVar30;
        uVar40 = uVar28 + uVar40;
        uVar31 = uVar46 + uVar31;
        uVar36 = uVar30 ^ uVar36;
        uVar38 = uVar40 ^ uVar38;
        uVar29 = uVar31 ^ uVar29;
        uVar53 = uVar13 + uVar53;
        uVar48 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar14 = uVar38 >> 0x14 | uVar38 << 0xc;
        uVar45 = uVar53 ^ uVar45;
        uVar19 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar47 = uVar48 + uVar47;
        uVar35 = uVar14 + uVar35;
        uVar49 = uVar19 + uVar49;
        uVar52 = uVar45 + uVar52;
        uVar41 = uVar47 ^ uVar41;
        uVar28 = uVar35 ^ uVar28;
        uVar46 = uVar49 ^ uVar46;
        uVar41 = uVar41 >> 0x18 | uVar41 << 8;
        uVar13 = uVar52 ^ uVar13;
        uVar29 = uVar28 >> 0x18 | uVar28 << 8;
        uVar36 = uVar46 >> 0x18 | uVar46 << 8;
        uVar38 = uVar13 >> 0x18 | uVar13 << 8;
        uVar30 = uVar41 + uVar30;
        uVar40 = uVar29 + uVar40;
        uVar31 = uVar36 + uVar31;
        uVar48 = uVar30 ^ uVar48;
        uVar14 = uVar40 ^ uVar14;
        uVar53 = uVar38 + uVar53;
        uVar19 = uVar31 ^ uVar19;
        uVar28 = uVar14 >> 0x19 | uVar14 << 7;
        uVar45 = uVar53 ^ uVar45;
        uVar46 = uVar48 >> 0x19 | uVar48 << 7;
        uVar13 = uVar19 >> 0x19 | uVar19 << 7;
        uVar45 = uVar45 >> 0x19 | uVar45 << 7;
      } while (iVar34 != 0);
      uVar30 = (uint)(*(ushort *)(lVar1 + 4) >> 8) | (*(ushort *)(lVar1 + 4) & 0xff00ff) << 8;
      uVar32 = (ulong)uVar30;
      local_198 = auVar66;
      if (uVar30 != 0) {
        uVar47 = uVar47 + 0x61707865;
        puVar37 = (uint *)((ulong)(uVar27 + 0xc) + lVar56 + 8);
LAB_004dcee4:
        if (((((uint)(byte)puVar37[-2] ^ uVar47 & 0xff) != 0x8a) ||
            (((uint)*(byte *)((long)puVar37 + -7) ^ uVar47 >> 8 & 0xff) != 0xd6)) ||
           ((((uint)*(byte *)((long)puVar37 + -6) ^ uVar47 >> 0x10 & 0xff) != 0x87 ||
            (((uint)*(byte *)((long)puVar37 + -5) ^ uVar47 >> 0x18) != 0xe2)))) goto LAB_004dced8;
        uVar30 = (*puVar37 & 0xff00ff00) >> 8 | (*puVar37 & 0xff00ff) << 8;
        uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
        local_198 = auVar10;
        if (uVar30 != 0) {
          *(ulong *)(lVar15 + 0x40) = lVar56 + (ulong)uVar30;
          *(undefined8 *)(lVar15 + 0x48) = 0x2000000000000000;
          local_c0 = *(long *)(lVar15 + 0x40);
          uStack_b8._0_4_ = (int)*(undefined8 *)(lVar15 + 0x48);
          uStack_b8._4_4_ = (uint)((ulong)*(undefined8 *)(lVar15 + 0x48) >> 0x20);
          uVar40 = uStack_b8._4_4_;
          *(undefined8 *)(lVar15 + 0x88) = 0;
          *(undefined8 *)(lVar15 + 0x80) = 0;
          *(undefined8 *)(lVar15 + 0x98) = 0;
          *(undefined8 *)(lVar15 + 0x90) = 0;
          uVar30 = (int)uStack_b8 + 2U;
          if ((int)uStack_b8._4_4_ <= (int)((int)uStack_b8 + 2U)) {
            uVar30 = uStack_b8._4_4_;
          }
          uVar31 = uStack_b8._4_4_;
          if (-3 < (int)uStack_b8) {
            uVar31 = uVar30;
          }
          if ((int)uVar31 < (int)uStack_b8._4_4_) {
            uVar30 = (uint)*(byte *)(local_c0 + (int)uVar31);
          }
          else {
            uVar30 = 0;
          }
          if ((int)uVar30 < (int)uStack_b8._4_4_) {
            uVar31 = (uint)*(byte *)(local_c0 + (int)uVar30) << 8;
            uVar30 = uVar30 + 1;
          }
          else {
            uVar31 = 0;
            uVar30 = uStack_b8._4_4_;
          }
          uVar35 = uVar30;
          if ((int)uVar30 < (int)uStack_b8._4_4_) {
            uVar35 = uVar30 + 1;
            uVar31 = uVar31 | *(byte *)(local_c0 + (int)uVar30);
          }
          if (uVar31 != 0) {
            if ((int)uVar35 < (int)uStack_b8._4_4_) {
              uVar30 = (uint)*(byte *)(local_c0 + (int)uVar35);
              uVar35 = uVar35 + 1;
            }
            else {
              uVar30 = 0;
            }
            uVar35 = uVar35 + uVar30 * uVar31;
            uVar31 = uVar35;
            if ((int)uStack_b8._4_4_ <= (int)uVar35) {
              uVar31 = uStack_b8._4_4_;
            }
            uVar49 = uStack_b8._4_4_;
            if (-1 < (int)uVar35) {
              uVar49 = uVar31;
            }
            if (uVar30 == 0) {
              iVar34 = -1;
            }
            else {
              uVar31 = 0;
              do {
                uVar31 = uVar31 << 8;
                if ((int)uVar49 < (int)uStack_b8._4_4_) {
                  lVar17 = (long)(int)uVar49;
                  uVar49 = uVar49 + 1;
                  uVar31 = uVar31 | *(byte *)(local_c0 + lVar17);
                }
                uVar30 = uVar30 - 1;
              } while (uVar30 != 0);
              iVar34 = uVar31 - 1;
            }
            uVar49 = iVar34 + uVar49;
            uVar30 = uVar49;
            if ((int)uStack_b8._4_4_ <= (int)uVar49) {
              uVar30 = uStack_b8._4_4_;
            }
            uVar35 = uStack_b8._4_4_;
            if (-1 < (int)uVar49) {
              uVar35 = uVar30;
            }
          }
          if ((int)uVar35 < (int)uStack_b8._4_4_) {
            uVar30 = (uint)*(byte *)(local_c0 + (int)uVar35) << 8;
            uVar31 = uVar35 + 1;
          }
          else {
            uVar30 = 0;
            uVar31 = uVar35;
          }
          uVar49 = uVar31;
          if ((int)uVar31 < (int)uStack_b8._4_4_) {
            uVar49 = uVar31 + 1;
            uVar30 = uVar30 | *(byte *)(local_c0 + (int)uVar31);
          }
          if (uVar30 != 0) {
            if ((int)uVar49 < (int)uStack_b8._4_4_) {
              uVar31 = (uint)*(byte *)(local_c0 + (int)uVar49);
              uVar49 = uVar49 + 1;
            }
            else {
              uVar31 = 0;
            }
            uVar49 = uVar49 + uVar31 * uVar30;
            uVar30 = uVar49;
            if ((int)uStack_b8._4_4_ <= (int)uVar49) {
              uVar30 = uStack_b8._4_4_;
            }
            uVar53 = uStack_b8._4_4_;
            if (-1 < (int)uVar49) {
              uVar53 = uVar30;
            }
            if (uVar31 == 0) {
              iVar34 = -1;
            }
            else {
              uVar30 = 0;
              do {
                uVar30 = uVar30 << 8;
                if ((int)uVar53 < (int)uStack_b8._4_4_) {
                  lVar17 = (long)(int)uVar53;
                  uVar53 = uVar53 + 1;
                  uVar30 = uVar30 | *(byte *)(local_c0 + lVar17);
                }
                uVar31 = uVar31 - 1;
              } while (uVar31 != 0);
              iVar34 = uVar30 - 1;
            }
            uVar53 = iVar34 + uVar53;
            uVar30 = uVar53;
            if ((int)uStack_b8._4_4_ <= (int)uVar53) {
              uVar30 = uStack_b8._4_4_;
            }
            uVar49 = uStack_b8._4_4_;
            if (-1 < (int)uVar53) {
              uVar49 = uVar30;
            }
          }
          uStack_b8 = CONCAT44(uStack_b8._4_4_,uVar49);
          if ((int)(uVar49 - uVar35 | uVar35) < 0) {
            lVar17 = 0;
            lVar21 = 0;
          }
          else {
            lVar17 = 0;
            if ((int)uStack_b8._4_4_ < (int)uVar35) {
              lVar21 = 0;
            }
            else {
              lVar21 = 0;
              if ((int)uVar49 <= (int)uStack_b8._4_4_) {
                lVar21 = (ulong)(uVar49 - uVar35) << 0x20;
                lVar17 = local_c0 + (ulong)uVar35;
              }
            }
          }
          local_198 = FUN_004f0d88(lVar17,lVar21,0);
          if ((int)uVar49 < (int)uVar40) {
            uStack_b8 = CONCAT44(uStack_b8._4_4_,uVar49 + 1);
            uVar30 = (uint)*(byte *)(local_c0 + (int)uVar49) << 8;
            uVar49 = uVar49 + 1;
          }
          else {
            uVar30 = 0;
          }
          uVar31 = uVar49;
          if ((int)uVar49 < (int)uVar40) {
            uVar31 = uVar49 + 1;
            uStack_b8 = CONCAT44(uStack_b8._4_4_,uVar31);
            uVar30 = uVar30 | *(byte *)(local_c0 + (int)uVar49);
          }
          if (uVar30 != 0) {
            if ((int)uVar31 < (int)uVar40) {
              uVar35 = (uint)*(byte *)(local_c0 + (int)uVar31);
              uVar31 = uVar31 + 1;
            }
            else {
              uVar35 = 0;
            }
            uVar31 = uVar31 + uVar35 * uVar30;
            uVar30 = uVar31;
            if ((int)uVar40 <= (int)uVar31) {
              uVar30 = uVar40;
            }
            uVar49 = uVar40;
            if (-1 < (int)uVar31) {
              uVar49 = uVar30;
            }
            if (uVar35 == 0) {
              iVar34 = -1;
            }
            else {
              uVar30 = 0;
              do {
                uVar30 = uVar30 << 8;
                if ((int)uVar49 < (int)uVar40) {
                  lVar17 = (long)(int)uVar49;
                  uVar49 = uVar49 + 1;
                  uVar30 = uVar30 | *(byte *)(local_c0 + lVar17);
                }
                uVar35 = uVar35 - 1;
              } while (uVar35 != 0);
              iVar34 = uVar30 - 1;
            }
            uVar49 = iVar34 + uVar49;
            uVar30 = uVar49;
            if ((int)uVar40 <= (int)uVar49) {
              uVar30 = uVar40;
            }
            uVar31 = uVar40;
            if (-1 < (int)uVar49) {
              uVar31 = uVar30;
            }
            uStack_b8 = CONCAT44(uStack_b8._4_4_,uVar31);
          }
          if ((int)uVar31 < (int)uVar40) {
            uStack_b8 = CONCAT44(uStack_b8._4_4_,uVar31 + 1);
            uVar30 = (uint)*(byte *)(local_c0 + (int)uVar31) << 8;
            uVar35 = uVar31 + 1;
          }
          else {
            uVar30 = 0;
            uVar35 = uVar31;
          }
          uVar49 = uVar35;
          if ((int)uVar35 < (int)uVar40) {
            uVar49 = uVar35 + 1;
            uStack_b8 = CONCAT44(uStack_b8._4_4_,uVar49);
            uVar30 = uVar30 | *(byte *)(local_c0 + (int)uVar35);
          }
          if (uVar30 != 0) {
            if ((int)uVar49 < (int)uVar40) {
              uVar35 = (uint)*(byte *)(local_c0 + (int)uVar49);
              uVar49 = uVar49 + 1;
            }
            else {
              uVar35 = 0;
            }
            uVar49 = uVar49 + uVar35 * uVar30;
            uVar30 = uVar49;
            if ((int)uVar40 <= (int)uVar49) {
              uVar30 = uVar40;
            }
            uVar53 = uVar40;
            if (-1 < (int)uVar49) {
              uVar53 = uVar30;
            }
            if (uVar35 == 0) {
              iVar34 = -1;
            }
            else {
              uVar30 = 0;
              do {
                uVar30 = uVar30 << 8;
                if ((int)uVar53 < (int)uVar40) {
                  lVar17 = (long)(int)uVar53;
                  uVar53 = uVar53 + 1;
                  uVar30 = uVar30 | *(byte *)(local_c0 + lVar17);
                }
                uVar35 = uVar35 - 1;
              } while (uVar35 != 0);
              iVar34 = uVar30 - 1;
            }
            uVar53 = iVar34 + uVar53;
            uVar30 = uVar53;
            if ((int)uVar40 <= (int)uVar53) {
              uVar30 = uVar40;
            }
            uVar49 = uVar40;
            if (-1 < (int)uVar53) {
              uVar49 = uVar30;
            }
            uStack_b8 = CONCAT44(uStack_b8._4_4_,uVar49);
          }
          if ((int)(uVar49 - uVar31 | uVar31) < 0) {
            lVar17 = 0;
            lVar21 = 0;
          }
          else {
            lVar17 = 0;
            if ((int)uVar40 < (int)uVar31) {
              lVar21 = 0;
            }
            else {
              lVar21 = 0;
              if ((int)uVar49 <= (int)uVar40) {
                lVar17 = local_c0 + (ulong)uVar31;
                lVar21 = (ulong)(uVar49 - uVar31) << 0x20;
              }
            }
          }
          *(long *)(lVar15 + 0x60) = lVar17;
          *(long *)(lVar15 + 0x68) = lVar21;
          FUN_004f0ebc(local_198,0x11,1,&local_1a0);
          FUN_004f0ebc(local_198,0x106,1,&local_19c);
          FUN_004f0ebc(local_198,0x124,1,(long)&local_1a8 + 4);
          FUN_004f0ebc(local_198,0x125,1,&local_1a8);
          uVar16 = uStack_b8;
          auVar66 = FUN_004f10f0(local_c0,uStack_b8,local_198._0_8_,local_198._8_8_);
          iVar34 = local_1a0;
          *(undefined1 (*) [16])(lVar15 + 0x70) = auVar66;
          if ((local_19c == 2) && (local_1a0 != 0)) {
            if (local_1a8._4_4_ == 0) {
              iVar25 = (int)((ulong)uVar16 >> 0x20);
            }
            else {
              uVar30 = (uint)local_1a8;
              uVar32 = local_1a8 & 0xffffffff;
              if ((uint)local_1a8 == 0) goto LAB_004dd60c;
              uVar31 = local_1a8._4_4_;
              if ((int)uVar40 <= (int)local_1a8._4_4_) {
                uVar31 = uVar40;
              }
              if (-1 < (long)local_1a8) {
                uVar40 = uVar31;
              }
              uStack_b8 = CONCAT44(uStack_b8._4_4_,uVar40);
              auVar66 = FUN_004f0c3c(&local_c0);
              *(undefined1 (*) [16])(lVar15 + 0x80) = auVar66;
              bVar12 = -1 < (int)(uStack_b8._4_4_ - uVar30 | uVar30);
              lVar17 = 0;
              if (bVar12 && (int)uVar30 <= (int)uStack_b8._4_4_) {
                lVar17 = local_c0 + uVar32;
              }
              lVar21 = 0;
              if (bVar12 && (int)uVar30 <= (int)uStack_b8._4_4_) {
                lVar21 = (ulong)(uStack_b8._4_4_ - uVar30) << 0x20;
              }
              *(long *)(lVar15 + 0x90) = lVar17;
              *(long *)(lVar15 + 0x98) = lVar21;
              iVar25 = uStack_b8._4_4_;
            }
            iVar3 = iVar34;
            if (iVar25 <= iVar34) {
              iVar3 = iVar25;
            }
            if (-1 < iVar34) {
              iVar25 = iVar3;
            }
            uStack_b8 = CONCAT44(uStack_b8._4_4_,iVar25);
            auVar66 = FUN_004f0c3c(&local_c0);
            *(undefined1 (*) [16])(lVar15 + 0x50) = auVar66;
            goto LAB_004dca3c;
          }
        }
      }
LAB_004dd60c:
      if (lVar15 != 0) goto LAB_004dd610;
    }
    iVar34 = 0;
    uVar30 = 0;
    uStack_138 = 0x551b534a;
    local_170[6] = 0x3b7234b7d221d5fb;
    bVar12 = true;
    local_170[3] = 0xef581ffa4cb36bb2;
    local_170[2] = 0x86ddf715b29f92d3;
    local_170[5] = 0x9daf7472abbcad7d;
    local_170[4] = 0xb2b1da62964e3a39;
    uStack_12c = 0xb3bffc448973f5;
    uStack_134 = 0xc6ae5870;
    uStack_130 = 0xf1f26809;
    local_170[1] = 0xc601d3680c850976;
    local_170[0] = 0xcf7deb7958bb8474;
    uVar27 = 0;
    local_180[8] = 7;
    local_180[9] = 0xdb;
    local_180[10] = 0x12;
    local_180[0xb] = 0xad;
    local_180[0xc] = 0x2c;
    local_180[0xd] = 0x20;
    local_180[0xe] = 0x33;
    local_180[0xf] = 0xdc;
    local_180[0] = 0x1c;
    local_180[1] = 0x53;
    local_180[2] = 10;
    local_180[3] = 0x52;
    local_180[4] = 0x71;
    local_180[5] = 0x58;
    local_180[6] = 0x4a;
    local_180[7] = 0x24;
    do {
      uVar29 = 0x58ada3b4;
      uVar38 = 0x15;
      iVar25 = 10;
      uVar49 = 0x61707865;
      uVar53 = 0x3320646e;
      uVar52 = 0x79622d32;
      uVar47 = 0x6b206574;
      uVar43 = 0xbbe22926;
      uVar31 = 0xc25665ba;
      uVar36 = 0x4bee3988;
      uVar35 = 0x7b03ee4a;
      uVar41 = 0x1238e50e;
      uVar26 = 0x754a8186;
      uVar33 = 0x93ad20e9;
      uVar40 = 0xf4dac623;
      uVar39 = 0x22720124;
      uVar54 = uVar27;
      do {
        uVar54 = uVar54 ^ uVar49 + uVar43;
        uVar39 = uVar39 ^ uVar53 + uVar36;
        uVar29 = uVar29 ^ uVar52 + uVar41;
        uVar28 = uVar54 >> 0x10 | uVar54 << 0x10;
        uVar38 = uVar38 ^ uVar47 + uVar33;
        uVar46 = uVar39 >> 0x10 | uVar39 << 0x10;
        uVar13 = uVar29 >> 0x10 | uVar29 << 0x10;
        uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
        uVar31 = uVar28 + uVar31;
        iVar25 = iVar25 + -1;
        uVar35 = uVar46 + uVar35;
        uVar26 = uVar13 + uVar26;
        uVar54 = uVar31 ^ uVar43;
        uVar39 = uVar35 ^ uVar36;
        uVar40 = uVar38 + uVar40;
        uVar29 = uVar26 ^ uVar41;
        uVar45 = uVar54 >> 0x14 | uVar54 << 0xc;
        uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
        uVar54 = uVar40 ^ uVar33;
        uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar54 = uVar54 >> 0x14 | uVar54 << 0xc;
        uVar49 = uVar45 + uVar49 + uVar43;
        uVar53 = uVar39 + uVar53 + uVar36;
        uVar52 = uVar29 + uVar52 + uVar41;
        uVar47 = uVar54 + uVar47 + uVar33;
        uVar28 = uVar49 ^ uVar28;
        uVar46 = uVar53 ^ uVar46;
        uVar13 = uVar52 ^ uVar13;
        uVar36 = uVar28 >> 0x18 | uVar28 << 8;
        uVar38 = uVar47 ^ uVar38;
        uVar41 = uVar46 >> 0x18 | uVar46 << 8;
        uVar33 = uVar13 >> 0x18 | uVar13 << 8;
        uVar38 = uVar38 >> 0x18 | uVar38 << 8;
        uVar31 = uVar36 + uVar31;
        uVar35 = uVar41 + uVar35;
        uVar26 = uVar33 + uVar26;
        uVar45 = uVar31 ^ uVar45;
        uVar39 = uVar35 ^ uVar39;
        uVar40 = uVar38 + uVar40;
        uVar29 = uVar26 ^ uVar29;
        uVar39 = uVar39 >> 0x19 | uVar39 << 7;
        uVar54 = uVar40 ^ uVar54;
        uVar29 = uVar29 >> 0x19 | uVar29 << 7;
        uVar43 = uVar45 >> 0x19 | uVar45 << 7;
        uVar54 = uVar54 >> 0x19 | uVar54 << 7;
        uVar49 = uVar39 + uVar49;
        uVar53 = uVar29 + uVar53;
        uVar52 = uVar54 + uVar52;
        uVar47 = uVar47 + uVar43;
        uVar38 = uVar38 ^ uVar49;
        uVar36 = uVar53 ^ uVar36;
        uVar41 = uVar52 ^ uVar41;
        uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
        uVar33 = uVar47 ^ uVar33;
        uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
        uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
        uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar26 = uVar38 + uVar26;
        uVar40 = uVar36 + uVar40;
        uVar31 = uVar41 + uVar31;
        uVar39 = uVar26 ^ uVar39;
        uVar35 = uVar33 + uVar35;
        uVar29 = uVar40 ^ uVar29;
        uVar54 = uVar31 ^ uVar54;
        uVar28 = uVar39 >> 0x14 | uVar39 << 0xc;
        uVar43 = uVar35 ^ uVar43;
        uVar46 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar13 = uVar54 >> 0x14 | uVar54 << 0xc;
        uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
        uVar49 = uVar28 + uVar49;
        uVar53 = uVar46 + uVar53;
        uVar52 = uVar13 + uVar52;
        uVar47 = uVar43 + uVar47;
        uVar38 = uVar49 ^ uVar38;
        uVar36 = uVar53 ^ uVar36;
        uVar41 = uVar52 ^ uVar41;
        uVar38 = uVar38 >> 0x18 | uVar38 << 8;
        uVar33 = uVar47 ^ uVar33;
        uVar54 = uVar36 >> 0x18 | uVar36 << 8;
        uVar39 = uVar41 >> 0x18 | uVar41 << 8;
        uVar29 = uVar33 >> 0x18 | uVar33 << 8;
        uVar26 = uVar38 + uVar26;
        uVar40 = uVar54 + uVar40;
        uVar31 = uVar39 + uVar31;
        uVar28 = uVar26 ^ uVar28;
        uVar35 = uVar29 + uVar35;
        uVar46 = uVar40 ^ uVar46;
        uVar13 = uVar31 ^ uVar13;
        uVar36 = uVar28 >> 0x19 | uVar28 << 7;
        uVar43 = uVar35 ^ uVar43;
        uVar41 = uVar46 >> 0x19 | uVar46 << 7;
        uVar33 = uVar13 >> 0x19 | uVar13 << 7;
        uVar43 = uVar43 >> 0x19 | uVar43 << 7;
      } while (iVar25 != 0);
      local_c0 = CONCAT44(uVar53 + 0x3320646e,uVar49 + 0x61707865);
      uStack_b8 = CONCAT44(uVar47 + 0x6b206574,uVar52 + 0x79622d32);
      local_b0 = uVar43 + 0xbbe22926;
      iStack_ac = uVar36 + 0x4bee3988;
      local_a8 = uVar41 + 0x1238e50e;
      iStack_a4 = uVar33 + 0x93ad20e9;
      local_a0 = uVar31 + 0xc25665ba;
      iStack_9c = uVar35 + 0x7b03ee4a;
      local_98 = uVar26 + 0x754a8186;
      iStack_94 = uVar40 + 0xf4dac623;
      uVar26 = iVar34 * -0x40 + 0x5b;
      local_90 = uVar27 + uVar54;
      iStack_8c = uVar39 + 0x22720124;
      uVar27 = 0x5b - uVar30;
      if (0x3f < uVar26) {
        uVar26 = 0x40;
      }
      uVar32 = (ulong)uVar26;
      local_88 = uVar29 + 0x58ada3b4;
      iStack_84 = uVar38 + 0x15;
      if (0x3f < uVar27) {
        uVar27 = 0x40;
      }
      uVar18 = (ulong)uVar30;
      if (bVar12) {
        uVar42 = uVar32 & 0x40;
        uVar44 = uVar32 & 0x40;
        piVar23 = &local_b0;
        puVar20 = (undefined8 *)((long)local_170 + uVar18);
        do {
          uVar60 = puVar20[-1];
          uVar16 = puVar20[-2];
          uVar65 = puVar20[1];
          uVar64 = *puVar20;
          uVar44 = uVar44 - 0x20;
          uVar61 = *(undefined8 *)(piVar23 + -2);
          uVar59 = *(undefined8 *)(piVar23 + -4);
          uVar63 = *(undefined8 *)(piVar23 + 2);
          uVar62 = *(undefined8 *)piVar23;
          piVar23 = piVar23 + 8;
          puVar20[-1] = CONCAT17((byte)((ulong)uVar60 >> 0x38) ^ (byte)((ulong)uVar61 >> 0x38),
                                 CONCAT16((byte)((ulong)uVar60 >> 0x30) ^
                                          (byte)((ulong)uVar61 >> 0x30),
                                          CONCAT15((byte)((ulong)uVar60 >> 0x28) ^
                                                   (byte)((ulong)uVar61 >> 0x28),
                                                   CONCAT14((byte)((ulong)uVar60 >> 0x20) ^
                                                            (byte)((ulong)uVar61 >> 0x20),
                                                            CONCAT13((byte)((ulong)uVar60 >> 0x18) ^
                                                                     (byte)((ulong)uVar61 >> 0x18),
                                                                     CONCAT12((byte)((ulong)uVar60
                                                                                    >> 0x10) ^
                                                                              (byte)((ulong)uVar61
                                                                                    >> 0x10),
                                                                              CONCAT11((byte)((ulong
                                                  )uVar60 >> 8) ^ (byte)((ulong)uVar61 >> 8),
                                                  (byte)uVar60 ^ (byte)uVar61)))))));
          puVar20[-2] = CONCAT17((byte)((ulong)uVar16 >> 0x38) ^ (byte)((ulong)uVar59 >> 0x38),
                                 CONCAT16((byte)((ulong)uVar16 >> 0x30) ^
                                          (byte)((ulong)uVar59 >> 0x30),
                                          CONCAT15((byte)((ulong)uVar16 >> 0x28) ^
                                                   (byte)((ulong)uVar59 >> 0x28),
                                                   CONCAT14((byte)((ulong)uVar16 >> 0x20) ^
                                                            (byte)((ulong)uVar59 >> 0x20),
                                                            CONCAT13((byte)((ulong)uVar16 >> 0x18) ^
                                                                     (byte)((ulong)uVar59 >> 0x18),
                                                                     CONCAT12((byte)((ulong)uVar16
                                                                                    >> 0x10) ^
                                                                              (byte)((ulong)uVar59
                                                                                    >> 0x10),
                                                                              CONCAT11((byte)((ulong
                                                  )uVar16 >> 8) ^ (byte)((ulong)uVar59 >> 8),
                                                  (byte)uVar16 ^ (byte)uVar59)))))));
          puVar20[1] = CONCAT17((byte)((ulong)uVar65 >> 0x38) ^ (byte)((ulong)uVar63 >> 0x38),
                                CONCAT16((byte)((ulong)uVar65 >> 0x30) ^
                                         (byte)((ulong)uVar63 >> 0x30),
                                         CONCAT15((byte)((ulong)uVar65 >> 0x28) ^
                                                  (byte)((ulong)uVar63 >> 0x28),
                                                  CONCAT14((byte)((ulong)uVar65 >> 0x20) ^
                                                           (byte)((ulong)uVar63 >> 0x20),
                                                           CONCAT13((byte)((ulong)uVar65 >> 0x18) ^
                                                                    (byte)((ulong)uVar63 >> 0x18),
                                                                    CONCAT12((byte)((ulong)uVar65 >>
                                                                                   0x10) ^
                                                                             (byte)((ulong)uVar63 >>
                                                                                   0x10),
                                                                             CONCAT11((byte)((ulong)
                                                  uVar65 >> 8) ^ (byte)((ulong)uVar63 >> 8),
                                                  (byte)uVar65 ^ (byte)uVar63)))))));
          *puVar20 = CONCAT17((byte)((ulong)uVar64 >> 0x38) ^ (byte)((ulong)uVar62 >> 0x38),
                              CONCAT16((byte)((ulong)uVar64 >> 0x30) ^ (byte)((ulong)uVar62 >> 0x30)
                                       ,CONCAT15((byte)((ulong)uVar64 >> 0x28) ^
                                                 (byte)((ulong)uVar62 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar64 >> 0x20) ^
                                                          (byte)((ulong)uVar62 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar64 >> 0x18) ^
                                                                   (byte)((ulong)uVar62 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar64 >>
                                                                                  0x10) ^
                                                                            (byte)((ulong)uVar62 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar64 >> 8) ^ (byte)((ulong)uVar62 >> 8),
                                                  (byte)uVar64 ^ (byte)uVar62)))))));
          puVar20 = puVar20 + 4;
        } while (uVar44 != 0);
        if (uVar42 != uVar32) {
          uVar44 = uVar42;
          if ((uVar26 & 0x18) != 0) goto LAB_004dd9a0;
          goto LAB_004dd9e0;
        }
      }
      else {
        uVar44 = 0;
LAB_004dd9a0:
        uVar42 = uVar32 & 0x58;
        lVar15 = uVar44 - uVar42;
        pbVar51 = local_180 + uVar44 + uVar18;
        puVar20 = (undefined8 *)((long)&local_c0 + uVar44);
        do {
          uVar16 = *puVar20;
          uVar60 = *(undefined8 *)pbVar51;
          lVar15 = lVar15 + 8;
          *(ulong *)pbVar51 =
               CONCAT17((byte)((ulong)uVar60 >> 0x38) ^ (byte)((ulong)uVar16 >> 0x38),
                        CONCAT16((byte)((ulong)uVar60 >> 0x30) ^ (byte)((ulong)uVar16 >> 0x30),
                                 CONCAT15((byte)((ulong)uVar60 >> 0x28) ^
                                          (byte)((ulong)uVar16 >> 0x28),
                                          CONCAT14((byte)((ulong)uVar60 >> 0x20) ^
                                                   (byte)((ulong)uVar16 >> 0x20),
                                                   CONCAT13((byte)((ulong)uVar60 >> 0x18) ^
                                                            (byte)((ulong)uVar16 >> 0x18),
                                                            CONCAT12((byte)((ulong)uVar60 >> 0x10) ^
                                                                     (byte)((ulong)uVar16 >> 0x10),
                                                                     CONCAT11((byte)((ulong)uVar60
                                                                                    >> 8) ^
                                                                              (byte)((ulong)uVar16
                                                                                    >> 8),
                                                                              (byte)uVar60 ^
                                                                              (byte)uVar16)))))));
          pbVar51 = pbVar51 + 8;
          puVar20 = puVar20 + 1;
        } while (lVar15 != 0);
        if (uVar42 != uVar32) {
LAB_004dd9e0:
          do {
            local_180[uVar42 + (uVar18 - 0x180) + 0x180] =
                 local_180[uVar42 + (uVar18 - 0x180) + 0x180] ^ *(byte *)((long)&local_c0 + uVar42);
            uVar42 = uVar42 + 1;
          } while (uVar42 < uVar27);
        }
      }
      uVar27 = iVar34 + 1;
      bVar12 = false;
      uVar30 = 0x40;
      iVar34 = 1;
    } while (uVar27 != 2);
    pbVar51 = local_180;
  }
  FUN_0049e0c0(pbVar51);
  uVar16 = 0;
  if (*(long *)(lVar9 + 0x28) == local_78) {
    return;
  }
LAB_004dd0e8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar16);
LAB_004dced8:
  uVar32 = uVar32 - 1;
  puVar37 = puVar37 + 4;
  local_198 = auVar11;
  if (uVar32 == 0) goto LAB_004dd60c;
  goto LAB_004dcee4;
}

