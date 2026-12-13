// function: FUN_008031e4
// address: 0x8031e4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte FUN_008031e4(undefined8 param_1,long param_2,undefined8 param_3,ulong param_4)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  
  iVar2 = DAT_00880d98;
  if (param_2 == 0) {
    return 0;
  }
  while (iVar1 = *(int *)(param_2 + 8), iVar1 == DAT_00880d08) {
    param_2 = *(long *)(param_2 + 0x20);
    if (param_2 == 0) {
      return 0;
    }
  }
  if (0x180 < param_4) {
    return 0;
  }
  if (iVar1 == DAT_00880da8) {
    bVar3 = FUN_007f963c(param_1,param_2 + 0x20,param_3,0,param_4 + 1,0);
    bVar4 = FUN_007f963c(param_1,param_2 + 0x28,param_3,0,param_4 + 1,1);
    return (bVar3 | bVar4) & 1;
  }
  bVar3 = 0x98;
  if (iVar1 == DAT_00880d98) {
    bVar3 = FUN_007f963c(param_1,param_2 + 0x20,param_3,0,param_4 + 1,0);
  }
  return iVar1 == iVar2 & bVar3;
}

