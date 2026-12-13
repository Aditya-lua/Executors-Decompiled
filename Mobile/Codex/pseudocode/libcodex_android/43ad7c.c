// function: FUN_0043ad7c
// address: 0x43ad7c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0043ad7c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar1 = DAT_00880fe8;
  *param_1 = &PTR_FUN_0086abe0;
  *(undefined4 *)(param_1 + 1) = uVar1;
  uVar2 = *param_2;
  *(undefined8 *)((long)param_1 + 0x14) = param_2[1];
  *(undefined8 *)((long)param_1 + 0xc) = uVar2;
  *param_1 = &PTR_FUN_0086a428;
  uVar2 = *param_3;
  param_1[5] = param_3[1];
  param_1[4] = uVar2;
  return;
}

