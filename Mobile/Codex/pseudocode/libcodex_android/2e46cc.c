// function: FUN_002e46cc
// address: 0x2e46cc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_002e46cc(long param_1,byte *param_2,byte *param_3,long param_4,undefined4 param_5,
                   undefined4 param_6)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  long lVar6;
  byte bVar7;
  undefined4 uVar8;
  long lVar9;
  undefined8 uVar10;
  uint uVar11;
  long lVar12;
  uint uVar13;
  int iVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  
  if (param_2 == param_3) {
    return param_2;
  }
  bVar7 = *param_2;
  uVar1 = *(uint *)(param_1 + 0x18) & 0x1f0;
  if (bVar7 < 0x3f) {
    if (bVar7 == 0x2a) {
      pbVar5 = param_2 + 1;
      if (((uVar1 != 0) || (pbVar5 == param_3)) || (*pbVar5 != 0x3f)) {
        lVar6 = 0;
        goto LAB_002e4930;
      }
      param_2 = param_2 + 2;
      lVar6 = 0;
    }
    else {
      if (bVar7 != 0x2b) {
        return param_2;
      }
      pbVar5 = param_2 + 1;
      if (((uVar1 != 0) || (pbVar5 == param_3)) || (*pbVar5 != 0x3f)) {
        lVar6 = 1;
LAB_002e4930:
        FUN_002f09e8(param_1,lVar6,param_4,param_5,param_6);
        return pbVar5;
      }
      param_2 = param_2 + 2;
      lVar6 = 1;
    }
LAB_002e4840:
    FUN_002f08e4(param_1,lVar6,param_4,param_5,param_6);
    return param_2;
  }
  if (bVar7 == 0x3f) {
    pbVar5 = param_2 + 1;
    if (((uVar1 == 0) && (pbVar5 != param_3)) && (*pbVar5 == 0x3f)) {
      puVar3 = (undefined8 *)FUN_00860984(0x10);
      lVar6 = *(long *)(param_1 + 0x38);
      uVar10 = *(undefined8 *)(lVar6 + 8);
      *puVar3 = &DAT_00867768;
      puVar3[1] = uVar10;
      *(undefined8 *)(lVar6 + 8) = 0;
                    /* try { // try from 002e48a4 to 002e48ab has its CatchHandler @ 002e4c88 */
      puVar2 = (undefined8 *)FUN_00860984(0x38);
      iVar14 = *(int *)(param_1 + 0x20);
      puVar2[1] = *(undefined8 *)(param_4 + 8);
      puVar2[2] = puVar3;
      puVar2[4] = 1;
      puVar2[3] = 0;
      *puVar2 = &PTR_LAB_00867c00;
      *(int *)(puVar2 + 5) = iVar14;
      *(undefined4 *)((long)puVar2 + 0x2c) = param_5;
      *(undefined4 *)(puVar2 + 6) = param_6;
      *(undefined1 *)((long)puVar2 + 0x34) = 0;
      *(undefined8 *)(param_4 + 8) = 0;
                    /* try { // try from 002e48e8 to 002e48ef has its CatchHandler @ 002e4c74 */
      puVar4 = (undefined8 *)FUN_00860984(0x10);
      *(undefined8 **)(param_1 + 0x38) = puVar3;
      pbVar5 = param_2 + 2;
      puVar4[1] = puVar2;
      *(undefined8 **)(lVar6 + 8) = puVar4;
      *puVar4 = &PTR_LAB_00867c90;
      *(undefined8 **)(param_4 + 8) = puVar2;
      goto LAB_002e4c20;
    }
    puVar2 = (undefined8 *)FUN_00860984(0x10);
    lVar6 = *(long *)(param_1 + 0x38);
    uVar10 = *(undefined8 *)(lVar6 + 8);
    *puVar2 = &DAT_00867768;
    puVar2[1] = uVar10;
    *(undefined8 *)(lVar6 + 8) = 0;
                    /* try { // try from 002e496c to 002e4973 has its CatchHandler @ 002e4cd8 */
    puVar3 = (undefined8 *)FUN_00860984(0x38);
    iVar14 = *(int *)(param_1 + 0x20);
    puVar3[1] = *(undefined8 *)(param_4 + 8);
    puVar3[2] = puVar2;
    puVar3[4] = 1;
    puVar3[3] = 0;
    *puVar3 = &PTR_LAB_00867c00;
    *(int *)(puVar3 + 5) = iVar14;
    *(undefined4 *)((long)puVar3 + 0x2c) = param_5;
    *(undefined4 *)(puVar3 + 6) = param_6;
    *(undefined1 *)((long)puVar3 + 0x34) = 1;
    *(undefined8 *)(param_4 + 8) = 0;
                    /* try { // try from 002e49b4 to 002e49bb has its CatchHandler @ 002e4cc4 */
    puVar4 = (undefined8 *)FUN_00860984(0x10);
    *(undefined8 **)(param_1 + 0x38) = puVar2;
    puVar4[1] = puVar3;
    *(undefined8 **)(lVar6 + 8) = puVar4;
    *puVar4 = &PTR_LAB_00867c90;
LAB_002e4c1c:
    *(undefined8 **)(param_4 + 8) = puVar3;
LAB_002e4c20:
    *(int *)(param_1 + 0x20) = iVar14 + 1;
    return pbVar5;
  }
  if (bVar7 != 0x7b) {
    return param_2;
  }
  if ((param_2 + 1 != param_3) && (uVar13 = param_2[1] - 0x30, uVar13 < 10)) {
    param_2 = param_2 + 2;
    if (param_2 != param_3) {
      do {
        bVar7 = *param_2;
        if (9 < bVar7 - 0x30) goto LAB_002e47bc;
        if (0xccccccb < (int)uVar13) goto LAB_002e4c44;
        param_2 = param_2 + 1;
        uVar13 = ((uint)bVar7 + uVar13 * 10) - 0x30;
      } while (param_2 != param_3);
      param_2 = param_3;
    }
LAB_002e47bc:
    if (param_2 == param_3) goto LAB_002e4c48;
    if (*param_2 == 0x2c) {
      if (param_2 + 1 != param_3) {
        uVar11 = (uint)param_2[1];
        if (uVar11 == 0x7d) {
          pbVar5 = param_2 + 2;
          if (((uVar1 != 0) || (pbVar5 == param_3)) || (*pbVar5 != 0x3f)) {
            lVar6 = (long)(int)uVar13;
            goto LAB_002e4930;
          }
          lVar6 = (long)(int)uVar13;
          param_2 = param_2 + 3;
          goto LAB_002e4840;
        }
        uVar11 = uVar11 - 0x30;
        if (9 < uVar11) goto LAB_002e4c48;
        param_2 = param_2 + 2;
        if (param_2 != param_3) {
          do {
            bVar7 = *param_2;
            if (9 < bVar7 - 0x30) goto LAB_002e4b10;
            if (0xccccccb < (int)uVar11) goto LAB_002e4c44;
            param_2 = param_2 + 1;
            uVar11 = ((uint)bVar7 + uVar11 * 10) - 0x30;
          } while (param_2 != param_3);
          param_2 = param_3;
        }
LAB_002e4b10:
        if ((param_2 == param_3) || (*param_2 != 0x7d)) goto LAB_002e4c48;
        if ((int)uVar13 <= (int)uVar11) {
          pbVar5 = param_2 + 1;
          if (((uVar1 == 0) && (pbVar5 != param_3)) && (*pbVar5 == 0x3f)) goto LAB_002e4b60;
          puVar2 = (undefined8 *)FUN_00860984(0x10);
          lVar6 = *(long *)(param_1 + 0x38);
          uVar10 = *(undefined8 *)(lVar6 + 8);
          *puVar2 = &DAT_00867768;
          puVar2[1] = uVar10;
          *(undefined8 *)(lVar6 + 8) = 0;
                    /* try { // try from 002e4bac to 002e4bb3 has its CatchHandler @ 002e4c60 */
          puVar3 = (undefined8 *)FUN_00860984(0x38);
          iVar14 = *(int *)(param_1 + 0x20);
          puVar3[1] = *(undefined8 *)(param_4 + 8);
          puVar3[2] = puVar2;
          *(int *)(puVar3 + 5) = iVar14;
          *(undefined4 *)((long)puVar3 + 0x2c) = param_5;
          puVar3[3] = (long)(int)uVar13;
          puVar3[4] = (long)(int)uVar11;
          *puVar3 = &PTR_LAB_00867c00;
          *(undefined4 *)(puVar3 + 6) = param_6;
          *(undefined1 *)((long)puVar3 + 0x34) = 1;
          *(undefined8 *)(param_4 + 8) = 0;
                    /* try { // try from 002e4bf4 to 002e4bfb has its CatchHandler @ 002e4c4c */
          puVar4 = (undefined8 *)FUN_00860984(0x10);
          *(undefined8 **)(param_1 + 0x38) = puVar2;
          puVar4[1] = puVar3;
          *(undefined8 **)(lVar6 + 8) = puVar4;
          goto LAB_002e4c14;
        }
      }
    }
    else if (*param_2 == 0x7d) {
      pbVar5 = param_2 + 1;
      if (((uVar1 == 0) && (pbVar5 != param_3)) && (uVar11 = uVar13, *pbVar5 == 0x3f)) {
LAB_002e4b60:
        FUN_002f0af0(param_1,(long)(int)uVar13,(long)(int)uVar11,param_4,param_5,param_6,0);
        return param_2 + 2;
      }
      puVar2 = (undefined8 *)FUN_00860984(0x10);
      lVar6 = *(long *)(param_1 + 0x38);
      uVar10 = *(undefined8 *)(lVar6 + 8);
      *puVar2 = &DAT_00867768;
      puVar2[1] = uVar10;
      *(undefined8 *)(lVar6 + 8) = 0;
                    /* try { // try from 002e4a54 to 002e4a5b has its CatchHandler @ 002e4cb0 */
      puVar3 = (undefined8 *)FUN_00860984(0x38);
      iVar14 = *(int *)(param_1 + 0x20);
      puVar3[1] = *(undefined8 *)(param_4 + 8);
      puVar3[2] = puVar2;
      puVar3[3] = (long)(int)uVar13;
      puVar3[4] = (long)(int)uVar13;
      *puVar3 = &PTR_LAB_00867c00;
      *(int *)(puVar3 + 5) = iVar14;
      *(undefined4 *)((long)puVar3 + 0x2c) = param_5;
      *(undefined4 *)(puVar3 + 6) = param_6;
      *(undefined1 *)((long)puVar3 + 0x34) = 1;
      *(undefined8 *)(param_4 + 8) = 0;
                    /* try { // try from 002e4a98 to 002e4a9f has its CatchHandler @ 002e4c9c */
      puVar4 = (undefined8 *)FUN_00860984(0x10);
      *(undefined8 **)(param_1 + 0x38) = puVar2;
      puVar4[1] = puVar3;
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
  bVar7 = (byte)param_3;
  uVar10 = FUN_002f0c50();
                    /* catch() { ... } // from try @ 002e4bf4 with catch @ 002e4c4c */
  FUN_002f0c9c();
  uVar10 = FUN_0085cbfc(uVar10);
                    /* catch() { ... } // from try @ 002e4bac with catch @ 002e4c60 */
  FUN_002e3f7c();
  uVar10 = FUN_0085cbfc(uVar10);
                    /* catch() { ... } // from try @ 002e48e8 with catch @ 002e4c74 */
  FUN_002f0c9c();
  uVar10 = FUN_0085cbfc(uVar10);
                    /* catch() { ... } // from try @ 002e48a4 with catch @ 002e4c88 */
  FUN_002e3f7c();
  uVar10 = FUN_0085cbfc(uVar10);
                    /* catch() { ... } // from try @ 002e4a98 with catch @ 002e4c9c */
  FUN_002f0c9c();
  uVar10 = FUN_0085cbfc(uVar10);
                    /* catch() { ... } // from try @ 002e4a54 with catch @ 002e4cb0 */
  FUN_002e3f7c();
  uVar10 = FUN_0085cbfc(uVar10);
                    /* catch() { ... } // from try @ 002e49b4 with catch @ 002e4cc4 */
  FUN_002f0c9c();
  uVar10 = FUN_0085cbfc(uVar10);
                    /* catch() { ... } // from try @ 002e496c with catch @ 002e4cd8 */
  FUN_002e3f7c();
  auVar19 = FUN_0085cbfc(uVar10);
  lVar12 = auVar19._8_8_;
  lVar6 = auVar19._0_8_;
  puVar3 = (undefined8 *)FUN_00860984(0x58);
  uVar10 = *(undefined8 *)(*(long *)(lVar6 + 0x38) + 8);
  *puVar3 = &PTR_LAB_008678e8;
  puVar3[1] = uVar10;
  pbVar5 = (byte *)FUN_00837514(puVar3 + 2,lVar12);
  uVar10 = *(undefined8 *)(lVar12 + 8);
  uVar16 = *(undefined8 *)(lVar12 + 0x20);
  uVar15 = *(undefined8 *)(lVar12 + 0x18);
  lVar9 = *(long *)(lVar12 + 0x30);
  uVar18 = *(undefined8 *)(lVar12 + 0x30);
  uVar17 = *(undefined8 *)(lVar12 + 0x28);
  puVar3[4] = *(undefined8 *)(lVar12 + 0x10);
  puVar3[3] = uVar10;
  puVar3[6] = uVar16;
  puVar3[5] = uVar15;
  puVar3[8] = uVar18;
  puVar3[7] = uVar17;
  if (lVar9 != 0) {
    pbVar5 = (byte *)FUN_0085c940(1,lVar9 + 8);
  }
  uVar10 = *(undefined8 *)(lVar12 + 0x38);
  lVar12 = *(long *)(lVar6 + 0x38);
  *(undefined4 *)(puVar3 + 10) = uVar8;
  *(byte *)((long)puVar3 + 0x54) = bVar7 & 1;
  puVar3[9] = uVar10;
  *(undefined8 **)(lVar12 + 8) = puVar3;
  *(undefined8 **)(lVar6 + 0x38) = puVar3;
  return pbVar5;
}

