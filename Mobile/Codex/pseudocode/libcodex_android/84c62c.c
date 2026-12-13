// function: FUN_0084c62c
// address: 0x84c62c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 *
FUN_0084c62c(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
            ushort *param_5)

{
  byte *pbVar1;
  uint uVar2;
  short *psVar3;
  ushort uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  size_t sVar10;
  long *plVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  undefined8 *puVar17;
  size_t __size;
  undefined8 uVar18;
  long lVar19;
  ulong uVar20;
  void *pvVar21;
  void *pvVar22;
  long *plVar23;
  char *pcVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  long lStack_1c0;
  undefined8 *puStack_1b8;
  undefined1 *puStack_1b0;
  undefined8 uStack_1a8;
  undefined1 *puStack_150;
  code *pcStack_148;
  void *pvStack_140;
  undefined1 auStack_130 [16];
  undefined1 *puStack_120;
  undefined8 uStack_118;
  long lStack_110;
  undefined8 *puStack_100;
  undefined8 *puStack_f8;
  undefined1 *puStack_f0;
  code *pcStack_e8;
  undefined1 *puStack_c0;
  code *pcStack_b8;
  void *pvStack_b0;
  undefined1 auStack_a0 [16];
  undefined1 *puStack_90;
  code *pcStack_88;
  void *pvStack_80;
  undefined1 auStack_70 [16];
  undefined1 *puStack_60;
  code *pcStack_58;
  void *pvStack_50;
  long lStack_40;
  undefined8 uStack_38;
  
  pvVar21 = *(void **)(param_1 + 0x1330);
  lVar15 = *(long *)((long)pvVar21 + 8);
  puVar8 = pvVar21;
  if (0xfffffffffffff00e < lVar15 - 0xfd0U && lVar15 != -0x21) {
LAB_0084c678:
    *(long *)((long)puVar8 + 8) = lVar15 + 0x20;
    puVar9 = (undefined8 *)((long)puVar8 + lVar15 + 0x10);
    *puVar9 = &PTR_LAB_00874880;
    *(undefined1 *)((long)puVar8 + lVar15 + 0x18) = 0x2a;
    uVar18 = *param_2;
    *(ushort *)((long)puVar8 + lVar15 + 0x19) =
         *(ushort *)((long)puVar8 + lVar15 + 0x19) & 0xf000 | 0x540;
    *(undefined8 *)((long)puVar8 + lVar15 + 0x20) = uVar18;
    return puVar9;
  }
  puVar8 = malloc(0x1000);
  if (puVar8 != (void *)0x0) {
    lVar15 = 0;
    *puVar8 = pvVar21;
    puVar8[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar8;
    goto LAB_0084c678;
  }
  auVar27 = FUN_00841250();
  pcStack_58 = FUN_0084c6cc;
  pvVar22 = *(void **)(auVar27._0_8_ + 0x1330);
  lVar15 = *(long *)((long)pvVar22 + 8);
  puVar8 = pvVar22;
  if (0xfffffffffffff00e < lVar15 - 0xfd0U && lVar15 != -0x21) {
LAB_0084c718:
    *(long *)((long)puVar8 + 8) = lVar15 + 0x20;
    puVar9 = (undefined8 *)((long)puVar8 + lVar15 + 0x10);
    *puVar9 = &PTR_LAB_00874ce0;
    *(undefined1 *)((long)puVar8 + lVar15 + 0x18) = 0x3e;
    uVar18 = *auVar27._8_8_;
    *(ushort *)((long)puVar8 + lVar15 + 0x19) =
         *(ushort *)((long)puVar8 + lVar15 + 0x19) & 0xf000 | 0x540;
    *(undefined8 *)((long)puVar8 + lVar15 + 0x20) = uVar18;
    return puVar9;
  }
  puStack_60 = auStack_70 + 0x40;
  pvStack_50 = pvVar21;
  lStack_40 = param_1;
  uStack_38 = param_2;
  puVar8 = malloc(0x1000);
  if (puVar8 != (void *)0x0) {
    lVar15 = 0;
    *puVar8 = pvVar22;
    puVar8[1] = 0;
    *(undefined8 **)(auVar27._0_8_ + 0x1330) = puVar8;
    goto LAB_0084c718;
  }
  auVar28 = FUN_00841250();
  pcStack_88 = FUN_0084c76c;
  pvVar21 = *(void **)(auVar28._0_8_ + 0x1330);
  lVar15 = *(long *)((long)pvVar21 + 8);
  puVar8 = pvVar21;
  if (0xfffffffffffff00e < lVar15 - 0xfb0U && lVar15 != -0x41) {
LAB_0084c7b8:
    *(long *)((long)puVar8 + 8) = lVar15 + 0x40;
    puVar9 = (undefined8 *)((long)puVar8 + lVar15 + 0x10);
    *puVar9 = &PTR_LAB_00874030;
    uVar18 = *auVar28._8_8_;
    *(undefined1 *)((long)puVar8 + lVar15 + 0x18) = 0x3c;
    *(char **)((long)puVar8 + lVar15 + 0x20) = "sizeof... ";
    *(undefined8 *)((long)puVar8 + lVar15 + 0x28) = 10;
    *(undefined8 *)((long)puVar8 + lVar15 + 0x38) = 0;
    *(undefined8 *)((long)puVar8 + lVar15 + 0x40) = 0;
    *(undefined8 *)((long)puVar8 + lVar15 + 0x30) = uVar18;
    *(ushort *)((long)puVar8 + lVar15 + 0x19) =
         *(ushort *)((long)puVar8 + lVar15 + 0x19) & 0xf000 | 0x540;
    return puVar9;
  }
  puStack_90 = (undefined1 *)&puStack_60;
  pvStack_80 = pvVar22;
  auStack_70 = auVar27;
  puVar8 = malloc(0x1000);
  if (puVar8 != (void *)0x0) {
    lVar15 = 0;
    *puVar8 = pvVar21;
    puVar8[1] = 0;
    *(undefined8 **)(auVar28._0_8_ + 0x1330) = puVar8;
    goto LAB_0084c7b8;
  }
  auVar27 = FUN_00841250();
  pcStack_b8 = FUN_0084c820;
  pvVar22 = *(void **)(auVar27._0_8_ + 0x1330);
  lVar15 = *(long *)((long)pvVar22 + 8);
  puVar8 = pvVar22;
  if (0xfffffffffffff00e < lVar15 - 0xfd0U && lVar15 != -0x21) {
LAB_0084c86c:
    *(long *)((long)puVar8 + 8) = lVar15 + 0x20;
    puVar9 = (undefined8 *)((long)puVar8 + lVar15 + 0x10);
    *puVar9 = &PTR_LAB_00874d50;
    *(undefined1 *)((long)puVar8 + lVar15 + 0x18) = 0;
    uVar25 = auVar27._8_8_[1];
    uVar18 = *auVar27._8_8_;
    *(ushort *)((long)puVar8 + lVar15 + 0x19) =
         *(ushort *)((long)puVar8 + lVar15 + 0x19) & 0xf000 | 0x540;
    *(undefined8 *)((long)puVar8 + lVar15 + 0x28) = uVar25;
    *(undefined8 *)((long)puVar8 + lVar15 + 0x20) = uVar18;
    return puVar9;
  }
  puStack_c0 = (undefined1 *)&puStack_90;
  pvStack_b0 = pvVar21;
  auStack_a0 = auVar28;
  puVar8 = malloc(0x1000);
  if (puVar8 != (void *)0x0) {
    lVar15 = 0;
    *puVar8 = pvVar22;
    puVar8[1] = 0;
    *(undefined8 **)(auVar27._0_8_ + 0x1330) = puVar8;
    goto LAB_0084c86c;
  }
  auVar27 = FUN_00841250();
  lVar15 = auVar27._0_8_;
  pcStack_e8 = FUN_0084c8bc;
  pvVar21 = *(void **)(lVar15 + 0x1330);
  lVar16 = *(long *)((long)pvVar21 + 8);
  puVar8 = pvVar21;
  if (0xfffffffffffff00e < lVar16 - 0xfc0U && lVar16 != -0x31) {
LAB_0084c90c:
    *(long *)((long)puVar8 + 8) = lVar16 + 0x30;
    puVar9 = (undefined8 *)((long)puVar8 + lVar16 + 0x10);
    *puVar9 = &PTR_LAB_008749d0;
    *(undefined1 *)((long)puVar8 + lVar16 + 0x18) = 0x46;
    uVar25 = param_3[1];
    uVar18 = *param_3;
    *(undefined8 *)((long)puVar8 + lVar16 + 0x20) = *auVar27._8_8_;
    *(ushort *)((long)puVar8 + lVar16 + 0x19) =
         *(ushort *)((long)puVar8 + lVar16 + 0x19) & 0xf000 | 0x540;
    *(undefined8 *)((long)puVar8 + lVar16 + 0x30) = uVar25;
    *(undefined8 *)((long)puVar8 + lVar16 + 0x28) = uVar18;
    return puVar9;
  }
  puVar9 = param_3;
  puStack_f0 = (undefined1 *)&puStack_c0;
  puVar8 = malloc(0x1000);
  if (puVar8 != (void *)0x0) {
    lVar16 = 0;
    *puVar8 = pvVar21;
    puVar8[1] = 0;
    *(undefined8 **)(lVar15 + 0x1330) = puVar8;
    goto LAB_0084c90c;
  }
  auVar28 = FUN_00841250();
  uStack_118 = 0x84c968;
  pvVar21 = *(void **)(auVar28._0_8_ + 0x1330);
  lVar16 = *(long *)((long)pvVar21 + 8);
  puVar8 = pvVar21;
  puStack_120 = (undefined1 *)&puStack_f0;
  puStack_f8 = param_3;
  if (0xfffffffffffff00e < lVar16 - 0xfd0U && lVar16 != -0x21) {
LAB_0084c9b4:
    puStack_100 = auVar27._8_8_;
    lStack_110 = auVar27._0_8_;
    *(long *)((long)puVar8 + 8) = lVar16 + 0x20;
    sVar10 = strlen(auVar28._8_8_);
    puVar9 = (undefined8 *)((long)puVar8 + lVar16 + 0x10);
    *puVar9 = &PTR_LAB_00873630;
    *(undefined1 *)((long)puVar8 + lVar16 + 0x18) = 8;
    *(char **)((long)puVar8 + lVar16 + 0x20) = auVar28._8_8_;
    *(size_t *)((long)puVar8 + lVar16 + 0x28) = sVar10;
    *(ushort *)((long)puVar8 + lVar16 + 0x19) =
         *(ushort *)((long)puVar8 + lVar16 + 0x19) & 0xf000 | 0x540;
    return puVar9;
  }
  puStack_120 = (undefined1 *)&puStack_f0;
  lStack_110 = lVar15;
  puStack_100 = auVar27._8_8_;
  puVar8 = malloc(0x1000);
  auVar27._8_8_ = puStack_100;
  auVar27._0_8_ = lStack_110;
  if (puVar8 != (void *)0x0) {
    lVar16 = 0;
    *puVar8 = pvVar21;
    puVar8[1] = 0;
    *(undefined8 **)(auVar28._0_8_ + 0x1330) = puVar8;
    goto LAB_0084c9b4;
  }
  auVar27 = FUN_00841250();
  pcStack_148 = FUN_0084ca14;
  pvVar22 = *(void **)(auVar27._0_8_ + 0x1330);
  lVar15 = *(long *)((long)pvVar22 + 8);
  puVar8 = pvVar22;
  if (0xfffffffffffff00e < lVar15 - 0xfd0U && lVar15 != -0x21) {
LAB_0084ca60:
    *(long *)((long)puVar8 + 8) = lVar15 + 0x20;
    puVar9 = (undefined8 *)((long)puVar8 + lVar15 + 0x10);
    *puVar9 = &PTR_LAB_00874dc0;
    *(undefined1 *)((long)puVar8 + lVar15 + 0x18) = 0x48;
    uVar18 = *auVar27._8_8_;
    *(ushort *)((long)puVar8 + lVar15 + 0x19) =
         *(ushort *)((long)puVar8 + lVar15 + 0x19) & 0xf000 | 0x540;
    *(undefined8 *)((long)puVar8 + lVar15 + 0x20) = uVar18;
    return puVar9;
  }
  puStack_150 = (undefined1 *)&puStack_120;
  pvStack_140 = pvVar21;
  auStack_130 = auVar28;
  puVar8 = malloc(0x1000);
  if (puVar8 != (void *)0x0) {
    lVar15 = 0;
    *puVar8 = pvVar22;
    puVar8[1] = 0;
    *(undefined8 **)(auVar27._0_8_ + 0x1330) = puVar8;
    goto LAB_0084ca60;
  }
  auVar27 = FUN_00841250();
  plVar11 = auVar27._0_8_;
  plVar23 = &lStack_1c0;
  plVar14 = &lStack_1c0;
  uStack_1a8 = 0x84cab4;
  psVar3 = (short *)*plVar11;
  uVar20 = plVar11[1] - (long)psVar3;
  if (uVar20 < 3) {
    if (uVar20 == 2) goto LAB_0084cb18;
LAB_0084cb28:
    puStack_1b0 = (undefined1 *)&puStack_150;
    puVar8 = (undefined8 *)FUN_00854bf4(plVar11);
    if (puVar8 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    if ((auVar27._8_8_ & 1) == 0) {
      return puVar8;
    }
    pvVar21 = (void *)plVar11[0x266];
    lVar15 = *(long *)((long)pvVar21 + 8);
    puVar12 = pvVar21;
    if (0xfffffffffffff00e < lVar15 - 0xfd0U && lVar15 != -0x21) {
LAB_0084cb70:
      *(long *)((long)puVar12 + 8) = lVar15 + 0x20;
      puVar9 = (undefined8 *)((long)puVar12 + lVar15 + 0x10);
      *puVar9 = &PTR_LAB_00874ff0;
      *(undefined8 **)((long)puVar12 + lVar15 + 0x20) = puVar8;
      *(undefined1 *)((long)puVar12 + lVar15 + 0x18) = 0x2e;
      *(ushort *)((long)puVar12 + lVar15 + 0x19) =
           *(ushort *)((long)puVar12 + lVar15 + 0x19) & 0xf000 | 0x540;
      return puVar9;
    }
    puVar12 = malloc(0x1000);
    if (puVar12 != (void *)0x0) {
      lVar15 = 0;
      *puVar12 = pvVar21;
      puVar12[1] = 0;
      plVar11[0x266] = (long)puVar12;
      goto LAB_0084cb70;
    }
  }
  else if (*psVar3 == 0x7273 && (char)psVar3[1] == 'N') {
    *plVar11 = (long)psVar3 + 3;
    puStack_1b0 = (undefined1 *)&puStack_150;
    puVar8 = (undefined8 *)FUN_00854a70(plVar11);
    if (puVar8 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    puVar12 = puVar8;
    if (((char *)plVar11[1] != (char *)*plVar11) && (*(char *)*plVar11 == 'I')) {
      lVar15 = FUN_00847a0c(plVar11,0);
      if (lVar15 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar21 = (void *)plVar11[0x266];
      lVar16 = *(long *)((long)pvVar21 + 8);
      puVar13 = pvVar21;
      if (lVar16 - 0xfd0U < 0xfffffffffffff00f || lVar16 == -0x21) {
        puVar13 = malloc(0x1000);
        if (puVar13 == (void *)0x0) goto LAB_0084d124;
        lVar16 = 0;
        *puVar13 = pvVar21;
        puVar13[1] = 0;
        plVar11[0x266] = (long)puVar13;
      }
      *(long *)((long)puVar13 + 8) = lVar16 + 0x20;
      puVar12 = (undefined8 *)((long)puVar13 + lVar16 + 0x10);
      *puVar12 = &PTR_LAB_00875530;
      *(undefined8 **)((long)puVar13 + lVar16 + 0x20) = puVar8;
      *(long *)((long)puVar13 + lVar16 + 0x28) = lVar15;
      *(undefined1 *)((long)puVar13 + lVar16 + 0x18) = 0x2d;
      *(ushort *)((long)puVar13 + lVar16 + 0x19) =
           *(ushort *)((long)puVar13 + lVar16 + 0x19) & 0xf000 | 0x540;
    }
    while ((pcVar24 = (char *)*plVar11, pcVar24 == (char *)plVar11[1] || (*pcVar24 != 'E'))) {
      puVar8 = (undefined8 *)FUN_008473f8(plVar11);
      if (puVar8 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      puVar13 = puVar8;
      if (((char *)plVar11[1] != (char *)*plVar11) && (*(char *)*plVar11 == 'I')) {
        lVar15 = FUN_00847a0c(plVar11,0);
        if (lVar15 == 0) {
          return (undefined8 *)0x0;
        }
        pvVar21 = (void *)plVar11[0x266];
        lVar16 = *(long *)((long)pvVar21 + 8);
        puVar17 = pvVar21;
        if (lVar16 - 0xfd0U < 0xfffffffffffff00f || lVar16 == -0x21) {
          puVar17 = malloc(0x1000);
          if (puVar17 == (void *)0x0) goto LAB_0084d124;
          lVar16 = 0;
          *puVar17 = pvVar21;
          puVar17[1] = 0;
          plVar11[0x266] = (long)puVar17;
        }
        *(long *)((long)puVar17 + 8) = lVar16 + 0x20;
        puVar13 = (undefined8 *)((long)puVar17 + lVar16 + 0x10);
        *puVar13 = &PTR_LAB_00875530;
        *(undefined8 **)((long)puVar17 + lVar16 + 0x20) = puVar8;
        *(long *)((long)puVar17 + lVar16 + 0x28) = lVar15;
        *(undefined1 *)((long)puVar17 + lVar16 + 0x18) = 0x2d;
        *(ushort *)((long)puVar17 + lVar16 + 0x19) =
             *(ushort *)((long)puVar17 + lVar16 + 0x19) & 0xf000 | 0x540;
      }
      pvVar21 = (void *)plVar11[0x266];
      lVar15 = *(long *)((long)pvVar21 + 8);
      puVar8 = pvVar21;
      if (lVar15 - 0xfd0U < 0xfffffffffffff00f || lVar15 == -0x21) {
        puVar8 = malloc(0x1000);
        if (puVar8 == (void *)0x0) goto LAB_0084d124;
        lVar15 = 0;
        *puVar8 = pvVar21;
        puVar8[1] = 0;
        plVar11[0x266] = (long)puVar8;
      }
      *(long *)((long)puVar8 + 8) = lVar15 + 0x20;
      puVar17 = (undefined8 *)((long)puVar8 + lVar15 + 0x10);
      *puVar17 = &PTR_LAB_00874e30;
      *(undefined1 *)((long)puVar8 + lVar15 + 0x18) = 0x17;
      *(undefined8 **)((long)puVar8 + lVar15 + 0x20) = puVar12;
      *(undefined8 **)((long)puVar8 + lVar15 + 0x28) = puVar13;
      *(ushort *)((long)puVar8 + lVar15 + 0x19) =
           *(ushort *)((long)puVar8 + lVar15 + 0x19) & 0xf000 | 0x540;
      puVar12 = puVar17;
    }
    *plVar11 = (long)(pcVar24 + 1);
    lVar15 = FUN_00854bf4(plVar11);
    if (lVar15 == 0) {
      return (undefined8 *)0x0;
    }
    pvVar21 = (void *)plVar11[0x266];
    lVar16 = *(long *)((long)pvVar21 + 8);
    puVar8 = pvVar21;
    if (0xfffffffffffff00e < lVar16 - 0xfd0U && lVar16 != -0x21) {
LAB_0084d054:
      *(long *)((long)puVar8 + 8) = lVar16 + 0x20;
      puVar9 = (undefined8 *)((long)puVar8 + lVar16 + 0x10);
      *puVar9 = &PTR_LAB_00874e30;
      uVar4 = *(ushort *)((long)puVar8 + lVar16 + 0x19);
      *(undefined1 *)((long)puVar8 + lVar16 + 0x18) = 0x17;
      *(undefined8 **)((long)puVar8 + lVar16 + 0x20) = puVar12;
      *(long *)((long)puVar8 + lVar16 + 0x28) = lVar15;
      goto LAB_0084d0f8;
    }
    puVar8 = malloc(0x1000);
    if (puVar8 != (void *)0x0) {
      lVar16 = 0;
      *puVar8 = pvVar21;
      puVar8[1] = 0;
      plVar11[0x266] = (long)puVar8;
      goto LAB_0084d054;
    }
  }
  else {
LAB_0084cb18:
    if (*psVar3 != 0x7273) goto LAB_0084cb28;
    pbVar1 = (byte *)(psVar3 + 1);
    *plVar11 = (long)pbVar1;
    if (((byte *)plVar11[1] != pbVar1) && (0xfffffff5 < *pbVar1 - 0x3a)) {
      puStack_1b0 = (undefined1 *)&puStack_150;
      puVar8 = (undefined8 *)FUN_008473f8(plVar11);
      if (puVar8 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      puStack_1b8 = puVar8;
      if (((char *)plVar11[1] != (char *)*plVar11) && (*(char *)*plVar11 == 'I')) {
        lStack_1c0 = FUN_00847a0c(plVar11,0);
        if (lStack_1c0 == 0) {
          return (undefined8 *)0x0;
        }
        puVar8 = (undefined8 *)FUN_00847edc(plVar11,&puStack_1b8);
        puVar9 = plVar14;
      }
      puVar12 = (undefined8 *)0x0;
      do {
        puVar13 = puVar8;
        if (puVar12 == (undefined8 *)0x0) {
          if ((auVar27._8_8_ & 1) != 0) {
            pvVar21 = (void *)plVar11[0x266];
            lVar15 = *(long *)((long)pvVar21 + 8);
            puVar8 = pvVar21;
            if (lVar15 - 0xfd0U < 0xfffffffffffff00f || lVar15 == -0x21) {
              puVar8 = malloc(0x1000);
              if (puVar8 == (void *)0x0) goto LAB_0084d124;
              lVar15 = 0;
              *puVar8 = pvVar21;
              puVar8[1] = 0;
              plVar11[0x266] = (long)puVar8;
            }
            *(long *)((long)puVar8 + 8) = lVar15 + 0x20;
            puVar17 = (undefined8 *)((long)puVar8 + lVar15 + 0x10);
            *puVar17 = &PTR_LAB_00874ff0;
            *(undefined1 *)((long)puVar8 + lVar15 + 0x18) = 0x2e;
            *(ushort *)((long)puVar8 + lVar15 + 0x19) =
                 *(ushort *)((long)puVar8 + lVar15 + 0x19) & 0xf000 | 0x540;
            puVar8 = (undefined8 *)((long)puVar8 + lVar15 + 0x20);
            goto LAB_0084cf74;
          }
        }
        else {
          pvVar21 = (void *)plVar11[0x266];
          lVar15 = *(long *)((long)pvVar21 + 8);
          puVar8 = pvVar21;
          if (lVar15 - 0xfd0U < 0xfffffffffffff00f || lVar15 == -0x21) {
            puVar8 = malloc(0x1000);
            if (puVar8 == (void *)0x0) goto LAB_0084d124;
            lVar15 = 0;
            *puVar8 = pvVar21;
            puVar8[1] = 0;
            plVar11[0x266] = (long)puVar8;
          }
          *(long *)((long)puVar8 + 8) = lVar15 + 0x20;
          puVar17 = (undefined8 *)((long)puVar8 + lVar15 + 0x10);
          *puVar17 = &PTR_LAB_00874e30;
          *(undefined1 *)((long)puVar8 + lVar15 + 0x18) = 0x17;
          *(undefined8 **)((long)puVar8 + lVar15 + 0x20) = puVar12;
          *(ushort *)((long)puVar8 + lVar15 + 0x19) =
               *(ushort *)((long)puVar8 + lVar15 + 0x19) & 0xf000 | 0x540;
          puVar8 = (undefined8 *)((long)puVar8 + lVar15 + 0x28);
LAB_0084cf74:
          *puVar8 = puVar13;
          puVar13 = puVar17;
        }
        pcVar24 = (char *)*plVar11;
        if ((pcVar24 != (char *)plVar11[1]) && (*pcVar24 == 'E')) {
          *plVar11 = (long)(pcVar24 + 1);
          goto LAB_0084d088;
        }
        puVar8 = (undefined8 *)FUN_008473f8(plVar11);
        if (puVar8 == (undefined8 *)0x0) {
          return (undefined8 *)0x0;
        }
        puVar12 = puVar13;
        if (((char *)plVar11[1] != (char *)*plVar11) && (*(char *)*plVar11 == 'I')) {
          lVar15 = FUN_00847a0c(plVar11,0);
          if (lVar15 == 0) {
            return (undefined8 *)0x0;
          }
          pvVar21 = (void *)plVar11[0x266];
          lVar16 = *(long *)((long)pvVar21 + 8);
          puVar13 = pvVar21;
          if (lVar16 - 0xfd0U < 0xfffffffffffff00f || lVar16 == -0x21) {
            puVar13 = malloc(0x1000);
            if (puVar13 == (void *)0x0) goto LAB_0084d124;
            lVar16 = 0;
            *puVar13 = pvVar21;
            puVar13[1] = 0;
            plVar11[0x266] = (long)puVar13;
          }
          *(long *)((long)puVar13 + 8) = lVar16 + 0x20;
          puVar17 = (undefined8 *)((long)puVar13 + lVar16 + 0x10);
          *puVar17 = &PTR_LAB_00875530;
          *(undefined1 *)((long)puVar13 + lVar16 + 0x18) = 0x2d;
          *(undefined8 **)((long)puVar13 + lVar16 + 0x20) = puVar8;
          *(long *)((long)puVar13 + lVar16 + 0x28) = lVar15;
          *(ushort *)((long)puVar13 + lVar16 + 0x19) =
               *(ushort *)((long)puVar13 + lVar16 + 0x19) & 0xf000 | 0x540;
          puVar8 = puVar17;
        }
      } while( true );
    }
    puStack_1b0 = (undefined1 *)&puStack_150;
    puVar13 = (undefined8 *)FUN_00854a70(plVar11);
    if (puVar13 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    puStack_1b8 = puVar13;
    if (((char *)plVar11[1] != (char *)*plVar11) && (*(char *)*plVar11 == 'I')) {
      lStack_1c0 = FUN_00847a0c(plVar11,0);
      if (lStack_1c0 == 0) {
        return (undefined8 *)0x0;
      }
      puVar13 = (undefined8 *)FUN_00847edc(plVar11,&puStack_1b8);
      puVar9 = plVar23;
    }
LAB_0084d088:
    lVar15 = FUN_00854bf4(plVar11);
    if (lVar15 == 0) {
      return (undefined8 *)0x0;
    }
    pvVar21 = (void *)plVar11[0x266];
    lVar16 = *(long *)((long)pvVar21 + 8);
    puVar8 = pvVar21;
    if (0xfffffffffffff00e < lVar16 - 0xfd0U && lVar16 != -0x21) {
LAB_0084d0c8:
      *(long *)((long)puVar8 + 8) = lVar16 + 0x20;
      puVar9 = (undefined8 *)((long)puVar8 + lVar16 + 0x10);
      *puVar9 = &PTR_LAB_00874e30;
      uVar4 = *(ushort *)((long)puVar8 + lVar16 + 0x19);
      *(undefined8 **)((long)puVar8 + lVar16 + 0x20) = puVar13;
      *(long *)((long)puVar8 + lVar16 + 0x28) = lVar15;
      *(undefined1 *)((long)puVar8 + lVar16 + 0x18) = 0x17;
LAB_0084d0f8:
      *(ushort *)((long)puVar9 + 9) = uVar4 & 0xf000 | 0x540;
      return puVar9;
    }
    puVar8 = malloc(0x1000);
    if (puVar8 != (void *)0x0) {
      lVar16 = 0;
      *puVar8 = pvVar21;
      puVar8[1] = 0;
      plVar11[0x266] = (long)puVar8;
      goto LAB_0084d0c8;
    }
  }
LAB_0084d124:
  auVar27 = FUN_00841250();
  pvVar21 = *(void **)(auVar27._0_8_ + 0x1330);
  lVar15 = *(long *)((long)pvVar21 + 8);
  puVar8 = pvVar21;
  if (0xfffffffffffff00e < lVar15 - 0xfc0U && lVar15 != -0x31) {
LAB_0084d184:
    *(long *)((long)puVar8 + 8) = lVar15 + 0x30;
    puVar12 = (undefined8 *)((long)puVar8 + lVar15 + 0x10);
    *puVar12 = &PTR_LAB_00873b60;
    uVar4 = *param_5;
    *(undefined1 *)((long)puVar8 + lVar15 + 0x18) = 0x36;
    uVar26 = puVar9[1];
    uVar25 = *puVar9;
    uVar18 = *param_4;
    *(undefined8 *)((long)puVar8 + lVar15 + 0x20) = *auVar27._8_8_;
    *(undefined8 *)((long)puVar8 + lVar15 + 0x30) = uVar26;
    *(undefined8 *)((long)puVar8 + lVar15 + 0x28) = uVar25;
    *(ushort *)((long)puVar8 + lVar15 + 0x19) =
         *(ushort *)((long)puVar8 + lVar15 + 0x19) & 0xf000 | uVar4 & 0x3f | 0x540;
    *(undefined8 *)((long)puVar8 + lVar15 + 0x38) = uVar18;
    return puVar12;
  }
  puVar8 = malloc(0x1000);
  if (puVar8 != (void *)0x0) {
    lVar15 = 0;
    *puVar8 = pvVar21;
    puVar8[1] = 0;
    *(undefined8 **)(auVar27._0_8_ + 0x1330) = puVar8;
    goto LAB_0084d184;
  }
  auVar27 = FUN_00841250();
  puVar8 = auVar27._8_8_;
  lVar15 = auVar27._0_8_;
  if (*(int *)(puVar8 + 4) == 0) {
    if (*(long *)(lVar15 + 0x20) == 2) {
      if (**(short **)(lVar15 + 0x18) == 0x3e3e) goto LAB_0084d684;
      goto LAB_0084d21c;
    }
    if ((*(long *)(lVar15 + 0x20) != 1) || ((char)**(short **)(lVar15 + 0x18) != '>'))
    goto LAB_0084d21c;
LAB_0084d684:
    lVar16 = puVar8[1];
    pvVar21 = (void *)*puVar8;
    *(undefined4 *)(puVar8 + 4) = 1;
    uVar20 = lVar16 + 1;
    if ((ulong)puVar8[2] < uVar20) {
      sVar10 = puVar8[2] * 2;
      if (sVar10 <= lVar16 + 0x3e1U) {
        sVar10 = lVar16 + 0x3e1U;
      }
      puVar8[2] = sVar10;
      pvVar21 = realloc(pvVar21,sVar10);
      *puVar8 = pvVar21;
      if (pvVar21 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar16 = puVar8[1];
      uVar20 = lVar16 + 1;
    }
    bVar6 = true;
    puVar8[1] = uVar20;
    *(undefined1 *)((long)pvVar21 + lVar16) = 0x28;
  }
  else {
LAB_0084d21c:
    bVar6 = false;
  }
  plVar23 = *(long **)(lVar15 + 0x10);
  uVar5 = (uint)*(ushort *)(lVar15 + 9) << 10;
  bVar7 = (uVar5 & 0xfc00) != 0x4400;
  uVar2 = 0xf;
  if (bVar7) {
    uVar2 = (int)((uint)*(ushort *)(lVar15 + 9) << 0x1a) >> 0x1a;
  }
  if (bVar7) {
    uVar2 = uVar2 + 1;
  }
  if ((uint)((int)((uint)*(ushort *)((long)plVar23 + 9) << 0x1a) >> 0x1a) < uVar2) {
    (**(code **)(*plVar23 + 0x20))(plVar23,puVar8);
    if ((*(ushort *)((long)plVar23 + 9) & 0xc0) != 0x40) {
      (**(code **)(*plVar23 + 0x28))(plVar23,puVar8);
    }
  }
  else {
    lVar16 = puVar8[1];
    pvVar21 = (void *)*puVar8;
    uVar20 = lVar16 + 1;
    *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
    if ((ulong)puVar8[2] < uVar20) {
      sVar10 = puVar8[2] * 2;
      if (sVar10 <= lVar16 + 0x3e1U) {
        sVar10 = lVar16 + 0x3e1U;
      }
      puVar8[2] = sVar10;
      pvVar21 = realloc(pvVar21,sVar10);
      *puVar8 = pvVar21;
      if (pvVar21 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar16 = puVar8[1];
      uVar20 = lVar16 + 1;
    }
    puVar8[1] = uVar20;
    lVar19 = *plVar23;
    *(undefined1 *)((long)pvVar21 + lVar16) = 0x28;
    (**(code **)(lVar19 + 0x20))(plVar23,puVar8);
    if ((*(ushort *)((long)plVar23 + 9) & 0xc0) != 0x40) {
      (**(code **)(*plVar23 + 0x28))(plVar23,puVar8);
    }
    lVar16 = puVar8[1];
    pvVar21 = (void *)*puVar8;
    uVar20 = lVar16 + 1;
    *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + -1;
    if ((ulong)puVar8[2] < uVar20) {
      sVar10 = puVar8[2] * 2;
      if (sVar10 <= lVar16 + 0x3e1U) {
        sVar10 = lVar16 + 0x3e1U;
      }
      puVar8[2] = sVar10;
      pvVar21 = realloc(pvVar21,sVar10);
      *puVar8 = pvVar21;
      if (pvVar21 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar16 = puVar8[1];
      uVar20 = lVar16 + 1;
    }
    puVar8[1] = uVar20;
    *(undefined1 *)((long)pvVar21 + lVar16) = 0x29;
  }
  if ((*(long *)(lVar15 + 0x20) == 1) && (pcVar24 = *(char **)(lVar15 + 0x18), *pcVar24 == ',')) {
    sVar10 = 1;
  }
  else {
    lVar16 = puVar8[1];
    pvVar21 = (void *)*puVar8;
    if ((ulong)puVar8[2] < lVar16 + 1U) {
      sVar10 = puVar8[2] * 2;
      if (sVar10 <= lVar16 + 0x3e1U) {
        sVar10 = lVar16 + 0x3e1U;
      }
      puVar8[2] = sVar10;
      pvVar21 = realloc(pvVar21,sVar10);
      *puVar8 = pvVar21;
      if (pvVar21 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar16 = puVar8[1];
    }
    *(undefined1 *)((long)pvVar21 + lVar16) = 0x20;
    puVar8[1] = puVar8[1] + 1;
    sVar10 = *(size_t *)(lVar15 + 0x20);
    if (sVar10 == 0) {
      lVar16 = puVar8[1];
      goto LAB_0084d470;
    }
    pcVar24 = *(char **)(lVar15 + 0x18);
  }
  lVar16 = puVar8[1];
  pvVar21 = (void *)*puVar8;
  if ((ulong)puVar8[2] < lVar16 + sVar10) {
    __size = puVar8[2] * 2;
    uVar20 = lVar16 + sVar10 + 0x3e0;
    if (__size <= uVar20) {
      __size = uVar20;
    }
    puVar8[2] = __size;
    pvVar21 = realloc(pvVar21,__size);
    *puVar8 = pvVar21;
    if (pvVar21 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar16 = puVar8[1];
  }
  memcpy((void *)((long)pvVar21 + lVar16),pcVar24,sVar10);
  lVar16 = puVar8[1] + sVar10;
  puVar8[1] = lVar16;
LAB_0084d470:
  pvVar21 = (void *)*puVar8;
  if ((ulong)puVar8[2] < lVar16 + 1U) {
    sVar10 = puVar8[2] * 2;
    if (sVar10 <= lVar16 + 0x3e1U) {
      sVar10 = lVar16 + 0x3e1U;
    }
    puVar8[2] = sVar10;
    pvVar21 = realloc(pvVar21,sVar10);
    *puVar8 = pvVar21;
    if (pvVar21 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar16 = puVar8[1];
  }
  *(undefined1 *)((long)pvVar21 + lVar16) = 0x20;
  lVar19 = puVar8[1];
  plVar23 = *(long **)(lVar15 + 0x28);
  lVar16 = lVar19 + 1;
  puVar8[1] = lVar16;
  uVar2 = (int)((uint)*(ushort *)(lVar15 + 9) << 0x1a) >> 0x1a;
  if ((uVar5 & 0xffff) == 0x4400) {
    uVar2 = uVar2 + 1;
  }
  if ((uint)((int)((uint)*(ushort *)((long)plVar23 + 9) << 0x1a) >> 0x1a) < uVar2) {
    puVar9 = (undefined8 *)(**(code **)(*plVar23 + 0x20))(plVar23,puVar8);
    if ((*(ushort *)((long)plVar23 + 9) & 0xc0) != 0x40) {
      puVar9 = (undefined8 *)(**(code **)(*plVar23 + 0x28))(plVar23,puVar8);
    }
  }
  else {
    uVar20 = lVar19 + 2;
    pvVar21 = (void *)*puVar8;
    *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
    if ((ulong)puVar8[2] < uVar20) {
      sVar10 = puVar8[2] * 2;
      if (sVar10 <= lVar19 + 0x3e2U) {
        sVar10 = lVar19 + 0x3e2U;
      }
      puVar8[2] = sVar10;
      pvVar21 = realloc(pvVar21,sVar10);
      *puVar8 = pvVar21;
      if (pvVar21 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar16 = puVar8[1];
      uVar20 = lVar16 + 1;
    }
    lVar15 = *plVar23;
    puVar8[1] = uVar20;
    *(undefined1 *)((long)pvVar21 + lVar16) = 0x28;
    (**(code **)(lVar15 + 0x20))(plVar23,puVar8);
    if ((*(ushort *)((long)plVar23 + 9) & 0xc0) != 0x40) {
      (**(code **)(*plVar23 + 0x28))(plVar23,puVar8);
    }
    lVar15 = puVar8[1];
    puVar9 = (undefined8 *)*puVar8;
    uVar20 = lVar15 + 1;
    *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + -1;
    if ((ulong)puVar8[2] < uVar20) {
      sVar10 = puVar8[2] * 2;
      if (sVar10 <= lVar15 + 0x3e1U) {
        sVar10 = lVar15 + 0x3e1U;
      }
      puVar8[2] = sVar10;
      puVar9 = realloc(puVar9,sVar10);
      *puVar8 = puVar9;
      if (puVar9 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar15 = puVar8[1];
      uVar20 = lVar15 + 1;
    }
    puVar8[1] = uVar20;
    *(undefined1 *)((long)puVar9 + lVar15) = 0x29;
  }
  if (bVar6) {
    lVar15 = puVar8[1];
    puVar9 = (undefined8 *)*puVar8;
    uVar20 = lVar15 + 1;
    *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + -1;
    if ((ulong)puVar8[2] < uVar20) {
      sVar10 = puVar8[2] * 2;
      if (sVar10 <= lVar15 + 0x3e1U) {
        sVar10 = lVar15 + 0x3e1U;
      }
      puVar8[2] = sVar10;
      puVar9 = realloc(puVar9,sVar10);
      *puVar8 = puVar9;
      if (puVar9 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar15 = puVar8[1];
      uVar20 = lVar15 + 1;
    }
    puVar8[1] = uVar20;
    *(undefined1 *)((long)puVar9 + lVar15) = 0x29;
  }
  return puVar9;
}

