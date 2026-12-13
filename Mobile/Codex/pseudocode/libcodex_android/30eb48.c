// function: FUN_0030eb48
// address: 0x30eb48
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


int * FUN_0030eb48(int *param_1,int *param_2,int *param_3,undefined8 param_4)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  bool bVar4;
  ulong uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  ulong uVar9;
  undefined8 uVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  
  piVar6 = param_3;
  if (param_1 != param_2) {
    lVar14 = (long)param_2 - (long)param_1 >> 3;
    if (1 < lVar14) {
      uVar5 = lVar14 - 2U >> 1;
      piVar6 = param_1 + uVar5 * 2;
      lVar15 = uVar5 + 1;
      do {
        FUN_0030ef24(param_1,param_4,lVar14,piVar6);
        lVar15 = lVar15 + -1;
        piVar6 = piVar6 + -2;
      } while (lVar15 != 0);
    }
    piVar6 = param_2;
    if (param_2 != param_3) {
      if (lVar14 < 2) {
        iVar7 = param_1[1];
        do {
          iVar13 = *piVar6;
          iVar3 = *param_1;
          bVar4 = piVar6[1] < iVar7;
          if (iVar13 != iVar3) {
            bVar4 = iVar13 < iVar3;
          }
          if (bVar4) {
            *piVar6 = iVar3;
            *param_1 = iVar13;
            iVar7 = piVar6[1];
            piVar6[1] = param_1[1];
            param_1[1] = iVar7;
          }
          piVar6 = piVar6 + 2;
        } while (piVar6 != param_3);
      }
      else {
        do {
          iVar7 = *param_1;
          iVar13 = *piVar6;
          bVar4 = piVar6[1] < param_1[1];
          if (iVar13 != iVar7) {
            bVar4 = iVar13 < iVar7;
          }
          if (bVar4) {
            *piVar6 = iVar7;
            *param_1 = iVar13;
            iVar7 = piVar6[1];
            piVar6[1] = param_1[1];
            iVar13 = param_1[2];
            param_1[1] = iVar7;
            if ((long)param_2 - (long)param_1 == 0x10) {
              piVar11 = param_1 + 2;
              uVar5 = 1;
            }
            else {
              iVar3 = param_1[4];
              bVar4 = param_1[3] < param_1[5];
              if (iVar13 != iVar3) {
                bVar4 = iVar13 < iVar3;
              }
              piVar11 = param_1 + 4;
              if (!bVar4) {
                piVar11 = param_1 + 2;
                iVar3 = iVar13;
              }
              iVar13 = iVar3;
              uVar5 = 1;
              if (bVar4) {
                uVar5 = 2;
              }
            }
            bVar4 = piVar11[1] < iVar7;
            if (iVar13 != *param_1) {
              bVar4 = iVar13 < *param_1;
            }
            if (!bVar4) {
              uVar10 = *(undefined8 *)param_1;
              piVar8 = param_1;
              do {
                piVar12 = piVar11;
                *piVar8 = iVar13;
                piVar8[1] = piVar12[1];
                if ((long)(lVar14 - 2U >> 1) < (long)uVar5) break;
                uVar9 = uVar5 << 1 | 1;
                uVar5 = uVar5 * 2 + 2;
                piVar11 = param_1 + uVar9 * 2;
                if ((long)uVar5 < lVar14) {
                  iVar7 = *piVar11;
                  iVar13 = piVar11[2];
                  bVar4 = piVar11[1] < piVar11[3];
                  if (iVar7 != iVar13) {
                    bVar4 = iVar7 < iVar13;
                  }
                  piVar8 = piVar11 + 2;
                  if (!bVar4) {
                    uVar5 = uVar9;
                    piVar8 = piVar11;
                    iVar13 = iVar7;
                  }
                  piVar11 = piVar8;
                }
                else {
                  iVar13 = *piVar11;
                  uVar5 = uVar9;
                }
                bVar4 = piVar11[1] < (int)((ulong)uVar10 >> 0x20);
                if (iVar13 != (int)uVar10) {
                  bVar4 = iVar13 < (int)uVar10;
                }
                piVar8 = piVar12;
              } while (!bVar4);
              *(undefined8 *)piVar12 = uVar10;
            }
          }
          piVar6 = piVar6 + 2;
        } while (piVar6 != param_3);
      }
    }
    if (1 < lVar14) {
      do {
        uVar10 = *(undefined8 *)param_1;
        uVar9 = lVar14 - 2U >> 1;
        piVar11 = param_1;
        uVar5 = 0;
        do {
          while( true ) {
            uVar2 = uVar5 << 1 | 1;
            uVar1 = uVar5 * 2 + 2;
            piVar8 = piVar11 + uVar5 * 2 + 2;
            if (lVar14 <= (long)uVar1) break;
            iVar3 = piVar11[uVar5 * 2 + 4];
            iVar13 = piVar11[uVar5 * 2 + 2];
            bVar4 = SBORROW4(iVar13,iVar3);
            iVar7 = iVar13 - iVar3;
            if (iVar13 == iVar3) {
              bVar4 = SBORROW4(piVar11[uVar5 * 2 + 3],piVar11[uVar5 * 2 + 5]);
              iVar7 = piVar11[uVar5 * 2 + 3] - piVar11[uVar5 * 2 + 5];
            }
            piVar12 = piVar11 + uVar5 * 2 + 4;
            if (iVar7 < 0 == bVar4) {
              uVar1 = uVar2;
              piVar12 = piVar8;
              iVar3 = iVar13;
            }
            piVar8 = piVar12;
            *piVar11 = iVar3;
            piVar11[1] = piVar8[1];
            piVar11 = piVar8;
            uVar5 = uVar1;
            if ((long)uVar9 < (long)uVar1) goto LAB_0030ee74;
          }
          *piVar11 = *piVar8;
          piVar11[1] = piVar11[uVar5 * 2 + 3];
          piVar11 = piVar8;
          uVar5 = uVar2;
        } while ((long)uVar2 <= (long)uVar9);
LAB_0030ee74:
        if (piVar8 == param_2 + -2) {
          *(undefined8 *)piVar8 = uVar10;
        }
        else {
          *piVar8 = param_2[-2];
          lVar15 = (long)piVar8 + (8 - (long)param_1) >> 3;
          piVar8[1] = param_2[-1];
          *(undefined8 *)(param_2 + -2) = uVar10;
          if (1 < lVar15) {
            uVar5 = lVar15 - 2U >> 1;
            piVar11 = param_1 + uVar5 * 2;
            iVar7 = *piVar11;
            bVar4 = piVar11[1] < piVar8[1];
            if (iVar7 != *piVar8) {
              bVar4 = iVar7 < *piVar8;
            }
            if (bVar4) {
              uVar10 = *(undefined8 *)piVar8;
              do {
                piVar12 = piVar11;
                *piVar8 = iVar7;
                piVar8[1] = piVar12[1];
                if (uVar5 == 0) break;
                uVar5 = uVar5 - 1 >> 1;
                piVar11 = param_1 + uVar5 * 2;
                iVar7 = *piVar11;
                bVar4 = piVar11[1] < (int)((ulong)uVar10 >> 0x20);
                if (iVar7 != (int)uVar10) {
                  bVar4 = iVar7 < (int)uVar10;
                }
                piVar8 = piVar12;
              } while (bVar4);
              *(undefined8 *)piVar12 = uVar10;
            }
          }
        }
        bVar4 = 2 < lVar14;
        lVar14 = lVar14 + -1;
        param_2 = param_2 + -2;
      } while (bVar4);
    }
  }
  return piVar6;
}

