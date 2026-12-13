// function: FUN_0043c15c
// address: 0x43c15c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0043c15c(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined4 uVar1;
  
  *(undefined8 *)(param_1 + 1) = param_2;
  *(undefined8 *)(param_1 + 3) = param_3;
  uVar1 = DAT_00882ca0;
  *(undefined8 *)(param_1 + 6) = param_4;
  *(undefined8 *)(param_1 + 8) = param_5;
  *(undefined8 *)(param_1 + 10) = param_6;
  *(undefined8 *)(param_1 + 0xc) = param_7;
  *param_1 = uVar1;
  return;
}

