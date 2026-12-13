// function: FUN_00515920
// address: 0x515920
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00515920(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  for (puVar1 = *(undefined8 **)(param_1 + 8); puVar1 != puVar2; puVar1 = puVar1 + 1) {
    puVar4 = (undefined8 *)*puVar1;
    uVar3 = FUN_00513fc0(*(undefined8 *)(param_1 + 0x20));
    *puVar4 = uVar3;
    if (puVar4[2] != puVar4[1]) {
      FUN_00515e60(puVar4,*(undefined8 *)(param_1 + 0x20));
    }
    FUN_00513fa0(*(undefined8 *)(param_1 + 0x20),puVar4 + 4,*(undefined4 *)(puVar4 + 5));
  }
  return;
}

