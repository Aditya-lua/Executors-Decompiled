// function: FUN_005e5ddc
// address: 0x5e5ddc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005e5ddc(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  FUN_005e5790();
  uVar1 = *param_3;
  uVar2 = *param_4;
  bVar3 = param_4[1] < param_3[1];
  if (uVar2 != uVar1) {
    bVar3 = uVar2 < uVar1;
  }
  if (bVar3) {
    *param_3 = uVar2;
    *param_4 = uVar1;
    uVar1 = param_3[1];
    param_3[1] = param_4[1];
    param_4[1] = uVar1;
    uVar1 = *param_2;
    uVar2 = *param_3;
    bVar3 = param_3[1] < param_2[1];
    if (uVar2 != uVar1) {
      bVar3 = uVar2 < uVar1;
    }
    if (bVar3) {
      *param_2 = uVar2;
      *param_3 = uVar1;
      uVar1 = param_2[1];
      param_2[1] = param_3[1];
      param_3[1] = uVar1;
      uVar1 = *param_1;
      uVar2 = *param_2;
      bVar3 = param_2[1] < param_1[1];
      if (uVar2 != uVar1) {
        bVar3 = uVar2 < uVar1;
      }
      if (bVar3) {
        *param_1 = uVar2;
        *param_2 = uVar1;
        uVar1 = param_1[1];
        param_1[1] = param_2[1];
        param_2[1] = uVar1;
      }
    }
  }
  uVar1 = *param_4;
  uVar2 = *param_5;
  bVar3 = param_5[1] < param_4[1];
  if (uVar2 != uVar1) {
    bVar3 = uVar2 < uVar1;
  }
  if (bVar3) {
    *param_4 = uVar2;
    *param_5 = uVar1;
    uVar1 = param_4[1];
    param_4[1] = param_5[1];
    param_5[1] = uVar1;
    uVar1 = *param_3;
    uVar2 = *param_4;
    bVar3 = param_4[1] < param_3[1];
    if (uVar2 != uVar1) {
      bVar3 = uVar2 < uVar1;
    }
    if (bVar3) {
      *param_3 = uVar2;
      *param_4 = uVar1;
      uVar1 = param_3[1];
      param_3[1] = param_4[1];
      param_4[1] = uVar1;
      uVar1 = *param_2;
      uVar2 = *param_3;
      bVar3 = param_3[1] < param_2[1];
      if (uVar2 != uVar1) {
        bVar3 = uVar2 < uVar1;
      }
      if (bVar3) {
        *param_2 = uVar2;
        *param_3 = uVar1;
        uVar1 = param_2[1];
        param_2[1] = param_3[1];
        param_3[1] = uVar1;
        uVar1 = *param_1;
        uVar2 = *param_2;
        bVar3 = param_2[1] < param_1[1];
        if (uVar2 != uVar1) {
          bVar3 = uVar2 < uVar1;
        }
        if (bVar3) {
          *param_1 = uVar2;
          *param_2 = uVar1;
          uVar1 = param_1[1];
          param_1[1] = param_2[1];
          param_2[1] = uVar1;
        }
      }
    }
  }
  return;
}

