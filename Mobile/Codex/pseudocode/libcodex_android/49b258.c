// function: FUN_0049b258
// address: 0x49b258
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_0049b258(long param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_2;
  if ((((param_2 & 0xf000) != 0) && (param_2 - 1 < (param_2 ^ param_2 - 1))) &&
     (uVar1 = (param_2 & 0xaaaaaaaa) >> 1 | (param_2 & 0x55555555) << 1,
     uVar1 = (uVar1 & 0xcccccccc) >> 2 | (uVar1 & 0x33333333) << 2,
     uVar1 = (uVar1 & 0xf0f0f0f0) >> 4 | (uVar1 & 0xf0f0f0f) << 4,
     uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8,
     uVar2 = (uint)LZCOUNT(uVar1 >> 0x10 | uVar1 << 0x10), uVar1 = uVar2 + 0x28b,
     (uVar2 & 0x1c) != 0xc)) {
    uVar1 = param_2;
  }
  return param_1 + (long)(int)uVar1 * 0x10 + -0x1ecc;
}

