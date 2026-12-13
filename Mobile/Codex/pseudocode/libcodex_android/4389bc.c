// function: FUN_004389bc
// address: 0x4389bc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004389bc(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4,
                 undefined1 param_5,undefined1 param_6,undefined8 *param_7,undefined8 *param_8)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = DAT_00880d88;
  *param_1 = &PTR_FUN_0086abe0;
  *(undefined4 *)(param_1 + 1) = uVar1;
  uVar3 = param_2[1];
  uVar2 = *param_2;
  *param_1 = &PTR_FUN_00869b68;
  param_1[4] = param_3;
  *(undefined8 *)((long)param_1 + 0x14) = uVar3;
  *(undefined8 *)((long)param_1 + 0xc) = uVar2;
  uVar2 = *param_7;
  param_1[6] = param_7[1];
  param_1[5] = uVar2;
  uVar3 = param_4[1];
  uVar2 = *param_4;
  *(undefined1 *)(param_1 + 9) = param_5;
  *(undefined1 *)((long)param_1 + 0x49) = param_6;
  param_1[8] = uVar3;
  param_1[7] = uVar2;
  uVar2 = *param_8;
  *(undefined8 *)((long)param_1 + 0x54) = param_8[1];
  *(undefined8 *)((long)param_1 + 0x4c) = uVar2;
  return;
}

