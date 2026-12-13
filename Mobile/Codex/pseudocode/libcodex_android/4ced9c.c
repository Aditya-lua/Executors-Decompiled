// function: FUN_004ced9c
// address: 0x4ced9c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004ced9c(long param_1,undefined8 *param_2,uint param_3,uint param_4)

{
  float *pfVar1;
  long lVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  int iVar11;
  ulong uVar12;
  short *psVar13;
  undefined8 *puVar14;
  long lVar15;
  short *psVar16;
  ulong uVar17;
  uint uVar18;
  ulong uVar19;
  long lVar20;
  undefined8 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  int iVar27;
  int iVar28;
  float fVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  short sVar35;
  short sVar36;
  short sVar37;
  short sVar38;
  short sVar39;
  short sVar40;
  short sVar41;
  short sVar42;
  short sVar43;
  short sVar44;
  short sVar45;
  short sVar46;
  short sVar47;
  short sVar48;
  short sVar49;
  short sVar50;
  
  if ((int)param_3 < 3) {
    return;
  }
  if (param_4 >> 0x18 == 0) {
    return;
  }
  uVar21 = **(undefined8 **)(param_1 + 0x38);
  if ((*(byte *)(param_1 + 0x30) >> 2 & 1) != 0) {
    fVar29 = *(float *)(param_1 + 0xd0);
    FUN_004cd358(param_1,param_3 * 9 + -6,param_3 << 1);
    uVar12 = (ulong)(param_3 - 2);
    iVar11 = *(int *)(param_1 + 0x34);
    psVar16 = *(short **)(param_1 + 0x48);
    sVar3 = (short)iVar11;
    if (param_3 - 2 < 0x10) {
      uVar18 = 2;
      psVar13 = psVar16;
LAB_004ceff8:
      iVar28 = iVar11 + uVar18 * 2;
      iVar31 = param_3 - uVar18;
      iVar27 = iVar28 + 0xfffe;
      do {
        *psVar13 = sVar3;
        iVar31 = iVar31 + -1;
        psVar13[1] = (short)iVar27;
        iVar27 = iVar27 + 2;
        psVar13[2] = (short)iVar28;
        psVar13 = psVar13 + 3;
        iVar28 = iVar28 + 2;
      } while (iVar31 != 0);
    }
    else {
      iVar27 = iVar11 + 0xfffe;
      uVar17 = uVar12 & 0xfffffff0;
      psVar13 = psVar16 + uVar17 * 3;
      iVar32 = 8;
      iVar34 = 9;
      uVar10 = 0x700000006;
      iVar31 = 4;
      iVar33 = 5;
      sVar35 = 2;
      iVar28 = 3;
      uVar18 = (uint)uVar17 | 2;
      uVar19 = uVar12 & 0xfffffff0;
      do {
        sVar36 = (short)uVar10 * 2;
        iVar30 = (int)((ulong)uVar10 >> 0x20);
        iVar4 = iVar30 * 2;
        iVar5 = iVar32 * 2;
        iVar6 = iVar34 * 2;
        sVar37 = sVar35 * 2;
        iVar7 = iVar28 * 2;
        iVar8 = iVar31 * 2;
        iVar9 = iVar33 * 2;
        sVar35 = sVar35 + 0x10;
        iVar28 = iVar28 + 0x10;
        iVar31 = iVar31 + 0x10;
        iVar33 = iVar33 + 0x10;
        uVar10 = CONCAT44(iVar30 + 0x10,(int)uVar10 + 0x10);
        iVar32 = iVar32 + 0x10;
        iVar34 = iVar34 + 0x10;
        uVar19 = uVar19 - 0x10;
        *psVar16 = sVar3;
        psVar16[1] = (short)iVar27 + sVar37;
        psVar16[2] = sVar37 + sVar3;
        psVar16[3] = sVar3;
        psVar16[4] = (short)(iVar27 + iVar7);
        psVar16[5] = (short)(iVar7 + iVar11);
        psVar16[6] = sVar3;
        psVar16[7] = (short)(iVar27 + iVar8);
        psVar16[8] = (short)(iVar8 + iVar11);
        psVar16[9] = sVar3;
        psVar16[10] = (short)(iVar27 + iVar9);
        psVar16[0xb] = (short)(iVar9 + iVar11);
        psVar16[0xc] = sVar3;
        psVar16[0xd] = (short)iVar27 + sVar36;
        psVar16[0xe] = sVar36 + sVar3;
        psVar16[0xf] = sVar3;
        psVar16[0x10] = (short)(iVar27 + iVar4);
        psVar16[0x11] = (short)iVar4 + sVar3;
        psVar16[0x12] = sVar3;
        psVar16[0x13] = (short)(iVar27 + iVar5);
        psVar16[0x14] = (short)iVar5 + sVar3;
        psVar16[0x15] = sVar3;
        psVar16[0x16] = (short)(iVar27 + iVar6);
        psVar16[0x17] = (short)iVar6 + sVar3;
        psVar16[0x18] = sVar3;
        psVar16[0x19] = sVar37 + sVar3 + 0xe;
        psVar16[0x1a] = sVar37 + sVar3 + 0x10;
        psVar16[0x1b] = sVar3;
        psVar16[0x1c] = (short)(iVar7 + iVar11 + 0x1000e);
        psVar16[0x1d] = (short)(iVar7 + iVar11 + 0x10);
        psVar16[0x1e] = sVar3;
        psVar16[0x1f] = (short)(iVar8 + iVar11 + 0x1000e);
        psVar16[0x20] = (short)(iVar8 + iVar11 + 0x10);
        psVar16[0x21] = sVar3;
        psVar16[0x22] = (short)(iVar9 + iVar11 + 0x1000e);
        psVar16[0x23] = (short)(iVar9 + iVar11 + 0x10);
        psVar16[0x24] = sVar3;
        psVar16[0x25] = sVar36 + sVar3 + 0xe;
        psVar16[0x26] = sVar36 + sVar3 + 0x10;
        psVar16[0x27] = sVar3;
        psVar16[0x28] = (short)(iVar4 + iVar11 + 0x1000e);
        psVar16[0x29] = (short)(iVar4 + iVar11 + 0x10);
        psVar16[0x2a] = sVar3;
        psVar16[0x2b] = (short)(iVar5 + iVar11 + 0x1000e);
        psVar16[0x2c] = (short)(iVar5 + iVar11 + 0x10);
        psVar16[0x2d] = sVar3;
        psVar16[0x2e] = (short)(iVar6 + iVar11 + 0x1000e);
        psVar16[0x2f] = (short)(iVar6 + iVar11 + 0x10);
        psVar16 = psVar16 + 0x30;
      } while (uVar19 != 0);
      if (uVar17 != uVar12) goto LAB_004ceff8;
    }
    lVar15 = *(long *)(param_1 + 0x38);
    *(short **)(param_1 + 0x48) = psVar13;
    if (*(int *)(lVar15 + 0x4c) < (int)param_3) {
      if (*(long *)(lVar15 + 0x50) != 0) {
        FUN_0049b670();
      }
      uVar10 = FUN_0049b3c4((ulong)param_3 << 3);
      *(uint *)(lVar15 + 0x4c) = param_3;
      *(undefined8 *)(lVar15 + 0x50) = uVar10;
      lVar15 = *(long *)(param_1 + 0x38);
    }
    lVar15 = *(long *)(lVar15 + 0x50);
    iVar27 = param_3 - 1;
    uVar12 = 0;
    iVar28 = iVar27;
    do {
      fVar22 = (float)param_2[uVar12] - (float)param_2[iVar28];
      fVar23 = (float)((ulong)param_2[uVar12] >> 0x20) - (float)((ulong)param_2[iVar28] >> 0x20);
      fVar24 = fVar23 * fVar23 + fVar22 * fVar22;
      if (0.0 < fVar24) {
        fVar24 = 1.0 / SQRT(fVar24);
        fVar22 = fVar22 * fVar24;
        fVar23 = fVar23 * fVar24;
      }
      uVar19 = uVar12 + 1;
      pfVar1 = (float *)(lVar15 + (long)iVar28 * 8);
      iVar28 = (int)uVar12;
      *pfVar1 = fVar23;
      pfVar1[1] = -fVar22;
      uVar12 = uVar19;
    } while (param_3 != uVar19);
    uVar12 = 0;
    fVar29 = fVar29 * 0.5;
    do {
      uVar10 = *(undefined8 *)(lVar15 + (long)iVar27 * 8);
      uVar26 = *(undefined8 *)(lVar15 + uVar12 * 8);
      fVar22 = ((float)uVar10 + (float)uVar26) * 0.5;
      fVar23 = ((float)((ulong)uVar10 >> 0x20) + (float)((ulong)uVar26 >> 0x20)) * 0.5;
      fVar24 = fVar23 * fVar23 + fVar22 * fVar22;
      if (1e-06 < fVar24) {
        fVar24 = 1.0 / fVar24;
        fVar25 = 100.0;
        if (fVar24 <= 100.0) {
          fVar25 = fVar24;
        }
        fVar22 = fVar22 * fVar25;
        fVar23 = fVar23 * fVar25;
      }
      fVar22 = fVar22 * fVar29;
      fVar23 = fVar23 * fVar29;
      uVar10 = param_2[uVar12];
      puVar14 = *(undefined8 **)(param_1 + 0x40);
      sVar36 = (short)iVar27 * 2;
      puVar14[1] = uVar21;
      lVar20 = *(long *)(param_1 + 0x40);
      sVar35 = sVar36 + sVar3 + 1;
      *(uint *)(lVar20 + 0x10) = param_4;
      *puVar14 = CONCAT44((float)((ulong)uVar10 >> 0x20) - fVar23,(float)uVar10 - fVar22);
      uVar10 = param_2[uVar12];
      *(undefined8 *)(lVar20 + 0x1c) = uVar21;
      lVar2 = *(long *)(param_1 + 0x40);
      psVar16 = *(short **)(param_1 + 0x48);
      psVar16[1] = sVar36 + sVar3;
      sVar36 = (short)iVar11;
      psVar16[2] = sVar35;
      psVar16[3] = sVar35;
      iVar27 = (int)uVar12;
      uVar12 = uVar12 + 1;
      psVar16[4] = sVar36 + 1;
      *(ulong *)(lVar20 + 0x14) =
           CONCAT44(fVar23 + (float)((ulong)uVar10 >> 0x20),fVar22 + (float)uVar10);
      *psVar16 = sVar36;
      psVar16[5] = sVar36;
      iVar11 = iVar11 + 2;
      *(uint *)(lVar2 + 0x24) = param_4 & 0xffffff;
      *(long *)(param_1 + 0x40) = lVar2 + 0x28;
      *(short **)(param_1 + 0x48) = psVar16 + 6;
    } while (param_3 != uVar12);
    iVar11 = *(int *)(param_1 + 0x34) + (param_3 << 1 & 0xfffe);
    goto LAB_004cf1c8;
  }
  FUN_004cd358(param_1,param_3 * 3 + -6,(ulong)param_3);
  puVar14 = *(undefined8 **)(param_1 + 0x40);
  uVar12 = (ulong)param_3;
  do {
    uVar12 = uVar12 - 1;
    *puVar14 = *param_2;
    *(undefined8 *)(*(long *)(param_1 + 0x40) + 8) = uVar21;
    lVar15 = *(long *)(param_1 + 0x40);
    *(uint *)(lVar15 + 0x10) = param_4;
    puVar14 = (undefined8 *)(lVar15 + 0x14);
    *(undefined8 **)(param_1 + 0x40) = puVar14;
    param_2 = param_2 + 1;
  } while (uVar12 != 0);
  uVar12 = (ulong)(param_3 - 2);
  iVar11 = *(int *)(param_1 + 0x34);
  psVar16 = *(short **)(param_1 + 0x48);
  sVar3 = (short)iVar11;
  if (param_3 - 2 < 0x10) {
    uVar18 = 2;
    psVar13 = psVar16;
LAB_004cef1c:
    iVar28 = param_3 - uVar18;
    iVar27 = uVar18 + iVar11;
    do {
      *psVar13 = sVar3;
      iVar28 = iVar28 + -1;
      psVar13[1] = (short)iVar27 + -1;
      psVar13[2] = (short)iVar27;
      psVar13 = psVar13 + 3;
      iVar27 = iVar27 + 1;
    } while (iVar28 != 0);
  }
  else {
    uVar17 = uVar12 & 0xfffffff0;
    psVar13 = psVar16 + uVar17 * 3;
    iVar27 = 8;
    iVar28 = 9;
    uVar21 = 0x700000006;
    uVar18 = (uint)uVar17 | 2;
    iVar31 = 4;
    iVar33 = 5;
    uVar10 = 0x300000002;
    uVar19 = uVar12 & 0xfffffff0;
    do {
      sVar35 = sVar3 + (short)uVar10;
      iVar34 = (int)((ulong)uVar10 >> 0x20);
      sVar37 = (short)(iVar11 + iVar34);
      sVar39 = (short)(iVar11 + iVar31);
      sVar41 = (short)(iVar11 + iVar33);
      sVar43 = sVar3 + (short)uVar21;
      iVar32 = (int)((ulong)uVar21 >> 0x20);
      sVar45 = (short)(iVar11 + iVar32);
      sVar47 = (short)(iVar11 + iVar27);
      sVar49 = (short)(iVar11 + iVar28);
      uVar19 = uVar19 - 0x10;
      sVar36 = (short)uVar10 + sVar3 + 8;
      sVar38 = (short)(iVar34 + iVar11 + 8);
      sVar40 = (short)(iVar31 + iVar11 + 8);
      sVar42 = (short)(iVar33 + iVar11 + 8);
      sVar44 = (short)uVar21 + sVar3 + 8;
      sVar46 = (short)(iVar32 + iVar11 + 8);
      sVar48 = (short)(iVar27 + iVar11 + 8);
      sVar50 = (short)(iVar28 + iVar11 + 8);
      uVar10 = CONCAT44(iVar34 + 0x10,(int)uVar10 + 0x10);
      iVar31 = iVar31 + 0x10;
      iVar33 = iVar33 + 0x10;
      uVar21 = CONCAT44(iVar32 + 0x10,(int)uVar21 + 0x10);
      iVar27 = iVar27 + 0x10;
      iVar28 = iVar28 + 0x10;
      *psVar16 = sVar3;
      psVar16[1] = sVar35 + -1;
      psVar16[2] = sVar35;
      psVar16[3] = sVar3;
      psVar16[4] = sVar37 + -1;
      psVar16[5] = sVar37;
      psVar16[6] = sVar3;
      psVar16[7] = sVar39 + -1;
      psVar16[8] = sVar39;
      psVar16[9] = sVar3;
      psVar16[10] = sVar41 + -1;
      psVar16[0xb] = sVar41;
      psVar16[0xc] = sVar3;
      psVar16[0xd] = sVar43 + -1;
      psVar16[0xe] = sVar43;
      psVar16[0xf] = sVar3;
      psVar16[0x10] = sVar45 + -1;
      psVar16[0x11] = sVar45;
      psVar16[0x12] = sVar3;
      psVar16[0x13] = sVar47 + -1;
      psVar16[0x14] = sVar47;
      psVar16[0x15] = sVar3;
      psVar16[0x16] = sVar49 + -1;
      psVar16[0x17] = sVar49;
      psVar16[0x18] = sVar3;
      psVar16[0x19] = sVar36 + -1;
      psVar16[0x1a] = sVar36;
      psVar16[0x1b] = sVar3;
      psVar16[0x1c] = sVar38 + -1;
      psVar16[0x1d] = sVar38;
      psVar16[0x1e] = sVar3;
      psVar16[0x1f] = sVar40 + -1;
      psVar16[0x20] = sVar40;
      psVar16[0x21] = sVar3;
      psVar16[0x22] = sVar42 + -1;
      psVar16[0x23] = sVar42;
      psVar16[0x24] = sVar3;
      psVar16[0x25] = sVar44 + -1;
      psVar16[0x26] = sVar44;
      psVar16[0x27] = sVar3;
      psVar16[0x28] = sVar46 + -1;
      psVar16[0x29] = sVar46;
      psVar16[0x2a] = sVar3;
      psVar16[0x2b] = sVar48 + -1;
      psVar16[0x2c] = sVar48;
      psVar16[0x2d] = sVar3;
      psVar16[0x2e] = sVar50 + -1;
      psVar16[0x2f] = sVar50;
      psVar16 = psVar16 + 0x30;
    } while (uVar19 != 0);
    if (uVar17 != uVar12) goto LAB_004cef1c;
  }
  iVar11 = iVar11 + (param_3 & 0xffff);
  *(short **)(param_1 + 0x48) = psVar13;
LAB_004cf1c8:
  *(int *)(param_1 + 0x34) = iVar11;
  return;
}

