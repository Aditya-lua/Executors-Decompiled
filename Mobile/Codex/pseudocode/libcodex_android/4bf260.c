// function: FUN_004bf260
// address: 0x4bf260
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004bf260(int param_1)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  
  lVar7 = DAT_008833b0;
  piVar2 = (int *)(DAT_008833b0 + 0x204c);
  *(int *)(DAT_008833b0 + 0x2028) = param_1;
  if (*piVar2 < 0) {
    FUN_004cb4d0(lVar7 + 0x2048,0);
  }
  *(undefined4 *)(lVar7 + 0x2048) = 0;
  if (param_1 != 0) {
    if (param_1 == *(int *)(lVar7 + 0x1e64)) {
      uVar3 = *(uint *)(lVar7 + 0x1fa8);
      if ((int)uVar3 < 1) {
        iVar8 = 0;
      }
      else {
        iVar8 = 0;
        lVar10 = (ulong)uVar3 * 8 + -4;
        uVar6 = (ulong)uVar3;
        do {
          lVar11 = *(long *)(lVar7 + 0x1fb0);
          if (*(int *)(lVar11 + lVar10) != *(int *)(*(long *)(lVar7 + 0x14c0) + 0x10)) break;
          if (iVar8 == *(int *)(lVar7 + 0x204c)) {
            if (iVar8 == 0) {
              iVar9 = 8;
            }
            else {
              iVar9 = iVar8 + iVar8 / 2;
            }
            if (iVar9 <= iVar8 + 1) {
              iVar9 = iVar8 + 1;
            }
            FUN_004cb4d0(lVar7 + 0x2048,iVar9);
            iVar8 = *(int *)(lVar7 + 0x2048);
          }
          lVar10 = lVar10 + -8;
          *(undefined8 *)(*(long *)(lVar7 + 0x2050) + (long)iVar8 * 8) =
               *(undefined8 *)(lVar11 + (uVar6 - 1) * 8);
          iVar8 = *(int *)(lVar7 + 0x2048) + 1;
          *(int *)(lVar7 + 0x2048) = iVar8;
          bVar1 = 1 < uVar6;
          uVar6 = uVar6 - 1;
        } while (bVar1);
      }
    }
    else {
      if (param_1 != *(int *)(*(long *)(lVar7 + 0x2020) + 0x428)) {
        return;
      }
      uVar4 = *(undefined4 *)(*(long *)(lVar7 + 0x2020) + 0x10);
      if (*(int *)(lVar7 + 0x204c) == 0) {
        FUN_004cb4d0(lVar7 + 0x2048,8);
        lVar10 = (long)*(int *)(lVar7 + 0x2048);
      }
      else {
        lVar10 = 0;
      }
      *(ulong *)(*(long *)(lVar7 + 0x2050) + lVar10 * 8) = CONCAT44(uVar4,param_1);
      iVar8 = *(int *)(lVar7 + 0x2048) + 1;
      *(int *)(lVar7 + 0x2048) = iVar8;
    }
    lVar10 = *(long *)(*(long *)(lVar7 + 0x2020) + 0x3e0);
    while (lVar10 != 0) {
      uVar4 = *(undefined4 *)(lVar10 + 0x428);
      uVar5 = *(undefined4 *)(lVar10 + 0x10);
      if (iVar8 == *(int *)(lVar7 + 0x204c)) {
        iVar9 = 8;
        if (iVar8 != 0) {
          iVar9 = iVar8 + iVar8 / 2;
        }
        if (iVar9 <= iVar8 + 1) {
          iVar9 = iVar8 + 1;
        }
        FUN_004cb4d0(lVar7 + 0x2048,iVar9);
        iVar8 = *(int *)(lVar7 + 0x2048);
      }
      *(ulong *)(*(long *)(lVar7 + 0x2050) + (long)iVar8 * 8) = CONCAT44(uVar5,uVar4);
      lVar10 = *(long *)(lVar10 + 0x3e0);
      iVar8 = *(int *)(lVar7 + 0x2048) + 1;
      *(int *)(lVar7 + 0x2048) = iVar8;
    }
  }
  return;
}

