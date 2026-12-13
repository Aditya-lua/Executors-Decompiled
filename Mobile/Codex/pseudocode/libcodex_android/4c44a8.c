// function: FUN_004c44a8
// address: 0x4c44a8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_004c44a8(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  
  if (*(char *)(DAT_008833b0 + param_1 + 0xb5e) != '\x01') {
    return false;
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
       (((param_1 + 0x90U < 0x78 && (param_2 != 0)) && (param_2 != *(int *)(DAT_008833b0 + 0x1534)))
       )) {
      return false;
    }
    uVar2 = (uVar1 & 0xaaaaaaaa) >> 1 | (uVar1 & 0x55555555) << 1;
    uVar2 = (uVar2 & 0xcccccccc) >> 2 | (uVar2 & 0x33333333) << 2;
    uVar2 = (uVar2 & 0xf0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f) << 4;
    uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
    uVar4 = (uint)LZCOUNT(uVar2 >> 0x10 | uVar2 << 0x10);
    uVar2 = uVar4 + 0x28b;
    if ((uVar4 & 0x1c) != 0xc) {
      uVar2 = uVar1;
    }
    uVar4 = uVar1;
    if (param_1 + 0x28fU < (uVar1 ^ param_1 + 0x28fU)) {
      uVar4 = uVar2;
    }
    if ((uVar1 & 0xf000) != 0) {
      uVar1 = uVar4;
    }
    lVar3 = DAT_008833b0 + (ulong)uVar1 * 0xc;
    if (param_2 == 0) {
      return *(char *)(lVar3 + -0x23c) == '\0';
    }
    if (*(int *)(lVar3 + -0x244) != param_2) {
      if (*(int *)(lVar3 + -0x244) != -1) {
        return false;
      }
      if ((*(byte *)(lVar3 + -0x23c) & 1) != 0) {
        return false;
      }
    }
  }
  return true;
}

