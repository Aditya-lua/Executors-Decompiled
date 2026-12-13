// function: FUN_00516e18
// address: 0x516e18
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00516e18(undefined4 *param_1,undefined4 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  
  param_1[1] = param_2;
  *(undefined8 *)(param_1 + 4) = param_3;
  FUN_0051687c();
  uVar1 = FUN_00516e08();
  *param_1 = uVar1;
  return;
}

