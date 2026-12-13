// function: FUN_004fe758
// address: 0x4fe758
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004fe758(float param_1,int param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  lVar2 = DAT_008833b0;
  lVar7 = *(long *)(*(long *)(DAT_008833b0 + 0x14c0) + 0x1c8);
  fVar9 = *(float *)(lVar7 + 0x14);
  fVar11 = *(float *)(lVar7 + 0x18);
  uVar1 = *(uint *)(lVar7 + 4);
  lVar5 = *(long *)(lVar7 + 0x68);
  fVar10 = fVar11 - fVar9;
  if ((uVar1 >> 2 & 1) == 0) {
    iVar6 = *(int *)(lVar7 + 0x10);
    if ((uVar1 >> 3 & 1) != 0) {
      while( true ) {
        if (param_2 < 0) {
          param_2 = *(int *)(lVar7 + 0xc);
        }
        if (iVar6 + -1 <= param_2) break;
        if (param_2 < 0) {
          pfVar8 = (float *)(lVar5 + (long)*(int *)(lVar7 + 0xc) * 0x1c);
          if ((*(byte *)(lVar7 + 9) & 1) != 0) goto LAB_004fe848;
LAB_004fe8b8:
          fVar11 = pfVar8[7];
          fVar12 = *pfVar8;
        }
        else {
          pfVar8 = (float *)(lVar5 + (long)param_2 * 0x1c);
          if ((*(byte *)(lVar7 + 9) & 1) == 0) goto LAB_004fe8b8;
LAB_004fe848:
          fVar11 = pfVar8[8];
          fVar12 = pfVar8[1];
        }
        fVar13 = param_1 - fVar9;
        lVar3 = (long)param_2;
        param_2 = param_2 + 1;
        fVar12 = (fVar11 - fVar12) * fVar10;
        fVar11 = *(float *)(lVar2 + 0xd08);
        if (*(float *)(lVar2 + 0xd08) < fVar12) {
          fVar11 = fVar12;
        }
        param_1 = param_1 + fVar11;
        *(float *)(lVar5 + lVar3 * 0x1c) = fVar13 / fVar10;
      }
      goto LAB_004fe8d8;
    }
    fVar12 = *(float *)(DAT_008833b0 + 0xd08);
    while( true ) {
      if (param_2 < 0) {
        param_2 = *(int *)(lVar7 + 0xc);
      }
      if (iVar6 + -1 <= param_2) break;
      if (param_2 < 0) {
        pfVar8 = (float *)(lVar5 + (long)*(int *)(lVar7 + 0xc) * 0x1c);
        if ((*(byte *)(lVar7 + 9) & 1) != 0) goto LAB_004fe798;
LAB_004fe818:
        fVar13 = pfVar8[7];
        fVar15 = *pfVar8;
      }
      else {
        pfVar8 = (float *)(lVar5 + (long)param_2 * 0x1c);
        if ((*(byte *)(lVar7 + 9) & 1) == 0) goto LAB_004fe818;
LAB_004fe798:
        fVar13 = pfVar8[8];
        fVar15 = pfVar8[1];
      }
      iVar4 = iVar6 - param_2;
      lVar2 = (long)param_2;
      param_2 = param_2 + 1;
      fVar15 = (fVar13 - fVar15) * fVar10;
      fVar14 = fVar11 - (float)iVar4 * fVar12;
      fVar13 = param_1;
      if (fVar14 <= param_1) {
        fVar13 = fVar14;
      }
      param_1 = fVar12;
      if (fVar12 < fVar15) {
        param_1 = fVar15;
      }
      param_1 = fVar13 + param_1;
      *(float *)(lVar5 + lVar2 * 0x1c) = (fVar13 - fVar9) / fVar10;
    }
    iVar6 = iVar6 - param_2;
  }
  else {
    if ((uVar1 >> 3 & 1) != 0) {
      if (param_2 < 0) {
        *(float *)(lVar5 + (long)*(int *)(lVar7 + 0xc) * 0x1c) = (param_1 - fVar9) / fVar10;
        return;
      }
      goto LAB_004fe8d8;
    }
    fVar12 = *(float *)(DAT_008833b0 + 0xd08);
    if (param_2 < 0) {
      param_2 = *(int *)(lVar7 + 0xc);
    }
    iVar6 = *(int *)(lVar7 + 0x10) - param_2;
  }
  fVar11 = fVar11 - (float)iVar6 * fVar12;
  if (fVar11 <= param_1) {
    param_1 = fVar11;
  }
LAB_004fe8d8:
  *(float *)(lVar5 + (long)param_2 * 0x1c) = (param_1 - fVar9) / fVar10;
  return;
}

