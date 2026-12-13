// function: FUN_004390b0
// address: 0x4390b0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004390b0(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined1 param_4,
                 undefined8 param_5,undefined1 param_6,undefined8 param_7)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = DAT_00880e08;
  *param_1 = &PTR_FUN_0086abe0;
  *(undefined4 *)(param_1 + 1) = uVar1;
  uVar3 = param_2[1];
  uVar2 = *param_2;
  *param_1 = &PTR_FUN_00869d28;
  param_1[4] = param_3;
  *(undefined1 *)(param_1 + 5) = param_4;
  param_1[6] = param_5;
  *(undefined8 *)((long)param_1 + 0x14) = uVar3;
  *(undefined8 *)((long)param_1 + 0xc) = uVar2;
  *(undefined1 *)(param_1 + 7) = param_6;
  param_1[8] = param_7;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)((long)param_1 + 0x54) = 0;
  *(undefined1 *)((long)param_1 + 100) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  return;
}

