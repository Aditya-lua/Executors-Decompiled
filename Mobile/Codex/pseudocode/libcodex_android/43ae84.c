// function: FUN_0043ae84
// address: 0x43ae84
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0043ae84(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar1 = DAT_00881038;
  *param_1 = &PTR_FUN_0086abe0;
  *(undefined4 *)(param_1 + 1) = uVar1;
  uVar2 = *param_2;
  *(undefined8 *)((long)param_1 + 0x14) = param_2[1];
  *(undefined8 *)((long)param_1 + 0xc) = uVar2;
  *param_1 = &PTR_LAB_0086a498;
  uVar2 = *param_3;
  param_1[5] = param_3[1];
  param_1[4] = uVar2;
  return;
}

