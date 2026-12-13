// function: FUN_0067bc2c
// address: 0x67bc2c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0067bc2c(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  
  uVar1 = *param_2;
  uVar2 = *param_1;
  uVar3 = *param_3;
  bVar4 = (byte)param_2[1] < (byte)param_1[1];
  if (uVar1 != uVar2) {
    bVar4 = uVar1 < uVar2;
  }
  bVar5 = (byte)param_3[1] < (byte)param_2[1];
  if (uVar3 != uVar1) {
    bVar5 = uVar3 < uVar1;
  }
  if (bVar4) {
    if (bVar5) {
      *param_1 = uVar3;
      *param_3 = uVar2;
      uVar1 = param_1[1];
      *(char *)(param_1 + 1) = (char)param_3[1];
      *(char *)(param_3 + 1) = (char)uVar1;
      return 1;
    }
    *param_1 = uVar1;
    *param_2 = uVar2;
    uVar3 = param_1[1];
    *(char *)(param_1 + 1) = (char)param_2[1];
    *(byte *)(param_2 + 1) = (byte)uVar3;
    uVar1 = *param_2;
    uVar2 = *param_3;
    bVar4 = (byte)param_3[1] < (byte)uVar3;
    if (uVar2 != uVar1) {
      bVar4 = uVar2 < uVar1;
    }
    if (bVar4) {
      *param_2 = uVar2;
      *param_3 = uVar1;
      uVar1 = param_2[1];
      *(char *)(param_2 + 1) = (char)param_3[1];
      *(char *)(param_3 + 1) = (char)uVar1;
      return 2;
    }
  }
  else {
    if (!bVar5) {
      return 0;
    }
    *param_2 = uVar3;
    *param_3 = uVar1;
    uVar1 = param_2[1];
    *(char *)(param_2 + 1) = (char)param_3[1];
    *(char *)(param_3 + 1) = (char)uVar1;
    uVar1 = *param_2;
    uVar2 = *param_1;
    bVar4 = (byte)param_2[1] < (byte)param_1[1];
    if (uVar1 != uVar2) {
      bVar4 = uVar1 < uVar2;
    }
    if (bVar4) {
      *param_1 = uVar1;
      *param_2 = uVar2;
      uVar1 = param_1[1];
      *(char *)(param_1 + 1) = (char)param_2[1];
      *(char *)(param_2 + 1) = (char)uVar1;
      return 2;
    }
  }
  return 1;
}

