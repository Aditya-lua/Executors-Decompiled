// function: FUN_004b6008
// address: 0x4b6008
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004b6008(long param_1,float *param_2,uint param_3)

{
  byte bVar1;
  undefined1 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if ((param_3 != 0) && ((param_3 & (int)(*(uint *)(param_1 + 0xef) << 8) >> 0x18) == 0)) {
    return;
  }
  *(uint *)(param_1 + 0xef) = *(uint *)(param_1 + 0xef) & 0xfff1ffff;
  if (((*(uint *)(param_1 + 0x14) >> 0x18 & 1) == 0) || ((*(byte *)(param_1 + 0xd3) & 1) != 0)) {
    uVar2 = 2;
    if (0.0 < *param_2) {
      uVar2 = 0;
    }
    *(undefined1 *)(param_1 + 0xe8) = uVar2;
  }
  else {
    if ((*(byte *)(param_1 + 0x18) >> 6 & 1) == 0) {
      bVar1 = *(byte *)(param_1 + 0x18);
    }
    else {
      uVar2 = 2;
      if (0.0 < *param_2) {
        uVar2 = 0;
      }
      *(undefined1 *)(param_1 + 0xe8) = uVar2;
      bVar1 = *(byte *)(param_1 + 0x18);
    }
    if ((bVar1 >> 6 & 1) == 0) goto LAB_004b605c;
  }
  uVar2 = 2;
  if (0.0 < param_2[1]) {
    uVar2 = 0;
  }
  *(undefined1 *)(param_1 + 0xe9) = uVar2;
LAB_004b605c:
  fVar3 = *(float *)(param_1 + 0x38);
  if (*param_2 <= 0.0) {
    *(undefined1 *)(param_1 + 0xea) = 0;
    fVar6 = param_2[1];
    fVar5 = *(float *)(param_1 + 0x3c);
    fVar4 = fVar3;
  }
  else {
    fVar4 = (float)(int)*param_2;
    *(float *)(param_1 + 0x38) = fVar4;
    fVar6 = param_2[1];
    fVar5 = *(float *)(param_1 + 0x3c);
  }
  if (fVar6 <= 0.0) {
    *(undefined1 *)(param_1 + 0xea) = 0;
    fVar6 = fVar5;
  }
  else {
    *(float *)(param_1 + 0x3c) = (float)(int)fVar6;
    fVar6 = (float)(int)fVar6;
  }
  if ((((fVar3 != fVar4) || (fVar5 != fVar6)) && ((*(uint *)(param_1 + 0x14) >> 8 & 1) == 0)) &&
     (*(float *)(DAT_008833b0 + 0x2754) <= 0.0)) {
    *(undefined4 *)(DAT_008833b0 + 0x2754) = *(undefined4 *)(DAT_008833b0 + 0x44);
    return;
  }
  return;
}

