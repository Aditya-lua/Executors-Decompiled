// function: FUN_005f657c
// address: 0x5f657c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005f657c(byte *param_1,byte *param_2,byte *param_3,long param_4,long param_5,byte *param_6,
                 long param_7)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  undefined2 uVar4;
  bool bVar5;
  long lVar6;
  byte *pbVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  byte *pbVar12;
  ulong uVar13;
  long lVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  undefined8 uVar20;
  
  if (param_5 == 0) {
    return;
  }
LAB_005f65c0:
  if ((param_7 < param_5) && (param_7 < param_4)) {
    if (param_4 == 0) {
      return;
    }
    lVar6 = 0;
    uVar13 = -param_4;
    do {
      if (*(uint *)(param_2 + 0x18) == *(uint *)(param_1 + lVar6 + 0x18)) {
        if (param_2[0x40] == param_1[lVar6 + 0x40]) {
          if (param_2[0x20] < param_1[lVar6 + 0x20]) goto LAB_005f6630;
        }
        else if ((param_2[0x40] & 1) != 0) goto LAB_005f6630;
      }
      else if (*(uint *)(param_2 + 0x18) < *(uint *)(param_1 + lVar6 + 0x18)) goto LAB_005f6630;
      bVar5 = 0xfffffffffffffffe < uVar13;
      uVar13 = uVar13 + 1;
      lVar6 = lVar6 + 0x48;
      if (bVar5) {
        return;
      }
    } while( true );
  }
  if (param_5 < param_4) {
    if (param_2 == param_3) {
      return;
    }
    lVar11 = 0;
    lVar6 = 0;
    do {
      pbVar7 = param_2 + lVar11;
      pbVar17 = param_6 + lVar11;
      lVar6 = lVar6 + 1;
      uVar20 = *(undefined8 *)(pbVar7 + 8);
      uVar9 = *(undefined8 *)pbVar7;
      lVar11 = lVar11 + 0x48;
      *(undefined8 *)(pbVar17 + 0x10) = *(undefined8 *)(pbVar7 + 0x10);
      *(undefined8 *)(pbVar17 + 8) = uVar20;
      *(undefined8 *)pbVar17 = uVar9;
      uVar9 = *(undefined8 *)(pbVar7 + 0x18);
      pbVar7[8] = 0;
      pbVar7[9] = 0;
      pbVar7[10] = 0;
      pbVar7[0xb] = 0;
      pbVar7[0xc] = 0;
      pbVar7[0xd] = 0;
      pbVar7[0xe] = 0;
      pbVar7[0xf] = 0;
      pbVar7[0x10] = 0;
      pbVar7[0x11] = 0;
      pbVar7[0x12] = 0;
      pbVar7[0x13] = 0;
      pbVar7[0x14] = 0;
      pbVar7[0x15] = 0;
      pbVar7[0x16] = 0;
      pbVar7[0x17] = 0;
      pbVar7[0] = 0;
      pbVar7[1] = 0;
      pbVar7[2] = 0;
      pbVar7[3] = 0;
      pbVar7[4] = 0;
      pbVar7[5] = 0;
      pbVar7[6] = 0;
      pbVar7[7] = 0;
      pbVar17[0x20] = pbVar7[0x20];
      *(undefined8 *)(pbVar17 + 0x18) = uVar9;
      uVar20 = *(undefined8 *)(pbVar7 + 0x30);
      uVar9 = *(undefined8 *)(pbVar7 + 0x28);
      *(undefined8 *)(pbVar17 + 0x38) = *(undefined8 *)(pbVar7 + 0x38);
      *(undefined8 *)(pbVar17 + 0x30) = uVar20;
      *(undefined8 *)(pbVar17 + 0x28) = uVar9;
      pbVar7[0x30] = 0;
      pbVar7[0x31] = 0;
      pbVar7[0x32] = 0;
      pbVar7[0x33] = 0;
      pbVar7[0x34] = 0;
      pbVar7[0x35] = 0;
      pbVar7[0x36] = 0;
      pbVar7[0x37] = 0;
      pbVar7[0x38] = 0;
      pbVar7[0x39] = 0;
      pbVar7[0x3a] = 0;
      pbVar7[0x3b] = 0;
      pbVar7[0x3c] = 0;
      pbVar7[0x3d] = 0;
      pbVar7[0x3e] = 0;
      pbVar7[0x3f] = 0;
      pbVar7[0x28] = 0;
      pbVar7[0x29] = 0;
      pbVar7[0x2a] = 0;
      pbVar7[0x2b] = 0;
      pbVar7[0x2c] = 0;
      pbVar7[0x2d] = 0;
      pbVar7[0x2e] = 0;
      pbVar7[0x2f] = 0;
      uVar4 = *(undefined2 *)(pbVar7 + 0x40);
      pbVar17[0x42] = pbVar7[0x42];
      *(undefined2 *)(pbVar17 + 0x40) = uVar4;
    } while (pbVar7 + 0x48 != param_3);
    pbVar7 = param_6 + lVar11;
    pbVar17 = param_3;
    do {
      pbVar12 = pbVar17 + -0x48;
      if (param_2 == param_1) {
        lVar11 = 0;
        do {
          pbVar17 = pbVar12 + lVar11;
          if ((*pbVar17 & 1) != 0) {
            free(*(void **)(pbVar17 + 0x10));
          }
          uVar20 = *(undefined8 *)(pbVar7 + lVar11 + -0x40);
          uVar9 = *(undefined8 *)(pbVar7 + lVar11 + -0x48);
          *(undefined8 *)(pbVar17 + 0x10) = *(undefined8 *)(pbVar7 + lVar11 + -0x38);
          *(undefined8 *)(pbVar17 + 8) = uVar20;
          *(undefined8 *)pbVar17 = uVar9;
          pbVar7[lVar11 + -0x48] = 0;
          pbVar7[lVar11 + -0x47] = 0;
          bVar3 = pbVar7[lVar11 + -0x28];
          *(undefined8 *)(pbVar17 + 0x18) = *(undefined8 *)(pbVar7 + lVar11 + -0x30);
          pbVar17[0x20] = bVar3;
          if ((pbVar17[0x28] & 1) != 0) {
            free(*(void **)(pbVar12 + lVar11 + 0x38));
          }
          uVar20 = *(undefined8 *)(pbVar7 + lVar11 + -0x18);
          uVar9 = *(undefined8 *)(pbVar7 + lVar11 + -0x20);
          *(undefined8 *)(pbVar17 + 0x38) = *(undefined8 *)(pbVar7 + lVar11 + -0x10);
          lVar14 = lVar11 + -0x48;
          *(undefined8 *)(pbVar17 + 0x30) = uVar20;
          *(undefined8 *)(pbVar17 + 0x28) = uVar9;
          bVar3 = pbVar7[lVar11 + -6];
          (pbVar7 + lVar11 + -0x20)[0] = 0;
          (pbVar7 + lVar11 + -0x20)[1] = 0;
          uVar4 = *(undefined2 *)(pbVar7 + lVar11 + -8);
          pbVar12[lVar11 + 0x42] = bVar3;
          *(undefined2 *)(pbVar12 + lVar11 + 0x40) = uVar4;
          lVar11 = lVar14;
        } while (pbVar7 + lVar14 != param_6);
        break;
      }
      uVar1 = *(uint *)(param_2 + -0x30);
      uVar2 = *(uint *)(pbVar7 + -0x30);
      bVar5 = uVar1 <= uVar2;
      if (uVar2 == uVar1) {
        if (pbVar7[-8] == param_2[-8]) {
          bVar5 = param_2[-0x28] <= pbVar7[-0x28];
          goto LAB_005f6aac;
        }
        if (pbVar7[-8] != 0) goto LAB_005f6ab0;
LAB_005f6b1c:
        if ((*pbVar12 & 1) != 0) {
          free(*(void **)(pbVar17 + -0x38));
        }
        uVar20 = *(undefined8 *)(pbVar7 + -0x40);
        uVar9 = *(undefined8 *)(pbVar7 + -0x48);
        *(undefined8 *)(pbVar17 + -0x38) = *(undefined8 *)(pbVar7 + -0x38);
        *(undefined8 *)(pbVar17 + -0x40) = uVar20;
        *(undefined8 *)pbVar12 = uVar9;
        pbVar7[-0x48] = 0;
        pbVar7[-0x47] = 0;
        uVar9 = *(undefined8 *)(pbVar7 + -0x30);
        bVar3 = pbVar17[-0x20];
        pbVar16 = param_3 + -0x20;
        pbVar17[-0x28] = pbVar7[-0x28];
        *(undefined8 *)(pbVar17 + -0x30) = uVar9;
        pbVar18 = pbVar7 + -0x48;
        pbVar15 = pbVar7;
      }
      else {
LAB_005f6aac:
        if (bVar5) goto LAB_005f6b1c;
LAB_005f6ab0:
        if ((*pbVar12 & 1) != 0) {
          free(*(void **)(pbVar17 + -0x38));
        }
        uVar20 = *(undefined8 *)(param_2 + -0x40);
        uVar9 = *(undefined8 *)(param_2 + -0x48);
        *(undefined8 *)(pbVar17 + -0x38) = *(undefined8 *)(param_2 + -0x38);
        *(undefined8 *)(pbVar17 + -0x40) = uVar20;
        *(undefined8 *)pbVar12 = uVar9;
        param_2[-0x48] = 0;
        param_2[-0x47] = 0;
        uVar9 = *(undefined8 *)(param_2 + -0x30);
        pbVar16 = pbVar17 + -0x20;
        bVar3 = *pbVar16;
        pbVar17[-0x28] = param_2[-0x28];
        *(undefined8 *)(pbVar17 + -0x30) = uVar9;
        pbVar18 = pbVar7;
        pbVar15 = param_2;
        param_2 = param_2 + -0x48;
      }
      pbVar7 = pbVar18;
      if ((bVar3 & 1) != 0) {
        free(*(void **)(pbVar17 + -0x10));
      }
      uVar20 = *(undefined8 *)(pbVar15 + -0x18);
      uVar9 = *(undefined8 *)(pbVar15 + -0x20);
      param_3 = param_3 + -0x48;
      *(undefined8 *)(pbVar16 + 0x10) = *(undefined8 *)(pbVar15 + -0x10);
      *(undefined8 *)(pbVar16 + 8) = uVar20;
      *(undefined8 *)pbVar16 = uVar9;
      uVar4 = *(undefined2 *)(pbVar15 + -8);
      pbVar15[-0x20] = 0;
      pbVar15[-0x1f] = 0;
      pbVar17[-6] = pbVar15[-6];
      *(undefined2 *)(pbVar17 + -8) = uVar4;
      pbVar17 = pbVar12;
    } while (pbVar7 != param_6);
    goto LAB_005f6d88;
  }
  if (param_1 == param_2) {
    return;
  }
  lVar6 = 0;
  pbVar7 = param_1;
  pbVar17 = param_6;
  do {
    pbVar12 = pbVar17;
    uVar20 = *(undefined8 *)(pbVar7 + 8);
    uVar9 = *(undefined8 *)pbVar7;
    lVar6 = lVar6 + 1;
    *(undefined8 *)(pbVar12 + 0x10) = *(undefined8 *)(pbVar7 + 0x10);
    *(undefined8 *)(pbVar12 + 8) = uVar20;
    *(undefined8 *)pbVar12 = uVar9;
    uVar9 = *(undefined8 *)(pbVar7 + 0x18);
    pbVar7[8] = 0;
    pbVar7[9] = 0;
    pbVar7[10] = 0;
    pbVar7[0xb] = 0;
    pbVar7[0xc] = 0;
    pbVar7[0xd] = 0;
    pbVar7[0xe] = 0;
    pbVar7[0xf] = 0;
    pbVar7[0x10] = 0;
    pbVar7[0x11] = 0;
    pbVar7[0x12] = 0;
    pbVar7[0x13] = 0;
    pbVar7[0x14] = 0;
    pbVar7[0x15] = 0;
    pbVar7[0x16] = 0;
    pbVar7[0x17] = 0;
    pbVar7[0] = 0;
    pbVar7[1] = 0;
    pbVar7[2] = 0;
    pbVar7[3] = 0;
    pbVar7[4] = 0;
    pbVar7[5] = 0;
    pbVar7[6] = 0;
    pbVar7[7] = 0;
    pbVar12[0x20] = pbVar7[0x20];
    *(undefined8 *)(pbVar12 + 0x18) = uVar9;
    uVar20 = *(undefined8 *)(pbVar7 + 0x30);
    uVar9 = *(undefined8 *)(pbVar7 + 0x28);
    *(undefined8 *)(pbVar12 + 0x38) = *(undefined8 *)(pbVar7 + 0x38);
    *(undefined8 *)(pbVar12 + 0x30) = uVar20;
    *(undefined8 *)(pbVar12 + 0x28) = uVar9;
    pbVar17 = pbVar7 + 0x42;
    uVar4 = *(undefined2 *)(pbVar7 + 0x40);
    pbVar7[0x30] = 0;
    pbVar7[0x31] = 0;
    pbVar7[0x32] = 0;
    pbVar7[0x33] = 0;
    pbVar7[0x34] = 0;
    pbVar7[0x35] = 0;
    pbVar7[0x36] = 0;
    pbVar7[0x37] = 0;
    pbVar7[0x38] = 0;
    pbVar7[0x39] = 0;
    pbVar7[0x3a] = 0;
    pbVar7[0x3b] = 0;
    pbVar7[0x3c] = 0;
    pbVar7[0x3d] = 0;
    pbVar7[0x3e] = 0;
    pbVar7[0x3f] = 0;
    pbVar7[0x28] = 0;
    pbVar7[0x29] = 0;
    pbVar7[0x2a] = 0;
    pbVar7[0x2b] = 0;
    pbVar7[0x2c] = 0;
    pbVar7[0x2d] = 0;
    pbVar7[0x2e] = 0;
    pbVar7[0x2f] = 0;
    pbVar7 = pbVar7 + 0x48;
    pbVar12[0x42] = *pbVar17;
    *(undefined2 *)(pbVar12 + 0x40) = uVar4;
    pbVar17 = pbVar12 + 0x48;
  } while (pbVar7 != param_2);
  param_1 = param_1 + 0x28;
  pbVar7 = param_6;
  do {
    if (param_2 == param_3) {
      do {
        if ((param_1[-0x28] & 1) != 0) {
          free(*(void **)(param_1 + -0x18));
        }
        uVar20 = *(undefined8 *)(pbVar7 + 8);
        uVar9 = *(undefined8 *)pbVar7;
        *(undefined8 *)(param_1 + -0x18) = *(undefined8 *)(pbVar7 + 0x10);
        *(undefined8 *)(param_1 + -0x20) = uVar20;
        *(undefined8 *)(param_1 + -0x28) = uVar9;
        pbVar7[0] = 0;
        pbVar7[1] = 0;
        uVar9 = *(undefined8 *)(pbVar7 + 0x18);
        param_1[-8] = pbVar7[0x20];
        *(undefined8 *)(param_1 + -0x10) = uVar9;
        if ((*param_1 & 1) != 0) {
          free(*(void **)(param_1 + 0x10));
        }
        uVar20 = *(undefined8 *)(pbVar7 + 0x30);
        uVar9 = *(undefined8 *)(pbVar7 + 0x28);
        bVar5 = pbVar12 != pbVar7;
        *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(pbVar7 + 0x38);
        *(undefined8 *)(param_1 + 8) = uVar20;
        *(undefined8 *)param_1 = uVar9;
        pbVar17 = pbVar7 + 0x42;
        uVar4 = *(undefined2 *)(pbVar7 + 0x40);
        pbVar7[0x28] = 0;
        pbVar7[0x29] = 0;
        pbVar7 = pbVar7 + 0x48;
        param_1[0x1a] = *pbVar17;
        *(undefined2 *)(param_1 + 0x18) = uVar4;
        param_1 = param_1 + 0x48;
      } while (bVar5);
      goto LAB_005f6d88;
    }
    pbVar17 = param_1 + -0x28;
    uVar1 = *(uint *)(param_2 + 0x18);
    uVar2 = *(uint *)(pbVar7 + 0x18);
    bVar5 = uVar2 <= uVar1;
    if (uVar1 == uVar2) {
      if (param_2[0x40] == pbVar7[0x40]) {
        bVar5 = pbVar7[0x20] <= param_2[0x20];
        goto LAB_005f6c80;
      }
      if (param_2[0x40] == 0) goto LAB_005f6cf0;
LAB_005f6c84:
      if ((*pbVar17 & 1) != 0) {
        free(*(void **)(param_1 + -0x18));
      }
      uVar20 = *(undefined8 *)(param_2 + 8);
      uVar9 = *(undefined8 *)param_2;
      *(undefined8 *)(param_1 + -0x18) = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_1 + -0x20) = uVar20;
      *(undefined8 *)pbVar17 = uVar9;
      param_2[0] = 0;
      param_2[1] = 0;
      uVar9 = *(undefined8 *)(param_2 + 0x18);
      param_1[-8] = param_2[0x20];
      *(undefined8 *)(param_1 + -0x10) = uVar9;
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 0x10));
      }
      uVar20 = *(undefined8 *)(param_2 + 0x30);
      uVar9 = *(undefined8 *)(param_2 + 0x28);
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x38);
      *(undefined8 *)(param_1 + 8) = uVar20;
      *(undefined8 *)param_1 = uVar9;
      pbVar17 = param_2 + 0x42;
      uVar4 = *(undefined2 *)(param_2 + 0x40);
      param_2[0x28] = 0;
      param_2[0x29] = 0;
      param_2 = param_2 + 0x48;
      param_1[0x1a] = *pbVar17;
      *(undefined2 *)(param_1 + 0x18) = uVar4;
    }
    else {
LAB_005f6c80:
      if (!bVar5) goto LAB_005f6c84;
LAB_005f6cf0:
      if ((*pbVar17 & 1) != 0) {
        free(*(void **)(param_1 + -0x18));
      }
      uVar20 = *(undefined8 *)(pbVar7 + 8);
      uVar9 = *(undefined8 *)pbVar7;
      *(undefined8 *)(param_1 + -0x18) = *(undefined8 *)(pbVar7 + 0x10);
      *(undefined8 *)(param_1 + -0x20) = uVar20;
      *(undefined8 *)pbVar17 = uVar9;
      pbVar7[0] = 0;
      pbVar7[1] = 0;
      uVar9 = *(undefined8 *)(pbVar7 + 0x18);
      param_1[-8] = pbVar7[0x20];
      *(undefined8 *)(param_1 + -0x10) = uVar9;
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 0x10));
      }
      uVar20 = *(undefined8 *)(pbVar7 + 0x30);
      uVar9 = *(undefined8 *)(pbVar7 + 0x28);
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(pbVar7 + 0x38);
      *(undefined8 *)(param_1 + 8) = uVar20;
      *(undefined8 *)param_1 = uVar9;
      pbVar17 = pbVar7 + 0x42;
      uVar4 = *(undefined2 *)(pbVar7 + 0x40);
      pbVar7[0x28] = 0;
      pbVar7[0x29] = 0;
      pbVar7 = pbVar7 + 0x48;
      param_1[0x1a] = *pbVar17;
      *(undefined2 *)(param_1 + 0x18) = uVar4;
    }
    param_1 = param_1 + 0x48;
    if (pbVar12 + 0x48 == pbVar7) {
LAB_005f6d88:
      if (param_6 == (byte *)0x0) {
        return;
      }
      param_6 = param_6 + 0x28;
      do {
        if ((*param_6 & 1) == 0) {
          bVar3 = param_6[-0x28];
        }
        else {
          free(*(void **)(param_6 + 0x10));
          bVar3 = param_6[-0x28];
        }
        if ((bVar3 & 1) != 0) {
          free(*(void **)(param_6 + -0x18));
        }
        lVar6 = lVar6 + -1;
        param_6 = param_6 + 0x48;
      } while (lVar6 != 0);
      return;
    }
  } while( true );
