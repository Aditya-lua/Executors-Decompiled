// function: FUN_00815d4c
// address: 0x815d4c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00815d4c(byte *param_1,byte *param_2,undefined1 param_3,long param_4,ulong param_5)

{
  long lVar1;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  byte *pbVar5;
  long lVar6;
  byte bVar7;
  ulong uVar8;
  byte *pbVar9;
  byte bVar10;
  byte bVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte bVar14;
  byte *pbVar15;
  undefined1 local_34 [4];
  
  param_5 = param_5 & 0xffffffff;
  local_34[0] = param_3;
LAB_00815d7c:
  pbVar15 = param_1;
LAB_00815d80:
  do {
    param_1 = pbVar15;
    uVar3 = (long)param_2 - (long)param_1;
    if ((long)uVar3 < 3) {
      if (uVar3 < 2) {
        return;
      }
      if (uVar3 == 2) {
        bVar10 = *param_1;
        if (param_2[-1] < bVar10) {
          *param_1 = param_2[-1];
          param_2[-1] = bVar10;
          return;
        }
        return;
      }
    }
    else {
      if (uVar3 == 3) {
        bVar10 = param_1[1];
        bVar11 = *param_1;
        bVar14 = param_2[-1];
        if (bVar10 < bVar11) {
          if (bVar14 < bVar10) {
            *param_1 = bVar14;
          }
          else {
            *param_1 = bVar10;
            param_1[1] = bVar11;
            if (bVar11 <= param_2[-1]) {
              return;
            }
            param_1[1] = param_2[-1];
          }
          param_2[-1] = bVar11;
          return;
        }
        if (bVar10 <= bVar14) {
          return;
        }
        param_1[1] = bVar14;
        param_2[-1] = bVar10;
        bVar10 = *param_1;
        if (param_1[1] < bVar10) {
          *param_1 = param_1[1];
          param_1[1] = bVar10;
          return;
        }
        return;
      }
      if (uVar3 == 4) {
        bVar14 = *param_1;
        pbVar5 = param_1 + 1;
        bVar10 = *pbVar5;
        pbVar9 = param_1 + 2;
        bVar11 = *pbVar9;
        pbVar15 = param_1;
        if (bVar10 < bVar14) {
          pbVar12 = pbVar9;
          bVar2 = bVar14;
          if (bVar10 <= bVar11) {
            *param_1 = bVar10;
            param_1[1] = bVar14;
            bVar10 = bVar11;
            pbVar15 = pbVar5;
            goto joined_r0x00816388;
          }
        }
        else {
          bVar7 = bVar11;
          if (bVar10 <= bVar11) goto LAB_008163e8;
          *pbVar5 = bVar11;
          *pbVar9 = bVar10;
          pbVar12 = pbVar5;
          bVar2 = bVar10;
joined_r0x00816388:
          bVar7 = bVar10;
          if (bVar14 <= bVar11) goto LAB_008163e8;
        }
        *pbVar15 = bVar11;
        *pbVar12 = bVar14;
        bVar7 = bVar2;
LAB_008163e8:
        if (bVar7 <= param_2[-1]) {
          return;
        }
        *pbVar9 = param_2[-1];
        param_2[-1] = bVar7;
        bVar10 = *pbVar9;
        bVar11 = *pbVar5;
        if (bVar11 <= bVar10) {
          return;
        }
        bVar14 = *param_1;
        param_1[1] = bVar10;
        param_1[2] = bVar11;
        if (bVar10 < bVar14) {
          *param_1 = bVar10;
          param_1[1] = bVar14;
          return;
        }
        return;
      }
      if (uVar3 == 5) {
        FUN_00816e3c(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
        return;
      }
    }
    if ((long)uVar3 < 0x18) {
      pbVar15 = param_1 + 1;
      if ((param_5 & 1) == 0) {
        if (!(param_1 == param_2 || pbVar15 == param_2)) {
          do {
            pbVar5 = pbVar15;
            bVar10 = param_1[1];
            bVar11 = *param_1;
            if (bVar10 < bVar11) {
              pbVar15 = pbVar5;
              do {
                *pbVar15 = bVar11;
                bVar11 = pbVar15[-2];
                pbVar15 = pbVar15 + -1;
              } while (bVar10 < bVar11);
              *pbVar15 = bVar10;
            }
            pbVar15 = pbVar5 + 1;
            param_1 = pbVar5;
          } while (pbVar5 + 1 != param_2);
          return;
        }
        return;
      }
      if (param_1 == param_2 || pbVar15 == param_2) {
        return;
      }
      lVar4 = 0;
      pbVar5 = param_1;
      break;
    }
    if (param_4 == 0) {
      if (param_1 == param_2) {
        return;
      }
      FUN_00816f64(param_1,param_2,param_2,local_34);
      return;
    }
    uVar8 = uVar3 >> 1;
    bVar10 = param_2[-1];
    pbVar15 = param_1 + uVar8;
    if (uVar3 < 0x81) {
      bVar11 = *param_1;
      bVar14 = *pbVar15;
      if (bVar11 < bVar14) {
        if (bVar10 < bVar11) {
          *pbVar15 = bVar10;
        }
        else {
          *pbVar15 = bVar11;
          *param_1 = bVar14;
          if (bVar14 <= param_2[-1]) goto LAB_00815ffc;
          *param_1 = param_2[-1];
        }
        param_2[-1] = bVar14;
      }
      else if (bVar10 < bVar11) {
        *param_1 = bVar10;
        param_2[-1] = bVar11;
        bVar10 = *pbVar15;
        if (*param_1 < bVar10) {
          *pbVar15 = *param_1;
          *param_1 = bVar10;
        }
      }
    }
    else {
      bVar11 = *pbVar15;
      bVar14 = *param_1;
      if (bVar11 < bVar14) {
        if (bVar10 < bVar11) {
          *param_1 = bVar10;
        }
        else {
          *param_1 = bVar11;
          *pbVar15 = bVar14;
          if (bVar14 <= param_2[-1]) goto LAB_00815e8c;
          *pbVar15 = param_2[-1];
        }
        param_2[-1] = bVar14;
      }
      else if (bVar10 < bVar11) {
        *pbVar15 = bVar10;
        param_2[-1] = bVar11;
        bVar10 = *param_1;
        if (*pbVar15 < bVar10) {
          *param_1 = *pbVar15;
          *pbVar15 = bVar10;
        }
      }
LAB_00815e8c:
      bVar11 = param_1[1];
      bVar14 = param_2[-2];
      pbVar5 = param_1 + (uVar8 - 1);
      bVar10 = *pbVar5;
      if (bVar10 < bVar11) {
        if (bVar14 < bVar10) {
          param_1[1] = bVar14;
        }
        else {
          param_1[1] = bVar10;
          *pbVar5 = bVar11;
          if (bVar11 <= param_2[-2]) goto LAB_00815f1c;
          *pbVar5 = param_2[-2];
        }
        param_2[-2] = bVar11;
      }
      else if (bVar14 < bVar10) {
        *pbVar5 = bVar14;
        param_2[-2] = bVar10;
        bVar10 = param_1[1];
        if (*pbVar5 < bVar10) {
          param_1[1] = *pbVar5;
          *pbVar5 = bVar10;
        }
      }
LAB_00815f1c:
      bVar11 = param_1[2];
      bVar14 = param_2[-3];
      pbVar9 = param_1 + uVar8 + 1;
      bVar10 = *pbVar9;
      if (bVar10 < bVar11) {
        if (bVar14 < bVar10) {
          param_1[2] = bVar14;
        }
        else {
          param_1[2] = bVar10;
          *pbVar9 = bVar11;
          if (bVar11 <= param_2[-3]) goto LAB_00815f8c;
          *pbVar9 = param_2[-3];
        }
        param_2[-3] = bVar11;
      }
      else if (bVar14 < bVar10) {
        *pbVar9 = bVar14;
        param_2[-3] = bVar10;
        bVar10 = param_1[2];
        if (*pbVar9 < bVar10) {
          param_1[2] = *pbVar9;
          *pbVar9 = bVar10;
        }
      }
LAB_00815f8c:
      bVar10 = *pbVar15;
      bVar11 = *pbVar5;
      bVar14 = *pbVar9;
      if (bVar10 < bVar11) {
        if (bVar10 <= bVar14) {
          *pbVar5 = bVar10;
          *pbVar15 = bVar11;
          pbVar5 = pbVar15;
          bVar10 = bVar14;
          if (bVar11 <= bVar14) {
            bVar10 = bVar11;
            goto LAB_00815ff0;
          }
        }
LAB_00815fe8:
        *pbVar5 = bVar14;
        *pbVar9 = bVar11;
      }
      else if (bVar14 < bVar10) {
        *pbVar9 = bVar10;
        *pbVar15 = bVar14;
        pbVar9 = pbVar15;
        bVar10 = bVar11;
        if (bVar14 < bVar11) goto LAB_00815fe8;
        bVar10 = bVar14;
      }
LAB_00815ff0:
      bVar11 = *param_1;
      *param_1 = bVar10;
      *pbVar15 = bVar11;
    }
LAB_00815ffc:
    bVar10 = *param_1;
    param_4 = param_4 + -1;
    if (((param_5 & 1) != 0) || (param_1[-1] < bVar10)) {
      lVar4 = 0;
      do {
        lVar1 = lVar4 + 1;
        bVar11 = param_1[lVar4 + 1];
        lVar4 = lVar1;
      } while (bVar11 < bVar10);
      pbVar15 = param_1 + lVar1;
      pbVar5 = param_2;
      if (lVar1 == 1) {
        do {
          if (pbVar5 <= pbVar15) break;
          pbVar5 = pbVar5 + -1;
        } while (bVar10 <= *pbVar5);
      }
      else {
        do {
          pbVar5 = pbVar5 + -1;
        } while (bVar10 <= *pbVar5);
      }
      if (pbVar15 < pbVar5) {
        bVar14 = *pbVar5;
        pbVar12 = pbVar15;
        pbVar13 = pbVar5;
        do {
          *pbVar12 = bVar14;
          *pbVar13 = bVar11;
          do {
            pbVar9 = pbVar12;
            pbVar12 = pbVar9 + 1;
            bVar11 = *pbVar12;
          } while (bVar11 < bVar10);
          do {
            pbVar13 = pbVar13 + -1;
            bVar14 = *pbVar13;
          } while (bVar10 <= bVar14);
        } while (pbVar12 < pbVar13);
      }
      else {
        pbVar9 = pbVar15 + -1;
      }
      if (pbVar9 != param_1) {
        *param_1 = *pbVar9;
      }
      *pbVar9 = bVar10;
      if (pbVar5 <= pbVar15) {
        uVar3 = FUN_00816b7c(param_1,pbVar9);
        uVar8 = FUN_00816b7c(pbVar9 + 1,param_2);
        if ((uVar8 & 1) != 0) goto LAB_008161d4;
        pbVar15 = pbVar9 + 1;
        if ((uVar3 & 1) != 0) goto LAB_00815d80;
      }
      FUN_00815d4c(param_1,pbVar9);
      param_5 = 0;
      pbVar15 = pbVar9 + 1;
      goto LAB_00815d80;
    }
    pbVar15 = param_1;
    if (bVar10 < param_2[-1]) {
      do {
        pbVar15 = pbVar15 + 1;
      } while (*pbVar15 <= bVar10);
    }
    else {
      do {
        pbVar15 = pbVar15 + 1;
        if (param_2 <= pbVar15) break;
      } while (*pbVar15 <= bVar10);
    }
    pbVar5 = param_2;
    if (pbVar15 < param_2) {
      do {
        pbVar5 = pbVar5 + -1;
      } while (bVar10 < *pbVar5);
    }
    if (pbVar15 < pbVar5) {
      bVar11 = *pbVar15;
      bVar14 = *pbVar5;
      do {
        *pbVar15 = bVar14;
        *pbVar5 = bVar11;
        do {
          pbVar15 = pbVar15 + 1;
          bVar11 = *pbVar15;
        } while (bVar11 <= bVar10);
        do {
          pbVar5 = pbVar5 + -1;
          bVar14 = *pbVar5;
        } while (bVar10 < bVar14);
      } while (pbVar15 < pbVar5);
    }
    pbVar5 = pbVar15 + -1;
    if (pbVar5 != param_1) {
      *param_1 = *pbVar5;
    }
    param_5 = 0;
    *pbVar5 = bVar10;
  } while( true );
LAB_008162dc:
  pbVar9 = pbVar15;
  bVar10 = pbVar5[1];
  bVar11 = *pbVar5;
  if (bVar10 < bVar11) {
    lVar1 = lVar4;
    do {
      lVar6 = lVar1;
      param_1[lVar6 + 1] = bVar11;
      if (lVar6 == 0) {
        pbVar15 = param_1;
        goto LAB_008162c8;
      }
      bVar11 = param_1[lVar6 + -1];
      lVar1 = lVar6 + -1;
    } while (bVar10 < bVar11);
    pbVar15 = param_1 + lVar6;
LAB_008162c8:
    *pbVar15 = bVar10;
  }
  pbVar15 = pbVar9 + 1;
  lVar4 = lVar4 + 1;
  pbVar5 = pbVar9;
  if (pbVar15 == param_2) {
    return;
  }
  goto LAB_008162dc;
LAB_008161d4:
  param_2 = pbVar9;
  if ((uVar3 & 1) != 0) {
    return;
  }
  goto LAB_00815d7c;
}

