// function: FUN_00803028
// address: 0x803028
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_00803028(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar8 = param_2[1];
  uVar7 = *param_2;
  uVar6 = param_2[3];
  uVar5 = param_2[2];
  uVar4 = *(undefined8 *)((long)param_2 + 0x1b);
  *(undefined8 *)((long)param_1 + 0x23) = *(undefined8 *)((long)param_2 + 0x23);
  *(undefined8 *)((long)param_1 + 0x1b) = uVar4;
  param_1[1] = uVar8;
  *param_1 = uVar7;
  param_1[3] = uVar6;
  param_1[2] = uVar5;
  if (param_1 != param_2) {
    bVar2 = *(byte *)(param_2 + 6);
    if ((*(byte *)(param_1 + 6) & 1) != 0) {
      uVar1 = (ulong)(bVar2 >> 1);
      lVar3 = (long)param_2 + 0x31;
      if ((bVar2 & 1) != 0) {
        uVar1 = param_2[7];
        lVar3 = param_2[8];
      }
      FUN_0026a9fc(param_1 + 6,lVar3,uVar1);
      return param_1;
    }
    if ((bVar2 & 1) != 0) {
      FUN_0026a954(param_1 + 6,param_2[8],param_2[7]);
      return param_1;
    }
    uVar5 = param_2[7];
    uVar4 = param_2[6];
    param_1[8] = param_2[8];
    param_1[7] = uVar5;
    param_1[6] = uVar4;
  }
  return param_1;
}

