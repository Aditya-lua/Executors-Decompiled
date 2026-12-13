// function: FUN_004cce2c
// address: 0x4cce2c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004cce2c(int *param_1,float *param_2,float *param_3,uint param_4)

{
  float *pfVar1;
  void *__dest;
  uint uVar2;
  int iVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar9 = *param_2;
  fVar7 = param_2[1];
  fVar5 = *param_3;
  fVar6 = fVar5;
  fVar10 = fVar9;
  fVar8 = fVar7;
  if ((param_4 & 1) != 0) {
    fVar10 = (float)param_1[0x18];
    if ((float)param_1[0x18] <= fVar9) {
      fVar10 = fVar9;
    }
    fVar8 = (float)param_1[0x19];
    if ((float)param_1[0x19] <= fVar7) {
      fVar8 = fVar7;
    }
    fVar6 = (float)param_1[0x1a];
    if (fVar5 <= (float)param_1[0x1a]) {
      fVar6 = fVar5;
    }
    fVar5 = (float)param_1[0x1b];
    if ((float)param_1[0x1b] < param_3[1]) goto LAB_004cce80;
  }
  fVar5 = param_3[1];
LAB_004cce80:
  iVar3 = param_1[0x28];
  fVar7 = fVar10;
  if (fVar10 < fVar6) {
    fVar7 = fVar6;
  }
  fVar6 = fVar8;
  if (fVar8 < fVar5) {
    fVar6 = fVar5;
  }
  if (iVar3 == param_1[0x29]) {
    if (iVar3 == 0) {
      uVar2 = 8;
    }
    else {
      uVar2 = iVar3 + iVar3 / 2;
    }
    if ((int)uVar2 <= (int)(iVar3 + 1U)) {
      uVar2 = iVar3 + 1U;
    }
    __dest = (void *)FUN_0049b3c4(-(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4);
    if (*(void **)(param_1 + 0x2a) != (void *)0x0) {
      memcpy(__dest,*(void **)(param_1 + 0x2a),(long)param_1[0x28] << 4);
      FUN_0049b670(*(undefined8 *)(param_1 + 0x2a));
    }
    iVar3 = param_1[0x28];
    *(void **)(param_1 + 0x2a) = __dest;
    param_1[0x29] = uVar2;
  }
  else {
    __dest = *(void **)(param_1 + 0x2a);
  }
  pfVar1 = (float *)((long)__dest + (long)iVar3 * 0x10);
  *pfVar1 = fVar10;
  pfVar1[1] = fVar8;
  pfVar1[2] = fVar7;
  pfVar1[3] = fVar6;
  iVar3 = *param_1;
  param_1[0x18] = (int)fVar10;
  param_1[0x19] = (int)fVar8;
  lVar4 = *(long *)(param_1 + 2) + (long)iVar3 * 0x48;
  param_1[0x1a] = (int)fVar7;
  param_1[0x1b] = (int)fVar6;
  param_1[0x28] = param_1[0x28] + 1;
  if (*(int *)(lVar4 + -0x20) == 0) {
    if ((((1 < iVar3) &&
         ((((*(long *)(param_1 + 0x18) == *(long *)(lVar4 + -0x90) &&
            *(long *)(param_1 + 0x1a) == *(long *)(lVar4 + -0x88)) &&
           *(long *)(param_1 + 0x1c) == *(long *)(lVar4 + -0x80)) &&
          *(long *)(param_1 + 0x1e) == *(long *)(lVar4 + -0x78)) &&
          param_1[0x20] == *(int *)(lVar4 + -0x70))) &&
        (*(int *)(lVar4 + -0x68) + *(int *)(lVar4 + -0x6c) == *(int *)(lVar4 + -0x24))) &&
       (*(long *)(lVar4 + -0x60) == 0)) {
      *param_1 = iVar3 + -1;
      return;
    }
  }
  else if (*(long *)(lVar4 + -0x48) != *(long *)(param_1 + 0x18) ||
           *(long *)(lVar4 + -0x40) != *(long *)(param_1 + 0x1a)) {
    FUN_004ccd1c(param_1);
    return;
  }
  *(float *)(lVar4 + -0x48) = fVar10;
  *(float *)(lVar4 + -0x44) = fVar8;
  *(float *)(lVar4 + -0x40) = fVar7;
  *(float *)(lVar4 + -0x3c) = fVar6;
  return;
}

