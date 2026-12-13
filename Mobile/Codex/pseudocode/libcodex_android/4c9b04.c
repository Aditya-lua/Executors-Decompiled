// function: FUN_004c9b04
// address: 0x4c9b04
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004c9b04(float param_1,float param_2,long param_3,undefined8 param_4,float *param_5,
                 float *param_6)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar9 = (float)param_4;
  fVar5 = (float)((ulong)param_4 >> 0x20);
  fVar4 = fVar5;
  if ((*(byte *)(param_3 + 0x17) & 1) != 0) {
    lVar3 = *(long *)(param_3 + 0x3b0);
    fVar6 = *(float *)(lVar3 + 100);
    uVar2 = *(uint *)(lVar3 + 0x14);
    fVar8 = *(float *)(lVar3 + 0x5c);
    if (*(float *)(lVar3 + 0x5c) < fVar6) {
      fVar8 = fVar6;
    }
    if (((uVar2 & 0x8800) == 0) || ((uVar2 >> 3 & 1) != 0)) {
      fVar7 = *(float *)(lVar3 + 0x58);
      if (*(float *)(lVar3 + 0x58) < fVar6) {
        fVar7 = fVar6;
      }
      fVar6 = *(float *)(lVar3 + 0x230) - fVar7;
      fVar7 = *(float *)(lVar3 + 0x228) + fVar7;
      if (fVar9 <= fVar6) {
        fVar6 = fVar9;
      }
      bVar1 = fVar7 <= fVar9;
      fVar9 = fVar7;
      if (bVar1) {
        fVar9 = fVar6;
      }
      if ((uVar2 >> 3 & 1) != 0) {
        fVar6 = *(float *)(lVar3 + 0x234) - fVar8;
        fVar4 = *(float *)(lVar3 + 0x22c) + fVar8;
        if (fVar5 <= fVar6) {
          fVar6 = fVar5;
        }
        if (fVar4 <= fVar5) {
          fVar4 = fVar6;
        }
      }
    }
  }
  fVar5 = *(float *)(param_3 + 0x28) + *(float *)(param_3 + 0x30);
  fVar8 = *(float *)(param_3 + 0x2c) + *(float *)(param_3 + 0x34);
  fVar7 = fVar9 + param_1 * (*(float *)(param_3 + 0x28) - fVar9);
  fVar6 = fVar4 + param_2 * (*(float *)(param_3 + 0x2c) - fVar4);
  fVar5 = fVar5 + param_1 * (fVar9 - fVar5);
  fVar10 = fVar5 - fVar7;
  fVar9 = (fVar8 + param_2 * (fVar4 - fVar8)) - fVar6;
  fVar4 = (float)FUN_004b5e60(param_3,CONCAT44(fVar9,fVar10));
  *param_5 = fVar7;
  param_5[1] = fVar6;
  if (param_1 == 0.0) {
    *param_5 = fVar7 - (fVar4 - fVar10);
  }
  if (param_2 == 0.0) {
    param_5[1] = fVar6 - (fVar5 - fVar9);
  }
  *param_6 = fVar4;
  param_6[1] = fVar5;
  return;
}

