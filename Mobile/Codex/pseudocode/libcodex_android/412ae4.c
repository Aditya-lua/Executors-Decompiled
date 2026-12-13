// function: FUN_00412ae4
// address: 0x412ae4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00412ae4(byte *param_1,uint param_2)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  
  if ((*param_1 >> 2 & 1) != 0) {
    FUN_0041f0b8(param_1,param_1,param_1 + 8);
  }
  if ((int)param_2 < 1) {
    if ((int)param_2 < -9999) {
      puVar4 = (undefined8 *)FUN_004161e0(param_1,param_2);
    }
    else {
      puVar4 = (undefined8 *)(*(long *)(param_1 + 0x60) + (long)(int)param_2 * 0x10);
    }
  }
  else {
    puVar4 = (undefined8 *)((*(long *)(param_1 + 0x58) + (ulong)param_2 * 0x10) - 0x10);
    if (*(undefined8 **)(param_1 + 0x60) <= puVar4) {
      puVar4 = DAT_008822d0;
    }
  }
  if (param_2 == 0xffffd8ee) {
    *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(*(long *)(param_1 + 0x60) + -0x10);
    *(long *)(param_1 + 0x60) = *(long *)(param_1 + 0x60) + -0x10;
    return;
  }
  if (param_2 == 0xffffd8ef) {
    iVar1 = *(int *)(*(long *)(param_1 + 0x60) + -4);
    pbVar3 = *(byte **)(*(long *)(param_1 + 0x60) + -0x10);
    pbVar2 = (byte *)**(undefined8 **)(*(long *)(param_1 + 0x38) + 8);
    *(byte **)(pbVar2 + 0x10) = pbVar3;
    if (((iVar1 < 5) || (iVar1 == 0x7f)) || ((*pbVar2 >> 2 & 1) == 0)) goto LAB_00412ba8;
  }
  else {
    uVar5 = *(undefined8 *)(*(long *)(param_1 + 0x60) + -0x10);
    puVar4[1] = *(undefined8 *)(*(long *)(param_1 + 0x60) + -8);
    *puVar4 = uVar5;
    if (-0x2713 < (int)param_2) goto LAB_00412ba8;
    iVar1 = *(int *)(*(long *)(param_1 + 0x60) + -4);
    if (((iVar1 < 5) || (iVar1 == 0x7f)) ||
       ((*(byte *)**(undefined8 **)(*(long *)(param_1 + 0x38) + 8) >> 2 & 1) == 0))
    goto LAB_00412ba8;
    pbVar3 = *(byte **)(*(long *)(param_1 + 0x60) + -0x10);
  }
  if ((*pbVar3 & 3) != 0) {
    FUN_0041ee64(param_1);
    *(long *)(param_1 + 0x60) = *(long *)(param_1 + 0x60) + -0x10;
    return;
  }
LAB_00412ba8:
  *(long *)(param_1 + 0x60) = *(long *)(param_1 + 0x60) + -0x10;
  return;
}

