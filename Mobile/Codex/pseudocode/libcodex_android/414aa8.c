// function: FUN_00414aa8
// address: 0x414aa8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined4 FUN_00414aa8(byte *param_1,uint param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  if ((*param_1 >> 2 & 1) != 0) {
    FUN_0041f0b8(param_1,param_1,param_1 + 8);
  }
  if ((int)param_2 < 1) {
    if ((int)param_2 < -9999) {
      puVar3 = (undefined8 *)FUN_004161e0(param_1,param_2);
      puVar1 = *(undefined8 **)(param_1 + 0x60);
    }
    else {
      puVar1 = *(undefined8 **)(param_1 + 0x60);
      puVar3 = puVar1 + (long)(int)param_2 * 2;
    }
  }
  else {
    puVar1 = *(undefined8 **)(param_1 + 0x60);
    puVar3 = (undefined8 *)(*(long *)(param_1 + 0x58) + (ulong)param_2 * 0x10 + -0x10);
    if (puVar1 <= puVar3) {
      puVar3 = DAT_008822d0;
    }
  }
  puVar3 = (undefined8 *)FUN_004243b0(*puVar3,puVar1 + -2);
  lVar2 = *(long *)(param_1 + 0x60);
  uVar4 = *puVar3;
  *(undefined8 *)(lVar2 + -8) = puVar3[1];
  *(undefined8 *)(lVar2 + -0x10) = uVar4;
  return *(undefined4 *)(*(long *)(param_1 + 0x60) + -4);
}

