// function: FUN_005e5790
// address: 0x5e5790
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_005e5790(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  
  uVar1 = *param_1;
  uVar2 = *param_2;
  uVar3 = *param_3;
  bVar4 = param_2[1] < param_1[1];
  if (uVar2 != uVar1) {
    bVar4 = uVar2 < uVar1;
  }
  bVar5 = param_3[1] < param_2[1];
  if (uVar3 != uVar2) {
    bVar5 = uVar3 < uVar2;
  }
  if (bVar4) {
    if (bVar5) {
      *param_1 = uVar3;
      *param_3 = uVar1;
      uVar1 = param_1[1];
      param_1[1] = param_3[1];
      param_3[1] = uVar1;
      return 1;
    }
    *param_1 = uVar2;
    *param_2 = uVar1;
    uVar2 = param_1[1];
    param_1[1] = param_2[1];
    param_2[1] = uVar2;
    uVar3 = *param_2;
    uVar1 = *param_3;
    bVar4 = param_3[1] < uVar2;
    if (uVar1 != uVar3) {
      bVar4 = uVar1 < uVar3;
    }
    if (bVar4) {
      *param_2 = uVar1;
      *param_3 = uVar3;
      uVar1 = param_2[1];
      param_2[1] = param_3[1];
      param_3[1] = uVar1;
      return 2;
    }
  }
  else {
    if (!bVar5) {
      return 0;
    }
    *param_2 = uVar3;
    *param_3 = uVar2;
    uVar1 = param_2[1];
    param_2[1] = param_3[1];
    param_3[1] = uVar1;
    uVar1 = *param_1;
    uVar2 = *param_2;
    bVar4 = param_2[1] < param_1[1];
    if (uVar2 != uVar1) {
      bVar4 = uVar2 < uVar1;
    }
    if (bVar4) {
      *param_1 = uVar2;
      *param_2 = uVar1;
      uVar1 = param_1[1];
      param_1[1] = param_2[1];
      param_2[1] = uVar1;
      return 2;
    }
  }
  return 1;
}

