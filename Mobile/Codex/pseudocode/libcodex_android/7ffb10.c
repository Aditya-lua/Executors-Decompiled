// function: FUN_007ffb10
// address: 0x7ffb10
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007ffb10(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar5 = param_2[1];
  uVar4 = *param_2;
  uVar3 = param_2[3];
  uVar2 = param_2[2];
  uVar1 = *(undefined8 *)((long)param_2 + 0x1b);
  *(undefined8 *)((long)param_1 + 0x23) = *(undefined8 *)((long)param_2 + 0x23);
  *(undefined8 *)((long)param_1 + 0x1b) = uVar1;
  param_1[1] = uVar5;
  *param_1 = uVar4;
  param_1[3] = uVar3;
  param_1[2] = uVar2;
  if ((*(byte *)(param_2 + 6) & 1) == 0) {
    uVar2 = param_2[7];
    uVar1 = param_2[6];
    param_1[8] = param_2[8];
    param_1[7] = uVar2;
    param_1[6] = uVar1;
    return;
  }
  FUN_0024a7cc(param_1 + 6,param_2[8],param_2[7]);
  return;
}

