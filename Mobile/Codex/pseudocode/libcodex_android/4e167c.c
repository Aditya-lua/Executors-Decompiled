// function: FUN_004e167c
// address: 0x4e167c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004e167c(float param_1,float param_2,float param_3,long param_4,undefined4 param_5)

{
  float *pfVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  iVar5 = *(int *)(param_4 + 0x50);
  fVar7 = param_3 / 5.0;
  if (fVar7 <= 1.0) {
    fVar7 = 1.0;
  }
  param_3 = param_3 - fVar7 * 0.5;
  fVar8 = param_3 / 3.0;
  fVar9 = param_1 + fVar7 * 0.25 + fVar8;
  fVar10 = (param_3 + param_2 + fVar7 * 0.25) - fVar8 * 0.5;
  if (iVar5 == *(int *)(param_4 + 0x54)) {
    if (iVar5 == 0) {
      uVar4 = 8;
    }
    else {
      uVar4 = iVar5 + iVar5 / 2;
    }
    if ((int)uVar4 <= (int)(iVar5 + 1U)) {
      uVar4 = iVar5 + 1U;
    }
    pvVar3 = (void *)FUN_0049b3c4(-(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3);
    if (*(void **)(param_4 + 0x58) != (void *)0x0) {
      memcpy(pvVar3,*(void **)(param_4 + 0x58),(long)*(int *)(param_4 + 0x50) << 3);
      FUN_0049b670(*(undefined8 *)(param_4 + 0x58));
    }
    iVar5 = *(int *)(param_4 + 0x50);
    *(void **)(param_4 + 0x58) = pvVar3;
    *(uint *)(param_4 + 0x54) = uVar4;
  }
  else {
    pvVar3 = *(void **)(param_4 + 0x58);
  }
  pfVar1 = (float *)((long)pvVar3 + (long)iVar5 * 8);
  *pfVar1 = fVar9 - fVar8;
  pfVar1[1] = fVar10 - fVar8;
  iVar2 = *(int *)(param_4 + 0x50);
  iVar5 = iVar2 + 1;
  *(int *)(param_4 + 0x50) = iVar5;
  if (iVar5 == *(int *)(param_4 + 0x54)) {
    uVar4 = iVar2 + 2;
    if (iVar5 == 0) {
      uVar6 = 8;
    }
    else {
      uVar6 = iVar5 + iVar5 / 2;
    }
    if ((int)uVar6 <= (int)uVar4) {
      uVar6 = uVar4;
    }
    pvVar3 = (void *)FUN_0049b3c4(-(ulong)(uVar6 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar6 << 3);
    if (*(void **)(param_4 + 0x58) != (void *)0x0) {
      memcpy(pvVar3,*(void **)(param_4 + 0x58),(long)*(int *)(param_4 + 0x50) << 3);
      FUN_0049b670(*(undefined8 *)(param_4 + 0x58));
    }
    iVar5 = *(int *)(param_4 + 0x50);
    *(void **)(param_4 + 0x58) = pvVar3;
    *(uint *)(param_4 + 0x54) = uVar6;
  }
  else {
    pvVar3 = *(void **)(param_4 + 0x58);
  }
  pfVar1 = (float *)((long)pvVar3 + (long)iVar5 * 8);
  *pfVar1 = fVar9;
  pfVar1[1] = fVar10;
  iVar2 = *(int *)(param_4 + 0x50);
  iVar5 = iVar2 + 1;
  *(int *)(param_4 + 0x50) = iVar5;
  if (iVar5 == *(int *)(param_4 + 0x54)) {
    uVar4 = iVar2 + 2;
    if (iVar5 == 0) {
      uVar6 = 8;
    }
    else {
      uVar6 = iVar5 + iVar5 / 2;
    }
    if ((int)uVar6 <= (int)uVar4) {
      uVar6 = uVar4;
    }
    pvVar3 = (void *)FUN_0049b3c4(-(ulong)(uVar6 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar6 << 3);
    if (*(void **)(param_4 + 0x58) != (void *)0x0) {
      memcpy(pvVar3,*(void **)(param_4 + 0x58),(long)*(int *)(param_4 + 0x50) << 3);
      FUN_0049b670(*(undefined8 *)(param_4 + 0x58));
    }
    iVar5 = *(int *)(param_4 + 0x50);
    *(void **)(param_4 + 0x58) = pvVar3;
    *(uint *)(param_4 + 0x54) = uVar6;
  }
  else {
    pvVar3 = *(void **)(param_4 + 0x58);
  }
  pfVar1 = (float *)((long)pvVar3 + (long)iVar5 * 8);
  *pfVar1 = fVar9 + fVar8 * 2.0;
  pfVar1[1] = fVar10 - fVar8 * 2.0;
  iVar5 = *(int *)(param_4 + 0x50) + 1;
  *(int *)(param_4 + 0x50) = iVar5;
  FUN_004cd500(fVar7,param_4,*(undefined8 *)(param_4 + 0x58),iVar5,param_5,0);
  *(undefined4 *)(param_4 + 0x50) = 0;
  return;
}

