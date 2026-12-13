// function: FUN_004a5710
// address: 0x4a5710
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_004a5710(long *param_1,byte *param_2,long param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar2 = ~*(uint *)(param_1[0x22] + (long)(int)param_1[0x21] * 4 + -4);
  uVar3 = uVar2;
  if ((param_3 == 0) || (param_3 - (long)param_2 == 0)) {
    uVar4 = (uint)*param_2;
    if (*param_2 != 0) {
      do {
        while (((pbVar1 = param_2 + 1, uVar4 == 0x23 && (*pbVar1 == 0x23)) && (param_2[2] == 0x23)))
        {
          uVar4 = (uint)param_2[3];
          param_2 = param_2 + 3;
          uVar3 = uVar2;
          if (uVar4 == 0) goto LAB_004a5834;
        }
        uVar3 = *(uint *)(&DAT_00171908 + (ulong)(uVar3 & 0xff ^ uVar4) * 4) ^ uVar3 >> 8;
        uVar4 = (uint)*pbVar1;
        param_2 = pbVar1;
      } while (*pbVar1 != 0);
    }
  }
  else {
    uVar5 = param_3 - (long)param_2;
    do {
      while( true ) {
        uVar6 = uVar5 - 1;
        if (((uVar6 < 2) || (*param_2 != 0x23)) || ((param_2[1] != 0x23 || (param_2[2] != 0x23))))
        break;
        uVar5 = uVar5 - 3;
        param_2 = param_2 + 3;
        uVar3 = uVar2;
        if (uVar5 == 0) goto LAB_004a5834;
      }
      uVar3 = *(uint *)(&DAT_00171908 + (ulong)(uVar3 & 0xff ^ (uint)*param_2) * 4) ^ uVar3 >> 8;
      uVar5 = uVar6;
      param_2 = param_2 + 1;
    } while (uVar6 != 0);
  }
LAB_004a5834:
  uVar3 = ~uVar3;
  if (*(uint *)(*param_1 + 0x1518) == uVar3) {
    FUN_004c12d0(uVar3,0xb);
  }
  return uVar3;
}

