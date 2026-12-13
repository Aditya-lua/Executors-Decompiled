// function: FUN_0030e570
// address: 0x30e570
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16] FUN_0030e570(int *param_1,int *param_2)

{
  bool bVar1;
  long lVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  undefined1 auVar15 [16];
  
  uVar8 = *(undefined8 *)param_1;
  lVar9 = 0;
  do {
    lVar2 = lVar9 + 8;
    iVar10 = *(int *)((long)param_1 + lVar9 + 8);
    iVar5 = (int)((ulong)uVar8 >> 0x20);
    iVar7 = (int)uVar8;
    bVar1 = *(int *)((long)param_1 + lVar9 + 0xc) < iVar5;
    if (iVar10 != iVar7) {
      bVar1 = iVar10 < iVar7;
    }
    lVar9 = lVar2;
  } while (bVar1);
  piVar3 = (int *)((long)param_1 + lVar2);
  if (lVar2 == 8) {
    do {
      piVar4 = param_2;
      if (param_2 <= piVar3) break;
      piVar4 = param_2 + -2;
      bVar1 = param_2[-1] < iVar5;
      if (*piVar4 != iVar7) {
        bVar1 = *piVar4 < iVar7;
      }
      param_2 = piVar4;
    } while (!bVar1);
  }
  else {
    do {
      piVar4 = param_2 + -2;
      bVar1 = param_2[-1] < iVar5;
      if (*piVar4 != iVar7) {
        bVar1 = *piVar4 < iVar7;
      }
      param_2 = piVar4;
    } while (!bVar1);
  }
  piVar11 = piVar3;
  if (piVar3 < piVar4) {
    iVar14 = *piVar4;
    piVar12 = piVar4;
    do {
      *piVar11 = iVar14;
      *piVar12 = iVar10;
      iVar10 = piVar11[1];
      piVar11[1] = piVar12[1];
      piVar12[1] = iVar10;
      do {
        piVar6 = piVar11;
        piVar11 = piVar6 + 2;
        iVar10 = *piVar11;
        bVar1 = piVar6[3] < iVar5;
        if (iVar10 != iVar7) {
          bVar1 = iVar10 < iVar7;
        }
        piVar13 = piVar12;
      } while (bVar1);
      do {
        piVar12 = piVar13 + -2;
        iVar14 = *piVar12;
        bVar1 = piVar13[-1] < iVar5;
        if (iVar14 != iVar7) {
          bVar1 = iVar14 < iVar7;
        }
        piVar13 = piVar12;
      } while (!bVar1);
    } while (piVar11 < piVar12);
  }
  else {
    piVar6 = piVar3 + -2;
  }
  if (param_1 != piVar6) {
    *param_1 = piVar11[-2];
    param_1[1] = piVar11[-1];
  }
  *(undefined8 *)piVar6 = uVar8;
  auVar15[8] = piVar4 <= piVar3;
  auVar15._0_8_ = piVar6;
  auVar15._9_7_ = 0;
  return auVar15;
}

