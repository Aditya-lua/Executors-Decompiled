// function: FUN_0051dcb4
// address: 0x51dcb4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0051dcb4(long param_1,undefined4 *param_2)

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
    uVar2 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_2 + 4) = 0;
    *(undefined8 *)(param_2 + 6) = 0;
    *(undefined8 *)(param_2 + 2) = 0;
    *(undefined8 *)(puVar1 + 10) = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(puVar1 + 8) = uVar2;
    *(undefined4 **)(param_1 + 8) = puVar1 + 0xc;
    return;
  }
  uVar2 = FUN_0051fa70(param_1);
  *(undefined8 *)(param_1 + 8) = uVar2;
  return;
}

