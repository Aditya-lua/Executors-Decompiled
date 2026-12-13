// function: FUN_00412988
// address: 0x412988
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00412988(long param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  if ((int)param_2 < 1) {
    if ((int)param_2 < -9999) {
      puVar2 = (undefined8 *)FUN_004161e0();
      puVar3 = *(undefined8 **)(param_1 + 0x60);
    }
    else {
      puVar3 = *(undefined8 **)(param_1 + 0x60);
      puVar2 = puVar3 + (long)(int)param_2 * 2;
    }
  }
  else {
    puVar3 = *(undefined8 **)(param_1 + 0x60);
    puVar2 = (undefined8 *)((*(long *)(param_1 + 0x58) + (ulong)param_2 * 0x10) - 0x10);
    if (puVar3 <= puVar2) {
      puVar2 = DAT_008822d0;
    }
  }
  while (puVar1 = puVar2 + 2, puVar1 < puVar3) {
    puVar2[1] = puVar2[3];
    *puVar2 = *puVar1;
    puVar2 = puVar1;
    puVar3 = *(undefined8 **)(param_1 + 0x60);
  }
  *(undefined8 **)(param_1 + 0x60) = puVar3 + -2;
  return;
}

