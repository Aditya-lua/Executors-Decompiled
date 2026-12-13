// function: FUN_00438f5c
// address: 0x438f5c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00438f5c(undefined8 *param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = DAT_00880de8;
  *param_1 = &PTR_FUN_0086abe0;
  *(undefined4 *)(param_1 + 1) = uVar1;
  uVar3 = param_2[1];
  uVar2 = *param_2;
  *param_1 = &PTR_FUN_00869cb8;
  *(undefined4 *)((long)param_1 + 0x1c) = param_3;
  *(undefined8 *)((long)param_1 + 0x14) = uVar3;
  *(undefined8 *)((long)param_1 + 0xc) = uVar2;
  param_1[4] = param_4;
  param_1[5] = param_5;
  return;
}

