// function: FUN_0030e314
// address: 0x30e314
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0030e314(int *param_1,int *param_2,int *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = *param_1;
  iVar4 = *param_2;
  iVar5 = *param_3;
  bVar1 = param_2[1] < param_1[1];
  if (iVar4 != iVar3) {
    bVar1 = iVar4 < iVar3;
  }
  bVar2 = param_3[1] < param_2[1];
  if (iVar5 != iVar4) {
    bVar2 = iVar5 < iVar4;
  }
  if (bVar1) {
    if (bVar2) {
      *param_1 = iVar5;
      *param_3 = iVar3;
      iVar3 = param_1[1];
      param_1[1] = param_3[1];
      param_3[1] = iVar3;
      return 1;
    }
    *param_1 = iVar4;
    *param_2 = iVar3;
    iVar4 = param_1[1];
    param_1[1] = param_2[1];
    param_2[1] = iVar4;
    iVar5 = *param_2;
    iVar3 = *param_3;
    bVar1 = param_3[1] < iVar4;
    if (iVar3 != iVar5) {
      bVar1 = iVar3 < iVar5;
    }
    if (bVar1) {
      *param_2 = iVar3;
      *param_3 = iVar5;
      iVar3 = param_2[1];
      param_2[1] = param_3[1];
      param_3[1] = iVar3;
      return 2;
    }
  }
  else {
    if (!bVar2) {
      return 0;
    }
    *param_2 = iVar5;
    *param_3 = iVar4;
    iVar3 = param_2[1];
    param_2[1] = param_3[1];
    param_3[1] = iVar3;
    iVar3 = *param_1;
    iVar4 = *param_2;
    bVar1 = param_2[1] < param_1[1];
    if (iVar4 != iVar3) {
      bVar1 = iVar4 < iVar3;
    }
    if (bVar1) {
      *param_1 = iVar4;
      *param_2 = iVar3;
      iVar3 = param_1[1];
      param_1[1] = param_2[1];
      param_2[1] = iVar3;
      return 2;
    }
  }
  return 1;
}

