// function: FUN_004bf128
// address: 0x4bf128
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004bf128(float param_1)

{
  float *pfVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  
  lVar2 = DAT_008833b0;
  if (param_1 <= 0.0) {
    param_1 = 0.0;
  }
  pfVar1 = (float *)(DAT_008833b0 + 0x11dc);
  lVar4 = *(long *)(DAT_008833b0 + 0x14c0);
  *(float *)(DAT_008833b0 + 0xc88) = *pfVar1;
  if (param_1 == 0.0) {
    param_1 = *pfVar1 * *(float *)(lVar2 + 0xc8c) * *(float *)(lVar2 + 0xc90);
    if (lVar4 != 0) {
      param_1 = param_1 * *(float *)(lVar4 + 0x2b8);
    }
    lVar3 = *(long *)(lVar2 + 0x11c8);
    param_1 = param_1 * *(float *)(lVar2 + 0xbf0);
    if (lVar3 != 0) {
      param_1 = param_1 * *(float *)(lVar3 + 0x48);
    }
  }
  else {
    lVar3 = *(long *)(lVar2 + 0x11c8);
  }
  fVar5 = (float)(int)(param_1 + 0.5);
  fVar6 = 512.0;
  if (fVar5 <= 512.0) {
    fVar6 = fVar5;
  }
  fVar5 = 1.0;
  if (0 < (int)(param_1 + 0.5)) {
    fVar5 = fVar6;
  }
  if ((lVar3 != 0) && ((*(byte *)(lVar2 + 0x2c) >> 4 & 1) != 0)) {
    *(undefined4 *)(lVar3 + 0x14) = *(undefined4 *)(lVar2 + 0x11e4);
  }
  *(float *)(lVar2 + 0x11d8) = fVar5;
  *(float *)(lVar2 + 0x1210) = fVar5;
  if (lVar4 != 0) {
    if (*(char *)(lVar4 + 0xd1) == '\x01') {
      lVar4 = *(long *)(lVar2 + 0x2318);
      if (lVar4 == 0) {
        return;
      }
      if ((*(int *)(lVar4 + 0x74) != -1) &&
         (*(char *)(*(long *)(lVar4 + 0x18) + (long)*(int *)(lVar4 + 0x74) * 0x78 + 0x70) == '\0'))
      {
        return;
      }
    }
    if (lVar3 != 0) {
      lVar4 = FUN_004d4a44(fVar5,0xbf800000);
      *(long *)(lVar2 + 0x11d0) = lVar4;
      if (lVar4 == 0) {
        fVar6 = 0.0;
      }
      else {
        fVar6 = *(float *)(lVar2 + 0x11d8) / *(float *)(lVar4 + 0x14);
      }
      goto LAB_004bf244;
    }
  }
  fVar6 = 0.0;
  *(undefined8 *)(lVar2 + 0x11d0) = 0;
LAB_004bf244:
  *(float *)(lVar2 + 0x11e0) = fVar6;
  *(float *)(lVar2 + 0x1214) = fVar6;
  return;
}

