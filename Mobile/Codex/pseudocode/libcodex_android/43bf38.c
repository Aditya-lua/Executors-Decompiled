// function: FUN_0043bf38
// address: 0x43bf38
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0043bf38(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4,
                 undefined8 param_5)

{
  undefined4 uVar1;
  
  *(undefined8 *)(param_1 + 1) = param_2;
  *(undefined8 *)(param_1 + 3) = param_3;
  uVar1 = DAT_00882b90;
  *(undefined1 *)(param_1 + 5) = param_4;
  *(undefined8 *)(param_1 + 6) = param_5;
  *param_1 = uVar1;
  return;
}

