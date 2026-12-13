// function: FUN_004387f4
// address: 0x4387f4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004387f4(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = DAT_00880d38;
  *param_2 = &PTR_FUN_0086abe0;
  *(undefined4 *)(param_2 + 1) = uVar1;
  uVar3 = param_3[1];
  uVar2 = *param_3;
  *param_2 = &PTR_LAB_00869a50;
  param_2[4] = param_1;
  *(undefined8 *)((long)param_2 + 0x14) = uVar3;
  *(undefined8 *)((long)param_2 + 0xc) = uVar2;
  *(undefined4 *)(param_2 + 5) = param_4;
  return;
}

