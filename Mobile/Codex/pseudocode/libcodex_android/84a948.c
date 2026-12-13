// function: FUN_0084a948
// address: 0x84a948
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Possible PIC construction at 0x0084b508: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0084ac40: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0084ac44) */
/* WARNING: Type propagation algorithm not settling */

undefined8 *
FUN_0084a948(long param_1,undefined8 *param_2,ushort *param_3,ushort *param_4,ushort *param_5)

{
  short *psVar1;
  int iVar2;
  ushort uVar3;
  undefined1 auVar4 [16];
  byte **ppbVar5;
  undefined1 *puVar6;
  undefined1 **ppuVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ushort *puVar10;
  ulong uVar11;
  long *plVar12;
  size_t sVar13;
  long lVar14;
  uint __c;
  char *pcVar15;
  ushort *puVar16;
  ushort *puVar17;
  ushort *puVar18;
  ushort *puVar19;
  char cVar20;
  long lVar21;
  short *psVar22;
  byte *pbVar23;
  short *psVar24;
  undefined **ppuVar25;
  long lVar26;
  long *plVar27;
  undefined1 *__ptr;
  long lVar28;
  long lVar29;
  short *psVar30;
  char *pcVar31;
  undefined8 uVar32;
  byte *pbVar33;
  undefined8 uVar34;
  byte *pbVar35;
  byte *pbVar36;
  ushort *puVar37;
  long *plVar38;
  long *plVar39;
  undefined1 uVar40;
  void *pvVar41;
  undefined8 *puVar42;
  undefined8 unaff_x25;
  undefined8 unaff_x26;
  undefined8 unaff_x27;
  undefined8 unaff_x28;
  byte **ppbVar43;
  undefined1 **ppuVar44;
  undefined1 *puVar45;
  undefined *puVar46;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  byte *pbStack_150;
  long lStack_148;
  undefined8 **ppuStack_140;
  code *pcStack_138;
  undefined8 *puStack_130;
  ushort *puStack_128;
  undefined8 *puStack_120;
  short *psStack_118;
  undefined1 auStack_110 [8];
  ushort *puStack_108;
  byte *local_100;
  long lStack_f8;
  undefined8 *local_f0;
  undefined1 auStack_e8 [16];
  ushort *local_d8;
  ushort *local_d0;
  ushort *puStack_c8;
  undefined1 *local_c0;
  undefined8 uStack_b8;
  void *local_b0;
  undefined1 auStack_a8 [16];
  ushort *puStack_98;
  ushort *local_90;
  ushort *puStack_88;
  undefined1 *local_80;
  undefined8 uStack_78;
  
  pvVar41 = *(void **)(param_1 + 0x1330);
  lVar21 = *(long *)((long)pvVar41 + 8);
  puVar8 = pvVar41;
  if (0xfffffffffffff00e < lVar21 - 0xfc0U && lVar21 != -0x31) {
LAB_0084a9a0:
    *(long *)((long)puVar8 + 8) = lVar21 + 0x30;
    puVar9 = (undefined8 *)((long)puVar8 + lVar21 + 0x10);
    *puVar9 = &PTR_LAB_00873ee0;
    uVar3 = *param_4;
    *(undefined1 *)((long)puVar8 + lVar21 + 0x18) = 0x44;
    uVar34 = *(undefined8 *)(param_3 + 4);
    uVar32 = *(undefined8 *)param_3;
    *(undefined8 *)((long)puVar8 + lVar21 + 0x20) = *param_2;
    *(ushort *)((long)puVar8 + lVar21 + 0x19) =
         *(ushort *)((long)puVar8 + lVar21 + 0x19) & 0xf000 | uVar3 & 0x3f | 0x540;
    *(undefined8 *)((long)puVar8 + lVar21 + 0x30) = uVar34;
    *(undefined8 *)((long)puVar8 + lVar21 + 0x28) = uVar32;
    return puVar9;
  }
  puVar10 = param_3;
  puVar18 = param_4;
  puVar8 = malloc(0x1000);
  if (puVar8 != (void *)0x0) {
    lVar21 = 0;
    *puVar8 = pvVar41;
    puVar8[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar8;
    goto LAB_0084a9a0;
  }
  auVar47 = FUN_00841250();
  uStack_78 = 0x84aa08;
  pvVar41 = *(void **)(auVar47._0_8_ + 0x1330);
  lVar21 = *(long *)((long)pvVar41 + 8);
  puVar8 = pvVar41;
  if (0xfffffffffffff00e < lVar21 - 0xfc0U && lVar21 != -0x31) {
LAB_0084aa64:
    *(long *)((long)puVar8 + 8) = lVar21 + 0x30;
    puVar9 = (undefined8 *)((long)puVar8 + lVar21 + 0x10);
    *puVar9 = &PTR_LAB_00873f50;
    uVar3 = *param_5;
    uVar32 = *auVar47._8_8_;
    uVar34 = *(undefined8 *)puVar10;
    *(undefined1 *)((long)puVar8 + lVar21 + 0x18) = 0x39;
    lVar28 = *(long *)puVar18;
    *(undefined8 *)((long)puVar8 + lVar21 + 0x20) = uVar32;
    *(undefined8 *)((long)puVar8 + lVar21 + 0x28) = uVar34;
    *(ushort *)((long)puVar8 + lVar21 + 0x19) =
         *(ushort *)((long)puVar8 + lVar21 + 0x19) & 0xf000 | uVar3 & 0x3f | 0x540;
    *(long *)((long)puVar8 + lVar21 + 0x30) = lVar28;
    return puVar9;
  }
  puVar16 = puVar10;
  puVar19 = puVar18;
  puVar37 = param_5;
  local_80 = auStack_a8 + 0x68;
  puVar8 = malloc(0x1000);
  if (puVar8 != (void *)0x0) {
    lVar21 = 0;
    *puVar8 = pvVar41;
    puVar8[1] = 0;
    *(undefined8 **)(auVar47._0_8_ + 0x1330) = puVar8;
    goto LAB_0084aa64;
  }
  auVar48 = FUN_00841250();
  auVar49._8_8_ = puVar19;
  auVar49._0_8_ = puVar16;
  puVar9 = auVar48._8_8_;
  ppuVar44 = &local_c0;
  ppuVar7 = &local_c0;
  uStack_b8 = 0x84aad0;
  puVar42 = *(undefined8 **)(auVar48._0_8_ + 0x1330);
  lVar21 = puVar42[1];
  puVar8 = puVar42;
  if (0xfffffffffffff00e < lVar21 - 0xfc0U && lVar21 != -0x31) {
LAB_0084ab2c:
    puVar8[1] = lVar21 + 0x30;
    puVar42 = (undefined8 *)((long)puVar8 + lVar21 + 0x10);
    *puVar42 = &PTR_LAB_00873fc0;
    uVar3 = *puVar37;
    *(undefined1 *)((long)puVar8 + lVar21 + 0x18) = 0x3d;
    uVar32 = *(undefined8 *)puVar16;
    uVar34 = *puVar9;
    lVar28 = *(long *)puVar19;
    *(undefined8 *)((long)puVar8 + lVar21 + 0x28) = puVar9[1];
    *(undefined8 *)((long)puVar8 + lVar21 + 0x20) = uVar34;
    *(ushort *)((long)puVar8 + lVar21 + 0x19) =
         *(ushort *)((long)puVar8 + lVar21 + 0x19) & 0xf000 | uVar3 & 0x3f | 0x540;
    *(undefined8 *)((long)puVar8 + lVar21 + 0x30) = uVar32;
    *(long *)((long)puVar8 + lVar21 + 0x38) = lVar28;
    return puVar42;
  }
  puVar17 = puVar16;
  local_c0 = (undefined1 *)&local_80;
  local_b0 = pvVar41;
  puStack_98 = param_5;
  local_90 = puVar10;
  puStack_88 = puVar18;
  auStack_a8 = auVar47;
  puVar8 = malloc(0x1000);
  if (puVar8 != (undefined8 *)0x0) {
    lVar21 = 0;
    *puVar8 = puVar42;
    puVar8[1] = 0;
    *(undefined8 **)(auVar48._0_8_ + 0x1330) = puVar8;
    goto LAB_0084ab2c;
  }
  puVar10 = (ushort *)FUN_00841250();
  auVar47._8_8_ = puVar10;
  auVar47._0_8_ = puVar16;
  ppbVar5 = (byte **)auStack_110;
  puVar6 = auStack_110;
  local_f0 = &local_c0;
  auStack_e8._0_8_ = 0x84ab98;
  auStack_e8._8_8_ = puVar37;
  auVar4._8_8_ = puVar37;
  auVar4._0_8_ = 0x84ab98;
  local_d0 = puVar16;
  puStack_c8 = puVar19;
  ppbVar43 = (byte **)&local_f0;
  psVar24 = *(short **)puVar10;
  psVar30 = *(short **)(puVar10 + 4);
  if (psVar24 == psVar30) {
    return (undefined8 *)0x0;
  }
  if ((char)*psVar24 != 'L') {
    return (undefined8 *)0x0;
  }
  psVar22 = (short *)((long)psVar24 + 1);
  uVar11 = (long)psVar30 - (long)psVar22;
  *(short **)puVar10 = psVar22;
  if (psVar30 == psVar22) {
code_r0x0084ac4c:
    local_d8 = (ushort *)FUN_00844114();
    if (local_d8 == (ushort *)0x0) {
      return (undefined8 *)0x0;
    }
    local_100 = *(byte **)puVar10;
    pbVar36 = *(byte **)(puVar10 + 4);
    pbVar23 = local_100;
    if ((local_100 != pbVar36) && (*local_100 == 0x6e)) {
      pbVar23 = local_100 + 1;
      *(byte **)puVar10 = pbVar23;
    }
    if (pbVar36 == pbVar23) {
      return (undefined8 *)0x0;
    }
    if (*pbVar23 - 0x3a < 0xfffffff6) {
      return (undefined8 *)0x0;
    }
    do {
      if (*pbVar23 - 0x3a < 0xfffffff6) goto LAB_0084ace8;
      pbVar23 = pbVar23 + 1;
      *(byte **)puVar10 = pbVar23;
    } while (pbVar23 != pbVar36);
    pbVar23 = pbVar36;
LAB_0084ace8:
    lStack_f8 = (long)pbVar23 - (long)local_100;
    if (lStack_f8 == 0) {
      return (undefined8 *)0x0;
    }
    if (pbVar23 == pbVar36) {
      return (undefined8 *)0x0;
    }
    if (*pbVar23 == 0x45) {
      *(byte **)puVar10 = pbVar23 + 1;
      puVar8 = (undefined8 *)FUN_00850188(puVar10,&local_d8,&local_100);
      return puVar8;
    }
    return (undefined8 *)0x0;
  }
  switch(*(char *)psVar22) {
  case 'A':
    local_100 = (byte *)FUN_00844114();
    if (local_100 == (byte *)0x0) {
      return (undefined8 *)0x0;
    }
    pcVar15 = *(char **)puVar10;
    if (pcVar15 == *(char **)(puVar10 + 4)) {
      return (undefined8 *)0x0;
    }
    if (*pcVar15 != 'E') {
      return (undefined8 *)0x0;
    }
    auVar49._8_8_ = &local_100;
    auVar49._0_8_ = puVar10;
    *(char **)puVar10 = pcVar15 + 1;
    puVar46 = &UNK_0084ac44;
    goto code_r0x0084f820;
  default:
    goto code_r0x0084ac4c;
  case 'D':
    if (uVar11 < 2) {
      return (undefined8 *)0x0;
    }
    if (*psVar22 != 0x6e44) {
      return (undefined8 *)0x0;
    }
    psVar22 = (short *)((long)psVar24 + 3);
    *(short **)puVar10 = psVar22;
    if (psVar22 == psVar30) {
      return (undefined8 *)0x0;
    }
    if (*(char *)psVar22 == '0') {
      psVar22 = psVar24 + 2;
      *(short **)puVar10 = psVar22;
    }
    if (psVar22 == psVar30) {
      return (undefined8 *)0x0;
    }
    if ((char)*psVar22 != 'E') {
      return (undefined8 *)0x0;
    }
    auVar50._8_8_ = &UNK_0015779e;
    auVar50._0_8_ = puVar10;
    *(char **)puVar10 = (char *)((long)psVar22 + 1);
    puVar45 = (undefined1 *)0x84ab98;
    goto code_r0x0084f8c0;
  case 'T':
    return (undefined8 *)0x0;
  case 'U':
    if (uVar11 < 2) {
      return (undefined8 *)0x0;
    }
    if ((char)psVar24[1] != 'l') {
      return (undefined8 *)0x0;
    }
    local_100 = (byte *)FUN_0084f968(puVar10,0);
    if (local_100 == (byte *)0x0) {
      return (undefined8 *)0x0;
    }
    pcVar15 = *(char **)puVar10;
    if (pcVar15 == *(char **)(puVar10 + 4)) {
      return (undefined8 *)0x0;
    }
    if (*pcVar15 == 'E') {
      *(char **)puVar10 = pcVar15 + 1;
      puVar8 = (undefined8 *)func_0x008500e8(puVar10,&local_100);
      return puVar8;
    }
    return (undefined8 *)0x0;
  case '_':
    if (uVar11 < 2) {
      return (undefined8 *)0x0;
    }
    if (*psVar22 != 0x5a5f) {
      return (undefined8 *)0x0;
    }
    *(char **)puVar10 = (char *)((long)psVar24 + 3);
    puVar8 = (undefined8 *)FUN_008435c0();
    if (puVar8 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    pcVar15 = *(char **)puVar10;
    if (pcVar15 == *(char **)(puVar10 + 4)) {
      return (undefined8 *)0x0;
    }
    if (*pcVar15 == 'E') {
      *(char **)puVar10 = pcVar15 + 1;
      return puVar8;
    }
    return (undefined8 *)0x0;
  case 'a':
    pcVar15 = "signed char";
    puVar18 = (ushort *)&DAT_0000000b;
    break;
  case 'b':
    if ((uVar11 < 3) || (*psVar22 != 0x3062 || *(char *)((long)psVar24 + 3) != 'E')) {
      uVar11 = FUN_00843560(puVar10,&UNK_001517f4,3);
      if ((uVar11 & 1) == 0) {
        return (undefined8 *)0x0;
      }
      local_100 = (byte *)CONCAT44(local_100._4_4_,1);
      puVar18 = puVar10;
    }
    else {
      local_100 = (byte *)((ulong)local_100 & 0xffffffff00000000);
      *(short **)puVar10 = psVar24 + 2;
      puVar18 = puVar19;
    }
    auVar47._8_8_ = &local_100;
    auVar47._0_8_ = puVar10;
    puVar45 = (undefined1 *)0x84b50c;
    goto code_r0x0084f778;
  case 'c':
    pcVar15 = &DAT_0015257f;
    puVar18 = (ushort *)&DAT_00000004;
    break;
  case 'd':
    *(short **)puVar10 = psVar24 + 1;
    if ((ulong)((long)psVar30 - (long)(psVar24 + 1)) < 0x11) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)(psVar24 + 1) - 0x30) && (5 < *(byte *)(psVar24 + 1) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)((long)psVar24 + 3) - 0x30) && (5 < *(byte *)((long)psVar24 + 3) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)(psVar24 + 2) - 0x30) && (5 < *(byte *)(psVar24 + 2) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)((long)psVar24 + 5) - 0x30) && (5 < *(byte *)((long)psVar24 + 5) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)(psVar24 + 3) - 0x30) && (5 < *(byte *)(psVar24 + 3) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)((long)psVar24 + 7) - 0x30) && (5 < *(byte *)((long)psVar24 + 7) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)(psVar24 + 4) - 0x30) && (5 < *(byte *)(psVar24 + 4) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)((long)psVar24 + 9) - 0x30) && (5 < *(byte *)((long)psVar24 + 9) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)(psVar24 + 5) - 0x30) && (5 < *(byte *)(psVar24 + 5) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)((long)psVar24 + 0xb) - 0x30) && (5 < *(byte *)((long)psVar24 + 0xb) - 0x61))
    {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)(psVar24 + 6) - 0x30) && (5 < *(byte *)(psVar24 + 6) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)((long)psVar24 + 0xd) - 0x30) && (5 < *(byte *)((long)psVar24 + 0xd) - 0x61))
    {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)(psVar24 + 7) - 0x30) && (5 < *(byte *)(psVar24 + 7) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)((long)psVar24 + 0xf) - 0x30) && (5 < *(byte *)((long)psVar24 + 0xf) - 0x61))
    {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)(psVar24 + 8) - 0x30) && (5 < *(byte *)(psVar24 + 8) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)((long)psVar24 + 0x11) - 0x30) && (5 < *(byte *)((long)psVar24 + 0x11) - 0x61)
       ) {
      return (undefined8 *)0x0;
    }
    psVar22 = psVar24 + 9;
    *(short **)puVar10 = psVar22;
    if (psVar22 == psVar30) {
      return (undefined8 *)0x0;
    }
    if ((char)*psVar22 != 'E') {
      return (undefined8 *)0x0;
    }
    puVar42 = *(undefined8 **)(puVar10 + 0x998);
    *(char **)puVar10 = (char *)((long)psVar24 + 0x13);
    lVar21 = puVar42[1];
    puVar8 = puVar42;
    if (lVar21 - 0xfd0U < 0xfffffffffffff00f || lVar21 == -0x21) {
      puStack_108 = puVar10;
      puVar8 = malloc(0x1000);
      if (puVar8 == (undefined8 *)0x0) {
code_r0x0084b514:
        psVar24 = psVar24 + 1;
        plVar12 = (long *)FUN_00841250();
        pcStack_138 = FUN_0084b518;
        psVar30 = (short *)*plVar12;
        pbVar23 = (byte *)plVar12[1];
        ppuStack_140 = (undefined8 **)ppbVar43;
        puStack_130 = puVar9;
        puStack_128 = puVar37;
        puStack_120 = puVar42;
        psStack_118 = psVar24;
        if ((ulong)((long)pbVar23 - (long)psVar30) < 3) {
          if ((long)pbVar23 - (long)psVar30 != 2) {
            return (undefined8 *)0x0;
          }
LAB_0084b568:
          if (*psVar30 != 0x7066) {
            if (*psVar30 == 0x4c66) {
              pbVar36 = (byte *)(psVar30 + 1);
              *plVar12 = (long)pbVar36;
              if ((pbVar23 != pbVar36) && (0xfffffff5 < *pbVar36 - 0x3a)) {
                pbVar35 = pbVar36;
                do {
                  if (*pbVar35 - 0x3a < 0xfffffff6) goto LAB_0084b5d0;
                  pbVar35 = pbVar35 + 1;
                  *plVar12 = (long)pbVar35;
                } while (pbVar35 != pbVar23);
                pbVar35 = pbVar23;
LAB_0084b5d0:
                if (pbVar35 == pbVar36) {
                  return (undefined8 *)0x0;
                }
                if (pbVar35 == pbVar23) {
                  return (undefined8 *)0x0;
                }
                if (*pbVar35 == 0x70) {
                  pbStack_150 = pbVar35 + 1;
                  *plVar12 = (long)pbStack_150;
                  if (pbStack_150 != pbVar23) {
                    if (*pbStack_150 == 0x72) {
                      pbStack_150 = pbVar35 + 2;
                      *plVar12 = (long)pbStack_150;
                    }
                    if (pbStack_150 != pbVar23) {
                      if (*pbStack_150 == 0x56) {
                        pbStack_150 = pbStack_150 + 1;
                        *plVar12 = (long)pbStack_150;
                      }
                      if (pbStack_150 != pbVar23) {
                        if (*pbStack_150 == 0x4b) {
                          pbStack_150 = pbStack_150 + 1;
                          *plVar12 = (long)pbStack_150;
                        }
                        if (pbVar23 != pbStack_150) {
                          pbVar36 = pbStack_150;
                          if (*pbStack_150 - 0x3a < 0xfffffff6) {
                            lStack_148 = 0;
                            pbStack_150 = (byte *)0x0;
                          }
                          else {
                            pbVar35 = pbStack_150;
                            do {
                              if (*pbVar36 - 0x3a < 0xfffffff6) goto LAB_0084b874;
                              pbVar36 = pbVar36 + 1;
                              pbVar35 = pbVar35 + 1;
                              *plVar12 = (long)pbVar36;
                            } while (pbVar36 != pbVar23);
                            pbVar35 = pbVar23;
                            pbVar36 = pbVar23;
LAB_0084b874:
                            lStack_148 = (long)pbVar35 - (long)pbStack_150;
                          }
                          if ((pbVar36 != pbVar23) && (*pbVar36 == 0x5f)) {
                            *plVar12 = (long)(pbVar36 + 1);
                            puVar8 = (undefined8 *)FUN_008529a4(plVar12,&pbStack_150);
                            return puVar8;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            return (undefined8 *)0x0;
          }
          pbVar36 = (byte *)(psVar30 + 1);
          *plVar12 = (long)pbVar36;
          if (pbVar36 == pbVar23) {
            return (undefined8 *)0x0;
          }
          if (*pbVar36 == 0x72) {
            pbVar36 = (byte *)((long)psVar30 + 3);
            *plVar12 = (long)pbVar36;
          }
          if (pbVar36 == pbVar23) {
            return (undefined8 *)0x0;
          }
          if (*pbVar36 == 0x56) {
            pbVar36 = pbVar36 + 1;
            *plVar12 = (long)pbVar36;
          }
          if (pbVar36 == pbVar23) {
            return (undefined8 *)0x0;
          }
          if (*pbVar36 == 0x4b) {
            pbVar36 = pbVar36 + 1;
            *plVar12 = (long)pbVar36;
          }
          if (pbVar23 == pbVar36) {
            return (undefined8 *)0x0;
          }
          pbVar35 = pbVar36;
          if (*pbVar36 - 0x3a < 0xfffffff6) {
            lVar21 = 0;
            pbVar36 = (byte *)0x0;
          }
          else {
            pbVar33 = pbVar36;
            do {
              if (*pbVar35 - 0x3a < 0xfffffff6) goto LAB_0084b7a8;
              pbVar35 = pbVar35 + 1;
              pbVar33 = pbVar33 + 1;
              *plVar12 = (long)pbVar35;
            } while (pbVar35 != pbVar23);
            pbVar33 = pbVar23;
            pbVar35 = pbVar23;
LAB_0084b7a8:
            lVar21 = (long)pbVar33 - (long)pbVar36;
          }
          if (pbVar35 == pbVar23) {
            return (undefined8 *)0x0;
          }
          if (*pbVar35 != 0x5f) {
            return (undefined8 *)0x0;
          }
          pvVar41 = (void *)plVar12[0x266];
          *plVar12 = (long)(pbVar35 + 1);
          lVar28 = *(long *)((long)pvVar41 + 8);
          puVar8 = pvVar41;
          if (0xfffffffffffff00e < lVar28 - 0xfd0U && lVar28 != -0x21) {
LAB_0084b804:
            *(long *)((long)puVar8 + 8) = lVar28 + 0x20;
            puVar9 = (undefined8 *)((long)puVar8 + lVar28 + 0x10);
            *puVar9 = &PTR_LAB_008747a0;
            *(byte **)((long)puVar8 + lVar28 + 0x20) = pbVar36;
            *(long *)((long)puVar8 + lVar28 + 0x28) = lVar21;
            *(undefined1 *)((long)puVar8 + lVar28 + 0x18) = 0x43;
            *(ushort *)((long)puVar8 + lVar28 + 0x19) =
                 *(ushort *)((long)puVar8 + lVar28 + 0x19) & 0xf000 | 0x540;
            return puVar9;
          }
          puVar8 = malloc(0x1000);
          if (puVar8 != (void *)0x0) {
            lVar28 = 0;
            *puVar8 = pvVar41;
            puVar8[1] = 0;
            plVar12[0x266] = (long)puVar8;
            goto LAB_0084b804;
          }
        }
        else {
          if (*psVar30 != 0x7066 || (char)psVar30[1] != 'T') goto LAB_0084b568;
          pvVar41 = (void *)plVar12[0x266];
          *plVar12 = (long)psVar30 + 3;
          lVar21 = *(long *)((long)pvVar41 + 8);
          puVar8 = pvVar41;
          if (0xfffffffffffff00e < lVar21 - 0xfd0U && lVar21 != -0x21) {
LAB_0084b72c:
            *(long *)((long)puVar8 + 8) = lVar21 + 0x20;
            puVar9 = (undefined8 *)((long)puVar8 + lVar21 + 0x10);
            *puVar9 = &PTR_LAB_00873630;
            *(undefined1 *)((long)puVar8 + lVar21 + 0x18) = 8;
            *(ushort *)((long)puVar8 + lVar21 + 0x19) =
                 *(ushort *)((long)puVar8 + lVar21 + 0x19) & 0xf000 | 0x540;
            *(undefined **)((long)puVar8 + lVar21 + 0x20) = &DAT_001592d8;
            *(undefined8 *)((long)puVar8 + lVar21 + 0x28) = 4;
            return puVar9;
          }
          puVar8 = malloc(0x1000);
          if (puVar8 != (void *)0x0) {
            lVar21 = 0;
            *puVar8 = pvVar41;
            puVar8[1] = 0;
            plVar12[0x266] = (long)puVar8;
            goto LAB_0084b72c;
          }
        }
        plVar12 = (long *)FUN_00841250();
        pcVar15 = (char *)*plVar12;
        if ((((char *)plVar12[1] == pcVar15) || ((ulong)(plVar12[1] - (long)pcVar15) < 2)) ||
           (*pcVar15 != 'd')) {
LAB_0084b9c0:
          puVar8 = (undefined8 *)FUN_008491c4();
          return puVar8;
        }
        cVar20 = pcVar15[1];
        if (cVar20 == 'X') {
          *plVar12 = (long)(pcVar15 + 2);
          lVar21 = FUN_008491c4();
          if (lVar21 == 0) {
            return (undefined8 *)0x0;
          }
          lVar28 = FUN_008491c4(plVar12);
          if (lVar28 == 0) {
            return (undefined8 *)0x0;
          }
          lVar14 = FUN_0084b8d4(plVar12);
          if (lVar14 == 0) {
            return (undefined8 *)0x0;
          }
          pvVar41 = (void *)plVar12[0x266];
          lVar29 = *(long *)((long)pvVar41 + 8);
          puVar8 = pvVar41;
          if (lVar29 - 0xfc0U < 0xfffffffffffff00f || lVar29 == -0x31) {
            puVar8 = malloc(0x1000);
            if (puVar8 == (void *)0x0) {
LAB_0084bb38:
              auVar47 = FUN_00841250();
              pvVar41 = *(void **)(auVar47._0_8_ + 0x1330);
              lVar21 = *(long *)((long)pvVar41 + 8);
              puVar8 = pvVar41;
              if (lVar21 - 0xfc0U < 0xfffffffffffff00f || lVar21 == -0x31) {
                puVar8 = malloc(0x1000);
                if (puVar8 == (void *)0x0) {
                  plVar12 = (long *)FUN_00841250();
                  lVar21 = FUN_00844114();
                  if (lVar21 == 0) {
                    return (undefined8 *)0x0;
                  }
                  lVar28 = FUN_008491c4(plVar12);
                  if (lVar28 == 0) {
                    return (undefined8 *)0x0;
                  }
                  pbVar36 = (byte *)*plVar12;
                  pbVar35 = (byte *)plVar12[1];
                  pbVar23 = pbVar36;
                  if ((pbVar36 != pbVar35) && (*pbVar36 == 0x6e)) {
                    pbVar23 = pbVar36 + 1;
                    *plVar12 = (long)pbVar23;
                  }
                  if (pbVar35 == pbVar23) {
                    return (undefined8 *)0x0;
                  }
                  if (*pbVar23 - 0x3a < 0xfffffff6) {
                    pbVar36 = (byte *)0x0;
                    lVar14 = 0;
                  }
                  else {
                    do {
                      if (*pbVar23 - 0x3a < 0xfffffff6) goto LAB_0084bc8c;
                      pbVar23 = pbVar23 + 1;
                      *plVar12 = (long)pbVar23;
                    } while (pbVar23 != pbVar35);
                    pbVar23 = pbVar35;
LAB_0084bc8c:
                    lVar14 = (long)pbVar23 - (long)pbVar36;
                  }
                  if (pbVar23 == pbVar35) {
                    return (undefined8 *)0x0;
                  }
                  if (*pbVar23 != 0x45) {
                    return (undefined8 *)0x0;
                  }
                  pvVar41 = (void *)plVar12[0x266];
                  *plVar12 = (long)(pbVar23 + 1);
                  lVar29 = *(long *)((long)pvVar41 + 8);
                  puVar8 = pvVar41;
                  if (lVar29 - 0xfc0U < 0xfffffffffffff00f || lVar29 == -0x31) {
                    puVar8 = malloc(0x1000);
                    if (puVar8 == (void *)0x0) {
                      auVar47 = FUN_00841250();
                      pvVar41 = *(void **)(auVar47._0_8_ + 0x1330);
                      lVar21 = *(long *)((long)pvVar41 + 8);
                      puVar8 = pvVar41;
                      if (lVar21 - 0xfb0U < 0xfffffffffffff00f || lVar21 == -0x41) {
                        puVar8 = malloc(0x1000);
                        if (puVar8 == (void *)0x0) {
                          plVar12 = (long *)FUN_00841250();
                          psVar24 = (short *)*plVar12;
                          psVar30 = (short *)plVar12[1];
                          if ((ulong)((long)psVar30 - (long)psVar24) < 2) {
                            return (undefined8 *)0x0;
                          }
                          if (*psVar24 == 0x5172) {
                            lVar21 = plVar12[2];
                            lVar28 = plVar12[3];
                            psVar24 = psVar24 + 1;
                            plVar39 = plVar12 + 5;
                            *plVar12 = (long)psVar24;
                            while ((psVar24 == psVar30 || ((char)*psVar24 != '_'))) {
                              lVar14 = FUN_00844114(plVar12);
                              if (lVar14 == 0) {
                                return (undefined8 *)0x0;
                              }
                              plVar27 = (long *)plVar12[3];
                              if (plVar27 == (long *)plVar12[4]) {
                                plVar38 = (long *)plVar12[2];
                                sVar13 = (long)plVar27 - (long)plVar38;
                                if (plVar38 == plVar39) {
                                  pvVar41 = malloc(sVar13 * 2);
                                  if (pvVar41 == (void *)0x0) goto LAB_0084c2cc;
                                  if (plVar27 != plVar39) {
                                    memcpy(pvVar41,plVar39,sVar13);
                                  }
                                  plVar12[2] = (long)pvVar41;
                                }
                                else {
                                  pvVar41 = realloc(plVar38,sVar13 * 2);
                                  plVar12[2] = (long)pvVar41;
                                  if (pvVar41 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                                    abort();
                                  }
                                }
                                plVar27 = (long *)((long)pvVar41 + sVar13);
                                plVar12[4] = (long)((long)pvVar41 + ((long)sVar13 >> 2) * 8);
                              }
                              plVar12[3] = (long)(plVar27 + 1);
                              *plVar27 = lVar14;
                              psVar30 = (short *)plVar12[1];
                              psVar24 = (short *)*plVar12;
                            }
                            *plVar12 = (long)((long)psVar24 + 1);
                            auVar47 = FUN_00846228(plVar12,lVar28 - lVar21 >> 3);
                            psVar24 = (short *)*plVar12;
                            if (psVar24 == (short *)plVar12[1]) {
                              return (undefined8 *)0x0;
                            }
                          }
                          else {
                            if (*psVar24 != 0x7172) {
                              return (undefined8 *)0x0;
                            }
                            auVar47 = ZEXT816(0);
                            psVar24 = psVar24 + 1;
                            *plVar12 = (long)psVar24;
                            if (psVar24 == psVar30) {
                              return (undefined8 *)0x0;
                            }
                          }
                          lVar21 = plVar12[2];
                          lVar28 = plVar12[3];
                          plVar39 = plVar12 + 5;
                          do {
                            if ((char)*psVar24 == 'X') {
                              *plVar12 = (long)((long)psVar24 + 1);
                              lVar14 = FUN_008491c4(plVar12);
                              if (lVar14 == 0) {
                                return (undefined8 *)0x0;
                              }
                              pcVar15 = (char *)*plVar12;
                              pcVar31 = (char *)plVar12[1];
                              if ((pcVar15 == pcVar31) || (*pcVar15 != 'N')) {
                                uVar40 = 0;
                                if (pcVar15 != pcVar31) goto LAB_0084c088;
LAB_0084c0b4:
                                lVar29 = 0;
                              }
                              else {
                                pcVar15 = pcVar15 + 1;
                                uVar40 = 1;
                                *plVar12 = (long)pcVar15;
                                if (pcVar15 == pcVar31) goto LAB_0084c0b4;
LAB_0084c088:
                                if (*pcVar15 != 'R') goto LAB_0084c0b4;
                                *plVar12 = (long)(pcVar15 + 1);
                                lVar29 = FUN_00845654(plVar12,0);
                                if (lVar29 == 0) {
                                  return (undefined8 *)0x0;
                                }
                              }
                              pvVar41 = (void *)plVar12[0x266];
                              lVar26 = *(long *)((long)pvVar41 + 8);
                              puVar9 = pvVar41;
                              if (lVar26 - 0xfc0U < 0xfffffffffffff00f || lVar26 == -0x31) {
                                puVar9 = malloc(0x1000);
                                if (puVar9 == (void *)0x0) goto LAB_0084c2c8;
                                lVar26 = 0;
                                *puVar9 = pvVar41;
                                puVar9[1] = 0;
                                plVar12[0x266] = (long)puVar9;
                              }
                              *(long *)((long)puVar9 + 8) = lVar26 + 0x30;
                              puVar8 = (undefined8 *)((long)puVar9 + lVar26 + 0x10);
                              *puVar8 = &PTR_LAB_00874ab0;
                              *(undefined1 *)((long)puVar9 + lVar26 + 0x18) = 0x54;
                              *(long *)((long)puVar9 + lVar26 + 0x20) = lVar14;
                              *(undefined1 *)((long)puVar9 + lVar26 + 0x28) = uVar40;
                              *(ushort *)((long)puVar9 + lVar26 + 0x19) =
                                   *(ushort *)((long)puVar9 + lVar26 + 0x19) & 0xf000 | 0x540;
                              *(long *)((long)puVar9 + lVar26 + 0x30) = lVar29;
                            }
                            else {
                              if ((char)*psVar24 == 'T') {
                                *plVar12 = (long)((long)psVar24 + 1);
                                lVar14 = FUN_00844114(plVar12);
                                if (lVar14 == 0) {
                                  return (undefined8 *)0x0;
                                }
                                pvVar41 = (void *)plVar12[0x266];
                                lVar29 = *(long *)((long)pvVar41 + 8);
                                puVar8 = pvVar41;
                                if (lVar29 - 0xfd0U < 0xfffffffffffff00f || lVar29 == -0x21) {
                                  puVar8 = malloc(0x1000);
                                  if (puVar8 == (void *)0x0) goto LAB_0084c2c8;
                                  lVar29 = 0;
                                  *puVar8 = pvVar41;
                                  puVar8[1] = 0;
                                  plVar12[0x266] = (long)puVar8;
                                }
                                lVar26 = (long)puVar8 + lVar29;
                                ppuVar25 = &PTR_LAB_00874b20;
                                *(long *)((long)puVar8 + 8) = lVar29 + 0x20;
                                uVar40 = 0x55;
                              }
                              else {
                                if ((char)*psVar24 != 'Q') {
                                  return (undefined8 *)0x0;
                                }
                                *plVar12 = (long)((long)psVar24 + 1);
                                lVar14 = FUN_008491c4(plVar12);
                                if (lVar14 == 0) {
                                  return (undefined8 *)0x0;
                                }
                                pvVar41 = (void *)plVar12[0x266];
                                lVar29 = *(long *)((long)pvVar41 + 8);
                                puVar8 = pvVar41;
                                if (lVar29 - 0xfd0U < 0xfffffffffffff00f || lVar29 == -0x21) {
                                  puVar8 = malloc(0x1000);
                                  if (puVar8 == (void *)0x0) goto LAB_0084c2c8;
                                  lVar29 = 0;
                                  *puVar8 = pvVar41;
                                  puVar8[1] = 0;
                                  plVar12[0x266] = (long)puVar8;
                                }
                                lVar26 = (long)puVar8 + lVar29;
                                ppuVar25 = &PTR_LAB_00874b90;
                                *(long *)((long)puVar8 + 8) = lVar29 + 0x20;
                                uVar40 = 0x56;
                              }
                              puVar8 = (undefined8 *)(lVar26 + 0x10);
                              *puVar8 = ppuVar25;
                              *(undefined1 *)(lVar26 + 0x18) = uVar40;
                              *(ushort *)(lVar26 + 0x19) =
                                   *(ushort *)(lVar26 + 0x19) & 0xf000 | 0x540;
                              *(long *)(lVar26 + 0x20) = lVar14;
                            }
                            plVar27 = (long *)plVar12[3];
                            if (plVar27 == (long *)plVar12[4]) {
                              plVar38 = (long *)plVar12[2];
                              sVar13 = (long)plVar27 - (long)plVar38;
                              if (plVar38 == plVar39) {
                                pvVar41 = malloc(sVar13 * 2);
                                if (pvVar41 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                                  abort();
                                }
                                if (plVar27 != plVar39) {
                                  memcpy(pvVar41,plVar39,sVar13);
                                }
                                plVar12[2] = (long)pvVar41;
                              }
                              else {
                                pvVar41 = realloc(plVar38,sVar13 * 2);
                                plVar12[2] = (long)pvVar41;
                                if (pvVar41 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                                  abort();
                                }
                              }
                              plVar27 = (long *)((long)pvVar41 + sVar13);
                              plVar12[4] = (long)((long)pvVar41 + ((long)sVar13 >> 2) * 8);
                            }
                            plVar12[3] = (long)(plVar27 + 1);
                            *plVar27 = (long)puVar8;
                            psVar24 = (short *)*plVar12;
                            if ((psVar24 != (short *)plVar12[1]) && ((char)*psVar24 == 'E')) {
                              *plVar12 = (long)((long)psVar24 + 1);
                              auVar48 = FUN_00846228(plVar12,lVar28 - lVar21 >> 3);
                              pvVar41 = (void *)plVar12[0x266];
                              lVar21 = *(long *)((long)pvVar41 + 8);
                              puVar8 = pvVar41;
                              if (lVar21 - 0xfc0U < 0xfffffffffffff00f || lVar21 == -0x31) {
                                puVar8 = malloc(0x1000);
                                if (puVar8 == (void *)0x0) {
LAB_0084c2c8:
                                  FUN_00841250();
LAB_0084c2cc:
                    /* WARNING: Subroutine does not return */
                                  abort();
                                }
                                lVar21 = 0;
                                *puVar8 = pvVar41;
                                puVar8[1] = 0;
                                plVar12[0x266] = (long)puVar8;
                              }
                              *(long *)((long)puVar8 + 8) = lVar21 + 0x30;
                              puVar9 = (undefined8 *)((long)puVar8 + lVar21 + 0x10);
                              *puVar9 = &PTR_LAB_00874c00;
                              *(undefined1 *)((long)puVar8 + lVar21 + 0x18) = 0x53;
                              *(undefined1 (*) [16])((long)puVar8 + lVar21 + 0x30) = auVar48;
                              *(undefined1 (*) [16])((long)puVar8 + lVar21 + 0x20) = auVar47;
                              *(ushort *)((long)puVar8 + lVar21 + 0x19) =
                                   *(ushort *)((long)puVar8 + lVar21 + 0x19) & 0xf000 | 0x540;
                              return puVar9;
                            }
                            if (psVar24 == (short *)plVar12[1]) {
                              return (undefined8 *)0x0;
                            }
                          } while( true );
                        }
                        lVar21 = 0;
                        *puVar8 = pvVar41;
                        puVar8[1] = 0;
                        *(undefined8 **)(auVar47._0_8_ + 0x1330) = puVar8;
                      }
                      *(long *)((long)puVar8 + 8) = lVar21 + 0x40;
                      puVar9 = (undefined8 *)((long)puVar8 + lVar21 + 0x10);
                      *puVar9 = &PTR_LAB_00874030;
                      uVar3 = *puVar17;
                      *(undefined1 *)((long)puVar8 + lVar21 + 0x18) = 0x3c;
                      uVar32 = *auVar47._8_8_;
                      *(undefined8 *)((long)puVar8 + lVar21 + 0x38) = 0;
                      *(undefined8 *)((long)puVar8 + lVar21 + 0x40) = 0;
                      *(char **)((long)puVar8 + lVar21 + 0x20) = "noexcept ";
                      *(undefined8 *)((long)puVar8 + lVar21 + 0x28) = 9;
                      *(undefined8 *)((long)puVar8 + lVar21 + 0x30) = uVar32;
                      *(ushort *)((long)puVar8 + lVar21 + 0x19) =
                           *(ushort *)((long)puVar8 + lVar21 + 0x19) & 0xf000 | uVar3 & 0x3f | 0x540
                      ;
                      return puVar9;
                    }
                    lVar29 = 0;
                    *puVar8 = pvVar41;
                    puVar8[1] = 0;
                    plVar12[0x266] = (long)puVar8;
                  }
                  *(long *)((long)puVar8 + 8) = lVar29 + 0x30;
                  puVar9 = (undefined8 *)((long)puVar8 + lVar29 + 0x10);
                  *puVar9 = &PTR_LAB_00874a40;
                  *(undefined1 *)((long)puVar8 + lVar29 + 0x18) = 0x45;
                  *(long *)((long)puVar8 + lVar29 + 0x20) = lVar21;
                  *(long *)((long)puVar8 + lVar29 + 0x28) = lVar28;
                  *(byte **)((long)puVar8 + lVar29 + 0x30) = pbVar36;
                  *(long *)((long)puVar8 + lVar29 + 0x38) = lVar14;
                  *(ushort *)((long)puVar8 + lVar29 + 0x19) =
                       *(ushort *)((long)puVar8 + lVar29 + 0x19) & 0xf000 | 0x542;
                  return puVar9;
                }
                lVar21 = 0;
                *puVar8 = pvVar41;
                puVar8[1] = 0;
                *(undefined8 **)(auVar47._0_8_ + 0x1330) = puVar8;
              }
              *(long *)((long)puVar8 + 8) = lVar21 + 0x30;
              puVar9 = (undefined8 *)((long)puVar8 + lVar21 + 0x10);
              *puVar9 = &PTR_LAB_008749d0;
              *(undefined1 *)((long)puVar8 + lVar21 + 0x18) = 0x46;
              uVar34 = auVar47._8_8_[1];
              uVar32 = *auVar47._8_8_;
              *(undefined8 *)((long)puVar8 + lVar21 + 0x20) = 0;
              *(ushort *)((long)puVar8 + lVar21 + 0x19) =
                   *(ushort *)((long)puVar8 + lVar21 + 0x19) & 0xf000 | 0x540;
              *(undefined8 *)((long)puVar8 + lVar21 + 0x30) = uVar34;
              *(undefined8 *)((long)puVar8 + lVar21 + 0x28) = uVar32;
              return puVar9;
            }
            lVar29 = 0;
            *puVar8 = pvVar41;
            puVar8[1] = 0;
            plVar12[0x266] = (long)puVar8;
          }
          *(long *)((long)puVar8 + 8) = lVar29 + 0x30;
          puVar9 = (undefined8 *)((long)puVar8 + lVar29 + 0x10);
          *puVar9 = &PTR_LAB_00874960;
          uVar3 = *(ushort *)((long)puVar8 + lVar29 + 0x19);
          *(undefined1 *)((long)puVar8 + lVar29 + 0x18) = 0x52;
          *(long *)((long)puVar8 + lVar29 + 0x20) = lVar21;
          *(long *)((long)puVar8 + lVar29 + 0x28) = lVar28;
          *(long *)((long)puVar8 + lVar29 + 0x30) = lVar14;
        }
        else {
          if (cVar20 == 'x') {
            *plVar12 = (long)(pcVar15 + 2);
            lVar21 = FUN_008491c4();
            if (lVar21 == 0) {
              return (undefined8 *)0x0;
            }
            lVar28 = FUN_0084b8d4(plVar12);
            if (lVar28 == 0) {
              return (undefined8 *)0x0;
            }
            pvVar41 = (void *)plVar12[0x266];
            lVar14 = *(long *)((long)pvVar41 + 8);
            puVar8 = pvVar41;
            if (lVar14 - 0xfc0U < 0xfffffffffffff00f || lVar14 == -0x31) {
              puVar8 = malloc(0x1000);
              if (puVar8 == (void *)0x0) goto LAB_0084bb38;
              lVar14 = 0;
              *puVar8 = pvVar41;
              puVar8[1] = 0;
              plVar12[0x266] = (long)puVar8;
            }
            *(long *)((long)puVar8 + 8) = lVar14 + 0x30;
            puVar9 = (undefined8 *)((long)puVar8 + lVar14 + 0x10);
            *puVar9 = &PTR_LAB_008748f0;
            *(undefined1 *)((long)puVar8 + lVar14 + 0x18) = 0x51;
            *(long *)((long)puVar8 + lVar14 + 0x20) = lVar21;
            *(long *)((long)puVar8 + lVar14 + 0x28) = lVar28;
            *(ushort *)((long)puVar8 + lVar14 + 0x19) =
                 *(ushort *)((long)puVar8 + lVar14 + 0x19) & 0xf000 | 0x540;
            *(undefined1 *)((long)puVar8 + lVar14 + 0x30) = 1;
            return puVar9;
          }
          if (cVar20 != 'i') goto LAB_0084b9c0;
          *plVar12 = (long)(pcVar15 + 2);
          lVar21 = FUN_008473f8();
          if (lVar21 == 0) {
            return (undefined8 *)0x0;
          }
          lVar28 = FUN_0084b8d4(plVar12);
          if (lVar28 == 0) {
            return (undefined8 *)0x0;
          }
          pvVar41 = (void *)plVar12[0x266];
          lVar14 = *(long *)((long)pvVar41 + 8);
          puVar8 = pvVar41;
          if (lVar14 - 0xfc0U < 0xfffffffffffff00f || lVar14 == -0x31) {
            puVar8 = malloc(0x1000);
            if (puVar8 == (void *)0x0) goto LAB_0084bb38;
            lVar14 = 0;
            *puVar8 = pvVar41;
            puVar8[1] = 0;
            plVar12[0x266] = (long)puVar8;
          }
          *(long *)((long)puVar8 + 8) = lVar14 + 0x30;
          puVar9 = (undefined8 *)((long)puVar8 + lVar14 + 0x10);
          *puVar9 = &PTR_LAB_008748f0;
          uVar3 = *(ushort *)((long)puVar8 + lVar14 + 0x19);
          *(undefined1 *)((long)puVar8 + lVar14 + 0x18) = 0x51;
          *(long *)((long)puVar8 + lVar14 + 0x20) = lVar21;
          *(long *)((long)puVar8 + lVar14 + 0x28) = lVar28;
          *(undefined1 *)((long)puVar8 + lVar14 + 0x30) = 0;
        }
        *(ushort *)((long)puVar9 + 9) = uVar3 & 0xf000 | 0x540;
        return puVar9;
      }
      lVar21 = 0;
      *puVar8 = puVar42;
      puVar8[1] = 0;
      *(undefined8 **)(puStack_108 + 0x998) = puVar8;
    }
    puVar8[1] = lVar21 + 0x20;
    puVar9 = (undefined8 *)((long)puVar8 + lVar21 + 0x10);
    *puVar9 = &PTR_LAB_008741f0;
    *(undefined1 *)((long)puVar8 + lVar21 + 0x18) = 0x4f;
    *(ushort *)((long)puVar8 + lVar21 + 0x19) =
         *(ushort *)((long)puVar8 + lVar21 + 0x19) & 0xf000 | 0x540;
    uVar32 = 0x10;
code_r0x0084b218:
    puVar9[2] = psVar24 + 1;
    puVar9[3] = uVar32;
    return puVar9;
  case 'e':
    psVar22 = psVar24 + 1;
    *(short **)puVar10 = psVar22;
    if ((ulong)((long)psVar30 - (long)psVar22) < 0x21) {
      return (undefined8 *)0x0;
    }
    lVar21 = 0;
    psVar1 = psVar24 + 0x11;
    do {
      if (9 < *(byte *)((long)psVar22 + lVar21) - 0x30 &&
          5 < *(byte *)((long)psVar22 + lVar21) - 0x61) {
        return (undefined8 *)0x0;
      }
      lVar21 = lVar21 + 1;
    } while (lVar21 != 0x20);
    *(short **)puVar10 = psVar1;
    if (psVar1 == psVar30) {
      return (undefined8 *)0x0;
    }
    if ((char)*psVar1 != 'E') {
      return (undefined8 *)0x0;
    }
    puVar42 = *(undefined8 **)(puVar10 + 0x998);
    *(char **)puVar10 = (char *)((long)psVar24 + 0x23);
    lVar21 = puVar42[1];
    puVar8 = puVar42;
    if (lVar21 - 0xfd0U < 0xfffffffffffff00f || lVar21 == -0x21) {
      puVar8 = malloc(0x1000);
      puVar37 = puVar10;
      if (puVar8 == (undefined8 *)0x0) goto code_r0x0084b514;
      lVar21 = 0;
      *puVar8 = puVar42;
      puVar8[1] = 0;
      *(undefined8 **)(puVar10 + 0x998) = puVar8;
    }
    puVar8[1] = lVar21 + 0x20;
    puVar9 = (undefined8 *)((long)puVar8 + lVar21 + 0x10);
    *puVar9 = &PTR_LAB_00874260;
    *(undefined1 *)((long)puVar8 + lVar21 + 0x18) = 0x50;
    *(ushort *)((long)puVar8 + lVar21 + 0x19) =
         *(ushort *)((long)puVar8 + lVar21 + 0x19) & 0xf000 | 0x540;
    uVar32 = 0x20;
    goto code_r0x0084b218;
  case 'f':
    *(short **)puVar10 = psVar24 + 1;
    if ((ulong)((long)psVar30 - (long)(psVar24 + 1)) < 9) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)(psVar24 + 1) - 0x30) && (5 < *(byte *)(psVar24 + 1) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)((long)psVar24 + 3) - 0x30) && (5 < *(byte *)((long)psVar24 + 3) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)(psVar24 + 2) - 0x30) && (5 < *(byte *)(psVar24 + 2) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)((long)psVar24 + 5) - 0x30) && (5 < *(byte *)((long)psVar24 + 5) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)(psVar24 + 3) - 0x30) && (5 < *(byte *)(psVar24 + 3) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)((long)psVar24 + 7) - 0x30) && (5 < *(byte *)((long)psVar24 + 7) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)(psVar24 + 4) - 0x30) && (5 < *(byte *)(psVar24 + 4) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)((long)psVar24 + 9) - 0x30) && (5 < *(byte *)((long)psVar24 + 9) - 0x61)) {
      return (undefined8 *)0x0;
    }
    psVar22 = psVar24 + 5;
    *(short **)puVar10 = psVar22;
    if (psVar22 == psVar30) {
      return (undefined8 *)0x0;
    }
    if ((char)*psVar22 != 'E') {
      return (undefined8 *)0x0;
    }
    puVar42 = *(undefined8 **)(puVar10 + 0x998);
    *(char **)puVar10 = (char *)((long)psVar24 + 0xb);
    lVar21 = puVar42[1];
    puVar8 = puVar42;
    if (lVar21 - 0xfd0U < 0xfffffffffffff00f || lVar21 == -0x21) {
      puStack_108 = puVar10;
      puVar8 = malloc(0x1000);
      if (puVar8 == (void *)0x0) goto code_r0x0084b514;
      lVar21 = 0;
      *puVar8 = puVar42;
      puVar8[1] = 0;
      *(undefined8 **)(puStack_108 + 0x998) = puVar8;
    }
    puVar8[1] = lVar21 + 0x20;
    puVar9 = (undefined8 *)((long)puVar8 + lVar21 + 0x10);
    *puVar9 = &PTR_LAB_00874180;
    *(undefined1 *)((long)puVar8 + lVar21 + 0x18) = 0x4e;
    *(ushort *)((long)puVar8 + lVar21 + 0x19) =
         *(ushort *)((long)puVar8 + lVar21 + 0x19) & 0xf000 | 0x540;
    uVar32 = 8;
    goto code_r0x0084b218;
  case 'h':
    pcVar15 = "unsigned char";
    puVar18 = (ushort *)0xd;
    break;
  case 'i':
    pcVar15 = &DAT_0014dbe6;
    puVar18 = (ushort *)0x0;
    break;
  case 'j':
    pcVar15 = &UNK_0015925c;
    goto code_r0x0084b128;
  case 'l':
    pcVar15 = &DAT_0014ffb0;
