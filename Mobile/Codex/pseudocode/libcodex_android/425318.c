// function: FUN_00425318
// address: 0x425318
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_00425318(undefined8 param_1,byte *param_2,undefined8 *param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  ulong uVar13;
  
  uVar3 = (param_4 ^ param_4 >> 0x10) * -0x7a143595;
  uVar3 = (uVar3 ^ uVar3 >> 0xd) * -0x3d4d51cb;
  uVar6 = (uint)param_2[7];
  uVar3 = uVar3 ^ uVar3 >> 0x10;
  lVar5 = *(long *)(param_2 + 0x18);
  lVar4 = lVar5 + (ulong)(uVar3 & (-1 << (ulong)(param_2[7] & 0x1f) ^ 0xffffffffU)) * 0x20;
  if (*(int *)(lVar4 + 0xc) != 0 || lVar4 == DAT_00881248) {
    do {
      uVar8 = *(uint *)(param_2 + 0xc);
      while (0 < (int)uVar8) {
        uVar8 = uVar8 - 1;
        *(uint *)(param_2 + 0xc) = uVar8;
        if ((*(byte *)(lVar5 + (ulong)uVar8 * 0x20 + 0x1c) & 0xf) == 0) {
          lVar4 = FUN_00425fbc(param_2,lVar4);
          goto LAB_00425490;
        }
      }
      iVar10 = 0;
      uVar9 = (ulong)(1 << (ulong)(uVar6 & 0x1f));
      if (uVar6 == 0) {
        uVar7 = 1;
LAB_00425424:
        piVar12 = (int *)(lVar5 + uVar7 * 0x20 + -0x14);
        do {
          uVar7 = uVar7 - 1;
          if (*piVar12 != 0) {
            iVar10 = iVar10 + 1;
          }
          piVar12 = piVar12 + -8;
        } while (uVar7 != 0);
      }
      else {
        iVar11 = 0;
        uVar7 = uVar9 & 1;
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
        if ((uVar9 & 0xfffffffffffffffe) != uVar9) goto LAB_00425424;
      }
      FUN_00423c0c(param_1,param_2,*(undefined4 *)(param_2 + 8),iVar10 + 1);
      uVar6 = (uint)param_2[7];
      lVar5 = *(long *)(param_2 + 0x18);
      lVar4 = lVar5 + (ulong)(uVar3 & (-1 << (ulong)(uVar6 & 0x1f) ^ 0xffffffffU)) * 0x20;
    } while (*(int *)(lVar4 + 0xc) != 0 || lVar4 == DAT_00881248);
  }
LAB_00425490:
  *(undefined8 *)(lVar4 + 0x10) = *param_3;
  *(undefined4 *)(lVar4 + 0x18) = *(undefined4 *)(param_3 + 1);
  *(uint *)(lVar4 + 0x1c) =
       *(uint *)(lVar4 + 0x1c) & 0xfffffff0 | *(uint *)((long)param_3 + 0xc) & 0xf;
  if ((((4 < *(int *)((long)param_3 + 0xc)) && (*(int *)((long)param_3 + 0xc) != 0x7f)) &&
      ((*param_2 >> 2 & 1) != 0)) && ((*(byte *)*param_3 & 3) != 0)) {
    FUN_0041f084(param_1,param_2);
  }
  return lVar4;
}

