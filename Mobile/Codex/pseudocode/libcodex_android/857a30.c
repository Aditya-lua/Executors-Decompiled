// function: FUN_00857a30
// address: 0x857a30
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

byte * FUN_00857a30(long *param_1,undefined8 param_2,undefined8 *param_3)

{
  char *pcVar1;
  short *psVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  byte bVar6;
  void *pvVar7;
  undefined8 *puVar8;
  byte *pbVar9;
  size_t sVar10;
  long *plVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ushort uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  byte *pbVar19;
  byte *pbVar20;
  undefined8 uVar21;
  ulong uVar22;
  char *pcVar23;
  byte *pbVar24;
  byte *pbVar25;
  void *pvVar26;
  void *pvVar27;
  undefined8 uVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  long local_1d0;
  undefined8 *local_1c8;
  undefined1 *local_1c0;
  undefined8 uStack_1b8;
  void *local_1b0;
  undefined1 auStack_1a8 [16];
  undefined8 *puStack_198;
  undefined1 *local_190;
  undefined8 uStack_188;
  void *local_180;
  undefined1 auStack_178 [16];
  undefined8 *puStack_168;
  undefined1 *local_160;
  undefined8 uStack_158;
  void *local_150;
  void *pvStack_148;
  undefined1 local_140 [16];
  undefined1 *local_130;
  undefined8 uStack_128;
  long local_120;
  undefined8 *local_110;
  undefined8 *puStack_108;
  undefined1 *local_100;
  undefined8 uStack_f8;
  byte *local_f0;
  void *pvStack_e8;
  undefined1 local_e0 [16];
  undefined1 *local_d0;
  undefined8 uStack_c8;
  void *local_c0;
  undefined1 local_b0 [16];
  undefined1 *local_a0;
  undefined8 uStack_98;
  void *local_90;
  undefined1 local_80 [16];
  undefined1 *local_70;
  undefined8 uStack_68;
  void *local_60;
  ulong local_50;
  undefined8 uStack_48;
  
  pbVar9 = (byte *)*param_1;
  pbVar3 = (byte *)param_1[1];
  if (pbVar9 == pbVar3) {
LAB_00857b80:
    uVar22 = 0;
joined_r0x00857b88:
    if (pbVar9 != pbVar3) {
      if (*pbVar9 == 0x56) {
        pbVar9 = pbVar9 + 1;
        uVar22 = (ulong)((uint)uVar22 | 2);
        *param_1 = (long)pbVar9;
      }
      if ((pbVar9 != pbVar3) && (*pbVar9 == 0x4b)) {
        uVar22 = (ulong)((uint)uVar22 | 1);
        *param_1 = (long)(pbVar9 + 1);
      }
    }
    pbVar25 = (byte *)FUN_00844114(param_1);
    if (pbVar25 == (byte *)0x0) {
      return (byte *)0x0;
    }
    if ((int)uVar22 == 0) {
      return pbVar25;
    }
    pvVar7 = (void *)param_1[0x266];
    lVar16 = *(long *)((long)pvVar7 + 8);
    puVar8 = pvVar7;
    if (0xfffffffffffff00e < lVar16 - 0xfd0U && lVar16 != -0x21) {
LAB_00857c0c:
      *(long *)((long)puVar8 + 8) = lVar16 + 0x20;
      uVar15 = *(ushort *)(pbVar25 + 9);
      pbVar9 = (byte *)((long)puVar8 + lVar16 + 0x10);
      *(undefined ***)pbVar9 = &PTR_LAB_00875a70;
      *(byte **)((long)puVar8 + lVar16 + 0x20) = pbVar25;
      *(undefined1 *)((long)puVar8 + lVar16 + 0x18) = 3;
      *(int *)((long)puVar8 + lVar16 + 0x1c) = (int)uVar22;
      *(ushort *)((long)puVar8 + lVar16 + 0x19) =
           *(ushort *)((long)puVar8 + lVar16 + 0x19) & 0xf000 | uVar15 & 0xfc0;
      return pbVar9;
    }
    puVar8 = malloc(0x1000);
    if (puVar8 != (void *)0x0) {
      lVar16 = 0;
      *puVar8 = pvVar7;
      puVar8[1] = 0;
      param_1[0x266] = (long)puVar8;
      goto LAB_00857c0c;
    }
  }
  else {
    if (*pbVar9 != 0x55) {
      if (*pbVar9 != 0x72) goto LAB_00857b80;
      pbVar9 = pbVar9 + 1;
      uVar22 = 4;
      *param_1 = (long)pbVar9;
      goto joined_r0x00857b88;
    }
    pbVar25 = pbVar9 + 1;
    *param_1 = (long)pbVar25;
    if ((pbVar3 == pbVar25) || (*pbVar25 - 0x3a < 0xfffffff6)) {
      return (byte *)0x0;
    }
    lVar16 = 0;
    pbVar25 = (byte *)0x0;
    do {
      pbVar24 = pbVar25;
      lVar17 = lVar16;
      pbVar19 = pbVar9 + lVar17 + 2;
      *param_1 = (long)pbVar19;
      uVar22 = (ulong)pbVar9[lVar17 + 1];
      pbVar25 = (byte *)(uVar22 + (long)pbVar24 * 10 + -0x30);
      if (pbVar19 == pbVar3) break;
      lVar16 = lVar17 + 1;
    } while (*pbVar19 - 0x30 < 10);
    if (pbVar3 + (-lVar17 - (long)pbVar9) + -2 < pbVar25) {
      return (byte *)0x0;
    }
    pbVar20 = pbVar9 + uVar22 + (long)pbVar24 * 10 + lVar17 + -0x2e;
    *param_1 = (long)pbVar20;
    if (pbVar25 == (byte *)0x0) {
      return (byte *)0x0;
    }
    if ((&DAT_00000008 < pbVar25) &&
       (*(long *)(pbVar9 + lVar17 + 2) == 0x746f7270636a626f && pbVar9[lVar17 + 10] == 0x6f)) {
      *param_1 = (long)(pbVar9 + lVar17 + 0xb);
      param_1[1] = (long)pbVar20;
      if ((pbVar25 == (byte *)0x9) || (pbVar9[lVar17 + 0xb] - 0x3a < 0xfffffff6)) {
LAB_00857d54:
        *param_1 = (long)pbVar20;
        param_1[1] = (long)pbVar3;
        return (byte *)0x0;
      }
      pvVar7 = (void *)0x0;
      pbVar19 = pbVar9 + lVar17 + 0xc;
      pvVar27 = (void *)(uVar22 + (long)pbVar24 * 10 + -0x3a);
      pbVar9 = pbVar9 + lVar17 + 0xc;
      do {
        pbVar25 = pbVar9;
        pvVar26 = pvVar27;
        *param_1 = (long)pbVar19;
        pvVar7 = (void *)((ulong)pbVar19[-1] + (long)pvVar7 * 10 + -0x30);
        if (pvVar26 == (void *)0x0) break;
        bVar6 = *pbVar19;
        pbVar19 = pbVar19 + 1;
        pvVar27 = (void *)((long)pvVar26 + -1);
        pbVar9 = pbVar25 + 1;
      } while (bVar6 - 0x30 < 10);
      if (pvVar26 < pvVar7) goto LAB_00857d54;
      *param_1 = (long)pbVar20;
      param_1[1] = (long)pbVar3;
      if (pvVar7 == (void *)0x0) {
        return (byte *)0x0;
      }
      uVar22 = FUN_00857a30(param_1);
      if (uVar22 == 0) {
        return (byte *)0x0;
      }
      pvVar27 = (void *)param_1[0x266];
      lVar16 = *(long *)((long)pvVar27 + 8);
      puVar8 = pvVar27;
      if (0xfffffffffffff00e < lVar16 - 0xfc0U && lVar16 != -0x31) {
LAB_00857da8:
        *(long *)((long)puVar8 + 8) = lVar16 + 0x30;
        pbVar9 = (byte *)((long)puVar8 + lVar16 + 0x10);
        *(undefined ***)pbVar9 = &PTR_LAB_00875990;
        *(undefined1 *)((long)puVar8 + lVar16 + 0x18) = 0xb;
        *(ulong *)((long)puVar8 + lVar16 + 0x20) = uVar22;
        *(byte **)((long)puVar8 + lVar16 + 0x28) = pbVar25;
        *(void **)((long)puVar8 + lVar16 + 0x30) = pvVar7;
        *(ushort *)((long)puVar8 + lVar16 + 0x19) =
             *(ushort *)((long)puVar8 + lVar16 + 0x19) & 0xf000 | 0x540;
        return pbVar9;
      }
      puVar8 = malloc(0x1000);
      if (puVar8 != (void *)0x0) {
        lVar16 = 0;
        *puVar8 = pvVar27;
        puVar8[1] = 0;
        param_1[0x266] = (long)puVar8;
        goto LAB_00857da8;
      }
    }
    else {
      if ((pbVar20 == pbVar3) || (*pbVar20 != 0x49)) {
        uVar22 = 0;
      }
      else {
        uVar22 = FUN_00847a0c(param_1,0);
        if (uVar22 == 0) {
          return (byte *)0x0;
        }
      }
      pvVar7 = (void *)FUN_00857a30(param_1);
      if (pvVar7 == (void *)0x0) {
        return (byte *)0x0;
      }
      pvVar27 = (void *)param_1[0x266];
      lVar16 = *(long *)((long)pvVar27 + 8);
      puVar8 = pvVar27;
      if (0xfffffffffffff00e < lVar16 - 0xfc0U && lVar16 != -0x31) {
LAB_00857c98:
        *(long *)((long)puVar8 + 8) = lVar16 + 0x30;
        pbVar9 = (byte *)((long)puVar8 + lVar16 + 0x10);
        *(undefined ***)pbVar9 = &PTR_LAB_00875a00;
        *(undefined1 *)((long)puVar8 + lVar16 + 0x18) = 2;
        *(void **)((long)puVar8 + lVar16 + 0x20) = pvVar7;
        *(byte **)((long)puVar8 + lVar16 + 0x28) = pbVar19;
        *(byte **)((long)puVar8 + lVar16 + 0x30) = pbVar25;
        *(ulong *)((long)puVar8 + lVar16 + 0x38) = uVar22;
        *(ushort *)((long)puVar8 + lVar16 + 0x19) =
             *(ushort *)((long)puVar8 + lVar16 + 0x19) & 0xf000 | 0x540;
        return pbVar9;
      }
      puVar8 = malloc(0x1000);
      if (puVar8 != (void *)0x0) {
        lVar16 = 0;
        *puVar8 = pvVar27;
        puVar8[1] = 0;
        param_1[0x266] = (long)puVar8;
        goto LAB_00857c98;
      }
    }
  }
  auVar29 = FUN_00841250();
  uStack_68 = 0x857e08;
  pvVar27 = *(void **)(auVar29._0_8_ + 0x1330);
  lVar16 = *(long *)((long)pvVar27 + 8);
  puVar8 = pvVar27;
  local_70 = local_80 + 0x40;
  local_60 = pvVar7;
  local_50 = uVar22;
  uStack_48 = param_1;
  if (0xfffffffffffff00e < lVar16 - 0xfd0U && lVar16 != -0x21) {
LAB_00857e54:
    *(long *)((long)puVar8 + 8) = lVar16 + 0x20;
    sVar10 = strlen(auVar29._8_8_);
    pbVar9 = (byte *)((long)puVar8 + lVar16 + 0x10);
    *(undefined ***)pbVar9 = &PTR_LAB_00873630;
    *(undefined1 *)((long)puVar8 + lVar16 + 0x18) = 8;
    *(char **)((long)puVar8 + lVar16 + 0x20) = auVar29._8_8_;
    *(size_t *)((long)puVar8 + lVar16 + 0x28) = sVar10;
    *(ushort *)((long)puVar8 + lVar16 + 0x19) =
         *(ushort *)((long)puVar8 + lVar16 + 0x19) & 0xf000 | 0x540;
    return pbVar9;
  }
  local_70 = local_80 + 0x40;
  puVar8 = malloc(0x1000);
  if (puVar8 != (void *)0x0) {
    lVar16 = 0;
    *puVar8 = pvVar27;
    puVar8[1] = 0;
    *(undefined8 **)(auVar29._0_8_ + 0x1330) = puVar8;
    goto LAB_00857e54;
  }
  auVar30 = FUN_00841250();
  uStack_98 = 0x857eb4;
  pvVar7 = *(void **)(auVar30._0_8_ + 0x1330);
  lVar16 = *(long *)((long)pvVar7 + 8);
  puVar8 = pvVar7;
  local_a0 = (undefined1 *)&local_70;
  local_90 = pvVar27;
  local_80 = auVar29;
  if (0xfffffffffffff00e < lVar16 - 0xfd0U && lVar16 != -0x21) {
LAB_00857f00:
    *(long *)((long)puVar8 + 8) = lVar16 + 0x20;
    sVar10 = strlen(auVar30._8_8_);
    pbVar9 = (byte *)((long)puVar8 + lVar16 + 0x10);
    *(undefined ***)pbVar9 = &PTR_LAB_00873630;
    *(undefined1 *)((long)puVar8 + lVar16 + 0x18) = 8;
    *(char **)((long)puVar8 + lVar16 + 0x20) = auVar30._8_8_;
    *(size_t *)((long)puVar8 + lVar16 + 0x28) = sVar10;
    *(ushort *)((long)puVar8 + lVar16 + 0x19) =
         *(ushort *)((long)puVar8 + lVar16 + 0x19) & 0xf000 | 0x540;
    return pbVar9;
  }
  local_a0 = (undefined1 *)&local_70;
  puVar8 = malloc(0x1000);
  if (puVar8 != (void *)0x0) {
    lVar16 = 0;
    *puVar8 = pvVar7;
    puVar8[1] = 0;
    *(undefined8 **)(auVar30._0_8_ + 0x1330) = puVar8;
    goto LAB_00857f00;
  }
  auVar29 = FUN_00841250();
  uStack_c8 = 0x857f60;
  pvVar27 = *(void **)(auVar29._0_8_ + 0x1330);
  lVar16 = *(long *)((long)pvVar27 + 8);
  puVar8 = pvVar27;
  local_d0 = (undefined1 *)&local_a0;
  local_c0 = pvVar7;
  local_b0 = auVar30;
  if (0xfffffffffffff00e < lVar16 - 0xfd0U && lVar16 != -0x21) {
LAB_00857fac:
    *(long *)((long)puVar8 + 8) = lVar16 + 0x20;
    sVar10 = strlen(auVar29._8_8_);
    pbVar9 = (byte *)((long)puVar8 + lVar16 + 0x10);
    *(undefined ***)pbVar9 = &PTR_LAB_00873630;
    *(undefined1 *)((long)puVar8 + lVar16 + 0x18) = 8;
    *(char **)((long)puVar8 + lVar16 + 0x20) = auVar29._8_8_;
    *(size_t *)((long)puVar8 + lVar16 + 0x28) = sVar10;
    *(ushort *)((long)puVar8 + lVar16 + 0x19) =
         *(ushort *)((long)puVar8 + lVar16 + 0x19) & 0xf000 | 0x540;
    return pbVar9;
  }
  local_d0 = (undefined1 *)&local_a0;
  puVar8 = malloc(0x1000);
  if (puVar8 != (void *)0x0) {
    lVar16 = 0;
    *puVar8 = pvVar27;
    puVar8[1] = 0;
    *(undefined8 **)(auVar29._0_8_ + 0x1330) = puVar8;
    goto LAB_00857fac;
  }
  auVar30 = FUN_00841250();
  puVar13 = auVar30._8_8_;
  lVar16 = auVar30._0_8_;
  uStack_f8 = 0x85800c;
  pvVar7 = *(void **)(lVar16 + 0x1330);
  lVar17 = *(long *)((long)pvVar7 + 8);
  puVar8 = pvVar7;
  if (0xfffffffffffff00e < lVar17 - 0xfc0U && lVar17 != -0x31) {
LAB_0085805c:
    *(long *)((long)puVar8 + 8) = lVar17 + 0x30;
    pbVar9 = (byte *)((long)puVar8 + lVar17 + 0x10);
    *(undefined ***)pbVar9 = &PTR_LAB_00875ae0;
    *(undefined1 *)((long)puVar8 + lVar17 + 0x18) = 7;
    uVar21 = *param_3;
    uVar28 = *puVar13;
    *(undefined8 *)((long)puVar8 + lVar17 + 0x28) = puVar13[1];
    *(undefined8 *)((long)puVar8 + lVar17 + 0x20) = uVar28;
    *(ushort *)((long)puVar8 + lVar17 + 0x19) =
         *(ushort *)((long)puVar8 + lVar17 + 0x19) & 0xf000 | 0x540;
    *(undefined8 *)((long)puVar8 + lVar17 + 0x30) = uVar21;
    return pbVar9;
  }
  puVar12 = param_3;
  local_100 = (undefined1 *)&local_d0;
  local_f0 = pbVar25;
  pvStack_e8 = pvVar27;
  local_e0 = auVar29;
  puVar8 = malloc(0x1000);
  if (puVar8 != (void *)0x0) {
    lVar17 = 0;
    *puVar8 = pvVar7;
    puVar8[1] = 0;
    *(undefined8 **)(lVar16 + 0x1330) = puVar8;
    goto LAB_0085805c;
  }
  auVar29 = FUN_00841250();
  uStack_128 = 0x8580b8;
  pvVar27 = *(void **)(auVar29._0_8_ + 0x1330);
  lVar17 = *(long *)((long)pvVar27 + 8);
  puVar8 = pvVar27;
  if (0xfffffffffffff00e < lVar17 - 0xfd0U && lVar17 != -0x21) {
LAB_00858104:
    *(long *)((long)puVar8 + 8) = lVar17 + 0x20;
    pbVar9 = (byte *)((long)puVar8 + lVar17 + 0x10);
    *(undefined ***)pbVar9 = &PTR_LAB_00875b50;
    *(undefined1 *)((long)puVar8 + lVar17 + 0x18) = 0x1f;
    uVar21 = *auVar29._8_8_;
    *(ushort *)((long)puVar8 + lVar17 + 0x19) =
         *(ushort *)((long)puVar8 + lVar17 + 0x19) & 0xf000 | 0x540;
    *(undefined8 *)((long)puVar8 + lVar17 + 0x20) = uVar21;
    return pbVar9;
  }
  local_130 = (undefined1 *)&local_100;
  local_120 = lVar16;
  local_110 = puVar13;
  puStack_108 = param_3;
  puVar8 = malloc(0x1000);
  if (puVar8 != (void *)0x0) {
    lVar17 = 0;
    *puVar8 = pvVar27;
    puVar8[1] = 0;
    *(undefined8 **)(auVar29._0_8_ + 0x1330) = puVar8;
    goto LAB_00858104;
  }
  auVar30 = FUN_00841250();
  uStack_158 = 0x858158;
  pvVar26 = *(void **)(auVar30._0_8_ + 0x1330);
  lVar16 = *(long *)((long)pvVar26 + 8);
  puVar8 = pvVar26;
  if (0xfffffffffffff00e < lVar16 - 0xfd0U && lVar16 != -0x21) {
LAB_008581a8:
    *(long *)((long)puVar8 + 8) = lVar16 + 0x20;
    pbVar9 = (byte *)((long)puVar8 + lVar16 + 0x10);
    *(undefined ***)pbVar9 = &PTR_LAB_00875bc0;
    uVar21 = *auVar30._8_8_;
    *(undefined1 *)((long)puVar8 + lVar16 + 0x18) = 0x20;
    uVar5 = *(undefined1 *)puVar12;
    *(undefined8 *)((long)puVar8 + lVar16 + 0x20) = uVar21;
    *(ushort *)((long)puVar8 + lVar16 + 0x19) =
         *(ushort *)((long)puVar8 + lVar16 + 0x19) & 0xf000 | 0x540;
    *(undefined1 *)((long)puVar8 + lVar16 + 0x28) = uVar5;
    return pbVar9;
  }
  puVar13 = puVar12;
  local_160 = (undefined1 *)&local_130;
  local_150 = pvVar7;
  pvStack_148 = pvVar27;
  local_140 = auVar29;
  puVar8 = malloc(0x1000);
  if (puVar8 != (void *)0x0) {
    lVar16 = 0;
    *puVar8 = pvVar26;
    puVar8[1] = 0;
    *(undefined8 **)(auVar30._0_8_ + 0x1330) = puVar8;
    goto LAB_008581a8;
  }
  auVar29 = FUN_00841250();
  uStack_188 = 0x858204;
  pvVar7 = *(void **)(auVar29._0_8_ + 0x1330);
  lVar16 = *(long *)((long)pvVar7 + 8);
  puVar8 = pvVar7;
  if (0xfffffffffffff00e < lVar16 - 0xfc0U && lVar16 != -0x31) {
LAB_00858254:
    *(long *)((long)puVar8 + 8) = lVar16 + 0x30;
    pbVar9 = (byte *)((long)puVar8 + lVar16 + 0x10);
    *(undefined ***)pbVar9 = &PTR_LAB_00875c30;
    *(undefined1 *)((long)puVar8 + lVar16 + 0x18) = 5;
    uVar28 = puVar13[1];
    uVar21 = *puVar13;
    *(undefined8 *)((long)puVar8 + lVar16 + 0x20) = *auVar29._8_8_;
    *(ushort *)((long)puVar8 + lVar16 + 0x19) =
         *(ushort *)((long)puVar8 + lVar16 + 0x19) & 0xf000 | 0x540;
    *(undefined8 *)((long)puVar8 + lVar16 + 0x30) = uVar28;
    *(undefined8 *)((long)puVar8 + lVar16 + 0x28) = uVar21;
    return pbVar9;
  }
  puVar14 = puVar13;
  local_190 = (undefined1 *)&local_160;
  local_180 = pvVar26;
  puStack_168 = puVar12;
  auStack_178 = auVar30;
  puVar8 = malloc(0x1000);
  if (puVar8 != (void *)0x0) {
    lVar16 = 0;
    *puVar8 = pvVar7;
    puVar8[1] = 0;
    *(undefined8 **)(auVar29._0_8_ + 0x1330) = puVar8;
    goto LAB_00858254;
  }
  plVar11 = (long *)FUN_00841250();
  uStack_1b8 = 0x8582b0;
  psVar2 = (short *)*plVar11;
  pbVar9 = (byte *)plVar11[1];
  if (((ulong)((long)pbVar9 - (long)psVar2) < 2) || (*psVar2 != 0x7644)) {
LAB_008582e8:
    pbVar9 = (byte *)0x0;
  }
  else {
    pbVar3 = (byte *)(psVar2 + 1);
    *plVar11 = (long)pbVar3;
    local_1b0 = pvVar7;
    puStack_198 = puVar13;
    auStack_1a8 = auVar29;
    if ((pbVar9 == pbVar3) || (bVar6 = *pbVar3, bVar6 < 0x31)) {
LAB_0085849c:
      local_1c0 = (undefined1 *)&local_190;
      lVar16 = FUN_008491c4();
      if (lVar16 == 0) {
        return (byte *)0x0;
      }
      pcVar23 = (char *)*plVar11;
      if ((pcVar23 == (char *)plVar11[1]) || (*pcVar23 != '_')) goto LAB_008582e8;
      *plVar11 = (long)(pcVar23 + 1);
      lVar17 = FUN_00844114(plVar11);
      if (lVar17 == 0) {
        return (byte *)0x0;
      }
      pvVar7 = (void *)plVar11[0x266];
      lVar18 = *(long *)((long)pvVar7 + 8);
      puVar8 = pvVar7;
      if (lVar18 - 0xfd0U < 0xfffffffffffff00f || lVar18 == -0x21) {
        puVar8 = malloc(0x1000);
        if (puVar8 == (void *)0x0) {
LAB_00858568:
          plVar11 = (long *)FUN_00841250();
          psVar2 = (short *)*plVar11;
          if ((ulong)(plVar11[1] - (long)psVar2) < 2) {
LAB_00858594:
            pbVar9 = (byte *)FUN_00845654(plVar11,0);
            return pbVar9;
          }
          if (*psVar2 == 0x7354) {
            pcVar23 = "struct";
            uVar21 = 6;
          }
          else if (*psVar2 == 0x7554) {
            pcVar23 = "union";
            uVar21 = 5;
          }
          else {
            if (*psVar2 != 0x6554) goto LAB_00858594;
            pcVar23 = "enum";
            uVar21 = 4;
          }
          *plVar11 = (long)(psVar2 + 1);
          lVar16 = FUN_00845654(plVar11,0);
          pbVar9 = (byte *)0x0;
          if (lVar16 != 0) {
            pvVar7 = (void *)plVar11[0x266];
            lVar17 = *(long *)((long)pvVar7 + 8);
            puVar8 = pvVar7;
            if (lVar17 - 0xfc0U < 0xfffffffffffff00f || lVar17 == -0x31) {
              puVar8 = malloc(0x1000);
              if (puVar8 == (void *)0x0) {
                auVar29 = FUN_00841250();
                pvVar7 = *(void **)(auVar29._0_8_ + 0x1330);
                lVar16 = *(long *)((long)pvVar7 + 8);
                puVar8 = pvVar7;
                if (lVar16 - 0xfd0U < 0xfffffffffffff00f || lVar16 == -0x21) {
                  puVar8 = malloc(0x1000);
                  if (puVar8 == (void *)0x0) {
                    auVar29 = FUN_00841250();
                    pvVar7 = *(void **)(auVar29._0_8_ + 0x1330);
                    lVar16 = *(long *)((long)pvVar7 + 8);
                    puVar8 = pvVar7;
                    if (lVar16 - 0xfd0U < 0xfffffffffffff00f || lVar16 == -0x21) {
                      puVar8 = malloc(0x1000);
                      if (puVar8 == (void *)0x0) {
                        auVar29 = FUN_00841250();
                        pvVar7 = *(void **)(auVar29._0_8_ + 0x1330);
                        lVar16 = *(long *)((long)pvVar7 + 8);
                        puVar8 = pvVar7;
                        if (lVar16 - 0xfc0U < 0xfffffffffffff00f || lVar16 == -0x31) {
                          puVar8 = malloc(0x1000);
                          if (puVar8 == (void *)0x0) {
                            auVar29 = FUN_00841250();
                            pvVar7 = *(void **)(auVar29._0_8_ + 0x1330);
                            lVar16 = *(long *)((long)pvVar7 + 8);
                            puVar8 = pvVar7;
                            if (lVar16 - 0xfc0U < 0xfffffffffffff00f || lVar16 == -0x31) {
                              puVar8 = malloc(0x1000);
                              if (puVar8 == (void *)0x0) {
                                auVar29 = FUN_00841250();
                                puVar8 = auVar29._8_8_;
                                lVar16 = puVar8[1];
                                pvVar7 = (void *)*puVar8;
                                if ((ulong)puVar8[2] < lVar16 + 8U) {
                                  sVar10 = puVar8[2] * 2;
                                  if (sVar10 <= lVar16 + 1000U) {
                                    sVar10 = lVar16 + 1000U;
                                  }
                                  puVar8[2] = sVar10;
                                  pvVar7 = realloc(pvVar7,sVar10);
                                  *puVar8 = pvVar7;
                                  if (pvVar7 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                                    abort();
                                  }
                                  lVar16 = puVar8[1];
                                }
                                *(undefined8 *)((long)pvVar7 + lVar16) = 0x7470656378656f6e;
                                lVar17 = puVar8[1];
                                pvVar7 = (void *)*puVar8;
                                uVar22 = lVar17 + 9;
                                lVar16 = lVar17 + 8;
                                *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
                                puVar8[1] = lVar16;
                                if ((ulong)puVar8[2] < uVar22) {
                                  sVar10 = puVar8[2] * 2;
                                  if (sVar10 <= lVar17 + 0x3e9U) {
                                    sVar10 = lVar17 + 0x3e9U;
                                  }
                                  puVar8[2] = sVar10;
                                  pvVar7 = realloc(pvVar7,sVar10);
                                  *puVar8 = pvVar7;
                                  if (pvVar7 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                                    abort();
                                  }
                                  lVar16 = puVar8[1];
                                  uVar22 = lVar16 + 1;
                                }
                                puVar8[1] = uVar22;
                                *(undefined1 *)((long)pvVar7 + lVar16) = 0x28;
                                plVar11 = *(long **)(auVar29._0_8_ + 0x10);
                                if ((*(ushort *)((long)plVar11 + 9) & 0x3f) < 0x13) {
                                  (**(code **)(*plVar11 + 0x20))(plVar11,puVar8);
                                  if ((*(ushort *)((long)plVar11 + 9) & 0xc0) != 0x40) {
                                    (**(code **)(*plVar11 + 0x28))(plVar11,puVar8);
                                  }
                                }
                                else {
                                  lVar16 = puVar8[1];
                                  pvVar7 = (void *)*puVar8;
                                  uVar22 = lVar16 + 1;
                                  *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
                                  if ((ulong)puVar8[2] < uVar22) {
                                    sVar10 = puVar8[2] * 2;
                                    if (sVar10 <= lVar16 + 0x3e1U) {
                                      sVar10 = lVar16 + 0x3e1U;
                                    }
                                    puVar8[2] = sVar10;
                                    pvVar7 = realloc(pvVar7,sVar10);
                                    *puVar8 = pvVar7;
                                    if (pvVar7 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      abort();
                                    }
                                    lVar16 = puVar8[1];
                                    uVar22 = lVar16 + 1;
                                  }
                                  puVar8[1] = uVar22;
                                  lVar17 = *plVar11;
                                  *(undefined1 *)((long)pvVar7 + lVar16) = 0x28;
                                  (**(code **)(lVar17 + 0x20))(plVar11,puVar8);
                                  if ((*(ushort *)((long)plVar11 + 9) & 0xc0) != 0x40) {
                                    (**(code **)(*plVar11 + 0x28))(plVar11,puVar8);
                                  }
                                  lVar16 = puVar8[1];
                                  pvVar7 = (void *)*puVar8;
                                  uVar22 = lVar16 + 1;
                                  *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + -1;
                                  if ((ulong)puVar8[2] < uVar22) {
                                    sVar10 = puVar8[2] * 2;
                                    if (sVar10 <= lVar16 + 0x3e1U) {
                                      sVar10 = lVar16 + 0x3e1U;
                                    }
                                    puVar8[2] = sVar10;
                                    pvVar7 = realloc(pvVar7,sVar10);
                                    *puVar8 = pvVar7;
                                    if (pvVar7 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      abort();
                                    }
                                    lVar16 = puVar8[1];
                                    uVar22 = lVar16 + 1;
                                  }
                                  puVar8[1] = uVar22;
                                  *(undefined1 *)((long)pvVar7 + lVar16) = 0x29;
                                }
                                lVar16 = puVar8[1];
                                pbVar9 = (byte *)*puVar8;
                                uVar22 = lVar16 + 1;
                                *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + -1;
                                if ((ulong)puVar8[2] < uVar22) {
                                  sVar10 = puVar8[2] * 2;
                                  if (sVar10 <= lVar16 + 0x3e1U) {
                                    sVar10 = lVar16 + 0x3e1U;
                                  }
                                  puVar8[2] = sVar10;
                                  pbVar9 = realloc(pbVar9,sVar10);
                                  *puVar8 = pbVar9;
                                  if (pbVar9 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
                                    abort();
                                  }
                                  lVar16 = puVar8[1];
                                  uVar22 = lVar16 + 1;
                                }
                                puVar8[1] = uVar22;
                                pbVar9[lVar16] = 0x29;
                                return pbVar9;
                              }
                              lVar16 = 0;
                              *puVar8 = pvVar7;
                              puVar8[1] = 0;
                              *(undefined8 **)(auVar29._0_8_ + 0x1330) = puVar8;
                            }
                            *(long *)((long)puVar8 + 8) = lVar16 + 0x30;
                            uVar21 = *auVar29._8_8_;
                            pbVar9 = (byte *)((long)puVar8 + lVar16 + 0x10);
                            *(undefined ***)pbVar9 = &PTR_LAB_00875c30;
                            *(undefined1 *)((long)puVar8 + lVar16 + 0x18) = 5;
                            *(undefined8 *)((long)puVar8 + lVar16 + 0x20) = uVar21;
                            *(char **)((long)puVar8 + lVar16 + 0x28) = " imaginary";
                            *(undefined8 *)((long)puVar8 + lVar16 + 0x30) = 10;
                            *(ushort *)((long)puVar8 + lVar16 + 0x19) =
                                 *(ushort *)((long)puVar8 + lVar16 + 0x19) & 0xf000 | 0x540;
                            return pbVar9;
                          }
                          lVar16 = 0;
                          *puVar8 = pvVar7;
                          puVar8[1] = 0;
                          *(undefined8 **)(auVar29._0_8_ + 0x1330) = puVar8;
                        }
                        *(long *)((long)puVar8 + 8) = lVar16 + 0x30;
                        uVar21 = *auVar29._8_8_;
                        pbVar9 = (byte *)((long)puVar8 + lVar16 + 0x10);
                        *(undefined ***)pbVar9 = &PTR_LAB_00875c30;
                        *(undefined1 *)((long)puVar8 + lVar16 + 0x18) = 5;
                        *(undefined8 *)((long)puVar8 + lVar16 + 0x20) = uVar21;
                        *(char **)((long)puVar8 + lVar16 + 0x28) = " complex";
                        *(undefined8 *)((long)puVar8 + lVar16 + 0x30) = 8;
                        *(ushort *)((long)puVar8 + lVar16 + 0x19) =
                             *(ushort *)((long)puVar8 + lVar16 + 0x19) & 0xf000 | 0x540;
                        return pbVar9;
                      }
                      lVar16 = 0;
                      *puVar8 = pvVar7;
                      puVar8[1] = 0;
                      *(undefined8 **)(auVar29._0_8_ + 0x1330) = puVar8;
                    }
                    lVar17 = *auVar29._8_8_;
                    *(long *)((long)puVar8 + 8) = lVar16 + 0x20;
                    uVar15 = *(ushort *)(lVar17 + 9);
                    uVar4 = *(undefined4 *)puVar14;
                    pbVar9 = (byte *)((long)puVar8 + lVar16 + 0x10);
                    *(undefined ***)pbVar9 = &PTR_LAB_00875f40;
                    *(undefined1 *)((long)puVar8 + lVar16 + 0x18) = 0xd;
                    *(long *)((long)puVar8 + lVar16 + 0x20) = lVar17;
                    *(undefined4 *)((long)puVar8 + lVar16 + 0x28) = uVar4;
                    *(ushort *)((long)puVar8 + lVar16 + 0x19) =
                         uVar15 & 0xc0 | 0x500 | *(ushort *)((long)puVar8 + lVar16 + 0x19) & 0xf000;
                    *(undefined1 *)((long)puVar8 + lVar16 + 0x2c) = 0;
                    return pbVar9;
                  }
                  lVar16 = 0;
                  *puVar8 = pvVar7;
                  puVar8[1] = 0;
                  *(undefined8 **)(auVar29._0_8_ + 0x1330) = puVar8;
                }
                lVar17 = *auVar29._8_8_;
                *(long *)((long)puVar8 + 8) = lVar16 + 0x20;
                uVar15 = *(ushort *)(lVar17 + 9);
                pbVar9 = (byte *)((long)puVar8 + lVar16 + 0x10);
                *(undefined ***)pbVar9 = &PTR_LAB_00875ed0;
                *(undefined1 *)((long)puVar8 + lVar16 + 0x18) = 0xc;
                *(ushort *)((long)puVar8 + lVar16 + 0x19) =
                     uVar15 & 0xc0 | 0x500 | *(ushort *)((long)puVar8 + lVar16 + 0x19) & 0xf000;
                *(long *)((long)puVar8 + lVar16 + 0x20) = lVar17;
                return pbVar9;
              }
              lVar17 = 0;
              *puVar8 = pvVar7;
              puVar8[1] = 0;
              plVar11[0x266] = (long)puVar8;
            }
            *(long *)((long)puVar8 + 8) = lVar17 + 0x30;
            pbVar9 = (byte *)((long)puVar8 + lVar17 + 0x10);
            *(undefined ***)pbVar9 = &PTR_LAB_00875e60;
            *(undefined1 *)((long)puVar8 + lVar17 + 0x18) = 6;
            *(long *)((long)puVar8 + lVar17 + 0x30) = lVar16;
            *(char **)((long)puVar8 + lVar17 + 0x20) = pcVar23;
            *(undefined8 *)((long)puVar8 + lVar17 + 0x28) = uVar21;
            *(ushort *)((long)puVar8 + lVar17 + 0x19) =
                 *(ushort *)((long)puVar8 + lVar17 + 0x19) & 0xf000 | 0x540;
          }
          return pbVar9;
        }
        lVar18 = 0;
        *puVar8 = pvVar7;
        puVar8[1] = 0;
        plVar11[0x266] = (long)puVar8;
      }
      *(long *)((long)puVar8 + 8) = lVar18 + 0x20;
      pbVar9 = (byte *)((long)puVar8 + lVar18 + 0x10);
      *(undefined ***)pbVar9 = &PTR_LAB_00875d10;
      uVar15 = *(ushort *)((long)puVar8 + lVar18 + 0x19);
      *(long *)((long)puVar8 + lVar18 + 0x20) = lVar17;
      *(long *)((long)puVar8 + lVar18 + 0x28) = lVar16;
    }
    else {
      if (bVar6 < 0x3a) {
        pbVar25 = (byte *)(psVar2 + 1);
        pbVar19 = pbVar3;
        do {
          if (*pbVar19 - 0x3a < 0xfffffff6) goto LAB_0085835c;
          pbVar19 = pbVar19 + 1;
          pbVar25 = pbVar25 + 1;
          *plVar11 = (long)pbVar19;
        } while (pbVar19 != pbVar9);
        pbVar25 = pbVar9;
LAB_0085835c:
        pvVar7 = (void *)plVar11[0x266];
        lVar16 = *(long *)((long)pvVar7 + 8);
        puVar8 = pvVar7;
        local_1c0 = (undefined1 *)&local_190;
        if (lVar16 - 0xfd0U < 0xfffffffffffff00f || lVar16 == -0x21) {
          local_1c0 = (undefined1 *)&local_190;
          puVar8 = malloc(0x1000);
          if (puVar8 == (void *)0x0) goto LAB_00858568;
          lVar16 = 0;
          *puVar8 = pvVar7;
          puVar8[1] = 0;
          plVar11[0x266] = (long)puVar8;
        }
        *(long *)((long)puVar8 + 8) = lVar16 + 0x20;
        local_1c8 = (undefined8 *)((long)puVar8 + lVar16 + 0x10);
        *local_1c8 = &PTR_LAB_00873630;
        *(byte **)((long)puVar8 + lVar16 + 0x20) = pbVar3;
        *(undefined1 *)((long)puVar8 + lVar16 + 0x18) = 8;
        *(long *)((long)puVar8 + lVar16 + 0x28) = (long)pbVar25 - (long)pbVar3;
        *(ushort *)((long)puVar8 + lVar16 + 0x19) =
             *(ushort *)((long)puVar8 + lVar16 + 0x19) & 0xf000 | 0x540;
        pcVar23 = (char *)*plVar11;
        if ((pcVar23 != (char *)plVar11[1]) && (*pcVar23 == '_')) {
          pcVar1 = pcVar23 + 1;
          *plVar11 = (long)pcVar1;
          if ((pcVar1 != (char *)plVar11[1]) && (*pcVar1 == 'p')) {
            *plVar11 = (long)(pcVar23 + 2);
            pbVar9 = (byte *)FUN_00859c78(plVar11,&local_1c8);
            return pbVar9;
          }
          local_1d0 = FUN_00844114();
          if (local_1d0 == 0) {
            return (byte *)0x0;
          }
          pbVar9 = (byte *)FUN_00859d18(plVar11,&local_1d0,&local_1c8);
          return pbVar9;
        }
        goto LAB_008582e8;
      }
      if (bVar6 != 0x5f) goto LAB_0085849c;
      *plVar11 = (long)psVar2 + 3;
      local_1c0 = (undefined1 *)&local_190;
      lVar16 = FUN_00844114();
      if (lVar16 == 0) {
        return (byte *)0x0;
      }
      pvVar7 = (void *)plVar11[0x266];
      lVar17 = *(long *)((long)pvVar7 + 8);
      puVar8 = pvVar7;
      if (lVar17 - 0xfd0U < 0xfffffffffffff00f || lVar17 == -0x21) {
        puVar8 = malloc(0x1000);
        if (puVar8 == (void *)0x0) goto LAB_00858568;
        lVar17 = 0;
        *puVar8 = pvVar7;
        puVar8[1] = 0;
        plVar11[0x266] = (long)puVar8;
      }
      *(long *)((long)puVar8 + 8) = lVar17 + 0x20;
      pbVar9 = (byte *)((long)puVar8 + lVar17 + 0x10);
      *(undefined ***)pbVar9 = &PTR_LAB_00875d10;
      uVar15 = *(ushort *)((long)puVar8 + lVar17 + 0x19);
      *(long *)((long)puVar8 + lVar17 + 0x20) = lVar16;
      *(undefined8 *)((long)puVar8 + lVar17 + 0x28) = 0;
    }
    pbVar9[8] = 0x1d;
    *(ushort *)(pbVar9 + 9) = uVar15 & 0xf000 | 0x540;
  }
  return pbVar9;
}

