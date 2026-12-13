// function: FUN_00318d50
// address: 0x318d50
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00318d50(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = *(undefined8 **)(param_1 + 8);
  if (puVar1 < *(undefined8 **)(param_1 + 0x10)) {
    uVar2 = *param_2;
    puVar1[1] = param_2[1];
    *puVar1 = uVar2;
    *param_2 = 0;
    param_2[1] = 0;
    *(undefined8 **)(param_1 + 8) = puVar1 + 2;
    return;
  }
  uVar2 = FUN_00319298(param_1);
  *(undefined8 *)(param_1 + 8) = uVar2;
  return;
}

