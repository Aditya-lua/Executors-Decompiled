// function: FUN_004e10c0
// address: 0x4e10c0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004e10c0(undefined8 param_1,undefined8 param_2,long param_3,float *param_4,uint param_5,
                 uint param_6,float *param_7)

{
  float *pfVar1;
  short *psVar2;
  short sVar3;
  ushort uVar4;
  uint *puVar5;
  bool bVar6;
  long lVar7;
  uint *puVar8;
  ulong uVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  lVar7 = FUN_004d4a44(param_1,0xbf800000);
  uVar9 = (ulong)param_6 & 0xffff;
  if (uVar9 < (ulong)(long)*(int *)(lVar7 + 0x20)) {
    uVar4 = *(ushort *)(*(long *)(lVar7 + 0x28) + uVar9 * 2);
    if (uVar4 == 0xffff) goto LAB_004e1154;
    if (uVar4 == 0xfffe) {
      puVar5 = (uint *)(*(long *)(lVar7 + 0x38) + (long)*(int *)(lVar7 + 0x40) * 0x2c);
    }
    else {
      puVar5 = (uint *)(*(long *)(lVar7 + 0x38) + (ulong)uVar4 * 0x2c);
    }
  }
  else {
LAB_004e1154:
    puVar8 = (uint *)FUN_004e0358(lVar7,(ulong)param_6,0);
    puVar5 = (uint *)(*(long *)(lVar7 + 0x38) + (long)*(int *)(lVar7 + 0x40) * 0x2c);
    if (puVar8 != (uint *)0x0) {
      puVar5 = puVar8;
    }
  }
  if (puVar5 == (uint *)0x0) {
    return;
  }
  if ((*puVar5 >> 1 & 1) == 0) {
    return;
  }
  fVar13 = 1.0;
  if ((*puVar5 & 1) != 0) {
    param_5 = param_5 | 0xffffff;
  }
  if (0.0 <= (float)param_1) {
    fVar13 = (float)param_1 / *(float *)(lVar7 + 0x14);
  }
  bVar6 = (*(uint *)(param_3 + 0x30) & 0x10) != 0;
  fVar11 = (float)(int)*param_4;
  if (bVar6) {
    fVar11 = *param_4;
  }
  fVar18 = (float)(int)param_4[1];
  if (bVar6) {
    fVar18 = param_4[1];
  }
  fVar15 = fVar11 + fVar13 * (float)puVar5[2];
  fVar11 = fVar11 + fVar13 * (float)puVar5[4];
  if (param_7 != (float *)0x0) {
    if (param_7[2] < fVar15) {
      return;
    }
    if (fVar11 < *param_7) {
      return;
    }
  }
  fVar16 = (float)puVar5[6];
  fVar20 = (float)puVar5[7];
  fVar19 = (float)puVar5[8];
  fVar17 = (float)puVar5[9];
  fVar14 = fVar18 + fVar13 * (float)puVar5[3];
  fVar18 = fVar18 + fVar13 * (float)puVar5[5];
  if (param_7 == (float *)0x0) goto LAB_004e1318;
  fVar13 = *param_7;
  if (fVar13 <= fVar15) {
    fVar21 = param_7[1];
    if (fVar21 <= fVar14) goto LAB_004e1260;
LAB_004e12b0:
    fVar20 = fVar20 + (fVar17 - fVar20) * (1.0 - (fVar18 - fVar21) / (fVar18 - fVar14));
    fVar13 = param_7[2];
    if (fVar11 <= fVar13) goto LAB_004e1270;
LAB_004e12d8:
    fVar19 = fVar16 + (fVar19 - fVar16) * ((fVar13 - fVar15) / (fVar11 - fVar15));
    fVar12 = param_7[3];
    fVar14 = fVar21;
    fVar11 = fVar13;
  }
  else {
    fVar16 = fVar16 + (fVar19 - fVar16) * (1.0 - (fVar11 - fVar13) / (fVar11 - fVar15));
    fVar21 = param_7[1];
    fVar15 = fVar13;
    if (fVar14 < fVar21) goto LAB_004e12b0;
LAB_004e1260:
    fVar13 = param_7[2];
    fVar21 = fVar14;
    if (fVar13 < fVar11) goto LAB_004e12d8;
LAB_004e1270:
    fVar12 = param_7[3];
    fVar14 = fVar21;
  }
  if (fVar12 < fVar18) {
    fVar17 = fVar20 + (fVar17 - fVar20) * ((fVar12 - fVar14) / (fVar18 - fVar14));
    fVar18 = fVar12;
  }
  if (fVar18 <= fVar14) {
    return;
  }
LAB_004e1318:
  FUN_004cd358(param_3,6,4);
  sVar3 = *(short *)(param_3 + 0x34);
  pfVar1 = *(float **)(param_3 + 0x40);
  psVar2 = *(short **)(param_3 + 0x48);
  psVar2[1] = sVar3 + 1;
  *psVar2 = sVar3;
  psVar2[3] = sVar3;
  psVar2[2] = sVar3 + 2;
  psVar2[4] = sVar3 + 2;
  psVar2[5] = sVar3 + 3;
  *pfVar1 = fVar15;
  pfVar1[1] = fVar14;
  lVar7 = *(long *)(param_3 + 0x40);
  *(float *)(lVar7 + 8) = fVar16;
  *(float *)(lVar7 + 0xc) = fVar20;
  lVar7 = *(long *)(param_3 + 0x40);
  *(float *)(lVar7 + 0x14) = fVar11;
  *(float *)(lVar7 + 0x18) = fVar14;
  lVar10 = *(long *)(param_3 + 0x40);
  *(uint *)(lVar7 + 0x10) = param_5;
  *(float *)(lVar10 + 0x1c) = fVar19;
  *(float *)(lVar10 + 0x20) = fVar20;
  lVar7 = *(long *)(param_3 + 0x40);
  *(float *)(lVar7 + 0x28) = fVar11;
  *(float *)(lVar7 + 0x2c) = fVar18;
  lVar10 = *(long *)(param_3 + 0x40);
  *(uint *)(lVar7 + 0x24) = param_5;
  *(float *)(lVar10 + 0x30) = fVar19;
  *(float *)(lVar10 + 0x34) = fVar17;
  lVar7 = *(long *)(param_3 + 0x40);
  *(float *)(lVar7 + 0x3c) = fVar15;
  *(float *)(lVar7 + 0x40) = fVar18;
  lVar10 = *(long *)(param_3 + 0x40);
  *(uint *)(lVar7 + 0x38) = param_5;
  *(float *)(lVar10 + 0x44) = fVar16;
  *(float *)(lVar10 + 0x48) = fVar17;
  lVar7 = *(long *)(param_3 + 0x40);
  *(int *)(param_3 + 0x34) = *(int *)(param_3 + 0x34) + 4;
  *(long *)(param_3 + 0x48) = *(long *)(param_3 + 0x48) + 0xc;
  *(long *)(param_3 + 0x40) = lVar7 + 0x50;
  *(uint *)(lVar7 + 0x4c) = param_5;
  return;
}

