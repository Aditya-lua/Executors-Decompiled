// function: FUN_002e449c
// address: 0x2e449c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_002e449c(long param_1,byte *param_2,byte *param_3,long param_4,ulong param_5,
                   ulong param_6)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  long lVar6;
  byte bVar7;
  undefined4 uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  byte *pbVar12;
  uint uVar13;
  undefined8 uVar14;
  long unaff_x21;
  byte *pbVar15;
  ulong unaff_x22;
  uint uVar16;
  int iVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined1 auVar22 [16];
  
  if (param_2 == param_3) {
    return param_2;
  }
  bVar7 = *param_2;
  uVar9 = (uint)bVar7;
  if (bVar7 < 0x3f) {
    if (uVar9 != 0x28) {
      if (uVar9 == 0x2e) {
        puVar2 = (undefined8 *)FUN_00860984(0x10);
        lVar10 = *(long *)(param_1 + 0x38);
        *(undefined8 **)(param_1 + 0x38) = puVar2;
        uVar14 = *(undefined8 *)(lVar10 + 8);
        *puVar2 = &DAT_00867930;
        puVar2[1] = uVar14;
        *(undefined8 **)(lVar10 + 8) = puVar2;
        goto LAB_002e4698;
      }
      if (1 < uVar9 - 0x2a) goto LAB_002e8af8;
      goto LAB_002e46c4;
    }
    pbVar12 = param_2 + 1;
    pbVar5 = param_3;
    if (pbVar12 != param_3) {
      unaff_x21 = param_1;
      if (((param_2 + 2 == param_3) || (*pbVar12 != 0x3f)) || (param_2[2] != 0x3a)) {
        if ((*(byte *)(param_1 + 0x18) >> 1 & 1) == 0) {
          puVar2 = (undefined8 *)FUN_00860984(0x18);
          lVar10 = *(long *)(param_1 + 0x38);
          uVar9 = *(int *)(param_1 + 0x1c) + 1;
          uVar14 = *(undefined8 *)(lVar10 + 8);
          *(uint *)(param_1 + 0x1c) = uVar9;
          *(uint *)(puVar2 + 2) = uVar9;
          *puVar2 = &DAT_00867b70;
          puVar2[1] = uVar14;
          *(undefined8 **)(lVar10 + 8) = puVar2;
          *(undefined8 **)(param_1 + 0x38) = puVar2;
        }
        else {
          uVar9 = *(uint *)(param_1 + 0x1c);
        }
        unaff_x22 = (ulong)uVar9;
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
        param_2 = (byte *)FUN_002e370c(param_1,pbVar12);
        if ((param_2 != param_3) && (*param_2 == 0x29)) {
          if ((*(byte *)(param_1 + 0x18) >> 1 & 1) == 0) {
            puVar2 = (undefined8 *)FUN_00860984(0x18);
            lVar10 = *(long *)(param_1 + 0x38);
            *(uint *)(puVar2 + 2) = uVar9;
            uVar14 = *(undefined8 *)(lVar10 + 8);
            *(undefined8 **)(param_1 + 0x38) = puVar2;
            *puVar2 = &DAT_00867bb8;
            puVar2[1] = uVar14;
            *(undefined8 **)(lVar10 + 8) = puVar2;
          }
          *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
          goto LAB_002e4698;
        }
      }
      else {
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
        param_2 = (byte *)FUN_002e370c(param_1,param_2 + 3);
        if ((param_2 != param_3) && (*param_2 == 0x29)) {
          *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
LAB_002e4698:
          return param_2 + 1;
        }
      }
    }
  }
  else {
    if (bVar7 < 0x5c) {
      if (bVar7 == 0x5b) {
        pbVar5 = (byte *)FUN_002e8948();
        return pbVar5;
      }
      if (uVar9 != 0x3f) {
LAB_002e8af8:
        if (param_2 != param_3) {
          uVar9 = *param_2 - 0x24;
          if (((0x3a < uVar9) || ((1L << ((ulong)uVar9 & 0x3f) & 0x7800000080004f1U) == 0)) &&
             (2 < *param_2 - 0x7b)) {
            FUN_002e9328();
            return param_2 + 1;
          }
        }
        return param_2;
      }
    }
    else {
      if (bVar7 == 0x5c) {
        pbVar5 = (byte *)FUN_002e87c0();
        return pbVar5;
      }
      if (bVar7 != 0x7b) goto LAB_002e8af8;
    }
LAB_002e46c4:
    FUN_002e8aac();
    pbVar5 = param_3;
  }
  auVar22 = FUN_002e4d9c();
  pbVar12 = auVar22._8_8_;
  lVar10 = auVar22._0_8_;
  if (pbVar12 == pbVar5) {
    return pbVar12;
  }
  bVar7 = *pbVar12;
  uVar9 = *(uint *)(lVar10 + 0x18) & 0x1f0;
  if (bVar7 < 0x3f) {
    if (bVar7 == 0x2a) {
      pbVar15 = pbVar12 + 1;
      if (((uVar9 != 0) || (pbVar15 == pbVar5)) || (*pbVar15 != 0x3f)) {
        lVar6 = 0;
        goto LAB_002e4930;
      }
      pbVar12 = pbVar12 + 2;
      lVar6 = 0;
    }
    else {
      if (bVar7 != 0x2b) {
        return pbVar12;
      }
      pbVar15 = pbVar12 + 1;
      if (((uVar9 != 0) || (pbVar15 == pbVar5)) || (*pbVar15 != 0x3f)) {
        lVar6 = 1;
LAB_002e4930:
        FUN_002f09e8(lVar10,lVar6,param_4,param_5 & 0xffffffff,param_6 & 0xffffffff);
        return pbVar15;
      }
      pbVar12 = pbVar12 + 2;
      lVar6 = 1;
    }
LAB_002e4840:
    FUN_002f08e4(lVar10,lVar6,param_4,param_5 & 0xffffffff,param_6 & 0xffffffff);
    return pbVar12;
  }
  uVar8 = (undefined4)param_5;
  uVar1 = (undefined4)param_6;
  if (bVar7 == 0x3f) {
    pbVar15 = pbVar12 + 1;
    if (((uVar9 == 0) && (pbVar15 != pbVar5)) && (*pbVar15 == 0x3f)) {
      puVar2 = (undefined8 *)FUN_00860984(0x10);
      lVar6 = *(long *)(lVar10 + 0x38);
      uVar14 = *(undefined8 *)(lVar6 + 8);
      *puVar2 = &DAT_00867768;
      puVar2[1] = uVar14;
      *(undefined8 *)(lVar6 + 8) = 0;
      puVar3 = (undefined8 *)FUN_00860984(0x38);
      iVar17 = *(int *)(lVar10 + 0x20);
      puVar3[1] = *(undefined8 *)(param_4 + 8);
      puVar3[2] = puVar2;
      puVar3[4] = 1;
      puVar3[3] = 0;
      *puVar3 = &PTR_LAB_00867c00;
      *(int *)(puVar3 + 5) = iVar17;
      *(undefined4 *)((long)puVar3 + 0x2c) = uVar8;
      *(undefined4 *)(puVar3 + 6) = uVar1;
      *(undefined1 *)((long)puVar3 + 0x34) = 0;
      *(undefined8 *)(param_4 + 8) = 0;
      puVar4 = (undefined8 *)FUN_00860984(0x10);
      *(undefined8 **)(lVar10 + 0x38) = puVar2;
      pbVar15 = pbVar12 + 2;
      puVar4[1] = puVar3;
      *(undefined8 **)(lVar6 + 8) = puVar4;
      *puVar4 = &PTR_LAB_00867c90;
      *(undefined8 **)(param_4 + 8) = puVar3;
      goto LAB_002e4c20;
    }
    puVar3 = (undefined8 *)FUN_00860984(0x10);
    lVar6 = *(long *)(lVar10 + 0x38);
    uVar14 = *(undefined8 *)(lVar6 + 8);
    *puVar3 = &DAT_00867768;
    puVar3[1] = uVar14;
    *(undefined8 *)(lVar6 + 8) = 0;
    puVar2 = (undefined8 *)FUN_00860984(0x38);
    iVar17 = *(int *)(lVar10 + 0x20);
    puVar2[1] = *(undefined8 *)(param_4 + 8);
    puVar2[2] = puVar3;
    puVar2[4] = 1;
    puVar2[3] = 0;
    *puVar2 = &PTR_LAB_00867c00;
    *(int *)(puVar2 + 5) = iVar17;
    *(undefined4 *)((long)puVar2 + 0x2c) = uVar8;
    *(undefined4 *)(puVar2 + 6) = uVar1;
    *(undefined1 *)((long)puVar2 + 0x34) = 1;
    *(undefined8 *)(param_4 + 8) = 0;
    puVar4 = (undefined8 *)FUN_00860984(0x10);
    *(undefined8 **)(lVar10 + 0x38) = puVar3;
    puVar4[1] = puVar2;
    *(undefined8 **)(lVar6 + 8) = puVar4;
    *puVar4 = &PTR_LAB_00867c90;
LAB_002e4c1c:
    *(undefined8 **)(param_4 + 8) = puVar2;
LAB_002e4c20:
    *(int *)(lVar10 + 0x20) = iVar17 + 1;
    return pbVar15;
  }
  if (bVar7 != 0x7b) {
    return pbVar12;
  }
  if ((pbVar12 + 1 != pbVar5) && (uVar16 = pbVar12[1] - 0x30, uVar16 < 10)) {
    pbVar12 = pbVar12 + 2;
    if (pbVar12 != pbVar5) {
      do {
        bVar7 = *pbVar12;
        if (9 < bVar7 - 0x30) goto LAB_002e47bc;
        if (0xccccccb < (int)uVar16) goto LAB_002e4c44;
        pbVar12 = pbVar12 + 1;
        uVar16 = ((uint)bVar7 + uVar16 * 10) - 0x30;
      } while (pbVar12 != pbVar5);
      pbVar12 = pbVar5;
    }
LAB_002e47bc:
    if (pbVar12 == pbVar5) goto LAB_002e4c48;
    if (*pbVar12 == 0x2c) {
      if (pbVar12 + 1 != pbVar5) {
        uVar13 = (uint)pbVar12[1];
        if (uVar13 == 0x7d) {
          pbVar15 = pbVar12 + 2;
          if (((uVar9 != 0) || (pbVar15 == pbVar5)) || (*pbVar15 != 0x3f)) {
            lVar6 = (long)(int)uVar16;
            goto LAB_002e4930;
          }
          lVar6 = (long)(int)uVar16;
          pbVar12 = pbVar12 + 3;
          goto LAB_002e4840;
        }
        uVar13 = uVar13 - 0x30;
        if (9 < uVar13) goto LAB_002e4c48;
        pbVar12 = pbVar12 + 2;
        if (pbVar12 != pbVar5) {
          do {
            bVar7 = *pbVar12;
            if (9 < bVar7 - 0x30) goto LAB_002e4b10;
            if (0xccccccb < (int)uVar13) goto LAB_002e4c44;
            pbVar12 = pbVar12 + 1;
            uVar13 = ((uint)bVar7 + uVar13 * 10) - 0x30;
          } while (pbVar12 != pbVar5);
          pbVar12 = pbVar5;
        }
LAB_002e4b10:
        if ((pbVar12 == pbVar5) || (*pbVar12 != 0x7d)) goto LAB_002e4c48;
        if ((int)uVar16 <= (int)uVar13) {
          pbVar15 = pbVar12 + 1;
          if (((uVar9 == 0) && (pbVar15 != pbVar5)) && (*pbVar15 == 0x3f)) goto LAB_002e4b60;
          puVar3 = (undefined8 *)FUN_00860984(0x10);
          lVar6 = *(long *)(lVar10 + 0x38);
          uVar14 = *(undefined8 *)(lVar6 + 8);
          *puVar3 = &DAT_00867768;
          puVar3[1] = uVar14;
          *(undefined8 *)(lVar6 + 8) = 0;
          puVar2 = (undefined8 *)FUN_00860984(0x38);
          iVar17 = *(int *)(lVar10 + 0x20);
          puVar2[1] = *(undefined8 *)(param_4 + 8);
          puVar2[2] = puVar3;
          *(int *)(puVar2 + 5) = iVar17;
          *(undefined4 *)((long)puVar2 + 0x2c) = uVar8;
          puVar2[3] = (long)(int)uVar16;
          puVar2[4] = (long)(int)uVar13;
          *puVar2 = &PTR_LAB_00867c00;
          *(undefined4 *)(puVar2 + 6) = uVar1;
          *(undefined1 *)((long)puVar2 + 0x34) = 1;
          *(undefined8 *)(param_4 + 8) = 0;
          puVar4 = (undefined8 *)FUN_00860984(0x10);
          *(undefined8 **)(lVar10 + 0x38) = puVar3;
          puVar4[1] = puVar2;
          *(undefined8 **)(lVar6 + 8) = puVar4;
          goto LAB_002e4c14;
        }
      }
    }
    else if (*pbVar12 == 0x7d) {
      pbVar15 = pbVar12 + 1;
      if (((uVar9 == 0) && (pbVar15 != pbVar5)) && (uVar13 = uVar16, *pbVar15 == 0x3f)) {
LAB_002e4b60:
        FUN_002f0af0(lVar10,(long)(int)uVar16,(long)(int)uVar13,param_4,param_5 & 0xffffffff,
                     param_6 & 0xffffffff,0);
        return pbVar12 + 2;
      }
      puVar3 = (undefined8 *)FUN_00860984(0x10);
      lVar6 = *(long *)(lVar10 + 0x38);
      uVar14 = *(undefined8 *)(lVar6 + 8);
      *puVar3 = &DAT_00867768;
      puVar3[1] = uVar14;
      *(undefined8 *)(lVar6 + 8) = 0;
      puVar2 = (undefined8 *)FUN_00860984(0x38);
      iVar17 = *(int *)(lVar10 + 0x20);
      puVar2[1] = *(undefined8 *)(param_4 + 8);
      puVar2[2] = puVar3;
      puVar2[3] = (long)(int)uVar16;
      puVar2[4] = (long)(int)uVar16;
      *puVar2 = &PTR_LAB_00867c00;
      *(int *)(puVar2 + 5) = iVar17;
      *(undefined4 *)((long)puVar2 + 0x2c) = uVar8;
      *(undefined4 *)(puVar2 + 6) = uVar1;
      *(undefined1 *)((long)puVar2 + 0x34) = 1;
      *(undefined8 *)(param_4 + 8) = 0;
      puVar4 = (undefined8 *)FUN_00860984(0x10);
      *(undefined8 **)(lVar10 + 0x38) = puVar3;
      puVar4[1] = puVar2;
      *(undefined8 **)(lVar6 + 8) = puVar4;
LAB_002e4c14:
      *puVar4 = &PTR_LAB_00867c90;
      goto LAB_002e4c1c;
    }
  }
