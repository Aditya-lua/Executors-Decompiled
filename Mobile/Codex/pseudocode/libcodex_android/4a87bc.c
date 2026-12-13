// function: FUN_004a87bc
// address: 0x4a87bc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_004a87bc(float *param_1,float *param_2,uint param_3)

{
  bool bVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar6 = *param_1;
  fVar5 = param_1[1];
  fVar4 = *param_2;
  fVar3 = param_2[1];
  if ((param_3 & 1) != 0) {
    lVar2 = *(long *)(DAT_008833b0 + 0x14c0);
    if (fVar6 < *(float *)(lVar2 + 0x268)) {
      fVar6 = *(float *)(lVar2 + 0x268);
    }
    if (fVar5 < *(float *)(lVar2 + 0x26c)) {
      fVar5 = *(float *)(lVar2 + 0x26c);
    }
    if (*(float *)(lVar2 + 0x270) <= fVar4) {
      fVar4 = *(float *)(lVar2 + 0x270);
    }
    if (*(float *)(lVar2 + 0x274) <= fVar3) {
      fVar3 = *(float *)(lVar2 + 0x274);
    }
  }
  fVar7 = *(float *)(DAT_008833b0 + 0x110);
  if (fVar7 < fVar6 - *(float *)(DAT_008833b0 + 0xcfc)) {
    return false;
  }
  fVar4 = fVar4 + *(float *)(DAT_008833b0 + 0xcfc);
  bVar1 = false;
  if ((fVar5 - *(float *)(DAT_008833b0 + 0xd00) <= *(float *)(DAT_008833b0 + 0x114)) &&
     (bVar1 = false, !NAN(fVar7) && !NAN(fVar4))) {
    bVar1 = fVar7 < fVar4;
  }
  if (bVar1) {
    return *(float *)(DAT_008833b0 + 0x114) < fVar3 + *(float *)(DAT_008833b0 + 0xd00);
  }
  return false;
}

