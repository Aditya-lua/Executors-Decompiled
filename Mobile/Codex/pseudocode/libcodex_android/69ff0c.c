// function: FUN_0069ff0c
// address: 0x69ff0c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0069ff0c(long param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (puVar1 < *(undefined4 **)(param_1 + 0x10)) {
    *puVar1 = *param_2;
    uVar3 = *(undefined8 *)(param_2 + 4);
    uVar2 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(puVar1 + 6) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(puVar1 + 4) = uVar3;
    *(undefined8 *)(puVar1 + 2) = uVar2;
    *(undefined8 *)(param_2 + 4) = 0;
    *(undefined8 *)(param_2 + 6) = 0;
    *(undefined8 *)(param_2 + 2) = 0;
    puVar1[8] = param_2[8];
    *(undefined4 **)(param_1 + 8) = puVar1 + 10;
    return;
  }
  uVar2 = FUN_006a7e98(param_1);
  *(undefined8 *)(param_1 + 8) = uVar2;
  return;
}

