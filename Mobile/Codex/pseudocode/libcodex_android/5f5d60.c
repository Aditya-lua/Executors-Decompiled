// function: FUN_005f5d60
// address: 0x5f5d60
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005f5d60(undefined8 *param_1,undefined8 *param_2,ulong param_3,byte *param_4)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  long lVar5;
  bool bVar6;
  byte bVar7;
  uint *puVar8;
  byte *pbVar9;
  undefined8 *puVar10;
  undefined2 uVar11;
  undefined8 uVar12;
  uint *puVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  long lVar16;
  ulong uVar17;
  byte *pbVar18;
  long lVar19;
  byte *pbVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  
  if (param_3 == 0) {
    return;
  }
  if (param_3 != 2) {
    if (param_3 == 1) {
      uVar15 = param_1[1];
      uVar12 = *param_1;
      *(undefined8 *)(param_4 + 0x10) = param_1[2];
      *(undefined8 *)(param_4 + 8) = uVar15;
      *(undefined8 *)param_4 = uVar12;
      uVar12 = param_1[3];
      param_1[1] = 0;
      param_1[2] = 0;
      *param_1 = 0;
      param_4[0x20] = *(byte *)(param_1 + 4);
      *(undefined8 *)(param_4 + 0x18) = uVar12;
      uVar15 = param_1[6];
      uVar12 = param_1[5];
      *(undefined8 *)(param_4 + 0x38) = param_1[7];
      *(undefined8 *)(param_4 + 0x30) = uVar15;
      *(undefined8 *)(param_4 + 0x28) = uVar12;
      uVar11 = *(undefined2 *)(param_1 + 8);
      param_1[6] = 0;
      param_1[7] = 0;
      param_1[5] = 0;
      param_4[0x42] = *(byte *)((long)param_1 + 0x42);
      *(undefined2 *)(param_4 + 0x40) = uVar11;
      return;
    }
    if (8 < (long)param_3) {
      uVar17 = param_3 >> 1;
      puVar14 = param_1 + uVar17 * 9;
      FUN_005f5630(param_1,param_1 + uVar17 * 9,uVar17,param_4,uVar17);
      FUN_005f5630(param_1 + uVar17 * 9,param_2,param_3 - uVar17,param_4 + uVar17 * 0x48,
                   param_3 - uVar17);
      puVar10 = puVar14;
      if (uVar17 * 0x48 != 0) {
        do {
          while( true ) {
            if (puVar10 == param_2) {
              if (param_1 == puVar14) {
                return;
              }
              lVar16 = 0;
              do {
                puVar10 = (undefined8 *)((long)param_1 + lVar16);
                pbVar18 = param_4 + lVar16;
                lVar16 = lVar16 + 0x48;
                uVar15 = puVar10[1];
                uVar12 = *puVar10;
                *(undefined8 *)(pbVar18 + 0x10) = puVar10[2];
                *(undefined8 *)(pbVar18 + 8) = uVar15;
                *(undefined8 *)pbVar18 = uVar12;
                uVar12 = puVar10[3];
                puVar10[1] = 0;
                puVar10[2] = 0;
                *puVar10 = 0;
                pbVar18[0x20] = *(byte *)(puVar10 + 4);
                *(undefined8 *)(pbVar18 + 0x18) = uVar12;
                uVar15 = puVar10[6];
                uVar12 = puVar10[5];
                *(undefined8 *)(pbVar18 + 0x38) = puVar10[7];
                *(undefined8 *)(pbVar18 + 0x30) = uVar15;
                *(undefined8 *)(pbVar18 + 0x28) = uVar12;
                puVar10[6] = 0;
                puVar10[7] = 0;
                puVar10[5] = 0;
                uVar11 = *(undefined2 *)(puVar10 + 8);
                pbVar18[0x42] = *(byte *)((long)puVar10 + 0x42);
                *(undefined2 *)(pbVar18 + 0x40) = uVar11;
              } while (puVar10 + 9 != puVar14);
              return;
            }
            uVar2 = *(uint *)(puVar10 + 3);
            uVar3 = *(uint *)(param_1 + 3);
            bVar6 = uVar3 <= uVar2;
            if (uVar2 != uVar3) break;
            if (*(char *)(puVar10 + 8) == *(char *)(param_1 + 8)) {
              bVar6 = *(byte *)(param_1 + 4) <= *(byte *)(puVar10 + 4);
              break;
            }
            if (*(char *)(puVar10 + 8) != '\0') goto LAB_005f622c;
LAB_005f62d4:
            uVar15 = param_1[1];
            uVar12 = *param_1;
            *(undefined8 *)(param_4 + 0x10) = param_1[2];
            *(undefined8 *)(param_4 + 8) = uVar15;
            *(undefined8 *)param_4 = uVar12;
            uVar12 = param_1[3];
            param_1[1] = 0;
            param_1[2] = 0;
            *param_1 = 0;
            param_4[0x20] = *(byte *)(param_1 + 4);
            *(undefined8 *)(param_4 + 0x18) = uVar12;
            uVar15 = param_1[6];
            uVar12 = param_1[5];
            *(undefined8 *)(param_4 + 0x38) = param_1[7];
            *(undefined8 *)(param_4 + 0x30) = uVar15;
            *(undefined8 *)(param_4 + 0x28) = uVar12;
            pbVar18 = (byte *)((long)param_1 + 0x42);
            uVar11 = *(undefined2 *)(param_1 + 8);
            param_1[6] = 0;
            param_1[7] = 0;
            param_1[5] = 0;
            param_1 = param_1 + 9;
            param_4[0x42] = *pbVar18;
            *(undefined2 *)(param_4 + 0x40) = uVar11;
            param_4 = param_4 + 0x48;
            if (param_1 == puVar14) goto joined_r0x005f63e8;
          }
          if (bVar6) goto LAB_005f62d4;
LAB_005f622c:
          uVar15 = puVar10[1];
          uVar12 = *puVar10;
          *(undefined8 *)(param_4 + 0x10) = puVar10[2];
          *(undefined8 *)(param_4 + 8) = uVar15;
          *(undefined8 *)param_4 = uVar12;
          uVar12 = puVar10[3];
          puVar10[1] = 0;
          puVar10[2] = 0;
          *puVar10 = 0;
          param_4[0x20] = *(byte *)(puVar10 + 4);
          *(undefined8 *)(param_4 + 0x18) = uVar12;
          uVar15 = puVar10[6];
          uVar12 = puVar10[5];
          *(undefined8 *)(param_4 + 0x38) = puVar10[7];
          *(undefined8 *)(param_4 + 0x30) = uVar15;
          *(undefined8 *)(param_4 + 0x28) = uVar12;
          pbVar18 = (byte *)((long)puVar10 + 0x42);
          uVar11 = *(undefined2 *)(puVar10 + 8);
          puVar10[6] = 0;
          puVar10[7] = 0;
          puVar10[5] = 0;
          puVar10 = puVar10 + 9;
          param_4[0x42] = *pbVar18;
          *(undefined2 *)(param_4 + 0x40) = uVar11;
          param_4 = param_4 + 0x48;
        } while (param_1 != puVar14);
      }
joined_r0x005f63e8:
      for (; puVar10 != param_2; puVar10 = puVar10 + 9) {
        uVar15 = puVar10[1];
        uVar12 = *puVar10;
        *(undefined8 *)(param_4 + 0x10) = puVar10[2];
        *(undefined8 *)(param_4 + 8) = uVar15;
        *(undefined8 *)param_4 = uVar12;
        uVar12 = puVar10[3];
        puVar10[1] = 0;
        puVar10[2] = 0;
        *puVar10 = 0;
        param_4[0x20] = *(byte *)(puVar10 + 4);
        *(undefined8 *)(param_4 + 0x18) = uVar12;
        uVar15 = puVar10[6];
        uVar12 = puVar10[5];
        *(undefined8 *)(param_4 + 0x38) = puVar10[7];
        *(undefined8 *)(param_4 + 0x30) = uVar15;
        *(undefined8 *)(param_4 + 0x28) = uVar12;
        uVar11 = *(undefined2 *)(puVar10 + 8);
        puVar10[6] = 0;
        puVar10[7] = 0;
        puVar10[5] = 0;
        param_4[0x42] = *(byte *)((long)puVar10 + 0x42);
        *(undefined2 *)(param_4 + 0x40) = uVar11;
        param_4 = param_4 + 0x48;
      }
      return;
    }
    if (param_1 == param_2) {
      return;
    }
    uVar15 = param_1[1];
    uVar12 = *param_1;
    *(undefined8 *)(param_4 + 0x10) = param_1[2];
    *(undefined8 *)(param_4 + 8) = uVar15;
    *(undefined8 *)param_4 = uVar12;
    uVar12 = param_1[3];
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    param_4[0x20] = *(byte *)(param_1 + 4);
    *(undefined8 *)(param_4 + 0x18) = uVar12;
    uVar15 = param_1[6];
    uVar12 = param_1[5];
    *(undefined8 *)(param_4 + 0x38) = param_1[7];
    *(undefined8 *)(param_4 + 0x30) = uVar15;
    *(undefined8 *)(param_4 + 0x28) = uVar12;
    uVar11 = *(undefined2 *)(param_1 + 8);
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[5] = 0;
    param_4[0x42] = *(byte *)((long)param_1 + 0x42);
    *(undefined2 *)(param_4 + 0x40) = uVar11;
    if (param_1 + 9 == param_2) {
      return;
    }
    lVar16 = 0;
    puVar10 = param_1 + 9;
    pbVar18 = param_4;
    do {
      puVar14 = puVar10;
      uVar2 = *(uint *)(pbVar18 + 0x18);
      pbVar1 = pbVar18 + 0x48;
      puVar8 = (uint *)(param_1 + 0xc);
      bVar6 = uVar2 <= *puVar8;
      if (*puVar8 == uVar2) {
        if (*(byte *)(param_1 + 0x11) == pbVar18[0x40]) {
          bVar6 = pbVar18[0x20] <= *(byte *)(param_1 + 0xd);
          goto LAB_005f5f2c;
        }
        if (*(byte *)(param_1 + 0x11) != 0) goto LAB_005f5f30;
LAB_005f607c:
        uVar15 = puVar14[1];
        uVar12 = *puVar14;
        *(undefined8 *)(pbVar18 + 0x58) = puVar14[2];
        *(undefined8 *)(pbVar18 + 0x50) = uVar15;
        *(undefined8 *)pbVar1 = uVar12;
        puVar14[1] = 0;
        puVar14[2] = 0;
        *puVar14 = 0;
        uVar12 = *(undefined8 *)puVar8;
        pbVar18[0x68] = *(byte *)(param_1 + 0xd);
        *(undefined8 *)(pbVar18 + 0x60) = uVar12;
        uVar15 = param_1[0xf];
        uVar12 = param_1[0xe];
        *(undefined8 *)(pbVar18 + 0x80) = param_1[0x10];
        pbVar9 = pbVar18 + 0x88;
        *(undefined8 *)(pbVar18 + 0x78) = uVar15;
        *(undefined8 *)(pbVar18 + 0x70) = uVar12;
        param_1[0xf] = 0;
        param_1[0x10] = 0;
        param_1[0xe] = 0;
      }
      else {
LAB_005f5f2c:
        if (bVar6) goto LAB_005f607c;
LAB_005f5f30:
        uVar12 = *(undefined8 *)(pbVar18 + 0x10);
        uVar15 = *(undefined8 *)(pbVar18 + 8);
        pbVar18[8] = 0;
        pbVar18[9] = 0;
        pbVar18[10] = 0;
        pbVar18[0xb] = 0;
        pbVar18[0xc] = 0;
        pbVar18[0xd] = 0;
        pbVar18[0xe] = 0;
        pbVar18[0xf] = 0;
        pbVar18[0x10] = 0;
        pbVar18[0x11] = 0;
        pbVar18[0x12] = 0;
        pbVar18[0x13] = 0;
        pbVar18[0x14] = 0;
        pbVar18[0x15] = 0;
        pbVar18[0x16] = 0;
        pbVar18[0x17] = 0;
        *(undefined8 *)(pbVar18 + 0x58) = uVar12;
        *(undefined8 *)(pbVar18 + 0x50) = uVar15;
        *(undefined8 *)pbVar1 = *(undefined8 *)pbVar18;
        pbVar18[0x68] = pbVar18[0x20];
        *(undefined8 *)(pbVar18 + 0x60) = *(undefined8 *)(pbVar18 + 0x18);
        *(undefined8 *)(pbVar18 + 0x80) = *(undefined8 *)(pbVar18 + 0x38);
        pbVar18[0] = 0;
        pbVar18[1] = 0;
        pbVar18[2] = 0;
        pbVar18[3] = 0;
        pbVar18[4] = 0;
        pbVar18[5] = 0;
        pbVar18[6] = 0;
        pbVar18[7] = 0;
        *(undefined8 *)(pbVar18 + 0x78) = *(undefined8 *)(pbVar18 + 0x30);
        *(undefined8 *)(pbVar18 + 0x70) = *(undefined8 *)(pbVar18 + 0x28);
        pbVar18[0x30] = 0;
        pbVar18[0x31] = 0;
        pbVar18[0x32] = 0;
        pbVar18[0x33] = 0;
        pbVar18[0x34] = 0;
        pbVar18[0x35] = 0;
        pbVar18[0x36] = 0;
        pbVar18[0x37] = 0;
        pbVar18[0x38] = 0;
        pbVar18[0x39] = 0;
        pbVar18[0x3a] = 0;
        pbVar18[0x3b] = 0;
        pbVar18[0x3c] = 0;
        pbVar18[0x3d] = 0;
        pbVar18[0x3e] = 0;
        pbVar18[0x3f] = 0;
        pbVar18[0x28] = 0;
        pbVar18[0x29] = 0;
        pbVar18[0x2a] = 0;
        pbVar18[0x2b] = 0;
        pbVar18[0x2c] = 0;
        pbVar18[0x2d] = 0;
        pbVar18[0x2e] = 0;
        pbVar18[0x2f] = 0;
        pbVar18[0x8a] = pbVar18[0x42];
        *(undefined2 *)(pbVar18 + 0x88) = *(undefined2 *)(pbVar18 + 0x40);
        pbVar20 = param_4;
        if (pbVar18 != param_4) {
          lVar19 = lVar16;
          do {
            pbVar9 = param_4 + lVar19;
            uVar2 = *(uint *)(param_4 + lVar19 + -0x30);
            bVar6 = uVar2 <= *puVar8;
            if (*puVar8 == uVar2) {
              if (*(byte *)(param_1 + 0x11) == pbVar9[-8]) {
                bVar6 = param_4[lVar19 + -0x28] <= *(byte *)(param_1 + 0xd);
                goto LAB_005f6000;
              }
              if (*(byte *)(param_1 + 0x11) == 0) {
                pbVar20 = param_4 + lVar19;
                break;
              }
            }
            else {
LAB_005f6000:
              if (bVar6) {
                pbVar20 = pbVar18;
                break;
              }
            }
            if ((*pbVar9 & 1) != 0) {
              free(*(void **)(param_4 + lVar19 + 0x10));
            }
            uVar15 = *(undefined8 *)(param_4 + lVar19 + -0x30);
            uVar22 = *(undefined8 *)(pbVar9 + -0x40);
            uVar21 = *(undefined8 *)(pbVar9 + -0x48);
            uVar12 = *(undefined8 *)(pbVar9 + -0x38);
            pbVar9[-0x48] = 0;
            bVar7 = param_4[lVar19 + 0x28];
            param_4[lVar19 + -0x47] = 0;
            *(undefined8 *)(pbVar9 + 0x10) = uVar12;
            bVar4 = param_4[lVar19 + -0x28];
            *(undefined8 *)(pbVar9 + 8) = uVar22;
            *(undefined8 *)pbVar9 = uVar21;
            *(undefined8 *)(param_4 + lVar19 + 0x18) = uVar15;
            param_4[lVar19 + 0x20] = bVar4;
            if ((bVar7 & 1) != 0) {
              free(*(void **)(param_4 + lVar19 + 0x38));
            }
            uVar12 = *(undefined8 *)(param_4 + lVar19 + -0x10);
            uVar21 = *(undefined8 *)(param_4 + lVar19 + -0x18);
            uVar15 = *(undefined8 *)(param_4 + lVar19 + -0x20);
            lVar5 = lVar19 + -0x48;
            uVar11 = *(undefined2 *)(param_4 + lVar19 + -8);
            pbVar18 = pbVar18 + -0x48;
            (param_4 + lVar19 + -0x20)[0] = 0;
            (param_4 + lVar19 + -0x20)[1] = 0;
            *(undefined8 *)(param_4 + lVar19 + 0x38) = uVar12;
            *(undefined8 *)(param_4 + lVar19 + 0x30) = uVar21;
            *(undefined8 *)(param_4 + lVar19 + 0x28) = uVar15;
            *(undefined2 *)(param_4 + lVar19 + 0x40) = uVar11;
            param_4[lVar19 + 0x42] = param_4[lVar19 + -6];
            lVar19 = lVar5;
          } while (lVar5 != 0);
        }
        if ((*pbVar20 & 1) != 0) {
          free(*(void **)(pbVar20 + 0x10));
        }
        uVar15 = puVar14[1];
        uVar12 = *puVar14;
        *(undefined8 *)(pbVar20 + 0x10) = puVar14[2];
        *(undefined8 *)(pbVar20 + 8) = uVar15;
        *(undefined8 *)pbVar20 = uVar12;
        *(undefined1 *)puVar14 = 0;
        *(undefined1 *)((long)param_1 + 0x49) = 0;
        uVar12 = *(undefined8 *)puVar8;
        pbVar20[0x20] = *(byte *)(param_1 + 0xd);
        *(undefined8 *)(pbVar20 + 0x18) = uVar12;
        if ((pbVar20[0x28] & 1) != 0) {
          free(*(void **)(pbVar20 + 0x38));
        }
        uVar15 = param_1[0xf];
        uVar12 = param_1[0xe];
        *(undefined8 *)(pbVar20 + 0x38) = param_1[0x10];
        pbVar9 = pbVar20 + 0x40;
        *(undefined8 *)(pbVar20 + 0x30) = uVar15;
        *(undefined8 *)(pbVar20 + 0x28) = uVar12;
        *(undefined2 *)(param_1 + 0xe) = 0;
      }
      uVar11 = *(undefined2 *)(param_1 + 0x11);
      lVar16 = lVar16 + 0x48;
      pbVar9[2] = *(byte *)((long)param_1 + 0x8a);
      *(undefined2 *)pbVar9 = uVar11;
      puVar10 = puVar14 + 9;
      param_1 = puVar14;
      pbVar18 = pbVar1;
      if (puVar14 + 9 == param_2) {
        return;
      }
    } while( true );
  }
  puVar8 = (uint *)(param_2 + -6);
  puVar13 = (uint *)(param_1 + 3);
  puVar10 = param_2 + -9;
  if (*puVar8 == *puVar13) {
    if (*(char *)(param_2 + -1) == *(char *)(param_1 + 8)) {
      if (*(byte *)(param_2 + -5) < *(byte *)(param_1 + 4)) goto LAB_005f6140;
    }
    else if (*(char *)(param_2 + -1) != '\0') {
LAB_005f6140:
      uVar15 = param_2[-8];
      uVar12 = *puVar10;
      *(undefined8 *)(param_4 + 0x10) = param_2[-7];
      *(undefined8 *)(param_4 + 8) = uVar15;
      *(undefined8 *)param_4 = uVar12;
      uVar12 = *(undefined8 *)puVar8;
      param_2[-8] = 0;
      param_2[-7] = 0;
      *puVar10 = 0;
      param_4[0x20] = *(byte *)(param_2 + -5);
      *(undefined8 *)(param_4 + 0x18) = uVar12;
      uVar15 = param_2[-3];
      uVar12 = param_2[-4];
      *(undefined8 *)(param_4 + 0x38) = param_2[-2];
      *(undefined8 *)(param_4 + 0x30) = uVar15;
      *(undefined8 *)(param_4 + 0x28) = uVar12;
      uVar11 = *(undefined2 *)(param_2 + -1);
      param_2[-3] = 0;
      param_2[-2] = 0;
      param_2[-4] = 0;
      param_4[0x42] = *(byte *)((long)param_2 + -6);
      *(undefined2 *)(param_4 + 0x40) = uVar11;
      uVar15 = param_1[1];
      uVar12 = *param_1;
      *(undefined8 *)(param_4 + 0x58) = param_1[2];
      *(undefined8 *)(param_4 + 0x50) = uVar15;
      *(undefined8 *)(param_4 + 0x48) = uVar12;
      uVar12 = *(undefined8 *)puVar13;
      param_1[1] = 0;
      param_1[2] = 0;
      *param_1 = 0;
      param_4[0x68] = *(byte *)(param_1 + 4);
      *(undefined8 *)(param_4 + 0x60) = uVar12;
      uVar15 = param_1[6];
      uVar12 = param_1[5];
      *(undefined8 *)(param_4 + 0x80) = param_1[7];
      *(undefined8 *)(param_4 + 0x78) = uVar15;
      *(undefined8 *)(param_4 + 0x70) = uVar12;
      bVar7 = *(byte *)((long)param_1 + 0x42);
      uVar11 = *(undefined2 *)(param_1 + 8);
      param_1[6] = 0;
      param_1[7] = 0;
      param_1[5] = 0;
      goto LAB_005f63d4;
    }
  }
  else if (*puVar8 < *puVar13) goto LAB_005f6140;
  uVar15 = param_1[1];
  uVar12 = *param_1;
  *(undefined8 *)(param_4 + 0x10) = param_1[2];
  *(undefined8 *)(param_4 + 8) = uVar15;
  *(undefined8 *)param_4 = uVar12;
  uVar12 = *(undefined8 *)puVar13;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  param_4[0x20] = *(byte *)(param_1 + 4);
  *(undefined8 *)(param_4 + 0x18) = uVar12;
  uVar15 = param_1[6];
  uVar12 = param_1[5];
  *(undefined8 *)(param_4 + 0x38) = param_1[7];
  *(undefined8 *)(param_4 + 0x30) = uVar15;
  *(undefined8 *)(param_4 + 0x28) = uVar12;
  uVar11 = *(undefined2 *)(param_1 + 8);
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[5] = 0;
  param_4[0x42] = *(byte *)((long)param_1 + 0x42);
  *(undefined2 *)(param_4 + 0x40) = uVar11;
  uVar15 = param_2[-8];
  uVar12 = *puVar10;
  *(undefined8 *)(param_4 + 0x58) = param_2[-7];
  *(undefined8 *)(param_4 + 0x50) = uVar15;
  *(undefined8 *)(param_4 + 0x48) = uVar12;
  uVar12 = *(undefined8 *)puVar8;
  param_2[-8] = 0;
  param_2[-7] = 0;
  *puVar10 = 0;
  param_4[0x68] = *(byte *)(param_2 + -5);
  *(undefined8 *)(param_4 + 0x60) = uVar12;
  uVar15 = param_2[-3];
  uVar12 = param_2[-4];
  *(undefined8 *)(param_4 + 0x80) = param_2[-2];
  *(undefined8 *)(param_4 + 0x78) = uVar15;
  *(undefined8 *)(param_4 + 0x70) = uVar12;
  bVar7 = *(byte *)((long)param_2 + -6);
  uVar11 = *(undefined2 *)(param_2 + -1);
  param_2[-3] = 0;
  param_2[-2] = 0;
  param_2[-4] = 0;
LAB_005f63d4:
  param_4[0x8a] = bVar7;
  *(undefined2 *)(param_4 + 0x88) = uVar11;
  return;
}

