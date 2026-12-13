// function: FUN_0030de70
// address: 0x30de70
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0030de70(int *param_1,int *param_2,undefined8 param_3,long param_4,uint param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  long lVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  
LAB_0030dea0:
  do {
    param_4 = -param_4;
    piVar14 = param_1;
    do {
      param_1 = piVar14;
      param_4 = param_4 + 1;
      uVar9 = (long)param_2 - (long)param_1 >> 3;
      if ((long)uVar9 < 3) {
        if (uVar9 < 2) {
          return;
        }
        if (uVar9 == 2) {
          iVar13 = *param_1;
          iVar2 = param_2[-2];
          bVar1 = param_2[-1] < param_1[1];
          if (iVar2 != iVar13) {
            bVar1 = iVar2 < iVar13;
          }
          if (bVar1) {
            *param_1 = iVar2;
            param_2[-2] = iVar13;
            iVar13 = param_1[1];
            param_1[1] = param_2[-1];
            param_2[-1] = iVar13;
            return;
          }
          return;
        }
      }
      else {
        if (uVar9 == 3) {
          FUN_0030e314(param_1,param_1 + 2,param_2 + -2,param_3);
          return;
        }
        if (uVar9 == 4) {
          FUN_0030e314(param_1,param_1 + 2,param_1 + 4,param_3);
          iVar13 = param_1[4];
          iVar2 = param_2[-2];
          bVar1 = param_2[-1] < param_1[5];
          if (iVar2 != iVar13) {
            bVar1 = iVar2 < iVar13;
          }
          if (!bVar1) {
            return;
          }
          param_1[4] = iVar2;
          param_2[-2] = iVar13;
          iVar13 = param_1[5];
          param_1[5] = param_2[-1];
          param_2[-1] = iVar13;
          iVar13 = param_1[3];
          iVar2 = param_1[4];
          iVar5 = param_1[5];
          iVar6 = param_1[2];
          bVar1 = iVar5 < iVar13;
          if (iVar2 != iVar6) {
            bVar1 = iVar2 < iVar6;
          }
          if (!bVar1) {
            return;
          }
          iVar3 = *param_1;
          iVar4 = param_1[1];
          param_1[2] = iVar2;
          param_1[3] = iVar5;
          param_1[4] = iVar6;
          param_1[5] = iVar13;
          bVar1 = iVar5 < iVar4;
          if (iVar2 != iVar3) {
            bVar1 = iVar2 < iVar3;
          }
          if (bVar1) {
            *param_1 = iVar2;
            param_1[1] = iVar5;
            param_1[2] = iVar3;
            param_1[3] = iVar4;
            return;
          }
          return;
        }
        if (uVar9 == 5) {
          FUN_0030e960(param_1,param_1 + 2,param_1 + 4,param_1 + 6,param_2 + -2,param_3);
          return;
        }
      }
      if ((long)uVar9 < 0x18) {
        piVar14 = param_1 + 2;
        if ((param_5 & 1) == 0) {
          if (param_1 == param_2 || piVar14 == param_2) {
            return;
          }
          piVar11 = param_1 + 3;
          do {
            piVar12 = piVar14;
            iVar13 = *param_1;
            bVar1 = param_1[3] < param_1[1];
            if (param_1[2] != iVar13) {
              bVar1 = param_1[2] < iVar13;
            }
            if (bVar1) {
              uVar17 = *(undefined8 *)piVar12;
              piVar14 = piVar11;
              do {
                piVar15 = piVar14;
                piVar15[-1] = iVar13;
                *piVar15 = piVar15[-2];
                iVar13 = piVar15[-5];
                bVar1 = (int)((ulong)uVar17 >> 0x20) < piVar15[-4];
                if (iVar13 != (int)uVar17) {
                  bVar1 = (int)uVar17 < iVar13;
                }
                piVar14 = piVar15 + -2;
              } while (bVar1);
              *(undefined8 *)(piVar15 + -3) = uVar17;
            }
            piVar11 = piVar11 + 2;
            piVar14 = piVar12 + 2;
            param_1 = piVar12;
          } while (piVar12 + 2 != param_2);
          return;
        }
        if (param_1 == param_2 || piVar14 == param_2) {
          return;
        }
        lVar10 = 0;
        piVar11 = param_1;
        goto LAB_0030e1cc;
      }
      if (param_4 == 1) {
        if (param_1 == param_2) {
          return;
        }
        FUN_0030eb48(param_1,param_2,param_2,param_3);
        return;
      }
      piVar14 = param_1 + (uVar9 & 0xfffffffffffffffe);
      if (uVar9 < 0x81) {
        FUN_0030e314(piVar14,param_1,param_2 + -2,param_3);
      }
      else {
        FUN_0030e314(param_1,piVar14,param_2 + -2,param_3);
        FUN_0030e314(param_1 + 2,piVar14 + -2,param_2 + -4,param_3);
        FUN_0030e314(param_1 + 4,piVar14 + 2,param_2 + -6,param_3);
        FUN_0030e314(piVar14 + -2,piVar14,piVar14 + 2,param_3);
        uVar17 = *(undefined8 *)param_1;
        *(undefined8 *)param_1 = *(undefined8 *)piVar14;
        *(undefined8 *)piVar14 = uVar17;
      }
      if ((param_5 & 1) == 0) {
        bVar1 = param_1[-1] < param_1[1];
        if (param_1[-2] != *param_1) {
          bVar1 = param_1[-2] < *param_1;
        }
        if (!bVar1) {
          param_1 = (int *)FUN_0030e43c(param_1,param_2,param_3);
          goto LAB_0030e028;
        }
      }
      auVar18 = FUN_0030e570(param_1,param_2,param_3);
      piVar11 = auVar18._0_8_;
      if ((auVar18._8_8_ & 1) == 0) break;
      uVar9 = FUN_0030e6a8(param_1,piVar11,param_3);
      uVar8 = FUN_0030e6a8(piVar11 + 2,param_2,param_3);
      if ((uVar8 & 1) != 0) {
        param_4 = -param_4;
        param_2 = piVar11;
        if ((uVar9 & 1) != 0) {
          return;
        }
        goto LAB_0030dea0;
      }
      piVar14 = piVar11 + 2;
    } while ((uVar9 & 1) != 0);
    FUN_0030de70(param_1,piVar11,param_3,-param_4,param_5 & 1);
    param_1 = piVar11 + 2;
LAB_0030e028:
    param_5 = 0;
    param_4 = -param_4;
  } while( true );
LAB_0030e1cc:
  piVar12 = piVar14;
  iVar13 = *piVar11;
  bVar1 = piVar11[3] < piVar11[1];
  if (piVar11[2] != iVar13) {
    bVar1 = piVar11[2] < iVar13;
  }
  if (bVar1) {
    uVar17 = *(undefined8 *)piVar12;
    lVar7 = lVar10;
    do {
      lVar16 = lVar7;
      *(int *)((long)param_1 + lVar16 + 8) = iVar13;
      *(undefined4 *)((long)param_1 + lVar16 + 0xc) = *(undefined4 *)((long)param_1 + lVar16 + 4);
      if (lVar16 == 0) {
        piVar14 = param_1;
        goto LAB_0030e1b8;
      }
      iVar13 = *(int *)((long)param_1 + lVar16 + -8);
      bVar1 = (int)((ulong)uVar17 >> 0x20) < *(int *)((long)param_1 + lVar16 + -4);
      if (iVar13 != (int)uVar17) {
        bVar1 = (int)uVar17 < iVar13;
      }
      lVar7 = lVar16 + -8;
    } while (bVar1);
    piVar14 = (int *)((long)param_1 + lVar16);
LAB_0030e1b8:
    *(undefined8 *)piVar14 = uVar17;
  }
  lVar10 = lVar10 + 8;
  piVar14 = piVar12 + 2;
  piVar11 = piVar12;
  if (piVar12 + 2 == param_2) {
    return;
  }
  goto LAB_0030e1cc;
}

