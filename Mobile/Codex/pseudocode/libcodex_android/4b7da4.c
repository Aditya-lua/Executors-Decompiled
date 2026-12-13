// function: FUN_004b7da4
// address: 0x4b7da4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004b7da4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  long lVar16;
  uint uVar17;
  ulong uVar18;
  uint uVar19;
  ulong uVar20;
  ulong uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  undefined8 *puVar28;
  undefined8 *puVar29;
  undefined8 *puVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  undefined8 uVar36;
  byte bVar37;
  byte bVar39;
  undefined8 uVar38;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  uint local_18c;
  long local_188;
  undefined8 local_170 [19];
  undefined3 uStack_d8;
  undefined5 local_d5;
  undefined3 uStack_d0;
  undefined8 uStack_cd;
  int local_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int local_b0;
  int iStack_ac;
  int local_a8;
  int iStack_a4;
  int local_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int local_90;
  int iStack_8c;
  int local_88;
  int iStack_84;
  long local_78;
  
  lVar11 = tpidr_el0;
  local_78 = *(long *)(lVar11 + 0x28);
  lVar16 = *(long *)(DAT_008833b0 + 0x14c0);
  *(undefined1 *)(lVar16 + 0x159) = 0;
  if (((*(float *)(lVar16 + 0x130) < *(float *)(lVar16 + 0x118)) ||
      (*(float *)(lVar16 + 0x134) < *(float *)(lVar16 + 0x11c))) &&
     ((*(byte *)(lVar16 + 0xd1) & 1) == 0)) {
    local_188 = 0;
    local_18c = 0;
    local_170[0xf] = 0x3c1896280deb29a5;
    local_170[0xe] = 0x8d0180b134486c4b;
    local_170[0x11] = 0x226158d78e65fff7;
    local_170[0x10] = 0x2f7ea39595245b35;
    uStack_d8 = 0xc599dc;
    local_170[0x12] = 0xee8fc3217608c7d0;
    uStack_cd = 0x6a3b8e556044b1;
    local_d5 = 0x6ccdf739fc;
    uStack_d0 = 0xf0ead3;
    local_170[9] = 0x82be7d37d8286aef;
    local_170[8] = 0x94adadd7493b29ad;
    local_170[0xb] = 0x7e426244183ca91f;
    local_170[10] = 0xd60bd7b2516c91f8;
    local_170[0xd] = 0x60993595e79f00d4;
    local_170[0xc] = 0x939b91742b609e1a;
    local_170[1] = 0x3a1e506ff07bd3b9;
    local_170[0] = 0xb3c4b587ec1acfa7;
    local_170[3] = 0x384e78ae65fa1b8f;
    local_170[2] = 0xe9f5b4d8d4873a92;
    local_170[5] = 0xf5286ebf99f13a1c;
    local_170[4] = 0x5f427f48bc7018d2;
    local_170[7] = 0x69d65972b904f62a;
    local_170[6] = 0x7078deb0724da074;
    puVar28 = local_170;
    uVar18 = 0xaa;
    do {
      uVar10 = uVar18 - 0x40;
      uVar27 = 0x20bf9737;
      uVar35 = 0x69;
      if (0x3f < uVar18) {
        uVar18 = 0x40;
      }
      uVar20 = uVar18 & 0x60;
      lVar16 = (uVar18 & 0x78) - uVar20;
      iVar15 = 10;
      uVar12 = 0x61707865;
      uVar17 = 0x3320646e;
      uVar19 = 0x79622d32;
      uVar14 = 0x6b206574;
      uVar32 = 0x1238e50e;
      uVar31 = 0x4bee3988;
      uVar25 = 0xf4dac623;
      uVar34 = local_18c;
      uVar23 = 0xbbe22926;
      uVar26 = 0x754a8186;
      uVar33 = 0x6a96c4dc;
      uVar13 = 0x93ad20e9;
      uVar22 = 0xc25665ba;
      uVar24 = 0x7b03ee4a;
      do {
        uVar34 = uVar34 ^ uVar12 + uVar23;
        uVar33 = uVar33 ^ uVar17 + uVar31;
        uVar27 = uVar27 ^ uVar19 + uVar32;
        uVar6 = uVar34 >> 0x10 | uVar34 << 0x10;
        uVar35 = uVar35 ^ uVar14 + uVar13;
        uVar7 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar33 = uVar27 >> 0x10 | uVar27 << 0x10;
        uVar8 = uVar35 >> 0x10 | uVar35 << 0x10;
        uVar22 = uVar6 + uVar22;
        iVar15 = iVar15 + -1;
        uVar24 = uVar7 + uVar24;
        uVar26 = uVar33 + uVar26;
        uVar27 = uVar22 ^ uVar23;
        uVar35 = uVar24 ^ uVar31;
        uVar34 = uVar26 ^ uVar32;
        uVar25 = uVar8 + uVar25;
        uVar9 = uVar27 >> 0x14 | uVar27 << 0xc;
        uVar27 = uVar25 ^ uVar13;
        uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
        uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
        uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
        uVar12 = uVar9 + uVar12 + uVar23;
        uVar19 = uVar34 + uVar19 + uVar32;
        uVar17 = uVar35 + uVar17 + uVar31;
        uVar14 = uVar27 + uVar14 + uVar13;
        uVar6 = uVar12 ^ uVar6;
        uVar33 = uVar19 ^ uVar33;
        uVar7 = uVar17 ^ uVar7;
        uVar32 = uVar6 >> 0x18 | uVar6 << 8;
        uVar8 = uVar14 ^ uVar8;
        uVar13 = uVar33 >> 0x18 | uVar33 << 8;
        uVar31 = uVar7 >> 0x18 | uVar7 << 8;
        uVar33 = uVar8 >> 0x18 | uVar8 << 8;
        uVar22 = uVar32 + uVar22;
        uVar26 = uVar13 + uVar26;
        uVar24 = uVar31 + uVar24;
        uVar9 = uVar22 ^ uVar9;
        uVar34 = uVar26 ^ uVar34;
        uVar25 = uVar33 + uVar25;
        uVar35 = uVar24 ^ uVar35;
        uVar34 = uVar34 >> 0x19 | uVar34 << 7;
        uVar27 = uVar25 ^ uVar27;
        uVar35 = uVar35 >> 0x19 | uVar35 << 7;
        uVar27 = uVar27 >> 0x19 | uVar27 << 7;
        uVar23 = uVar9 >> 0x19 | uVar9 << 7;
        uVar12 = uVar35 + uVar12;
        uVar17 = uVar34 + uVar17;
        uVar19 = uVar27 + uVar19;
        uVar14 = uVar14 + uVar23;
        uVar33 = uVar33 ^ uVar12;
        uVar31 = uVar19 ^ uVar31;
        uVar32 = uVar17 ^ uVar32;
        uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar13 = uVar14 ^ uVar13;
        uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
        uVar26 = uVar33 + uVar26;
        uVar22 = uVar31 + uVar22;
        uVar25 = uVar32 + uVar25;
        uVar35 = uVar26 ^ uVar35;
        uVar27 = uVar22 ^ uVar27;
        uVar24 = uVar13 + uVar24;
        uVar34 = uVar25 ^ uVar34;
        uVar6 = uVar35 >> 0x14 | uVar35 << 0xc;
        uVar23 = uVar24 ^ uVar23;
        uVar7 = uVar27 >> 0x14 | uVar27 << 0xc;
        uVar8 = uVar34 >> 0x14 | uVar34 << 0xc;
        uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
        uVar12 = uVar6 + uVar12;
        uVar19 = uVar7 + uVar19;
        uVar17 = uVar8 + uVar17;
        uVar14 = uVar23 + uVar14;
        uVar33 = uVar12 ^ uVar33;
        uVar31 = uVar19 ^ uVar31;
        uVar32 = uVar17 ^ uVar32;
        uVar35 = uVar33 >> 0x18 | uVar33 << 8;
        uVar13 = uVar14 ^ uVar13;
        uVar33 = uVar31 >> 0x18 | uVar31 << 8;
        uVar34 = uVar32 >> 0x18 | uVar32 << 8;
        uVar27 = uVar13 >> 0x18 | uVar13 << 8;
        uVar26 = uVar35 + uVar26;
        uVar22 = uVar33 + uVar22;
        uVar25 = uVar34 + uVar25;
        uVar6 = uVar26 ^ uVar6;
        uVar7 = uVar22 ^ uVar7;
        uVar24 = uVar27 + uVar24;
        uVar8 = uVar25 ^ uVar8;
        uVar31 = uVar6 >> 0x19 | uVar6 << 7;
        uVar23 = uVar24 ^ uVar23;
        uVar32 = uVar8 >> 0x19 | uVar8 << 7;
        uVar13 = uVar7 >> 0x19 | uVar7 << 7;
        uVar23 = uVar23 >> 0x19 | uVar23 << 7;
      } while (iVar15 != 0);
      iVar15 = uVar12 + 0x61707865;
      iVar1 = uVar17 + 0x3320646e;
      local_c0 = iVar15;
      iStack_bc = iVar1;
      iStack_b8 = uVar19 + 0x79622d32;
      iStack_b4 = uVar14 + 0x6b206574;
      iVar2 = uVar23 + 0xbbe22926;
      iVar3 = uVar31 + 0x4bee3988;
      local_b0 = iVar2;
      iStack_ac = iVar3;
      iVar4 = uVar32 + 0x1238e50e;
      iVar5 = uVar13 + 0x93ad20e9;
      local_a8 = iVar4;
      iStack_a4 = iVar5;
      local_a0 = uVar22 + 0xc25665ba;
      iStack_9c = uVar24 + 0x7b03ee4a;
      iStack_98 = uVar26 + 0x754a8186;
      iStack_94 = uVar25 + 0xf4dac623;
      local_90 = local_18c + uVar34;
      iStack_8c = uVar33 + 0x6a96c4dc;
      uVar26 = local_18c * -0x40 + 0xaa;
      uVar38 = *(undefined8 *)((long)local_170 + local_188 + 8);
      uVar36 = *(undefined8 *)((long)local_170 + local_188);
      uVar45 = *(undefined8 *)((long)local_170 + local_188 + 0x18);
      uVar44 = *(undefined8 *)((long)local_170 + local_188 + 0x10);
      local_88 = uVar27 + 0x20bf9737;
      iStack_84 = uVar35 + 0x69;
      if (0x3f < uVar26) {
        uVar26 = 0x40;
      }
      uVar21 = (ulong)uVar26;
      uVar18 = uVar21 & 0x60;
      *(ulong *)((long)local_170 + local_188 + 8) =
           CONCAT17((byte)((ulong)uVar38 >> 0x38) ^ (byte)((uint)iStack_b4 >> 0x18),
                    CONCAT16((byte)((ulong)uVar38 >> 0x30) ^ (byte)((uint)iStack_b4 >> 0x10),
                             CONCAT15((byte)((ulong)uVar38 >> 0x28) ^ (byte)((uint)iStack_b4 >> 8),
                                      CONCAT14((byte)((ulong)uVar38 >> 0x20) ^ (byte)iStack_b4,
                                               CONCAT13((byte)((ulong)uVar38 >> 0x18) ^
                                                        (byte)((uint)iStack_b8 >> 0x18),
                                                        CONCAT12((byte)((ulong)uVar38 >> 0x10) ^
                                                                 (byte)((uint)iStack_b8 >> 0x10),
                                                                 CONCAT11((byte)((ulong)uVar38 >> 8)
                                                                          ^ (byte)((uint)iStack_b8
                                                                                  >> 8),
                                                                          (byte)uVar38 ^
                                                                          (byte)iStack_b8)))))));
      *(undefined8 *)((long)local_170 + local_188) =
           CONCAT17((byte)((ulong)uVar36 >> 0x38) ^ (byte)((uint)iVar1 >> 0x18),
                    CONCAT16((byte)((ulong)uVar36 >> 0x30) ^ (byte)((uint)iVar1 >> 0x10),
                             CONCAT15((byte)((ulong)uVar36 >> 0x28) ^ (byte)((uint)iVar1 >> 8),
                                      CONCAT14((byte)((ulong)uVar36 >> 0x20) ^ (byte)iVar1,
                                               CONCAT13((byte)((ulong)uVar36 >> 0x18) ^
                                                        (byte)((uint)iVar15 >> 0x18),
                                                        CONCAT12((byte)((ulong)uVar36 >> 0x10) ^
                                                                 (byte)((uint)iVar15 >> 0x10),
                                                                 CONCAT11((byte)((ulong)uVar36 >> 8)
                                                                          ^ (byte)((uint)iVar15 >> 8
                                                                                  ),
                                                                          (byte)uVar36 ^
                                                                          (byte)iVar15)))))));
      *(ulong *)((long)local_170 + local_188 + 0x18) =
           CONCAT17((byte)((ulong)uVar45 >> 0x38) ^ (byte)((uint)iVar5 >> 0x18),
                    CONCAT16((byte)((ulong)uVar45 >> 0x30) ^ (byte)((uint)iVar5 >> 0x10),
                             CONCAT15((byte)((ulong)uVar45 >> 0x28) ^ (byte)((uint)iVar5 >> 8),
                                      CONCAT14((byte)((ulong)uVar45 >> 0x20) ^ (byte)iVar5,
                                               CONCAT13((byte)((ulong)uVar45 >> 0x18) ^
                                                        (byte)((uint)iVar4 >> 0x18),
                                                        CONCAT12((byte)((ulong)uVar45 >> 0x10) ^
                                                                 (byte)((uint)iVar4 >> 0x10),
                                                                 CONCAT11((byte)((ulong)uVar45 >> 8)
                                                                          ^ (byte)((uint)iVar4 >> 8)
                                                                          ,(byte)uVar45 ^
                                                                           (byte)iVar4)))))));
      *(ulong *)((long)local_170 + local_188 + 0x10) =
           CONCAT17((byte)((ulong)uVar44 >> 0x38) ^ (byte)((uint)iVar3 >> 0x18),
                    CONCAT16((byte)((ulong)uVar44 >> 0x30) ^ (byte)((uint)iVar3 >> 0x10),
                             CONCAT15((byte)((ulong)uVar44 >> 0x28) ^ (byte)((uint)iVar3 >> 8),
                                      CONCAT14((byte)((ulong)uVar44 >> 0x20) ^ (byte)iVar3,
                                               CONCAT13((byte)((ulong)uVar44 >> 0x18) ^
                                                        (byte)((uint)iVar2 >> 0x18),
                                                        CONCAT12((byte)((ulong)uVar44 >> 0x10) ^
                                                                 (byte)((uint)iVar2 >> 0x10),
                                                                 CONCAT11((byte)((ulong)uVar44 >> 8)
                                                                          ^ (byte)((uint)iVar2 >> 8)
                                                                          ,(byte)uVar44 ^
                                                                           (byte)iVar2)))))));
      if (uVar18 != 0x20) {
        uVar38 = *(undefined8 *)((long)local_170 + local_188 + 0x28);
        uVar36 = *(undefined8 *)((long)local_170 + local_188 + 0x20);
        uVar45 = *(undefined8 *)((long)local_170 + local_188 + 0x38);
        uVar44 = *(undefined8 *)((long)local_170 + local_188 + 0x30);
        bVar37 = (byte)local_a0;
        uVar27 = (uint)local_a0 >> 8;
        uVar35 = (uint)local_a0 >> 0x10;
        uVar22 = (uint)local_a0 >> 0x18;
        bVar39 = (byte)iStack_9c;
        uVar25 = (uint)iStack_9c >> 8;
        uVar24 = (uint)iStack_9c >> 0x10;
        uVar12 = (uint)iStack_9c >> 0x18;
        bVar40 = (byte)local_90;
        uVar19 = (uint)local_90 >> 8;
        uVar17 = (uint)local_90 >> 0x10;
        uVar14 = (uint)local_90 >> 0x18;
        bVar41 = (byte)iStack_8c;
        uVar34 = (uint)iStack_8c >> 8;
        uVar33 = (uint)iStack_8c >> 0x10;
        uVar31 = (uint)iStack_8c >> 0x18;
        bVar42 = (byte)local_88;
        uVar32 = (uint)local_88 >> 8;
        uVar13 = (uint)local_88 >> 0x10;
        uVar23 = (uint)local_88 >> 0x18;
        bVar43 = (byte)iStack_84;
        uVar6 = (uint)iStack_84 >> 8;
        uVar7 = (uint)iStack_84 >> 0x10;
        uVar8 = (uint)iStack_84 >> 0x18;
        *(ulong *)((long)local_170 + local_188 + 0x28) =
             CONCAT17((byte)((ulong)uVar38 >> 0x38) ^ (byte)((uint)iStack_94 >> 0x18),
                      CONCAT16((byte)((ulong)uVar38 >> 0x30) ^ (byte)((uint)iStack_94 >> 0x10),
                               CONCAT15((byte)((ulong)uVar38 >> 0x28) ^ (byte)((uint)iStack_94 >> 8)
                                        ,CONCAT14((byte)((ulong)uVar38 >> 0x20) ^ (byte)iStack_94,
                                                  CONCAT13((byte)((ulong)uVar38 >> 0x18) ^
                                                           (byte)((uint)iStack_98 >> 0x18),
                                                           CONCAT12((byte)((ulong)uVar38 >> 0x10) ^
                                                                    (byte)((uint)iStack_98 >> 0x10),
                                                                    CONCAT11((byte)((ulong)uVar38 >>
                                                                                   8) ^
                                                                             (byte)((uint)iStack_98
                                                                                   >> 8),
                                                                             (byte)uVar38 ^
                                                                             (byte)iStack_98)))))));
        *(ulong *)((long)local_170 + local_188 + 0x20) =
             CONCAT17((byte)((ulong)uVar36 >> 0x38) ^ (byte)uVar12,
                      CONCAT16((byte)((ulong)uVar36 >> 0x30) ^ (byte)uVar24,
                               CONCAT15((byte)((ulong)uVar36 >> 0x28) ^ (byte)uVar25,
                                        CONCAT14((byte)((ulong)uVar36 >> 0x20) ^ bVar39,
                                                 CONCAT13((byte)((ulong)uVar36 >> 0x18) ^
                                                          (byte)uVar22,
                                                          CONCAT12((byte)((ulong)uVar36 >> 0x10) ^
                                                                   (byte)uVar35,
                                                                   CONCAT11((byte)((ulong)uVar36 >>
                                                                                  8) ^ (byte)uVar27,
                                                                            (byte)uVar36 ^ bVar37)))
                                                ))));
        *(ulong *)((long)local_170 + local_188 + 0x38) =
             CONCAT17((byte)((ulong)uVar45 >> 0x38) ^ (byte)uVar8,
                      CONCAT16((byte)((ulong)uVar45 >> 0x30) ^ (byte)uVar7,
                               CONCAT15((byte)((ulong)uVar45 >> 0x28) ^ (byte)uVar6,
                                        CONCAT14((byte)((ulong)uVar45 >> 0x20) ^ bVar43,
                                                 CONCAT13((byte)((ulong)uVar45 >> 0x18) ^
                                                          (byte)uVar23,
                                                          CONCAT12((byte)((ulong)uVar45 >> 0x10) ^
                                                                   (byte)uVar13,
                                                                   CONCAT11((byte)((ulong)uVar45 >>
                                                                                  8) ^ (byte)uVar32,
                                                                            (byte)uVar45 ^ bVar42)))
                                                ))));
        *(ulong *)((long)local_170 + local_188 + 0x30) =
             CONCAT17((byte)((ulong)uVar44 >> 0x38) ^ (byte)uVar31,
                      CONCAT16((byte)((ulong)uVar44 >> 0x30) ^ (byte)uVar33,
                               CONCAT15((byte)((ulong)uVar44 >> 0x28) ^ (byte)uVar34,
                                        CONCAT14((byte)((ulong)uVar44 >> 0x20) ^ bVar41,
                                                 CONCAT13((byte)((ulong)uVar44 >> 0x18) ^
                                                          (byte)uVar14,
                                                          CONCAT12((byte)((ulong)uVar44 >> 0x10) ^
                                                                   (byte)uVar17,
                                                                   CONCAT11((byte)((ulong)uVar44 >>
                                                                                  8) ^ (byte)uVar19,
                                                                            (byte)uVar44 ^ bVar40)))
                                                ))));
      }
      uVar27 = 0xaa - (int)local_188;
      if (0x3f < uVar27) {
        uVar27 = 0x40;
      }
      if (uVar18 != uVar21) {
        if ((uVar26 >> 3 & 1) != 0) {
          uVar18 = uVar21 & 0x68;
          puVar29 = (undefined8 *)((long)&local_c0 + uVar20);
          puVar30 = (undefined8 *)((long)puVar28 + uVar20);
          do {
            uVar36 = *puVar29;
            uVar38 = *puVar30;
            lVar16 = lVar16 + -8;
            *puVar30 = CONCAT17((byte)((ulong)uVar38 >> 0x38) ^ (byte)((ulong)uVar36 >> 0x38),
                                CONCAT16((byte)((ulong)uVar38 >> 0x30) ^
                                         (byte)((ulong)uVar36 >> 0x30),
                                         CONCAT15((byte)((ulong)uVar38 >> 0x28) ^
                                                  (byte)((ulong)uVar36 >> 0x28),
                                                  CONCAT14((byte)((ulong)uVar38 >> 0x20) ^
                                                           (byte)((ulong)uVar36 >> 0x20),
                                                           CONCAT13((byte)((ulong)uVar38 >> 0x18) ^
                                                                    (byte)((ulong)uVar36 >> 0x18),
                                                                    CONCAT12((byte)((ulong)uVar38 >>
                                                                                   0x10) ^
                                                                             (byte)((ulong)uVar36 >>
                                                                                   0x10),
                                                                             CONCAT11((byte)((ulong)
                                                  uVar38 >> 8) ^ (byte)((ulong)uVar36 >> 8),
                                                  (byte)uVar38 ^ (byte)uVar36)))))));
            puVar29 = puVar29 + 1;
            puVar30 = puVar30 + 1;
          } while (lVar16 != 0);
          if (uVar18 == uVar21) goto LAB_004b8c70;
        }
        do {
          *(byte *)((long)puVar28 + uVar18) =
               *(byte *)((long)puVar28 + uVar18) ^ *(byte *)((long)&local_c0 + uVar18);
          uVar18 = uVar18 + 1;
        } while (uVar18 < uVar27);
      }
LAB_004b8c70:
      local_18c = local_18c + 1;
      local_188 = local_188 + 0x40;
      puVar28 = puVar28 + 8;
      uVar18 = uVar10;
    } while (local_18c != 3);
    FUN_0049e0c0(local_170);
  }
  if (*(long *)(lVar11 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

