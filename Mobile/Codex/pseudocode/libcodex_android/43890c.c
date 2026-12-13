// function: FUN_0043890c
// address: 0x43890c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0043890c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar1 = DAT_00880d68;
  *param_1 = &PTR_FUN_0086abe0;
  *(undefined4 *)(param_1 + 1) = uVar1;
  uVar2 = *param_2;
  *(undefined8 *)((long)param_1 + 0x14) = param_2[1];
  *(undefined8 *)((long)param_1 + 0xc) = uVar2;
  uVar2 = *param_3;
  *param_1 = &PTR_LAB_00869af8;
  param_1[4] = uVar2;
  return;
}

