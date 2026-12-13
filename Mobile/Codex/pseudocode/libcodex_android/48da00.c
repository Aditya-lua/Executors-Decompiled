// function: FUN_0048da00
// address: 0x48da00
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0048da00(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar1 = *(undefined8 **)(param_1 + 8);
  if (puVar1 < *(undefined8 **)(param_1 + 0x10)) {
    uVar4 = param_2[2];
    uVar3 = param_2[1];
    *puVar1 = *param_2;
    uVar2 = param_2[3];
    puVar1[2] = uVar4;
    puVar1[1] = uVar3;
    puVar1[3] = uVar2;
    uVar3 = param_2[5];
    uVar2 = param_2[4];
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined1 *)(puVar1 + 6) = *(undefined1 *)(param_2 + 6);
    puVar1[5] = uVar3;
    puVar1[4] = uVar2;
    *param_2 = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    *(undefined1 *)(param_2 + 6) = 0x40;
    *(undefined8 **)(param_1 + 8) = puVar1 + 7;
    return;
  }
  uVar2 = FUN_0048f3f4(param_1);
  *(undefined8 *)(param_1 + 8) = uVar2;
  return;
}

