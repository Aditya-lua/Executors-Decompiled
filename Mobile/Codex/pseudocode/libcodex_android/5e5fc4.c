// function: FUN_005e5fc4
// address: 0x5e5fc4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint * FUN_005e5fc4(uint *param_1,uint *param_2,uint *param_3,undefined8 param_4)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  bool bVar4;
  ulong uVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  ulong uVar9;
  undefined8 uVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  
  puVar6 = param_3;
  if (param_1 != param_2) {
    lVar14 = (long)param_2 - (long)param_1 >> 3;
    if (1 < lVar14) {
      uVar5 = lVar14 - 2U >> 1;
      puVar6 = param_1 + uVar5 * 2;
      lVar15 = uVar5 + 1;
      do {
        FUN_005e63a0(param_1,param_4,lVar14,puVar6);
        lVar15 = lVar15 + -1;
        puVar6 = puVar6 + -2;
      } while (lVar15 != 0);
    }
    puVar6 = param_2;
    if (param_2 != param_3) {
      if (lVar14 < 2) {
        uVar7 = param_1[1];
        do {
          uVar13 = *puVar6;
          uVar3 = *param_1;
          bVar4 = puVar6[1] < uVar7;
          if (uVar13 != uVar3) {
            bVar4 = uVar13 < uVar3;
          }
          if (bVar4) {
            *puVar6 = uVar3;
            *param_1 = uVar13;
            uVar7 = puVar6[1];
            puVar6[1] = param_1[1];
            param_1[1] = uVar7;
          }
          puVar6 = puVar6 + 2;
        } while (puVar6 != param_3);
      }
      else {
        do {
          uVar7 = *param_1;
          uVar13 = *puVar6;
          bVar4 = puVar6[1] < param_1[1];
          if (uVar13 != uVar7) {
            bVar4 = uVar13 < uVar7;
          }
          if (bVar4) {
            *puVar6 = uVar7;
            *param_1 = uVar13;
            uVar7 = puVar6[1];
            puVar6[1] = param_1[1];
            uVar13 = param_1[2];
            param_1[1] = uVar7;
            if ((long)param_2 - (long)param_1 == 0x10) {
              puVar11 = param_1 + 2;
              uVar5 = 1;
            }
            else {
              uVar3 = param_1[4];
              bVar4 = param_1[3] < param_1[5];
              if (uVar13 != uVar3) {
                bVar4 = uVar13 < uVar3;
              }
              puVar11 = param_1 + 4;
              if (!bVar4) {
                puVar11 = param_1 + 2;
                uVar3 = uVar13;
              }
              uVar13 = uVar3;
              uVar5 = 1;
              if (bVar4) {
                uVar5 = 2;
              }
            }
            bVar4 = puVar11[1] < uVar7;
            if (uVar13 != *param_1) {
              bVar4 = uVar13 < *param_1;
            }
            if (!bVar4) {
              uVar10 = *(undefined8 *)param_1;
              puVar8 = param_1;
              do {
                puVar12 = puVar11;
                *puVar8 = uVar13;
                puVar8[1] = puVar12[1];
                if ((long)(lVar14 - 2U >> 1) < (long)uVar5) break;
                uVar9 = uVar5 << 1 | 1;
                uVar5 = uVar5 * 2 + 2;
                puVar11 = param_1 + uVar9 * 2;
                if ((long)uVar5 < lVar14) {
                  uVar7 = *puVar11;
                  uVar13 = puVar11[2];
                  bVar4 = puVar11[1] < puVar11[3];
                  if (uVar7 != uVar13) {
                    bVar4 = uVar7 < uVar13;
                  }
                  puVar8 = puVar11 + 2;
                  if (!bVar4) {
                    uVar5 = uVar9;
                    puVar8 = puVar11;
                    uVar13 = uVar7;
                  }
                  puVar11 = puVar8;
                }
                else {
                  uVar13 = *puVar11;
                  uVar5 = uVar9;
                }
                bVar4 = puVar11[1] < (uint)((ulong)uVar10 >> 0x20);
                if (uVar13 != (uint)uVar10) {
                  bVar4 = uVar13 < (uint)uVar10;
                }
                puVar8 = puVar12;
              } while (!bVar4);
              *(undefined8 *)puVar12 = uVar10;
            }
          }
          puVar6 = puVar6 + 2;
        } while (puVar6 != param_3);
      }
    }
    if (1 < lVar14) {
      do {
        uVar10 = *(undefined8 *)param_1;
        uVar9 = lVar14 - 2U >> 1;
        puVar11 = param_1;
        uVar5 = 0;
        do {
          while( true ) {
            uVar2 = uVar5 << 1 | 1;
            uVar1 = uVar5 * 2 + 2;
            puVar8 = puVar11 + uVar5 * 2 + 2;
            if (lVar14 <= (long)uVar1) break;
            uVar13 = puVar11[uVar5 * 2 + 4];
            uVar7 = puVar11[uVar5 * 2 + 2];
            bVar4 = uVar13 <= uVar7;
            if (uVar7 == uVar13) {
              bVar4 = puVar11[uVar5 * 2 + 5] <= puVar11[uVar5 * 2 + 3];
            }
            puVar12 = puVar11 + uVar5 * 2 + 4;
            if (bVar4) {
              uVar1 = uVar2;
              puVar12 = puVar8;
              uVar13 = uVar7;
            }
            puVar8 = puVar12;
            *puVar11 = uVar13;
            puVar11[1] = puVar8[1];
            puVar11 = puVar8;
            uVar5 = uVar1;
            if ((long)uVar9 < (long)uVar1) goto LAB_005e62f0;
          }
          *puVar11 = *puVar8;
          puVar11[1] = puVar11[uVar5 * 2 + 3];
          puVar11 = puVar8;
          uVar5 = uVar2;
        } while ((long)uVar2 <= (long)uVar9);
LAB_005e62f0:
        if (puVar8 == param_2 + -2) {
          *(undefined8 *)puVar8 = uVar10;
        }
        else {
          *puVar8 = param_2[-2];
          lVar15 = (long)puVar8 + (8 - (long)param_1) >> 3;
          puVar8[1] = param_2[-1];
          *(undefined8 *)(param_2 + -2) = uVar10;
          if (1 < lVar15) {
            uVar5 = lVar15 - 2U >> 1;
            puVar11 = param_1 + uVar5 * 2;
            uVar7 = *puVar11;
            bVar4 = puVar11[1] < puVar8[1];
            if (uVar7 != *puVar8) {
              bVar4 = uVar7 < *puVar8;
            }
            if (bVar4) {
              uVar10 = *(undefined8 *)puVar8;
              do {
                puVar12 = puVar11;
                *puVar8 = uVar7;
                puVar8[1] = puVar12[1];
                if (uVar5 == 0) break;
                uVar5 = uVar5 - 1 >> 1;
                puVar11 = param_1 + uVar5 * 2;
                uVar7 = *puVar11;
                bVar4 = puVar11[1] < (uint)((ulong)uVar10 >> 0x20);
                if (uVar7 != (uint)uVar10) {
                  bVar4 = uVar7 < (uint)uVar10;
                }
                puVar8 = puVar12;
              } while (bVar4);
              *(undefined8 *)puVar12 = uVar10;
            }
          }
        }
        bVar4 = 2 < lVar14;
        lVar14 = lVar14 + -1;
        param_2 = param_2 + -2;
      } while (bVar4);
    }
  }
  return puVar6;
}

