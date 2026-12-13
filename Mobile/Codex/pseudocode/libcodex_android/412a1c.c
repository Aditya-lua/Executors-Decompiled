// function: FUN_00412a1c
// address: 0x412a1c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00412a1c(byte *param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  if ((*param_1 >> 2 & 1) != 0) {
    FUN_0041f0b8(param_1,param_1,param_1 + 8);
  }
  if ((int)param_2 < 1) {
    if ((int)param_2 < -9999) {
      puVar2 = (undefined8 *)FUN_004161e0(param_1,param_2);
      puVar1 = *(undefined8 **)(param_1 + 0x60);
      if (puVar1 <= puVar2) goto LAB_00412acc;
    }
    else {
      puVar1 = *(undefined8 **)(param_1 + 0x60);
      puVar2 = puVar1 + (long)(int)param_2 * 2;
      if (puVar1 <= puVar2) goto LAB_00412acc;
    }
  }
  else {
    puVar1 = *(undefined8 **)(param_1 + 0x60);
    puVar2 = (undefined8 *)((*(long *)(param_1 + 0x58) + (ulong)param_2 * 0x10) - 0x10);
    if (puVar1 <= puVar2) {
      puVar2 = DAT_008822d0;
    }
    if (puVar1 <= puVar2) goto LAB_00412acc;
  }
  do {
    puVar3 = puVar1 + -2;
    puVar1[1] = puVar1[-1];
    *puVar1 = puVar1[-2];
    puVar1 = puVar3;
  } while (puVar2 < puVar3);
LAB_00412acc:
  uVar4 = **(undefined8 **)(param_1 + 0x60);
  puVar2[1] = (*(undefined8 **)(param_1 + 0x60))[1];
  *puVar2 = uVar4;
  return;
}

