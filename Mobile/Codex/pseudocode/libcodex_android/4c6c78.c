// function: FUN_004c6c78
// address: 0x4c6c78
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


float FUN_004c6c78(void)

{
  long lVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  
  if ((*(byte *)(DAT_008833b0 + 0x1e70) & 1) == 0) {
    fVar3 = *(float *)(*(long *)(DAT_008833b0 + 0x14c0) + 0x1e8);
  }
  else {
    fVar3 = *(float *)(DAT_008833b0 + 0x1e88);
  }
  if (fVar3 < 0.0) {
    lVar2 = *(long *)(DAT_008833b0 + 0x14c0);
    if (*(long *)(lVar2 + 0x1c8) == 0) {
      lVar1 = 0x280;
      if (*(long *)(DAT_008833b0 + 0x2318) != 0) {
        lVar1 = 0x250;
      }
    }
    else {
      lVar1 = 0x250;
    }
    fVar3 = fVar3 + (*(float *)(lVar2 + lVar1) - *(float *)(lVar2 + 0x118));
    fVar4 = 1.0;
    if (1.0 < fVar3) {
      fVar4 = fVar3;
    }
    return (float)(int)fVar4;
  }
  return (float)(int)fVar3;
}

