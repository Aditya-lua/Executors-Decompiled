// function: FUN_004f0c3c
// address: 0x4f0c3c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16] FUN_004f0c3c(long *param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined1 auVar11 [16];
  
  uVar1 = *(uint *)(param_1 + 1);
  uVar2 = *(uint *)((long)param_1 + 0xc);
  if ((int)uVar1 < (int)uVar2) {
    uVar8 = uVar1 + 1;
    *(uint *)(param_1 + 1) = uVar8;
    uVar5 = (uint)*(byte *)(*param_1 + (long)(int)uVar1) << 8;
  }
  else {
    uVar5 = 0;
    uVar8 = uVar1;
  }
  if ((int)uVar8 < (int)uVar2) {
    *(uint *)(param_1 + 1) = uVar8 + 1;
    uVar5 = uVar5 | *(byte *)(*param_1 + (long)(int)uVar8);
    uVar8 = uVar8 + 1;
  }
  if (uVar5 == 0) goto LAB_004f0d38;
  uVar6 = uVar2;
  if ((int)uVar8 < (int)uVar2) {
    *(uint *)(param_1 + 1) = uVar8 + 1;
    bVar3 = *(byte *)(*param_1 + (long)(int)uVar8);
    uVar10 = (uint)bVar3;
    uVar5 = uVar8 + 1 + bVar3 * uVar5;
    uVar8 = uVar5;
    if ((int)uVar2 <= (int)uVar5) {
      uVar8 = uVar2;
    }
    if (-1 < (int)uVar5) {
      uVar6 = uVar8;
    }
    if (bVar3 == 0) goto LAB_004f0d1c;
    uVar8 = 0;
    do {
      uVar8 = uVar8 << 8;
      if ((int)uVar6 < (int)uVar2) {
        *(uint *)(param_1 + 1) = uVar6 + 1;
        uVar8 = uVar8 | *(byte *)(*param_1 + (long)(int)uVar6);
        uVar6 = uVar6 + 1;
      }
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
    iVar9 = uVar8 - 1;
  }
  else {
    uVar5 = uVar8;
    if ((int)uVar2 <= (int)uVar8) {
      uVar5 = uVar2;
    }
    if (-1 < (int)uVar8) {
      uVar6 = uVar5;
    }
LAB_004f0d1c:
    iVar9 = -1;
  }
  uVar6 = iVar9 + uVar6;
  uVar5 = uVar6;
  if ((int)uVar2 <= (int)uVar6) {
    uVar5 = uVar2;
  }
  uVar8 = uVar2;
  if (-1 < (int)uVar6) {
    uVar8 = uVar5;
  }
  *(uint *)(param_1 + 1) = uVar8;
LAB_004f0d38:
  if ((int)(uVar8 - uVar1 | uVar1) < 0) {
    return ZEXT816(0);
  }
  lVar7 = 0;
  if ((int)uVar2 < (int)uVar1) {
    return ZEXT816(0);
  }
  lVar4 = 0;
  if ((int)uVar8 <= (int)uVar2) {
    lVar4 = (ulong)(uVar8 - uVar1) << 0x20;
    lVar7 = *param_1 + (ulong)uVar1;
  }
  auVar11._8_8_ = lVar4;
  auVar11._0_8_ = lVar7;
  return auVar11;
}

