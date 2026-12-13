// function: FUN_00816f64
// address: 0x816f64
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_00816f64(byte *param_1,byte *param_2,byte *param_3)

{
  ulong uVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  bool bVar6;
  ulong uVar7;
  long lVar8;
  byte *pbVar9;
  ulong uVar10;
  byte *pbVar11;
  byte *pbVar12;
  ulong uVar13;
  byte bVar14;
  byte bVar15;
  byte *pbVar16;
  byte *pbVar17;
  
  if (param_1 != param_2) {
    lVar8 = (long)param_2 - (long)param_1;
    if (1 < lVar8) {
      uVar10 = lVar8 - 2U >> 1;
      uVar7 = uVar10;
      do {
        if ((long)uVar7 <= (long)uVar10) {
          uVar13 = uVar7 << 1 | 1;
          uVar1 = uVar7 * 2 + 2;
          pbVar11 = param_1 + uVar13;
          if ((long)uVar1 < lVar8) {
            bVar3 = *pbVar11;
            bVar14 = pbVar11[1];
            bVar15 = bVar3;
            if (bVar3 <= bVar14) {
              bVar15 = bVar14;
            }
            pbVar9 = pbVar11 + 1;
            if (bVar14 <= bVar3) {
              uVar1 = uVar13;
              pbVar9 = pbVar11;
            }
            pbVar11 = pbVar9;
            uVar13 = uVar1;
          }
          else {
            bVar15 = *pbVar11;
          }
          bVar14 = param_1[uVar7];
          pbVar9 = param_1 + uVar7;
          if (bVar14 <= bVar15) {
            do {
              while( true ) {
                pbVar12 = pbVar11;
                *pbVar9 = bVar15;
                if ((long)uVar10 < (long)uVar13) goto LAB_00816f88;
                uVar1 = uVar13 << 1 | 1;
                uVar13 = uVar13 * 2 + 2;
                pbVar17 = param_1 + uVar1;
                pbVar9 = pbVar12;
                if ((long)uVar13 < lVar8) break;
                bVar15 = *pbVar17;
                pbVar11 = pbVar17;
                uVar13 = uVar1;
                if (bVar15 < bVar14) goto LAB_00816f88;
              }
              bVar4 = *pbVar17;
              bVar3 = pbVar17[1];
              bVar15 = bVar4;
              if (bVar4 <= bVar3) {
                bVar15 = bVar3;
              }
              pbVar11 = pbVar17 + 1;
              if (bVar3 <= bVar4) {
                uVar13 = uVar1;
                pbVar11 = pbVar17;
              }
            } while (bVar14 <= bVar15);
LAB_00816f88:
            *pbVar12 = bVar14;
          }
        }
        bVar6 = 0 < (long)uVar7;
        uVar7 = uVar7 - 1;
      } while (bVar6);
    }
    pbVar11 = param_2;
    if (param_2 != param_3) {
      pbVar11 = param_1 + 1;
      pbVar9 = param_2;
      do {
        bVar15 = *pbVar9;
        if (bVar15 < *param_1) {
          *pbVar9 = *param_1;
          *param_1 = bVar15;
          if (1 < lVar8) {
            bVar14 = *pbVar11;
            if (lVar8 == 2) {
              uVar7 = 1;
              pbVar12 = pbVar11;
            }
            else {
              bVar3 = param_1[2];
              bVar6 = bVar3 <= bVar14;
              if (bVar14 <= bVar3) {
                bVar14 = bVar3;
              }
              pbVar12 = param_1 + 2;
              if (bVar6) {
                pbVar12 = pbVar11;
              }
              uVar7 = 1;
              if (!bVar6) {
                uVar7 = 2;
              }
            }
            if (bVar15 <= bVar14) {
              pbVar17 = param_1;
              do {
                while( true ) {
                  pbVar16 = pbVar12;
                  *pbVar17 = bVar14;
                  if ((long)(lVar8 - 2U >> 1) < (long)uVar7) goto LAB_0081707c;
                  uVar10 = uVar7 << 1 | 1;
                  uVar7 = uVar7 * 2 + 2;
                  pbVar2 = param_1 + uVar10;
                  pbVar17 = pbVar16;
                  if ((long)uVar7 < lVar8) break;
                  bVar14 = *pbVar2;
                  uVar7 = uVar10;
                  pbVar12 = pbVar2;
                  if (bVar14 < bVar15) goto LAB_0081707c;
                }
                bVar4 = *pbVar2;
                bVar3 = pbVar2[1];
                bVar14 = bVar4;
                if (bVar4 <= bVar3) {
                  bVar14 = bVar3;
                }
                pbVar12 = pbVar2 + 1;
                if (bVar3 <= bVar4) {
                  uVar7 = uVar10;
                  pbVar12 = pbVar2;
                }
              } while (bVar15 <= bVar14);
LAB_0081707c:
              *pbVar16 = bVar15;
            }
          }
        }
        pbVar9 = pbVar9 + 1;
      } while (pbVar9 != param_3);
      pbVar11 = param_3;
    }
    param_3 = pbVar11;
    if (1 < lVar8) {
      do {
        bVar15 = *param_1;
        uVar7 = 0;
        pbVar11 = param_1;
        do {
          uVar1 = uVar7 << 1 | 1;
          uVar10 = uVar7 * 2 + 2;
          pbVar9 = pbVar11 + uVar7 + 1;
          if ((long)uVar10 < lVar8) {
            lVar5 = uVar7 + 2;
            bVar14 = pbVar11[lVar5];
            bVar4 = pbVar11[uVar7 + 1];
            bVar3 = bVar4;
            if (bVar4 <= bVar14) {
              bVar3 = bVar14;
            }
            uVar7 = uVar10;
            pbVar12 = pbVar11 + lVar5;
            if (bVar14 <= bVar4) {
              uVar7 = uVar1;
              pbVar12 = pbVar9;
            }
            pbVar9 = pbVar12;
          }
          else {
            bVar3 = *pbVar9;
            uVar7 = uVar1;
          }
          *pbVar11 = bVar3;
          pbVar11 = pbVar9;
        } while ((long)uVar7 <= (long)(lVar8 - 2U >> 1));
        param_2 = param_2 + -1;
        if (pbVar9 == param_2) {
          *pbVar9 = bVar15;
        }
        else {
          *pbVar9 = *param_2;
          *param_2 = bVar15;
          if (1 < (long)(pbVar9 + (1 - (long)param_1))) {
            uVar7 = (ulong)(pbVar9 + (-1 - (long)param_1)) >> 1;
            bVar15 = *pbVar9;
            bVar14 = param_1[uVar7];
            pbVar11 = param_1 + uVar7;
            if (bVar14 < bVar15) {
              do {
                pbVar12 = pbVar11;
                *pbVar9 = bVar14;
                if (uVar7 == 0) break;
                uVar7 = uVar7 - 1 >> 1;
                bVar14 = param_1[uVar7];
                pbVar9 = pbVar12;
                pbVar11 = param_1 + uVar7;
              } while (bVar14 < bVar15);
              *pbVar12 = bVar15;
            }
          }
        }
        bVar6 = 2 < lVar8;
        lVar8 = lVar8 + -1;
      } while (bVar6);
    }
  }
  return param_3;
}

