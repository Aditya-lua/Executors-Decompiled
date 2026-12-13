// function: FUN_004c8fa8
// address: 0x4c8fa8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004c8fa8(long param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  
  lVar3 = DAT_008833b0;
  lVar8 = *(long *)(param_1 + 0x3c0);
  plVar4 = *(long **)(DAT_008833b0 + 0x1468);
  if (*(int *)(DAT_008833b0 + 0x1460) < 1) {
    uVar9 = 0;
    uVar2 = 0;
  }
  else {
    plVar5 = plVar4;
    do {
      if (*plVar5 == lVar8) break;
      plVar5 = plVar5 + 1;
    } while (plVar5 < plVar4 + *(int *)(DAT_008833b0 + 0x1460));
    uVar6 = (uint)((ulong)((long)plVar5 - (long)plVar4) >> 3);
    plVar5 = plVar4;
    do {
      if (*plVar5 == *(long *)(param_2 + 0x3c0)) break;
      plVar5 = plVar5 + 1;
    } while (plVar5 < plVar4 + *(int *)(DAT_008833b0 + 0x1460));
    uVar9 = (long)plVar5 - (long)plVar4;
    iVar7 = (int)(uVar9 >> 3);
    uVar2 = uVar6 - iVar7;
    if ((int)uVar6 < iVar7) {
      memmove(plVar4 + (int)uVar6,plVar4 + (int)uVar6 + 1,
              -(ulong)(iVar7 + ~uVar6 >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar7 + ~uVar6) << 3);
      *(long *)(*(long *)(lVar3 + 0x1468) + ((long)(uVar9 * 0x20000000 + -0x100000000) >> 0x20) * 8)
           = lVar8;
      return;
    }
  }
  lVar1 = (long)(uVar9 << 0x1d) >> 0x20;
  memmove(plVar4 + lVar1 + 1,plVar4 + lVar1,(ulong)uVar2 << 3);
  *(long *)(*(long *)(lVar3 + 0x1468) + lVar1 * 8) = lVar8;
  return;
}

