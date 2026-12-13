// function: FUN_004d6394
// address: 0x4d6394
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004d6394(long param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  void *__dest;
  ulong uVar7;
  ulong uVar8;
  int *piVar9;
  ulong uVar10;
  int *piVar11;
  long lVar12;
  
  lVar12 = *(long *)(param_1 + 0x38);
  piVar11 = *(int **)(param_1 + 0x2b0);
  iVar2 = *(int *)(lVar12 + 0x24);
  uVar1 = iVar2 / 2;
  iVar3 = piVar11[0x15];
  if (iVar3 < (int)uVar1) {
    uVar5 = 8;
    if (iVar3 != 0) {
      uVar5 = iVar3 + iVar3 / 2;
    }
    if ((int)uVar5 <= (int)uVar1) {
      uVar5 = uVar1;
    }
    __dest = (void *)FUN_0049b3c4(-(ulong)(uVar5 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar5 << 4);
    if (*(void **)(piVar11 + 0x16) != (void *)0x0) {
      memcpy(__dest,*(void **)(piVar11 + 0x16),(long)piVar11[0x14] << 4);
      FUN_0049b670(*(undefined8 *)(piVar11 + 0x16));
    }
    iVar3 = *(int *)(lVar12 + 0x24);
    *(void **)(piVar11 + 0x16) = __dest;
    piVar11[0x15] = uVar5;
    iVar4 = *(int *)(lVar12 + 0x28);
    piVar11[0x14] = uVar1;
  }
  else {
    __dest = *(void **)(piVar11 + 0x16);
    iVar4 = *(int *)(lVar12 + 0x28);
    piVar11[0x14] = uVar1;
    iVar3 = iVar2;
  }
  uVar5 = uVar1 - 1;
  uVar7 = (ulong)uVar5;
  if (iVar2 < 4) {
    uVar7 = 0;
    goto LAB_004d64b0;
  }
  if (uVar5 < 2) {
    uVar8 = 0;
LAB_004d6490:
    lVar12 = uVar7 - uVar8;
    pvVar6 = (void *)((long)__dest + uVar8 * 0x10);
    do {
      lVar12 = lVar12 + -1;
      *(void **)((long)pvVar6 + 8) = (void *)((long)pvVar6 + 0x10);
      pvVar6 = (void *)((long)pvVar6 + 0x10);
    } while (lVar12 != 0);
  }
  else {
    uVar8 = uVar7 & 0x7ffffffe;
    lVar12 = (long)__dest + 0x10;
    uVar10 = uVar7 & 0x7ffffffe;
    do {
      *(long *)(lVar12 + -8) = lVar12;
      uVar10 = uVar10 - 2;
      *(long *)(lVar12 + 8) = lVar12 + 0x10;
      lVar12 = lVar12 + 0x20;
    } while (uVar10 != 0);
    if (uVar8 != uVar7) goto LAB_004d6490;
  }
  uVar7 = (ulong)(uVar1 - 1);
LAB_004d64b0:
  iVar2 = 0;
  if (uVar1 != 0) {
    iVar2 = (int)(iVar3 + uVar5) / (int)uVar1;
  }
  *piVar11 = iVar3;
  piVar11[1] = iVar4;
  *(undefined8 *)((long)__dest + uVar7 * 0x10 + 8) = 0;
  piVar11[0xe] = iVar3;
  piVar11[3] = 1;
  piVar11[4] = 0;
  piVar9 = piVar11 + 10;
  piVar9[0] = 0;
  piVar9[1] = 0;
  piVar11[5] = uVar1;
  *(int **)(piVar11 + 6) = piVar9;
  *(void **)(piVar11 + 8) = __dest;
  piVar11[2] = iVar2;
  *(int **)(piVar11 + 0xc) = piVar11 + 0xe;
  piVar11[0xf] = 0x40000000;
  piVar11[0x10] = 0;
  piVar11[0x11] = 0;
  piVar11[0x25] = 0;
  piVar11[0x26] = 0;
  piVar11[0x2a] = 0;
  piVar11[0x2b] = 0;
  piVar11[0x2c] = 0;
  piVar11[0x2d] = 0;
  return;
}

