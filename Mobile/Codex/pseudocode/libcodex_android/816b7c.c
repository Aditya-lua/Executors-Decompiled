// function: FUN_00816b7c
// address: 0x816b7c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_00816b7c(byte *param_1,byte *param_2)

{
  byte bVar1;
  long lVar2;
  byte bVar3;
  byte bVar4;
  ulong uVar5;
  long lVar6;
  byte bVar7;
  int iVar8;
  byte *pbVar9;
  byte bVar10;
  byte *pbVar11;
  byte *pbVar12;
  long lVar13;
  byte *pbVar14;
  
  uVar5 = (long)param_2 - (long)param_1;
  if (2 < (long)uVar5) {
    if (uVar5 == 3) {
      bVar10 = param_1[1];
      bVar4 = *param_1;
      bVar1 = param_2[-1];
      if (bVar4 <= bVar10) {
        if (bVar10 <= bVar1) {
          return true;
        }
        param_1[1] = bVar1;
        param_2[-1] = bVar10;
        bVar4 = *param_1;
        if (param_1[1] < bVar4) {
          *param_1 = param_1[1];
          param_1[1] = bVar4;
          return true;
        }
        return true;
      }
      if (bVar1 < bVar10) {
        *param_1 = bVar1;
      }
      else {
        *param_1 = bVar10;
        param_1[1] = bVar4;
        if (bVar4 <= param_2[-1]) {
          return true;
        }
        param_1[1] = param_2[-1];
      }
      goto LAB_00816e10;
    }
    if (uVar5 != 4) {
      if (uVar5 == 5) {
        FUN_00816e3c(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
        return true;
      }
      goto LAB_00816c0c;
    }
    bVar1 = *param_1;
    pbVar11 = param_1 + 1;
    bVar4 = *pbVar11;
    pbVar9 = param_1 + 2;
    bVar10 = *pbVar9;
    pbVar12 = param_1;
    if (bVar4 < bVar1) {
      pbVar14 = pbVar9;
      bVar3 = bVar1;
      if (bVar4 <= bVar10) {
        *param_1 = bVar4;
        param_1[1] = bVar1;
        bVar4 = bVar10;
        pbVar12 = pbVar11;
        goto joined_r0x00816d9c;
      }
    }
    else {
      bVar7 = bVar10;
      if (bVar4 <= bVar10) goto LAB_00816db4;
      *pbVar11 = bVar10;
      *pbVar9 = bVar4;
      pbVar14 = pbVar11;
      bVar3 = bVar4;
joined_r0x00816d9c:
      bVar7 = bVar4;
      if (bVar1 <= bVar10) goto LAB_00816db4;
    }
    *pbVar12 = bVar10;
    *pbVar14 = bVar1;
    bVar7 = bVar3;
LAB_00816db4:
    if (bVar7 <= param_2[-1]) {
      return true;
    }
    *pbVar9 = param_2[-1];
    param_2[-1] = bVar7;
    bVar4 = *pbVar9;
    bVar10 = *pbVar11;
    if (bVar10 <= bVar4) {
      return true;
    }
    bVar1 = *param_1;
    param_1[1] = bVar4;
    param_1[2] = bVar10;
    if (bVar4 < bVar1) {
      *param_1 = bVar4;
      param_1[1] = bVar1;
      return true;
    }
    return true;
  }
  if (uVar5 < 2) {
    return true;
  }
  if (uVar5 == 2) {
    bVar4 = *param_1;
    if (bVar4 <= param_2[-1]) {
      return true;
    }
    *param_1 = param_2[-1];
LAB_00816e10:
    param_2[-1] = bVar4;
    return true;
  }
LAB_00816c0c:
  bVar1 = *param_1;
  pbVar9 = param_1 + 1;
  bVar4 = *pbVar9;
  pbVar11 = param_1 + 2;
  bVar10 = *pbVar11;
  pbVar12 = param_1;
  if (bVar4 < bVar1) {
    pbVar14 = pbVar11;
    if (bVar4 <= bVar10) {
      *param_1 = bVar4;
      param_1[1] = bVar1;
      pbVar12 = pbVar9;
      goto joined_r0x00816cec;
    }
  }
  else {
    if (bVar4 <= bVar10) goto LAB_00816cf8;
    *pbVar9 = bVar10;
    *pbVar11 = bVar4;
    pbVar14 = pbVar9;
joined_r0x00816cec:
    if (bVar1 <= bVar10) goto LAB_00816cf8;
  }
  *pbVar12 = bVar10;
  *pbVar14 = bVar1;
LAB_00816cf8:
  if (param_1 + 3 != param_2) {
    lVar6 = 0;
    iVar8 = 0;
    pbVar12 = param_1 + 3;
    do {
      pbVar9 = pbVar12;
      bVar4 = *pbVar9;
      bVar10 = *pbVar11;
      if (bVar4 < bVar10) {
        lVar2 = lVar6;
        do {
          lVar13 = lVar2;
          param_1[lVar13 + 3] = bVar10;
          if (lVar13 == -2) {
            pbVar12 = param_1;
            goto LAB_00816d14;
          }
          bVar10 = param_1[lVar13 + 1];
          lVar2 = lVar13 + -1;
        } while (bVar4 < bVar10);
        pbVar12 = param_1 + lVar13 + 2;
LAB_00816d14:
        iVar8 = iVar8 + 1;
        *pbVar12 = bVar4;
        if (iVar8 == 8) {
          return pbVar9 + 1 == param_2;
        }
      }
      lVar6 = lVar6 + 1;
      pbVar12 = pbVar9 + 1;
      pbVar11 = pbVar9;
    } while (pbVar9 + 1 != param_2);
  }
  return true;
}