code_r0x0084b128:
    puVar18 = (ushort *)0x1;
    break;
  case 'm':
    pcVar15 = &UNK_00158813;
    puVar18 = (ushort *)0x2;
    break;
  case 'n':
    pcVar15 = "__int128";
    puVar18 = (ushort *)&DAT_00000008;
    break;
  case 'o':
    pcVar15 = "unsigned __int128";
    puVar18 = (ushort *)0x11;
    break;
  case 's':
    pcVar15 = "short";
    puVar18 = (ushort *)0x5;
    break;
  case 't':
    pcVar15 = "unsigned short";
    puVar18 = (ushort *)0xe;
    break;
  case 'w':
    pcVar15 = &UNK_0014ad20;
    puVar18 = (ushort *)0x7;
    break;
  case 'x':
    pcVar15 = &DAT_0014ffb2;
    puVar18 = (ushort *)0x2;
    break;
  case 'y':
    pcVar15 = &UNK_0015482e;
    puVar18 = (ushort *)0x3;
  }
  *(short **)puVar10 = psVar24 + 1;
  ppbVar5 = &local_100;
  ppbVar43 = &local_100;
  lStack_f8 = 0x84ab98;
  local_100 = (byte *)&local_c0;
  local_f0 = puVar42;
  local_d8 = puVar37;
  auStack_e8 = auVar48;
  auVar47 = FUN_00843fd4(puVar10,1);
  puVar42 = auVar47._8_8_;
  if (((puVar42 == (undefined8 *)0x0) ||
      (pcVar31 = *(char **)puVar10, pcVar31 == *(char **)(puVar10 + 4))) || (*pcVar31 != 'E')) {
    return (undefined8 *)0x0;
  }
  pvVar41 = *(void **)(puVar10 + 0x998);
  auVar48._8_8_ = pvVar41;
  auVar48._0_8_ = auVar47._0_8_;
  *(char **)puVar10 = pcVar31 + 1;
  lVar21 = *(long *)((long)pvVar41 + 8);
  puVar8 = pvVar41;
  if (0xfffffffffffff00e < lVar21 - 0xfc0U && lVar21 != -0x31) {
LAB_0084f710:
    *(long *)((long)puVar8 + 8) = lVar21 + 0x30;
    puVar9 = (undefined8 *)((long)puVar8 + lVar21 + 0x10);
    *puVar9 = &PTR_LAB_008740a0;
    *(undefined1 *)((long)puVar8 + lVar21 + 0x18) = 0x4d;
    *(undefined1 (*) [16])((long)puVar8 + lVar21 + 0x30) = auVar47;
    *(char **)((long)puVar8 + lVar21 + 0x20) = pcVar15;
    *(ushort **)((long)puVar8 + lVar21 + 0x28) = puVar18;
    *(ushort *)((long)puVar8 + lVar21 + 0x19) =
         *(ushort *)((long)puVar8 + lVar21 + 0x19) & 0xf000 | 0x540;
    return puVar9;
  }
  puVar8 = malloc(0x1000);
  if (puVar8 != (void *)0x0) {
    lVar21 = 0;
    *puVar8 = pvVar41;
    puVar8[1] = 0;
    *(undefined8 **)(puVar10 + 0x998) = puVar8;
    goto LAB_0084f710;
  }
  puVar45 = &LAB_0084f774;
  auVar47 = FUN_00841250();
  puVar16 = (ushort *)pcVar15;
  puVar37 = puVar10;
