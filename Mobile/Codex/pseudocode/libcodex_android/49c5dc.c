// function: FUN_0049c5dc
// address: 0x49c5dc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_0049c5dc(byte *param_1,ulong param_2,uint param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  
  uVar2 = ~param_3;
  uVar3 = uVar2;
  if (param_2 == 0) {
    uVar4 = (uint)*param_1;
    if (*param_1 == 0) {
      return param_3;
    }
    do {
      while (((pbVar1 = param_1 + 1, uVar4 != 0x23 || (*pbVar1 != 0x23)) || (param_1[2] != 0x23))) {
        uVar3 = *(uint *)(&DAT_00171908 + (ulong)(uVar3 & 0xff ^ uVar4) * 4) ^ uVar3 >> 8;
        uVar4 = (uint)*pbVar1;
        param_1 = pbVar1;
        if (*pbVar1 == 0) goto LAB_0049c6c4;
      }
      uVar4 = (uint)param_1[3];
      param_1 = param_1 + 3;
      uVar3 = uVar2;
    } while (uVar4 != 0);
  }
  else {
    do {
      while( true ) {
        uVar5 = param_2 - 1;
        if (((uVar5 < 2) || (*param_1 != 0x23)) || ((param_1[1] != 0x23 || (param_1[2] != 0x23))))
        break;
        param_2 = param_2 - 3;
        param_1 = param_1 + 3;
        uVar3 = uVar2;
        if (param_2 == 0) goto LAB_0049c6c4;
      }
      uVar3 = *(uint *)(&DAT_00171908 + (ulong)(uVar3 & 0xff ^ (uint)*param_1) * 4) ^ uVar3 >> 8;
      param_1 = param_1 + 1;
      param_2 = uVar5;
    } while (uVar5 != 0);
  }
LAB_0049c6c4:
  return ~uVar3;
}

