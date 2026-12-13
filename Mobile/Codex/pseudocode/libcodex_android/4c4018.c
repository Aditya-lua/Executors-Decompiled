// function: FUN_004c4018
// address: 0x4c4018
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_004c4018(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  double dVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  uVar7 = (param_1 & 0xaaaaaaaa) >> 1 | (param_1 & 0x55555555) << 1;
  uVar7 = (uVar7 & 0xcccccccc) >> 2 | (uVar7 & 0x33333333) << 2;
  uVar7 = (uVar7 & 0xf0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f) << 4;
  uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
  uVar3 = param_1 - 1;
  bVar6 = (param_1 & 0xf000) != 0;
  uVar2 = param_1 ^ uVar3;
  uVar9 = (uint)LZCOUNT(uVar7 >> 0x10 | uVar7 << 0x10);
  uVar7 = uVar9 + 0x28b;
  if ((uVar9 & 0x1c) != 0xc) {
    uVar7 = param_1;
  }
  uVar1 = param_1;
  if (bVar6 && uVar3 < uVar2) {
    uVar1 = uVar7;
  }
  lVar8 = DAT_008833b0 + (long)(int)uVar1 * 0x10;
  if (*(char *)(lVar8 + -0x1ecc) != '\x01') {
    return false;
  }
  fVar12 = *(float *)(lVar8 + -0x1ec8);
  bVar4 = fVar12 == 0.0;
  if (fVar12 < 0.0) {
    return false;
  }
  if (((param_2 & 0xff) != 0) && (fVar12 != 0.0)) {
    fVar14 = *(float *)(DAT_008833b0 + 0xa4);
    if ((param_2 & 0xe) == 8) {
      fVar14 = fVar14 * 0.72;
      fVar15 = *(float *)(DAT_008833b0 + 0xa8) * 0.3;
    }
    else if ((param_2 & 0xe) == 4) {
      fVar14 = fVar14 * 0.72;
      fVar15 = *(float *)(DAT_008833b0 + 0xa8) * 0.8;
    }
    else {
      fVar15 = *(float *)(DAT_008833b0 + 0xa8);
    }
    if (fVar12 <= fVar14) {
      return false;
    }
    uVar7 = param_1;
    if ((bVar6 && uVar3 < uVar2) && (uVar7 = uVar9 + 0x28b, (uVar9 & 0x1c) != 0xc)) {
      uVar7 = param_1;
    }
    lVar8 = DAT_008833b0 + (long)(int)uVar7 * 0x10;
    if (*(char *)(lVar8 + -0x1ecc) != '\x01') {
      return false;
    }
    fVar16 = *(float *)(lVar8 + -0x1ec8);
    if (fVar16 == 0.0) {
      bVar4 = true;
    }
    else {
      fVar17 = fVar16 - *(float *)(DAT_008833b0 + 0x40);
      if (fVar16 <= fVar17) {
        return false;
      }
      if (fVar15 <= 0.0) {
        bVar4 = true;
        bVar5 = false;
        if (fVar17 < fVar14) {
          bVar4 = false;
          bVar5 = true;
          if (!NAN(fVar16) && !NAN(fVar14)) {
            bVar4 = fVar16 < fVar14;
            bVar5 = false;
          }
        }
        bVar4 = bVar4 == bVar5;
      }
      else {
        if (fVar14 <= fVar17) {
          iVar10 = (int)((fVar17 - fVar14) / fVar15);
        }
        else {
          iVar10 = -1;
        }
        if (fVar14 <= fVar16) {
          iVar11 = (int)((fVar16 - fVar14) / fVar15);
        }
        else {
          iVar11 = -1;
        }
        bVar4 = iVar10 < iVar11;
      }
    }
    if (((param_2 & 0xf0) != 0) && (bVar4)) {
      dVar13 = (*(double *)(DAT_008833b0 + 0x10) - (double)fVar12) + 9.999999747378752e-06;
      if (((param_2 >> 5 & 1) == 0) || (*(double *)(DAT_008833b0 + 0x1590) <= dVar13)) {
        bVar4 = true;
      }
      else {
        bVar4 = false;
      }
      if (((param_2 >> 6 & 1) != 0) && (dVar13 < *(double *)(DAT_008833b0 + 0x1598))) {
        bVar4 = false;
      }
      if (((param_2 >> 7 & 1) != 0) && (dVar13 < *(double *)(DAT_008833b0 + 0x15a0))) {
        return false;
      }
    }
  }
  if (!bVar4) {
    return false;
  }
  if ((param_1 - 0x200 < 0x9b) || ((uVar3 < (param_1 ^ uVar3) && ((uVar9 & 0x1c) == 0xc)))) {
    if ((*(char *)(DAT_008833b0 + 0x1e5c) == '\x01') &&
       (((param_1 - 0x200 < 0x78 && (param_3 != 0)) && (param_3 != *(int *)(DAT_008833b0 + 0x1534)))
       )) {
      return false;
    }
    uVar7 = param_1;
    if ((bVar6 && uVar3 < uVar2) && (uVar7 = uVar9 + 0x28b, (uVar9 & 0x1c) != 0xc)) {
      uVar7 = param_1;
    }
    lVar8 = DAT_008833b0 + (long)(int)uVar7 * 0xc;
    if (param_3 == 0) {
      return *(char *)(lVar8 + -0x23c) == '\0';
    }
    if (*(int *)(lVar8 + -0x244) != param_3) {
      if (*(int *)(lVar8 + -0x244) != -1) {
        return false;
      }
      if ((*(byte *)(lVar8 + -0x23c) & 1) != 0) {
        return false;
      }
    }
  }
  return true;
}