LAB_005f6630:
  pbVar7 = param_1 + lVar6;
  if ((long)-uVar13 < param_5) {
    lVar11 = param_5 / 2;
    pbVar17 = param_2 + lVar11 * 0x48;
    if (pbVar7 == param_2) {
      pbVar12 = param_2;
    }
    else {
      uVar1 = *(uint *)(pbVar17 + 0x18);
      uVar8 = ((long)(param_2 + (-lVar6 - (long)param_1)) >> 3) * -0x71c71c71c71c71c7;
      bVar3 = pbVar17[0x40];
      pbVar12 = pbVar7;
      if ((bVar3 & 1) == 0) {
        do {
          uVar10 = uVar8 >> 1;
          bVar5 = *(uint *)(pbVar12 + uVar10 * 0x48 + 0x18) <= uVar1;
          if (uVar1 == *(uint *)(pbVar12 + uVar10 * 0x48 + 0x18)) {
            if (pbVar12[uVar10 * 0x48 + 0x40] == bVar3) {
              bVar5 = pbVar12[uVar10 * 0x48 + 0x20] <= pbVar17[0x20];
              goto LAB_005f6704;
            }
LAB_005f66c8:
            pbVar12 = pbVar12 + uVar10 * 0x48 + 0x48;
            uVar10 = uVar8 + ~uVar10;
          }
          else {
LAB_005f6704:
            if (bVar5) goto LAB_005f66c8;
          }
          uVar8 = uVar10;
        } while (uVar8 != 0);
      }
      else {
        do {
          uVar10 = uVar8 >> 1;
          bVar5 = *(uint *)(pbVar12 + uVar10 * 0x48 + 0x18) <= uVar1;
          if (uVar1 == *(uint *)(pbVar12 + uVar10 * 0x48 + 0x18)) {
            if (pbVar12[uVar10 * 0x48 + 0x40] == bVar3) {
              bVar5 = pbVar12[uVar10 * 0x48 + 0x20] <= pbVar17[0x20];
              goto LAB_005f66b4;
            }
          }
          else {
LAB_005f66b4:
            if (bVar5) {
              pbVar12 = pbVar12 + uVar10 * 0x48 + 0x48;
              uVar10 = uVar8 + ~uVar10;
            }
          }
          uVar8 = uVar10;
        } while (uVar8 != 0);
      }
    }
    param_4 = ((long)pbVar12 - (long)(param_1 + lVar6) >> 3) * -0x71c71c71c71c71c7;
  }
  else {
    if (uVar13 == 0xffffffffffffffff) {
      FUN_005f6f68(param_1 + lVar6,param_2);
      return;
    }
    param_4 = (long)-uVar13 / 2;
    if ((long)param_3 - (long)param_2 == 0) {
      pbVar17 = param_3;
    }
    else {
      uVar8 = ((long)param_3 - (long)param_2 >> 3) * -0x71c71c71c71c71c7;
      lVar11 = lVar6 + param_4 * 0x48;
      pbVar17 = param_2;
      do {
        uVar10 = uVar8 >> 1;
        bVar5 = *(uint *)(param_1 + lVar11 + 0x18) <= *(uint *)(pbVar17 + uVar10 * 0x48 + 0x18);
        if (*(uint *)(pbVar17 + uVar10 * 0x48 + 0x18) == *(uint *)(param_1 + lVar11 + 0x18)) {
          if (pbVar17[uVar10 * 0x48 + 0x40] == param_1[lVar11 + 0x40]) {
            bVar5 = param_1[lVar11 + 0x20] <= pbVar17[uVar10 * 0x48 + 0x20];
            goto LAB_005f6784;
          }
          if (pbVar17[uVar10 * 0x48 + 0x40] != 0) goto LAB_005f6748;
        }
        else {
LAB_005f6784:
          if (!bVar5) {
LAB_005f6748:
            pbVar17 = pbVar17 + uVar10 * 0x48 + 0x48;
            uVar10 = uVar8 + ~uVar10;
          }
        }
        uVar8 = uVar10;
      } while (uVar8 != 0);
    }
    lVar11 = ((long)pbVar17 - (long)param_2 >> 3) * -0x71c71c71c71c71c7;
    pbVar12 = param_1 + lVar6 + param_4 * 0x48;
  }
  param_1 = pbVar17;
  if ((pbVar12 != param_2) && (param_1 = pbVar12, param_2 != pbVar17)) {
    FUN_005f6f68(pbVar12,param_2);
    pbVar16 = param_2;
    while( true ) {
      param_2 = param_2 + 0x48;
      param_1 = param_1 + 0x48;
      if (param_2 == pbVar17) break;
      pbVar15 = param_2;
      if (param_1 != pbVar16) {
        pbVar15 = pbVar16;
      }
      FUN_005f6f68(param_1,param_2);
      pbVar16 = pbVar15;
    }
    if (param_1 != pbVar16) {
      pbVar15 = pbVar16;
      pbVar18 = param_1;
      do {
        FUN_005f6f68(pbVar18,pbVar16);
        pbVar19 = pbVar18 + 0x48;
        pbVar16 = pbVar16 + 0x48;
        if (pbVar16 == pbVar17) {
          if (pbVar19 == pbVar15) break;
          pbVar16 = pbVar15 + 0x48;
          pbVar19 = pbVar18 + 0x90;
          while (FUN_005f6f68(pbVar19 + -0x48,pbVar15), pbVar16 == pbVar17) {
            bVar5 = pbVar19 == pbVar15;
            pbVar19 = pbVar19 + 0x48;
            if (bVar5) goto LAB_005f68b4;
          }
        }
        pbVar18 = pbVar16;
        if (pbVar19 != pbVar15) {
          pbVar18 = pbVar15;
        }
        pbVar15 = pbVar18;
        pbVar18 = pbVar19;
      } while( true );
    }
LAB_005f68b4:
  }
  if (param_4 + lVar11 < (long)((param_5 - (param_4 + lVar11)) - uVar13)) {
    FUN_005f657c(pbVar7,pbVar12,param_1,param_4,lVar11,param_6);
    param_4 = -(param_4 + uVar13);
    param_5 = param_5 - lVar11;
    param_2 = pbVar17;
  }
  else {
    FUN_005f657c(param_1,pbVar17,param_3,-(param_4 + uVar13),param_5 - lVar11,param_6);
    param_5 = lVar11;
    param_3 = param_1;
    param_2 = pbVar12;
    param_1 = pbVar7;
  }
  if (param_5 == 0) {
    return;
  }
  goto LAB_005f65c0;
}

