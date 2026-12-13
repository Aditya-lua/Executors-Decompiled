// function: FUN_004f4164
// address: 0x4f4164
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004f4164(float param_1,int param_2)

{
  uint uVar1;
  long lVar2;
  byte *pbVar3;
  uint *puVar4;
  ulong uVar5;
  uint uVar6;
  byte *pbVar7;
  uint *puVar8;
  ulong uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  lVar2 = *(long *)(DAT_008833b0 + 0x2318);
  pbVar3 = *(byte **)(lVar2 + 0x18);
  puVar4 = (uint *)(pbVar3 + (long)param_2 * 0x78);
  fVar11 = *(float *)(lVar2 + 0xb8);
  fVar12 = fVar11;
  if (fVar11 < (float)puVar4[6]) {
    fVar12 = (float)puVar4[6];
  }
  if (param_1 <= fVar12) {
    fVar12 = param_1;
  }
  fVar10 = fVar11;
  if (fVar11 <= param_1) {
    fVar10 = fVar12;
  }
  if (((float)puVar4[1] == fVar10) || (fVar12 = (float)puVar4[4], fVar12 == fVar10)) {
    return;
  }
  if ((short)puVar4[0x18] == -1) {
    uVar6 = *puVar4;
    if ((uVar6 >> 4 & 1) != 0) goto LAB_004f42d8;
    if (*(short *)((long)puVar4 + 0x5e) == -1) {
      return;
    }
    puVar8 = (uint *)(pbVar3 + (long)(int)*(short *)((long)puVar4 + 0x5e) * 0x78);
  }
  else {
    puVar8 = (uint *)(pbVar3 + (long)(int)(short)puVar4[0x18] * 0x78);
    uVar6 = *puVar4;
    if (((uVar6 >> 4 & 1) != 0) &&
       ((*(short *)(lVar2 + 0x222) == -1 ||
        (*(short *)((long)puVar4 + 0x5a) <=
         *(short *)(pbVar3 + (long)(int)*(short *)(lVar2 + 0x222) * 0x78 + 0x5a))))) {
LAB_004f42d8:
      puVar4[4] = (uint)fVar10;
      goto LAB_004f42dc;
    }
  }
  uVar1 = *puVar8;
  fVar10 = (float)puVar8[4] - (fVar10 - fVar12);
  if (fVar10 < fVar11) {
    fVar10 = fVar11;
  }
  puVar4[4] = (uint)((fVar12 + (float)puVar8[4]) - fVar10);
  puVar8[4] = (uint)fVar10;
  if ((((uVar1 | uVar6) >> 3 & 1) != 0) &&
     (uVar5 = (ulong)*(uint *)(lVar2 + 0x6c), 0 < (int)*(uint *)(lVar2 + 0x6c))) {
    fVar12 = 0.0;
    fVar11 = 0.0;
    pbVar7 = pbVar3;
    uVar9 = uVar5;
    do {
      if ((pbVar7[0x6a] == 1) && ((*pbVar7 >> 3 & 1) != 0)) {
        fVar12 = fVar12 + *(float *)(pbVar7 + 0x1c);
        fVar11 = fVar11 + *(float *)(pbVar7 + 0x10);
      }
      uVar9 = uVar9 - 1;
      pbVar7 = pbVar7 + 0x78;
    } while (uVar9 != 0);
    do {
      if ((pbVar3[0x6a] == 1) && ((*pbVar3 >> 3 & 1) != 0)) {
        *(float *)(pbVar3 + 0x1c) = fVar12 * (*(float *)(pbVar3 + 0x10) / fVar11);
      }
      uVar5 = uVar5 - 1;
      pbVar3 = pbVar3 + 0x78;
    } while (uVar5 != 0);
  }
LAB_004f42dc:
  *(undefined1 *)(lVar2 + 0x242) = 1;
  return;
}

