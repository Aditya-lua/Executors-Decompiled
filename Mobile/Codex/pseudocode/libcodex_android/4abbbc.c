// function: FUN_004abbbc
// address: 0x4abbbc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_004abbbc(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  if (*(char *)(DAT_008833b0 + param_1 + 0x118) != '\x01') {
    return false;
  }
  fVar7 = *(float *)(DAT_008833b0 + (long)param_1 * 4 + 0xb9c);
  if (fVar7 < 0.0) {
    return false;
  }
  if (fVar7 != 0.0) {
    if ((param_2 & 1) == 0) {
      return false;
    }
    fVar8 = *(float *)(DAT_008833b0 + 0xa4);
    if (fVar7 <= fVar8) {
      return false;
    }
    fVar10 = fVar7 - *(float *)(DAT_008833b0 + 0x40);
    if (fVar7 <= fVar10) {
      return false;
    }
    fVar9 = *(float *)(DAT_008833b0 + 0xa8);
    if (fVar9 <= 0.0) {
      if (fVar7 < fVar8) {
        return false;
      }
      if (fVar8 <= fVar10) {
        return false;
      }
    }
    else {
      if (fVar8 <= fVar10) {
        iVar3 = (int)((fVar10 - fVar8) / fVar9);
      }
      else {
        iVar3 = -1;
      }
      if (fVar8 <= fVar7) {
        iVar6 = (int)((fVar7 - fVar8) / fVar9);
      }
      else {
        iVar6 = -1;
      }
      if (iVar6 <= iVar3) {
        return false;
      }
    }
  }
  uVar1 = param_1 + 0x290;
  if ((param_1 + 0x90U < 0x9b) ||
     ((param_1 + 0x28fU < (uVar1 ^ param_1 + 0x28fU) &&
      (uVar2 = (uVar1 & 0xaaaaaaaa) >> 1 | (uVar1 & 0x55555555) << 1,
      uVar2 = (uVar2 & 0xcccccccc) >> 2 | (uVar2 & 0x33333333) << 2,
      uVar2 = (uVar2 & 0xf0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f) << 4,
      uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8,
      ((uint)LZCOUNT(uVar2 >> 0x10 | uVar2 << 0x10) & 0x1c) == 0xc)))) {
    if ((*(char *)(DAT_008833b0 + 0x1e5c) == '\x01') &&
       (((param_1 + 0x90U < 0x78 && (param_3 != 0)) && (param_3 != *(int *)(DAT_008833b0 + 0x1534)))
       )) {
      return false;
    }
    uVar2 = uVar1;
    if ((((uVar1 & 0xf000) != 0) && (param_1 + 0x28fU < (uVar1 ^ param_1 + 0x28fU))) &&
       (uVar2 = (uVar1 & 0xaaaaaaaa) >> 1 | (uVar1 & 0x55555555) << 1,
       uVar2 = (uVar2 & 0xcccccccc) >> 2 | (uVar2 & 0x33333333) << 2,
       uVar2 = (uVar2 & 0xf0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f) << 4,
       uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8,
       uVar5 = (uint)LZCOUNT(uVar2 >> 0x10 | uVar2 << 0x10), uVar2 = uVar5 + 0x28b,
       (uVar5 & 0x1c) != 0xc)) {
      uVar2 = uVar1;
    }
    lVar4 = DAT_008833b0 + (ulong)uVar2 * 0xc;
    if (param_3 == 0) {
      return *(char *)(lVar4 + -0x23c) == '\0';
    }
    if (*(int *)(lVar4 + -0x244) != param_3) {
      if (*(int *)(lVar4 + -0x244) != -1) {
        return false;
      }
      if ((*(byte *)(lVar4 + -0x23c) & 1) != 0) {
        return false;
      }
    }
  }
  return true;
}

