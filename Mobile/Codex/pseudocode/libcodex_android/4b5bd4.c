// function: FUN_004b5bd4
// address: 0x4b5bd4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

float FUN_004b5bd4(long param_1,float *param_2,uint param_3)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  lVar3 = DAT_008833b0;
  fVar7 = *(float *)(param_1 + 0x74) + *(float *)(param_1 + 0x7c);
  fVar9 = *(float *)(param_1 + 0x5c);
  fVar15 = (*(float *)(param_1 + 0x70) + *(float *)(param_1 + 0x78)) - *(float *)(param_1 + 0xc0);
  fVar16 = *(float *)(param_1 + 0x58) + *(float *)(param_1 + 0x58);
  if ((param_3 & 1) == 0) {
    fVar5 = *(float *)(param_1 + 0x30);
    if ((param_3 >> 1 & 1) != 0) goto LAB_004b5c3c;
LAB_004b5cb4:
    fVar6 = *(float *)(param_1 + 0x34);
    uVar4 = *(uint *)(param_1 + 0x14);
    if ((uVar4 & 0x5000000) == 0x1000000) goto LAB_004b5cd0;
LAB_004b5c60:
    fVar10 = *(float *)(**(long **)(DAT_008833b0 + 0x2010) + 0x28) -
             (*(float *)(DAT_008833b0 + 0xdb4) + *(float *)(DAT_008833b0 + 0xdb4));
    fVar8 = *(float *)(**(long **)(DAT_008833b0 + 0x2010) + 0x2c) -
            (*(float *)(DAT_008833b0 + 0xdb8) + *(float *)(DAT_008833b0 + 0xdb8));
    if ((uVar4 >> 0x19 & 1) != 0) {
LAB_004b5d0c:
      if (fVar5 < fVar10) {
        return fVar5;
      }
      return fVar10;
    }
    fVar12 = 4.0;
    if ((uVar4 >> 6 & 1) == 0) {
      fVar11 = *(float *)(DAT_008833b0 + 0xcb0);
LAB_004b5cf8:
      fVar12 = *(float *)(DAT_008833b0 + 0xcb4);
    }
    else {
      fVar11 = 4.0;
    }
  }
  else {
    fVar5 = fVar15 + fVar16 + *param_2;
    if ((param_3 >> 1 & 1) == 0) goto LAB_004b5cb4;
LAB_004b5c3c:
    fVar6 = (fVar7 - *(float *)(param_1 + 0xc4)) + fVar9 + fVar9 + param_2[1];
    uVar4 = *(uint *)(param_1 + 0x14);
    if ((uVar4 & 0x5000000) != 0x1000000) goto LAB_004b5c60;
LAB_004b5cd0:
    if ((uVar4 >> 0x19 & 1) != 0) {
      fVar10 = 3.4028235e+38;
      goto LAB_004b5d0c;
    }
    fVar12 = 4.0;
    fVar11 = 4.0;
    if ((*(uint *)(param_1 + 0x18) >> 2 & 1) != 0) {
      fVar11 = *(float *)(DAT_008833b0 + 0xcb0);
    }
    fVar10 = 3.4028235e+38;
    fVar8 = 3.4028235e+38;
    if ((*(uint *)(param_1 + 0x18) >> 3 & 1) != 0) goto LAB_004b5cf8;
  }
  fVar7 = fVar7 - *(float *)(param_1 + 0xc4);
  fVar13 = *(float *)(DAT_008833b0 + 0xca4) + -1.0;
  fVar14 = 0.0;
  if (0.0 < fVar13) {
    fVar14 = fVar13;
  }
  fVar14 = *(float *)(param_1 + 0x68) + *(float *)(param_1 + 0x6c) + fVar14;
  if (fVar12 < fVar14) {
    fVar12 = fVar14;
  }
  if (fVar10 <= fVar11) {
    fVar11 = fVar10;
  }
  if (fVar8 <= fVar12) {
    fVar12 = fVar8;
  }
  if (fVar5 <= fVar10) {
    fVar10 = fVar5;
  }
  if (fVar11 <= fVar5) {
    fVar11 = fVar10;
  }
  if (fVar6 <= fVar8) {
    fVar8 = fVar6;
  }
  if (fVar12 <= fVar6) {
    fVar12 = fVar8;
  }
  fVar5 = (float)FUN_004b5e60(param_1,CONCAT44(fVar12,fVar11));
  pfVar1 = (float *)(param_1 + 0x40);
  if ((param_3 & 1) != 0) {
    pfVar1 = param_2;
  }
  pfVar2 = (float *)(param_1 + 0x44);
  if ((param_3 & 2) != 0) {
    pfVar2 = param_2 + 1;
  }
  uVar4 = *(uint *)(param_1 + 0x14);
  if ((fVar15 + fVar16 + *pfVar1 <= fVar5) || ((uVar4 & 0x808) != 0x800)) {
    if (fVar7 + fVar9 + fVar9 + *pfVar2 <= fVar6 || (uVar4 & 8) != 0) goto LAB_004b5e20;
  }
  else if (fVar7 + fVar9 + fVar9 + *pfVar2 <= fVar6 || (uVar4 & 8) != 0) {
LAB_004b5e20:
    uVar4 = uVar4 >> 0xe & 1;
    goto LAB_004b5e30;
  }
  uVar4 = 1;
LAB_004b5e30:
  if (uVar4 != 0) {
    fVar11 = fVar11 + *(float *)(lVar3 + 0xd0c);
  }
  return fVar11;
}

