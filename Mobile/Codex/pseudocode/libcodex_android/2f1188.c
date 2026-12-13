// function: FUN_002f1188
// address: 0x2f1188
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_002f1188(long param_1,byte *param_2,byte *param_3,long param_4,ulong param_5,
                   ulong param_6)

{
  int iVar1;
  byte bVar2;
  undefined8 *puVar3;
  byte *pbVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  undefined8 uVar11;
  long lVar12;
  undefined *puVar13;
  int iVar14;
  long lVar15;
  undefined1 auVar16 [16];
  
  if (param_2 != param_3) {
    pbVar10 = param_2 + 1;
    uVar7 = (uint)*param_2;
    if ((pbVar10 != param_3) || (uVar7 != 0x24)) {
      if ((0x2e < uVar7 - 0x2e) || ((1L << ((ulong)(uVar7 - 0x2e) & 0x3f) & 0x600000000001U) == 0))
      {
        FUN_002e9328(param_1);
        return pbVar10;
      }
      if ((pbVar10 == param_3) || (uVar7 != 0x5c)) {
        if (uVar7 == 0x2e) {
          puVar3 = (undefined8 *)FUN_00860984(0x10);
          lVar12 = *(long *)(param_1 + 0x38);
          puVar13 = &DAT_00867d58;
          goto LAB_002f142c;
        }
      }
      else if ((*pbVar10 - 0x24 < 0x3b) &&
              ((1L << ((ulong)(*pbVar10 - 0x24) & 0x3f) & 0x580000000000441U) != 0)) {
        FUN_002e9328(param_1);
        return param_2 + 2;
      }
    }
  }
  pbVar8 = param_3;
  pbVar10 = (byte *)FUN_002e8948(param_1,param_2);
  if (param_2 != pbVar10) {
    return pbVar10;
  }
  if (pbVar10 == param_3) {
    return pbVar10;
  }
  if (pbVar10 + 1 == param_3) {
    return pbVar10;
  }
  if (*pbVar10 != 0x5c) {
    return pbVar10;
  }
  if (pbVar10[1] == 0x28) {
    pbVar4 = pbVar10 + 2;
    if ((*(byte *)(param_1 + 0x18) >> 1 & 1) == 0) {
      puVar3 = (undefined8 *)FUN_00860984(0x18);
      lVar12 = *(long *)(param_1 + 0x38);
      iVar14 = *(int *)(param_1 + 0x1c) + 1;
      uVar11 = *(undefined8 *)(lVar12 + 8);
      *(undefined8 **)(param_1 + 0x38) = puVar3;
      *(int *)(param_1 + 0x1c) = iVar14;
      *(int *)(puVar3 + 2) = iVar14;
      *puVar3 = &DAT_00867b70;
      puVar3[1] = uVar11;
      *(undefined8 **)(lVar12 + 8) = puVar3;
    }
    else {
      iVar14 = *(int *)(param_1 + 0x1c);
    }
    do {
      pbVar10 = pbVar4;
      if (pbVar10 == param_3) goto LAB_002f1468;
      lVar12 = *(long *)(param_1 + 0x38);
      iVar1 = *(int *)(param_1 + 0x1c);
      pbVar8 = param_3;
      pbVar4 = (byte *)FUN_002f1188(param_1,pbVar10);
      if (pbVar4 == pbVar10) break;
      param_5 = (ulong)(iVar1 + 1);
      param_6 = (ulong)(*(int *)(param_1 + 0x1c) + 1);
      pbVar8 = param_3;
      pbVar4 = (byte *)FUN_002f1470(param_1,pbVar4);
      param_4 = lVar12;
    } while (pbVar4 != pbVar10);
    if (((pbVar10 + 1 != param_3) && (*pbVar10 == 0x5c)) && (pbVar10[1] == 0x29)) {
      pbVar10 = pbVar10 + 2;
      if ((*(byte *)(param_1 + 0x18) >> 1 & 1) != 0) {
        return pbVar10;
      }
      puVar3 = (undefined8 *)FUN_00860984(0x18);
      lVar12 = *(long *)(param_1 + 0x38);
      puVar13 = &DAT_00867ba8;
      *(int *)(puVar3 + 2) = iVar14;
LAB_002f142c:
      uVar11 = *(undefined8 *)(lVar12 + 8);
      *(undefined8 **)(param_1 + 0x38) = puVar3;
      *puVar3 = puVar13 + 0x10;
      puVar3[1] = uVar11;
      *(undefined8 **)(lVar12 + 8) = puVar3;
      return pbVar10;
    }
LAB_002f1468:
    FUN_002e4d9c();
  }
  else {
    if (*pbVar10 != 0x5c) {
      return pbVar10;
    }
    uVar9 = (uint)pbVar10[1];
    uVar7 = uVar9 - 0x30;
    if (9 < uVar7) {
      return pbVar10;
    }
    if (8 < uVar9 - 0x31) {
      return pbVar10;
    }
    if (uVar7 <= *(uint *)(param_1 + 0x1c)) {
      FUN_002e94d4(param_1);
      return pbVar10 + 2;
    }
  }
  auVar16 = FUN_002e9488();
  pbVar10 = auVar16._8_8_;
  lVar12 = auVar16._0_8_;
  if (pbVar10 == pbVar8) {
    return pbVar10;
  }
  if (*pbVar10 == 0x2a) {
    FUN_002f09e8(lVar12,0,param_4,param_5 & 0xffffffff,param_6 & 0xffffffff);
    return pbVar10 + 1;
  }
  if (pbVar10 + 1 == pbVar8) {
    return pbVar10;
  }
  if (*pbVar10 != 0x5c) {
    return pbVar10;
  }
  if (pbVar10[1] != 0x7b) {
    return pbVar10;
  }
  if ((pbVar10 + 2 != pbVar8) && (uVar7 = pbVar10[2] - 0x30, uVar7 < 10)) {
    pbVar10 = pbVar10 + 3;
    if (pbVar10 != pbVar8) {
      do {
        bVar2 = *pbVar10;
        if (9 < bVar2 - 0x30) goto LAB_002f1568;
        if (0xccccccb < (int)uVar7) goto LAB_002f17d8;
        pbVar10 = pbVar10 + 1;
        uVar7 = ((uint)bVar2 + uVar7 * 10) - 0x30;
      } while (pbVar10 != pbVar8);
      pbVar10 = pbVar8;
    }
LAB_002f1568:
    if (pbVar10 == pbVar8) goto LAB_002f17dc;
    pbVar4 = pbVar10 + 1;
    if (*pbVar10 != 0x2c) {
      if (((pbVar4 != pbVar8) && (*pbVar10 == 0x5c)) && (pbVar10[1] == 0x7d)) {
        puVar3 = (undefined8 *)FUN_00860984(0x10);
        lVar15 = *(long *)(lVar12 + 0x38);
        uVar11 = *(undefined8 *)(lVar15 + 8);
        *puVar3 = &DAT_00867768;
        puVar3[1] = uVar11;
        *(undefined8 *)(lVar15 + 8) = 0;
        puVar5 = (undefined8 *)FUN_00860984(0x38);
        iVar14 = *(int *)(lVar12 + 0x20);
        puVar5[1] = *(undefined8 *)(param_4 + 8);
        puVar5[2] = puVar3;
        puVar5[3] = (long)(int)uVar7;
        puVar5[4] = (long)(int)uVar7;
        *puVar5 = &PTR_LAB_00867c00;
        *(int *)(puVar5 + 5) = iVar14;
        *(int *)((long)puVar5 + 0x2c) = (int)param_5;
        *(int *)(puVar5 + 6) = (int)param_6;
        *(undefined1 *)((long)puVar5 + 0x34) = 1;
        *(undefined8 *)(param_4 + 8) = 0;
        puVar6 = (undefined8 *)FUN_00860984(0x10);
        *(undefined8 **)(lVar12 + 0x38) = puVar3;
        puVar6[1] = puVar5;
        *(undefined8 **)(lVar15 + 8) = puVar6;
        *puVar6 = &PTR_LAB_00867c90;
        *(undefined8 **)(param_4 + 8) = puVar5;
        *(int *)(lVar12 + 0x20) = iVar14 + 1;
        return pbVar10 + 2;
      }
      goto LAB_002f17dc;
    }
    if ((pbVar4 == pbVar8) || (uVar9 = *pbVar4 - 0x30, 9 < uVar9)) {
      uVar9 = 0xffffffff;
    }
    else {
      pbVar4 = pbVar10 + 2;
      if (pbVar4 != pbVar8) {
        do {
          bVar2 = *pbVar4;
          if (9 < bVar2 - 0x30) goto LAB_002f16c0;
          if (0xccccccb < (int)uVar9) goto LAB_002f17d8;
          pbVar4 = pbVar4 + 1;
          uVar9 = ((uint)bVar2 + uVar9 * 10) - 0x30;
        } while (pbVar4 != pbVar8);
        pbVar4 = pbVar8;
      }
    }
LAB_002f16c0:
    if ((((pbVar4 == pbVar8) || (pbVar4 + 1 == pbVar8)) || (*pbVar4 != 0x5c)) || (pbVar4[1] != 0x7d)
       ) goto LAB_002f17dc;
    if (uVar9 == 0xffffffff) {
      FUN_002f09e8(lVar12,(long)(int)uVar7,param_4,param_5 & 0xffffffff,param_6 & 0xffffffff);
      return pbVar4 + 2;
    }
    if ((int)uVar7 <= (int)uVar9) {
      puVar3 = (undefined8 *)FUN_00860984(0x10);
      lVar15 = *(long *)(lVar12 + 0x38);
      uVar11 = *(undefined8 *)(lVar15 + 8);
      *puVar3 = &DAT_00867768;
      puVar3[1] = uVar11;
      *(undefined8 *)(lVar15 + 8) = 0;
      puVar5 = (undefined8 *)FUN_00860984(0x38);
      iVar14 = *(int *)(lVar12 + 0x20);
      puVar5[1] = *(undefined8 *)(param_4 + 8);
      puVar5[2] = puVar3;
      *(int *)(puVar5 + 5) = iVar14;
      *(int *)((long)puVar5 + 0x2c) = (int)param_5;
      puVar5[3] = (long)(int)uVar7;
      puVar5[4] = (long)(int)uVar9;
      *puVar5 = &PTR_LAB_00867c00;
      *(int *)(puVar5 + 6) = (int)param_6;
      *(undefined1 *)((long)puVar5 + 0x34) = 1;
      *(undefined8 *)(param_4 + 8) = 0;
      puVar6 = (undefined8 *)FUN_00860984(0x10);
      *(undefined8 **)(lVar12 + 0x38) = puVar3;
      puVar6[1] = puVar5;
      *(undefined8 **)(lVar15 + 8) = puVar6;
      *puVar6 = &PTR_LAB_00867c90;
      *(undefined8 **)(param_4 + 8) = puVar5;
      *(int *)(lVar12 + 0x20) = iVar14 + 1;
      return pbVar4 + 2;
    }
  }
LAB_002f17d8:
  FUN_002f0c04();
LAB_002f17dc:
  uVar11 = FUN_002f0c50();
  FUN_002f0c9c(param_3);
  uVar11 = FUN_0085cbfc(uVar11);
  FUN_002e3f7c(param_1);
  uVar11 = FUN_0085cbfc(uVar11);
  FUN_002f0c9c(param_3);
  uVar11 = FUN_0085cbfc(uVar11);
  FUN_002e3f7c(param_1);
  puVar3 = (undefined8 *)FUN_0085cbfc(uVar11);
  *puVar3 = &DAT_008677e0;
  if ((long *)puVar3[1] == (long *)0x0) {
    return (byte *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x002f1854. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pbVar10 = (byte *)(**(code **)(*(long *)puVar3[1] + 8))();
  return pbVar10;
}

