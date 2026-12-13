// function: FUN_0081cca0
// address: 0x81cca0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong * FUN_0081cca0(ulong *param_1,void *param_2,ulong param_3)

{
  byte *pbVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  
  uVar5 = *param_1;
  uVar2 = 4;
  if ((*param_1 & 1) != 0) {
    uVar2 = (uVar5 & 0xfffffffffffffffe) - 1;
  }
  uVar4 = (uint)uVar5 & 0xff;
  if (param_3 < uVar2 || param_3 - uVar2 == 0) {
    pbVar1 = (byte *)((long)param_1 + 4);
    if ((uVar5 & 1) != 0) {
      pbVar1 = (byte *)param_1[2];
    }
    if (param_3 != 0) {
      memmove(pbVar1,param_2,param_3 << 2);
      uVar4 = (uint)(byte)*param_1;
    }
    if ((uVar4 & 1) == 0) {
      *(byte *)param_1 = (byte)((int)param_3 << 1);
    }
    else {
      param_1[1] = param_3;
    }
    pbVar1 = pbVar1 + param_3 * 4;
    pbVar1[0] = 0;
    pbVar1[1] = 0;
    pbVar1[2] = 0;
    pbVar1[3] = 0;
  }
  else {
    uVar3 = uVar5 >> 1 & 0x7f;
    if ((uVar5 & 1) != 0) {
      uVar3 = param_1[1];
    }
    FUN_0081ca50(param_1,uVar2,param_3 - uVar2,uVar3,0,uVar3,param_3);
  }
  return param_1;
}

