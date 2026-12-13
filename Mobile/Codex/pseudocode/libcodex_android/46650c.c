// function: FUN_0046650c
// address: 0x46650c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_0046650c(byte *param_1,byte *param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  void *__dest;
  byte *pbVar6;
  long *plVar7;
  size_t sVar8;
  undefined8 *puVar9;
  void *pvVar10;
  void *extraout_x8;
  long lVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined4 *puVar14;
  undefined8 uVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  ulong uVar18;
  undefined8 *puVar19;
  long lVar20;
  ulong uVar21;
  undefined8 uVar22;
  byte *pbVar23;
  undefined4 *puVar24;
  char *__s;
  undefined4 *puVar25;
  undefined4 *puVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined1 auVar29 [16];
  long lStack_1f0;
  undefined4 *puStack_1e8;
  undefined4 *puStack_1e0;
  long lStack_1d8;
  long *plStack_1d0;
  long lStack_1c8;
  undefined1 *puStack_1c0;
  code *pcStack_1b8;
  undefined1 *puStack_170;
  code *pcStack_168;
  undefined1 *puStack_160;
  code *pcStack_158;
  undefined1 *puStack_150;
  code *pcStack_148;
  undefined1 *puStack_140;
  code *pcStack_138;
  undefined1 *puStack_130;
  code *pcStack_128;
  undefined1 *puStack_f0;
  code *pcStack_e8;
  undefined1 *puStack_e0;
  code *pcStack_d8;
  undefined1 *puStack_d0;
  code *pcStack_c8;
  undefined1 *puStack_c0;
  code *pcStack_b8;
  undefined1 *puStack_b0;
  code *pcStack_a8;
  undefined1 *puStack_70;
  code *pcStack_68;
  undefined1 *puStack_60;
  code *pcStack_58;
  undefined1 *puStack_50;
  undefined8 uStack_48;
  
  if ((*param_2 & 1) == 0) {
    uVar22 = *(undefined8 *)(param_2 + 8);
    uVar15 = *(undefined8 *)param_2;
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 8) = uVar22;
    *(undefined8 *)param_1 = uVar15;
    pbVar6 = param_1;
  }
  else {
    param_3 = *(undefined8 **)(param_2 + 8);
    pbVar6 = (byte *)FUN_0024a7cc(param_1,*(undefined8 *)(param_2 + 0x10));
  }
  uVar15 = *(undefined8 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x18) = uVar15;
  if ((param_2[0x28] & 1) == 0) {
    uVar22 = *(undefined8 *)(param_2 + 0x30);
    uVar15 = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_2 + 0x38);
    *(undefined8 *)(param_1 + 0x30) = uVar22;
    *(undefined8 *)(param_1 + 0x28) = uVar15;
  }
  else {
    param_3 = *(undefined8 **)(param_2 + 0x30);
                    /* try { // try from 00466584 to 0046658b has its CatchHandler @ 00466664 */
    pbVar6 = (byte *)FUN_0024a7cc(param_1 + 0x28,*(undefined8 *)(param_2 + 0x38));
  }
  if ((param_2[0x40] & 1) == 0) {
    uVar22 = *(undefined8 *)(param_2 + 0x48);
    uVar15 = *(undefined8 *)(param_2 + 0x40);
    *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_2 + 0x50);
    *(undefined8 *)(param_1 + 0x48) = uVar22;
    *(undefined8 *)(param_1 + 0x40) = uVar15;
  }
  else {
    param_3 = *(undefined8 **)(param_2 + 0x48);
                    /* try { // try from 004665b0 to 004665b7 has its CatchHandler @ 00466654 */
    pbVar6 = (byte *)FUN_0024a7cc(param_1 + 0x40,*(undefined8 *)(param_2 + 0x50));
  }
  pbVar23 = param_1 + 0x58;
  pbVar23[0] = 0;
  pbVar23[1] = 0;
  pbVar23[2] = 0;
  pbVar23[3] = 0;
  pbVar23[4] = 0;
  pbVar23[5] = 0;
  pbVar23[6] = 0;
  pbVar23[7] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  pvVar10 = *(void **)(param_2 + 0x58);
  sVar8 = *(long *)(param_2 + 0x60) - (long)pvVar10;
  if (sVar8 == 0) {
LAB_004665f8:
    if ((param_2[0x70] & 1) == 0) {
      uVar22 = *(undefined8 *)(param_2 + 0x78);
      uVar15 = *(undefined8 *)(param_2 + 0x70);
      *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_2 + 0x80);
      *(undefined8 *)(param_1 + 0x78) = uVar22;
      *(undefined8 *)(param_1 + 0x70) = uVar15;
      return pbVar6;
    }
                    /* try { // try from 0046662c to 00466633 has its CatchHandler @ 00466650 */
    pbVar6 = (byte *)FUN_0024a7cc(param_1 + 0x70,*(undefined8 *)(param_2 + 0x80),
                                  *(undefined8 *)(param_2 + 0x78));
    return pbVar6;
  }
  if (-1 < (long)sVar8) {
                    /* try { // try from 004665d4 to 004665db has its CatchHandler @ 00466674 */
    __dest = (void *)FUN_00860984(sVar8);
    *(void **)(param_1 + 0x58) = __dest;
    *(void **)(param_1 + 0x60) = __dest;
    *(size_t *)(param_1 + 0x68) = (long)__dest + sVar8;
    pbVar6 = memcpy(__dest,pvVar10,sVar8);
    *(size_t *)(param_1 + 0x60) = (long)__dest + sVar8;
    goto LAB_004665f8;
  }
                    /* try { // try from 00466648 to 0046664f has its CatchHandler @ 00466674 */
  uVar15 = FUN_00466110(pbVar23);
                    /* catch() { ... } // from try @ 0046662c with catch @ 00466650 */
                    /* catch() { ... } // from try @ 004665d4 with catch @ 00466674
                       catch() { ... } // from try @ 00466648 with catch @ 00466674 */
  pvVar10 = *(void **)pbVar23;
  if (pvVar10 != (void *)0x0) goto LAB_004666a0;
  if ((param_1[0x40] & 1) != 0) goto LAB_004666b4;