code_r0x0084f778:
  puVar6 = (undefined1 *)((long)ppbVar5 + -0x30);
  *(byte ***)((long)ppbVar5 + -0x30) = ppbVar43;
  *(undefined1 **)((long)ppbVar5 + -0x28) = puVar45;
  *(ushort **)((long)ppbVar5 + -0x20) = puVar37;
  *(ushort **)((long)ppbVar5 + -0x10) = puVar16;
  *(ushort **)((long)ppbVar5 + -8) = puVar18;
  puVar37 = *(ushort **)(auVar47._0_8_ + 0x1330);
  lVar21 = *(long *)(puVar37 + 4);
  puVar10 = puVar37;
  if (0xfffffffffffff00e < lVar21 - 0xfe0U && lVar21 != -0x11) {
LAB_0084f7c0:
    iVar2 = *auVar47._8_8_;
    *(long *)(puVar10 + 4) = lVar21 + 0x10;
    puVar8 = (undefined8 *)(lVar21 + 0x10 + (long)puVar10);
    *(undefined1 *)(puVar8 + 1) = 0x49;
    *puVar8 = &PTR_LAB_00874110;
    *(ushort *)((long)puVar8 + 9) = *(ushort *)((long)puVar8 + 9) & 0xf000 | 0x540;
    *(bool *)((long)puVar8 + 0xb) = iVar2 != 0;
    return puVar8;
  }
  puVar10 = malloc(0x1000);
  if (puVar10 != (ushort *)0x0) {
    lVar21 = 0;
    *(ushort **)puVar10 = puVar37;
    puVar10[4] = 0;
    puVar10[5] = 0;
    puVar10[6] = 0;
    puVar10[7] = 0;
    *(ushort **)(auVar47._0_8_ + 0x1330) = puVar10;
    goto LAB_0084f7c0;
  }
  puVar46 = &LAB_0084f81c;
  auVar49 = FUN_00841250();
  ppbVar43 = (byte **)((long)ppbVar5 + -0x30);
