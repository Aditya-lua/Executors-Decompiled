// function: FUN_004fcf80
// address: 0x4fcf80
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004fcf80(float param_1,long param_2,int param_3,undefined4 param_4,undefined2 param_5,
                 uint param_6,undefined4 param_7)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  uint uVar16;
  ulong uVar17;
  undefined8 *puVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  ulong uVar22;
  uint uVar23;
  ulong uVar24;
  long lVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  int local_150;
  byte local_140 [8];
  undefined8 auStack_138 [13];
  int local_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int local_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int local_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int local_a0;
  int iStack_9c;
  int local_98;
  int iStack_94;
  long local_88;
  
  lVar6 = tpidr_el0;
  local_88 = *(long *)(lVar6 + 0x28);
  if (((((param_6 & 0x18) != 0) || ((*(byte *)(param_2 + 0x249) & 1) == 0)) ||
      ((param_6 >> 0x18 & 1) != 0)) || (param_1 <= 0.0)) {
    lVar25 = *(long *)(param_2 + 0x18) + (long)param_3 * 0x78;
    if ((((param_6 & 0x18) == 0) && (0.0 < param_1)) &&
       ((uVar20 = *(uint *)(param_2 + 4) & 0xe000, uVar20 == 0x4000 || (uVar20 == 0x2000)))) {
      param_6 = param_6 | 0x10;
    }
    if ((param_6 >> 0x12 & 1) != 0) {
      param_6 = param_6 | 0x1000;
      *(short *)(param_2 + 0x208) = *(short *)(param_2 + 0x208) + 1;
    }
    FUN_004f6050(param_2,lVar25,param_6);
    *(float *)(lVar25 + 0x20) = param_1;
    *(undefined4 *)(lVar25 + 0x34) = param_4;
    *(undefined4 *)(lVar25 + 0x38) = param_7;
    *(undefined2 *)(lVar25 + 0x58) = param_5;
    if (*(long *)(lVar6 + 0x28) == local_88) {
      return;
    }
  }
  else {
    uVar21 = 0;
    local_150 = 0;
    auStack_138[6] = 0x7684e8a7a1b769e4;
    auStack_138[5] = 0x577819e586e18672;
    auStack_138[8] = 0xfd9bea3797a3ea37;
    auStack_138[7] = 0xf8d841134b6aa394;
    auStack_138[10] = 0x4841d91a1feb2774;
    auStack_138[9] = 0xd08deff6d576c3be;
    auStack_138[0xc] = 0xe463d0d0dc1c53;
    auStack_138[0xb] = 0x11e6ae3933a0b271;
    auStack_138[4] = 0xd15ec95598beb468;
    auStack_138[3] = 0x6e4c73e9727f24d7;
    auStack_138[0] = 0xe0a671a2f18914d5;
    local_140[0] = 0xd7;
    local_140[1] = 0x14;
    local_140[2] = 0xb9;
    local_140[3] = 0xe6;
    local_140[4] = 0xbb;
    local_140[5] = 0xf8;
    local_140[6] = 0x60;
    local_140[7] = 0xe;
    auStack_138[2] = 0x5377a3882804a167;
    auStack_138[1] = 0xb0670938cf6520f1;
    uVar20 = 0;
    do {
      uVar29 = 0x348781c6;
      uVar32 = 0x1a;
      iVar27 = 10;
      uVar9 = 0x61707865;
      uVar14 = 0x3320646e;
      uVar10 = 0x79622d32;
      uVar11 = 0x6b206574;
      uVar28 = 0xc25665ba;
      uVar23 = 0xf4dac623;
      uVar7 = 0xbbe22926;
      uVar16 = 0x7b03ee4a;
      uVar26 = 0x1238e50e;
      uVar31 = uVar20;
      uVar19 = 0x754a8186;
      uVar30 = 0x5de4b88a;
      uVar13 = 0x93ad20e9;
      uVar12 = 0x4bee3988;
      do {
        uVar31 = uVar31 ^ uVar9 + uVar7;
        uVar30 = uVar30 ^ uVar14 + uVar12;
        uVar29 = uVar29 ^ uVar10 + uVar26;
        uVar2 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar32 = uVar32 ^ uVar11 + uVar13;
        uVar3 = uVar30 >> 0x10 | uVar30 << 0x10;
        uVar4 = uVar29 >> 0x10 | uVar29 << 0x10;
        uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar28 = uVar2 + uVar28;
        iVar27 = iVar27 + -1;
        uVar16 = uVar3 + uVar16;
        uVar19 = uVar4 + uVar19;
        uVar31 = uVar28 ^ uVar7;
        uVar30 = uVar16 ^ uVar12;
        uVar23 = uVar32 + uVar23;
        uVar29 = uVar19 ^ uVar26;
        uVar5 = uVar31 >> 0x14 | uVar31 << 0xc;
        uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
        uVar31 = uVar23 ^ uVar13;
        uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
        uVar9 = uVar5 + uVar9 + uVar7;
        uVar14 = uVar30 + uVar14 + uVar12;
        uVar10 = uVar29 + uVar10 + uVar26;
        uVar11 = uVar31 + uVar11 + uVar13;
        uVar2 = uVar9 ^ uVar2;
        uVar3 = uVar14 ^ uVar3;
        uVar4 = uVar10 ^ uVar4;
        uVar12 = uVar2 >> 0x18 | uVar2 << 8;
        uVar32 = uVar11 ^ uVar32;
        uVar26 = uVar3 >> 0x18 | uVar3 << 8;
        uVar13 = uVar4 >> 0x18 | uVar4 << 8;
        uVar32 = uVar32 >> 0x18 | uVar32 << 8;
        uVar28 = uVar12 + uVar28;
        uVar16 = uVar26 + uVar16;
        uVar19 = uVar13 + uVar19;
        uVar5 = uVar28 ^ uVar5;
        uVar30 = uVar16 ^ uVar30;
        uVar23 = uVar32 + uVar23;
        uVar29 = uVar19 ^ uVar29;
        uVar30 = uVar30 >> 0x19 | uVar30 << 7;
        uVar31 = uVar23 ^ uVar31;
        uVar29 = uVar29 >> 0x19 | uVar29 << 7;
        uVar7 = uVar5 >> 0x19 | uVar5 << 7;
        uVar31 = uVar31 >> 0x19 | uVar31 << 7;
        uVar9 = uVar30 + uVar9;
        uVar14 = uVar29 + uVar14;
        uVar10 = uVar31 + uVar10;
        uVar11 = uVar11 + uVar7;
        uVar32 = uVar32 ^ uVar9;
        uVar12 = uVar14 ^ uVar12;
        uVar26 = uVar10 ^ uVar26;
        uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar13 = uVar11 ^ uVar13;
        uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
        uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
        uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
        uVar19 = uVar32 + uVar19;
        uVar23 = uVar12 + uVar23;
        uVar28 = uVar26 + uVar28;
        uVar30 = uVar19 ^ uVar30;
        uVar16 = uVar13 + uVar16;
        uVar29 = uVar23 ^ uVar29;
        uVar31 = uVar28 ^ uVar31;
        uVar2 = uVar30 >> 0x14 | uVar30 << 0xc;
        uVar7 = uVar16 ^ uVar7;
        uVar3 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar4 = uVar31 >> 0x14 | uVar31 << 0xc;
        uVar7 = uVar7 >> 0x14 | uVar7 << 0xc;
        uVar9 = uVar2 + uVar9;
        uVar14 = uVar3 + uVar14;
        uVar10 = uVar4 + uVar10;
        uVar11 = uVar7 + uVar11;
        uVar32 = uVar9 ^ uVar32;
        uVar12 = uVar14 ^ uVar12;
        uVar26 = uVar10 ^ uVar26;
        uVar32 = uVar32 >> 0x18 | uVar32 << 8;
        uVar13 = uVar11 ^ uVar13;
        uVar31 = uVar12 >> 0x18 | uVar12 << 8;
        uVar30 = uVar26 >> 0x18 | uVar26 << 8;
        uVar29 = uVar13 >> 0x18 | uVar13 << 8;
        uVar19 = uVar32 + uVar19;
        uVar23 = uVar31 + uVar23;
        uVar28 = uVar30 + uVar28;
        uVar2 = uVar19 ^ uVar2;
        uVar16 = uVar29 + uVar16;
        uVar3 = uVar23 ^ uVar3;
        uVar4 = uVar28 ^ uVar4;
        uVar12 = uVar2 >> 0x19 | uVar2 << 7;
        uVar7 = uVar16 ^ uVar7;
        uVar26 = uVar3 >> 0x19 | uVar3 << 7;
        uVar13 = uVar4 >> 0x19 | uVar4 << 7;
        uVar7 = uVar7 >> 0x19 | uVar7 << 7;
      } while (iVar27 != 0);
      local_d0 = uVar9 + 0x61707865;
      iStack_b4 = uVar13 + 0x93ad20e9;
      iStack_cc = uVar14 + 0x3320646e;
      iStack_c8 = uVar10 + 0x79622d32;
      iStack_c4 = uVar11 + 0x6b206574;
      local_c0 = uVar7 + 0xbbe22926;
      iStack_bc = uVar12 + 0x4bee3988;
      iStack_b8 = uVar26 + 0x1238e50e;
      local_b0 = uVar28 + 0xc25665ba;
      iStack_ac = uVar16 + 0x7b03ee4a;
      iStack_a8 = uVar19 + 0x754a8186;
      iStack_a4 = uVar23 + 0xf4dac623;
      uVar17 = (ulong)uVar21;
      local_a0 = uVar20 + uVar31;
      iStack_9c = uVar30 + 0x5de4b88a;
      pbVar1 = local_140 + uVar17;
      uVar20 = local_150 * -0x40 + 0x6f;
      uVar34 = *(undefined8 *)((long)auStack_138 + uVar17);
      uVar33 = *(undefined8 *)pbVar1;
      uVar36 = *(undefined8 *)((long)auStack_138 + uVar17 + 0x10);
      uVar35 = *(undefined8 *)((long)auStack_138 + uVar17 + 8);
      local_98 = uVar29 + 0x348781c6;
      iStack_94 = uVar32 + 0x1a;
      if (0x3f < uVar20) {
        uVar20 = 0x40;
      }
      uVar15 = (ulong)uVar20;
      uVar24 = uVar15 & 0x60;
      *(ulong *)((long)auStack_138 + uVar17) =
           CONCAT17((byte)((ulong)uVar34 >> 0x38) ^ (byte)((uint)iStack_c4 >> 0x18),
                    CONCAT16((byte)((ulong)uVar34 >> 0x30) ^ (byte)((uint)iStack_c4 >> 0x10),
                             CONCAT15((byte)((ulong)uVar34 >> 0x28) ^ (byte)((uint)iStack_c4 >> 8),
                                      CONCAT14((byte)((ulong)uVar34 >> 0x20) ^ (byte)iStack_c4,
                                               CONCAT13((byte)((ulong)uVar34 >> 0x18) ^
                                                        (byte)((uint)iStack_c8 >> 0x18),
                                                        CONCAT12((byte)((ulong)uVar34 >> 0x10) ^
                                                                 (byte)((uint)iStack_c8 >> 0x10),
                                                                 CONCAT11((byte)((ulong)uVar34 >> 8)
                                                                          ^ (byte)((uint)iStack_c8
                                                                                  >> 8),
                                                                          (byte)uVar34 ^
                                                                          (byte)iStack_c8)))))));
      *(ulong *)pbVar1 =
           CONCAT17((byte)((ulong)uVar33 >> 0x38) ^ (byte)((uint)iStack_cc >> 0x18),
                    CONCAT16((byte)((ulong)uVar33 >> 0x30) ^ (byte)((uint)iStack_cc >> 0x10),
                             CONCAT15((byte)((ulong)uVar33 >> 0x28) ^ (byte)((uint)iStack_cc >> 8),
                                      CONCAT14((byte)((ulong)uVar33 >> 0x20) ^ (byte)iStack_cc,
                                               CONCAT13((byte)((ulong)uVar33 >> 0x18) ^
                                                        (byte)((uint)local_d0 >> 0x18),
                                                        CONCAT12((byte)((ulong)uVar33 >> 0x10) ^
                                                                 (byte)((uint)local_d0 >> 0x10),
                                                                 CONCAT11((byte)((ulong)uVar33 >> 8)
                                                                          ^ (byte)((uint)local_d0 >>
                                                                                  8),
                                                                          (byte)uVar33 ^
                                                                          (byte)local_d0)))))));
      *(ulong *)((long)auStack_138 + uVar17 + 0x10) =
           CONCAT17((byte)((ulong)uVar36 >> 0x38) ^ (byte)((uint)iStack_b4 >> 0x18),
                    CONCAT16((byte)((ulong)uVar36 >> 0x30) ^ (byte)((uint)iStack_b4 >> 0x10),
                             CONCAT15((byte)((ulong)uVar36 >> 0x28) ^ (byte)((uint)iStack_b4 >> 8),
                                      CONCAT14((byte)((ulong)uVar36 >> 0x20) ^ (byte)iStack_b4,
                                               CONCAT13((byte)((ulong)uVar36 >> 0x18) ^
                                                        (byte)((uint)iStack_b8 >> 0x18),
                                                        CONCAT12((byte)((ulong)uVar36 >> 0x10) ^
                                                                 (byte)((uint)iStack_b8 >> 0x10),
                                                                 CONCAT11((byte)((ulong)uVar36 >> 8)
                                                                          ^ (byte)((uint)iStack_b8
                                                                                  >> 8),
                                                                          (byte)uVar36 ^
                                                                          (byte)iStack_b8)))))));
      *(ulong *)((long)auStack_138 + uVar17 + 8) =
           CONCAT17((byte)((ulong)uVar35 >> 0x38) ^ (byte)((uint)iStack_bc >> 0x18),
                    CONCAT16((byte)((ulong)uVar35 >> 0x30) ^ (byte)((uint)iStack_bc >> 0x10),
                             CONCAT15((byte)((ulong)uVar35 >> 0x28) ^ (byte)((uint)iStack_bc >> 8),
                                      CONCAT14((byte)((ulong)uVar35 >> 0x20) ^ (byte)iStack_bc,
                                               CONCAT13((byte)((ulong)uVar35 >> 0x18) ^
                                                        (byte)((uint)local_c0 >> 0x18),
                                                        CONCAT12((byte)((ulong)uVar35 >> 0x10) ^
                                                                 (byte)((uint)local_c0 >> 0x10),
                                                                 CONCAT11((byte)((ulong)uVar35 >> 8)
                                                                          ^ (byte)((uint)local_c0 >>
                                                                                  8),
                                                                          (byte)uVar35 ^
                                                                          (byte)local_c0)))))));
      if (uVar24 != 0x20) {
        uVar34 = *(undefined8 *)((long)auStack_138 + uVar17 + 0x20);
        uVar33 = *(undefined8 *)((long)auStack_138 + uVar17 + 0x18);
        uVar36 = *(undefined8 *)((long)auStack_138 + uVar17 + 0x30);
        uVar35 = *(undefined8 *)((long)auStack_138 + uVar17 + 0x28);
        *(ulong *)((long)auStack_138 + uVar17 + 0x20) =
             CONCAT17((byte)((ulong)uVar34 >> 0x38) ^ (byte)((uint)iStack_a4 >> 0x18),
                      CONCAT16((byte)((ulong)uVar34 >> 0x30) ^ (byte)((uint)iStack_a4 >> 0x10),
                               CONCAT15((byte)((ulong)uVar34 >> 0x28) ^ (byte)((uint)iStack_a4 >> 8)
                                        ,CONCAT14((byte)((ulong)uVar34 >> 0x20) ^ (byte)iStack_a4,
                                                  CONCAT13((byte)((ulong)uVar34 >> 0x18) ^
                                                           (byte)((uint)iStack_a8 >> 0x18),
                                                           CONCAT12((byte)((ulong)uVar34 >> 0x10) ^
                                                                    (byte)((uint)iStack_a8 >> 0x10),
                                                                    CONCAT11((byte)((ulong)uVar34 >>
                                                                                   8) ^
                                                                             (byte)((uint)iStack_a8
                                                                                   >> 8),
                                                                             (byte)uVar34 ^
                                                                             (byte)iStack_a8)))))));
        *(ulong *)((long)auStack_138 + uVar17 + 0x18) =
             CONCAT17((byte)((ulong)uVar33 >> 0x38) ^ (byte)((uint)iStack_ac >> 0x18),
                      CONCAT16((byte)((ulong)uVar33 >> 0x30) ^ (byte)((uint)iStack_ac >> 0x10),
                               CONCAT15((byte)((ulong)uVar33 >> 0x28) ^ (byte)((uint)iStack_ac >> 8)
                                        ,CONCAT14((byte)((ulong)uVar33 >> 0x20) ^ (byte)iStack_ac,
                                                  CONCAT13((byte)((ulong)uVar33 >> 0x18) ^
                                                           (byte)((uint)local_b0 >> 0x18),
                                                           CONCAT12((byte)((ulong)uVar33 >> 0x10) ^
                                                                    (byte)((uint)local_b0 >> 0x10),
                                                                    CONCAT11((byte)((ulong)uVar33 >>
                                                                                   8) ^
                                                                             (byte)((uint)local_b0
                                                                                   >> 8),
                                                                             (byte)uVar33 ^
                                                                             (byte)local_b0)))))));
        *(ulong *)((long)auStack_138 + uVar17 + 0x30) =
             CONCAT17((byte)((ulong)uVar36 >> 0x38) ^ (byte)((uint)iStack_94 >> 0x18),
                      CONCAT16((byte)((ulong)uVar36 >> 0x30) ^ (byte)((uint)iStack_94 >> 0x10),
                               CONCAT15((byte)((ulong)uVar36 >> 0x28) ^ (byte)((uint)iStack_94 >> 8)
                                        ,CONCAT14((byte)((ulong)uVar36 >> 0x20) ^ (byte)iStack_94,
                                                  CONCAT13((byte)((ulong)uVar36 >> 0x18) ^
                                                           (byte)((uint)local_98 >> 0x18),
                                                           CONCAT12((byte)((ulong)uVar36 >> 0x10) ^
                                                                    (byte)((uint)local_98 >> 0x10),
                                                                    CONCAT11((byte)((ulong)uVar36 >>
                                                                                   8) ^
                                                                             (byte)((uint)local_98
                                                                                   >> 8),
                                                                             (byte)uVar36 ^
                                                                             (byte)local_98)))))));
        *(ulong *)((long)auStack_138 + uVar17 + 0x28) =
             CONCAT17((byte)((ulong)uVar35 >> 0x38) ^ (byte)((uint)iStack_9c >> 0x18),
                      CONCAT16((byte)((ulong)uVar35 >> 0x30) ^ (byte)((uint)iStack_9c >> 0x10),
                               CONCAT15((byte)((ulong)uVar35 >> 0x28) ^ (byte)((uint)iStack_9c >> 8)
                                        ,CONCAT14((byte)((ulong)uVar35 >> 0x20) ^ (byte)iStack_9c,
                                                  CONCAT13((byte)((ulong)uVar35 >> 0x18) ^
                                                           (byte)((uint)local_a0 >> 0x18),
                                                           CONCAT12((byte)((ulong)uVar35 >> 0x10) ^
                                                                    (byte)((uint)local_a0 >> 0x10),
                                                                    CONCAT11((byte)((ulong)uVar35 >>
                                                                                   8) ^
                                                                             (byte)((uint)local_a0
                                                                                   >> 8),
                                                                             (byte)uVar35 ^
                                                                             (byte)local_a0)))))));
      }
      uVar21 = 0x6f - uVar21;
      if (0x3f < uVar21) {
        uVar21 = 0x40;
      }
      if (uVar24 != uVar15) {
        uVar22 = uVar15 & 0x60;
        if ((uVar20 >> 3 & 1) != 0) {
          uVar22 = uVar15 & 0x68;
          lVar25 = uVar22 - uVar24;
          pbVar8 = local_140 + uVar24 + uVar17;
          puVar18 = (undefined8 *)((long)auStack_138 + uVar24 + 0x68);
          do {
            uVar33 = *puVar18;
            uVar34 = *(undefined8 *)pbVar8;
            lVar25 = lVar25 + -8;
            *(ulong *)pbVar8 =
                 CONCAT17((byte)((ulong)uVar34 >> 0x38) ^ (byte)((ulong)uVar33 >> 0x38),
                          CONCAT16((byte)((ulong)uVar34 >> 0x30) ^ (byte)((ulong)uVar33 >> 0x30),
                                   CONCAT15((byte)((ulong)uVar34 >> 0x28) ^
                                            (byte)((ulong)uVar33 >> 0x28),
                                            CONCAT14((byte)((ulong)uVar34 >> 0x20) ^
                                                     (byte)((ulong)uVar33 >> 0x20),
                                                     CONCAT13((byte)((ulong)uVar34 >> 0x18) ^
                                                              (byte)((ulong)uVar33 >> 0x18),
                                                              CONCAT12((byte)((ulong)uVar34 >> 0x10)
                                                                       ^ (byte)((ulong)uVar33 >>
                                                                               0x10),
                                                                       CONCAT11((byte)((ulong)uVar34
                                                                                      >> 8) ^
                                                                                (byte)((ulong)uVar33
                                                                                      >> 8),
                                                                                (byte)uVar34 ^
                                                                                (byte)uVar33)))))));
            pbVar8 = pbVar8 + 8;
            puVar18 = puVar18 + 1;
          } while (lVar25 != 0);
          if (uVar22 == uVar15) goto LAB_004fdcb8;
        }
        do {
          pbVar1[uVar22] = pbVar1[uVar22] ^ *(byte *)((long)auStack_138 + uVar22 + 0x68);
          uVar22 = uVar22 + 1;
        } while (uVar22 < uVar21);
      }
LAB_004fdcb8:
      uVar20 = local_150 + 1;
      uVar21 = 0x40;
      local_150 = 1;
    } while (uVar20 != 2);
    FUN_0049e0c0(local_140);
    if (*(long *)(lVar6 + 0x28) == local_88) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

