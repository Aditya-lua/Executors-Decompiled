// function: FUN_002445c4
// address: 0x2445c4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002445c4(byte *param_1,undefined8 *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  bVar1 = param_1[0x18];
  if (bVar1 == *(byte *)(param_2 + 3)) {
    if (bVar1 != 0) {
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 0x10));
      }
      uVar3 = param_2[1];
      uVar2 = *param_2;
      *(undefined8 *)(param_1 + 0x10) = param_2[2];
      *(undefined8 *)(param_1 + 8) = uVar3;
      *(undefined8 *)param_1 = uVar2;
      *(undefined2 *)param_2 = 0;
    }
    return;
  }
  if (bVar1 == 0) {
    uVar3 = param_2[1];
    uVar2 = *param_2;
    *(undefined8 *)(param_1 + 0x10) = param_2[2];
    *(undefined8 *)(param_1 + 8) = uVar3;
    *(undefined8 *)param_1 = uVar2;
    param_2[1] = 0;
    param_2[2] = 0;
    *param_2 = 0;
    param_1[0x18] = 1;
    return;
  }
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
  }
  param_1[0x18] = 0;
  return;
}

