// function: FUN_005cb058
// address: 0x5cb058
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005cb058(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar1 = *(undefined8 **)(param_1 + 8);
  if (puVar1 < *(undefined8 **)(param_1 + 0x10)) {
    uVar4 = param_2[1];
    uVar3 = *param_2;
    puVar1[2] = param_2[2];
    puVar1[1] = uVar4;
    *puVar1 = uVar3;
    param_2[1] = 0;
    param_2[2] = 0;
    uVar2 = *(undefined1 *)(param_2 + 3);
    *param_2 = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[4] = 0;
    uVar4 = param_2[5];
    uVar3 = param_2[4];
    *(undefined1 *)(puVar1 + 3) = uVar2;
    puVar1[5] = uVar4;
    puVar1[4] = uVar3;
    puVar1[6] = param_2[6];
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    uVar3 = param_2[7];
    puVar1[8] = param_2[8];
    puVar1[7] = uVar3;
    puVar1[9] = param_2[9];
    uVar3 = param_2[10];
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    *(undefined8 *)((long)puVar1 + 0x56) = *(undefined8 *)((long)param_2 + 0x56);
    puVar1[10] = uVar3;
    *(undefined8 **)(param_1 + 8) = puVar1 + 0xc;
    return;
  }
  uVar3 = FUN_005e72f0(param_1);
  *(undefined8 *)(param_1 + 8) = uVar3;
  return;
}

