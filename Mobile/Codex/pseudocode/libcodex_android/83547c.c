// function: FUN_0083547c
// address: 0x83547c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083547c(undefined8 *param_1)

{
  byte *in_x4;
  undefined8 uVar1;
  undefined8 uVar2;
  
  if ((*in_x4 & 1) == 0) {
    uVar2 = *(undefined8 *)in_x4;
    uVar1 = *(undefined8 *)(in_x4 + 0x10);
    param_1[1] = *(undefined8 *)(in_x4 + 8);
    *param_1 = uVar2;
    param_1[2] = uVar1;
    return;
  }
  FUN_0024a7cc(param_1,*(undefined8 *)(in_x4 + 0x10),*(undefined8 *)(in_x4 + 8));
  return;
}

