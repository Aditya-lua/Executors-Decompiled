// function: FUN_004bce3c
// address: 0x4bce3c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004bce3c(ulong param_1)

{
  float *pfVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  
  lVar6 = DAT_008833b0;
  uVar5 = *(uint *)(DAT_008833b0 + 0x1e68);
  uVar3 = uVar5 & 0x40;
  if (((param_1 & 1) != 0) && (uVar3 == 0)) {
    pfVar1 = (float *)(DAT_008833b0 + 0xc94);
    pfVar2 = (float *)(DAT_008833b0 + 0xc98);
    *(float *)(DAT_008833b0 + 0x267c) = *pfVar1;
    *(float *)(lVar6 + 0xc94) = *pfVar1 * *pfVar2;
  }
  if (((param_1 & 1) != 0) || (uVar3 != 0)) {
    *(uint *)(lVar6 + 0x1e68) = uVar5 | 0x40;
  }
  iVar7 = *(int *)(lVar6 + 0x1fb8);
  if (iVar7 == *(int *)(lVar6 + 0x1fbc)) {
    iVar4 = 8;
    if (iVar7 != 0) {
      iVar4 = iVar7 + iVar7 / 2;
    }
    if (iVar4 <= iVar7 + 1) {
      iVar4 = iVar7 + 1;
    }
    FUN_004cab20(lVar6 + 0x1fb8,iVar4);
    iVar7 = *(int *)(lVar6 + 0x1fb8);
  }
  *(undefined4 *)(*(long *)(lVar6 + 0x1fc0) + (long)iVar7 * 4) = *(undefined4 *)(lVar6 + 0x1e68);
  *(int *)(lVar6 + 0x1fb8) = *(int *)(lVar6 + 0x1fb8) + 1;
  *(short *)(lVar6 + 0x2680) = *(short *)(lVar6 + 0x2680) + 1;
  return;
}

