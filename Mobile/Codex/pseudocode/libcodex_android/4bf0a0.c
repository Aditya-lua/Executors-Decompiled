// function: FUN_004bf0a0
// address: 0x4bf0a0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004bf0a0(undefined8 *param_1,uint param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = DAT_008833b0;
  if (param_2 < 2) {
    param_2 = 1;
  }
  *(uint *)(DAT_008833b0 + 0x1ef8) = *(uint *)(DAT_008833b0 + 0x1ef8) | 1;
  *(undefined8 *)(lVar1 + 0x1f08) = *param_1;
  uVar2 = *param_3;
  *(uint *)(lVar1 + 0x1efc) = param_2;
  *(undefined8 *)(lVar1 + 0x1f10) = uVar2;
  return;
}

