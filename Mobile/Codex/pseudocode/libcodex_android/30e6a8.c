// function: FUN_0030e6a8
// address: 0x30e6a8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_0030e6a8(int *param_1,int *param_2,undefined8 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  long lVar10;
  int iVar11;
  undefined8 uVar12;
  int iVar13;
  long lVar14;
  int *piVar15;
  
  uVar8 = (long)param_2 - (long)param_1 >> 3;
  if ((long)uVar8 < 3) {
    if (uVar8 < 2) {
      return true;
    }
    if (uVar8 == 2) {
      iVar11 = *param_1;
      iVar13 = param_2[-2];
      bVar1 = param_2[-1] < param_1[1];
      if (iVar13 != iVar11) {
        bVar1 = iVar13 < iVar11;
      }
      if (bVar1) {
        *param_1 = iVar13;
        param_2[-2] = iVar11;
        iVar11 = param_1[1];
        param_1[1] = param_2[-1];
        param_2[-1] = iVar11;
        return true;
      }
      return true;
    }
  }
  else {
    if (uVar8 == 3) {
      FUN_0030e314(param_1,param_1 + 2,param_2 + -2,param_3);
      return true;
    }
    if (uVar8 == 4) {
      FUN_0030e314(param_1,param_1 + 2,param_1 + 4,param_3);
      iVar11 = param_1[4];
      iVar13 = param_2[-2];
      bVar1 = param_2[-1] < param_1[5];
      if (iVar13 != iVar11) {
        bVar1 = iVar13 < iVar11;
      }
      if (!bVar1) {
        return true;
      }
      param_1[4] = iVar13;
      param_2[-2] = iVar11;
      iVar11 = param_1[5];
      param_1[5] = param_2[-1];
      param_2[-1] = iVar11;
      iVar11 = param_1[3];
      iVar13 = param_1[4];
      iVar4 = param_1[5];
      iVar5 = param_1[2];
      bVar1 = iVar4 < iVar11;
      if (iVar13 != iVar5) {
        bVar1 = iVar13 < iVar5;
      }
      if (!bVar1) {
        return true;
      }
      iVar2 = *param_1;
      iVar3 = param_1[1];
      param_1[2] = iVar13;
      param_1[3] = iVar4;
      param_1[4] = iVar5;
      param_1[5] = iVar11;
      bVar1 = iVar4 < iVar3;
      if (iVar13 != iVar2) {
        bVar1 = iVar13 < iVar2;
      }
      if (bVar1) {
        param_1[1] = iVar4;
        param_1[2] = iVar2;
        *param_1 = iVar13;
        param_1[3] = iVar3;
        return true;
      }
      return true;
    }
    if (uVar8 == 5) {
      FUN_0030e960(param_1,param_1 + 2,param_1 + 4,param_1 + 6,param_2 + -2);
      return true;
    }
  }
  FUN_0030e314(param_1,param_1 + 2,param_1 + 4,param_3);
  if (param_1 + 6 != param_2) {
    lVar10 = 0;
    iVar11 = 0;
    piVar6 = param_1 + 6;
    piVar15 = param_1 + 4;
    do {
      piVar9 = piVar6;
      iVar13 = *piVar15;
      bVar1 = piVar9[1] < piVar15[1];
      if (*piVar9 != iVar13) {
        bVar1 = *piVar9 < iVar13;
      }
      if (bVar1) {
        uVar12 = *(undefined8 *)piVar9;
        lVar7 = lVar10;
        do {
          lVar14 = lVar7;
          *(int *)((long)param_1 + lVar14 + 0x18) = iVar13;
          *(undefined4 *)((long)param_1 + lVar14 + 0x1c) =
               *(undefined4 *)((long)param_1 + lVar14 + 0x14);
          if (lVar14 == -0x10) {
            *(undefined8 *)param_1 = uVar12;
            goto joined_r0x0030e7d0;
          }
          iVar13 = *(int *)((long)param_1 + lVar14 + 8);
          bVar1 = (int)((ulong)uVar12 >> 0x20) < *(int *)((long)param_1 + lVar14 + 0xc);
          if (iVar13 != (int)uVar12) {
            bVar1 = (int)uVar12 < iVar13;
          }
          lVar7 = lVar14 + -8;
        } while (bVar1);
        *(undefined8 *)((long)param_1 + lVar14 + 0x10) = uVar12;
joined_r0x0030e7d0:
        iVar11 = iVar11 + 1;
        if (iVar11 == 8) {
          return piVar9 + 2 == param_2;
        }
      }
      lVar10 = lVar10 + 8;
      piVar6 = piVar9 + 2;
      piVar15 = piVar9;
    } while (piVar9 + 2 != param_2);
  }
  return true;
}

