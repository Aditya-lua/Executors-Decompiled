// function: FUN_0084c8bc
// address: 0x84c8bc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 *
FUN_0084c8bc(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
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
  undefined8 *puVar16;
  size_t __size;
  long lVar17;
  undefined8 uVar18;
  long lVar19;
  ulong uVar20;
  void *pvVar21;
  long *plVar22;
  void *pvVar23;
  char *pcVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  long lStack_100;
  undefined8 *puStack_f8;
  undefined1 *puStack_f0;
  undefined8 uStack_e8;
  undefined1 *puStack_90;
  code *pcStack_88;
  void *pvStack_80;
  undefined1 auStack_70 [16];
  undefined1 *local_60;
  undefined8 uStack_58;
  long local_50;
  undefined8 *local_40;
  undefined8 uStack_38;
  
  pvVar23 = *(void **)(param_1 + 0x1330);
  lVar15 = *(long *)((long)pvVar23 + 8);
  puVar8 = pvVar23;
  if (0xfffffffffffff00e < lVar15 - 0xfc0U && lVar15 != -0x31) {
LAB_0084c90c:
    *(long *)((long)puVar8 + 8) = lVar15 + 0x30;
    puVar9 = (undefined8 *)((long)puVar8 + lVar15 + 0x10);
    *puVar9 = &PTR_LAB_008749d0;
    *(undefined1 *)((long)puVar8 + lVar15 + 0x18) = 0x46;
    uVar25 = param_3[1];
    uVar18 = *param_3;
    *(undefined8 *)((long)puVar8 + lVar15 + 0x20) = *param_2;
    *(ushort *)((long)puVar8 + lVar15 + 0x19) =
         *(ushort *)((long)puVar8 + lVar15 + 0x19) & 0xf000 | 0x540;
    *(undefined8 *)((long)puVar8 + lVar15 + 0x30) = uVar25;
    *(undefined8 *)((long)puVar8 + lVar15 + 0x28) = uVar18;
    return puVar9;
  }
  puVar9 = param_3;
  puVar8 = malloc(0x1000);
  if (puVar8 != (void *)0x0) {
    lVar15 = 0;
    *puVar8 = pvVar23;
    puVar8[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar8;
    goto LAB_0084c90c;
  }
  auVar27 = FUN_00841250();
  uStack_58 = 0x84c968;
  pvVar23 = *(void **)(auVar27._0_8_ + 0x1330);
  lVar15 = *(long *)((long)pvVar23 + 8);
  puVar8 = pvVar23;
  local_60 = auStack_70 + 0x40;
  local_50 = param_1;
  local_40 = param_2;
  uStack_38 = param_3;
  if (0xfffffffffffff00e < lVar15 - 0xfd0U && lVar15 != -0x21) {
LAB_0084c9b4:
    *(long *)((long)puVar8 + 8) = lVar15 + 0x20;
    sVar10 = strlen(auVar27._8_8_);
    puVar9 = (undefined8 *)((long)puVar8 + lVar15 + 0x10);
    *puVar9 = &PTR_LAB_00873630;
    *(undefined1 *)((long)puVar8 + lVar15 + 0x18) = 8;
    *(char **)((long)puVar8 + lVar15 + 0x20) = auVar27._8_8_;
    *(size_t *)((long)puVar8 + lVar15 + 0x28) = sVar10;
    *(ushort *)((long)puVar8 + lVar15 + 0x19) =
         *(ushort *)((long)puVar8 + lVar15 + 0x19) & 0xf000 | 0x540;
    return puVar9;
  }
  local_60 = auStack_70 + 0x40;
  puVar8 = malloc(0x1000);
  if (puVar8 != (void *)0x0) {
    lVar15 = 0;
    *puVar8 = pvVar23;
    puVar8[1] = 0;
    *(undefined8 **)(auVar27._0_8_ + 0x1330) = puVar8;
    goto LAB_0084c9b4;
  }
  auVar28 = FUN_00841250();
  pcStack_88 = FUN_0084ca14;
  pvVar21 = *(void **)(auVar28._0_8_ + 0x1330);
  lVar15 = *(long *)((long)pvVar21 + 8);
  puVar8 = pvVar21;
  if (0xfffffffffffff00e < lVar15 - 0xfd0U && lVar15 != -0x21) {
LAB_0084ca60:
    *(long *)((long)puVar8 + 8) = lVar15 + 0x20;
    puVar9 = (undefined8 *)((long)puVar8 + lVar15 + 0x10);
    *puVar9 = &PTR_LAB_00874dc0;
    *(undefined1 *)((long)puVar8 + lVar15 + 0x18) = 0x48;
    uVar18 = *auVar28._8_8_;
    *(ushort *)((long)puVar8 + lVar15 + 0x19) =
         *(ushort *)((long)puVar8 + lVar15 + 0x19) & 0xf000 | 0x540;
    *(undefined8 *)((long)puVar8 + lVar15 + 0x20) = uVar18;
    return puVar9;
  }
  puStack_90 = (undefined1 *)&local_60;
  pvStack_80 = pvVar23;
  auStack_70 = auVar27;
  puVar8 = malloc(0x1000);
  if (puVar8 != (void *)0x0) {
    lVar15 = 0;
    *puVar8 = pvVar21;
    puVar8[1] = 0;
    *(undefined8 **)(auVar28._0_8_ + 0x1330) = puVar8;
    goto LAB_0084ca60;
  }
  auVar27 = FUN_00841250();
  plVar11 = auVar27._0_8_;
  plVar22 = &lStack_100;
  plVar14 = &lStack_100;
  uStack_e8 = 0x84cab4;
  psVar3 = (short *)*plVar11;
  uVar20 = plVar11[1] - (long)psVar3;
  if (uVar20 < 3) {
    if (uVar20 == 2) goto LAB_0084cb18;
LAB_0084cb28:
    puStack_f0 = (undefined1 *)&puStack_90;
    puVar8 = (undefined8 *)FUN_00854bf4(plVar11);
    if (puVar8 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    if ((auVar27._8_8_ & 1) == 0) {
      return puVar8;
    }
    pvVar23 = (void *)plVar11[0x266];
    lVar15 = *(long *)((long)pvVar23 + 8);
    puVar12 = pvVar23;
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
      *puVar12 = pvVar23;
      puVar12[1] = 0;
      plVar11[0x266] = (long)puVar12;
      goto LAB_0084cb70;
    }
  }
  else if (*psVar3 == 0x7273 && (char)psVar3[1] == 'N') {
    *plVar11 = (long)psVar3 + 3;
    puStack_f0 = (undefined1 *)&puStack_90;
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
      pvVar23 = (void *)plVar11[0x266];
      lVar17 = *(long *)((long)pvVar23 + 8);
      puVar13 = pvVar23;
      if (lVar17 - 0xfd0U < 0xfffffffffffff00f || lVar17 == -0x21) {
        puVar13 = malloc(0x1000);
        if (puVar13 == (void *)0x0) goto LAB_0084d124;
        lVar17 = 0;
        *puVar13 = pvVar23;
        puVar13[1] = 0;
        plVar11[0x266] = (long)puVar13;
      }
      *(long *)((long)puVar13 + 8) = lVar17 + 0x20;
      puVar12 = (undefined8 *)((long)puVar13 + lVar17 + 0x10);
      *puVar12 = &PTR_LAB_00875530;
      *(undefined8 **)((long)puVar13 + lVar17 + 0x20) = puVar8;
      *(long *)((long)puVar13 + lVar17 + 0x28) = lVar15;
      *(undefined1 *)((long)puVar13 + lVar17 + 0x18) = 0x2d;
      *(ushort *)((long)puVar13 + lVar17 + 0x19) =
           *(ushort *)((long)puVar13 + lVar17 + 0x19) & 0xf000 | 0x540;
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
        pvVar23 = (void *)plVar11[0x266];
        lVar17 = *(long *)((long)pvVar23 + 8);
        puVar16 = pvVar23;
        if (lVar17 - 0xfd0U < 0xfffffffffffff00f || lVar17 == -0x21) {
          puVar16 = malloc(0x1000);
          if (puVar16 == (void *)0x0) goto LAB_0084d124;
          lVar17 = 0;
          *puVar16 = pvVar23;
          puVar16[1] = 0;
          plVar11[0x266] = (long)puVar16;
        }
        *(long *)((long)puVar16 + 8) = lVar17 + 0x20;
        puVar13 = (undefined8 *)((long)puVar16 + lVar17 + 0x10);
        *puVar13 = &PTR_LAB_00875530;
        *(undefined8 **)((long)puVar16 + lVar17 + 0x20) = puVar8;
        *(long *)((long)puVar16 + lVar17 + 0x28) = lVar15;
        *(undefined1 *)((long)puVar16 + lVar17 + 0x18) = 0x2d;
        *(ushort *)((long)puVar16 + lVar17 + 0x19) =
             *(ushort *)((long)puVar16 + lVar17 + 0x19) & 0xf000 | 0x540;
      }
      pvVar23 = (void *)plVar11[0x266];
      lVar15 = *(long *)((long)pvVar23 + 8);
      puVar8 = pvVar23;
      if (lVar15 - 0xfd0U < 0xfffffffffffff00f || lVar15 == -0x21) {
        puVar8 = malloc(0x1000);
        if (puVar8 == (void *)0x0) goto LAB_0084d124;
        lVar15 = 0;
        *puVar8 = pvVar23;
        puVar8[1] = 0;
        plVar11[0x266] = (long)puVar8;
      }
      *(long *)((long)puVar8 + 8) = lVar15 + 0x20;
      puVar16 = (undefined8 *)((long)puVar8 + lVar15 + 0x10);
      *puVar16 = &PTR_LAB_00874e30;
      *(undefined1 *)((long)puVar8 + lVar15 + 0x18) = 0x17;
      *(undefined8 **)((long)puVar8 + lVar15 + 0x20) = puVar12;
      *(undefined8 **)((long)puVar8 + lVar15 + 0x28) = puVar13;
      *(ushort *)((long)puVar8 + lVar15 + 0x19) =
           *(ushort *)((long)puVar8 + lVar15 + 0x19) & 0xf000 | 0x540;
      puVar12 = puVar16;
    }
    *plVar11 = (long)(pcVar24 + 1);
    lVar15 = FUN_00854bf4(plVar11);
    if (lVar15 == 0) {
      return (undefined8 *)0x0;
    }
    pvVar23 = (void *)plVar11[0x266];
    lVar17 = *(long *)((long)pvVar23 + 8);
    puVar8 = pvVar23;
    if (0xfffffffffffff00e < lVar17 - 0xfd0U && lVar17 != -0x21) {
LAB_0084d054:
      *(long *)((long)puVar8 + 8) = lVar17 + 0x20;
      puVar9 = (undefined8 *)((long)puVar8 + lVar17 + 0x10);
      *puVar9 = &PTR_LAB_00874e30;
      uVar4 = *(ushort *)((long)puVar8 + lVar17 + 0x19);
      *(undefined1 *)((long)puVar8 + lVar17 + 0x18) = 0x17;
      *(undefined8 **)((long)puVar8 + lVar17 + 0x20) = puVar12;
      *(long *)((long)puVar8 + lVar17 + 0x28) = lVar15;
      goto LAB_0084d0f8;
    }
    puVar8 = malloc(0x1000);
    if (puVar8 != (void *)0x0) {
      lVar17 = 0;
      *puVar8 = pvVar23;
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
      puStack_f0 = (undefined1 *)&puStack_90;
      puVar8 = (undefined8 *)FUN_008473f8(plVar11);
      if (puVar8 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      puStack_f8 = puVar8;
      if (((char *)plVar11[1] != (char *)*plVar11) && (*(char *)*plVar11 == 'I')) {
        lStack_100 = FUN_00847a0c(plVar11,0);
        if (lStack_100 == 0) {
          return (undefined8 *)0x0;
        }
        puVar8 = (undefined8 *)FUN_00847edc(plVar11,&puStack_f8);
        puVar9 = plVar14;
      }
      puVar12 = (undefined8 *)0x0;
      do {
        puVar13 = puVar8;
        if (puVar12 == (undefined8 *)0x0) {
          if ((auVar27._8_8_ & 1) != 0) {
            pvVar23 = (void *)plVar11[0x266];
            lVar15 = *(long *)((long)pvVar23 + 8);
            puVar8 = pvVar23;
            if (lVar15 - 0xfd0U < 0xfffffffffffff00f || lVar15 == -0x21) {
              puVar8 = malloc(0x1000);
              if (puVar8 == (void *)0x0) goto LAB_0084d124;
              lVar15 = 0;
              *puVar8 = pvVar23;
              puVar8[1] = 0;
              plVar11[0x266] = (long)puVar8;
            }
            *(long *)((long)puVar8 + 8) = lVar15 + 0x20;
            puVar16 = (undefined8 *)((long)puVar8 + lVar15 + 0x10);
            *puVar16 = &PTR_LAB_00874ff0;
            *(undefined1 *)((long)puVar8 + lVar15 + 0x18) = 0x2e;
            *(ushort *)((long)puVar8 + lVar15 + 0x19) =
                 *(ushort *)((long)puVar8 + lVar15 + 0x19) & 0xf000 | 0x540;
            puVar8 = (undefined8 *)((long)puVar8 + lVar15 + 0x20);
            goto LAB_0084cf74;
          }
        }
        else {
          pvVar23 = (void *)plVar11[0x266];
          lVar15 = *(long *)((long)pvVar23 + 8);
          puVar8 = pvVar23;
          if (lVar15 - 0xfd0U < 0xfffffffffffff00f || lVar15 == -0x21) {
            puVar8 = malloc(0x1000);
            if (puVar8 == (void *)0x0) goto LAB_0084d124;
            lVar15 = 0;
            *puVar8 = pvVar23;
            puVar8[1] = 0;
            plVar11[0x266] = (long)puVar8;
          }
          *(long *)((long)puVar8 + 8) = lVar15 + 0x20;
          puVar16 = (undefined8 *)((long)puVar8 + lVar15 + 0x10);
          *puVar16 = &PTR_LAB_00874e30;
          *(undefined1 *)((long)puVar8 + lVar15 + 0x18) = 0x17;
          *(undefined8 **)((long)puVar8 + lVar15 + 0x20) = puVar12;
          *(ushort *)((long)puVar8 + lVar15 + 0x19) =
               *(ushort *)((long)puVar8 + lVar15 + 0x19) & 0xf000 | 0x540;
          puVar8 = (undefined8 *)((long)puVar8 + lVar15 + 0x28);
LAB_0084cf74:
          *puVar8 = puVar13;
          puVar13 = puVar16;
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
          pvVar23 = (void *)plVar11[0x266];
          lVar17 = *(long *)((long)pvVar23 + 8);
          puVar13 = pvVar23;
          if (lVar17 - 0xfd0U < 0xfffffffffffff00f || lVar17 == -0x21) {
            puVar13 = malloc(0x1000);
            if (puVar13 == (void *)0x0) goto LAB_0084d124;
            lVar17 = 0;
            *puVar13 = pvVar23;
            puVar13[1] = 0;
            plVar11[0x266] = (long)puVar13;
          }
          *(long *)((long)puVar13 + 8) = lVar17 + 0x20;
          puVar16 = (undefined8 *)((long)puVar13 + lVar17 + 0x10);
          *puVar16 = &PTR_LAB_00875530;
          *(undefined1 *)((long)puVar13 + lVar17 + 0x18) = 0x2d;
          *(undefined8 **)((long)puVar13 + lVar17 + 0x20) = puVar8;
          *(long *)((long)puVar13 + lVar17 + 0x28) = lVar15;
          *(ushort *)((long)puVar13 + lVar17 + 0x19) =
               *(ushort *)((long)puVar13 + lVar17 + 0x19) & 0xf000 | 0x540;
          puVar8 = puVar16;
        }
      } while( true );
    }
    puStack_f0 = (undefined1 *)&puStack_90;
    puVar13 = (undefined8 *)FUN_00854a70(plVar11);
    if (puVar13 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    puStack_f8 = puVar13;
    if (((char *)plVar11[1] != (char *)*plVar11) && (*(char *)*plVar11 == 'I')) {
      lStack_100 = FUN_00847a0c(plVar11,0);
      if (lStack_100 == 0) {
        return (undefined8 *)0x0;
      }
      puVar13 = (undefined8 *)FUN_00847edc(plVar11,&puStack_f8);
      puVar9 = plVar22;
    }
LAB_0084d088:
    lVar15 = FUN_00854bf4(plVar11);
    if (lVar15 == 0) {
      return (undefined8 *)0x0;
    }
    pvVar23 = (void *)plVar11[0x266];
    lVar17 = *(long *)((long)pvVar23 + 8);
    puVar8 = pvVar23;
    if (0xfffffffffffff00e < lVar17 - 0xfd0U && lVar17 != -0x21) {
LAB_0084d0c8:
      *(long *)((long)puVar8 + 8) = lVar17 + 0x20;
      puVar9 = (undefined8 *)((long)puVar8 + lVar17 + 0x10);
      *puVar9 = &PTR_LAB_00874e30;
      uVar4 = *(ushort *)((long)puVar8 + lVar17 + 0x19);
      *(undefined8 **)((long)puVar8 + lVar17 + 0x20) = puVar13;
      *(long *)((long)puVar8 + lVar17 + 0x28) = lVar15;
      *(undefined1 *)((long)puVar8 + lVar17 + 0x18) = 0x17;
LAB_0084d0f8:
      *(ushort *)((long)puVar9 + 9) = uVar4 & 0xf000 | 0x540;
      return puVar9;
    }
    puVar8 = malloc(0x1000);
    if (puVar8 != (void *)0x0) {
      lVar17 = 0;
      *puVar8 = pvVar23;
      puVar8[1] = 0;
      plVar11[0x266] = (long)puVar8;
      goto LAB_0084d0c8;
    }
  }
LAB_0084d124:
  auVar27 = FUN_00841250();
  pvVar23 = *(void **)(auVar27._0_8_ + 0x1330);
  lVar15 = *(long *)((long)pvVar23 + 8);
  puVar8 = pvVar23;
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
    *puVar8 = pvVar23;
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
    lVar17 = puVar8[1];
    pvVar23 = (void *)*puVar8;
    *(undefined4 *)(puVar8 + 4) = 1;
    uVar20 = lVar17 + 1;
    if ((ulong)puVar8[2] < uVar20) {
      sVar10 = puVar8[2] * 2;
      if (sVar10 <= lVar17 + 0x3e1U) {
        sVar10 = lVar17 + 0x3e1U;
      }
      puVar8[2] = sVar10;
      pvVar23 = realloc(pvVar23,sVar10);
      *puVar8 = pvVar23;
      if (pvVar23 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar17 = puVar8[1];
      uVar20 = lVar17 + 1;
    }
    bVar6 = true;
    puVar8[1] = uVar20;
    *(undefined1 *)((long)pvVar23 + lVar17) = 0x28;
  }
  else {
LAB_0084d21c:
    bVar6 = false;
  }
  plVar22 = *(long **)(lVar15 + 0x10);
  uVar5 = (uint)*(ushort *)(lVar15 + 9) << 10;
  bVar7 = (uVar5 & 0xfc00) != 0x4400;
  uVar2 = 0xf;
  if (bVar7) {
    uVar2 = (int)((uint)*(ushort *)(lVar15 + 9) << 0x1a) >> 0x1a;
  }
  if (bVar7) {
    uVar2 = uVar2 + 1;
  }
  if ((uint)((int)((uint)*(ushort *)((long)plVar22 + 9) << 0x1a) >> 0x1a) < uVar2) {
    (**(code **)(*plVar22 + 0x20))(plVar22,puVar8);
    if ((*(ushort *)((long)plVar22 + 9) & 0xc0) != 0x40) {
      (**(code **)(*plVar22 + 0x28))(plVar22,puVar8);
    }
  }
  else {
    lVar17 = puVar8[1];
    pvVar23 = (void *)*puVar8;
    uVar20 = lVar17 + 1;
    *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
    if ((ulong)puVar8[2] < uVar20) {
      sVar10 = puVar8[2] * 2;
      if (sVar10 <= lVar17 + 0x3e1U) {
        sVar10 = lVar17 + 0x3e1U;
      }
      puVar8[2] = sVar10;
      pvVar23 = realloc(pvVar23,sVar10);
      *puVar8 = pvVar23;
      if (pvVar23 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar17 = puVar8[1];
      uVar20 = lVar17 + 1;
    }
    puVar8[1] = uVar20;
    lVar19 = *plVar22;
    *(undefined1 *)((long)pvVar23 + lVar17) = 0x28;
    (**(code **)(lVar19 + 0x20))(plVar22,puVar8);
    if ((*(ushort *)((long)plVar22 + 9) & 0xc0) != 0x40) {
      (**(code **)(*plVar22 + 0x28))(plVar22,puVar8);
    }
    lVar17 = puVar8[1];
    pvVar23 = (void *)*puVar8;
    uVar20 = lVar17 + 1;
    *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + -1;
    if ((ulong)puVar8[2] < uVar20) {
      sVar10 = puVar8[2] * 2;
      if (sVar10 <= lVar17 + 0x3e1U) {
        sVar10 = lVar17 + 0x3e1U;
      }
      puVar8[2] = sVar10;
      pvVar23 = realloc(pvVar23,sVar10);
      *puVar8 = pvVar23;
      if (pvVar23 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar17 = puVar8[1];
      uVar20 = lVar17 + 1;
    }
    puVar8[1] = uVar20;
    *(undefined1 *)((long)pvVar23 + lVar17) = 0x29;
  }
  if ((*(long *)(lVar15 + 0x20) == 1) && (pcVar24 = *(char **)(lVar15 + 0x18), *pcVar24 == ',')) {
    sVar10 = 1;
  }
  else {
    lVar17 = puVar8[1];
    pvVar23 = (void *)*puVar8;
    if ((ulong)puVar8[2] < lVar17 + 1U) {
      sVar10 = puVar8[2] * 2;
      if (sVar10 <= lVar17 + 0x3e1U) {
        sVar10 = lVar17 + 0x3e1U;
      }
      puVar8[2] = sVar10;
      pvVar23 = realloc(pvVar23,sVar10);
      *puVar8 = pvVar23;
      if (pvVar23 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar17 = puVar8[1];
    }
    *(undefined1 *)((long)pvVar23 + lVar17) = 0x20;
    puVar8[1] = puVar8[1] + 1;
    sVar10 = *(size_t *)(lVar15 + 0x20);
    if (sVar10 == 0) {
      lVar17 = puVar8[1];
      goto LAB_0084d470;
    }
    pcVar24 = *(char **)(lVar15 + 0x18);
  }
  lVar17 = puVar8[1];
  pvVar23 = (void *)*puVar8;
  if ((ulong)puVar8[2] < lVar17 + sVar10) {
    __size = puVar8[2] * 2;
    uVar20 = lVar17 + sVar10 + 0x3e0;
    if (__size <= uVar20) {
      __size = uVar20;
    }
    puVar8[2] = __size;
    pvVar23 = realloc(pvVar23,__size);
    *puVar8 = pvVar23;
    if (pvVar23 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar17 = puVar8[1];
  }
  memcpy((void *)((long)pvVar23 + lVar17),pcVar24,sVar10);
  lVar17 = puVar8[1] + sVar10;
  puVar8[1] = lVar17;
LAB_0084d470:
  pvVar23 = (void *)*puVar8;
  if ((ulong)puVar8[2] < lVar17 + 1U) {
    sVar10 = puVar8[2] * 2;
    if (sVar10 <= lVar17 + 0x3e1U) {
      sVar10 = lVar17 + 0x3e1U;
    }
    puVar8[2] = sVar10;
    pvVar23 = realloc(pvVar23,sVar10);
    *puVar8 = pvVar23;
    if (pvVar23 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar17 = puVar8[1];
  }
  *(undefined1 *)((long)pvVar23 + lVar17) = 0x20;
  lVar19 = puVar8[1];
  plVar22 = *(long **)(lVar15 + 0x28);
  lVar17 = lVar19 + 1;
  puVar8[1] = lVar17;
  uVar2 = (int)((uint)*(ushort *)(lVar15 + 9) << 0x1a) >> 0x1a;
  if ((uVar5 & 0xffff) == 0x4400) {
    uVar2 = uVar2 + 1;
  }
  if ((uint)((int)((uint)*(ushort *)((long)plVar22 + 9) << 0x1a) >> 0x1a) < uVar2) {
    puVar9 = (undefined8 *)(**(code **)(*plVar22 + 0x20))(plVar22,puVar8);
    if ((*(ushort *)((long)plVar22 + 9) & 0xc0) != 0x40) {
      puVar9 = (undefined8 *)(**(code **)(*plVar22 + 0x28))(plVar22,puVar8);
    }
  }
  else {
    uVar20 = lVar19 + 2;
    pvVar23 = (void *)*puVar8;
    *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
    if ((ulong)puVar8[2] < uVar20) {
      sVar10 = puVar8[2] * 2;
      if (sVar10 <= lVar19 + 0x3e2U) {
        sVar10 = lVar19 + 0x3e2U;
      }
      puVar8[2] = sVar10;
      pvVar23 = realloc(pvVar23,sVar10);
      *puVar8 = pvVar23;
      if (pvVar23 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar17 = puVar8[1];
      uVar20 = lVar17 + 1;
    }
    lVar15 = *plVar22;
    puVar8[1] = uVar20;
    *(undefined1 *)((long)pvVar23 + lVar17) = 0x28;
    (**(code **)(lVar15 + 0x20))(plVar22,puVar8);
    if ((*(ushort *)((long)plVar22 + 9) & 0xc0) != 0x40) {
      (**(code **)(*plVar22 + 0x28))(plVar22,puVar8);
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

