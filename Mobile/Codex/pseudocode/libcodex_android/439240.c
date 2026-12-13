// function: FUN_00439240
// address: 0x439240
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00439240(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = DAT_00880ff8;
  *param_1 = &PTR_FUN_0086abe0;
  *(undefined4 *)(param_1 + 1) = uVar1;
  uVar3 = param_2[1];
  uVar2 = *param_2;
  *param_1 = &PTR_FUN_00869d60;
  *(undefined8 *)((long)param_1 + 0x14) = uVar3;
  *(undefined8 *)((long)param_1 + 0xc) = uVar2;
  uVar3 = param_3[1];
  uVar2 = *param_3;
  *(undefined4 *)(param_1 + 6) = param_4;
  param_1[5] = uVar3;
  param_1[4] = uVar2;
  return;
}

