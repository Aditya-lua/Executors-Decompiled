// function: FUN_006a37d8
// address: 0x6a37d8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_006a37d8(byte *param_1,long param_2,long param_3,ulong param_4)

{
  byte bVar1;
  undefined2 uVar2;
  byte *pbVar3;
  byte *extraout_x0;
  byte *extraout_x0_00;
  void *pvVar4;
  byte *pbVar5;
  byte *pbVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  void *pvVar10;
  byte *pbVar11;
  long lVar12;
  void *unaff_x25;
  long lVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  
  pvVar10 = *(void **)param_1;
  pbVar11 = param_1 + 0x10;
  lVar7 = *(long *)pbVar11;
  if (param_4 <= (ulong)((lVar7 - (long)pvVar10 >> 3) * -0x71c71c71c71c71c7)) {
    pvVar4 = *(void **)(param_1 + 8);
    lVar7 = (long)pvVar4 - (long)pvVar10;
    if (param_4 <= (ulong)((lVar7 >> 3) * -0x71c71c71c71c71c7)) {
      pbVar11 = param_1;
      if (param_2 != param_3) {
        do {
          pbVar11 = (byte *)FUN_006a3a68(pvVar10,param_2);
          param_2 = param_2 + 0x48;
          pvVar10 = (void *)((long)pvVar10 + 0x48);
        } while (param_2 != param_3);
        pvVar4 = *(void **)(param_1 + 8);
      }
      for (; pvVar10 != pvVar4; pvVar4 = (void *)((long)pvVar4 + -0x48)) {
        if ((*(byte *)((long)pvVar4 + -0x20) & 1) == 0) {
          bVar1 = *(byte *)((long)pvVar4 + -0x48);
        }
        else {
          free(*(void **)((long)pvVar4 + -0x10));
          bVar1 = *(byte *)((long)pvVar4 + -0x48);
          pbVar11 = extraout_x0;
        }
        if ((bVar1 & 1) != 0) {
          free(*(void **)((long)pvVar4 + -0x38));
          pbVar11 = extraout_x0_00;
        }
      }
      *(void **)(param_1 + 8) = pvVar10;
      return pbVar11;
    }
    if (pvVar4 != pvVar10) {
      lVar12 = param_2;
      lVar13 = lVar7;
      do {
        FUN_006a3a68(pvVar10,lVar12);
        lVar13 = lVar13 + -0x48;
        lVar12 = lVar12 + 0x48;
        pvVar10 = (void *)((long)pvVar10 + 0x48);
      } while (lVar13 != 0);
      pvVar4 = *(void **)(param_1 + 8);
    }
                    /* try { // try from 006a38e8 to 006a38fb has its CatchHandler @ 006a3a58 */
    pbVar11 = (byte *)FUN_005ebf3c(pbVar11,param_2 + lVar7,param_3,pvVar4);
LAB_006a3a30:
    *(byte **)(param_1 + 8) = pbVar11;
    return pbVar11;
  }
  if (pvVar10 != (void *)0x0) {
    unaff_x25 = *(void **)(param_1 + 8);
    if (pvVar10 == unaff_x25) {
      pvVar4 = pvVar10;
    }
    else {
      do {
        if ((*(byte *)((long)unaff_x25 + -0x20) & 1) == 0) {
          bVar1 = *(byte *)((long)unaff_x25 + -0x48);
        }
        else {
          free(*(void **)((long)unaff_x25 + -0x10));
          bVar1 = *(byte *)((long)unaff_x25 + -0x48);
        }
        if ((bVar1 & 1) != 0) {
          free(*(void **)((long)unaff_x25 + -0x38));
        }
        unaff_x25 = (void *)((long)unaff_x25 + -0x48);
      } while (unaff_x25 != pvVar10);
      pvVar4 = *(void **)param_1;
    }
    *(void **)(param_1 + 8) = pvVar10;
    free(pvVar4);
    lVar7 = 0;
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
  }
  if (param_4 < 0x38e38e38e38e38f) {
    uVar9 = (lVar7 >> 3) * 0x1c71c71c71c71c72;
    if (uVar9 <= param_4) {
      uVar9 = param_4;
    }
    if (0x1c71c71c71c71c6 < (ulong)((lVar7 >> 3) * -0x71c71c71c71c71c7)) {
      uVar9 = 0x38e38e38e38e38e;
    }
    if (uVar9 < 0x38e38e38e38e38f) {
      lVar7 = FUN_00860984(uVar9 * 0x48);
      *(long *)param_1 = lVar7;
      *(long *)(param_1 + 8) = lVar7;
      *(ulong *)(param_1 + 0x10) = lVar7 + uVar9 * 0x48;
                    /* try { // try from 006a3a1c to 006a3a2f has its CatchHandler @ 006a3a60 */
      pbVar11 = (byte *)FUN_005ebf3c(pbVar11,param_2,param_3,lVar7);
      goto LAB_006a3a30;
    }
  }
  FUN_005eaf5c(param_1);
                    /* catch() { ... } // from try @ 006a38e8 with catch @ 006a3a58 */
  *(void **)(param_1 + 8) = unaff_x25;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 006a3a1c with catch @ 006a3a60 */
  *(void **)(param_1 + 8) = pvVar10;
  auVar15 = FUN_0085cbfc();
  pbVar6 = auVar15._8_8_;
  pbVar11 = auVar15._0_8_;
  if (pbVar11 == pbVar6) {
    uVar8 = *(undefined8 *)(pbVar6 + 0x18);
    pbVar11[0x20] = pbVar6[0x20];
    *(undefined8 *)(pbVar11 + 0x18) = uVar8;
  }
  else {
    bVar1 = *pbVar6;
    if ((*pbVar11 & 1) == 0) {
      if ((bVar1 & 1) == 0) {
        uVar14 = *(undefined8 *)(pbVar6 + 8);
        uVar8 = *(undefined8 *)pbVar6;
        *(undefined8 *)(pbVar11 + 0x10) = *(undefined8 *)(pbVar6 + 0x10);
        *(undefined8 *)(pbVar11 + 8) = uVar14;
        *(undefined8 *)pbVar11 = uVar8;
      }
      else {
        FUN_0026a954(pbVar11,*(undefined8 *)(pbVar6 + 0x10),*(undefined8 *)(pbVar6 + 8));
      }
    }
    else {
      uVar9 = *(ulong *)(pbVar6 + 8);
      pbVar5 = *(byte **)(pbVar6 + 0x10);
      if ((bVar1 & 1) == 0) {
        pbVar5 = pbVar6 + 1;
        uVar9 = (ulong)(bVar1 >> 1);
      }
      FUN_0026a9fc(pbVar11,pbVar5,uVar9);
    }
    uVar8 = *(undefined8 *)(pbVar6 + 0x18);
    pbVar5 = pbVar11 + 0x28;
    pbVar11[0x20] = pbVar6[0x20];
    *(undefined8 *)(pbVar11 + 0x18) = uVar8;
    bVar1 = pbVar6[0x28];
    if ((*pbVar5 & 1) == 0) {
      if ((bVar1 & 1) == 0) {
        uVar14 = *(undefined8 *)(pbVar6 + 0x30);
        uVar8 = *(undefined8 *)(pbVar6 + 0x28);
        *(undefined8 *)(pbVar11 + 0x38) = *(undefined8 *)(pbVar6 + 0x38);
        *(undefined8 *)(pbVar11 + 0x30) = uVar14;
        *(undefined8 *)pbVar5 = uVar8;
      }
      else {
        FUN_0026a954(pbVar5,*(undefined8 *)(pbVar6 + 0x38),*(undefined8 *)(pbVar6 + 0x30));
      }
    }
    else {
      uVar9 = (ulong)(bVar1 >> 1);
      pbVar3 = pbVar6 + 0x29;
      if ((bVar1 & 1) != 0) {
        uVar9 = *(ulong *)(pbVar6 + 0x30);
        pbVar3 = *(byte **)(pbVar6 + 0x38);
      }
      FUN_0026a9fc(pbVar5,pbVar3,uVar9);
    }
  }
  uVar2 = *(undefined2 *)(pbVar6 + 0x40);
  pbVar11[0x42] = pbVar6[0x42];
  *(undefined2 *)(pbVar11 + 0x40) = uVar2;
  return pbVar11;
}

