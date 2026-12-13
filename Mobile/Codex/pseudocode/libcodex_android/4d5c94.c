// function: FUN_004d5c94
// address: 0x4d5c94
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004d5c94(long param_1)

{
  long *plVar1;
  long lVar2;
  undefined8 *puVar3;
  
  if (*(int *)(param_1 + 0x2a0) != 0) {
    plVar1 = *(long **)(param_1 + 0x2a8);
    lVar2 = (long)*(int *)(param_1 + 0x2a0) << 3;
    do {
      puVar3 = (undefined8 *)*plVar1;
      if (puVar3[2] == param_1) {
        *puVar3 = *(undefined8 *)(param_1 + 0x5c);
        puVar3[1] = param_1 + 0x88;
      }
      lVar2 = lVar2 + -8;
      plVar1 = plVar1 + 1;
    } while (lVar2 != 0);
  }
  return;
}

