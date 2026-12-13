// function: FUN_004bbc80
// address: 0x4bbc80
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004bbc80(uint param_1,ulong param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  
  lVar4 = DAT_008833b0;
  iVar5 = *(int *)(DAT_008833b0 + 0x1fb8);
  piVar1 = (int *)(DAT_008833b0 + 0x1fbc);
  uVar2 = *(uint *)(DAT_008833b0 + 0x1e68) | param_1;
  if ((param_2 & 1) == 0) {
    uVar2 = *(uint *)(DAT_008833b0 + 0x1e68) & (param_1 ^ 0xffffffff);
  }
  *(uint *)(DAT_008833b0 + 0x1e68) = uVar2;
  if (iVar5 == *piVar1) {
    iVar3 = 8;
    if (iVar5 != 0) {
      iVar3 = iVar5 + iVar5 / 2;
    }
    if (iVar3 <= iVar5 + 1) {
      iVar3 = iVar5 + 1;
    }
    FUN_004cab20(lVar4 + 0x1fb8,iVar3);
    iVar5 = *(int *)(lVar4 + 0x1fb8);
  }
  *(uint *)(*(long *)(lVar4 + 0x1fc0) + (long)iVar5 * 4) = uVar2;
  *(int *)(lVar4 + 0x1fb8) = *(int *)(lVar4 + 0x1fb8) + 1;
  return;
}

