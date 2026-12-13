// function: FUN_006bbd00
// address: 0x6bbd00
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006bbd00(undefined8 *param_1,undefined8 *param_2,long param_3,uint param_4)

{
  bool bVar1;
  ulong *puVar2;
  ulong *puVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  long lVar21;
  ulong uVar22;
  undefined8 uVar23;
  ulong uVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  lVar7 = tpidr_el0;
  lVar8 = *(long *)(lVar7 + 0x28);
LAB_006bbd40:
  puVar18 = param_2 + -3;
  puVar25 = param_2 + -6;
  puVar26 = param_2 + -9;
  puVar20 = param_1;
LAB_006bbd50:
  do {
    param_1 = puVar20;
    uVar12 = (long)param_2 - (long)param_1;
    uVar9 = ((long)uVar12 >> 3) * -0x5555555555555555;
    if (uVar9 - 2 != 0 && 1 < (long)uVar9) {
      if (uVar9 == 3) {
        uVar9 = param_1[4];
        if (uVar9 < (ulong)param_1[1]) {
          if ((ulong)param_2[-2] < uVar9) {
            uVar10 = param_1[2];
            uVar27 = param_1[1];
            uVar23 = *param_1;
            uVar28 = param_2[-2];
            uVar14 = *puVar18;
            param_1[2] = param_2[-1];
            param_1[1] = uVar28;
            *param_1 = uVar14;
          }
          else {
            uVar23 = param_1[1];
            uVar14 = *param_1;
            uVar10 = param_1[2];
            param_1[1] = param_1[4];
            *param_1 = param_1[3];
            param_1[2] = param_1[5];
            param_1[4] = uVar23;
            param_1[3] = uVar14;
            param_1[5] = uVar10;
            if ((ulong)param_1[4] <= (ulong)param_2[-2]) goto LAB_006bcbd8;
            uVar27 = param_1[4];
            uVar23 = param_1[3];
            uVar10 = param_1[5];
            uVar28 = *puVar18;
            uVar14 = param_2[-1];
            param_1[4] = param_2[-2];
            param_1[3] = uVar28;
            param_1[5] = uVar14;
          }
          param_2[-1] = uVar10;
          param_2[-2] = uVar27;
          *puVar18 = uVar23;
          goto LAB_006bcbd8;
        }
        if (uVar9 <= (ulong)param_2[-2]) goto LAB_006bcbd8;
        uVar27 = param_1[4];
        uVar23 = param_1[3];
        uVar10 = param_1[5];
        uVar28 = *puVar18;
        uVar14 = param_2[-1];
        param_1[4] = param_2[-2];
        param_1[3] = uVar28;
        param_1[5] = uVar14;
        param_2[-1] = uVar10;
        param_2[-2] = uVar27;
        *puVar18 = uVar23;
        if ((ulong)param_1[1] <= (ulong)param_1[4]) goto LAB_006bcbd8;
      }
      else {
        if (uVar9 == 4) {
          if (*(long *)(lVar7 + 0x28) == lVar8) {
            FUN_006bd0a0(param_1,param_1 + 3,param_1 + 6,puVar18);
            return;
          }
          goto LAB_006bcc0c;
        }
        if (uVar9 != 5) goto LAB_006bbd98;
        FUN_006bd0a0(param_1,param_1 + 3,param_1 + 6,param_1 + 9);
        if ((ulong)param_1[10] <= (ulong)param_2[-2]) goto LAB_006bcbd8;
        uVar27 = param_1[10];
        uVar23 = param_1[9];
        uVar10 = param_1[0xb];
        uVar28 = param_2[-3];
        uVar14 = param_2[-1];
        param_1[10] = param_2[-2];
        param_1[9] = uVar28;
        param_1[0xb] = uVar14;
        param_2[-1] = uVar10;
        param_2[-2] = uVar27;
        param_2[-3] = uVar23;
        if ((ulong)param_1[7] <= (ulong)param_1[10]) goto LAB_006bcbd8;
        uVar23 = param_1[7];
        uVar14 = param_1[6];
        param_1[7] = param_1[10];
        param_1[6] = param_1[9];
        uVar10 = param_1[8];
        param_1[8] = param_1[0xb];
        param_1[10] = uVar23;
        param_1[9] = uVar14;
        param_1[0xb] = uVar10;
        if ((ulong)param_1[4] <= (ulong)param_1[7]) goto LAB_006bcbd8;
        uVar23 = param_1[4];
        uVar14 = param_1[3];
        param_1[4] = param_1[7];
        param_1[3] = param_1[6];
        uVar10 = param_1[5];
        param_1[5] = param_1[8];
        param_1[7] = uVar23;
        param_1[6] = uVar14;
        param_1[8] = uVar10;
        if ((ulong)param_1[1] <= (ulong)param_1[4]) goto LAB_006bcbd8;
      }
      uVar10 = param_1[2];
      uVar23 = param_1[1];
      uVar14 = *param_1;
      param_1[1] = param_1[4];
      *param_1 = param_1[3];
      param_1[2] = param_1[5];
      param_1[4] = uVar23;
      param_1[3] = uVar14;
      param_1[5] = uVar10;
      goto LAB_006bcbd8;
    }
    if (uVar9 < 2) goto LAB_006bcbd8;
    if (uVar9 == 2) {
      if ((ulong)param_2[-2] < (ulong)param_1[1]) {
        uVar10 = param_1[2];
        uVar27 = param_1[1];
        uVar14 = *param_1;
        uVar28 = param_2[-2];
        uVar23 = param_2[-3];
        param_1[2] = param_2[-1];
        param_1[1] = uVar28;
        *param_1 = uVar23;
        param_2[-1] = uVar10;
        param_2[-2] = uVar27;
        param_2[-3] = uVar14;
      }
      goto LAB_006bcbd8;
    }
LAB_006bbd98:
    if ((long)uVar12 < 0x240) {
      puVar20 = param_1 + 3;
      if ((param_4 & 1) == 0) {
        if (param_1 != param_2 && puVar20 != param_2) {
          do {
            puVar18 = puVar20;
            uVar9 = param_1[4];
            if (uVar9 < (ulong)param_1[1]) {
              uVar10 = *puVar18;
              uVar14 = param_1[5];
              puVar20 = puVar18;
              do {
                puVar25 = puVar20;
                puVar25[1] = puVar25[-2];
                *puVar25 = puVar25[-3];
                puVar25[2] = puVar25[-1];
                puVar20 = puVar25 + -3;
              } while (uVar9 < (ulong)puVar25[-5]);
              puVar25[-3] = uVar10;
              puVar25[-2] = uVar9;
              puVar25[-1] = uVar14;
            }
            puVar20 = puVar18 + 3;
            param_1 = puVar18;
          } while (puVar18 + 3 != param_2);
        }
        goto LAB_006bcbd8;
      }
      if (param_1 == param_2 || puVar20 == param_2) goto LAB_006bcbd8;
      lVar11 = 0;
      puVar18 = param_1;
      break;
    }
    if (param_3 == 0) {
      if (param_1 == param_2) goto LAB_006bcbd8;
      uVar13 = uVar9 - 2 >> 1;
      uVar17 = uVar13;
      goto LAB_006bc86c;
    }
    puVar20 = param_1 + (uVar9 >> 1) * 3;
    uVar9 = param_2[-2];
    if (0xc00 < uVar12) {
      uVar12 = puVar20[1];
      if (uVar12 < (ulong)param_1[1]) {
        if (uVar9 < uVar12) {
          local_70 = param_1[2];
          uStack_78 = param_1[1];
          local_80 = *param_1;
          uVar14 = param_2[-2];
          uVar10 = *puVar18;
          param_1[2] = param_2[-1];
          param_1[1] = uVar14;
          *param_1 = uVar10;
        }
        else {
          uVar10 = param_1[2];
          uVar27 = param_1[1];
          uVar14 = *param_1;
          uVar28 = puVar20[1];
          uVar23 = *puVar20;
          param_1[2] = puVar20[2];
          param_1[1] = uVar28;
          *param_1 = uVar23;
          puVar20[2] = uVar10;
          puVar20[1] = uVar27;
          *puVar20 = uVar14;
          if ((ulong)puVar20[1] <= (ulong)param_2[-2]) goto LAB_006bbfa4;
          local_70 = puVar20[2];
          uStack_78 = puVar20[1];
          local_80 = *puVar20;
          uVar14 = param_2[-2];
          uVar10 = *puVar18;
          puVar20[2] = param_2[-1];
          puVar20[1] = uVar14;
          *puVar20 = uVar10;
        }
        param_2[-1] = local_70;
        param_2[-2] = uStack_78;
        *puVar18 = local_80;
      }
      else if (uVar9 < uVar12) {
        uVar10 = puVar20[2];
        uVar27 = puVar20[1];
        uVar14 = *puVar20;
        uVar28 = param_2[-2];
        uVar23 = *puVar18;
        puVar20[2] = param_2[-1];
        puVar20[1] = uVar28;
        *puVar20 = uVar23;
        param_2[-1] = uVar10;
        param_2[-2] = uVar27;
        *puVar18 = uVar14;
        if ((ulong)puVar20[1] < (ulong)param_1[1]) {
          uVar10 = param_1[2];
          uVar27 = param_1[1];
          uVar14 = *param_1;
          uVar28 = puVar20[1];
          uVar23 = *puVar20;
          param_1[2] = puVar20[2];
          param_1[1] = uVar28;
          *param_1 = uVar23;
          puVar20[2] = uVar10;
          puVar20[1] = uVar27;
          *puVar20 = uVar14;
        }
      }
LAB_006bbfa4:
      uVar9 = puVar20[-2];
      puVar15 = puVar20 + -3;
      if (uVar9 < (ulong)param_1[4]) {
        if ((ulong)param_2[-5] < uVar9) {
          uVar28 = param_1[4];
          uVar23 = param_1[3];
          uVar10 = param_1[5];
          uVar27 = *puVar25;
          uVar14 = param_2[-4];
          param_1[4] = param_2[-5];
          param_1[3] = uVar27;
          param_1[5] = uVar14;
        }
        else {
          uVar27 = param_1[4];
          uVar23 = param_1[3];
          uVar10 = param_1[5];
          uVar28 = *puVar15;
          uVar14 = puVar20[-1];
          param_1[4] = puVar20[-2];
          param_1[3] = uVar28;
          param_1[5] = uVar14;
          puVar20[-1] = uVar10;
          puVar20[-2] = uVar27;
          *puVar15 = uVar23;
          if ((ulong)puVar20[-2] <= (ulong)param_2[-5]) goto LAB_006bc144;
          uVar10 = puVar20[-1];
          uVar28 = puVar20[-2];
          uVar23 = *puVar15;
          uVar27 = param_2[-5];
          uVar14 = *puVar25;
          puVar20[-1] = param_2[-4];
          puVar20[-2] = uVar27;
          *puVar15 = uVar14;
        }
        param_2[-4] = uVar10;
        param_2[-5] = uVar28;
        *puVar25 = uVar23;
      }
      else if ((ulong)param_2[-5] < uVar9) {
        uVar10 = puVar20[-1];
        uVar27 = puVar20[-2];
        uVar14 = *puVar15;
        uVar28 = param_2[-5];
        uVar23 = *puVar25;
        puVar20[-1] = param_2[-4];
        puVar20[-2] = uVar28;
        *puVar15 = uVar23;
        param_2[-4] = uVar10;
        param_2[-5] = uVar27;
        *puVar25 = uVar14;
        if ((ulong)puVar20[-2] < (ulong)param_1[4]) {
          uVar27 = param_1[4];
          uVar23 = param_1[3];
          uVar10 = param_1[5];
          uVar28 = *puVar15;
          uVar14 = puVar20[-1];
          param_1[4] = puVar20[-2];
          param_1[3] = uVar28;
          param_1[5] = uVar14;
          puVar20[-1] = uVar10;
          puVar20[-2] = uVar27;
          *puVar15 = uVar23;
        }
      }
LAB_006bc144:
      uVar9 = puVar20[4];
      if (uVar9 < (ulong)param_1[7]) {
        if ((ulong)param_2[-8] < uVar9) {
          uVar28 = param_1[7];
          uVar23 = param_1[6];
          uVar10 = param_1[8];
          uVar27 = *puVar26;
          uVar14 = param_2[-7];
          param_1[7] = param_2[-8];
          param_1[6] = uVar27;
          param_1[8] = uVar14;
        }
        else {
          uVar27 = param_1[7];
          uVar23 = param_1[6];
          uVar10 = param_1[8];
          uVar28 = puVar20[3];
          uVar14 = puVar20[5];
          param_1[7] = puVar20[4];
          param_1[6] = uVar28;
          param_1[8] = uVar14;
          puVar20[5] = uVar10;
          puVar20[4] = uVar27;
          puVar20[3] = uVar23;
          if ((ulong)puVar20[4] <= (ulong)param_2[-8]) goto LAB_006bc260;
          uVar10 = puVar20[5];
          uVar28 = puVar20[4];
          uVar23 = puVar20[3];
          uVar27 = param_2[-8];
          uVar14 = *puVar26;
          puVar20[5] = param_2[-7];
          puVar20[4] = uVar27;
          puVar20[3] = uVar14;
        }
        param_2[-7] = uVar10;
        param_2[-8] = uVar28;
        *puVar26 = uVar23;
      }
      else if ((ulong)param_2[-8] < uVar9) {
        uVar10 = puVar20[5];
        uVar27 = puVar20[4];
        uVar14 = puVar20[3];
        uVar28 = param_2[-8];
        uVar23 = *puVar26;
        puVar20[5] = param_2[-7];
        puVar20[4] = uVar28;
        puVar20[3] = uVar23;
        param_2[-7] = uVar10;
        param_2[-8] = uVar27;
        *puVar26 = uVar14;
        if ((ulong)puVar20[4] < (ulong)param_1[7]) {
          uVar27 = param_1[7];
          uVar23 = param_1[6];
          uVar10 = param_1[8];
          uVar28 = puVar20[3];
          uVar14 = puVar20[5];
          param_1[7] = puVar20[4];
          param_1[6] = uVar28;
          param_1[8] = uVar14;
          puVar20[5] = uVar10;
          puVar20[4] = uVar27;
          puVar20[3] = uVar23;
        }
      }
LAB_006bc260:
      uVar9 = puVar20[1];
      if (uVar9 < (ulong)puVar20[-2]) {
        if ((ulong)puVar20[4] < uVar9) {
          local_70 = puVar20[-1];
          uStack_78 = puVar20[-2];
          local_80 = *puVar15;
          puVar20[-2] = puVar20[4];
          *puVar15 = puVar20[3];
          puVar20[-1] = puVar20[5];
        }
        else {
          uVar10 = puVar20[-1];
          uVar23 = puVar20[-2];
          uVar14 = *puVar15;
          puVar20[-2] = puVar20[1];
          *puVar15 = *puVar20;
          puVar20[-1] = puVar20[2];
          puVar20[1] = uVar23;
          *puVar20 = uVar14;
          puVar20[2] = uVar10;
          if ((ulong)puVar20[1] <= (ulong)puVar20[4]) goto LAB_006bc38c;
          local_70 = puVar20[2];
          uStack_78 = puVar20[1];
          local_80 = *puVar20;
          puVar20[1] = puVar20[4];
          *puVar20 = puVar20[3];
          puVar20[2] = puVar20[5];
        }
        puVar20[5] = local_70;
        puVar20[4] = uStack_78;
        puVar20[3] = local_80;
      }
      else if ((ulong)puVar20[4] < uVar9) {
        uVar10 = puVar20[2];
        uVar23 = puVar20[1];
        uVar14 = *puVar20;
        puVar20[1] = puVar20[4];
        *puVar20 = puVar20[3];
        puVar20[2] = puVar20[5];
        puVar20[5] = uVar10;
        puVar20[4] = uVar23;
        puVar20[3] = uVar14;
        if ((ulong)puVar20[1] < (ulong)puVar20[-2]) {
          uVar10 = puVar20[-1];
          uVar23 = puVar20[-2];
          uVar14 = *puVar15;
          puVar20[-2] = puVar20[1];
          *puVar15 = *puVar20;
          puVar20[-1] = puVar20[2];
          puVar20[2] = uVar10;
          puVar20[1] = uVar23;
          *puVar20 = uVar14;
        }
      }
LAB_006bc38c:
      uVar10 = param_1[2];
      uVar27 = param_1[1];
      uVar14 = *param_1;
      uVar28 = puVar20[1];
      uVar23 = *puVar20;
      param_1[2] = puVar20[2];
      param_1[1] = uVar28;
      *param_1 = uVar23;
      puVar20[2] = uVar10;
      puVar20[1] = uVar27;
      *puVar20 = uVar14;
joined_r0x006bc3c0:
      if ((param_4 & 1) == 0) goto LAB_006bc3c4;
LAB_006bc0d4:
      uVar9 = param_1[1];
LAB_006bc3d4:
      param_3 = param_3 + -1;
      uVar14 = *param_1;
      uVar10 = param_1[2];
      lVar11 = 0;
      do {
        lVar4 = lVar11 + 0x18;
        lVar21 = lVar11 + 0x20;
        lVar11 = lVar4;
      } while (*(ulong *)((long)param_1 + lVar21) < uVar9);
      puVar15 = (undefined8 *)((long)param_1 + lVar4);
      puVar16 = param_2;
      if (lVar4 == 0x18) {
        do {
          if (puVar16 <= puVar15) break;
          puVar3 = puVar16 + -2;
          puVar16 = puVar16 + -3;
        } while (uVar9 <= *puVar3);
      }
      else {
        do {
          puVar3 = puVar16 + -2;
          puVar16 = puVar16 + -3;
        } while (uVar9 <= *puVar3);
      }
      puVar20 = puVar15;
      if (puVar15 < puVar16) {
        puVar19 = puVar16;
        do {
          uVar23 = puVar20[2];
          uVar29 = puVar20[1];
          uVar27 = *puVar20;
          uVar30 = puVar19[1];
          uVar28 = *puVar19;
          puVar20[2] = puVar19[2];
          puVar20[1] = uVar30;
          *puVar20 = uVar28;
          puVar19[2] = uVar23;
          puVar19[1] = uVar29;
          *puVar19 = uVar27;
          do {
            puVar3 = puVar20 + 4;
            puVar20 = puVar20 + 3;
          } while (*puVar3 < uVar9);
          do {
            puVar3 = puVar19 + -2;
            puVar19 = puVar19 + -3;
          } while (uVar9 <= *puVar3);
        } while (puVar20 < puVar19);
      }
      puVar19 = puVar20 + -3;
      if (param_1 != puVar19) {
        uVar27 = puVar20[-2];
        uVar23 = *puVar19;
        param_1[2] = puVar20[-1];
        param_1[1] = uVar27;
        *param_1 = uVar23;
      }
      puVar20[-3] = uVar14;
      puVar20[-2] = uVar9;
      puVar20[-1] = uVar10;
      if (puVar16 <= puVar15) {
        uVar9 = FUN_006bcc10(param_1,puVar20 + -3);
        uVar12 = FUN_006bcc10(puVar20,param_2);
        if ((uVar12 & 1) != 0) goto LAB_006bc614;
        if ((uVar9 & 1) != 0) goto LAB_006bbd50;
      }
      FUN_006bbd00(param_1,puVar20 + -3,param_3,param_4 & 1);
      param_4 = 0;
      goto LAB_006bbd50;
    }
    uVar12 = param_1[1];
    if (uVar12 < (ulong)puVar20[1]) {
      if (uVar9 < uVar12) {
        local_70 = puVar20[2];
        uStack_78 = puVar20[1];
        local_80 = *puVar20;
        uVar14 = param_2[-2];
        uVar10 = *puVar18;
        puVar20[2] = param_2[-1];
        puVar20[1] = uVar14;
        *puVar20 = uVar10;
      }
      else {
        uVar10 = puVar20[2];
        uVar27 = puVar20[1];
        uVar14 = *puVar20;
        uVar28 = param_1[1];
        uVar23 = *param_1;
        puVar20[2] = param_1[2];
        puVar20[1] = uVar28;
        *puVar20 = uVar23;
        param_1[2] = uVar10;
        param_1[1] = uVar27;
        *param_1 = uVar14;
        if ((ulong)param_1[1] <= (ulong)param_2[-2]) goto LAB_006bc0cc;
        local_70 = param_1[2];
        uStack_78 = param_1[1];
        local_80 = *param_1;
        uVar14 = param_2[-2];
        uVar10 = *puVar18;
        param_1[2] = param_2[-1];
        param_1[1] = uVar14;
        *param_1 = uVar10;
      }
      param_2[-1] = local_70;
      param_2[-2] = uStack_78;
      *puVar18 = local_80;
    }
    else if (uVar9 < uVar12) {
      uVar10 = param_1[2];
      uVar27 = param_1[1];
      uVar14 = *param_1;
      uVar28 = param_2[-2];
      uVar23 = *puVar18;
      param_1[2] = param_2[-1];
      param_1[1] = uVar28;
      *param_1 = uVar23;
      param_2[-1] = uVar10;
      param_2[-2] = uVar27;
      *puVar18 = uVar14;
      if ((ulong)param_1[1] < (ulong)puVar20[1]) {
        uVar10 = puVar20[2];
        uVar27 = puVar20[1];
        uVar14 = *puVar20;
        uVar28 = param_1[1];
        uVar23 = *param_1;
        puVar20[2] = param_1[2];
        puVar20[1] = uVar28;
        *puVar20 = uVar23;
        param_1[2] = uVar10;
        param_1[1] = uVar27;
        *param_1 = uVar14;
        goto joined_r0x006bc3c0;
      }
    }
LAB_006bc0cc:
    if ((param_4 & 1) != 0) goto LAB_006bc0d4;
LAB_006bc3c4:
    uVar9 = param_1[1];
    if ((ulong)param_1[-2] < uVar9) goto LAB_006bc3d4;
    puVar15 = param_1;
    if (uVar9 < (ulong)param_2[-2]) {
      puVar20 = param_1;
      do {
        puVar3 = puVar20 + 4;
        puVar20 = puVar20 + 3;
      } while (*puVar3 <= uVar9);
    }
    else {
      do {
        puVar20 = puVar15 + 3;
        if (param_2 <= puVar20) break;
        puVar3 = puVar15 + 4;
        puVar15 = puVar20;
      } while (*puVar3 <= uVar9);
    }
    puVar15 = param_2;
    if (puVar20 < param_2) {
      do {
        puVar3 = puVar15 + -2;
        puVar15 = puVar15 + -3;
      } while (uVar9 < *puVar3);
    }
    uVar14 = *param_1;
    uVar10 = param_1[2];
    while (puVar20 < puVar15) {
      uVar23 = puVar20[2];
      uVar29 = puVar20[1];
      uVar27 = *puVar20;
      uVar30 = puVar15[1];
      uVar28 = *puVar15;
      puVar20[2] = puVar15[2];
      puVar20[1] = uVar30;
      *puVar20 = uVar28;
      puVar15[2] = uVar23;
      puVar15[1] = uVar29;
      *puVar15 = uVar27;
      do {
        puVar3 = puVar20 + 4;
        puVar20 = puVar20 + 3;
      } while (*puVar3 <= uVar9);
      do {
        puVar3 = puVar15 + -2;
        puVar15 = puVar15 + -3;
      } while (uVar9 < *puVar3);
    }
    if (param_1 != puVar20 + -3) {
      uVar27 = puVar20[-2];
      uVar23 = puVar20[-3];
      param_1[2] = puVar20[-1];
      param_1[1] = uVar27;
      *param_1 = uVar23;
    }
    param_4 = 0;
    puVar20[-3] = uVar14;
    puVar20[-2] = uVar9;
    puVar20[-1] = uVar10;
    param_3 = param_3 + -1;
  } while( true );
  do {
    puVar25 = puVar20;
    uVar9 = puVar18[4];
    if (uVar9 < (ulong)puVar18[1]) {
      uVar10 = *puVar25;
      uVar14 = puVar18[5];
      lVar4 = lVar11;
      do {
        lVar21 = lVar4;
        puVar20 = (undefined8 *)((long)param_1 + lVar21);
        puVar20[4] = puVar20[1];
        puVar20[3] = *puVar20;
        puVar20[5] = puVar20[2];
        if (lVar21 == 0) {
          puVar20 = param_1;
          goto LAB_006bc7d0;
        }
        lVar4 = lVar21 + -0x18;
      } while (uVar9 < (ulong)puVar20[-2]);
      puVar20 = (undefined8 *)((long)param_1 + lVar21);
LAB_006bc7d0:
      *puVar20 = uVar10;
      puVar20[1] = uVar9;
      puVar20[2] = uVar14;
    }
    lVar11 = lVar11 + 0x18;
    puVar20 = puVar25 + 3;
    puVar18 = puVar25;
  } while (puVar25 + 3 != param_2);
  goto LAB_006bcbd8;
LAB_006bc614:
  param_2 = puVar19;
  if ((uVar9 & 1) != 0) goto LAB_006bcbd8;
  goto LAB_006bbd40;
LAB_006bc86c:
  do {
    if (uVar17 <= uVar13) {
      uVar5 = (uVar17 & 0x3fffffffffffffff) << 1 | 1;
      uVar24 = uVar17 * 2 + 2;
      puVar20 = param_1 + uVar5 * 3;
      uVar22 = uVar5;
      if ((long)uVar24 < (long)uVar9) {
        lVar11 = 0x18;
        uVar22 = uVar24;
        if ((ulong)puVar20[4] <= (ulong)puVar20[1]) {
          lVar11 = 0;
          uVar22 = uVar5;
        }
        puVar20 = (undefined8 *)((long)puVar20 + lVar11);
      }
      puVar18 = param_1 + uVar17 * 3;
      uVar24 = puVar18[1];
      if (uVar24 <= (ulong)puVar20[1]) {
        uVar14 = *puVar18;
        uVar10 = puVar18[2];
        do {
          puVar25 = puVar20;
          uVar27 = puVar25[1];
          uVar23 = *puVar25;
          puVar18[2] = puVar25[2];
          puVar18[1] = uVar27;
          *puVar18 = uVar23;
          if ((long)uVar13 < (long)uVar22) break;
          uVar6 = (uVar22 & 0x3fffffffffffffff) << 1 | 1;
          puVar20 = param_1 + uVar6 * 3;
          uVar5 = uVar22 * 2 + 2;
          uVar22 = uVar6;
          if ((long)uVar5 < (long)uVar9) {
            puVar3 = puVar20 + 1;
            puVar2 = puVar20 + 4;
            lVar11 = 0x18;
            if (*puVar2 <= *puVar3) {
              lVar11 = 0;
            }
            puVar20 = (undefined8 *)((long)puVar20 + lVar11);
            if (*puVar2 > *puVar3) {
              uVar22 = uVar5;
            }
          }
          puVar18 = puVar25;
        } while (uVar24 <= (ulong)puVar20[1]);
        *puVar25 = uVar14;
        puVar25[1] = uVar24;
        puVar25[2] = uVar10;
      }
    }
    bVar1 = 0 < (long)uVar17;
    uVar17 = uVar17 - 1;
  } while (bVar1);
  lVar11 = (uVar12 >> 3) * -0x5555555555555555;
  do {
    uVar10 = param_1[2];
    uVar23 = param_1[1];
    uVar14 = *param_1;
    puVar20 = param_1;
    uVar9 = 0;
    do {
      uVar17 = uVar9 << 1 | 1;
      uVar12 = uVar9 * 2 + 2;
      puVar18 = puVar20 + uVar9 * 3 + 3;
      if ((long)uVar12 < lVar11) {
        if ((ulong)puVar20[uVar9 * 3 + 4] < (ulong)puVar20[uVar9 * 3 + 7]) {
          uVar17 = uVar12;
          puVar18 = puVar20 + uVar9 * 3 + 6;
        }
      }
      uVar28 = puVar18[1];
      uVar27 = *puVar18;
      puVar20[2] = puVar18[2];
      puVar20[1] = uVar28;
      *puVar20 = uVar27;
      puVar20 = puVar18;
      uVar9 = uVar17;
    } while ((long)uVar17 <= (long)(lVar11 - 2U >> 1));
    puVar20 = param_2 + -3;
    if (puVar18 == puVar20) {
      puVar18[2] = uVar10;
      puVar18[1] = uVar23;
      *puVar18 = uVar14;
    }
    else {
      uVar28 = param_2[-2];
      uVar27 = *puVar20;
      puVar18[2] = param_2[-1];
      puVar18[1] = uVar28;
      *puVar18 = uVar27;
      uVar9 = (long)puVar18 + (0x18 - (long)param_1);
      param_2[-1] = uVar10;
      param_2[-2] = uVar23;
      *puVar20 = uVar14;
      if (0x18 < (long)uVar9) {
        uVar12 = puVar18[1];
        uVar9 = (uVar9 >> 3) * -0x5555555555555555 - 2 >> 1;
        if ((ulong)(param_1 + uVar9 * 3)[1] < uVar12) {
          uVar10 = *puVar18;
          uVar14 = puVar18[2];
          puVar25 = param_1 + uVar9 * 3;
          do {
            puVar26 = puVar25;
            uVar27 = puVar26[1];
            uVar23 = *puVar26;
            puVar18[2] = puVar26[2];
            puVar18[1] = uVar27;
            *puVar18 = uVar23;
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1 >> 1;
            puVar18 = puVar26;
            puVar25 = param_1 + uVar9 * 3;
          } while ((ulong)(param_1 + uVar9 * 3)[1] < uVar12);
          *puVar26 = uVar10;
          puVar26[1] = uVar12;
          puVar26[2] = uVar14;
        }
      }
    }
    bVar1 = 2 < lVar11;
    lVar11 = lVar11 + -1;
    param_2 = puVar20;
  } while (bVar1);
LAB_006bcbd8:
  if (*(long *)(lVar7 + 0x28) == lVar8) {
    return;
  }
LAB_006bcc0c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

