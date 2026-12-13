// function: FUN_0043bdfc
// address: 0x43bdfc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0043bdfc(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined4 uVar1;
  
  *(undefined8 *)(param_1 + 1) = param_2;
  *(undefined8 *)(param_1 + 3) = param_3;
  uVar1 = DAT_00882af4;
  *(undefined8 *)(param_1 + 6) = param_4;
  *(undefined8 *)(param_1 + 8) = param_5;
  *param_1 = uVar1;
  return;
}