code_r0x0084f820:
  ppuVar7 = (undefined1 **)(puVar6 + -0x30);
  ppuVar44 = (undefined1 **)(puVar6 + -0x30);
  *(byte ***)(puVar6 + -0x30) = ppbVar43;
  *(undefined **)(puVar6 + -0x28) = puVar46;
  *(ushort **)(puVar6 + -0x20) = puVar37;
  *(undefined1 (*) [16])(puVar6 + -0x10) = auVar47;
  puVar37 = *(ushort **)(auVar49._0_8_ + 0x1330);
  lVar21 = *(long *)(puVar37 + 4);
  puVar10 = puVar37;
  if (0xfffffffffffff00e < lVar21 - 0xfd0U && lVar21 != -0x21) {
LAB_0084f868:
    *(long *)(puVar10 + 4) = lVar21 + 0x20;
    puVar8 = (undefined8 *)((long)puVar10 + lVar21 + 0x10);
    *puVar8 = &PTR_LAB_008742d0;
    *(undefined1 *)((long)puVar10 + lVar21 + 0x18) = 0x4a;
    uVar32 = *auVar49._8_8_;
    *(ushort *)((long)puVar10 + lVar21 + 0x19) =
         *(ushort *)((long)puVar10 + lVar21 + 0x19) & 0xf000 | 0x540;
    *(undefined8 *)((long)puVar10 + lVar21 + 0x20) = uVar32;
    return puVar8;
  }
  puVar10 = malloc(0x1000);
  if (puVar10 != (ushort *)0x0) {
    lVar21 = 0;
    *(ushort **)puVar10 = puVar37;
    puVar10[4] = 0;
    puVar10[5] = 0;
    puVar10[6] = 0;
    puVar10[7] = 0;
    *(ushort **)(auVar49._0_8_ + 0x1330) = puVar10;
    goto LAB_0084f868;
  }
  puVar45 = &LAB_0084f8bc;
  auVar50 = FUN_00841250();
  auVar4 = auStack_e8;
