// function: FUN_004b6130
// address: 0x4b6130
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004b6130(uint param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  
  uVar1 = (param_1 & 0xaaaaaaaa) >> 1 | (param_1 & 0x55555555) << 1;
  uVar1 = (uVar1 & 0xcccccccc) >> 2 | (uVar1 & 0x33333333) << 2;
  uVar1 = (uVar1 & 0xf0f0f0f0) >> 4 | (uVar1 & 0xf0f0f0f) << 4;
  uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
  uVar2 = (uint)LZCOUNT(uVar1 >> 0x10 | uVar1 << 0x10);
  uVar1 = uVar2 + 0x28b;
  if ((uVar2 & 0x1c) != 0xc) {
    uVar1 = param_1;
  }
  uVar2 = param_1;
  if (param_1 - 1 < (param_1 ^ param_1 - 1)) {
    uVar2 = uVar1;
  }
  if ((param_1 & 0xf000) != 0) {
    param_1 = uVar2;
  }
  lVar3 = DAT_008833b0 + (long)(int)param_1 * 0xc;
  *(undefined4 *)(lVar3 + -0x240) = param_2;
  *(undefined4 *)(lVar3 + -0x244) = param_2;
  *(byte *)(lVar3 + -0x23b) = (byte)(param_3 >> 0x15) & 1;
  *(bool *)(lVar3 + -0x23c) = (param_3 & 0x300000) != 0;
  return;
}

