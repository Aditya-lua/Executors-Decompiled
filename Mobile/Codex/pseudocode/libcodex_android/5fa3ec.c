// function: FUN_005fa3ec
// address: 0x5fa3ec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005fa3ec(byte *param_1,byte *param_2,byte *param_3,undefined8 *param_4,long param_5,
                 long param_6,byte *param_7,long param_8)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  long lVar7;
  long lVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  byte *pbVar17;
  byte *pbVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  byte *pbVar22;
  long lVar23;
  ulong uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  byte *local_68;
  
  if (param_6 == 0) {
    return;
  }
LAB_005fa420:
  if ((param_8 < param_6) && (param_8 < param_5)) {
    if (param_5 == 0) {
      return;
    }
    bVar4 = *param_2;
    lVar13 = 0;
    uVar24 = -param_5;
    lVar8 = *(long *)*param_4;
    uVar1 = *(uint *)(lVar8 + (ulong)bVar4 * 0xe8 + 200);
    do {
      bVar5 = param_1[lVar13];
      uVar2 = *(uint *)(lVar8 + (ulong)bVar5 * 0xe8 + 200);
      if ((uVar1 == 0xffffffff) || (uVar2 == 0xffffffff)) {
        bVar6 = bVar4 < bVar5;
        if (uVar1 != uVar2) {
          bVar6 = uVar2 == 0xffffffff;
        }
        if (bVar6) goto LAB_005fa4ac;
      }
      else {
        bVar6 = uVar2 <= uVar1;
        if (uVar1 == uVar2) {
          bVar6 = bVar5 <= bVar4;
        }
        if (!bVar6) goto LAB_005fa4ac;
      }
      bVar6 = 0xfffffffffffffffe < uVar24;
      uVar24 = uVar24 + 1;
      lVar13 = lVar13 + 4;
      if (bVar6) {
        return;
      }
    } while( true );
  }
  if (param_5 <= param_6) {
    if (param_1 == param_2) {
      return;
    }
    pbVar11 = param_1;
    local_68 = param_7;
    if (param_2 + (-4 - (long)param_1) < (byte *)0x1c) goto LAB_005fab9c;
    if ((ulong)((long)param_7 - (long)param_1) < 0x20) goto LAB_005fab9c;
    pbVar11 = param_1 + 0x10;
    uVar24 = ((ulong)(param_2 + (-4 - (long)param_1)) >> 2) + 1;
    uVar15 = uVar24 & 0x7ffffffffffffff8;
    lVar13 = (uVar24 & 0x7ffffffffffffff8) * 4;
    pbVar18 = param_7 + lVar13;
    param_7 = param_7 + 0x10;
    do {
      pbVar10 = pbVar11 + -8;
      uVar25 = *(undefined8 *)(pbVar11 + -0x10);
      uVar27 = *(undefined8 *)(pbVar11 + 8);
      uVar26 = *(undefined8 *)pbVar11;
      uVar15 = uVar15 - 8;
      pbVar11 = pbVar11 + 0x20;
      *(undefined8 *)(param_7 + -8) = *(undefined8 *)pbVar10;
      *(undefined8 *)(param_7 + -0x10) = uVar25;
      *(undefined8 *)(param_7 + 8) = uVar27;
      *(undefined8 *)param_7 = uVar26;
      param_7 = param_7 + 0x20;
    } while (uVar15 != 0);
    param_7 = pbVar18;
    pbVar11 = param_1 + lVar13;
    if (uVar24 != (uVar24 & 0x7ffffffffffffff8)) {
LAB_005fab9c:
      do {
        pbVar10 = pbVar11 + 4;
        pbVar18 = param_7 + 4;
        *(undefined4 *)param_7 = *(undefined4 *)pbVar11;
        param_7 = pbVar18;
        pbVar11 = pbVar10;
      } while (pbVar10 != param_2);
    }
    do {
      if (param_2 == param_3) {
        memmove(param_1,local_68,(long)pbVar18 - (long)local_68);
        return;
      }
      bVar4 = *param_2;
      bVar5 = *local_68;
      uVar1 = *(uint *)(*(long *)*param_4 + (ulong)bVar4 * 0xe8 + 200);
      uVar2 = *(uint *)(*(long *)*param_4 + (ulong)bVar5 * 0xe8 + 200);
      if (uVar1 == 0xffffffff || uVar2 == 0xffffffff) {
        bVar6 = bVar4 < bVar5;
        if (uVar1 != uVar2) {
          bVar6 = uVar2 == 0xffffffff;
        }
        if (bVar6) goto LAB_005fac3c;
LAB_005fabb4:
        *(undefined4 *)param_1 = *(undefined4 *)local_68;
        local_68 = local_68 + 4;
      }
      else {
        bVar6 = uVar2 <= uVar1;
        if (uVar1 == uVar2) {
          bVar6 = bVar5 <= bVar4;
        }
        if (bVar6) goto LAB_005fabb4;
LAB_005fac3c:
        *(undefined4 *)param_1 = *(undefined4 *)param_2;
        param_2 = param_2 + 4;
      }
      param_1 = param_1 + 4;
      if (local_68 == pbVar18) {
        return;
      }
    } while( true );
  }
  if (param_2 == param_3) {
    return;
  }
  pbVar11 = param_7;
  pbVar18 = param_2;
  if (param_3 + (-4 - (long)param_2) < (byte *)0x1c) goto LAB_005faa48;
  if ((ulong)((long)param_7 - (long)param_2) < 0x20) goto LAB_005faa48;
  pbVar11 = param_2 + 0x10;
  uVar24 = ((ulong)(param_3 + (-4 - (long)param_2)) >> 2) + 1;
  uVar15 = uVar24 & 0x7ffffffffffffff8;
  lVar13 = (uVar24 & 0x7ffffffffffffff8) * 4;
  pbVar10 = param_7 + lVar13;
  pbVar18 = param_7 + 0x10;
  do {
    pbVar17 = pbVar11 + -8;
    uVar25 = *(undefined8 *)(pbVar11 + -0x10);
    uVar27 = *(undefined8 *)(pbVar11 + 8);
    uVar26 = *(undefined8 *)pbVar11;
    uVar15 = uVar15 - 8;
    pbVar11 = pbVar11 + 0x20;
    *(undefined8 *)(pbVar18 + -8) = *(undefined8 *)pbVar17;
    *(undefined8 *)(pbVar18 + -0x10) = uVar25;
    *(undefined8 *)(pbVar18 + 8) = uVar27;
    *(undefined8 *)pbVar18 = uVar26;
    pbVar18 = pbVar18 + 0x20;
  } while (uVar15 != 0);
  pbVar11 = pbVar10;
  pbVar18 = param_2 + lVar13;
  if (uVar24 != (uVar24 & 0x7ffffffffffffff8)) {
LAB_005faa48:
    do {
      pbVar17 = pbVar18 + 4;
      pbVar10 = pbVar11 + 4;
      *(undefined4 *)pbVar11 = *(undefined4 *)pbVar18;
      pbVar11 = pbVar10;
      pbVar18 = pbVar17;
    } while (pbVar17 != param_3);
  }
  pbVar11 = param_3;
  do {
    if (param_2 == param_1) {
      if (((byte *)0x2b < pbVar10 + (-4 - (long)param_7)) &&
         (0x1f < (ulong)((long)pbVar10 - (long)pbVar11))) {
        pbVar18 = param_3 + -0x10;
        uVar24 = ((ulong)(pbVar10 + (-4 - (long)param_7)) >> 2) + 1;
        uVar15 = uVar24 & 0x7ffffffffffffff8;
        uVar19 = uVar24 & 0x7ffffffffffffff8;
        param_3 = param_3 + uVar15 * -4;
        pbVar11 = pbVar10 + -0x10;
        do {
          pbVar17 = pbVar11 + -8;
          uVar27 = *(undefined8 *)(pbVar11 + -0x10);
          uVar26 = *(undefined8 *)(pbVar11 + 8);
          uVar25 = *(undefined8 *)pbVar11;
          uVar19 = uVar19 - 8;
          pbVar11 = pbVar11 + -0x20;
          *(undefined8 *)(pbVar18 + -8) = *(undefined8 *)pbVar17;
          *(undefined8 *)(pbVar18 + -0x10) = uVar27;
          *(undefined8 *)(pbVar18 + 8) = uVar26;
          *(undefined8 *)pbVar18 = uVar25;
          pbVar18 = pbVar18 + -0x20;
        } while (uVar19 != 0);
        pbVar10 = pbVar10 + uVar15 * -4;
        if (uVar24 == uVar15) {
          return;
        }
      }
      do {
        param_3 = param_3 + -4;
        pbVar10 = pbVar10 + -4;
        *(undefined4 *)param_3 = *(undefined4 *)pbVar10;
      } while (pbVar10 != param_7);
      return;
    }
    pbVar17 = pbVar10 + -4;
    bVar4 = *pbVar17;
    pbVar18 = param_2 + -4;
    bVar5 = *pbVar18;
    uVar1 = *(uint *)(*(long *)*param_4 + (ulong)bVar4 * 0xe8 + 200);
    uVar2 = *(uint *)(*(long *)*param_4 + (ulong)bVar5 * 0xe8 + 200);
    if (uVar1 == 0xffffffff || uVar2 == 0xffffffff) {
      bVar6 = bVar4 < bVar5;
      if (uVar1 != uVar2) {
        bVar6 = uVar2 == 0xffffffff;
      }
      if (bVar6) goto LAB_005faaf8;
LAB_005faa64:
      *(undefined4 *)(param_3 + -4) = *(undefined4 *)pbVar17;
      pbVar10 = pbVar17;
    }
    else {
      bVar6 = uVar2 <= uVar1;
      if (uVar1 == uVar2) {
        bVar6 = bVar5 <= bVar4;
      }
      if (bVar6) goto LAB_005faa64;
LAB_005faaf8:
      *(undefined4 *)(param_3 + -4) = *(undefined4 *)pbVar18;
      param_2 = pbVar18;
    }
    pbVar11 = pbVar11 + -4;
    param_3 = param_3 + -4;
    if (pbVar10 == param_7) {
      return;
    }
  } while( true );
