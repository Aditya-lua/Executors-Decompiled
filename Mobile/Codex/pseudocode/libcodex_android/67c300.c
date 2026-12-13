// function: FUN_0067c300
// address: 0x67c300
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0067c300(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  FUN_0067bc2c();
  uVar1 = *param_4;
  uVar2 = *param_3;
  bVar3 = (byte)param_4[1] < (byte)param_3[1];
  if (uVar1 != uVar2) {
    bVar3 = uVar1 < uVar2;
  }
  if (bVar3) {
    *param_3 = uVar1;
    *param_4 = uVar2;
    uVar1 = param_3[1];
    *(char *)(param_3 + 1) = (char)param_4[1];
    *(char *)(param_4 + 1) = (char)uVar1;
    uVar1 = *param_3;
    uVar2 = *param_2;
    bVar3 = (byte)param_3[1] < (byte)param_2[1];
    if (uVar1 != uVar2) {
      bVar3 = uVar1 < uVar2;
    }
    if (bVar3) {
      *param_2 = uVar1;
      *param_3 = uVar2;
      uVar1 = param_2[1];
      *(char *)(param_2 + 1) = (char)param_3[1];
      *(char *)(param_3 + 1) = (char)uVar1;
      uVar1 = *param_2;
      uVar2 = *param_1;
      bVar3 = (byte)param_2[1] < (byte)param_1[1];
      if (uVar1 != uVar2) {
        bVar3 = uVar1 < uVar2;
      }
      if (bVar3) {
        *param_1 = uVar1;
        *param_2 = uVar2;
        uVar1 = param_1[1];
        *(char *)(param_1 + 1) = (char)param_2[1];
        *(char *)(param_2 + 1) = (char)uVar1;
      }
    }
  }
  uVar1 = *param_5;
  uVar2 = *param_4;
  bVar3 = (byte)param_5[1] < (byte)param_4[1];
  if (uVar1 != uVar2) {
    bVar3 = uVar1 < uVar2;
  }
  if (bVar3) {
    *param_4 = uVar1;
    *param_5 = uVar2;
    uVar1 = param_4[1];
    *(char *)(param_4 + 1) = (char)param_5[1];
    *(char *)(param_5 + 1) = (char)uVar1;
    uVar1 = *param_4;
    uVar2 = *param_3;
    bVar3 = (byte)param_4[1] < (byte)param_3[1];
    if (uVar1 != uVar2) {
      bVar3 = uVar1 < uVar2;
    }
    if (bVar3) {
      *param_3 = uVar1;
      *param_4 = uVar2;
      uVar1 = param_3[1];
      *(char *)(param_3 + 1) = (char)param_4[1];
      *(char *)(param_4 + 1) = (char)uVar1;
      uVar1 = *param_3;
      uVar2 = *param_2;
      bVar3 = (byte)param_3[1] < (byte)param_2[1];
      if (uVar1 != uVar2) {
        bVar3 = uVar1 < uVar2;
      }
      if (bVar3) {
        *param_2 = uVar1;
        *param_3 = uVar2;
        uVar1 = param_2[1];
        *(char *)(param_2 + 1) = (char)param_3[1];
        *(char *)(param_3 + 1) = (char)uVar1;
        uVar1 = *param_2;
        uVar2 = *param_1;
        bVar3 = (byte)param_2[1] < (byte)param_1[1];
        if (uVar1 != uVar2) {
          bVar3 = uVar1 < uVar2;
        }
        if (bVar3) {
          *param_1 = uVar1;
          *param_2 = uVar2;
          uVar1 = param_1[1];
          *(char *)(param_1 + 1) = (char)param_2[1];
          *(char *)(param_2 + 1) = (char)uVar1;
        }
      }
    }
  }
  return;
}

