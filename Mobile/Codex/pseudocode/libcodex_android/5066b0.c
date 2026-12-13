// function: FUN_005066b0
// address: 0x5066b0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005066b0(long param_1)

{
  float fVar1;
  long lVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  lVar2 = DAT_008833b0;
  lVar4 = *(long *)(DAT_008833b0 + 0x14c0);
  fVar1 = *(float *)(param_1 + 0x18);
  if (*(float *)(param_1 + 0x18) < *(float *)(lVar4 + 0x26c)) {
    fVar1 = *(float *)(lVar4 + 0x26c);
  }
  fVar6 = *(float *)(param_1 + 0x20);
  fVar8 = fVar6;
  if ((*(byte *)(param_1 + 6) >> 3 & 1) != 0) {
    fVar7 = *(float *)(lVar4 + 0x11c);
    fVar8 = fVar7;
    if ((*(long *)(DAT_008833b0 + 0x2318) != 0) &&
       (fVar8 = *(float *)(*(long *)(DAT_008833b0 + 0x2318) + 0x80), fVar8 < fVar7)) {
      fVar8 = fVar7;
    }
    fVar8 = (float)(int)((fVar8 - *(float *)(DAT_008833b0 + 0xce8)) +
                        *(float *)(DAT_008833b0 + 0x11d8) * -0.5);
    if (fVar8 <= fVar6 + *(float *)(DAT_008833b0 + 0xce8) + *(float *)(DAT_008833b0 + 0xd60)) {
      fVar8 = fVar6;
    }
  }
  if (*(float *)(lVar4 + 0x274) <= fVar8) {
    fVar8 = *(float *)(lVar4 + 0x274);
  }
  if (fVar1 < fVar8) {
    fVar6 = *(float *)(param_1 + 0x1c);
    if (*(short *)(param_1 + 0x24) != -1) {
      FUN_004fe1d8();
    }
    uVar5 = *(undefined8 *)(lVar4 + 0x2c8);
    uVar3 = FUN_0049cea8(0x3f800000,0x35);
    FUN_004d0280((float)(int)fVar6,fVar1,fVar8,*(undefined4 *)(lVar2 + 0xd5c),uVar5,uVar3);
    if (*(short *)(param_1 + 0x24) != -1) {
      FUN_004fe24c();
      return;
    }
  }
  return;
}