code_r0x0084f8c0:
  auStack_e8._8_8_ = auVar4._8_8_;
  auStack_e8._0_8_ = auVar4._0_8_;
  *(undefined1 ***)((long)ppuVar7 + -0x30) = ppuVar44;
  *(undefined1 **)((long)ppuVar7 + -0x28) = puVar45;
  *(ushort **)((long)ppuVar7 + -0x20) = puVar37;
  *(undefined1 (*) [16])((long)ppuVar7 + -0x10) = auVar49;
  pvVar41 = *(void **)(auVar50._0_8_ + 0x1330);
  lVar21 = *(long *)((long)pvVar41 + 8);
  puVar8 = pvVar41;
  if (0xfffffffffffff00e < lVar21 - 0xfd0U && lVar21 != -0x21) {
LAB_0084f908:
    *(long *)((long)puVar8 + 8) = lVar21 + 0x20;
    sVar13 = strlen(auVar50._8_8_);
    puVar9 = (undefined8 *)((long)puVar8 + lVar21 + 0x10);
    *puVar9 = &PTR_LAB_00873630;
    *(undefined1 *)((long)puVar8 + lVar21 + 0x18) = 8;
    *(char **)((long)puVar8 + lVar21 + 0x20) = auVar50._8_8_;
    *(size_t *)((long)puVar8 + lVar21 + 0x28) = sVar13;
    *(ushort *)((long)puVar8 + lVar21 + 0x19) =
         *(ushort *)((long)puVar8 + lVar21 + 0x19) & 0xf000 | 0x540;
    return puVar9;
  }
  puVar8 = malloc(0x1000);
  if (puVar8 != (void *)0x0) {
    lVar21 = 0;
    *puVar8 = pvVar41;
    puVar8[1] = 0;
    *(undefined8 **)(auVar50._0_8_ + 0x1330) = puVar8;
    goto LAB_0084f908;
  }
  auVar47 = FUN_00841250();
  plVar12 = auVar47._0_8_;
  *(undefined1 **)((long)ppuVar7 + -0x90) = (undefined1 *)((long)ppuVar7 + -0x30);
  *(code **)((long)ppuVar7 + -0x88) = FUN_0084f968;
  *(undefined8 *)((long)ppuVar7 + -0x80) = unaff_x28;
  *(undefined8 *)((long)ppuVar7 + -0x78) = unaff_x27;
  *(undefined8 *)((long)ppuVar7 + -0x70) = unaff_x26;
  *(undefined8 *)((long)ppuVar7 + -0x68) = unaff_x25;
  *(undefined8 **)((long)ppuVar7 + -0x60) = puVar42;
  *(undefined1 (*) [16])((long)ppuVar7 + -0x58) = auVar48;
  *(void **)((long)ppuVar7 + -0x48) = pvVar41;
  *(undefined1 (*) [16])((long)ppuVar7 + -0x40) = auVar50;
  if (auVar47._8_8_ != 0) {
    plVar12[0x54] = plVar12[0x53];
  }
  psVar24 = (short *)*plVar12;
  pbVar23 = (byte *)plVar12[1];
  if ((ulong)((long)pbVar23 - (long)psVar24) < 2) {
    return (undefined8 *)0x0;
  }
  if (*psVar24 == 0x7455) {
    pbVar36 = (byte *)(psVar24 + 1);
    *plVar12 = (long)pbVar36;
    if (pbVar23 == pbVar36) {
      return (undefined8 *)0x0;
    }
    if (*pbVar36 - 0x3a < 0xfffffff6) {
      pbVar35 = (byte *)0x0;
      lVar21 = 0;
    }
    else {
      pbVar35 = (byte *)(psVar24 + 1);
      pbVar33 = pbVar36;
      do {
        if (*pbVar33 - 0x3a < 0xfffffff6) goto LAB_0084fbcc;
        pbVar33 = pbVar33 + 1;
        pbVar35 = pbVar35 + 1;
        *plVar12 = (long)pbVar33;
      } while (pbVar33 != pbVar23);
      pbVar35 = pbVar23;
      pbVar33 = pbVar23;
LAB_0084fbcc:
      lVar21 = (long)pbVar35 - (long)pbVar36;
      pbVar35 = pbVar36;
      pbVar36 = pbVar33;
    }
    if (pbVar36 == pbVar23) {
      return (undefined8 *)0x0;
    }
    if (*pbVar36 != 0x5f) {
      return (undefined8 *)0x0;
    }
    pvVar41 = (void *)plVar12[0x266];
    *plVar12 = (long)(pbVar36 + 1);
    lVar28 = *(long *)((long)pvVar41 + 8);
    puVar8 = pvVar41;
    if (0xfffffffffffff00e < lVar28 - 0xfd0U && lVar28 != -0x21) {
LAB_0084fc24:
      *(long *)((long)puVar8 + 8) = lVar28 + 0x20;
      puVar9 = (undefined8 *)((long)puVar8 + lVar28 + 0x10);
      *puVar9 = &PTR_LAB_00874340;
      *(byte **)((long)puVar8 + lVar28 + 0x20) = pbVar35;
      *(long *)((long)puVar8 + lVar28 + 0x28) = lVar21;
      *(undefined1 *)((long)puVar8 + lVar28 + 0x18) = 0x33;
      *(ushort *)((long)puVar8 + lVar28 + 0x19) =
           *(ushort *)((long)puVar8 + lVar28 + 0x19) & 0xf000 | 0x540;
      return puVar9;
    }
    puVar8 = malloc(0x1000);
    if (puVar8 != (void *)0x0) {
      lVar28 = 0;
      *puVar8 = pvVar41;
      puVar8[1] = 0;
      plVar12[0x266] = (long)puVar8;
      goto LAB_0084fc24;
    }
  }
  else {
    if (*psVar24 == 0x6c55) {
      plVar39 = (long *)plVar12[0x54];
      plVar38 = (long *)plVar12[0x53];
      *plVar12 = (long)(psVar24 + 1);
      sVar13 = (long)plVar39 - (long)plVar38;
      *(long *)((long)ppuVar7 + -0x148) = plVar12[0x62];
      puVar45 = (undefined1 *)((long)ppuVar7 + -0xd8);
      *(undefined1 **)((long)ppuVar7 + -0xe0) = (undefined1 *)((long)ppuVar7 + -0x98);
      plVar12[0x62] = (long)sVar13 >> 3;
      *(long **)((long)ppuVar7 + -0x100) = plVar12;
      *(long *)((long)ppuVar7 + -0xf8) = (long)sVar13 >> 3;
      plVar27 = (long *)plVar12[0x55];
      *(undefined1 **)((long)ppuVar7 + -0xf0) = puVar45;
      *(undefined1 **)((long)ppuVar7 + -0xe8) = puVar45;
      *(undefined8 *)((long)ppuVar7 + -0xd0) = 0;
      *(undefined8 *)((long)ppuVar7 + -0xd8) = 0;
      *(undefined8 *)((long)ppuVar7 + -0xc0) = 0;
      *(undefined8 *)((long)ppuVar7 + -200) = 0;
      *(undefined8 *)((long)ppuVar7 + -0xb0) = 0;
      *(undefined8 *)((long)ppuVar7 + -0xb8) = 0;
      *(undefined8 *)((long)ppuVar7 + -0xa0) = 0;
      *(undefined8 *)((long)ppuVar7 + -0xa8) = 0;
      if (plVar39 == plVar27) {
        if (plVar38 == plVar12 + 0x56) {
          pvVar41 = malloc(sVar13 * 2);
          if (pvVar41 == (void *)0x0) goto LAB_008500a8;
          if (plVar39 != plVar38) {
            memmove(pvVar41,plVar38,sVar13);
          }
          plVar12[0x53] = (long)pvVar41;
        }
        else {
          pvVar41 = realloc(plVar38,sVar13 * 2);
          plVar12[0x53] = (long)pvVar41;
          if (pvVar41 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        plVar39 = (long *)((long)pvVar41 + sVar13);
        plVar12[0x54] = (long)plVar39;
        plVar12[0x55] = (long)((long)pvVar41 + ((long)sVar13 >> 2) * 8);
      }
      plVar12[0x54] = (long)(plVar39 + 1);
      *plVar39 = (long)ppuVar7 + -0xf0;
      pcVar15 = (char *)*plVar12;
      lVar21 = plVar12[2];
      lVar28 = plVar12[3];
      uVar11 = plVar12[1] - (long)pcVar15;
      if (uVar11 != 0) {
        plVar39 = plVar12 + 5;
        while (*pcVar15 == 'T') {
          if (uVar11 < 2) {
            __c = 0;
          }
          else {
            __c = (uint)(byte)pcVar15[1];
          }
          pcVar15 = memchr("yptnk",__c,5);
          if ((pcVar15 == (char *)0x0) || (pcVar15 == "")) break;
          lVar14 = FUN_00850c7c(plVar12,(undefined1 *)((long)ppuVar7 + -0xf0));
          puVar8 = (undefined8 *)0x0;
          if (lVar14 == 0) goto LAB_0085000c;
          plVar27 = (long *)plVar12[3];
          if (plVar27 == (long *)plVar12[4]) {
            plVar38 = (long *)plVar12[2];
            sVar13 = (long)plVar27 - (long)plVar38;
            if (plVar38 == plVar39) {
              pvVar41 = malloc(sVar13 * 2);
              if (pvVar41 == (void *)0x0) goto LAB_00850080;
              if (plVar27 != plVar39) {
                memcpy(pvVar41,plVar39,sVar13);
              }
              plVar12[2] = (long)pvVar41;
            }
            else {
              pvVar41 = realloc(plVar38,sVar13 * 2);
              plVar12[2] = (long)pvVar41;
              if (pvVar41 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
            }
            plVar27 = (long *)((long)pvVar41 + sVar13);
            plVar12[3] = (long)plVar27;
            plVar12[4] = (long)((long)pvVar41 + ((long)sVar13 >> 2) * 8);
          }
          plVar12[3] = (long)(plVar27 + 1);
          *plVar27 = lVar14;
          pcVar15 = (char *)*plVar12;
          uVar11 = plVar12[1] - (long)pcVar15;
          if (uVar11 == 0) break;
        }
      }
      lVar21 = lVar28 - lVar21 >> 3;
      auVar47 = FUN_00846228(plVar12,lVar21);
      *(undefined1 (*) [16])((long)ppuVar7 + -0x110) = auVar47;
      if (auVar47._8_8_ == 0) {
        if (plVar12[0x54] == plVar12[0x53]) {
          FUN_0084178c("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",0x82,
                       "Popping empty vector!");
          goto LAB_008500a4;
        }
        plVar12[0x54] = plVar12[0x54] + -8;
      }
      pcVar15 = (char *)*plVar12;
      pcVar31 = (char *)plVar12[1];
      *(undefined8 *)((long)ppuVar7 + -0x118) = 0;
      if (pcVar15 == pcVar31) {
LAB_0084fe44:
        plVar39 = plVar12 + 5;
        do {
          lVar28 = FUN_00844114(plVar12);
          puVar8 = (undefined8 *)0x0;
          if (lVar28 == 0) goto LAB_0085000c;
          plVar27 = (long *)plVar12[3];
          if (plVar27 == (long *)plVar12[4]) {
            plVar38 = (long *)plVar12[2];
            sVar13 = (long)plVar27 - (long)plVar38;
            if (plVar38 == plVar39) {
              pvVar41 = malloc(sVar13 * 2);
              if (pvVar41 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              if (plVar27 != plVar39) {
                memcpy(pvVar41,plVar39,sVar13);
              }
              plVar12[2] = (long)pvVar41;
            }
            else {
              pvVar41 = realloc(plVar38,sVar13 * 2);
              plVar12[2] = (long)pvVar41;
              if (pvVar41 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
            }
            plVar27 = (long *)((long)pvVar41 + sVar13);
            plVar12[3] = (long)plVar27;
            plVar12[4] = (long)((long)pvVar41 + ((long)sVar13 >> 2) * 8);
          }
          plVar12[3] = (long)(plVar27 + 1);
          *plVar27 = lVar28;
          if ((char *)plVar12[1] == (char *)*plVar12) {
            cVar20 = '\0';
          }
          else {
            cVar20 = *(char *)*plVar12;
            if (cVar20 == 'E') break;
          }
        } while (cVar20 != 'Q');
      }
      else {
        if (*pcVar15 == 'Q') {
          uVar40 = *(undefined1 *)((long)plVar12 + 0x30a);
          *plVar12 = (long)(pcVar15 + 1);
          *(undefined1 *)((long)plVar12 + 0x30a) = 1;
          lVar28 = FUN_008491c4(plVar12);
          *(undefined1 *)((long)plVar12 + 0x30a) = uVar40;
          *(long *)((long)ppuVar7 + -0x118) = lVar28;
          puVar8 = (undefined8 *)0x0;
          if (lVar28 == 0) goto LAB_0085000c;
          pcVar15 = (char *)*plVar12;
          pcVar31 = (char *)plVar12[1];
        }
        if ((pcVar31 == pcVar15) || (*pcVar15 != 'v')) goto LAB_0084fe44;
        *plVar12 = (long)(pcVar15 + 1);
      }
      auVar47 = FUN_00846228(plVar12,lVar21);
      pbVar23 = (byte *)*plVar12;
      pbVar36 = (byte *)plVar12[1];
      *(undefined1 (*) [16])((long)ppuVar7 + -0x128) = auVar47;
      *(undefined8 *)((long)ppuVar7 + -0x130) = 0;
      if (pbVar23 != pbVar36) {
        if (*pbVar23 == 0x51) {
          uVar40 = *(undefined1 *)((long)plVar12 + 0x30a);
          *plVar12 = (long)(pbVar23 + 1);
          *(undefined1 *)((long)plVar12 + 0x30a) = 1;
          lVar21 = FUN_008491c4(plVar12);
          *(undefined1 *)((long)plVar12 + 0x30a) = uVar40;
          *(long *)((long)ppuVar7 + -0x130) = lVar21;
          puVar8 = (undefined8 *)0x0;
          if (lVar21 == 0) goto LAB_0085000c;
          pbVar23 = (byte *)*plVar12;
          pbVar36 = (byte *)plVar12[1];
        }
        if ((pbVar23 != pbVar36) && (*pbVar23 == 0x45)) {
          pbVar23 = pbVar23 + 1;
          *plVar12 = (long)pbVar23;
          if (pbVar36 != pbVar23) {
            pbVar35 = pbVar23;
            if (*pbVar23 - 0x3a < 0xfffffff6) {
              lVar21 = 0;
              pbVar23 = (byte *)0x0;
            }
            else {
              do {
                if (*pbVar35 - 0x3a < 0xfffffff6) goto LAB_0084ffbc;
                pbVar35 = pbVar35 + 1;
                *plVar12 = (long)pbVar35;
              } while (pbVar35 != pbVar36);
              pbVar35 = pbVar36;
LAB_0084ffbc:
              lVar21 = (long)pbVar35 - (long)pbVar23;
            }
            *(byte **)((long)ppuVar7 + -0x140) = pbVar23;
            *(long *)((long)ppuVar7 + -0x138) = lVar21;
            if ((pbVar35 != pbVar36) && (*pbVar35 == 0x5f)) {
              *plVar12 = (long)(pbVar35 + 1);
              puVar8 = (undefined8 *)
                       FUN_008515e8(plVar12,(undefined1 *)((long)ppuVar7 + -0x110),
                                    (undefined1 *)((long)ppuVar7 + -0x118),
                                    (undefined1 *)((long)ppuVar7 + -0x128),
                                    (undefined1 *)((long)ppuVar7 + -0x130),
                                    (undefined1 *)((long)ppuVar7 + -0x140));
              goto LAB_0085000c;
            }
          }
        }
      }
      puVar8 = (undefined8 *)0x0;
LAB_0085000c:
      lVar21 = *(long *)((long)ppuVar7 + -0x100);
      if (*(ulong *)((long)ppuVar7 + -0xf8) <=
          (ulong)(*(long *)(lVar21 + 0x2a0) - *(long *)(lVar21 + 0x298) >> 3)) {
        __ptr = *(undefined1 **)((long)ppuVar7 + -0xf0);
        *(ulong *)(lVar21 + 0x2a0) =
             *(long *)(lVar21 + 0x298) + *(ulong *)((long)ppuVar7 + -0xf8) * 8;
        if (__ptr != puVar45) {
          free(__ptr);
        }
        plVar12[0x62] = *(long *)((long)ppuVar7 + -0x148);
        return puVar8;
      }
      FUN_0084178c("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",0xa4f,
                   &DAT_0014dbe6);
LAB_00850080:
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (*psVar24 != 0x6255) {
      return (undefined8 *)0x0;
    }
    pbVar36 = (byte *)(psVar24 + 1);
    *plVar12 = (long)pbVar36;
    if (pbVar23 == pbVar36) {
      return (undefined8 *)0x0;
    }
    if (0xfffffff5 < *pbVar36 - 0x3a) {
      while (0xfffffff5 < *pbVar36 - 0x3a) {
        pbVar36 = pbVar36 + 1;
        *plVar12 = (long)pbVar36;
        if (pbVar36 == pbVar23) {
          return (undefined8 *)0x0;
        }
      }
    }
    if (pbVar36 == pbVar23) {
      return (undefined8 *)0x0;
    }
    if (*pbVar36 != 0x5f) {
      return (undefined8 *)0x0;
    }
    pvVar41 = (void *)plVar12[0x266];
    *plVar12 = (long)(pbVar36 + 1);
    lVar21 = *(long *)((long)pvVar41 + 8);
    puVar8 = pvVar41;
    if (0xfffffffffffff00e < lVar21 - 0xfd0U && lVar21 != -0x21) {
LAB_0084fa70:
      *(long *)((long)puVar8 + 8) = lVar21 + 0x20;
      puVar9 = (undefined8 *)((long)puVar8 + lVar21 + 0x10);
      *puVar9 = &PTR_LAB_00873630;
      *(undefined1 *)((long)puVar8 + lVar21 + 0x18) = 8;
      *(ushort *)((long)puVar8 + lVar21 + 0x19) =
           *(ushort *)((long)puVar8 + lVar21 + 0x19) & 0xf000 | 0x540;
      *(char **)((long)puVar8 + lVar21 + 0x20) = "\'block-literal\'";
      *(undefined8 *)((long)puVar8 + lVar21 + 0x28) = 0xf;
      return puVar9;
    }
    puVar8 = malloc(0x1000);
    if (puVar8 != (void *)0x0) {
      lVar21 = 0;
      *puVar8 = pvVar41;
      puVar8[1] = 0;
      plVar12[0x266] = (long)puVar8;
      goto LAB_0084fa70;
    }
  }
LAB_008500a4:
  FUN_00841250();
LAB_008500a8:
                    /* WARNING: Subroutine does not return */
  abort();
}

