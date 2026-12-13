// function: FUN_004cd358
// address: 0x4cd358
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004cd358(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  long lVar7;
  
  if ((0xffff < (uint)(param_1[0xd] + param_3)) && ((*(byte *)(param_1 + 0xc) >> 3 & 1) != 0)) {
    param_1[0xd] = 0;
    lVar7 = *(long *)(param_1 + 2) + (long)*param_1 * 0x48;
    param_1[0x20] = param_1[8];
    if (*(int *)(lVar7 + -0x20) == 0) {
      *(int *)(lVar7 + -0x28) = param_1[8];
    }
    else {
      FUN_004ccd1c(param_1);
    }
  }
  lVar7 = *(long *)(param_1 + 2) + (long)*param_1 * 0x48;
  iVar2 = param_1[8];
  iVar3 = param_1[9];
  param_3 = iVar2 + param_3;
  *(int *)(lVar7 + -0x20) = *(int *)(lVar7 + -0x20) + param_2;
  if (iVar3 < param_3) {
    iVar4 = 8;
    if (iVar3 != 0) {
      iVar4 = iVar3 + iVar3 / 2;
    }
    if (iVar4 <= param_3) {
      iVar4 = param_3;
    }
    pvVar5 = (void *)FUN_0049b3c4((long)iVar4 * 0x14);
    if (*(void **)(param_1 + 10) != (void *)0x0) {
      memcpy(pvVar5,*(void **)(param_1 + 10),(long)param_1[8] * 0x14);
      FUN_0049b670(*(undefined8 *)(param_1 + 10));
    }
    *(void **)(param_1 + 10) = pvVar5;
    param_1[9] = iVar4;
  }
  else {
    pvVar5 = *(void **)(param_1 + 10);
  }
  param_1[8] = param_3;
  iVar3 = param_1[4];
  iVar4 = param_1[5];
  *(void **)(param_1 + 0x10) = (void *)((long)pvVar5 + (long)iVar2 * 0x14);
  uVar1 = iVar3 + param_2;
  if (iVar4 < (int)uVar1) {
    if (iVar4 == 0) {
      uVar6 = 8;
    }
    else {
      uVar6 = iVar4 + iVar4 / 2;
    }
    if ((int)uVar6 <= (int)uVar1) {
      uVar6 = uVar1;
    }
    pvVar5 = (void *)FUN_0049b3c4(-(ulong)(uVar6 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar6 << 1);
    if (*(void **)(param_1 + 6) != (void *)0x0) {
      memcpy(pvVar5,*(void **)(param_1 + 6),(long)param_1[4] << 1);
      FUN_0049b670(*(undefined8 *)(param_1 + 6));
    }
    *(void **)(param_1 + 6) = pvVar5;
    param_1[5] = uVar6;
  }
  else {
    pvVar5 = *(void **)(param_1 + 6);
  }
  param_1[4] = uVar1;
  *(void **)(param_1 + 0x12) = (void *)((long)pvVar5 + (long)iVar3 * 2);
  return;
}

