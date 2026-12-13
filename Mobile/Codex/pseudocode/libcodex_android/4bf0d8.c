// function: FUN_004bf0d8
// address: 0x4bf0d8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004bf0d8(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  lVar1 = DAT_008833b0;
  *(uint *)(DAT_008833b0 + 0x1ef8) = *(uint *)(DAT_008833b0 + 0x1ef8) | 0x10;
  uVar2 = *param_1;
  uVar3 = *param_2;
  *(undefined8 *)(lVar1 + 0x1f50) = param_3;
  *(undefined8 *)(lVar1 + 0x1f3c) = uVar2;
  *(undefined8 *)(lVar1 + 0x1f44) = uVar3;
  *(undefined8 *)(lVar1 + 0x1f58) = param_4;
  return;
}

