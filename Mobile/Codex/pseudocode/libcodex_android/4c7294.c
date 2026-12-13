// function: FUN_004c7294
// address: 0x4c7294
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004c7294(ulong param_1)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  float fVar8;
  ulong uVar7;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  float fVar14;
  ulong uVar13;
  undefined8 uVar15;
  
  lVar4 = DAT_008833b0;
  iVar3 = *(int *)(DAT_008833b0 + 0x1534);
  lVar5 = *(long *)(DAT_008833b0 + 0x2020);
  puVar1 = (undefined8 *)(DAT_008833b0 + 0xcd4);
  if ((((iVar3 == 0) || (*(char *)(DAT_008833b0 + 0x1548) != '\x01')) ||
      ((param_1 >> 0x1a & 0x3f) == 0)) || (iVar3 != *(int *)(DAT_008833b0 + 0x1ea8))) {
    if ((*(char *)(DAT_008833b0 + 0x2018) != '\x01') ||
       (*(char *)(DAT_008833b0 + 0x2019) != '\x01' || lVar5 == 0)) {
      return;
    }
    if ((iVar3 != 0) && (*(char *)(DAT_008833b0 + 0x1548) == '\x01')) goto LAB_004c7364;
LAB_004c73a0:
    lVar2 = lVar5 + (ulong)*(uint *)(DAT_008833b0 + 0x202c) * 0x10;
    fVar8 = (float)((ulong)*(undefined8 *)(lVar5 + 0x128) >> 0x20);
    fVar6 = (float)*(undefined8 *)(lVar5 + 0x128);
    fVar10 = fVar6 + *(float *)(lVar2 + 0x3f8);
    fVar9 = fVar8 + *(float *)(lVar2 + 0x404);
    uVar12 = CONCAT44(fVar9,fVar6 + *(float *)(lVar2 + 0x400));
    uVar15 = CONCAT44(fVar8 + *(float *)(lVar2 + 0x3fc),fVar10);
    if (*(int *)(lVar5 + 0x290) == *(int *)(DAT_008833b0 + 4)) goto LAB_004c7454;
  }
  else {
LAB_004c7364:
    if ((iVar3 != *(int *)(DAT_008833b0 + 0x1ea8)) || ((param_1 >> 0x1a & 0x3f) == 0)) {
      if (lVar5 == 0) {
        fVar10 = 0.0;
        fVar9 = 0.0;
        uVar12 = 0;
        uVar15 = 0;
        goto LAB_004c7454;
      }
      goto LAB_004c73a0;
    }
    uVar15 = *(undefined8 *)(DAT_008833b0 + 0x1ec4);
    uVar12 = *(undefined8 *)(DAT_008833b0 + 0x1ecc);
    fVar9 = (float)((ulong)uVar12 >> 0x20);
    fVar10 = (float)uVar15;
    if ((lVar5 == 0) || (*(int *)(lVar5 + 0x290) == *(int *)(DAT_008833b0 + 4))) goto LAB_004c7454;
  }
  if ((*(float *)(lVar5 + 0xa8) != 3.4028235e+38) || (*(float *)(lVar5 + 0xac) != 3.4028235e+38)) {
    fVar8 = 3.4028235e+38;
    fVar6 = (float)FUN_004b6690(lVar5);
    fVar6 = (float)*(undefined8 *)(lVar5 + 0x98) - fVar6;
    fVar8 = (float)((ulong)*(undefined8 *)(lVar5 + 0x98) >> 0x20) - fVar8;
    uVar15 = CONCAT44((float)((ulong)uVar15 >> 0x20) + fVar8,(float)uVar15 + fVar6);
    fVar10 = fVar10 + fVar6;
    fVar9 = fVar9 + fVar8;
    uVar12 = CONCAT44((float)((ulong)uVar12 >> 0x20) + fVar8,(float)uVar12 + fVar6);
  }
LAB_004c7454:
  fVar11 = (float)uVar12 - (float)uVar15;
  fVar14 = (float)((ulong)uVar12 >> 0x20) - (float)((ulong)uVar15 >> 0x20);
  fVar6 = (float)*puVar1 * 4.0;
  fVar8 = (float)((ulong)*puVar1 >> 0x20) * 1.0;
  uVar7 = CONCAT44(fVar8,fVar6);
  uVar7 = uVar7 ^ (uVar7 ^ CONCAT44(fVar14,fVar11)) &
                  ~CONCAT44(-(uint)(fVar8 < fVar14),-(uint)(fVar6 < fVar11));
  uVar13 = *(ulong *)(**(long **)(lVar4 + 0x2010) + 8);
  uVar12 = *(undefined8 *)(**(long **)(lVar4 + 0x2010) + 0x10);
  fVar10 = fVar10 + (float)uVar7;
  fVar9 = fVar9 - (float)(uVar7 >> 0x20);
  fVar6 = (float)uVar13 + (float)uVar12;
  fVar11 = (float)(uVar13 >> 0x20);
  fVar8 = fVar11 + (float)((ulong)uVar12 >> 0x20);
  uVar7 = CONCAT44(fVar8,fVar6);
  uVar7 = uVar7 ^ (uVar7 ^ CONCAT44(fVar9,fVar10)) &
                  ~CONCAT44(-(uint)(fVar8 < fVar9),-(uint)(fVar6 < fVar10));
  uVar7 = uVar7 ^ (uVar7 ^ uVar13) &
                  CONCAT44(-(uint)(fVar9 < fVar11),-(uint)(fVar10 < (float)uVar13));
  NEON_scvtf(CONCAT44((int)(float)(uVar7 >> 0x20),(int)(float)uVar7),4);
  return;
}