LAB_005fa4ac:
  pbVar11 = param_1 + lVar13;
  if ((long)-uVar24 < param_6) {
    lVar23 = param_6 / 2;
    pbVar10 = param_2 + lVar23 * 4;
    if (pbVar11 == param_2) {
      pbVar18 = param_2;
    }
    else {
      bVar4 = *pbVar10;
      uVar1 = *(uint *)(lVar8 + (ulong)bVar4 * 0xe8 + 200);
      uVar15 = (long)(param_2 + (-lVar13 - (long)param_1)) >> 2;
      pbVar18 = pbVar11;
      if (uVar1 == 0xffffffff) {
        do {
          uVar19 = uVar15 >> 1;
          bVar5 = pbVar18[uVar19 * 4];
          if (bVar5 <= bVar4 || *(int *)(lVar8 + (ulong)bVar5 * 0xe8 + 200) != -1) {
            pbVar18 = pbVar18 + uVar19 * 4 + 4;
            uVar19 = uVar15 + ~uVar19;
          }
          uVar15 = uVar19;
        } while (uVar15 != 0);
      }
      else {
        do {
          uVar19 = uVar15 >> 1;
          bVar5 = pbVar18[uVar19 * 4];
          uVar2 = *(uint *)(lVar8 + (ulong)bVar5 * 0xe8 + 200);
          if (uVar2 == 0xffffffff) {
            if (uVar1 == 0xffffffff && bVar5 <= bVar4) goto LAB_005fa538;
          }
          else if (uVar1 == uVar2) {
            if (bVar5 <= bVar4) goto LAB_005fa538;
          }
          else if (uVar2 <= uVar1) {
LAB_005fa538:
            pbVar18 = pbVar18 + uVar19 * 4 + 4;
            uVar19 = uVar15 + ~uVar19;
          }
          uVar15 = uVar19;
        } while (uVar15 != 0);
      }
    }
    lVar7 = (long)pbVar18 - (long)(param_1 + lVar13) >> 2;
  }
  else {
    if (uVar24 == 0xffffffffffffffff) {
      uVar3 = *(undefined4 *)(param_1 + lVar13);
      *(undefined4 *)(param_1 + lVar13) = *(undefined4 *)param_2;
      *(undefined4 *)param_2 = uVar3;
      return;
    }
    lVar7 = (long)-uVar24 / 2;
    pbVar18 = param_1 + lVar13 + lVar7 * 4;
    pbVar10 = param_3;
    if ((long)param_3 - (long)param_2 != 0) {
      bVar4 = *pbVar18;
      uVar1 = *(uint *)(lVar8 + (ulong)bVar4 * 0xe8 + 200);
      uVar15 = (long)param_3 - (long)param_2 >> 2;
      pbVar10 = param_2;
      if (uVar1 == 0xffffffff) {
        do {
          uVar19 = uVar15 >> 1;
          bVar5 = pbVar10[uVar19 * 4];
          if (bVar5 < bVar4 || *(int *)(lVar8 + (ulong)bVar5 * 0xe8 + 200) != -1) {
            pbVar10 = pbVar10 + uVar19 * 4 + 4;
            uVar19 = uVar15 + ~uVar19;
          }
          uVar15 = uVar19;
        } while (uVar15 != 0);
      }
      else {
        do {
          uVar19 = uVar15 >> 1;
          bVar5 = pbVar10[uVar19 * 4];
          uVar2 = *(uint *)(lVar8 + (ulong)bVar5 * 0xe8 + 200);
          if (uVar2 == 0xffffffff) {
            bVar6 = true;
            if (uVar1 == 0xffffffff) {
              bVar6 = bVar4 <= bVar5;
            }
LAB_005fa66c:
            if (!bVar6) {
LAB_005fa61c:
              pbVar10 = pbVar10 + uVar19 * 4 + 4;
              uVar19 = uVar15 + ~uVar19;
            }
          }
          else {
            bVar6 = uVar1 <= uVar2;
            if (uVar2 != uVar1) goto LAB_005fa66c;
            if (bVar5 < bVar4) goto LAB_005fa61c;
          }
          uVar15 = uVar19;
        } while (uVar15 != 0);
      }
    }
    lVar23 = (long)pbVar10 - (long)param_2 >> 2;
  }
  pbVar17 = pbVar10;
  if ((pbVar18 == param_2) || (pbVar17 = pbVar18, param_2 == pbVar10)) goto LAB_005fa910;
  if (pbVar18 + 4 == param_2) {
    uVar3 = *(undefined4 *)pbVar18;
    memmove(pbVar18,pbVar18 + 4,(long)pbVar10 - (long)param_2);
    pbVar17 = pbVar18 + ((long)pbVar10 - (long)param_2);
    *(undefined4 *)pbVar17 = uVar3;
    goto LAB_005fa910;
  }
  if (param_2 + 4 == pbVar10) {
    pbVar9 = pbVar10 + -4;
    uVar3 = *(undefined4 *)pbVar9;
    pbVar17 = pbVar10 + -((long)pbVar9 - (long)pbVar18);
    if ((long)pbVar9 - (long)pbVar18 != 0) {
      memmove(pbVar17,pbVar18,(long)pbVar9 - (long)pbVar18);
    }
    *(undefined4 *)pbVar18 = uVar3;
    goto LAB_005fa910;
  }
  lVar8 = (long)param_2 - (long)pbVar18;
  lVar14 = lVar8 >> 2;
  lVar13 = (long)pbVar10 - (long)param_2 >> 2;
  if (lVar14 != lVar13) {
    lVar21 = lVar14;
    do {
      lVar16 = lVar13;
      lVar13 = 0;
      if (lVar16 != 0) {
        lVar13 = lVar21 / lVar16;
      }
      lVar13 = lVar21 - lVar13 * lVar16;
      lVar21 = lVar16;
    } while (lVar13 != 0);
    if (lVar16 * 4 != 0) {
      pbVar17 = pbVar18 + lVar16 * 4;
      do {
        pbVar17 = pbVar17 + -4;
        uVar3 = *(undefined4 *)pbVar17;
        pbVar12 = pbVar17;
        pbVar9 = pbVar17 + lVar8;
        do {
          pbVar22 = pbVar9;
          lVar13 = (long)pbVar10 - (long)pbVar22 >> 2;
          *(undefined4 *)pbVar12 = *(undefined4 *)pbVar22;
          pbVar9 = pbVar22 + lVar8;
          if (lVar13 <= lVar14) {
            pbVar9 = pbVar18 + (lVar14 - lVar13) * 4;
          }
          pbVar12 = pbVar22;
        } while (pbVar9 != pbVar17);
        *(undefined4 *)pbVar22 = uVar3;
      } while (pbVar17 != pbVar18);
    }
    pbVar17 = pbVar18 + ((long)pbVar10 - (long)param_2);
    goto LAB_005fa910;
  }
  uVar20 = lVar8 - 4U >> 2;
  uVar19 = (ulong)(pbVar10 + (-4 - (long)param_2)) >> 2;
  uVar15 = uVar19;
  if (uVar20 <= uVar19) {
    uVar15 = uVar20;
  }
  pbVar9 = param_2;
  if ((uVar15 < 0xb) || ((((int)param_2 - (int)pbVar18 | (int)pbVar10 - (int)param_2) & 3U) != 0)) {
LAB_005fa7b0:
    do {
      pbVar12 = pbVar9 + 4;
      uVar3 = *(undefined4 *)pbVar17;
      *(undefined4 *)pbVar17 = *(undefined4 *)pbVar9;
      *(undefined4 *)pbVar9 = uVar3;
      if (pbVar17 + 4 == param_2) break;
      pbVar17 = pbVar17 + 4;
      pbVar9 = pbVar12;
    } while (pbVar12 != pbVar10);
  }
  else {
    if (uVar20 <= uVar19) {
      uVar19 = uVar20;
    }
    if ((pbVar18 < param_2 + uVar19 * 4 + 4) && (param_2 < pbVar18 + uVar19 * 4 + 4))
    goto LAB_005fa7b0;
    uVar15 = uVar15 + 1;
    pbVar12 = param_2 + 0x10;
    uVar19 = uVar15 & 0x7ffffffffffffff8;
    lVar13 = (uVar15 & 0x7ffffffffffffff8) * 4;
    pbVar17 = pbVar18 + lVar13;
    pbVar9 = param_2 + lVar13;
    pbVar22 = pbVar18 + 0x10;
    do {
      uVar27 = *(undefined8 *)(pbVar22 + -0x10);
      uVar29 = *(undefined8 *)(pbVar22 + 8);
      uVar28 = *(undefined8 *)pbVar22;
      uVar19 = uVar19 - 8;
      uVar26 = *(undefined8 *)(pbVar12 + -8);
      uVar25 = *(undefined8 *)(pbVar12 + -0x10);
      uVar31 = *(undefined8 *)(pbVar12 + 8);
      uVar30 = *(undefined8 *)pbVar12;
      *(undefined8 *)(pbVar12 + -8) = *(undefined8 *)(pbVar22 + -8);
      *(undefined8 *)(pbVar12 + -0x10) = uVar27;
      *(undefined8 *)(pbVar12 + 8) = uVar29;
      *(undefined8 *)pbVar12 = uVar28;
      pbVar12 = pbVar12 + 0x20;
      *(undefined8 *)(pbVar22 + -8) = uVar26;
      *(undefined8 *)(pbVar22 + -0x10) = uVar25;
      *(undefined8 *)(pbVar22 + 8) = uVar31;
      *(undefined8 *)pbVar22 = uVar30;
      pbVar22 = pbVar22 + 0x20;
    } while (uVar19 != 0);
    if (uVar15 != (uVar15 & 0x7ffffffffffffff8)) goto LAB_005fa7b0;
  }
  pbVar17 = param_2;
LAB_005fa910:
  lVar13 = param_6 - (lVar7 + lVar23);
  param_5 = -lVar7 - uVar24;
  param_6 = param_6 - lVar23;
  if (lVar7 + lVar23 < (long)(lVar13 - uVar24)) {
    FUN_005fa3ec(pbVar11,pbVar18,pbVar17,param_4,lVar7,lVar23,param_7,param_8);
    param_1 = pbVar17;
    param_2 = pbVar10;
  }
  else {
    FUN_005fa3ec(pbVar17,pbVar10,param_3,param_4,param_5,param_6,param_7,param_8);
    param_1 = pbVar11;
    param_5 = lVar7;
    param_2 = pbVar18;
    param_6 = lVar23;
    param_3 = pbVar17;
  }
  if (param_6 == 0) {
    return;
  }
  goto LAB_005fa420;
}

