// function: FUN_0079bdb8
// address: 0x79bdb8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_0079bdb8(uint *param_1,uint *param_2,long *param_3,long param_4,uint param_5)

{
  ulong uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  bool bVar7;
  ulong uVar8;
  uint *puVar9;
  long lVar10;
  ulong uVar11;
  uint *puVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  uint *puVar17;
  long lVar18;
  long lVar19;
  uint *puVar20;
  uint uVar21;
  long lVar22;
  uint uVar23;
  uint *puVar24;
  
  do {
    puVar12 = param_1;
LAB_0079bdf0:
    param_1 = puVar12;
    uVar14 = (long)param_2 - (long)param_1 >> 2;
    if (uVar14 - 2 == 0 || (long)uVar14 < 2) {
      if (uVar14 < 2) {
        return;
      }
      if (uVar14 == 2) {
        uVar5 = param_2[-1];
        uVar13 = *param_1;
        uVar23 = *(uint *)(*(long *)(*param_3 + 0x130) + (ulong)uVar5 * 0x50 + 0x38);
        uVar21 = *(uint *)(*(long *)(*param_3 + 0x130) + (ulong)uVar13 * 0x50 + 0x38);
        bVar2 = uVar5 < uVar13;
        if (uVar23 != uVar21) {
          bVar2 = uVar21 < uVar23;
        }
        if (!bVar2) {
          return;
        }
        *param_1 = uVar5;
        param_2[-1] = uVar13;
        return;
      }
    }
    else {
      if (uVar14 == 3) {
        uVar13 = *param_1;
        uVar23 = param_1[1];
        uVar4 = param_2[-1];
        lVar10 = *(long *)(*param_3 + 0x130);
        lVar18 = lVar10 + (ulong)uVar13 * 0x50;
        uVar21 = *(uint *)(lVar10 + (ulong)uVar23 * 0x50 + 0x38);
        uVar5 = *(uint *)(lVar18 + 0x38);
        uVar3 = *(uint *)(lVar10 + (ulong)uVar4 * 0x50 + 0x38);
        bVar2 = uVar23 < uVar13;
        if (uVar21 != uVar5) {
          bVar2 = uVar5 < uVar21;
        }
        bVar7 = uVar4 < uVar23;
        if (uVar3 != uVar21) {
          bVar7 = uVar21 < uVar3;
        }
        if (bVar2) {
          if (bVar7) {
            *param_1 = uVar4;
          }
          else {
            *param_1 = uVar23;
            param_1[1] = uVar13;
            uVar5 = param_2[-1];
            uVar23 = *(uint *)(lVar18 + 0x38);
            uVar21 = *(uint *)(lVar10 + (ulong)uVar5 * 0x50 + 0x38);
            bVar2 = uVar5 < uVar13;
            if (uVar21 != uVar23) {
              bVar2 = uVar23 < uVar21;
            }
            if (!bVar2) {
              return;
            }
            param_1[1] = uVar5;
          }
          param_2[-1] = uVar13;
          return;
        }
        if (!bVar7) {
          return;
        }
        param_1[1] = uVar4;
        param_2[-1] = uVar23;
        uVar13 = *param_1;
        uVar23 = param_1[1];
        uVar21 = *(uint *)(lVar10 + (ulong)uVar23 * 0x50 + 0x38);
        uVar5 = *(uint *)(lVar10 + (ulong)uVar13 * 0x50 + 0x38);
        bVar2 = uVar23 < uVar13;
        if (uVar21 != uVar5) {
          bVar2 = uVar5 < uVar21;
        }
        if (!bVar2) {
          return;
        }
        *param_1 = uVar23;
        param_1[1] = uVar13;
        return;
      }
      if (uVar14 == 4) {
        FUN_0079d2d4(param_1,param_1 + 1,param_1 + 2,param_2 + -1,*(undefined8 *)(*param_3 + 0x130))
        ;
        return;
      }
      if (uVar14 == 5) {
        FUN_0079d2d4(param_1,param_1 + 1,param_1 + 2,param_1 + 3,*(undefined8 *)(*param_3 + 0x130));
        uVar5 = param_2[-1];
        uVar13 = param_1[3];
        lVar10 = *(long *)(*param_3 + 0x130);
        uVar23 = *(uint *)(lVar10 + (ulong)uVar5 * 0x50 + 0x38);
        uVar21 = *(uint *)(lVar10 + (ulong)uVar13 * 0x50 + 0x38);
        bVar2 = uVar5 < uVar13;
        if (uVar23 != uVar21) {
          bVar2 = uVar21 < uVar23;
        }
        if (!bVar2) {
          return;
        }
        param_1[3] = uVar5;
        param_2[-1] = uVar13;
        uVar13 = param_1[2];
        uVar23 = param_1[3];
        lVar18 = lVar10 + (ulong)uVar23 * 0x50;
        uVar21 = *(uint *)(lVar10 + (ulong)uVar13 * 0x50 + 0x38);
        bVar2 = uVar23 < uVar13;
        if (*(uint *)(lVar18 + 0x38) != uVar21) {
          bVar2 = uVar21 < *(uint *)(lVar18 + 0x38);
        }
        if (!bVar2) {
          return;
        }
        uVar21 = param_1[1];
        param_1[2] = uVar23;
        param_1[3] = uVar13;
        uVar13 = *(uint *)(lVar10 + (ulong)uVar21 * 0x50 + 0x38);
        bVar2 = uVar23 < uVar21;
        if (*(uint *)(lVar18 + 0x38) != uVar13) {
          bVar2 = uVar13 < *(uint *)(lVar18 + 0x38);
        }
        if (!bVar2) {
          return;
        }
        uVar13 = *param_1;
        param_1[1] = uVar23;
        param_1[2] = uVar21;
        uVar21 = *(uint *)(lVar10 + (ulong)uVar13 * 0x50 + 0x38);
        bVar2 = uVar23 < uVar13;
        if (*(uint *)(lVar18 + 0x38) != uVar21) {
          bVar2 = uVar21 < *(uint *)(lVar18 + 0x38);
        }
        if (!bVar2) {
          return;
        }
        *param_1 = uVar23;
        param_1[1] = uVar13;
        return;
      }
    }
    if ((long)uVar14 < 0x18) {
      if ((param_5 & 1) == 0) {
        if (param_1 == param_2) {
          return;
        }
        if (param_1 + 1 == param_2) {
          return;
        }
        lVar10 = *(long *)(*param_3 + 0x130);
        puVar12 = param_1 + 1;
        do {
          puVar9 = puVar12;
          uVar13 = *param_1;
          uVar23 = param_1[1];
          lVar18 = lVar10 + (ulong)uVar23 * 0x50;
          uVar21 = *(uint *)(lVar10 + (ulong)uVar13 * 0x50 + 0x38);
          uVar5 = *(uint *)(lVar18 + 0x38);
          bVar2 = uVar23 < uVar13;
          if (uVar5 != uVar21) {
            bVar2 = uVar21 < uVar5;
          }
          if (bVar2) {
            puVar12 = puVar9;
            do {
              *puVar12 = uVar13;
              uVar13 = puVar12[-2];
              puVar12 = puVar12 + -1;
              uVar21 = *(uint *)(lVar18 + 0x38);
              uVar5 = *(uint *)(lVar10 + (ulong)uVar13 * 0x50 + 0x38);
              bVar2 = uVar23 < uVar13;
              if (uVar21 != uVar5) {
                bVar2 = uVar5 < uVar21;
              }
            } while (bVar2);
            *puVar12 = uVar23;
          }
          puVar12 = puVar9 + 1;
          param_1 = puVar9;
        } while (puVar9 + 1 != param_2);
        return;
      }
      if (param_1 == param_2) {
        return;
      }
      if (param_1 + 1 == param_2) {
        return;
      }
      lVar18 = *(long *)(*param_3 + 0x130);
      lVar10 = 4;
      puVar12 = param_1;
      puVar9 = param_1 + 1;
      break;
    }
    if (param_4 == 0) {
      if (param_1 == param_2) {
        return;
      }
      uVar11 = uVar14 - 2 >> 1;
      lVar10 = *param_3;
      uVar8 = uVar11;
      goto LAB_0079c9b8;
    }
    uVar23 = param_2[-1];
    lVar10 = *(long *)(*param_3 + 0x130);
    puVar12 = param_1 + (uVar14 >> 1);
    uVar13 = *(uint *)(lVar10 + (ulong)uVar23 * 0x50 + 0x38);
    if (uVar14 < 0x81) {
      uVar21 = *param_1;
      uVar5 = *puVar12;
      lVar18 = lVar10 + (ulong)uVar5 * 0x50;
      uVar3 = *(uint *)(lVar10 + (ulong)uVar21 * 0x50 + 0x38);
      uVar4 = *(uint *)(lVar18 + 0x38);
      bVar2 = uVar21 < uVar5;
      if (uVar3 != uVar4) {
        bVar2 = uVar4 < uVar3;
      }
      bVar7 = uVar23 < uVar21;
      if (uVar13 != uVar3) {
        bVar7 = uVar3 < uVar13;
      }
      if (bVar2) {
        if (bVar7) {
          *puVar12 = uVar23;
        }
        else {
          *puVar12 = uVar21;
          *param_1 = uVar5;
          uVar21 = param_2[-1];
          uVar13 = *(uint *)(lVar18 + 0x38);
          uVar23 = *(uint *)(lVar10 + (ulong)uVar21 * 0x50 + 0x38);
          bVar2 = uVar21 < uVar5;
          if (uVar23 != uVar13) {
            bVar2 = uVar13 < uVar23;
          }
          if (!bVar2) goto LAB_0079c0e4;
          *param_1 = uVar21;
        }
        param_2[-1] = uVar5;
      }
      else if (bVar7) {
        *param_1 = uVar23;
        param_2[-1] = uVar21;
        uVar23 = *param_1;
        uVar13 = *puVar12;
        uVar21 = *(uint *)(lVar10 + (ulong)uVar23 * 0x50 + 0x38);
        uVar5 = *(uint *)(lVar10 + (ulong)uVar13 * 0x50 + 0x38);
        bVar2 = uVar23 < uVar13;
        if (uVar21 != uVar5) {
          bVar2 = uVar5 < uVar21;
        }
        if (bVar2) {
          *puVar12 = uVar23;
          *param_1 = uVar13;
          goto joined_r0x0079c2e8;
        }
      }
LAB_0079c0e4:
      uVar13 = *param_1;
    }
    else {
      uVar21 = *puVar12;
      uVar5 = *param_1;
      lVar18 = lVar10 + (ulong)uVar5 * 0x50;
      uVar3 = *(uint *)(lVar10 + (ulong)uVar21 * 0x50 + 0x38);
      uVar4 = *(uint *)(lVar18 + 0x38);
      bVar2 = uVar21 < uVar5;
      if (uVar3 != uVar4) {
        bVar2 = uVar4 < uVar3;
      }
      bVar7 = uVar23 < uVar21;
      if (uVar13 != uVar3) {
        bVar7 = uVar3 < uVar13;
      }
      if (bVar2) {
        if (bVar7) {
          *param_1 = uVar23;
        }
        else {
          *param_1 = uVar21;
          *puVar12 = uVar5;
          uVar21 = param_2[-1];
          uVar13 = *(uint *)(lVar18 + 0x38);
          uVar23 = *(uint *)(lVar10 + (ulong)uVar21 * 0x50 + 0x38);
          bVar2 = uVar21 < uVar5;
          if (uVar23 != uVar13) {
            bVar2 = uVar13 < uVar23;
          }
          if (!bVar2) goto LAB_0079bff4;
          *puVar12 = uVar21;
        }
        param_2[-1] = uVar5;
      }
      else if (bVar7) {
        *puVar12 = uVar23;
        param_2[-1] = uVar21;
        uVar13 = *puVar12;
        uVar23 = *param_1;
        uVar21 = *(uint *)(lVar10 + (ulong)uVar13 * 0x50 + 0x38);
        uVar5 = *(uint *)(lVar10 + (ulong)uVar23 * 0x50 + 0x38);
        bVar2 = uVar13 < uVar23;
        if (uVar21 != uVar5) {
          bVar2 = uVar5 < uVar21;
        }
        if (bVar2) {
          *param_1 = uVar13;
          *puVar12 = uVar23;
        }
      }
LAB_0079bff4:
      uVar3 = puVar12[-1];
      uVar13 = param_1[1];
      uVar4 = param_2[-2];
      lVar18 = lVar10 + (ulong)uVar13 * 0x50;
      uVar23 = *(uint *)(lVar10 + (ulong)uVar3 * 0x50 + 0x38);
      uVar21 = *(uint *)(lVar18 + 0x38);
      uVar5 = *(uint *)(lVar10 + (ulong)uVar4 * 0x50 + 0x38);
      bVar2 = uVar3 < uVar13;
      if (uVar23 != uVar21) {
        bVar2 = uVar21 < uVar23;
      }
      bVar7 = uVar4 < uVar3;
      if (uVar5 != uVar23) {
        bVar7 = uVar23 < uVar5;
      }
      if (bVar2) {
        if (bVar7) {
          param_1[1] = uVar4;
        }
        else {
          param_1[1] = uVar3;
          puVar12[-1] = uVar13;
          uVar5 = param_2[-2];
          uVar23 = *(uint *)(lVar18 + 0x38);
          uVar21 = *(uint *)(lVar10 + (ulong)uVar5 * 0x50 + 0x38);
          bVar2 = uVar5 < uVar13;
          if (uVar21 != uVar23) {
            bVar2 = uVar23 < uVar21;
          }
          if (!bVar2) goto LAB_0079c134;
          puVar12[-1] = uVar5;
        }
        param_2[-2] = uVar13;
      }
      else if (bVar7) {
        puVar12[-1] = uVar4;
        param_2[-2] = uVar3;
        uVar5 = puVar12[-1];
        uVar13 = param_1[1];
        uVar23 = *(uint *)(lVar10 + (ulong)uVar5 * 0x50 + 0x38);
        uVar21 = *(uint *)(lVar10 + (ulong)uVar13 * 0x50 + 0x38);
        bVar2 = uVar5 < uVar13;
        if (uVar23 != uVar21) {
          bVar2 = uVar21 < uVar23;
        }
        if (bVar2) {
          param_1[1] = uVar5;
          puVar12[-1] = uVar13;
        }
      }
LAB_0079c134:
      uVar13 = puVar12[1];
      uVar23 = param_1[2];
      uVar4 = param_2[-3];
      lVar18 = lVar10 + (ulong)uVar23 * 0x50;
      uVar21 = *(uint *)(lVar10 + (ulong)uVar13 * 0x50 + 0x38);
      uVar5 = *(uint *)(lVar18 + 0x38);
      uVar3 = *(uint *)(lVar10 + (ulong)uVar4 * 0x50 + 0x38);
      bVar2 = uVar13 < uVar23;
      if (uVar21 != uVar5) {
        bVar2 = uVar5 < uVar21;
      }
      bVar7 = uVar4 < uVar13;
      if (uVar3 != uVar21) {
        bVar7 = uVar21 < uVar3;
      }
      if (bVar2) {
        if (bVar7) {
          param_1[2] = uVar4;
        }
        else {
          param_1[2] = uVar13;
          puVar12[1] = uVar23;
          uVar5 = param_2[-3];
          uVar13 = *(uint *)(lVar18 + 0x38);
          uVar21 = *(uint *)(lVar10 + (ulong)uVar5 * 0x50 + 0x38);
          bVar2 = uVar5 < uVar23;
          if (uVar21 != uVar13) {
            bVar2 = uVar13 < uVar21;
          }
          if (!bVar2) goto LAB_0079c224;
          puVar12[1] = uVar5;
        }
        param_2[-3] = uVar23;
      }
      else if (bVar7) {
        puVar12[1] = uVar4;
        param_2[-3] = uVar13;
        uVar13 = puVar12[1];
        uVar23 = param_1[2];
        uVar21 = *(uint *)(lVar10 + (ulong)uVar13 * 0x50 + 0x38);
        uVar5 = *(uint *)(lVar10 + (ulong)uVar23 * 0x50 + 0x38);
        bVar2 = uVar13 < uVar23;
        if (uVar21 != uVar5) {
          bVar2 = uVar5 < uVar21;
        }
        if (bVar2) {
          param_1[2] = uVar13;
          puVar12[1] = uVar23;
        }
      }
LAB_0079c224:
      uVar13 = puVar12[-1];
      uVar23 = *puVar12;
      uVar21 = puVar12[1];
      lVar18 = lVar10 + (ulong)uVar13 * 0x50;
      uVar5 = *(uint *)(lVar10 + (ulong)uVar23 * 0x50 + 0x38);
      lVar19 = lVar10 + (ulong)uVar21 * 0x50;
      bVar2 = uVar23 < uVar13;
      if (uVar5 != *(uint *)(lVar18 + 0x38)) {
        bVar2 = *(uint *)(lVar18 + 0x38) < uVar5;
      }
      bVar7 = uVar21 < uVar23;
      if (*(uint *)(lVar19 + 0x38) != uVar5) {
        bVar7 = uVar5 < *(uint *)(lVar19 + 0x38);
      }
      if (bVar2) {
        if (bVar7) {
          puVar12[1] = uVar13;
          puVar12[-1] = uVar21;
          uVar13 = *param_1;
          *param_1 = uVar23;
          *puVar12 = uVar13;
          uVar13 = *param_1;
        }
        else {
          puVar12[-1] = uVar23;
          *puVar12 = uVar13;
          bVar2 = uVar21 < uVar13;
          if (*(uint *)(lVar19 + 0x38) != *(uint *)(lVar18 + 0x38)) {
            bVar2 = *(uint *)(lVar18 + 0x38) < *(uint *)(lVar19 + 0x38);
          }
          if (bVar2) {
            *puVar12 = uVar21;
            puVar12[1] = uVar13;
            goto LAB_0079c31c;
          }
LAB_0079c320:
          uVar23 = *param_1;
          *param_1 = uVar13;
          *puVar12 = uVar23;
          uVar13 = *param_1;
        }
      }
      else if (bVar7) {
        *puVar12 = uVar21;
        puVar12[1] = uVar23;
        bVar2 = uVar21 < uVar13;
        if (*(uint *)(lVar19 + 0x38) != *(uint *)(lVar18 + 0x38)) {
          bVar2 = *(uint *)(lVar18 + 0x38) < *(uint *)(lVar19 + 0x38);
        }
        if (!bVar2) {
LAB_0079c31c:
          uVar13 = uVar21;
          goto LAB_0079c320;
        }
        puVar12[-1] = uVar21;
        *puVar12 = uVar13;
        uVar23 = *param_1;
        *param_1 = uVar13;
        *puVar12 = uVar23;
        uVar13 = *param_1;
      }
      else {
        uVar13 = *param_1;
        *param_1 = uVar23;
        *puVar12 = uVar13;
        uVar13 = *param_1;
      }
    }
joined_r0x0079c2e8:
    if ((param_5 & 1) == 0) {
      lVar18 = lVar10 + (ulong)uVar13 * 0x50;
      uVar23 = *(uint *)(lVar10 + (ulong)param_1[-1] * 0x50 + 0x38);
      uVar21 = *(uint *)(lVar18 + 0x38);
      bVar2 = param_1[-1] < uVar13;
      if (uVar23 != uVar21) {
        bVar2 = uVar21 < uVar23;
      }
      if (!bVar2) {
        uVar23 = *(uint *)(lVar10 + (ulong)param_2[-1] * 0x50 + 0x38);
        bVar2 = uVar13 < param_2[-1];
        if (uVar21 != uVar23) {
          bVar2 = uVar23 < uVar21;
        }
        puVar12 = param_1;
        if (bVar2) {
          do {
            puVar12 = puVar12 + 1;
            uVar23 = *(uint *)(lVar10 + (ulong)*puVar12 * 0x50 + 0x38);
            bVar2 = uVar13 < *puVar12;
            if (uVar21 != uVar23) {
              bVar2 = uVar23 < uVar21;
            }
          } while (!bVar2);
        }
        else {
          do {
            puVar12 = puVar12 + 1;
            if (param_2 <= puVar12) break;
            uVar23 = *(uint *)(lVar10 + (ulong)*puVar12 * 0x50 + 0x38);
            bVar2 = uVar13 < *puVar12;
            if (uVar21 != uVar23) {
              bVar2 = uVar23 < uVar21;
            }
          } while (!bVar2);
        }
        puVar9 = param_2;
        if (puVar12 < param_2) {
          do {
            puVar9 = puVar9 + -1;
            uVar23 = *(uint *)(lVar10 + (ulong)*puVar9 * 0x50 + 0x38);
            bVar2 = uVar13 < *puVar9;
            if (uVar21 != uVar23) {
              bVar2 = uVar23 < uVar21;
            }
          } while (bVar2);
        }
        if (puVar12 < puVar9) {
          uVar23 = *puVar12;
          uVar21 = *puVar9;
          do {
            *puVar12 = uVar21;
            *puVar9 = uVar23;
            uVar5 = *(uint *)(lVar18 + 0x38);
            do {
              puVar12 = puVar12 + 1;
              uVar23 = *puVar12;
              uVar21 = *(uint *)(lVar10 + (ulong)uVar23 * 0x50 + 0x38);
              bVar2 = uVar13 < uVar23;
              if (uVar5 != uVar21) {
                bVar2 = uVar21 < uVar5;
              }
            } while (!bVar2);
            do {
              puVar9 = puVar9 + -1;
              uVar21 = *puVar9;
              uVar3 = *(uint *)(lVar10 + (ulong)uVar21 * 0x50 + 0x38);
              bVar2 = uVar13 < uVar21;
              if (uVar5 != uVar3) {
                bVar2 = uVar3 < uVar5;
              }
            } while (bVar2);
          } while (puVar12 < puVar9);
        }
        puVar9 = puVar12 + -1;
        if (param_1 != puVar9) {
          *param_1 = *puVar9;
        }
        param_5 = 0;
        *puVar9 = uVar13;
        param_4 = param_4 + -1;
        goto LAB_0079bdf0;
      }
    }
    param_4 = param_4 + -1;
    lVar18 = *(long *)(*param_3 + 0x130);
    lVar19 = lVar18 + (ulong)uVar13 * 0x50;
    uVar23 = *(uint *)(lVar19 + 0x38);
    lVar10 = 0;
    do {
      lVar22 = lVar10 + 4;
      uVar21 = *(uint *)((long)param_1 + lVar10 + 4);
      uVar5 = *(uint *)(lVar18 + (ulong)uVar21 * 0x50 + 0x38);
      bVar2 = uVar21 < uVar13;
      if (uVar5 != uVar23) {
        bVar2 = uVar23 < uVar5;
      }
      lVar10 = lVar22;
    } while (bVar2);
    puVar12 = (uint *)((long)param_1 + lVar22);
    puVar9 = param_2;
    if (lVar22 == 4) {
      do {
        if (puVar9 <= puVar12) break;
        puVar9 = puVar9 + -1;
        uVar5 = *(uint *)(lVar18 + (ulong)*puVar9 * 0x50 + 0x38);
        bVar2 = *puVar9 < uVar13;
        if (uVar5 != uVar23) {
          bVar2 = uVar23 < uVar5;
        }
      } while (!bVar2);
    }
    else {
      do {
        puVar9 = puVar9 + -1;
        uVar5 = *(uint *)(lVar18 + (ulong)*puVar9 * 0x50 + 0x38);
        bVar2 = *puVar9 < uVar13;
        if (uVar5 != uVar23) {
          bVar2 = uVar23 < uVar5;
        }
      } while (!bVar2);
    }
    if (puVar12 < puVar9) {
      uVar23 = *puVar9;
      puVar17 = puVar12;
      puVar20 = puVar9;
      do {
        *puVar17 = uVar23;
        *puVar20 = uVar21;
        uVar5 = *(uint *)(lVar19 + 0x38);
        do {
          puVar24 = puVar17;
          puVar17 = puVar24 + 1;
          uVar21 = *puVar17;
          uVar23 = *(uint *)(lVar18 + (ulong)uVar21 * 0x50 + 0x38);
          bVar2 = uVar21 < uVar13;
          if (uVar23 != uVar5) {
            bVar2 = uVar5 < uVar23;
          }
        } while (bVar2);
        do {
          puVar20 = puVar20 + -1;
          uVar23 = *puVar20;
          uVar3 = *(uint *)(lVar18 + (ulong)uVar23 * 0x50 + 0x38);
          bVar2 = uVar23 < uVar13;
          if (uVar3 != uVar5) {
            bVar2 = uVar5 < uVar3;
          }
        } while (!bVar2);
      } while (puVar17 < puVar20);
    }
    else {
      puVar24 = puVar12 + -1;
    }
    if (param_1 != puVar24) {
      *param_1 = *puVar24;
    }
    *puVar24 = uVar13;
    if (puVar12 < puVar9) goto LAB_0079c504;
    uVar14 = FUN_0079cde0(param_1,puVar24,param_3);
    uVar8 = FUN_0079cde0(puVar24 + 1,param_2,param_3);
    if ((uVar8 & 1) == 0) goto code_r0x0079c500;
    param_2 = puVar24;
    if ((uVar14 & 1) != 0) {
      return;
    }
  } while( true );
LAB_0079c908:
  uVar13 = *puVar12;
  uVar23 = puVar12[1];
  lVar19 = lVar18 + (ulong)uVar23 * 0x50;
  uVar21 = *(uint *)(lVar18 + (ulong)uVar13 * 0x50 + 0x38);
  uVar5 = *(uint *)(lVar19 + 0x38);
  bVar2 = uVar23 < uVar13;
  if (uVar5 != uVar21) {
    bVar2 = uVar21 < uVar5;
  }
  if (bVar2) {
    lVar22 = lVar10;
    do {
      lVar6 = lVar22 + -4;
      *(uint *)((long)param_1 + lVar22) = uVar13;
      if (lVar6 == 0) {
        puVar12 = param_1;
        goto LAB_0079c8f4;
      }
      uVar21 = *(uint *)(lVar19 + 0x38);
      uVar13 = *(uint *)((long)param_1 + lVar22 + -8);
      uVar5 = *(uint *)(lVar18 + (ulong)uVar13 * 0x50 + 0x38);
      bVar2 = uVar23 < uVar13;
      if (uVar21 != uVar5) {
        bVar2 = uVar5 < uVar21;
      }
      lVar22 = lVar6;
    } while (bVar2);
    puVar12 = (uint *)((long)param_1 + lVar6);
LAB_0079c8f4:
    *puVar12 = uVar23;
  }
  puVar24 = puVar9 + 1;
  lVar10 = lVar10 + 4;
  puVar12 = puVar9;
  puVar9 = puVar24;
  if (puVar24 == param_2) {
    return;
  }
  goto LAB_0079c908;
LAB_0079c9b8:
  do {
    if ((long)uVar8 <= (long)uVar11) {
      uVar16 = (uVar8 & 0x3fffffffffffffff) << 1 | 1;
      uVar1 = uVar8 * 2 + 2;
      puVar12 = param_1 + uVar16;
      uVar13 = *puVar12;
      if ((long)uVar1 < (long)uVar14) {
        lVar18 = *(long *)(lVar10 + 0x130);
        uVar5 = puVar12[1];
        uVar23 = *(uint *)(lVar18 + (ulong)uVar13 * 0x50 + 0x38);
        uVar21 = *(uint *)(lVar18 + (ulong)uVar5 * 0x50 + 0x38);
        bVar2 = uVar13 < uVar5;
        if (uVar23 != uVar21) {
          bVar2 = uVar21 < uVar23;
        }
        puVar9 = puVar12 + 1;
        if (!bVar2) {
          uVar1 = uVar16;
          puVar9 = puVar12;
          uVar5 = uVar13;
        }
        uVar13 = uVar5;
        puVar12 = puVar9;
        uVar16 = uVar1;
      }
      else {
        lVar18 = *(long *)(lVar10 + 0x130);
      }
      uVar23 = param_1[uVar8];
      uVar21 = *(uint *)(lVar18 + (ulong)uVar13 * 0x50 + 0x38);
      lVar19 = lVar18 + (ulong)uVar23 * 0x50;
      uVar5 = *(uint *)(lVar19 + 0x38);
      bVar2 = uVar13 < uVar23;
      if (uVar21 != uVar5) {
        bVar2 = uVar5 < uVar21;
      }
      puVar9 = param_1 + uVar8;
      if (!bVar2) {
        do {
          puVar24 = puVar12;
          *puVar9 = uVar13;
          if ((long)uVar11 < (long)uVar16) break;
          uVar15 = uVar16 << 1 | 1;
          puVar12 = param_1 + uVar15;
          uVar1 = uVar16 * 2 + 2;
          uVar13 = *puVar12;
          if ((long)uVar1 < (long)uVar14) {
            uVar3 = puVar12[1];
            uVar21 = *(uint *)(lVar18 + (ulong)uVar13 * 0x50 + 0x38);
            uVar5 = *(uint *)(lVar18 + (ulong)uVar3 * 0x50 + 0x38);
            bVar2 = uVar5 < uVar21;
            if (uVar21 == uVar5) {
              bVar2 = uVar13 < uVar3;
            }
            if (bVar2) {
              uVar15 = uVar1;
              puVar12 = puVar12 + 1;
              uVar13 = uVar3;
            }
          }
          uVar21 = *(uint *)(lVar19 + 0x38);
          uVar5 = *(uint *)(lVar18 + (ulong)uVar13 * 0x50 + 0x38);
          bVar2 = uVar21 < uVar5;
          if (uVar5 == uVar21) {
            bVar2 = uVar13 < uVar23;
          }
          puVar9 = puVar24;
          uVar16 = uVar15;
        } while (!bVar2);
        *puVar24 = uVar23;
        lVar10 = *param_3;
      }
    }
    bVar2 = uVar8 != 0;
    uVar8 = uVar8 - 1;
  } while (bVar2);
  do {
    uVar13 = *param_1;
    lVar10 = *param_3;
    uVar11 = uVar14 - 2 >> 1;
    puVar12 = param_1;
    uVar8 = 0;
    do {
      while( true ) {
        uVar16 = uVar8 << 1 | 1;
        uVar1 = uVar8 * 2 + 2;
        puVar9 = puVar12 + uVar8 + 1;
        uVar23 = *puVar9;
        if ((long)uVar1 < (long)uVar14) break;
LAB_0079cb48:
        *puVar12 = uVar23;
        puVar12 = puVar9;
        uVar8 = uVar16;
        if ((long)uVar11 < (long)uVar16) goto LAB_0079cbd0;
      }
      puVar24 = puVar12 + uVar8 + 2;
      uVar3 = *puVar24;
      uVar21 = *(uint *)(*(long *)(lVar10 + 0x130) + (ulong)uVar23 * 0x50 + 0x38);
      uVar5 = *(uint *)(*(long *)(lVar10 + 0x130) + (ulong)uVar3 * 0x50 + 0x38);
      bVar2 = uVar5 < uVar21;
      if (uVar21 == uVar5) {
        bVar2 = uVar23 < uVar3;
      }
      if (!bVar2) goto LAB_0079cb48;
      *puVar12 = uVar3;
      puVar12 = puVar24;
      puVar9 = puVar24;
      uVar8 = uVar1;
    } while ((long)uVar1 <= (long)uVar11);
LAB_0079cbd0:
    param_2 = param_2 + -1;
    if (puVar9 == param_2) {
      *puVar9 = uVar13;
    }
    else {
      lVar10 = (long)puVar9 + (4 - (long)param_1) >> 2;
      *puVar9 = *param_2;
      *param_2 = uVar13;
      if (1 < lVar10) {
        uVar8 = lVar10 - 2U >> 1;
        uVar13 = *puVar9;
        lVar10 = *(long *)(*param_3 + 0x130);
        lVar18 = lVar10 + (ulong)uVar13 * 0x50;
        uVar23 = param_1[uVar8];
        uVar21 = *(uint *)(lVar18 + 0x38);
        uVar5 = *(uint *)(lVar10 + (ulong)uVar23 * 0x50 + 0x38);
        bVar2 = uVar23 < uVar13;
        if (uVar5 != uVar21) {
          bVar2 = uVar21 < uVar5;
        }
        puVar12 = param_1 + uVar8;
        if (bVar2) {
          do {
            puVar24 = puVar12;
            *puVar9 = uVar23;
            if (uVar8 == 0) break;
            uVar21 = *(uint *)(lVar18 + 0x38);
            uVar8 = uVar8 - 1 >> 1;
            uVar23 = param_1[uVar8];
            uVar5 = *(uint *)(lVar10 + (ulong)uVar23 * 0x50 + 0x38);
            bVar2 = uVar23 < uVar13;
            if (uVar5 != uVar21) {
              bVar2 = uVar21 < uVar5;
            }
            puVar9 = puVar24;
            puVar12 = param_1 + uVar8;
          } while (bVar2);
          *puVar24 = uVar13;
        }
      }
    }
    bVar2 = (long)uVar14 < 3;
    uVar14 = uVar14 - 1;
    if (bVar2) {
      return;
    }
  } while( true );
code_r0x0079c500:
  puVar12 = puVar24 + 1;
  if ((uVar14 & 1) == 0) {
LAB_0079c504:
    FUN_0079bdb8(param_1,puVar24,param_3,param_4,param_5 & 1);
    param_5 = 0;
    puVar12 = puVar24 + 1;
  }
  goto LAB_0079bdf0;
}

