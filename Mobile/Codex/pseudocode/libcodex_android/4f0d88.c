// function: FUN_004f0d88
// address: 0x4f0d88
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16] FUN_004f0d88(long param_1,undefined8 param_2,int param_3)

{
  ulong uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 auVar14 [16];
  
  uVar6 = (uint)((ulong)param_2 >> 0x20);
  uVar11 = uVar6 & (int)uVar6 >> 0x1f;
  if ((int)uVar6 < 1) {
    uVar8 = 0;
    if ((int)uVar11 < (int)uVar6) goto LAB_004f0db0;
  }
  else {
    uVar1 = (ulong)uVar11;
    uVar11 = 1;
    uVar8 = (uint)*(byte *)(param_1 + uVar1) << 8;
    if (1 < (int)uVar6) {
LAB_004f0db0:
      lVar7 = (long)(int)uVar11;
      uVar11 = uVar11 + 1;
      uVar8 = uVar8 | *(byte *)(param_1 + lVar7);
    }
  }
  if ((int)uVar11 < (int)uVar6) {
    bVar3 = *(byte *)(param_1 + (int)uVar11);
    uVar9 = (uint)bVar3;
    if (bVar3 != 0) {
      iVar4 = uVar11 + param_3 * (uint)bVar3;
      uVar10 = 0;
      iVar2 = iVar4 + 1;
      uVar11 = uVar6;
      if (iVar2 < (int)uVar6) {
        uVar11 = iVar4 + 1;
      }
      uVar12 = uVar6;
      if (-1 < iVar2) {
        uVar12 = uVar11;
      }
      uVar13 = uVar12;
      uVar11 = uVar9;
      do {
        uVar10 = uVar10 << 8;
        if ((int)uVar13 < (int)uVar6) {
          uVar12 = uVar13 + 1;
          uVar10 = uVar10 | *(byte *)(param_1 + (int)uVar13);
          uVar13 = uVar12;
        }
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
      uVar13 = (uint)bVar3;
      uVar11 = 0;
      do {
        uVar11 = uVar11 << 8;
        if ((int)uVar12 < (int)uVar6) {
          lVar7 = (long)(int)uVar12;
          uVar12 = uVar12 + 1;
          uVar11 = uVar11 | *(byte *)(param_1 + lVar7);
        }
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
      goto LAB_004f0e28;
    }
  }
  else {
    uVar9 = 0;
  }
  uVar10 = 0;
  uVar11 = 0;
LAB_004f0e28:
  uVar8 = uVar9 + uVar9 * uVar8 + uVar10 + 2;
  uVar11 = uVar11 - uVar10;
  if ((int)(uVar11 | uVar8) < 0) {
    return ZEXT816(0);
  }
  lVar7 = 0;
  if ((int)uVar6 < (int)uVar8) {
    return ZEXT816(0);
  }
  lVar5 = 0;
  if ((int)uVar11 <= (int)(uVar6 - uVar8)) {
    lVar7 = param_1 + (ulong)uVar8;
    lVar5 = (ulong)uVar11 << 0x20;
  }
  auVar14._8_8_ = lVar5;
  auVar14._0_8_ = lVar7;
  return auVar14;
}

