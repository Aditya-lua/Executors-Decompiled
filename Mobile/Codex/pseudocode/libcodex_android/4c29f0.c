// function: FUN_004c29f0
// address: 0x4c29f0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004c29f0(uint param_1)

{
  undefined8 *puVar1;
  short *psVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  short sVar6;
  long lVar7;
  short *psVar8;
  uint uVar9;
  int iVar10;
  
  lVar7 = DAT_008833b0;
  uVar9 = param_1 & 0xffff0fff;
  uVar3 = param_1 & 0xf000;
  if ((param_1 & 0xffff0fff) == 0) {
    uVar9 = (param_1 & 0xa000) >> 1 | (param_1 & 0x5000) << 1;
    uVar9 = (uint)LZCOUNT((((uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2) >> 0xc) << 0x10);
    uVar4 = uVar9 + 0x28b;
    if ((uVar9 & 0x1c) != 0xc) {
      uVar4 = uVar3;
    }
    uVar9 = uVar3;
    if (uVar3 - 1 < (uVar3 ^ uVar3 - 1)) {
      uVar9 = uVar4;
    }
  }
  psVar2 = (short *)(DAT_008833b0 + (long)(int)uVar9 * 2 + 0x1900);
  psVar8 = psVar2;
  do {
    if ((long)*psVar8 == -1) {
      iVar5 = *(int *)(DAT_008833b0 + 0x1e38);
      iVar10 = iVar5;
      if (iVar5 == *(int *)(DAT_008833b0 + 0x1e3c)) {
        if (iVar5 == 0) {
          iVar10 = 8;
        }
        else {
          iVar10 = iVar5 + iVar5 / 2;
        }
        if (iVar10 <= iVar5 + 1) {
          iVar10 = iVar5 + 1;
        }
        FUN_004c9eb0(DAT_008833b0 + 0x1e38,iVar10);
        iVar10 = *(int *)(lVar7 + 0x1e38);
      }
      puVar1 = (undefined8 *)(*(long *)(lVar7 + 0x1e40) + (long)iVar10 * 0x10);
      *puVar1 = 0xffff;
      puVar1[1] = 0xffffffffffffffff;
      psVar8 = (short *)(*(long *)(lVar7 + 0x1e40) + (long)(short)iVar5 * 0x10);
      iVar10 = *(int *)(lVar7 + 0x1e38);
      psVar8[1] = (short)uVar3;
      sVar6 = *psVar2;
      *(int *)(lVar7 + 0x1e38) = iVar10 + 1;
      *psVar8 = sVar6;
      *psVar2 = (short)iVar5;
      return;
    }
    psVar8 = (short *)(*(long *)(DAT_008833b0 + 0x1e40) + (long)*psVar8 * 0x10);
  } while (uVar3 != (ushort)psVar8[1]);
  return;
}

