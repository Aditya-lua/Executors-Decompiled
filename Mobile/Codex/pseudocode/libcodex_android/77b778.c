// function: FUN_0077b778
// address: 0x77b778
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0077b778(undefined8 *param_1,byte *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if ((*param_2 & 1) == 0) {
    uVar2 = *(undefined8 *)(param_2 + 8);
    uVar1 = *(undefined8 *)param_2;
    param_1[2] = *(undefined8 *)(param_2 + 0x10);
    param_1[1] = uVar2;
    *param_1 = uVar1;
    *(undefined1 *)(param_1 + 3) = 1;
    return;
  }
  FUN_0024a7cc(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
  *(undefined1 *)(param_1 + 3) = 1;
  return;
}

