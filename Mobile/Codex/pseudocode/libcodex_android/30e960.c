// function: FUN_0030e960
// address: 0x30e960
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0030e960(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  FUN_0030e314();
  iVar2 = *param_3;
  iVar3 = *param_4;
  bVar1 = param_4[1] < param_3[1];
  if (iVar3 != iVar2) {
    bVar1 = iVar3 < iVar2;
  }
  if (bVar1) {
    *param_3 = iVar3;
    *param_4 = iVar2;
    iVar2 = param_3[1];
    param_3[1] = param_4[1];
    param_4[1] = iVar2;
    iVar2 = *param_2;
    iVar3 = *param_3;
    bVar1 = param_3[1] < param_2[1];
    if (iVar3 != iVar2) {
      bVar1 = iVar3 < iVar2;
    }
    if (bVar1) {
      *param_2 = iVar3;
      *param_3 = iVar2;
      iVar2 = param_2[1];
      param_2[1] = param_3[1];
      param_3[1] = iVar2;
      iVar2 = *param_1;
      iVar3 = *param_2;
      bVar1 = param_2[1] < param_1[1];
      if (iVar3 != iVar2) {
        bVar1 = iVar3 < iVar2;
      }
      if (bVar1) {
        *param_1 = iVar3;
        *param_2 = iVar2;
        iVar2 = param_1[1];
        param_1[1] = param_2[1];
        param_2[1] = iVar2;
      }
    }
  }
  iVar2 = *param_4;
  iVar3 = *param_5;
  bVar1 = param_5[1] < param_4[1];
  if (iVar3 != iVar2) {
    bVar1 = iVar3 < iVar2;
  }
  if (bVar1) {
    *param_4 = iVar3;
    *param_5 = iVar2;
    iVar2 = param_4[1];
    param_4[1] = param_5[1];
    param_5[1] = iVar2;
    iVar2 = *param_3;
    iVar3 = *param_4;
    bVar1 = param_4[1] < param_3[1];
    if (iVar3 != iVar2) {
      bVar1 = iVar3 < iVar2;
    }
    if (bVar1) {
      *param_3 = iVar3;
      *param_4 = iVar2;
      iVar2 = param_3[1];
      param_3[1] = param_4[1];
      param_4[1] = iVar2;
      iVar2 = *param_2;
      iVar3 = *param_3;
      bVar1 = param_3[1] < param_2[1];
      if (iVar3 != iVar2) {
        bVar1 = iVar3 < iVar2;
      }
      if (bVar1) {
        *param_2 = iVar3;
        *param_3 = iVar2;
        iVar2 = param_2[1];
        param_2[1] = param_3[1];
        param_3[1] = iVar2;
        iVar2 = *param_1;
        iVar3 = *param_2;
        bVar1 = param_2[1] < param_1[1];
        if (iVar3 != iVar2) {
          bVar1 = iVar3 < iVar2;
        }
        if (bVar1) {
          *param_1 = iVar3;
          *param_2 = iVar2;
          iVar2 = param_1[1];
          param_1[1] = param_2[1];
          param_2[1] = iVar2;
        }
      }
    }
  }
  return;
}

