// function: FUN_00425144
// address: 0x425144
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_00425144(undefined8 param_1,byte *param_2,undefined8 *param_3,long param_4)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  ulong uVar12;
  
  uVar5 = (uint)param_2[7];
  lVar4 = *(long *)(param_2 + 0x18);
  lVar3 = lVar4 + (ulong)(*(uint *)(param_4 + 0x10) &
                         (-1 << (ulong)(param_2[7] & 0x1f) ^ 0xffffffffU)) * 0x20;
  if (*(int *)(lVar3 + 0xc) != 0 || lVar3 == DAT_00881248) {
    do {
      uVar7 = *(uint *)(param_2 + 0xc);
      while (0 < (int)uVar7) {
        uVar7 = uVar7 - 1;
        *(uint *)(param_2 + 0xc) = uVar7;
        if ((*(byte *)(lVar4 + (ulong)uVar7 * 0x20 + 0x1c) & 0xf) == 0) {
          lVar3 = FUN_00425fbc(param_2,lVar3);
          goto LAB_004252a4;
        }
      }
      iVar9 = 0;
      uVar8 = (ulong)(1 << (ulong)(uVar5 & 0x1f));
      if (uVar5 == 0) {
        uVar6 = 1;
LAB_00425234:
        piVar11 = (int *)(lVar4 + uVar6 * 0x20 + -0x14);
        do {
          uVar6 = uVar6 - 1;
          if (*piVar11 != 0) {
            iVar9 = iVar9 + 1;
          }
          piVar11 = piVar11 + -8;
        } while (uVar6 != 0);
      }
      else {
        iVar10 = 0;
        uVar6 = uVar8 & 1;
        piVar11 = (int *)(lVar4 + uVar8 * 0x20 + -0x14);
        uVar12 = uVar8 & 0xfffffffffffffffe;
        do {
          iVar2 = *piVar11;
          piVar1 = piVar11 + -8;
          uVar12 = uVar12 - 2;
          piVar11 = piVar11 + -0x10;
          if (iVar2 != 0) {
            iVar9 = iVar9 + 1;
          }
          if (*piVar1 != 0) {
            iVar10 = iVar10 + 1;
          }
        } while (uVar12 != 0);
        iVar9 = iVar10 + iVar9;
        if ((uVar8 & 0xfffffffffffffffe) != uVar8) goto LAB_00425234;
      }
      FUN_00423c0c(param_1,param_2,*(undefined4 *)(param_2 + 8),iVar9 + 1);
      uVar5 = (uint)param_2[7];
      lVar4 = *(long *)(param_2 + 0x18);
      lVar3 = lVar4 + (ulong)(*(uint *)(param_4 + 0x10) &
                             (-1 << (ulong)(uVar5 & 0x1f) ^ 0xffffffffU)) * 0x20;
    } while (*(int *)(lVar3 + 0xc) != 0 || lVar3 == DAT_00881248);
  }
LAB_004252a4:
  *(undefined8 *)(lVar3 + 0x10) = *param_3;
  *(undefined4 *)(lVar3 + 0x18) = *(undefined4 *)(param_3 + 1);
  *(uint *)(lVar3 + 0x1c) =
       *(uint *)(lVar3 + 0x1c) & 0xfffffff0 | *(uint *)((long)param_3 + 0xc) & 0xf;
  if ((((4 < *(int *)((long)param_3 + 0xc)) && (*(int *)((long)param_3 + 0xc) != 0x7f)) &&
      ((*param_2 >> 2 & 1) != 0)) && ((*(byte *)*param_3 & 3) != 0)) {
    FUN_0041f084(param_1,param_2);
  }
  return lVar3;
}

