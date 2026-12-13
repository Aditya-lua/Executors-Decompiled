// function: FUN_004d5cd8
// address: 0x4d5cd8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


int * FUN_004d5cd8(long param_1,int param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  lVar9 = *(long *)(param_1 + 0x38);
  piVar5 = (int *)FUN_0049b3c4(0x60);
  piVar5[2] = 0;
  piVar5[3] = 0;
  piVar5[0] = 0;
  piVar5[1] = 0;
  piVar5[6] = 0;
  piVar5[7] = 0;
  piVar5[4] = 0;
  piVar5[5] = 0;
  piVar5[10] = 0;
  piVar5[0xb] = 0;
  piVar5[8] = 0;
  piVar5[9] = 0;
  piVar5[0xe] = 0;
  piVar5[0xf] = 0;
  piVar5[0xc] = 0;
  piVar5[0xd] = 0;
  piVar5[0x12] = 0;
  piVar5[0x13] = 0;
  piVar5[0x10] = 0;
  piVar5[0x11] = 0;
  piVar5[0x16] = 0;
  piVar5[0x17] = 0;
  piVar5[0x14] = 0;
  piVar5[0x15] = 0;
  iVar4 = *(int *)(param_1 + 0x298);
  piVar5[6] = 0;
  piVar5[7] = 0;
  iVar1 = *(int *)(param_1 + 0x40);
  iVar8 = *(int *)(param_1 + 0x44);
  *(int *)(param_1 + 0x298) = iVar4 + 1;
  *piVar5 = iVar4;
  piVar5[1] = 1;
  if (iVar1 == iVar8) {
    if (iVar1 == 0) {
      uVar7 = 8;
    }
    else {
      uVar7 = iVar1 + iVar1 / 2;
    }
    if ((int)uVar7 <= (int)(iVar1 + 1U)) {
      uVar7 = iVar1 + 1U;
    }
    pvVar6 = (void *)FUN_0049b3c4(-(ulong)(uVar7 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar7 << 3);
    if (*(void **)(param_1 + 0x48) != (void *)0x0) {
      memcpy(pvVar6,*(void **)(param_1 + 0x48),(long)*(int *)(param_1 + 0x40) << 3);
      FUN_0049b670(*(undefined8 *)(param_1 + 0x48));
    }
    *(void **)(param_1 + 0x48) = pvVar6;
    *(uint *)(param_1 + 0x44) = uVar7;
    *(int **)((long)pvVar6 + (long)*(int *)(param_1 + 0x40) * 8) = piVar5;
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
  }
  else {
    *(int **)(*(long *)(param_1 + 0x48) + (long)iVar1 * 8) = piVar5;
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
  }
  if (lVar9 != 0) {
    *(undefined1 *)(lVar9 + 0x5f) = 1;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (*(long *)(piVar5 + 0xc) != 0) {
    FUN_0049b670();
  }
  piVar5[1] = 2;
  iVar8 = 4;
  if (iVar1 != 0) {
    iVar8 = 0;
  }
  piVar5[0xc] = 0;
  piVar5[0xd] = 0;
  if (iVar1 == 1) {
    iVar8 = 1;
  }
  piVar5[8] = iVar1;
  piVar5[9] = param_2;
  piVar5[10] = param_3;
  piVar5[0xb] = iVar8;
  *(undefined1 *)((long)piVar5 + 0x5e) = 0;
  pvVar6 = (void *)FUN_0049b3c4((long)(param_3 * param_2 * iVar8));
  *(void **)(piVar5 + 0xc) = pvVar6;
  memset(pvVar6,0,(long)piVar5[10] * (long)piVar5[9] * (long)piVar5[0xb]);
  uVar11 = NEON_fmov(0x3f800000,4);
  piVar5[0xe] = 0;
  piVar5[0xf] = 0;
  uVar2 = *(undefined8 *)(param_1 + 0x28);
  uVar3 = *(undefined8 *)(param_1 + 0x30);
  uVar10 = NEON_scvtf(*(undefined8 *)(piVar5 + 9),4);
  *(undefined1 *)(param_1 + 0x52) = 0;
  *(int **)(param_1 + 0x38) = piVar5;
  piVar5[0x10] = -1;
  piVar5[0x11] = 0;
  *(int **)(param_1 + 0x28) = piVar5;
  *(ulong *)(param_1 + 0x54) =
       CONCAT44((float)((ulong)uVar11 >> 0x20) / (float)((ulong)uVar10 >> 0x20),
                (float)uVar11 / (float)uVar10);
  FUN_004d5a8c(param_1,uVar2,uVar3,piVar5,uVar3);
  return piVar5;
}

