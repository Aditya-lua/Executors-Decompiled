// function: FUN_004ca048
// address: 0x4ca048
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_004ca048(long param_1,float *param_2)

{
  float *pfVar1;
  int iVar2;
  long lVar3;
  bool bVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
  lVar3 = DAT_008833b0;
  lVar7 = *(long *)(DAT_008833b0 + 0x14c0);
  iVar2 = *(int *)(DAT_008833b0 + 0x202c);
  if (iVar2 != *(int *)(lVar7 + 0x170)) {
    return 0;
  }
  fVar13 = *param_2;
  fVar12 = param_2[1];
  fVar14 = param_2[2];
  fVar15 = param_2[3];
  lVar10 = *(long *)(lVar7 + 0x3b0);
  lVar6 = *(long *)(DAT_008833b0 + 0x2020);
  fVar18 = *(float *)(DAT_008833b0 + 0x20dc);
  fVar16 = *(float *)(DAT_008833b0 + 0x20e0);
  fVar20 = *(float *)(DAT_008833b0 + 0x20e4);
  pfVar1 = (float *)(DAT_008833b0 + 0x20e8);
  *(int *)(DAT_008833b0 + 0x20fc) = *(int *)(DAT_008833b0 + 0x20fc) + 1;
  if (lVar10 == lVar6) {
    fVar11 = *(float *)(lVar7 + 0x274);
    if (fVar11 <= fVar12) {
      return 0;
    }
    fVar22 = *(float *)(lVar7 + 0x26c);
    if (fVar15 <= fVar22) {
      return 0;
    }
    fVar21 = *(float *)(lVar7 + 0x270);
    if (fVar21 <= fVar13) {
      return 0;
    }
    fVar23 = *(float *)(lVar7 + 0x268);
    if (fVar14 <= fVar23) {
      return 0;
    }
    fVar17 = fVar21;
    if (fVar13 <= fVar21) {
      fVar17 = fVar13;
    }
    bVar4 = fVar23 <= fVar13;
    fVar13 = fVar23;
    if (bVar4) {
      fVar13 = fVar17;
    }
    fVar23 = fVar11;
    if (fVar12 <= fVar11) {
      fVar23 = fVar12;
    }
    bVar4 = fVar22 <= fVar12;
    fVar12 = fVar22;
    if (bVar4) {
      fVar12 = fVar23;
    }
    if (fVar14 <= fVar21) {
      fVar21 = fVar14;
    }
    fVar14 = fVar21;
    if (fVar15 <= fVar11) {
      fVar11 = fVar15;
    }
    bVar4 = fVar22 <= fVar15;
    fVar15 = fVar22;
    if (bVar4) {
      fVar15 = fVar11;
    }
    if (fVar14 < fVar18) goto LAB_004ca0a4;
LAB_004ca11c:
    fVar11 = 0.0;
    if (fVar20 < fVar13) {
      fVar11 = fVar13 - fVar20;
    }
  }
  else {
    if (fVar18 <= fVar14) goto LAB_004ca11c;
LAB_004ca0a4:
    fVar11 = fVar14 - fVar18;
  }
  fVar21 = *pfVar1 - fVar16;
  fVar22 = fVar12 + (fVar15 - fVar12) * 0.8;
  fVar23 = fVar16 + fVar21 * 0.2;
  if (fVar23 <= fVar22) {
    fVar22 = fVar12 + (fVar15 - fVar12) * 0.2;
    fVar21 = fVar16 + fVar21 * 0.8;
    if (fVar21 < fVar22) {
      fVar22 = fVar22 - fVar21;
      goto joined_r0x004ca19c;
    }
    fVar22 = 0.0;
    bVar4 = false;
  }
  else {
    fVar22 = fVar22 - fVar23;
joined_r0x004ca19c:
    bVar4 = fVar22 != 0.0;
    if ((fVar11 != 0.0) && (fVar22 != 0.0)) {
      bVar4 = true;
      fVar21 = 1.0;
      if (fVar11 <= 0.0) {
        fVar21 = -1.0;
      }
      fVar11 = fVar11 / 1000.0 + fVar21;
    }
  }
  fVar16 = fVar16 + *pfVar1;
  fVar21 = ABS((fVar14 + fVar13) - (fVar18 + fVar20));
  fVar19 = ABS((fVar15 + fVar12) - fVar16);
  fVar17 = ABS(fVar22) + ABS(fVar11);
  fVar23 = fVar19 + fVar21;
  if ((bVar4) || (fVar11 != 0.0)) {
    uVar9 = 3;
    if (fVar22 <= 0.0) {
      uVar9 = 2;
    }
    uVar8 = (uint)(0.0 < fVar11);
    if (ABS(fVar11) <= ABS(fVar22)) {
      uVar8 = uVar9;
    }
    uVar9 = *(uint *)(lVar3 + 0x20d0);
    fVar18 = *(float *)(param_1 + 0x24);
    fVar13 = fVar17;
    fVar14 = fVar11;
    fVar16 = fVar22;
    fVar12 = fVar11;
    fVar15 = fVar22;
    if (uVar8 == uVar9) goto LAB_004ca2c8;
  }
  else {
    fVar14 = (fVar14 + fVar13) - (fVar18 + fVar20);
    fVar16 = (fVar15 + fVar12) - fVar16;
    if ((fVar14 == 0.0) && (fVar16 == 0.0)) {
      fVar14 = 0.0;
      fVar16 = 0.0;
      fVar13 = 0.0;
      bVar4 = *(uint *)(lVar3 + 0x201c) <= *(uint *)(lVar3 + 0x1ea8);
      uVar8 = (uint)bVar4;
      uVar9 = *(uint *)(lVar3 + 0x20d0);
      fVar18 = *(float *)(param_1 + 0x24);
      fVar12 = 0.0;
      fVar15 = 0.0;
      if (bVar4 == uVar9) {
LAB_004ca2c8:
        fVar16 = fVar15;
        fVar14 = fVar12;
        if (fVar17 < fVar18) {
          *(float *)(param_1 + 0x24) = fVar17;
          *(float *)(param_1 + 0x28) = fVar23;
          return 1;
        }
        if (fVar17 == fVar18) {
          if (fVar23 < *(float *)(param_1 + 0x28)) {
            *(float *)(param_1 + 0x28) = fVar23;
LAB_004ca30c:
            uVar5 = 1;
            goto LAB_004ca318;
          }
          if (fVar23 == *(float *)(param_1 + 0x28)) {
            if (uVar8 < 2) {
              fVar22 = fVar11;
            }
            if (fVar22 < 0.0) goto LAB_004ca30c;
          }
        }
      }
    }
    else {
      uVar9 = 3;
      if (fVar16 <= 0.0) {
        uVar9 = 2;
      }
      uVar8 = (uint)(0.0 < fVar14);
      if (fVar21 <= fVar19) {
        uVar8 = uVar9;
      }
      uVar9 = *(uint *)(lVar3 + 0x20d0);
      fVar18 = *(float *)(param_1 + 0x24);
      fVar13 = fVar23;
      fVar12 = fVar14;
      fVar15 = fVar16;
      if (uVar8 == uVar9) goto LAB_004ca2c8;
    }
  }
  uVar5 = 0;
LAB_004ca318:
  if (((((fVar18 == 3.4028235e+38) && (iVar2 == 1)) && (fVar13 < *(float *)(param_1 + 0x2c))) &&
      ((*(byte *)(lVar6 + 0x17) >> 4 & 1) == 0)) &&
     (((((uVar9 == 0 && (fVar14 < 0.0)) || ((uVar9 == 1 && (0.0 < fVar14)))) ||
       ((uVar9 == 2 && (fVar16 < 0.0)))) || ((uVar9 == 3 && (0.0 < fVar16)))))) {
    uVar5 = 1;
    *(float *)(param_1 + 0x2c) = fVar13;
  }
  return uVar5;
}

