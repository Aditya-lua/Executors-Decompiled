// function: FUN_004acba4
// address: 0x4acba4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_004acba4(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  
  uVar6 = param_2 | 0x800;
  if ((param_2 & 0x3c00) != 0) {
    uVar6 = param_2;
  }
  if (param_3 + 1U < 2) {
    param_3 = *(int *)(DAT_008833b0 + 0x1e64);
  }
  if ((*(byte *)(DAT_008833b0 + 0x1e68) >> 6 & 1) == 0) {
    uVar5 = FUN_004c2b18(param_1,uVar6,param_3);
    lVar3 = DAT_008833b0;
    if ((uVar5 & 1) != 0) {
      uVar1 = param_1 & 0xffff0fff;
      uVar2 = uVar6 | 0x20;
      if ((uVar6 & 0xf1) != 1) {
        uVar2 = uVar6;
      }
      uVar6 = param_1;
      if (uVar1 - 0x20f < 8) {
        uVar6 = 0x1000;
        if ((uVar1 != 0x20f) && (uVar1 != 0x213)) {
          uVar6 = (param_1 & 0xffff0ffb) - 0x210;
          if (uVar6 < 3) {
            uVar6 = *(uint *)(&DAT_00172b38 + (ulong)uVar6 * 4);
          }
          else {
            uVar6 = 0;
          }
        }
        uVar6 = uVar6 | param_1;
      }
      uVar1 = uVar6 & 0xf000;
      if (*(uint *)(DAT_008833b0 + 0x130) == uVar1) {
        if ((uVar6 & 0xffff0fff) == 0) {
          uVar4 = uVar1;
          if ((uVar1 - 1 < (uVar1 ^ uVar1 - 1)) &&
             (uVar6 = (uVar6 & 0xa000) >> 1 | (uVar6 & 0x5000) << 1,
             uVar6 = (uint)LZCOUNT((((uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2) >> 0xc)
                                   << 0x10), uVar4 = uVar6 + 0x28b, (uVar6 & 0x1c) != 0xc)) {
            uVar4 = uVar1;
          }
        }
        else {
          uVar4 = uVar6 & 0xffff0fff;
        }
        uVar5 = FUN_004c4018(uVar4,uVar2 & 0xff,param_3);
        if ((uVar5 & 1) != 0) {
          if ((param_1 >> 0xc & 1) != 0) {
            *(int *)(lVar3 + 0x1cd4) = param_3;
            *(int *)(lVar3 + 0x1cd0) = param_3;
            *(undefined2 *)(lVar3 + 0x1cd8) = 0;
          }
          if ((param_1 >> 0xd & 1) != 0) {
            *(int *)(lVar3 + 0x1ce0) = param_3;
            *(int *)(lVar3 + 0x1cdc) = param_3;
            *(undefined2 *)(lVar3 + 0x1ce4) = 0;
          }
          if ((param_1 >> 0xe & 1) != 0) {
            *(int *)(lVar3 + 0x1cec) = param_3;
            *(int *)(lVar3 + 0x1ce8) = param_3;
            *(undefined2 *)(lVar3 + 0x1cf0) = 0;
          }
          if ((param_1 >> 0xf & 1) == 0) {
            return 1;
          }
          *(int *)(lVar3 + 0x1cf8) = param_3;
          *(int *)(lVar3 + 0x1cf4) = param_3;
          *(undefined2 *)(lVar3 + 0x1cfc) = 0;
          return 1;
        }
      }
    }
  }
  return 0;
}

