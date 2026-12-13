// function: FUN_006a3a68
// address: 0x6a3a68
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_006a3a68(byte *param_1,byte *param_2)

{
  ulong uVar1;
  byte bVar2;
  undefined2 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (param_1 == param_2) {
    uVar6 = *(undefined8 *)(param_2 + 0x18);
    param_1[0x20] = param_2[0x20];
    *(undefined8 *)(param_1 + 0x18) = uVar6;
  }
  else {
    bVar2 = *param_2;
    if ((*param_1 & 1) == 0) {
      if ((bVar2 & 1) == 0) {
        uVar7 = *(undefined8 *)(param_2 + 8);
        uVar6 = *(undefined8 *)param_2;
        *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
        *(undefined8 *)(param_1 + 8) = uVar7;
        *(undefined8 *)param_1 = uVar6;
      }
      else {
        FUN_0026a954(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
      }
    }
    else {
      uVar1 = *(ulong *)(param_2 + 8);
      pbVar5 = *(byte **)(param_2 + 0x10);
      if ((bVar2 & 1) == 0) {
        pbVar5 = param_2 + 1;
        uVar1 = (ulong)(bVar2 >> 1);
      }
      FUN_0026a9fc(param_1,pbVar5,uVar1);
    }
    uVar6 = *(undefined8 *)(param_2 + 0x18);
    pbVar5 = param_1 + 0x28;
    param_1[0x20] = param_2[0x20];
    *(undefined8 *)(param_1 + 0x18) = uVar6;
    bVar2 = param_2[0x28];
    if ((*pbVar5 & 1) == 0) {
      if ((bVar2 & 1) == 0) {
        uVar7 = *(undefined8 *)(param_2 + 0x30);
        uVar6 = *(undefined8 *)(param_2 + 0x28);
        *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_2 + 0x38);
        *(undefined8 *)(param_1 + 0x30) = uVar7;
        *(undefined8 *)pbVar5 = uVar6;
      }
      else {
        FUN_0026a954(pbVar5,*(undefined8 *)(param_2 + 0x38),*(undefined8 *)(param_2 + 0x30));
      }
    }
    else {
      uVar1 = (ulong)(bVar2 >> 1);
      pbVar4 = param_2 + 0x29;
      if ((bVar2 & 1) != 0) {
        uVar1 = *(ulong *)(param_2 + 0x30);
        pbVar4 = *(byte **)(param_2 + 0x38);
      }
      FUN_0026a9fc(pbVar5,pbVar4,uVar1);
    }
  }
  uVar3 = *(undefined2 *)(param_2 + 0x40);
  param_1[0x42] = param_2[0x42];
  *(undefined2 *)(param_1 + 0x40) = uVar3;
  return param_1;
}

