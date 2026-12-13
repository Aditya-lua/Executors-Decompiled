// function: FUN_0067a100
// address: 0x67a100
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0067a100(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = *(undefined8 **)(param_1 + 8);
  if (puVar1 < *(undefined8 **)(param_1 + 0x10)) {
    uVar3 = param_2[1];
    uVar2 = *param_2;
    puVar1[2] = param_2[2];
    puVar1[1] = uVar3;
    *puVar1 = uVar2;
    param_2[1] = 0;
    param_2[2] = 0;
    *param_2 = 0;
    *(undefined2 *)(puVar1 + 3) = *(undefined2 *)(param_2 + 3);
    *(undefined8 **)(param_1 + 8) = puVar1 + 4;
    return;
  }
  uVar2 = FUN_0067c804(param_1);
  *(undefined8 *)(param_1 + 8) = uVar2;
  return;
}

