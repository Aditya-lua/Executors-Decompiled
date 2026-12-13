// function: FUN_00679f40
// address: 0x679f40
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00679f40(byte *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (param_1[0x18] != 1) {
    uVar2 = param_2[1];
    uVar1 = *param_2;
    *(undefined8 *)(param_1 + 0x10) = param_2[2];
    *(undefined8 *)(param_1 + 8) = uVar2;
    *(undefined8 *)param_1 = uVar1;
    param_2[1] = 0;
    param_2[2] = 0;
    *param_2 = 0;
    param_1[0x18] = 1;
    return;
  }
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
  }
  uVar2 = param_2[1];
  uVar1 = *param_2;
  *(undefined8 *)(param_1 + 0x10) = param_2[2];
  *(undefined8 *)(param_1 + 8) = uVar2;
  *(undefined8 *)param_1 = uVar1;
  *(undefined2 *)param_2 = 0;
  return;
}

