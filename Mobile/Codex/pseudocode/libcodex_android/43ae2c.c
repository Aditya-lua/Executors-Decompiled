// function: FUN_0043ae2c
// address: 0x43ae2c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0043ae2c(undefined8 *param_1,undefined8 *param_2,undefined1 param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = DAT_00881028;
  *param_1 = &PTR_FUN_0086abe0;
  *(undefined4 *)(param_1 + 1) = uVar1;
  uVar3 = param_2[1];
  uVar2 = *param_2;
  *param_1 = &PTR_LAB_0086a460;
  *(undefined1 *)((long)param_1 + 0x1c) = param_3;
  *(undefined8 *)((long)param_1 + 0x14) = uVar3;
  *(undefined8 *)((long)param_1 + 0xc) = uVar2;
  return;
}

