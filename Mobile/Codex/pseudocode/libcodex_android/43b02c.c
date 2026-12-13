// function: FUN_0043b02c
// address: 0x43b02c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0043b02c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = DAT_00881058;
  *param_1 = &PTR_FUN_0086abe0;
  *(undefined4 *)(param_1 + 1) = uVar1;
  uVar3 = param_2[1];
  uVar2 = *param_2;
  *param_1 = &PTR_FUN_0086a540;
  *(undefined8 *)((long)param_1 + 0x14) = uVar3;
  *(undefined8 *)((long)param_1 + 0xc) = uVar2;
  uVar3 = param_3[1];
  uVar2 = *param_3;
  param_1[6] = param_3[2];
  param_1[5] = uVar3;
  param_1[4] = uVar2;
  return;
}

