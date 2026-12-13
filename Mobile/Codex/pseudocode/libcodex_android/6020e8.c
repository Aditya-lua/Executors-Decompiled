// function: FUN_006020e8
// address: 0x6020e8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006020e8(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  
  puVar1 = *(undefined8 **)(param_1 + 8);
  if (puVar1 < *(undefined8 **)(param_1 + 0x10)) {
    uVar3 = *param_2;
    uVar2 = *(undefined1 *)(param_2 + 4);
    puVar1[1] = param_2[1];
    *puVar1 = uVar3;
    uVar3 = param_2[2];
    *param_2 = 0;
    param_2[1] = 0;
    puVar1[3] = param_2[3];
    puVar1[2] = uVar3;
    param_2[2] = 0;
    param_2[3] = 0;
    *(undefined1 *)(puVar1 + 4) = uVar2;
    *(undefined8 **)(param_1 + 8) = puVar1 + 5;
    return;
  }
  uVar3 = FUN_006506e8(param_1);
  *(undefined8 *)(param_1 + 8) = uVar3;
  return;
}

