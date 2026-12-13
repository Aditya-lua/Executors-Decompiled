// function: FUN_004c43ec
// address: 0x4c43ec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_004c43ec(int param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  
  if (*(char *)(DAT_008833b0 + param_1 + 0xb5e) != '\x01') {
    return false;
  }
  uVar1 = param_1 + 0x290;
  bVar3 = param_1 + 0x28fU < (uVar1 ^ param_1 + 0x28fU);
  if (0x9a < param_1 + 0x90U) {
    if ((uVar1 ^ param_1 + 0x28fU) <= param_1 + 0x28fU) {
      return true;
    }
    uVar2 = (uVar1 & 0xaaaaaaaa) >> 1 | (uVar1 & 0x55555555) << 1;
    uVar2 = (uVar2 & 0xcccccccc) >> 2 | (uVar2 & 0x33333333) << 2;
    uVar2 = (uVar2 & 0xf0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f) << 4;
    uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
    bVar3 = true;
    if (((uint)LZCOUNT(uVar2 >> 0x10 | uVar2 << 0x10) & 0x1c) != 0xc) {
      return true;
    }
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
  if (bVar3) {
    uVar4 = uVar2;
  }
  if ((uVar1 & 0xf000) != 0) {
    uVar1 = uVar4;
  }
  return *(char *)(DAT_008833b0 + (ulong)uVar1 * 0xc + -0x23c) == '\0';
}

