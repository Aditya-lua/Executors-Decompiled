// function: FUN_004fc558
// address: 0x4fc558
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004fc558(long param_1)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  short sVar6;
  short sVar7;
  long lVar8;
  float fVar9;
  long lVar10;
  bool bVar11;
  void *__dest;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  uint *puVar15;
  long lVar16;
  uint *puVar17;
  undefined8 *puVar18;
  int iVar19;
  float *pfVar20;
  long lVar21;
  undefined8 *puVar22;
  float *pfVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  uint uVar27;
  ulong uVar28;
  long lVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  float fVar33;
  long lVar34;
  ulong uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  float fVar38;
  float fVar39;
  undefined8 uVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 local_e8;
  undefined8 local_e0;
  float local_d8 [2];
  ulong local_d0 [3];
  undefined4 local_b8;
  long local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  long local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  float local_78;
  long local_70;
  long local_68;
  
  lVar10 = DAT_008833b0;
  lVar8 = tpidr_el0;
  local_68 = *(long *)(lVar8 + 0x28);
  local_e8 = 0;
  local_e0 = 0;
  local_d8[0] = 0.0;
  lVar34 = *(long *)(param_1 + 0x1a0);
  sVar6 = *(short *)(param_1 + 0x22a);
  sVar7 = *(short *)(param_1 + 0x22e);
  local_d0[1] = 0;
  local_d0[2] = 0;
  iVar19 = *(int *)(param_1 + 0x6c) * 2 + 0x23;
  local_b8 = 0;
  uVar30 = iVar19 >> 3;
  local_a8 = 0;
  uStack_a0 = 0;
  uVar2 = uVar30 & 0xfffffffc;
  local_98 = 0;
  iVar32 = uVar2 * 5;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0.0;
  if (*(int *)(DAT_008833b0 + 0x2aac) < iVar32) {
    __dest = (void *)FUN_0049b3c4((long)iVar32);
    if (*(void **)(lVar10 + 0x2ab0) != (void *)0x0) {
      memcpy(__dest,*(void **)(lVar10 + 0x2ab0),(long)*(int *)(lVar10 + 0x2aa8));
      FUN_0049b670(*(undefined8 *)(lVar10 + 0x2ab0));
    }
    *(void **)(lVar10 + 0x2ab0) = __dest;
    *(int *)(lVar10 + 0x2aac) = iVar32;
  }
  else {
    __dest = *(void **)(DAT_008833b0 + 0x2ab0);
  }
  memset(__dest,0,(long)iVar32);
  uVar35 = *(ulong *)(lVar10 + 0x2ab0);
  uVar28 = -(ulong)(uVar30 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar2 << 1;
  iVar32 = *(int *)(param_1 + 0x6c);
  local_d0[0] = uVar35;
  local_b0 = uVar35 + (long)(int)uVar2;
  local_90 = uVar35 + uVar28;
  local_70 = uVar35 + uVar28 + (long)(int)uVar2;
  if (0 < iVar32) {
    lVar29 = *(long *)(param_1 + 0x58);
    lVar26 = 0;
    uVar28 = 0;
    uVar27 = 0;
    uVar30 = 0;
    if (sVar6 < 1) {
      uVar30 = 2;
    }
    uVar1 = uVar35 + (long)(int)(uVar2 << 2);
    do {
      if ((*(uint *)(lVar29 + (uVar28 >> 5 & 0x7ffffff) * 4) >> (ulong)((uint)uVar28 & 0x1f) & 1) !=
          0) {
        lVar12 = *(long *)(param_1 + 0x18);
        lVar16 = *(long *)(lVar34 + 0x10);
        lVar21 = lVar12 + lVar26;
        uVar5 = *(ushort *)(lVar21 + 0x66);
        puVar15 = (uint *)(lVar16 + (ulong)uVar5 * 0x20);
        uVar31 = *puVar15;
        if (0 < (int)uVar31) {
          pfVar20 = *(float **)(puVar15 + 2);
          if ((pfVar20[(ulong)uVar31 * 0x12 + -8] == 0.0) &&
             (*(long *)(pfVar20 + (ulong)uVar31 * 0x12 + -6) == 0)) {
            uVar31 = uVar31 - 1;
            *puVar15 = uVar31;
          }
          if (uVar31 == 1) {
            if ((*(byte *)(lVar21 + 1) & 1) == 0) {
              if (sVar6 < 1) {
                fVar39 = *(float *)(lVar21 + 0x4c);
                if (*(float *)(lVar21 + 0x4c) < *(float *)(lVar21 + 0x50)) {
                  fVar39 = *(float *)(lVar21 + 0x50);
                }
                if (fVar39 <= *(float *)(lVar21 + 0x2c)) goto LAB_004fc788;
              }
              else {
                fVar39 = *(float *)(lVar21 + 0x48);
                if (*(float *)(lVar21 + 0x48) < *(float *)(lVar21 + 0x50)) {
                  fVar39 = *(float *)(lVar21 + 0x50);
                }
                if (fVar39 <= *(float *)(lVar21 + 0x2c)) goto LAB_004fc788;
              }
            }
            else {
LAB_004fc788:
              if (sVar7 < 1) {
                uVar14 = (ulong)(uVar30 | 1);
                pfVar23 = (float *)(&local_e8 + uVar14 * 4);
                fVar39 = local_d8[uVar14 * 8];
                if (fVar39 != 0.0) goto LAB_004fc7ac;
LAB_004fc7c8:
                pfVar23[2] = -3.4028235e+38;
                pfVar23[3] = -3.4028235e+38;
                pfVar23[0] = 3.4028235e+38;
                pfVar23[1] = 3.4028235e+38;
                fVar38 = 3.4028235e+38;
              }
              else {
                uVar14 = (ulong)((long)*(short *)(param_1 + 0x22e) <= (long)uVar28 | uVar30);
                pfVar23 = (float *)(&local_e8 + uVar14 * 4);
                fVar39 = local_d8[uVar14 * 8];
                if (fVar39 == 0.0) goto LAB_004fc7c8;
LAB_004fc7ac:
                fVar38 = *pfVar23;
              }
              fVar41 = *pfVar20;
              uVar25 = (ulong)(uVar5 >> 3) & 0x1ffc;
              pfVar23[4] = (float)((int)fVar39 + 1);
              *(uint *)(*(long *)(pfVar23 + 6) + uVar25) =
                   *(uint *)(*(long *)(pfVar23 + 6) + uVar25) | 1 << (ulong)(uVar5 & 0x1f);
              if (fVar38 <= fVar41) {
                fVar41 = pfVar20[1];
                fVar38 = pfVar20[2];
                fVar39 = pfVar20[3];
                if (pfVar23[1] <= fVar41) goto LAB_004fc81c;
LAB_004fc850:
                pfVar23[1] = fVar41;
                if (pfVar23[2] < fVar38) goto LAB_004fc828;
LAB_004fc860:
                if (pfVar23[3] < fVar39) goto LAB_004fc86c;
              }
              else {
                *pfVar23 = fVar41;
                fVar41 = pfVar20[1];
                fVar38 = pfVar20[2];
                fVar39 = pfVar20[3];
                if (fVar41 < pfVar23[1]) goto LAB_004fc850;
LAB_004fc81c:
                if (fVar38 <= pfVar23[2]) goto LAB_004fc860;
LAB_004fc828:
                pfVar23[2] = fVar38;
                if (pfVar23[3] < fVar39) {
LAB_004fc86c:
                  pfVar23[3] = fVar39;
                }
              }
              uVar27 = 1 << uVar14 | uVar27;
            }
          }
        }
        if (0 < sVar6) {
          uVar5 = *(ushort *)(lVar12 + lVar26 + 0x68);
          puVar15 = (uint *)(lVar16 + (ulong)uVar5 * 0x20);
          uVar31 = *puVar15;
          if (0 < (int)uVar31) {
            pfVar20 = *(float **)(puVar15 + 2);
            if ((pfVar20[(ulong)uVar31 * 0x12 + -8] == 0.0) &&
               (*(long *)(pfVar20 + (ulong)uVar31 * 0x12 + -6) == 0)) {
              *puVar15 = uVar31 - 1;
              uVar31 = uVar31 - 1;
            }
            if ((uVar31 == 1) &&
               (((*(byte *)(lVar21 + 1) & 1) != 0 ||
                (*(float *)(lVar21 + 0x4c) <= *(float *)(lVar21 + 0x2c))))) {
              if (sVar7 < 1) {
                uVar14 = 3;
                pfVar23 = (float *)&local_88;
                fVar39 = local_78;
                if (local_78 != 0.0) goto LAB_004fc8f8;
LAB_004fc928:
                pfVar23[2] = -3.4028235e+38;
                pfVar23[3] = -3.4028235e+38;
                pfVar23[0] = 3.4028235e+38;
                pfVar23[1] = 3.4028235e+38;
                fVar38 = 3.4028235e+38;
              }
              else {
                uVar31 = 2;
                if ((long)*(short *)(param_1 + 0x22e) <= (long)uVar28) {
                  uVar31 = 3;
                }
                uVar14 = (ulong)uVar31;
                pfVar23 = (float *)(&local_e8 + uVar14 * 4);
                fVar39 = local_d8[uVar14 * 8];
                if (fVar39 == 0.0) goto LAB_004fc928;
LAB_004fc8f8:
                fVar38 = *pfVar23;
              }
              fVar41 = *pfVar20;
              uVar25 = (ulong)(uVar5 >> 3) & 0x1ffc;
              pfVar23[4] = (float)((int)fVar39 + 1);
              *(uint *)(*(long *)(pfVar23 + 6) + uVar25) =
                   *(uint *)(*(long *)(pfVar23 + 6) + uVar25) | 1 << (ulong)(uVar5 & 0x1f);
              if (fVar38 <= fVar41) {
                fVar41 = pfVar20[1];
                fVar38 = pfVar20[2];
                fVar39 = pfVar20[3];
                if (pfVar23[1] <= fVar41) goto LAB_004fc97c;
LAB_004fc9b0:
                pfVar23[1] = fVar41;
                if (pfVar23[2] < fVar38) goto LAB_004fc988;
LAB_004fc9c0:
                if (pfVar23[3] < fVar39) goto LAB_004fc9cc;
              }
              else {
                *pfVar23 = fVar41;
                fVar41 = pfVar20[1];
                fVar38 = pfVar20[2];
                fVar39 = pfVar20[3];
                if (fVar41 < pfVar23[1]) goto LAB_004fc9b0;
LAB_004fc97c:
                if (fVar38 <= pfVar23[2]) goto LAB_004fc9c0;
LAB_004fc988:
                pfVar23[2] = fVar38;
                if (pfVar23[3] < fVar39) {
LAB_004fc9cc:
                  pfVar23[3] = fVar39;
                }
              }
              uVar27 = 1 << uVar14 | uVar27;
            }
          }
        }
        iVar32 = *(int *)(param_1 + 0x6c);
        *(undefined2 *)(lVar12 + lVar26 + 100) = 0xffff;
      }
      uVar28 = uVar28 + 1;
      lVar26 = lVar26 + 0x78;
    } while ((long)uVar28 < (long)iVar32);
    if (uVar27 != 0) {
      iVar32 = *(int *)(lVar34 + 4);
      iVar4 = *(int *)(lVar10 + 0x2374);
      uVar30 = iVar32 - 2;
      if (iVar4 < (int)uVar30) {
        if (iVar4 == 0) {
          uVar27 = 8;
        }
        else {
          uVar27 = iVar4 + iVar4 / 2;
        }
        if ((int)uVar27 <= (int)uVar30) {
          uVar27 = uVar30;
        }
        puVar13 = (undefined8 *)
                  FUN_0049b3c4(-(ulong)(uVar27 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar27 << 5);
        if (*(void **)(lVar10 + 0x2378) != (void *)0x0) {
          memcpy(puVar13,*(void **)(lVar10 + 0x2378),(long)*(int *)(lVar10 + 0x2370) << 5);
          FUN_0049b670(*(undefined8 *)(lVar10 + 0x2378));
        }
        iVar32 = *(int *)(lVar34 + 4);
        *(undefined8 **)(lVar10 + 0x2378) = puVar13;
        *(uint *)(lVar10 + 0x2374) = uVar27;
        *(uint *)(lVar10 + 0x2370) = uVar30;
      }
      else {
        puVar13 = *(undefined8 **)(lVar10 + 0x2378);
        *(uint *)(lVar10 + 0x2370) = uVar30;
      }
      if (2 < iVar32) {
        uVar30 = 2;
        do {
          iVar4 = (int)uVar30 >> 5;
          iVar3 = 0x20;
          if ((int)(iVar32 - 1U) <= (int)(uVar30 | 0x1f)) {
            iVar3 = (iVar32 - 1U & 0x1f) + 1;
          }
          uVar31 = uVar30 & 0x1f;
          uVar27 = uVar30 & 0x1f;
          uVar30 = (uVar30 & 0xffffffe0) + 0x20;
          *(uint *)(uVar1 + (long)iVar4 * 4) =
               (~(uint)(-1L << iVar3) >> (ulong)uVar31) << (ulong)uVar27 |
               *(uint *)(uVar1 + (long)iVar4 * 4);
        } while ((int)uVar30 < iVar32);
      }
      fVar39 = *(float *)(param_1 + 0x160);
      fVar38 = *(float *)(param_1 + 0x164);
      fVar41 = *(float *)(param_1 + 0x168);
      iVar32 = -3;
      if (sVar6 < 1) {
        iVar32 = -2;
      }
      fVar42 = *(float *)(param_1 + 0x16c);
      uVar28 = 0;
      uVar25 = (ulong)(*(ushort *)(param_1 + 0x236) >> 3) & 0x1ffc;
      uVar30 = iVar19 >> 5;
      uVar14 = (ulong)uVar30;
      *(uint *)(uVar1 + uVar25) =
           *(uint *)(uVar1 + uVar25) &
           (1 << (ulong)(*(ushort *)(param_1 + 0x236) & 0x1f) ^ 0xffffffffU);
      lVar26 = uVar35 + (long)(int)(uVar2 << 2);
      iVar32 = *(int *)(lVar34 + 4) + iVar32;
      do {
        fVar33 = local_d8[uVar28 * 8];
        if (fVar33 != 0.0) {
          fVar44 = *(float *)((long)&local_e8 + (uVar28 * 8 + 1) * 4);
          fVar45 = local_d8[uVar28 * 8 + -2];
          fVar43 = local_d8[uVar28 * 8 + -1];
          uVar2 = (uint)uVar28 & (uint)(0 < sVar7);
          if (*(float *)(&local_e8 + uVar28 * 4) < fVar39) {
            uVar2 = 1;
          }
          fVar9 = *(float *)(&local_e8 + uVar28 * 4);
          if (uVar2 == 0) {
            fVar9 = fVar39;
          }
          bVar11 = true;
          if ((sVar6 < 1 || uVar28 < 2) && (bVar11 = false, !NAN(fVar44) && !NAN(fVar38))) {
            bVar11 = fVar44 < fVar38;
          }
          if (!bVar11) {
            fVar44 = fVar38;
          }
          fVar46 = fVar45;
          if (fVar45 < fVar41) {
            fVar46 = fVar41;
          }
          if ((uVar28 & 1) == 0) {
            fVar46 = fVar45;
          }
          if (((1 < uVar28) && ((*(byte *)(param_1 + 6) >> 1 & 1) == 0)) && (fVar43 < fVar42)) {
            fVar43 = fVar42;
          }
          if (0 < (int)uVar30) {
            uVar35 = local_d0[uVar28 * 4];
            if ((uVar30 < 8) || ((uVar1 < uVar35 + uVar14 * 4 && (uVar35 < lVar26 + uVar14 * 4)))) {
              uVar25 = 0;
            }
            else {
              puVar18 = (undefined8 *)(uVar35 + 0x10);
              puVar22 = (undefined8 *)(lVar26 + 0x10);
              uVar25 = uVar14 & 0x7ffffff8;
              do {
                uVar37 = puVar22[-1];
                uVar36 = puVar22[-2];
                uVar51 = puVar22[1];
                uVar50 = *puVar22;
                uVar25 = uVar25 - 8;
                uVar47 = puVar18[-1];
                uVar40 = puVar18[-2];
                uVar49 = puVar18[1];
                uVar48 = *puVar18;
                puVar18 = puVar18 + 4;
                puVar22[-1] = CONCAT17((byte)((ulong)uVar37 >> 0x38) &
                                       ~(byte)((ulong)uVar47 >> 0x38),
                                       CONCAT16((byte)((ulong)uVar37 >> 0x30) &
                                                ~(byte)((ulong)uVar47 >> 0x30),
                                                CONCAT15((byte)((ulong)uVar37 >> 0x28) &
                                                         ~(byte)((ulong)uVar47 >> 0x28),
                                                         CONCAT14((byte)((ulong)uVar37 >> 0x20) &
                                                                  ~(byte)((ulong)uVar47 >> 0x20),
                                                                  CONCAT13((byte)((ulong)uVar37 >>
                                                                                 0x18) &
                                                                           ~(byte)((ulong)uVar47 >>
                                                                                  0x18),
                                                                           CONCAT12((byte)((ulong)
                                                  uVar37 >> 0x10) & ~(byte)((ulong)uVar47 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar37 >> 8) &
                                                           ~(byte)((ulong)uVar47 >> 8),
                                                           (byte)uVar37 & ~(byte)uVar47)))))));
                puVar22[-2] = CONCAT17((byte)((ulong)uVar36 >> 0x38) &
                                       ~(byte)((ulong)uVar40 >> 0x38),
                                       CONCAT16((byte)((ulong)uVar36 >> 0x30) &
                                                ~(byte)((ulong)uVar40 >> 0x30),
                                                CONCAT15((byte)((ulong)uVar36 >> 0x28) &
                                                         ~(byte)((ulong)uVar40 >> 0x28),
                                                         CONCAT14((byte)((ulong)uVar36 >> 0x20) &
                                                                  ~(byte)((ulong)uVar40 >> 0x20),
                                                                  CONCAT13((byte)((ulong)uVar36 >>
                                                                                 0x18) &
                                                                           ~(byte)((ulong)uVar40 >>
                                                                                  0x18),
                                                                           CONCAT12((byte)((ulong)
                                                  uVar36 >> 0x10) & ~(byte)((ulong)uVar40 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar36 >> 8) &
                                                           ~(byte)((ulong)uVar40 >> 8),
                                                           (byte)uVar36 & ~(byte)uVar40)))))));
                puVar22[1] = CONCAT17((byte)((ulong)uVar51 >> 0x38) & ~(byte)((ulong)uVar49 >> 0x38)
                                      ,CONCAT16((byte)((ulong)uVar51 >> 0x30) &
                                                ~(byte)((ulong)uVar49 >> 0x30),
                                                CONCAT15((byte)((ulong)uVar51 >> 0x28) &
                                                         ~(byte)((ulong)uVar49 >> 0x28),
                                                         CONCAT14((byte)((ulong)uVar51 >> 0x20) &
                                                                  ~(byte)((ulong)uVar49 >> 0x20),
                                                                  CONCAT13((byte)((ulong)uVar51 >>
                                                                                 0x18) &
                                                                           ~(byte)((ulong)uVar49 >>
                                                                                  0x18),
                                                                           CONCAT12((byte)((ulong)
                                                  uVar51 >> 0x10) & ~(byte)((ulong)uVar49 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar51 >> 8) &
                                                           ~(byte)((ulong)uVar49 >> 8),
                                                           (byte)uVar51 & ~(byte)uVar49)))))));
                *puVar22 = CONCAT17((byte)((ulong)uVar50 >> 0x38) & ~(byte)((ulong)uVar48 >> 0x38),
                                    CONCAT16((byte)((ulong)uVar50 >> 0x30) &
                                             ~(byte)((ulong)uVar48 >> 0x30),
                                             CONCAT15((byte)((ulong)uVar50 >> 0x28) &
                                                      ~(byte)((ulong)uVar48 >> 0x28),
                                                      CONCAT14((byte)((ulong)uVar50 >> 0x20) &
                                                               ~(byte)((ulong)uVar48 >> 0x20),
                                                               CONCAT13((byte)((ulong)uVar50 >> 0x18
                                                                              ) & ~(byte)((ulong)
                                                  uVar48 >> 0x18),
                                                  CONCAT12((byte)((ulong)uVar50 >> 0x10) &
                                                           ~(byte)((ulong)uVar48 >> 0x10),
                                                           CONCAT11((byte)((ulong)uVar50 >> 8) &
                                                                    ~(byte)((ulong)uVar48 >> 8),
                                                                    (byte)uVar50 & ~(byte)uVar48))))
                                                  )));
                puVar22 = puVar22 + 4;
              } while (uVar25 != 0);
              uVar25 = uVar14 & 0x7ffffff8;
              if ((uVar14 & 0x7ffffff8) == uVar14) goto LAB_004fcc2c;
            }
            lVar29 = uVar14 - uVar25;
            puVar15 = (uint *)(uVar35 + uVar25 * 4);
            puVar17 = (uint *)(lVar26 + uVar25 * 4);
            do {
              lVar29 = lVar29 + -1;
              *puVar17 = *puVar17 & (*puVar15 ^ 0xffffffff);
              puVar15 = puVar15 + 1;
              puVar17 = puVar17 + 1;
            } while (lVar29 != 0);
          }
LAB_004fcc2c:
          iVar19 = *(int *)(lVar34 + 4);
          iVar32 = iVar32 - (int)fVar33;
          if (0 < iVar19) {
            uVar25 = local_d0[uVar28 * 4];
            lVar29 = 0;
            uVar35 = 0;
            puVar18 = puVar13;
            do {
              uVar24 = uVar35 >> 5 & 0x7ffffff;
              uVar27 = 1 << (ulong)((uint)uVar35 & 0x1f);
              uVar2 = *(uint *)(uVar25 + uVar24 * 4);
              puVar13 = puVar18;
              if ((uVar2 & uVar27) != 0) {
                lVar21 = *(long *)(lVar34 + 0x10);
                *(uint *)(uVar25 + uVar24 * 4) = uVar2 & (uVar27 ^ 0xffffffff);
                fVar33 = (float)((int)fVar33 + -1);
                puVar22 = (undefined8 *)(lVar21 + lVar29);
                pfVar20 = (float *)puVar22[1];
                *pfVar20 = fVar9;
                pfVar20[1] = fVar44;
                pfVar20[2] = fVar46;
                pfVar20[3] = fVar43;
                uVar40 = *puVar22;
                uVar37 = puVar22[3];
                uVar36 = puVar22[2];
                puVar13 = puVar18 + 4;
                puVar18[1] = puVar22[1];
                *puVar18 = uVar40;
                puVar18[3] = uVar37;
                puVar18[2] = uVar36;
                iVar19 = *(int *)(lVar34 + 4);
              }
              uVar35 = uVar35 + 1;
            } while (((long)uVar35 < (long)iVar19) &&
                    (lVar29 = lVar29 + 0x20, puVar18 = puVar13, fVar33 != 0.0));
          }
        }
        puVar18 = puVar13;
        if ((uVar28 == 1) && (0 < sVar6)) {
          puVar22 = (undefined8 *)
                    (*(long *)(lVar34 + 0x10) + (ulong)*(ushort *)(param_1 + 0x236) * 0x20);
          uVar40 = *puVar22;
          uVar37 = puVar22[3];
          uVar36 = puVar22[2];
          puVar18 = puVar13 + 4;
          puVar13[1] = puVar22[1];
          *puVar13 = uVar40;
          puVar13[3] = uVar37;
          puVar13[2] = uVar36;
        }
        uVar28 = uVar28 + 1;
        puVar13 = puVar18;
      } while (uVar28 != 4);
      uVar28 = (ulong)*(uint *)(lVar34 + 4);
      if ((0 < (int)*(uint *)(lVar34 + 4)) && (iVar32 != 0)) {
        lVar26 = 0;
        uVar35 = 0;
        do {
          puVar13 = puVar18;
          if ((*(uint *)(uVar1 + (uVar35 >> 5 & 0x7ffffff) * 4) >> (ulong)((uint)uVar35 & 0x1f) & 1)
              != 0) {
            iVar32 = iVar32 + -1;
            puVar22 = (undefined8 *)(*(long *)(lVar34 + 0x10) + lVar26);
            uVar40 = *puVar22;
            uVar37 = puVar22[3];
            uVar36 = puVar22[2];
            puVar13 = puVar18 + 4;
            puVar18[1] = puVar22[1];
            *puVar18 = uVar40;
            puVar18[3] = uVar37;
            puVar18[2] = uVar36;
            uVar28 = (ulong)*(uint *)(lVar34 + 4);
          }
          uVar35 = uVar35 + 1;
        } while (((long)uVar35 < (long)(int)uVar28) &&
                (lVar26 = lVar26 + 0x20, puVar18 = puVar13, iVar32 != 0));
      }
      if (*(long *)(lVar8 + 0x28) == local_68) {
        memcpy((void *)(*(long *)(lVar34 + 0x10) + 0x40),*(void **)(lVar10 + 0x2378),
               (-(uVar28 >> 0x1f) & 0xffffffe000000000 | uVar28 << 5) - 0x40);
        return;
      }
      goto LAB_004fcda8;
    }
  }
  if (*(long *)(lVar8 + 0x28) == local_68) {
    return;
  }
LAB_004fcda8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

