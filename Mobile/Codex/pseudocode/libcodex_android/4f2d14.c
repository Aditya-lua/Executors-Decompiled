// function: FUN_004f2d14
// address: 0x4f2d14
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004f2d14(long param_1,ulong param_2,long *param_3)

{
  bool bVar1;
  uint *puVar2;
  byte *pbVar3;
  ulong uVar4;
  byte bVar5;
  ushort uVar6;
  short sVar7;
  byte bVar8;
  byte bVar9;
  ushort uVar10;
  short sVar11;
  undefined2 uVar13;
  undefined2 uVar12;
  long lVar14;
  bool bVar15;
  bool bVar16;
  float fVar17;
  void *__src;
  int iVar18;
  uint uVar19;
  ulong uVar20;
  long lVar21;
  void *__dest;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  byte bVar26;
  undefined2 *puVar27;
  int iVar28;
  long lVar29;
  ushort *puVar30;
  ushort *puVar31;
  byte *pbVar32;
  byte bVar33;
  short sVar34;
  uint uVar35;
  byte bVar36;
  int iVar37;
  int iVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  ulong uVar42;
  short *psVar43;
  void *__src_00;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  float local_150;
  float local_120;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  long local_c8;
  ulong local_c0;
  void *local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long local_70;
  
  lVar14 = tpidr_el0;
  local_70 = *(long *)(lVar14 + 0x28);
  if (*(int *)(param_1 + 0x4c) == 0) {
    iVar18 = (int)param_2;
    if ((iVar18 < *(int *)(param_1 + 0x14)) && (*(int *)(param_1 + 0x3c) < 2)) {
      lVar29 = *(long *)(param_1 + 8);
      lVar21 = lVar29 + *(int *)(param_1 + 0x18);
      if (*(int *)(param_1 + 0x3c) == 0) {
        pbVar3 = (byte *)(lVar21 + (long)iVar18 * 2);
        uVar19 = (uint)*pbVar3 << 9 | (uint)pbVar3[1] << 1;
        if (uVar19 != ((uint)pbVar3[2] << 9 | (uint)pbVar3[3] << 1)) goto LAB_004f2e2c;
      }
      else {
        puVar2 = (uint *)(lVar21 + (long)iVar18 * 4);
        uVar19 = *puVar2;
        uVar41 = puVar2[1];
        uVar19 = (uVar19 & 0xff00ff00) >> 8 | (uVar19 & 0xff00ff) << 8;
        uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
        uVar41 = (uVar41 & 0xff00ff00) >> 8 | (uVar41 & 0xff00ff) << 8;
        if (uVar19 != (uVar41 >> 0x10 | uVar41 << 0x10)) {
LAB_004f2e2c:
          iVar18 = *(int *)(param_1 + 0x20);
          *param_3 = 0;
          uVar19 = uVar19 + iVar18;
          if ((int)uVar19 < 0) {
            uVar20 = 0;
            goto LAB_004f3274;
          }
          pbVar3 = (byte *)(lVar29 + (ulong)uVar19);
          uVar19 = (uint)CONCAT11(*pbVar3,pbVar3[1]);
          if (0 < (int)uVar19) {
            lVar21 = ((ulong)uVar19 & 0xffff) * 2;
            pbVar32 = pbVar3 + lVar21 + 10;
            uVar19 = (uint)lVar21 & 0xfffe;
            bVar8 = pbVar32[-1];
            bVar9 = pbVar32[-2];
            bVar26 = *pbVar32;
            bVar5 = pbVar32[1];
            lVar21 = FUN_0049b3c4((CONCAT11(bVar9,bVar8) + uVar19) * 0xe + 0xe);
            uVar20 = 0;
            if (lVar21 != 0) {
              bVar33 = 0;
              bVar36 = 0;
              puVar31 = (ushort *)(pbVar32 + (ulong)CONCAT11(bVar26,bVar5) + 2);
              uVar20 = (ulong)(CONCAT11(bVar9,bVar8) + 1);
              lVar29 = (ulong)uVar19 * 0xe + 0xc;
              do {
                if (bVar36 == 0) {
                  bVar33 = (byte)*puVar31;
                  if ((bVar33 >> 3 & 1) == 0) {
                    bVar36 = 0;
                    puVar31 = (ushort *)((long)puVar31 + 1);
                  }
                  else {
                    bVar36 = *(byte *)((long)puVar31 + 1);
                    puVar31 = puVar31 + 1;
                  }
                }
                else {
                  bVar36 = bVar36 - 1;
                }
                uVar20 = uVar20 - 1;
                *(byte *)(lVar21 + lVar29) = bVar33;
                lVar29 = lVar29 + 0xe;
              } while (uVar20 != 0);
              sVar34 = 0;
              uVar20 = (ulong)(CONCAT11(bVar9,bVar8) + 1);
              psVar43 = (short *)(lVar21 + (ulong)uVar19 * 0xe);
              do {
                bVar26 = *(byte *)(psVar43 + 6);
                if ((bVar26 >> 1 & 1) == 0) {
                  puVar30 = puVar31;
                  if ((bVar26 >> 4 & 1) == 0) {
                    puVar30 = puVar31 + 1;
                    sVar34 = sVar34 + (*puVar31 >> 8 | *puVar31 << 8);
                  }
                }
                else {
                  puVar30 = (ushort *)((long)puVar31 + 1);
                  uVar6 = -(ushort)(byte)*puVar31;
                  if ((bVar26 & 0x10) != 0) {
                    uVar6 = (ushort)(byte)*puVar31;
                  }
                  sVar34 = uVar6 + sVar34;
                }
                uVar20 = uVar20 - 1;
                *psVar43 = sVar34;
                puVar31 = puVar30;
                psVar43 = psVar43 + 7;
              } while (uVar20 != 0);
              sVar34 = 0;
              pbVar32 = (byte *)(lVar21 + (ulong)uVar19 * 0xe + 0xc);
              uVar20 = (ulong)(CONCAT11(bVar9,bVar8) + 1);
              do {
                bVar26 = *pbVar32;
                if ((bVar26 >> 2 & 1) == 0) {
                  puVar31 = puVar30;
                  if ((bVar26 >> 5 & 1) == 0) {
                    puVar31 = puVar30 + 1;
                    sVar34 = sVar34 + (*puVar30 >> 8 | *puVar30 << 8);
                  }
                }
                else {
                  puVar31 = (ushort *)((long)puVar30 + 1);
                  uVar6 = -(ushort)(byte)*puVar30;
                  if ((bVar26 & 0x20) != 0) {
                    uVar6 = (ushort)(byte)*puVar30;
                  }
                  sVar34 = uVar6 + sVar34;
                }
                uVar20 = uVar20 - 1;
                *(short *)(pbVar32 + -10) = sVar34;
                pbVar32 = pbVar32 + 0xe;
                puVar30 = puVar31;
              } while (uVar20 != 0);
              iVar18 = 0;
              iVar28 = 0;
              uVar22 = 0;
              uVar24 = 0;
              uVar39 = 0;
              uVar41 = 0;
              uVar40 = 0;
              uVar35 = 0;
              bVar26 = 0;
              bVar15 = false;
              iVar37 = 0;
              iVar38 = 0;
              do {
                psVar43 = (short *)(lVar21 + (long)(int)(iVar38 + uVar19) * 0xe);
                bVar5 = *(byte *)(psVar43 + 6);
                sVar34 = *psVar43;
                uVar25 = (uint)sVar34;
                sVar7 = psVar43[1];
                uVar23 = (uint)sVar7;
                sVar11 = (short)uVar35;
                if (iVar28 == iVar38) {
                  if (iVar38 != 0) {
                    uVar12 = (undefined2)uVar41;
                    uVar13 = (undefined2)uVar39;
                    if (bVar26 == 0) {
                      puVar27 = (undefined2 *)(lVar21 + (long)iVar18 * 0xe);
                      if (bVar15) {
                        *(undefined1 *)(puVar27 + 6) = 3;
                        *puVar27 = uVar12;
                        puVar27[1] = uVar13;
                        puVar27[2] = sVar11;
                        uVar41 = uVar40;
                      }
                      else {
                        uVar41 = 0;
                        *(undefined1 *)(puVar27 + 6) = 2;
                        *puVar27 = uVar12;
                        puVar27[1] = uVar13;
                        puVar27[2] = 0;
                      }
                    }
                    else {
                      if (bVar15) {
                        puVar27 = (undefined2 *)(lVar21 + (long)iVar18 * 0xe);
                        iVar18 = iVar18 + 1;
                        *(undefined1 *)(puVar27 + 6) = 3;
                        *puVar27 = (short)(uVar24 + uVar35 >> 1);
                        puVar27[1] = (short)(uVar22 + uVar40 >> 1);
                        puVar27[2] = sVar11;
                        puVar27[3] = (short)uVar40;
                      }
                      puVar27 = (undefined2 *)(lVar21 + (long)iVar18 * 0xe);
                      *(undefined1 *)(puVar27 + 6) = 3;
                      *puVar27 = uVar12;
                      puVar27[1] = uVar13;
                      puVar27[2] = (short)uVar24;
                      uVar41 = uVar22;
                    }
                    lVar29 = (long)iVar18;
                    iVar18 = iVar18 + 1;
                    *(short *)(lVar21 + lVar29 * 0xe + 6) = (short)uVar41;
                  }
                  if ((bVar5 & 1) == 0) {
                    uVar24 = uVar25;
                    uVar22 = uVar23;
                    if ((*(byte *)(psVar43 + 0xd) & 1) == 0) {
                      uVar41 = (int)((int)psVar43[7] + uVar25) >> 1;
                      uVar39 = (int)((int)psVar43[8] + uVar23) >> 1;
                    }
                    else {
                      iVar38 = iVar38 + 1;
                      uVar41 = (uint)(ushort)psVar43[7];
                      uVar39 = (uint)(ushort)psVar43[8];
                    }
                  }
                  else {
                    uVar41 = uVar25;
                    uVar39 = uVar23;
                  }
                  puVar27 = (undefined2 *)(lVar21 + (long)iVar18 * 0xe);
                  bVar16 = true;
                  iVar18 = iVar18 + 1;
                  bVar15 = false;
                  bVar26 = (bVar5 ^ 0xff) & 1;
                  *(undefined1 *)(puVar27 + 6) = 1;
                  *puVar27 = (short)uVar41;
                  puVar27[1] = (short)uVar39;
                  *(undefined4 *)(puVar27 + 2) = 0;
                  lVar29 = (long)iVar37;
                  iVar37 = iVar37 + 1;
                  iVar28 = ((uint)(*(ushort *)(pbVar3 + lVar29 * 2 + 10) >> 8) |
                           (*(ushort *)(pbVar3 + lVar29 * 2 + 10) & 0xff00ff) << 8) + 1;
                }
                else if ((bVar5 & 1) == 0) {
                  bVar16 = false;
                  if (bVar15) {
                    puVar27 = (undefined2 *)(lVar21 + (long)iVar18 * 0xe);
                    iVar18 = iVar18 + 1;
                    *puVar27 = (short)(uVar35 + uVar25 >> 1);
                    *(undefined1 *)(puVar27 + 6) = 3;
                    puVar27[1] = (short)(uVar40 + uVar23 >> 1);
                    bVar15 = true;
                    puVar27[2] = sVar11;
                    puVar27[3] = (short)uVar40;
                    uVar35 = uVar25;
                    uVar40 = uVar23;
                  }
                  else {
                    bVar15 = true;
                    uVar35 = uVar25;
                    uVar40 = uVar23;
                  }
                }
                else {
                  psVar43 = (short *)(lVar21 + (long)iVar18 * 0xe);
                  if (bVar15) {
                    *(undefined1 *)(psVar43 + 6) = 3;
                    *psVar43 = sVar34;
                    psVar43[1] = sVar7;
                    psVar43[2] = sVar11;
                    uVar23 = uVar40;
                  }
                  else {
                    uVar23 = 0;
                    *(undefined1 *)(psVar43 + 6) = 2;
                    *psVar43 = sVar34;
                    psVar43[1] = sVar7;
                    psVar43[2] = 0;
                  }
                  bVar15 = false;
                  iVar18 = iVar18 + 1;
                  bVar16 = true;
                  psVar43[3] = (short)uVar23;
                }
                bVar1 = iVar38 < (int)(uint)CONCAT11(bVar9,bVar8);
                iVar38 = iVar38 + 1;
              } while (bVar1);
              uVar12 = (undefined2)uVar41;
              uVar13 = (undefined2)uVar39;
              if (bVar26 == 0) {
                puVar27 = (undefined2 *)(lVar21 + (long)iVar18 * 0xe);
                if (bVar16) {
                  uVar40 = 0;
                  *puVar27 = uVar12;
                  *(undefined1 *)(puVar27 + 6) = 2;
                  puVar27[1] = uVar13;
                  puVar27[2] = 0;
                }
                else {
                  *puVar27 = uVar12;
                  *(undefined1 *)(puVar27 + 6) = 3;
                  puVar27[1] = uVar13;
                  puVar27[2] = (short)uVar35;
                }
              }
              else {
                if (!bVar16) {
                  puVar27 = (undefined2 *)(lVar21 + (long)iVar18 * 0xe);
                  iVar18 = iVar18 + 1;
                  *(undefined1 *)(puVar27 + 6) = 3;
                  *puVar27 = (short)(uVar24 + uVar35 >> 1);
                  puVar27[1] = (short)(uVar22 + uVar40 >> 1);
                  puVar27[2] = (short)uVar35;
                  puVar27[3] = (short)uVar40;
                }
                puVar27 = (undefined2 *)(lVar21 + (long)iVar18 * 0xe);
                *(undefined1 *)(puVar27 + 6) = 3;
                *puVar27 = uVar12;
                puVar27[1] = uVar13;
                puVar27[2] = (short)uVar24;
                uVar40 = uVar22;
              }
              uVar20 = (ulong)(iVar18 + 1);
              *(short *)(lVar21 + (long)iVar18 * 0xe + 6) = (short)uVar40;
              *param_3 = lVar21;
            }
            goto LAB_004f3274;
          }
          if ((short)((ushort)*pbVar3 << 8) < 0) {
            uVar20 = 0;
            puVar31 = (ushort *)(pbVar3 + 10);
            __src_00 = (void *)0x0;
            do {
              while( true ) {
                local_b0 = (void *)0x0;
                puVar30 = puVar31 + 2;
                bVar26 = *(byte *)((long)puVar31 + 1);
                if ((bVar26 >> 1 & 1) == 0) break;
                if ((bVar26 & 1) != 0) {
                  fVar44 = (float)(int)(short)(puVar31[3] >> 8 | puVar31[3] << 8);
                  fVar46 = (float)(int)CONCAT11((byte)*puVar30,*(byte *)((long)puVar31 + 5));
                  puVar30 = puVar31 + 4;
                  uVar6 = puVar31[1];
                  goto joined_r0x004f341c;
                }
                fVar46 = (float)(int)(char)(byte)*puVar30;
                fVar44 = (float)(int)(char)*(byte *)((long)puVar31 + 5);
                puVar30 = puVar31 + 3;
                uVar41 = (uint)puVar31[1];
                uVar19 = (uint)puVar31[1];
                if ((bVar26 >> 3 & 1) != 0) goto LAB_004f3420;
LAB_004f331c:
                if ((bVar26 >> 6 & 1) != 0) {
                  puVar31 = puVar30 + 2;
                  uVar6 = *puVar30 >> 8 | *puVar30 << 8;
                  uVar10 = puVar30[1] >> 8 | puVar30[1] << 8;
                  local_120 = 0.0;
                  local_150 = 0.0;
                  uVar19 = FUN_004f2d14(param_1,uVar19 >> 8 | (uVar19 & 0xff00ff) << 8,&local_b0);
joined_r0x004f37c8:
                  fVar47 = (float)(int)(short)uVar6 / 16384.0;
                  fVar17 = (float)(int)(short)uVar10 / 16384.0;
                  goto joined_r0x004f37c8;
                }
                if ((char)bVar26 < '\0') {
                  puVar31 = puVar30 + 4;
                  uVar6 = *puVar30 >> 8 | *puVar30 << 8;
                  uVar10 = puVar30[3] >> 8 | puVar30[3] << 8;
                  local_150 = (float)(int)(short)(puVar30[1] >> 8 | puVar30[1] << 8) / 16384.0;
                  local_120 = (float)(int)(short)(puVar30[2] >> 8 | puVar30[2] << 8) / 16384.0;
                  uVar19 = FUN_004f2d14(param_1,uVar19 >> 8 | (uVar19 & 0xff00ff) << 8,&local_b0);
                  goto joined_r0x004f37c8;
                }
                local_120 = 0.0;
                local_150 = 0.0;
                fVar17 = 1.0;
                fVar47 = 1.0;
                uVar19 = FUN_004f2d14(param_1,uVar19 >> 8 | (uVar19 & 0xff00ff) << 8,&local_b0);
                puVar31 = puVar30;
                if (0 < (int)uVar19) goto LAB_004f345c;
LAB_004f32e8:
                __dest = __src_00;
                if ((bVar26 >> 5 & 1) == 0) goto LAB_004f37d0;
              }
              uVar6 = puVar31[1];
              fVar46 = 0.0;
              fVar44 = 0.0;
joined_r0x004f341c:
              uVar19 = (uint)uVar6;
              uVar41 = uVar19;
              if ((bVar26 >> 3 & 1) == 0) goto LAB_004f331c;
LAB_004f3420:
              puVar31 = puVar30 + 1;
              fVar47 = (float)(int)(short)(*puVar30 >> 8 | *puVar30 << 8) / 16384.0;
              local_120 = 0.0;
              local_150 = 0.0;
              uVar19 = FUN_004f2d14(param_1,uVar41 >> 8 | (uVar41 & 0xff00ff) << 8,&local_b0);
              fVar17 = fVar47;
joined_r0x004f37c8:
              if ((int)uVar19 < 1) goto LAB_004f32e8;
LAB_004f345c:
              __src = local_b0;
              uVar42 = (ulong)uVar19;
              fVar45 = SQRT(local_150 * local_150 + fVar47 * fVar47);
              fVar48 = SQRT(fVar17 * fVar17 + local_120 * local_120);
              if (uVar19 < 5) {
                lVar29 = 0;
              }
              else {
                uVar4 = 4;
                if ((uVar19 & 3) != 0) {
                  uVar4 = uVar42 & 3;
                }
                psVar43 = (short *)((long)local_b0 + 0x1c);
                lVar29 = uVar42 - uVar4;
                lVar21 = lVar29;
                do {
                  lVar21 = lVar21 + -4;
                  auVar51._0_4_ = (int)psVar43[-0xd];
                  auVar51._4_4_ = (int)psVar43[-6];
                  auVar51._8_4_ = (int)psVar43[1];
                  auVar51._12_4_ = (int)psVar43[8];
                  auVar49._0_4_ = (int)psVar43[-0xe];
                  auVar49._4_4_ = (int)psVar43[-7];
                  auVar49._8_4_ = (int)*psVar43;
                  auVar49._12_4_ = (int)psVar43[7];
                  auVar51 = NEON_scvtf(auVar51,4);
                  auVar52._0_4_ = (int)psVar43[-0xb];
                  auVar52._4_4_ = (int)psVar43[-4];
                  auVar52._8_4_ = (int)psVar43[3];
                  auVar52._12_4_ = (int)psVar43[10];
                  auVar49 = NEON_scvtf(auVar49,4);
                  auVar52 = NEON_scvtf(auVar52,4);
                  auVar50._4_2_ = psVar43[-5];
                  auVar50._0_4_ = (int)psVar43[-0xc];
                  auVar50._6_2_ = psVar43[-5] >> 0xf;
                  auVar50._8_2_ = psVar43[2];
                  auVar50._10_2_ = psVar43[2] >> 0xf;
                  auVar50._12_2_ = psVar43[9];
                  auVar50._14_2_ = psVar43[9] >> 0xf;
                  auVar50 = NEON_scvtf(auVar50,4);
                  *(ulong *)(psVar43 + -0xe) =
                       CONCAT26((short)(int)((fVar44 + auVar52._0_4_ * fVar17 +
                                                       auVar50._0_4_ * local_150) * fVar48),
                                CONCAT24((short)(int)((fVar46 + auVar52._0_4_ * local_120 +
                                                                auVar50._0_4_ * fVar47) * fVar45),
                                         CONCAT22((short)(int)((fVar44 + auVar51._0_4_ * fVar17 +
                                                                         auVar49._0_4_ * local_150)
                                                              * fVar48),
                                                  (short)(int)((fVar46 + auVar51._0_4_ * local_120 +
                                                                         auVar49._0_4_ * fVar47) *
                                                              fVar45))));
                  *(ulong *)(psVar43 + -7) =
                       CONCAT26((short)(int)((fVar44 + auVar52._4_4_ * fVar17 +
                                                       auVar50._4_4_ * local_150) * fVar48),
                                CONCAT24((short)(int)((fVar46 + auVar52._4_4_ * local_120 +
                                                                auVar50._4_4_ * fVar47) * fVar45),
                                         CONCAT22((short)(int)((fVar44 + auVar51._4_4_ * fVar17 +
                                                                         auVar49._4_4_ * local_150)
                                                              * fVar48),
                                                  (short)(int)((fVar46 + auVar51._4_4_ * local_120 +
                                                                         auVar49._4_4_ * fVar47) *
                                                              fVar45))));
                  *(ulong *)psVar43 =
                       CONCAT26((short)(int)((fVar44 + auVar52._8_4_ * fVar17 +
                                                       auVar50._8_4_ * local_150) * fVar48),
                                CONCAT24((short)(int)((fVar46 + auVar52._8_4_ * local_120 +
                                                                auVar50._8_4_ * fVar47) * fVar45),
                                         CONCAT22((short)(int)((fVar44 + auVar51._8_4_ * fVar17 +
                                                                         auVar49._8_4_ * local_150)
                                                              * fVar48),
                                                  (short)(int)((fVar46 + auVar51._8_4_ * local_120 +
                                                                         auVar49._8_4_ * fVar47) *
                                                              fVar45))));
                  *(ulong *)(psVar43 + 7) =
                       CONCAT26((short)(int)((fVar44 + auVar52._12_4_ * fVar17 +
                                                       auVar50._12_4_ * local_150) * fVar48),
                                CONCAT24((short)(int)((fVar46 + auVar52._12_4_ * local_120 +
                                                                auVar50._12_4_ * fVar47) * fVar45),
                                         CONCAT22((short)(int)((fVar44 + auVar51._12_4_ * fVar17 +
                                                                         auVar49._12_4_ * local_150)
                                                              * fVar48),
                                                  (short)(int)((fVar46 + auVar51._12_4_ * local_120
                                                                         + auVar49._12_4_ * fVar47)
                                                              * fVar45))));
                  psVar43 = psVar43 + 0x1c;
                } while (lVar21 != 0);
              }
              lVar21 = uVar42 - lVar29;
              psVar43 = (short *)((long)local_b0 + lVar29 * 0xe + 4);
              do {
                lVar21 = lVar21 + -1;
                sVar7 = psVar43[-2];
                sVar34 = *psVar43;
                psVar43[-2] = (short)(int)(fVar45 * (fVar46 + local_120 * (float)(int)psVar43[-1] +
                                                              (float)(int)sVar7 * fVar47));
                psVar43[-1] = (short)(int)(fVar48 * (fVar44 + fVar17 * (float)(int)psVar43[-1] +
                                                              (float)(int)sVar7 * local_150));
                *psVar43 = (short)(int)(fVar45 * (fVar46 + local_120 * (float)(int)psVar43[1] +
                                                           (float)(int)sVar34 * fVar47));
                psVar43[1] = (short)(int)(fVar48 * (fVar44 + fVar17 * (float)(int)psVar43[1] +
                                                             (float)(int)sVar34 * local_150));
                psVar43 = psVar43 + 7;
              } while (lVar21 != 0);
              uVar19 = uVar19 + (int)uVar20;
              __dest = (void *)FUN_0049b3c4((ulong)uVar19 * 0xe);
              if (__dest == (void *)0x0) {
                if (__src_00 != (void *)0x0) {
                  FUN_0049b670(__src_00);
                }
                FUN_0049b670(__src);
                uVar20 = 0;
                goto LAB_004f3274;
              }
              if (((int)uVar20 < 1) || (__src_00 == (void *)0x0)) {
                memcpy((void *)((long)__dest + uVar20 * 0xe),__src,uVar42 * 0xe);
                if (__src_00 != (void *)0x0) goto LAB_004f3740;
              }
              else {
                memcpy(__dest,__src_00,uVar20 * 0xe);
                memcpy((void *)((long)__dest + uVar20 * 0xe),__src,uVar42 * 0xe);
LAB_004f3740:
                FUN_0049b670(__src_00);
              }
              FUN_0049b670(__src);
              uVar20 = (ulong)uVar19;
              __src_00 = __dest;
            } while ((bVar26 >> 5 & 1) != 0);
LAB_004f37d0:
            *param_3 = (long)__dest;
            goto LAB_004f3274;
          }
        }
      }
    }
  }
  else {
    local_80 = 0;
    local_c0 = 0;
    uStack_a8 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_88 = 0;
    local_90 = 0;
    local_b0 = (void *)0x1;
    uStack_d8 = 0;
    local_e0 = 0;
    local_c8 = 0;
    uStack_d0 = 0;
    uStack_e8 = 0;
    local_f0 = 0;
    iVar18 = FUN_004f1904(param_1,param_2,&local_b0);
    if (iVar18 != 0) {
      local_c8 = FUN_0049b3c4((long)(int)local_80 * 0xe);
      *param_3 = local_c8;
      iVar18 = FUN_004f1904(param_1,param_2 & 0xffffffff,&local_f0);
      if (iVar18 != 0) {
        uVar20 = local_c0 & 0xffffffff;
        goto LAB_004f3274;
      }
    }
  }
  uVar20 = 0;
  *param_3 = 0;
LAB_004f3274:
  if (*(long *)(lVar14 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar20);
  }
  return;
}

