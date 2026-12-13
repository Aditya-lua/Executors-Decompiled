// function: FUN_004c3f24
// address: 0x4c3f24
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_004c3f24(uint param_1,int param_2)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  
  if ((param_1 - 0x200 < 0x9b) ||
     ((param_1 - 1 < (param_1 ^ param_1 - 1) &&
      (uVar1 = (param_1 & 0xaaaaaaaa) >> 1 | (param_1 & 0x55555555) << 1,
      uVar1 = (uVar1 & 0xcccccccc) >> 2 | (uVar1 & 0x33333333) << 2,
      uVar1 = (uVar1 & 0xf0f0f0f0) >> 4 | (uVar1 & 0xf0f0f0f) << 4,
      uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8,
      ((uint)LZCOUNT(uVar1 >> 0x10 | uVar1 << 0x10) & 0x1c) == 0xc)))) {
    if ((*(char *)(DAT_008833b0 + 0x1e5c) == '\x01') &&
       (((param_1 - 0x200 < 0x78 && (param_2 != 0)) && (param_2 != *(int *)(DAT_008833b0 + 0x1534)))
       )) {
      return false;
    }
    uVar1 = (param_1 & 0xaaaaaaaa) >> 1 | (param_1 & 0x55555555) << 1;
    uVar1 = (uVar1 & 0xcccccccc) >> 2 | (uVar1 & 0x33333333) << 2;
    uVar1 = (uVar1 & 0xf0f0f0f0) >> 4 | (uVar1 & 0xf0f0f0f) << 4;
    uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
    uVar3 = (uint)LZCOUNT(uVar1 >> 0x10 | uVar1 << 0x10);
    uVar1 = uVar3 + 0x28b;
    if ((uVar3 & 0x1c) != 0xc) {
      uVar1 = param_1;
    }
    uVar3 = param_1;
    if (param_1 - 1 < (param_1 ^ param_1 - 1)) {
      uVar3 = uVar1;
    }
    if ((param_1 & 0xf000) != 0) {
      param_1 = uVar3;
    }
    lVar2 = DAT_008833b0 + (long)(int)param_1 * 0xc;
    if (param_2 == 0) {
      return *(char *)(lVar2 + -0x23c) == '\0';
    }
    if (*(int *)(lVar2 + -0x244) != param_2) {
      if (*(int *)(lVar2 + -0x244) != -1) {
        return false;
      }
      if ((*(byte *)(lVar2 + -0x23c) & 1) != 0) {
        return false;
      }
    }
  }
  return true;
}

