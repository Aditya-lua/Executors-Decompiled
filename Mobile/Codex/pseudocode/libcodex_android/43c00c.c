// function: FUN_0043c00c
// address: 0x43c00c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0043c00c(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined4 uVar1;
  
  *(undefined8 *)(param_1 + 1) = param_2;
  *(undefined8 *)(param_1 + 3) = param_3;
  uVar1 = DAT_00882c00;
  *(undefined8 *)(param_1 + 5) = param_4;
  *(undefined8 *)(param_1 + 7) = param_5;
  *param_1 = uVar1;
  return;
}

