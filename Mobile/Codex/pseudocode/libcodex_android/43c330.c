// function: FUN_0043c330
// address: 0x43c330
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0043c330(undefined4 *param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4,
                 undefined4 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_1 = param_3;
  uVar2 = param_2[1];
  uVar1 = *param_2;
  param_1[5] = param_5;
  *(undefined8 *)(param_1 + 6) = param_4;
  *(undefined8 *)(param_1 + 3) = uVar2;
  *(undefined8 *)(param_1 + 1) = uVar1;
  return;
}

