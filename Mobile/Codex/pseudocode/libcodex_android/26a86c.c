// function: FUN_0026a86c
// address: 0x26a86c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_0026a86c(byte *param_1,byte *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  byte bVar3;
  long extraout_x1;
  long extraout_x1_00;
  undefined8 uVar4;
  undefined8 uVar5;
  
  FUN_008183a0(param_2);
  if (extraout_x1 == 0) {
    FUN_0081857c(param_1);
    if (extraout_x1_00 != 0) {
      FUN_0081c344(param_1,0x2f);
    }
    uVar1 = *(ulong *)(param_2 + 8);
    pbVar2 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      pbVar2 = param_2 + 1;
      uVar1 = (ulong)(*param_2 >> 1);
    }
    FUN_0081c200(param_1,pbVar2,uVar1);
  }
  else if (param_1 != param_2) {
    bVar3 = *param_2;
    if ((*param_1 & 1) != 0) {
      uVar1 = *(ulong *)(param_2 + 8);
      pbVar2 = *(byte **)(param_2 + 0x10);
      if ((bVar3 & 1) == 0) {
        pbVar2 = param_2 + 1;
        uVar1 = (ulong)(bVar3 >> 1);
      }
      FUN_0026a9fc(param_1,pbVar2,uVar1);
      return param_1;
    }
    if ((bVar3 & 1) == 0) {
      uVar5 = *(undefined8 *)(param_2 + 8);
      uVar4 = *(undefined8 *)param_2;
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_1 + 8) = uVar5;
      *(undefined8 *)param_1 = uVar4;
      return param_1;
    }
    FUN_0026a954(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
    return param_1;
  }
  return param_1;
}

