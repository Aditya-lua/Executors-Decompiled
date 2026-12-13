// function: FUN_0041feb0
// address: 0x41feb0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041feb0(long param_1)

{
  ulong *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  
  uVar5 = *(ulong *)(param_1 + 0x70);
  uVar6 = *(ulong *)(param_1 + 0x38);
  uVar8 = *(ulong *)(param_1 + 0x60);
  if (uVar5 <= uVar6) {
    uVar7 = uVar5;
    uVar9 = uVar8;
    do {
      puVar1 = (ulong *)(uVar7 + 0x10);
      uVar7 = uVar7 + 0x30;
      uVar8 = *puVar1;
      if (*puVar1 <= uVar9) {
        uVar8 = uVar9;
      }
      uVar9 = uVar8;
    } while (uVar7 <= uVar6);
  }
  iVar3 = *(int *)(param_1 + 0x2c);
  if (iVar3 < 0x4e21) {
    lVar10 = *(long *)(param_1 + 0x50);
    if ((0x10 < iVar3) &&
       (iVar4 = (int)(uVar6 - uVar5 >> 4) * -0x55555555,
       (ulong)((long)iVar4 + (long)iVar4 * 2) < (ulong)(long)iVar3)) {
      FUN_0041bb80(param_1,(ulong)(long)iVar3 >> 1 & 0x7fffffff);
    }
    uVar2 = *(uint *)(param_1 + 0x28);
    if ((0x5a < (int)uVar2) &&
       (uVar8 = uVar8 - lVar10,
       (ulong)(((long)(uVar8 * 0x10000000) >> 0x20) + (long)(int)(uVar8 >> 4) * 2) <
       (ulong)(long)(int)uVar2)) {
      FUN_0041b9f8(param_1,uVar2 >> 1,0);
      return;
    }
  }
  return;
}