LAB_002e4c44:
  FUN_002f0c04();
LAB_002e4c48:
  uVar8 = (undefined4)param_4;
  bVar7 = (byte)pbVar5;
  uVar14 = FUN_002f0c50();
  FUN_002f0c9c();
  uVar14 = FUN_0085cbfc(uVar14);
  FUN_002e3f7c(unaff_x22);
  uVar14 = FUN_0085cbfc(uVar14);
  FUN_002f0c9c(unaff_x22);
  uVar14 = FUN_0085cbfc(uVar14);
  FUN_002e3f7c(unaff_x21);
  uVar14 = FUN_0085cbfc(uVar14);
  FUN_002f0c9c();
  uVar14 = FUN_0085cbfc(uVar14);
  FUN_002e3f7c(unaff_x22);
  uVar14 = FUN_0085cbfc(uVar14);
  FUN_002f0c9c();
  uVar14 = FUN_0085cbfc(uVar14);
  FUN_002e3f7c(unaff_x22);
  auVar22 = FUN_0085cbfc(uVar14);
  lVar6 = auVar22._8_8_;
  lVar10 = auVar22._0_8_;
  puVar2 = (undefined8 *)FUN_00860984(0x58);
  uVar14 = *(undefined8 *)(*(long *)(lVar10 + 0x38) + 8);
  *puVar2 = &PTR_LAB_008678e8;
  puVar2[1] = uVar14;
  pbVar5 = (byte *)FUN_00837514(puVar2 + 2,lVar6);
  uVar14 = *(undefined8 *)(lVar6 + 8);
  uVar19 = *(undefined8 *)(lVar6 + 0x20);
  uVar18 = *(undefined8 *)(lVar6 + 0x18);
  lVar11 = *(long *)(lVar6 + 0x30);
  uVar21 = *(undefined8 *)(lVar6 + 0x30);
  uVar20 = *(undefined8 *)(lVar6 + 0x28);
  puVar2[4] = *(undefined8 *)(lVar6 + 0x10);
  puVar2[3] = uVar14;
  puVar2[6] = uVar19;
  puVar2[5] = uVar18;
  puVar2[8] = uVar21;
  puVar2[7] = uVar20;
  if (lVar11 != 0) {
    pbVar5 = (byte *)FUN_0085c940(1,lVar11 + 8);
  }
  uVar14 = *(undefined8 *)(lVar6 + 0x38);
  lVar6 = *(long *)(lVar10 + 0x38);
  *(undefined4 *)(puVar2 + 10) = uVar8;
  *(byte *)((long)puVar2 + 0x54) = bVar7 & 1;
  puVar2[9] = uVar14;
  *(undefined8 **)(lVar6 + 8) = puVar2;
  *(undefined8 **)(lVar10 + 0x38) = puVar2;
  return pbVar5;
}

