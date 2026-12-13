// function: FUN_00424dbc
// address: 0x424dbc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_00424dbc(undefined8 param_1,undefined8 param_2,long param_3,undefined8 *param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  ulong uVar13;
  
  uVar6 = (uint)((ulong)param_1 >> 0x20) & 0x7fffffff;
  uVar3 = ((uint)param_1 ^ uVar6 >> 0x12) * 0x5bd1e995;
  uVar6 = (uVar6 ^ uVar3 >> 0x16) * 0x5bd1e995;
  uVar7 = (uint)*(byte *)(param_3 + 7);
  uVar3 = (uVar6 ^ (uVar3 ^ uVar6 >> 0x11) * 0x5bd1e995 >> 0x13) * 0x5bd1e995;
  lVar5 = *(long *)(param_3 + 0x18);
  lVar4 = lVar5 + (ulong)(uVar3 & (-1 << (ulong)(*(byte *)(param_3 + 7) & 0x1f) ^ 0xffffffffU)) *
                  0x20;
  if (*(int *)(lVar4 + 0xc) != 0 || lVar4 == DAT_00881248) {
    do {
      uVar6 = *(uint *)(param_3 + 0xc);
      while (0 < (int)uVar6) {
        uVar6 = uVar6 - 1;
        *(uint *)(param_3 + 0xc) = uVar6;
        if ((*(byte *)(lVar5 + (ulong)uVar6 * 0x20 + 0x1c) & 0xf) == 0) {
          lVar4 = FUN_00425fbc(param_3);
          goto LAB_00424f3c;
        }
      }
      iVar10 = 0;
      uVar9 = (ulong)(1 << (ulong)(uVar7 & 0x1f));
      if (uVar7 == 0) {
        uVar8 = 1;
LAB_00424ed4:
        piVar12 = (int *)(lVar5 + uVar8 * 0x20 + -0x14);
        do {
          uVar8 = uVar8 - 1;
          if (*piVar12 != 0) {
            iVar10 = iVar10 + 1;
          }
          piVar12 = piVar12 + -8;
        } while (uVar8 != 0);
      }
      else {
        iVar11 = 0;
        uVar8 = uVar9 & 1;
        piVar12 = (int *)(lVar5 + uVar9 * 0x20 + -0x14);
        uVar13 = uVar9 & 0xfffffffffffffffe;
        do {
          iVar2 = *piVar12;
          piVar1 = piVar12 + -8;
          uVar13 = uVar13 - 2;
          piVar12 = piVar12 + -0x10;
          if (iVar2 != 0) {
            iVar10 = iVar10 + 1;
          }
          if (*piVar1 != 0) {
            iVar11 = iVar11 + 1;
          }
        } while (uVar13 != 0);
        iVar10 = iVar11 + iVar10;
        if ((uVar9 & 0xfffffffffffffffe) != uVar9) goto LAB_00424ed4;
      }
      FUN_00423c0c(param_2,param_3,*(undefined4 *)(param_3 + 8),iVar10 + 1);
      uVar7 = (uint)*(byte *)(param_3 + 7);
      lVar5 = *(long *)(param_3 + 0x18);
      lVar4 = lVar5 + (ulong)(uVar3 & (-1 << (ulong)(uVar7 & 0x1f) ^ 0xffffffffU)) * 0x20;
    } while (*(int *)(lVar4 + 0xc) != 0 || lVar4 == DAT_00881248);
  }
LAB_00424f3c:
  *(undefined8 *)(lVar4 + 0x10) = *param_4;
  *(undefined4 *)(lVar4 + 0x18) = *(undefined4 *)(param_4 + 1);
  *(uint *)(lVar4 + 0x1c) =
       *(uint *)(lVar4 + 0x1c) & 0xfffffff0 | *(uint *)((long)param_4 + 0xc) & 0xf;
  return lVar4;
}

