// function: FUN_00820f2c
// address: 0x820f2c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_00820f2c(ulong *param_1,byte *param_2,uint *param_3,uint *param_4)

{
  size_t __n;
  ulong uVar1;
  uint *extraout_x1;
  uint *puVar3;
  uint *puVar2;
  byte *pbVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar5 = (long)param_4 - (long)param_3;
  uVar6 = (long)uVar5 >> 2;
  if (uVar6 < 0x3ffffffffffffff8) {
    if (uVar6 < 5) {
      pbVar4 = (byte *)((long)param_1 + 4);
      *(byte *)param_1 = (byte)(uVar5 >> 1) & 0xfe;
    }
    else {
      uVar1 = (uVar6 & 0x3ffffffffffffffe) + 2;
      if ((uVar6 | 1) != 5) {
        uVar1 = uVar6 | 1;
      }
      pbVar4 = (byte *)FUN_00860984((uVar1 + 1) * 4);
      param_1[1] = uVar6;
      param_1[2] = (ulong)pbVar4;
      *param_1 = uVar1 + 1 | 1;
      param_2 = pbVar4;
    }
    if (param_3 != param_4) {
      __n = (uVar5 - 4 & 0xfffffffffffffffc) + 4;
      param_2 = memcpy(pbVar4,param_3,__n);
      pbVar4 = pbVar4 + __n;
    }
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
    return param_2;
  }
  FUN_0081cbd0(param_1);
  if (extraout_x1 == param_4) {
    return (byte *)0x0;
  }
  pbVar4 = (byte *)0x0;
  puVar2 = extraout_x1;
  do {
    puVar3 = puVar2 + 1;
    uVar5 = (ulong)*puVar2 + (long)pbVar4 * 0x10;
    uVar6 = uVar5 & 0xf000000000000000;
    pbVar4 = (byte *)((uVar6 | uVar6 >> 0x38) ^ uVar5);
    puVar2 = puVar3;
  } while (puVar3 != param_4);
  return pbVar4;
}

