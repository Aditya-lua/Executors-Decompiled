// function: FUN_004f5e88
// address: 0x4f5e88
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004f5e88(long param_1)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  ushort uVar4;
  void *__dest;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  short *psVar11;
  ushort *puVar12;
  
  lVar7 = DAT_008833b0;
  uVar5 = *(uint *)(param_1 + 0x6c);
  iVar3 = uVar5 * 0x10;
  if (*(int *)(DAT_008833b0 + 0x2aac) < iVar3) {
    __dest = (void *)FUN_0049b3c4((long)iVar3);
    if (*(void **)(lVar7 + 0x2ab0) != (void *)0x0) {
      memcpy(__dest,*(void **)(lVar7 + 0x2ab0),(long)*(int *)(lVar7 + 0x2aa8));
      FUN_0049b670(*(undefined8 *)(lVar7 + 0x2ab0));
    }
    uVar5 = *(uint *)(param_1 + 0x6c);
    *(void **)(lVar7 + 0x2ab0) = __dest;
    *(int *)(lVar7 + 0x2aac) = iVar3;
  }
  else {
    __dest = *(void **)(DAT_008833b0 + 0x2ab0);
  }
  if (0 < (int)uVar5) {
    uVar6 = (ulong)uVar5;
    if (uVar5 == 1) {
      uVar9 = 0;
    }
    else {
      uVar8 = 0;
      uVar9 = uVar6 & 0x7ffffffe;
      puVar12 = (ushort *)((long)__dest + 0x10);
      do {
        uVar4 = (ushort)uVar8;
        puVar12[-8] = uVar4;
        uVar8 = uVar8 + 2;
        *puVar12 = uVar4 | 1;
        *(long *)(puVar12 + -4) = param_1;
        *(long *)(puVar12 + 4) = param_1;
        puVar12 = puVar12 + 0x10;
      } while (uVar9 != uVar8);
      if (uVar9 == uVar6) goto LAB_004f5f70;
    }
    plVar10 = (long *)((long)__dest + uVar9 * 0x10 + 8);
    do {
      *(short *)(plVar10 + -1) = (short)uVar9;
      uVar9 = uVar9 + 1;
      *plVar10 = param_1;
      plVar10 = plVar10 + 2;
    } while (uVar6 != uVar9);
  }
LAB_004f5f70:
  if (1 < uVar5) {
    qsort(__dest,(long)(int)uVar5,0x10,(__compar_fn_t)&LAB_004fe704);
    uVar5 = *(uint *)(param_1 + 0x6c);
  }
  if ((int)uVar5 < 1) {
    return;
  }
  lVar7 = *(long *)(param_1 + 0x18);
  uVar6 = (ulong)uVar5;
  if (uVar5 == 1) {
    uVar9 = 0;
  }
  else {
    uVar8 = 0;
    uVar9 = uVar6 & 0x7ffffffe;
    psVar11 = (short *)((long)__dest + 0x10);
    do {
      psVar1 = psVar11 + -8;
      sVar2 = *psVar11;
      uVar4 = (ushort)uVar8;
      psVar11 = psVar11 + 0x10;
      *(ushort *)(lVar7 + (long)(int)*psVar1 * 0x78 + 0x5a) = uVar4;
      uVar8 = uVar8 + 2;
      *(ushort *)(lVar7 + (long)(int)sVar2 * 0x78 + 0x5a) = uVar4 | 1;
    } while (uVar9 != uVar8);
    if (uVar9 == uVar6) goto LAB_004f601c;
  }
  psVar11 = (short *)((long)__dest + uVar9 * 0x10);
  do {
    *(short *)(lVar7 + (long)(int)*psVar11 * 0x78 + 0x5a) = (short)uVar9;
    uVar9 = uVar9 + 1;
    psVar11 = psVar11 + 8;
  } while (uVar6 != uVar9);
LAB_004f601c:
  lVar7 = *(long *)(param_1 + 0x28);
  uVar8 = 0;
  psVar11 = (short *)(*(long *)(param_1 + 0x18) + 0x5a);
  do {
    *(short *)(lVar7 + (long)*psVar11 * 2) = (short)uVar8;
    uVar8 = uVar8 + 1;
    psVar11 = psVar11 + 0x3c;
  } while (uVar6 != uVar8);
  return;
}

