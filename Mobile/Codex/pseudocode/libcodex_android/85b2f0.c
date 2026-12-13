// function: FUN_0085b2f0
// address: 0x85b2f0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_0085b2f0(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  
  *(undefined8 *)(param_1 + -0x78) = 0;
  uVar1 = FUN_0084123c();
  *(undefined8 *)(param_1 + -0x60) = uVar1;
  uVar1 = FUN_00841290();
  *(undefined8 *)(param_1 + -0x70) = param_2;
  *(undefined8 *)(param_1 + -0x68) = param_3;
  *(undefined8 *)(param_1 + -0x58) = uVar1;
  *(undefined8 *)(param_1 + -0x20) = 0x434c4e47432b2b00;
  *(code **)(param_1 + -0x18) = FUN_0085b360;
  return param_1 + -0x80;
}

