// function: FUN_004b6690
// address: 0x4b6690
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


float FUN_004b6690(long param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *(float *)(param_1 + 0x70) + *(float *)(param_1 + 0x80) + *(float *)(param_1 + 0x78);
  fVar3 = *(float *)(param_1 + 0x98);
  if (*(char *)(param_1 + 0xcf) == '\x01') {
    fVar2 = *(float *)(param_1 + 0xa8);
    if (fVar2 < 3.4028235e+38) {
      fVar4 = *(float *)(param_1 + 0xb8);
      fVar3 = *(float *)(param_1 + 0xb0);
      if (0.0 < fVar4) {
        if (fVar2 <= fVar4) {
          fVar2 = fVar3 * fVar2 + 0.0;
        }
        else {
          fVar5 = (*(float *)(param_1 + 0xa0) + *(float *)(param_1 + 0x38)) - fVar1;
          if (fVar5 - fVar4 <= fVar2) {
            fVar2 = fVar2 + fVar3 * (fVar5 - fVar2);
          }
        }
      }
      fVar3 = fVar2 - (*(float *)(param_1 + 0x38) - fVar1) * fVar3;
    }
    if (fVar3 < 0.0) {
      fVar3 = 0.0;
    }
  }
  else {
    fVar2 = *(float *)(param_1 + 0xa8);
    if ((*(byte *)(param_1 + 0xd1) & 1) == 0) {
      if (fVar2 < 3.4028235e+38) {
        fVar4 = *(float *)(param_1 + 0xb8);
        fVar3 = *(float *)(param_1 + 0xb0);
        if (0.0 < fVar4) {
          if (fVar2 <= fVar4) {
            fVar2 = fVar3 * fVar2 + 0.0;
          }
          else {
            fVar5 = (*(float *)(param_1 + 0xa0) + *(float *)(param_1 + 0x38)) - fVar1;
            if (fVar5 - fVar4 <= fVar2) {
              fVar2 = fVar2 + fVar3 * (fVar5 - fVar2);
            }
          }
        }
        fVar3 = fVar2 - (*(float *)(param_1 + 0x38) - fVar1) * fVar3;
      }
      if (fVar3 < 0.0) {
        fVar3 = 0.0;
      }
      fVar1 = (float)(long)(fVar3 + 0.5);
      if (*(float *)(param_1 + 0xa0) <= (float)(long)(fVar3 + 0.5)) {
        fVar1 = *(float *)(param_1 + 0xa0);
      }
      return fVar1;
    }
    if (fVar2 < 3.4028235e+38) {
      fVar4 = *(float *)(param_1 + 0xb8);
      fVar3 = *(float *)(param_1 + 0xb0);
      if (0.0 < fVar4) {
        if (fVar2 <= fVar4) {
          fVar2 = fVar3 * fVar2 + 0.0;
        }
        else {
          fVar5 = (*(float *)(param_1 + 0xa0) + *(float *)(param_1 + 0x38)) - fVar1;
          if (fVar5 - fVar4 <= fVar2) {
            fVar2 = fVar2 + fVar3 * (fVar5 - fVar2);
          }
        }
      }
      fVar3 = fVar2 - (*(float *)(param_1 + 0x38) - fVar1) * fVar3;
    }
    if (fVar3 < 0.0) {
      fVar3 = 0.0;
    }
  }
  return (float)(long)(fVar3 + 0.5);
}

