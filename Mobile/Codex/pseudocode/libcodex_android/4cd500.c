// function: FUN_004cd500
// address: 0x4cd500
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004cd500(float param_1,long param_2,undefined8 *param_3,uint param_4,uint param_5,
                 uint param_6)

{
  undefined8 *puVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  short sVar13;
  short sVar14;
  long lVar15;
  short sVar16;
  short sVar17;
  uint3 uVar18;
  int iVar19;
  undefined8 uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  ulong uVar25;
  int iVar26;
  undefined8 *puVar27;
  int iVar28;
  undefined8 *puVar29;
  undefined8 *puVar30;
  uint uVar31;
  float *pfVar32;
  uint uVar33;
  uint uVar34;
  float *pfVar35;
  long lVar36;
  long lVar37;
  ulong uVar38;
  short *psVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  undefined8 uVar43;
  uint uVar44;
  uint uVar45;
  ulong uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  ulong local_d0;
  ulong uStack_c8;
  ulong local_c0;
  ulong uStack_b8;
  ulong local_b0;
  uint3 local_a8;
  uint5 uStack_a5;
  uint3 uStack_a0;
  uint5 uStack_9d;
  byte bStack_98;
  byte bStack_97;
  undefined1 uStack_96;
  long local_90;
  
  lVar15 = tpidr_el0;
  local_90 = *(long *)(lVar15 + 0x28);
  if ((1 < (int)param_4) && ((param_5 & 0xff000000) != 0)) {
    uVar34 = param_4 - 1;
    if ((param_6 & 0x200) != 0) {
      uVar34 = param_4;
    }
    uVar46 = (ulong)uVar34;
    if ((param_6 & 0x8000000f) == 0) {
      uVar21 = param_4 - 1;
      uVar43 = **(undefined8 **)(param_2 + 0x38);
      if ((*(uint *)(param_2 + 0x30) & 1) == 0) {
        FUN_004cd358(param_2,uVar34 * 6,uVar34 << 2);
        pfVar32 = (float *)((long)param_3 + 4);
        uVar46 = 1;
        do {
          uVar25 = 0;
          if (param_4 != uVar46) {
            uVar25 = uVar46 & 0xffffffff;
          }
          fVar56 = pfVar32[-1];
          fVar55 = *pfVar32;
          pfVar7 = (float *)(param_3 + uVar25);
          fVar51 = pfVar7[1] - fVar55;
          fVar57 = *pfVar7 - fVar56;
          fVar52 = fVar51 * fVar51 + fVar57 * fVar57;
          if (0.0 < fVar52) {
            fVar52 = 1.0 / SQRT(fVar52);
            fVar57 = fVar57 * fVar52;
            fVar51 = fVar51 * fVar52;
          }
          fVar51 = param_1 * 0.5 * fVar51;
          fVar57 = param_1 * 0.5 * fVar57;
          pfVar35 = *(float **)(param_2 + 0x40);
          uVar46 = uVar46 + 1;
          *(undefined8 *)(pfVar35 + 2) = uVar43;
          *pfVar35 = fVar56 + fVar51;
          pfVar35[1] = fVar55 - fVar57;
          lVar36 = *(long *)(param_2 + 0x40);
          fVar52 = *pfVar7;
          fVar55 = pfVar7[1];
          *(undefined8 *)(lVar36 + 0x1c) = uVar43;
          *(uint *)(lVar36 + 0x10) = param_5;
          *(float *)(lVar36 + 0x14) = fVar51 + fVar52;
          *(float *)(lVar36 + 0x18) = fVar55 - fVar57;
          fVar52 = *pfVar7;
          fVar55 = pfVar7[1];
          lVar36 = *(long *)(param_2 + 0x40);
          *(undefined8 *)(lVar36 + 0x30) = uVar43;
          lVar37 = *(long *)(param_2 + 0x40);
          *(uint *)(lVar36 + 0x24) = param_5;
          *(uint *)(lVar37 + 0x38) = param_5;
          *(float *)(lVar36 + 0x28) = fVar52 - fVar51;
          *(float *)(lVar36 + 0x2c) = fVar57 + fVar55;
          fVar52 = pfVar32[-1];
          fVar55 = *pfVar32;
          *(undefined8 *)(lVar37 + 0x44) = uVar43;
          iVar28 = *(int *)(param_2 + 0x34);
          psVar39 = *(short **)(param_2 + 0x48);
          pfVar32 = pfVar32 + 2;
          sVar13 = (short)iVar28;
          psVar39[2] = sVar13 + 2;
          psVar39[4] = sVar13 + 2;
          lVar36 = *(long *)(param_2 + 0x40);
          psVar39[1] = sVar13 + 1;
          psVar39[5] = sVar13 + 3;
          *psVar39 = sVar13;
          psVar39[3] = sVar13;
          *(long *)(param_2 + 0x40) = lVar36 + 0x50;
          *(short **)(param_2 + 0x48) = psVar39 + 6;
          *(uint *)(lVar36 + 0x4c) = param_5;
          *(float *)(lVar37 + 0x3c) = fVar52 - fVar51;
          *(float *)(lVar37 + 0x40) = fVar57 + fVar55;
          *(int *)(param_2 + 0x34) = iVar28 + 4;
        } while (uVar46 - uVar34 != 1);
      }
      else {
        fVar57 = *(float *)(param_2 + 0xd0);
        fVar51 = param_1;
        if (param_1 <= 1.0) {
          fVar51 = 1.0;
        }
        iVar28 = (int)fVar51;
        uVar41 = 0;
        if (fVar51 - (float)iVar28 <= 1e-05) {
          uVar41 = (uint)(iVar28 < 0x20) & *(uint *)(param_2 + 0x30) >> 1;
        }
        iVar26 = 0xc;
        if (fVar57 < param_1) {
          iVar26 = 0x12;
        }
        uVar41 = uVar41 & fVar57 == 1.0;
        iVar19 = 6;
        if (uVar41 == 0) {
          iVar19 = iVar26;
        }
        if (uVar41 == 1) {
          uVar42 = param_4 << 1;
          iVar26 = 3;
        }
        else {
          uVar42 = param_4 * 3;
          if (fVar57 < param_1) {
            uVar42 = param_4 << 2;
          }
          iVar26 = 3;
          if (fVar57 < param_1) {
            iVar26 = 5;
          }
        }
        uVar33 = param_5 & 0xffffff;
        FUN_004cd358(param_2,iVar19 * uVar34);
        lVar36 = *(long *)(param_2 + 0x38);
        uVar34 = iVar26 * param_4;
        if (*(int *)(lVar36 + 0x4c) < (int)uVar34) {
          if (*(long *)(lVar36 + 0x50) != 0) {
            FUN_0049b670();
          }
          uVar20 = FUN_0049b3c4((ulong)uVar34 << 3);
          *(uint *)(lVar36 + 0x4c) = uVar34;
          *(undefined8 *)(lVar36 + 0x50) = uVar20;
          lVar36 = *(long *)(param_2 + 0x38);
        }
        puVar27 = *(undefined8 **)(lVar36 + 0x50);
        uVar25 = (ulong)param_4;
        puVar29 = puVar27 + param_4;
        pfVar32 = (float *)((long)puVar27 + 4);
        uVar38 = 0;
        do {
          uVar2 = uVar38 + 1;
          uVar8 = 0;
          if (uVar25 - 1 != uVar38) {
            uVar8 = uVar2 & 0xffffffff;
          }
          fVar52 = (float)param_3[uVar8] - (float)param_3[uVar38];
          fVar55 = (float)((ulong)param_3[uVar8] >> 0x20) - (float)((ulong)param_3[uVar38] >> 0x20);
          fVar56 = fVar55 * fVar55 + fVar52 * fVar52;
          if (0.0 < fVar56) {
            fVar56 = 1.0 / SQRT(fVar56);
            fVar52 = fVar52 * fVar56;
            fVar55 = fVar55 * fVar56;
          }
          pfVar32[-1] = fVar55;
          *pfVar32 = -fVar52;
          pfVar32 = pfVar32 + 2;
          uVar38 = uVar2;
        } while (uVar46 != uVar2);
        if ((param_6 >> 9 & 1) == 0) {
          puVar27[uVar21] = puVar29[-2];
          if (uVar41 != 0 || param_1 <= fVar57) {
            fVar51 = fVar51 * 0.5 + 1.0;
            if (uVar41 == 0) {
              fVar51 = fVar57;
            }
            *puVar29 = CONCAT44((float)((ulong)*puVar27 >> 0x20) * fVar51 +
                                (float)((ulong)*param_3 >> 0x20),
                                (float)*puVar27 * fVar51 + (float)*param_3);
            puVar29[1] = CONCAT44((float)((ulong)*param_3 >> 0x20) -
                                  (float)((ulong)*puVar27 >> 0x20) * fVar51,
                                  (float)*param_3 - (float)*puVar27 * fVar51);
            puVar29[uVar21 * 2] =
                 CONCAT44((float)((ulong)puVar27[uVar21] >> 0x20) * fVar51 +
                          (float)((ulong)param_3[uVar21] >> 0x20),
                          (float)puVar27[uVar21] * fVar51 + (float)param_3[uVar21]);
            (puVar29 + uVar21 * 2)[1] =
                 CONCAT44((float)((ulong)param_3[uVar21] >> 0x20) -
                          (float)((ulong)puVar27[uVar21] >> 0x20) * fVar51,
                          (float)param_3[uVar21] - (float)puVar27[uVar21] * fVar51);
            goto LAB_004ce8dc;
          }
          puVar30 = puVar29 + uVar21 * 4;
          fVar51 = (fVar51 - fVar57) * 0.5;
          fVar52 = fVar57 + fVar51;
          *puVar29 = CONCAT44((float)((ulong)*puVar27 >> 0x20) * fVar52 +
                              (float)((ulong)*param_3 >> 0x20),
                              (float)*puVar27 * fVar52 + (float)*param_3);
          fVar55 = (float)*puVar27;
          fVar53 = fVar55 * fVar51;
          fVar56 = (float)((ulong)*puVar27 >> 0x20);
          fVar54 = fVar56 * fVar51;
          puVar29[1] = CONCAT44(fVar54 + (float)((ulong)*param_3 >> 0x20),fVar53 + (float)*param_3);
          puVar29[2] = CONCAT44((float)((ulong)*param_3 >> 0x20) - fVar54,(float)*param_3 - fVar53);
          puVar29[3] = CONCAT44((float)((ulong)*param_3 >> 0x20) - fVar56 * fVar52,
                                (float)*param_3 - fVar55 * fVar52);
          *puVar30 = CONCAT44((float)((ulong)puVar27[uVar21] >> 0x20) * fVar52 +
                              (float)((ulong)param_3[uVar21] >> 0x20),
                              (float)puVar27[uVar21] * fVar52 + (float)param_3[uVar21]);
          puVar30[1] = CONCAT44((float)((ulong)puVar27[uVar21] >> 0x20) * fVar51 +
                                (float)((ulong)param_3[uVar21] >> 0x20),
                                (float)puVar27[uVar21] * fVar51 + (float)param_3[uVar21]);
          puVar30[2] = CONCAT44((float)((ulong)param_3[uVar21] >> 0x20) -
                                (float)((ulong)puVar27[uVar21] >> 0x20) * fVar51,
                                (float)param_3[uVar21] - (float)puVar27[uVar21] * fVar51);
          puVar30[3] = CONCAT44((float)((ulong)param_3[uVar21] >> 0x20) -
                                (float)((ulong)puVar27[uVar21] >> 0x20) * fVar52,
                                (float)param_3[uVar21] - (float)puVar27[uVar21] * fVar52);
        }
        else {
          if (uVar41 != 0 || param_1 <= fVar57) {
            fVar51 = fVar51 * 0.5 + 1.0;
            if (uVar41 == 0) {
              fVar51 = fVar57;
            }
LAB_004ce8dc:
            psVar39 = *(short **)(param_2 + 0x48);
            uVar38 = 1;
            iVar26 = 2;
            if (uVar41 == 0) {
              iVar26 = 3;
            }
            puVar30 = puVar27;
            iVar19 = *(int *)(param_2 + 0x34);
LAB_004ce948:
            uVar34 = 0;
            if (uVar25 != uVar38) {
              uVar34 = (uint)uVar38;
            }
            iVar3 = *(int *)(param_2 + 0x34);
            if (uVar25 != uVar38) {
              iVar3 = iVar19 + iVar26;
            }
            fVar57 = ((float)*puVar30 + (float)puVar27[uVar34]) * 0.5;
            fVar52 = ((float)((ulong)*puVar30 >> 0x20) + (float)((ulong)puVar27[uVar34] >> 0x20)) *
                     0.5;
            fVar55 = fVar52 * fVar52 + fVar57 * fVar57;
            if (1e-06 < fVar55) {
              fVar55 = 1.0 / fVar55;
              fVar56 = 100.0;
              if (fVar55 <= 100.0) {
                fVar56 = fVar55;
              }
              fVar57 = fVar57 * fVar56;
              fVar52 = fVar52 * fVar56;
            }
            uVar20 = param_3[uVar34];
            sVar13 = (short)iVar3;
            *psVar39 = sVar13;
            sVar14 = (short)iVar19;
            psVar39[1] = sVar14;
            puVar29[uVar34 << 1] =
                 CONCAT44((float)((ulong)uVar20 >> 0x20) + fVar52 * fVar51,
                          (float)uVar20 + fVar57 * fVar51);
            (puVar29 + (uVar34 << 1))[1] =
                 CONCAT44((float)((ulong)param_3[uVar34] >> 0x20) - fVar52 * fVar51,
                          (float)param_3[uVar34] - fVar57 * fVar51);
            if (uVar41 == 0) {
              psVar39[5] = sVar13;
              psVar39[2] = sVar14 + 2;
              psVar39[3] = sVar14 + 2;
              psVar39[4] = sVar13 + 2;
              psVar39[6] = sVar13 + 1;
              psVar39[7] = sVar14 + 1;
              psVar39[8] = sVar14;
              psVar39[9] = sVar14;
              psVar39[10] = sVar13;
              psVar39[0xb] = sVar13 + 1;
              psVar39 = psVar39 + 0xc;
              *(short **)(param_2 + 0x48) = psVar39;
              if (uVar46 != uVar38) goto LAB_004ce940;
              puVar29 = *(undefined8 **)(param_2 + 0x40);
              puVar27 = puVar27 + uVar25 + 1;
              do {
                uVar25 = uVar25 - 1;
                *puVar29 = *param_3;
                *(undefined8 *)(*(long *)(param_2 + 0x40) + 8) = uVar43;
                lVar36 = *(long *)(param_2 + 0x40);
                *(uint *)(lVar36 + 0x10) = param_5;
                *(undefined8 *)(lVar36 + 0x14) = puVar27[-1];
                *(undefined8 *)(*(long *)(param_2 + 0x40) + 0x1c) = uVar43;
                lVar36 = *(long *)(param_2 + 0x40);
                *(uint *)(lVar36 + 0x24) = uVar33;
                *(undefined8 *)(lVar36 + 0x28) = *puVar27;
                *(undefined8 *)(*(long *)(param_2 + 0x40) + 0x30) = uVar43;
                lVar36 = *(long *)(param_2 + 0x40);
                *(uint *)(lVar36 + 0x38) = uVar33;
                puVar29 = (undefined8 *)(lVar36 + 0x3c);
                *(undefined8 **)(param_2 + 0x40) = puVar29;
                param_3 = param_3 + 1;
                puVar27 = puVar27 + 2;
              } while (uVar25 != 0);
            }
            else {
              psVar39[5] = sVar13;
              psVar39[2] = sVar14 + 1;
              psVar39[3] = sVar13 + 1;
              psVar39[4] = sVar14 + 1;
              psVar39 = psVar39 + 6;
              *(short **)(param_2 + 0x48) = psVar39;
              if (uVar46 != uVar38) goto LAB_004ce940;
              puVar30 = *(undefined8 **)(param_2 + 0x40);
              puVar29 = (undefined8 *)
                        (*(long *)(*(long *)(param_2 + 0x38) + 8) + (long)iVar28 * 0x10);
              uVar43 = *puVar29;
              uVar20 = puVar29[1];
              puVar29 = puVar27 + uVar25 + 1;
              do {
                uVar25 = uVar25 - 1;
                *puVar30 = puVar29[-1];
                *(undefined8 *)(*(long *)(param_2 + 0x40) + 8) = uVar43;
                lVar36 = *(long *)(param_2 + 0x40);
                *(uint *)(lVar36 + 0x10) = param_5;
                *(undefined8 *)(lVar36 + 0x14) = *puVar29;
                *(undefined8 *)(*(long *)(param_2 + 0x40) + 0x1c) = uVar20;
                puVar30 = (undefined8 *)(*(long *)(param_2 + 0x40) + 0x28);
                *(uint *)(*(long *)(param_2 + 0x40) + 0x24) = param_5;
                *(undefined8 **)(param_2 + 0x40) = puVar30;
                puVar29 = puVar29 + 2;
              } while (uVar25 != 0);
            }
            goto LAB_004ced50;
          }
          fVar51 = (fVar51 - fVar57) * 0.5;
        }
        psVar39 = *(short **)(param_2 + 0x48);
        uVar38 = 1;
        puVar30 = puVar27;
        iVar28 = *(int *)(param_2 + 0x34);
        do {
          uVar34 = 0;
          if (uVar25 != uVar38) {
            uVar34 = (uint)uVar38;
          }
          iVar26 = *(int *)(param_2 + 0x34);
          if (uVar25 != uVar38) {
            iVar26 = iVar28 + 4;
          }
          fVar52 = ((float)*puVar30 + (float)puVar27[uVar34]) * 0.5;
          fVar55 = ((float)((ulong)*puVar30 >> 0x20) + (float)((ulong)puVar27[uVar34] >> 0x20)) *
                   0.5;
          fVar56 = fVar55 * fVar55 + fVar52 * fVar52;
          if (1e-06 < fVar56) {
            fVar56 = 1.0 / fVar56;
            fVar53 = 100.0;
            if (fVar56 <= 100.0) {
              fVar53 = fVar56;
            }
            fVar52 = fVar52 * fVar53;
            fVar55 = fVar55 * fVar53;
          }
          fVar56 = fVar52 * (fVar57 + fVar51);
          fVar53 = fVar55 * (fVar57 + fVar51);
          uVar20 = param_3[uVar34];
          sVar16 = (short)iVar26;
          sVar13 = sVar16 + 1;
          sVar17 = (short)iVar28;
          puVar1 = puVar29 + (uVar34 << 2);
          psVar39[8] = sVar17;
          uVar46 = uVar46 - 1;
          psVar39[9] = sVar17;
          uVar38 = uVar38 + 1;
          *psVar39 = sVar13;
          psVar39[1] = sVar17 + 1;
          psVar39[7] = sVar17 + 1;
          sVar14 = sVar17 + 2;
          psVar39[5] = sVar13;
          *puVar1 = CONCAT44(fVar53 + (float)((ulong)uVar20 >> 0x20),fVar56 + (float)uVar20);
          uVar20 = param_3[uVar34];
          psVar39[6] = sVar13;
          psVar39[0xb] = sVar13;
          sVar13 = sVar16 + 2;
          psVar39[10] = sVar16;
          psVar39[2] = sVar14;
          psVar39[3] = sVar14;
          psVar39[4] = sVar13;
          puVar1[1] = CONCAT44(fVar55 * fVar51 + (float)((ulong)uVar20 >> 0x20),
                               fVar52 * fVar51 + (float)uVar20);
          uVar20 = param_3[uVar34];
          psVar39[0xc] = sVar13;
          psVar39[0xd] = sVar14;
          psVar39[0xe] = sVar17 + 3;
          psVar39[0xf] = sVar17 + 3;
          psVar39[0x11] = sVar13;
          puVar1[2] = CONCAT44((float)((ulong)uVar20 >> 0x20) - fVar55 * fVar51,
                               (float)uVar20 - fVar52 * fVar51);
          uVar20 = param_3[uVar34];
          psVar39[0x10] = sVar16 + 3;
          psVar39 = psVar39 + 0x12;
          puVar1[3] = CONCAT44((float)((ulong)uVar20 >> 0x20) - fVar53,(float)uVar20 - fVar56);
          puVar30 = puVar30 + 1;
          iVar28 = iVar26;
        } while (uVar46 != 0);
        puVar29 = *(undefined8 **)(param_2 + 0x40);
        *(short **)(param_2 + 0x48) = psVar39;
        puVar27 = puVar27 + uVar25 + 2;
        do {
          uVar25 = uVar25 - 1;
          *puVar29 = puVar27[-2];
          *(undefined8 *)(*(long *)(param_2 + 0x40) + 8) = uVar43;
          lVar36 = *(long *)(param_2 + 0x40);
          *(uint *)(lVar36 + 0x10) = uVar33;
          *(undefined8 *)(lVar36 + 0x14) = puVar27[-1];
          *(undefined8 *)(*(long *)(param_2 + 0x40) + 0x1c) = uVar43;
          lVar36 = *(long *)(param_2 + 0x40);
          *(uint *)(lVar36 + 0x24) = param_5;
          *(undefined8 *)(lVar36 + 0x28) = *puVar27;
          *(undefined8 *)(*(long *)(param_2 + 0x40) + 0x30) = uVar43;
          lVar36 = *(long *)(param_2 + 0x40);
          *(uint *)(lVar36 + 0x38) = param_5;
          puVar29 = puVar27 + 1;
          puVar27 = puVar27 + 4;
          *(undefined8 *)(lVar36 + 0x3c) = *puVar29;
          *(undefined8 *)(*(long *)(param_2 + 0x40) + 0x44) = uVar43;
          lVar36 = *(long *)(param_2 + 0x40);
          *(uint *)(lVar36 + 0x4c) = uVar33;
          puVar29 = (undefined8 *)(lVar36 + 0x50);
          *(undefined8 **)(param_2 + 0x40) = puVar29;
        } while (uVar25 != 0);
LAB_004ced50:
        *(uint *)(param_2 + 0x34) = *(int *)(param_2 + 0x34) + (uVar42 & 0xffff);
      }
    }
    else {
      uVar23 = 0;
      uVar24 = 0;
      uVar49 = 0xbbe22926;
      uVar47 = 0x93ad20e9;
      uVar41 = 0xc25665ba;
      uVar44 = 0x1238e50e;
      uVar48 = 0x4bee3988;
      uVar50 = 0x79622d32;
      uVar45 = 0x6b206574;
      uVar34 = 0x754a8186;
      uVar42 = 0x7b03ee4a;
      uVar21 = 0xf4dac623;
      iVar28 = 10;
      uVar31 = 0x3320646e;
      uVar22 = 0xd3e09d2c;
      uStack_96 = 0;
      uVar40 = 0xff5184cb;
      uVar33 = 0x61707865;
      do {
        uVar23 = uVar23 ^ uVar33 + uVar49;
        uVar40 = uVar40 ^ uVar31 + uVar48;
        uVar22 = uVar22 ^ uVar50 + uVar44;
        uVar9 = uVar23 >> 0x10 | uVar23 << 0x10;
        uVar24 = uVar24 ^ uVar45 + uVar47;
        uVar10 = uVar40 >> 0x10 | uVar40 << 0x10;
        uVar11 = uVar22 >> 0x10 | uVar22 << 0x10;
        uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
        uVar41 = uVar9 + uVar41;
        iVar28 = iVar28 + -1;
        uVar42 = uVar10 + uVar42;
        uVar34 = uVar11 + uVar34;
        uVar23 = uVar41 ^ uVar49;
        uVar40 = uVar42 ^ uVar48;
        uVar21 = uVar24 + uVar21;
        uVar22 = uVar34 ^ uVar44;
        uVar12 = uVar23 >> 0x14 | uVar23 << 0xc;
        uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
        uVar23 = uVar21 ^ uVar47;
        uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
        uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
        uVar33 = uVar12 + uVar33 + uVar49;
        uVar31 = uVar40 + uVar31 + uVar48;
        uVar50 = uVar22 + uVar50 + uVar44;
        uVar45 = uVar23 + uVar45 + uVar47;
        uVar9 = uVar33 ^ uVar9;
        uVar10 = uVar31 ^ uVar10;
        uVar11 = uVar50 ^ uVar11;
        uVar44 = uVar9 >> 0x18 | uVar9 << 8;
        uVar24 = uVar45 ^ uVar24;
        uVar48 = uVar10 >> 0x18 | uVar10 << 8;
        uVar47 = uVar11 >> 0x18 | uVar11 << 8;
        uVar24 = uVar24 >> 0x18 | uVar24 << 8;
        uVar41 = uVar44 + uVar41;
        uVar42 = uVar48 + uVar42;
        uVar34 = uVar47 + uVar34;
        uVar12 = uVar41 ^ uVar12;
        uVar40 = uVar42 ^ uVar40;
        uVar21 = uVar24 + uVar21;
        uVar22 = uVar34 ^ uVar22;
        uVar40 = uVar40 >> 0x19 | uVar40 << 7;
        uVar23 = uVar21 ^ uVar23;
        uVar22 = uVar22 >> 0x19 | uVar22 << 7;
        uVar23 = uVar23 >> 0x19 | uVar23 << 7;
        uVar49 = uVar12 >> 0x19 | uVar12 << 7;
        uVar33 = uVar40 + uVar33;
        uVar31 = uVar22 + uVar31;
        uVar50 = uVar23 + uVar50;
        uVar45 = uVar45 + uVar49;
        uVar24 = uVar24 ^ uVar33;
        uVar44 = uVar31 ^ uVar44;
        uVar48 = uVar50 ^ uVar48;
        uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
        uVar47 = uVar45 ^ uVar47;
        uVar9 = uVar44 >> 0x10 | uVar44 << 0x10;
        uVar44 = uVar48 >> 0x10 | uVar48 << 0x10;
        uVar48 = uVar47 >> 0x10 | uVar47 << 0x10;
        uVar34 = uVar24 + uVar34;
        uVar21 = uVar9 + uVar21;
        uVar41 = uVar44 + uVar41;
        uVar40 = uVar34 ^ uVar40;
        uVar22 = uVar21 ^ uVar22;
        uVar23 = uVar41 ^ uVar23;
        uVar42 = uVar48 + uVar42;
        uVar47 = uVar40 >> 0x14 | uVar40 << 0xc;
        uVar10 = uVar22 >> 0x14 | uVar22 << 0xc;
        uVar49 = uVar42 ^ uVar49;
        uVar11 = uVar23 >> 0x14 | uVar23 << 0xc;
        uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
        uVar33 = uVar47 + uVar33;
        uVar31 = uVar10 + uVar31;
        uVar50 = uVar11 + uVar50;
        uVar45 = uVar49 + uVar45;
        uVar24 = uVar33 ^ uVar24;
        uVar9 = uVar31 ^ uVar9;
        uVar44 = uVar50 ^ uVar44;
        uVar24 = uVar24 >> 0x18 | uVar24 << 8;
        uVar48 = uVar45 ^ uVar48;
        uVar23 = uVar9 >> 0x18 | uVar9 << 8;
        uVar40 = uVar44 >> 0x18 | uVar44 << 8;
        uVar22 = uVar48 >> 0x18 | uVar48 << 8;
        uVar34 = uVar24 + uVar34;
        uVar21 = uVar23 + uVar21;
        uVar41 = uVar40 + uVar41;
        uVar47 = uVar34 ^ uVar47;
        uVar10 = uVar21 ^ uVar10;
        uVar11 = uVar41 ^ uVar11;
        uVar42 = uVar22 + uVar42;
        uVar44 = uVar10 >> 0x19 | uVar10 << 7;
        uVar49 = uVar42 ^ uVar49;
        uVar48 = uVar47 >> 0x19 | uVar47 << 7;
        uVar47 = uVar11 >> 0x19 | uVar11 << 7;
        uVar49 = uVar49 >> 0x19 | uVar49 << 7;
      } while (iVar28 != 0);
      iVar28 = uVar21 + 0xf4dac623;
      iVar26 = uVar48 + 0x4bee3988;
      iVar19 = uVar31 + 0x3320646e;
      iVar3 = uVar42 + 0x7b03ee4a;
      iVar4 = uVar45 + 0x6b206574;
      iVar5 = uVar47 + 0x93ad20e9;
      iVar6 = uVar40 - 0xae7b35;
      local_a8 = (uint3)(uVar34 + 0x754a8186) ^ 0x6008ff;
      uStack_a5 = (uint5)(CONCAT17((char)((uint)iVar28 >> 0x18),
                                   CONCAT16((char)((uint)iVar28 >> 0x10),
                                            CONCAT15((char)((uint)iVar28 >> 8),
                                                     CONCAT14((char)iVar28,uVar34 + 0x754a8186))))
                         >> 0x18) ^ 0xf51129a226;
      bStack_98 = (byte)(uVar22 + 0xd3e09d2c) ^ 0x37;
      uVar18 = CONCAT12((char)(uVar9 >> 8),CONCAT11((char)uVar9,(char)(uVar9 >> 0x18)));
      uStack_a0 = uVar18 ^ 0xdad811;
      uStack_9d = (uint5)(CONCAT17((char)((uint)iVar6 >> 0x18),
                                   CONCAT16((char)((uint)iVar6 >> 0x10),
                                            CONCAT15((char)((uint)iVar6 >> 8),
                                                     CONCAT14((char)iVar6,
                                                              CONCAT13((char)(uVar9 >> 0x10),uVar18)
                                                             )))) >> 0x18) ^ 0x66640b6735;
      local_b0 = CONCAT17((char)((uint)iVar3 >> 0x18),
                          CONCAT16((char)((uint)iVar3 >> 0x10),
                                   CONCAT15((char)((uint)iVar3 >> 8),
                                            CONCAT14((char)iVar3,uVar41 + 0xc25665ba)))) ^
                 0xc27bc90cb2aa379;
      bStack_97 = (byte)(uVar22 + 0xd3e09d2c >> 8) ^ 0x27;
      local_d0 = CONCAT17((char)((uint)iVar19 >> 0x18),
                          CONCAT16((char)((uint)iVar19 >> 0x10),
                                   CONCAT15((char)((uint)iVar19 >> 8),
                                            CONCAT14((char)iVar19,uVar33 + 0x61707865)))) ^
                 0xc0718a013c815360;
      uStack_c8 = CONCAT17((char)((uint)iVar4 >> 0x18),
                           CONCAT16((char)((uint)iVar4 >> 0x10),
                                    CONCAT15((char)((uint)iVar4 >> 8),
                                             CONCAT14((char)iVar4,uVar50 + 0x79622d32)))) ^
                  0x844d5975eb5a6872;
      local_c0 = CONCAT17((char)((uint)iVar26 >> 0x18),
                          CONCAT16((char)((uint)iVar26 >> 0x10),
                                   CONCAT15((char)((uint)iVar26 >> 8),
                                            CONCAT14((char)iVar26,uVar49 + 0xbbe22926)))) ^
                 0x8be9430a16a7ce41;
      uStack_b8 = CONCAT17((char)((uint)iVar5 >> 0x18),
                           CONCAT16((char)((uint)iVar5 >> 0x10),
                                    CONCAT15((char)((uint)iVar5 >> 8),
                                             CONCAT14((char)iVar5,uVar44 + 0x1238e50e)))) ^
                  0xa4bde6df633d5d42;
      FUN_0049e0c0(&local_d0);
    }
  }
  if (*(long *)(lVar15 + 0x28) != local_90) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_004ce940:
  uVar38 = uVar38 + 1;
  puVar30 = puVar30 + 1;
  iVar19 = iVar3;
  goto LAB_004ce948;
}