LAB_00466688:
  if ((param_1[0x28] & 1) != 0) goto LAB_004666c4;
  while ((*param_1 & 1) == 0) {
    while( true ) {
      FUN_0085cbfc(uVar15);
      pvVar10 = extraout_x8;
LAB_004666a0:
      *(void **)(param_1 + 0x60) = pvVar10;
      free(pvVar10);
      if ((param_1[0x40] & 1) == 0) goto LAB_00466688;
LAB_004666b4:
      free(*(void **)(param_1 + 0x50));
      if ((param_1[0x28] & 1) == 0) break;
LAB_004666c4:
      free(*(void **)(param_1 + 0x38));
      if ((*param_1 & 1) != 0) goto LAB_004666d4;
    }
  }
LAB_004666d4:
  free(*(void **)(param_1 + 0x10));
  FUN_0085cbfc(uVar15);
  uStack_48 = FUN_004666e4;
  puStack_50 = (undefined1 *)((long)register0x00000008 + -0x40);
  FUN_001f47d0("vector");
  pcStack_58 = FUN_004666f8;
  puStack_60 = (undefined1 *)&puStack_50;
  FUN_001f47d0("vector");
  pcStack_68 = FUN_0046670c;
  puStack_70 = (undefined1 *)&puStack_60;
  auVar29 = FUN_001f47d0("vector");
  puVar25 = auVar29._8_8_;
  plVar7 = auVar29._0_8_;
  pcStack_a8 = FUN_00466720;
  lVar11 = plVar7[1] - *plVar7 >> 3;
  uVar1 = lVar11 * 0x6db6db6db6db6db7 + 1;
  if (uVar1 < 0x492492492492493) {
    lVar20 = plVar7[2] - *plVar7 >> 3;
    uVar21 = lVar20 * -0x2492492492492492;
    if (uVar21 <= uVar1) {
      uVar21 = uVar1;
    }
    if (0x249249249249248 < (ulong)(lVar20 * 0x6db6db6db6db6db7)) {
      uVar21 = 0x492492492492492;
    }
    if (uVar21 == 0) {
      lVar20 = 0;
      puStack_b0 = (undefined1 *)&puStack_70;
LAB_004667cc:
      uVar28 = *(undefined8 *)(puVar25 + 4);
      uVar27 = *(undefined8 *)(puVar25 + 2);
      *(undefined8 *)(puVar25 + 2) = 0;
      *(undefined8 *)(puVar25 + 4) = 0;
      puVar16 = (undefined4 *)(lVar20 + lVar11 * 8);
      uVar15 = *(undefined8 *)(puVar25 + 6);
      uVar22 = *(undefined8 *)(puVar25 + 0xc);
      uVar3 = *puVar25;
      *(undefined8 *)(puVar16 + 4) = uVar28;
      *(undefined8 *)(puVar16 + 2) = uVar27;
      uVar28 = *(undefined8 *)(puVar25 + 10);
      uVar27 = *(undefined8 *)(puVar25 + 8);
      *(undefined8 *)(puVar25 + 6) = 0;
      *(undefined8 *)(puVar25 + 8) = 0;
      *(undefined8 *)(puVar25 + 10) = 0;
      *(undefined8 *)(puVar25 + 0xc) = 0;
      puVar26 = (undefined4 *)*plVar7;
      puVar24 = (undefined4 *)plVar7[1];
      *puVar16 = uVar3;
      uVar5 = *(undefined2 *)(puVar25 + 1);
      *(undefined8 *)(puVar16 + 6) = uVar15;
      *(undefined8 *)(puVar16 + 0xc) = uVar22;
      *(undefined2 *)(puVar16 + 1) = uVar5;
      puVar25 = (undefined4 *)((long)puVar16 + ((long)puVar26 - (long)puVar24));
      *(undefined8 *)(puVar16 + 10) = uVar28;
      *(undefined8 *)(puVar16 + 8) = uVar27;
      if ((long)puVar26 - (long)puVar24 != 0) {
        puVar14 = puVar25;
        puVar17 = puVar26;
        do {
          uVar5 = *(undefined2 *)(puVar17 + 1);
          uVar3 = *puVar17;
          *(undefined8 *)(puVar14 + 4) = 0;
          *(undefined8 *)(puVar14 + 6) = 0;
          *(undefined2 *)(puVar14 + 1) = uVar5;
          *puVar14 = uVar3;
          uVar15 = *(undefined8 *)(puVar17 + 2);
          *(undefined8 *)(puVar14 + 4) = *(undefined8 *)(puVar17 + 4);
          *(undefined8 *)(puVar14 + 2) = uVar15;
          *(undefined8 *)(puVar14 + 6) = *(undefined8 *)(puVar17 + 6);
          *(undefined8 *)(puVar17 + 2) = 0;
          *(undefined8 *)(puVar17 + 4) = 0;
          *(undefined8 *)(puVar17 + 6) = 0;
          *(undefined8 *)(puVar14 + 10) = 0;
          *(undefined8 *)(puVar14 + 0xc) = 0;
          uVar15 = *(undefined8 *)(puVar17 + 8);
          *(undefined8 *)(puVar14 + 10) = *(undefined8 *)(puVar17 + 10);
          *(undefined8 *)(puVar14 + 8) = uVar15;
          *(undefined8 *)(puVar14 + 0xc) = *(undefined8 *)(puVar17 + 0xc);
          puVar14 = puVar14 + 0xe;
          *(undefined8 *)(puVar17 + 8) = 0;
          *(undefined8 *)(puVar17 + 10) = 0;
          *(undefined8 *)(puVar17 + 0xc) = 0;
          puVar17 = puVar17 + 0xe;
        } while (puVar17 != puVar24);
        do {
          pvVar10 = *(void **)(puVar26 + 8);
          if (pvVar10 != (void *)0x0) {
            *(void **)(puVar26 + 10) = pvVar10;
            free(pvVar10);
          }
          pvVar10 = *(void **)(puVar26 + 2);
          if (pvVar10 != (void *)0x0) {
            *(void **)(puVar26 + 4) = pvVar10;
            free(pvVar10);
          }
          puVar26 = puVar26 + 0xe;
        } while (puVar26 != puVar24);
        puVar24 = (undefined4 *)*plVar7;
      }
      *plVar7 = (long)puVar25;
      plVar7[1] = (long)(puVar16 + 0xe);
      plVar7[2] = lVar20 + uVar21 * 0x38;
      if (puVar24 != (undefined4 *)0x0) {
        free(puVar24);
      }
      return (byte *)(puVar16 + 0xe);
    }
    puStack_b0 = (undefined1 *)&puStack_70;
    if (uVar21 < 0x492492492492493) {
      puStack_b0 = (undefined1 *)&puStack_70;
      lVar20 = FUN_00860984(uVar21 * 0x38);
      goto LAB_004667cc;
    }
  }
  else {
    puStack_b0 = (undefined1 *)&puStack_70;
    FUN_00466900(plVar7);
  }
  FUN_00266a44();
  pcStack_b8 = FUN_00466900;
  puStack_c0 = (undefined1 *)&puStack_b0;
  FUN_001f47d0("vector");
  pcStack_c8 = FUN_00466914;
  puStack_d0 = (undefined1 *)&puStack_c0;
  FUN_001f47d0("vector");
  pcStack_d8 = FUN_00466928;
  puStack_e0 = (undefined1 *)&puStack_d0;
  FUN_001f47d0("vector");
  pcStack_e8 = FUN_0046693c;
  puStack_f0 = (undefined1 *)&puStack_e0;
  auVar29 = FUN_001f47d0("vector");
  puVar9 = auVar29._8_8_;
  plVar7 = auVar29._0_8_;
  pcStack_128 = FUN_00466950;
  lVar11 = plVar7[1] - *plVar7 >> 5;
  uVar1 = lVar11 + 1;
  if (uVar1 >> 0x3b == 0) {
    uVar18 = plVar7[2] - *plVar7;
    uVar21 = (long)uVar18 >> 4;
    if (uVar21 <= uVar1) {
      uVar21 = uVar1;
    }
    if (0x7fffffffffffffdf < uVar18) {
      uVar21 = 0x7ffffffffffffff;
    }
    if (uVar21 == 0) {
      lVar20 = 0;
      puStack_130 = (undefined1 *)&puStack_f0;
LAB_004669c4:
      puVar2 = (undefined8 *)(lVar20 + lVar11 * 0x20);
      uVar15 = puVar9[2];
      uVar27 = puVar9[1];
      uVar22 = *puVar9;
      *puVar9 = 0;
      uVar4 = *(undefined1 *)((long)puVar9 + 0x1c);
      puVar9[1] = 0;
      puVar9[2] = 0;
      puVar2[2] = uVar15;
      uVar3 = *(undefined4 *)(puVar9 + 3);
      pbVar6 = (byte *)*plVar7;
      pbVar23 = (byte *)plVar7[1];
      *(undefined1 *)((long)puVar2 + 0x1c) = uVar4;
      *(undefined4 *)(puVar2 + 3) = uVar3;
      puVar2[1] = uVar27;
      *puVar2 = uVar22;
      puVar9 = (undefined8 *)((long)puVar2 + ((long)pbVar6 - (long)pbVar23));
      if ((long)pbVar6 - (long)pbVar23 != 0) {
        pbVar12 = pbVar6;
        puVar19 = puVar9;
        do {
          uVar22 = *(undefined8 *)(pbVar12 + 8);
          uVar15 = *(undefined8 *)pbVar12;
          puVar19[2] = *(undefined8 *)(pbVar12 + 0x10);
          puVar19[1] = uVar22;
          *puVar19 = uVar15;
          uVar3 = *(undefined4 *)(pbVar12 + 0x18);
          pbVar12[8] = 0;
          pbVar12[9] = 0;
          pbVar12[10] = 0;
          pbVar12[0xb] = 0;
          pbVar12[0xc] = 0;
          pbVar12[0xd] = 0;
          pbVar12[0xe] = 0;
          pbVar12[0xf] = 0;
          pbVar12[0x10] = 0;
          pbVar12[0x11] = 0;
          pbVar12[0x12] = 0;
          pbVar12[0x13] = 0;
          pbVar12[0x14] = 0;
          pbVar12[0x15] = 0;
          pbVar12[0x16] = 0;
          pbVar12[0x17] = 0;
          pbVar13 = pbVar12 + 0x20;
          pbVar12[0] = 0;
          pbVar12[1] = 0;
          pbVar12[2] = 0;
          pbVar12[3] = 0;
          pbVar12[4] = 0;
          pbVar12[5] = 0;
          pbVar12[6] = 0;
          pbVar12[7] = 0;
          *(byte *)((long)puVar19 + 0x1c) = pbVar12[0x1c];
          *(undefined4 *)(puVar19 + 3) = uVar3;
          puVar19 = puVar19 + 4;
          pbVar12 = pbVar13;
        } while (pbVar13 != pbVar23);
        do {
          if ((*pbVar6 & 1) != 0) {
            free(*(void **)(pbVar6 + 0x10));
          }
          pbVar6 = pbVar6 + 0x20;
        } while (pbVar6 != pbVar23);
        pbVar23 = (byte *)*plVar7;
      }
      *plVar7 = (long)puVar9;
      plVar7[1] = (long)(puVar2 + 4);
      plVar7[2] = lVar20 + uVar21 * 0x20;
      if (pbVar23 != (byte *)0x0) {
        free(pbVar23);
      }
      return (byte *)(puVar2 + 4);
    }
    puStack_130 = (undefined1 *)&puStack_f0;
    if (uVar21 >> 0x3b == 0) {
      puStack_130 = (undefined1 *)&puStack_f0;
      lVar20 = FUN_00860984(uVar21 << 5);
      goto LAB_004669c4;
    }
  }
  else {
    puStack_130 = (undefined1 *)&puStack_f0;
    FUN_00466aa4(plVar7);
  }
  FUN_00266a44();
  pcStack_138 = FUN_00466aa4;
  puStack_140 = (undefined1 *)&puStack_130;
  FUN_001f47d0("vector");
  pcStack_148 = FUN_00466ab8;
  puStack_150 = (undefined1 *)&puStack_140;
  FUN_001f47d0("vector");
  pcStack_158 = FUN_00466acc;
  puStack_160 = (undefined1 *)&puStack_150;
  FUN_001f47d0("vector");
  pcStack_168 = FUN_00466ae0;
  puStack_170 = (undefined1 *)&puStack_160;
  auVar29 = FUN_001f47d0("vector");
  plVar7 = auVar29._0_8_;
  pcStack_1b8 = FUN_00466af4;
  lVar11 = tpidr_el0;
  lStack_1c8 = *(long *)(lVar11 + 0x28);
  puVar25 = (undefined4 *)(plVar7[1] - *plVar7 >> 5);
  uVar1 = (long)puVar25 + 1;
  if (uVar1 >> 0x3b == 0) {
    plStack_1d0 = plVar7 + 2;
    uVar18 = *plStack_1d0 - *plVar7;
    uVar21 = (long)uVar18 >> 4;
    if (uVar21 <= uVar1) {
      uVar21 = uVar1;
    }
    if (0x7fffffffffffffdf < uVar18) {
      uVar21 = 0x7ffffffffffffff;
    }
    if (uVar21 == 0) {
      lStack_1f0 = 0;
      puStack_1c0 = (undefined1 *)&puStack_170;
LAB_00466b88:
      puVar26 = (undefined4 *)(lStack_1f0 + (long)puVar25 * 0x20);
      __s = (char *)*param_3;
      lStack_1d8 = lStack_1f0 + uVar21 * 0x20;
      puVar25 = puVar26 + 2;
      *puVar26 = *auVar29._8_8_;
      puStack_1e8 = puVar26;
      puStack_1e0 = puVar26;
      sVar8 = strlen(__s);
      if (0xfffffffffffffff7 < sVar8) goto LAB_00466cf4;
      if (sVar8 < 0x17) {
        pvVar10 = (void *)((long)puVar26 + 9);
        *(char *)(puVar26 + 2) = (char)((int)sVar8 << 1);
        if (sVar8 != 0) goto LAB_00466c08;
      }
      else {
        uVar1 = (sVar8 & 0xfffffffffffffff8) + 8;
        if ((sVar8 | 7) != 0x17) {
          uVar1 = sVar8 | 7;
        }
        pvVar10 = (void *)FUN_00860984(uVar1 + 1);
        *(size_t *)(puVar26 + 4) = sVar8;
        *(void **)(puVar26 + 6) = pvVar10;
        *(ulong *)(puVar26 + 2) = uVar1 + 1 | 1;
LAB_00466c08:
        memmove(pvVar10,__s,sVar8);
      }
      *(undefined1 *)((long)pvVar10 + sVar8) = 0;
      puVar25 = (undefined4 *)*plVar7;
      puVar24 = (undefined4 *)plVar7[1];
      pbVar6 = (byte *)(puStack_1e0 + 8);
      puVar26 = (undefined4 *)((long)puStack_1e8 + ((long)puVar25 - (long)puVar24));
      if ((long)puVar25 - (long)puVar24 != 0) {
        puVar14 = puVar25;
        puVar16 = puVar26;
        do {
          *puVar16 = *puVar14;
          uVar22 = *(undefined8 *)(puVar14 + 4);
          uVar15 = *(undefined8 *)(puVar14 + 2);
          *(undefined8 *)(puVar16 + 6) = *(undefined8 *)(puVar14 + 6);
          *(undefined8 *)(puVar16 + 4) = uVar22;
          *(undefined8 *)(puVar16 + 2) = uVar15;
          puVar16 = puVar16 + 8;
          *(undefined8 *)(puVar14 + 4) = 0;
          *(undefined8 *)(puVar14 + 6) = 0;
          *(undefined8 *)(puVar14 + 2) = 0;
          puVar14 = puVar14 + 8;
        } while (puVar14 != puVar24);
        do {
          if ((*(byte *)(puVar25 + 2) & 1) != 0) {
            free(*(void **)(puVar25 + 6));
          }
          puVar25 = puVar25 + 8;
        } while (puVar25 != puVar24);
        puVar24 = (undefined4 *)*plVar7;
      }
      *plVar7 = (long)puVar26;
      plVar7[1] = (long)pbVar6;
      plVar7[2] = lStack_1d8;
      if (puVar24 != (undefined4 *)0x0) {
        free(puVar24);
      }
      if (*(long *)(lVar11 + 0x28) == lStack_1c8) {
        return pbVar6;
      }
      goto LAB_00466d44;
    }
    puStack_1c0 = (undefined1 *)&puStack_170;
    if (uVar21 >> 0x3b == 0) {
      puStack_1c0 = (undefined1 *)&puStack_170;
      lStack_1f0 = FUN_00860984(uVar21 << 5);
      goto LAB_00466b88;
    }
  }
  else {
    puStack_1c0 = (undefined1 *)&puStack_170;
    if (*(long *)(lVar11 + 0x28) != lStack_1c8) goto LAB_00466d44;
    puStack_1c0 = (undefined1 *)&puStack_170;
    FUN_00466db0(plVar7);
LAB_00466cf4:
    if (*(long *)(lVar11 + 0x28) != lStack_1c8) goto LAB_00466d44;
    FUN_001f3b50(puVar25);
  }
  if (*(long *)(lVar11 + 0x28) == lStack_1c8) {
    uVar15 = FUN_00266a44();
    FUN_00466d48(&lStack_1f0);
    if (*(long *)(lVar11 + 0x28) == lStack_1c8) {
      FUN_0085cbfc(uVar15);
    }
  }
LAB_00466d44:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

