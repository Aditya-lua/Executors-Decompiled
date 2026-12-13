// function: FUN_00845d88
// address: 0x845d88
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Possible PIC construction at 0x0084b508: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0084ac40: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0084ac44) */
/* WARNING: Type propagation algorithm not settling */

undefined8 * FUN_00845d88(long *param_1,undefined8 param_2,ushort *param_3)

{
  short *psVar1;
  ushort uVar2;
  undefined1 auVar3 [16];
  long *plVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  void *pvVar9;
  char *pcVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long *plVar14;
  long *plVar15;
  char cVar16;
  undefined **ppuVar17;
  undefined8 uVar18;
  short *psVar19;
  byte *pbVar20;
  short *psVar21;
  long lVar22;
  undefined1 uVar23;
  long lVar24;
  short *psVar25;
  char *pcVar26;
  byte *pbVar27;
  uint uVar28;
  long *unaff_x19;
  char *unaff_x20;
  undefined8 *__src;
  byte *pbVar29;
  long *unaff_x21;
  byte *pbVar30;
  long *plVar31;
  void *unaff_x22;
  size_t sVar32;
  undefined8 *puVar33;
  long *unaff_x23;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined8 unaff_x26;
  undefined8 unaff_x27;
  undefined8 unaff_x28;
  undefined1 *unaff_x29;
  undefined1 *puVar34;
  undefined1 *unaff_x30;
  undefined1 *puVar35;
  undefined *puVar36;
  undefined8 uVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  byte *pbStack_90;
  long lStack_88;
  undefined1 *puStack_80;
  code *pcStack_78;
  long *plStack_70;
  long *plStack_68;
  undefined8 *puStack_60;
  short *psStack_58;
  long lStack_50;
  undefined8 uStack_48;
  
  auVar39._8_8_ = unaff_x24;
  auVar39._0_8_ = unaff_x23;
  pbVar20 = (byte *)*param_1;
  pbVar30 = (byte *)param_1[1];
  if (pbVar30 == pbVar20) {
    uVar28 = 0;
  }
  else {
    uVar28 = (uint)*pbVar20;
  }
  uVar28 = uVar28 - 0x4a >> 1 | uVar28 << 0x1f;
  if (4 < (int)uVar28) {
    if (uVar28 == 5) {
      if ((pbVar30 != pbVar20) && (*pbVar20 == 0x54)) {
        if ((ulong)((long)pbVar30 - (long)pbVar20) < 2) {
          uVar28 = 0;
        }
        else {
          uVar28 = (uint)pbVar20[1];
        }
        pcVar10 = memchr("yptnk",uVar28,5);
        if ((pcVar10 != (char *)0x0) && (pcVar10 != "")) {
          lVar12 = FUN_00850c7c(param_1,0);
          if (lVar12 == 0) {
            return (undefined8 *)0x0;
          }
          lVar11 = FUN_00845d88(param_1);
          auVar3._8_8_ = lVar11;
          auVar3._0_8_ = lVar12;
          auVar38._8_8_ = lVar11;
          auVar38._0_8_ = lVar12;
          if (lVar11 == 0) {
            return (undefined8 *)0x0;
          }
          puVar33 = (undefined8 *)param_1[0x266];
          lVar12 = puVar33[1];
          puVar6 = puVar33;
          if (lVar12 - 0xfd0U < 0xfffffffffffff00f || lVar12 == -0x21) {
            puVar6 = malloc(0x1000);
            if (puVar6 == (undefined8 *)0x0) goto LAB_008460ac;
            lVar12 = 0;
            *puVar6 = puVar33;
            puVar6[1] = 0;
            param_1[0x266] = (long)puVar6;
          }
          lVar11 = (long)puVar6 + lVar12;
          ppuVar17 = &PTR_LAB_00875610;
          puVar6[1] = lVar12 + 0x20;
          uVar23 = 0x22;
          goto LAB_00845fb8;
        }
      }
    }
    else if (uVar28 == 7) {
      *param_1 = (long)(pbVar20 + 1);
      puVar6 = (undefined8 *)FUN_008491c4(param_1);
joined_r0x00845e24:
      if (puVar6 != (undefined8 *)0x0) {
        pcVar10 = (char *)*param_1;
        if ((pcVar10 == (char *)param_1[1]) || (*pcVar10 != 'E')) {
          puVar6 = (undefined8 *)0x0;
        }
        else {
          *param_1 = (long)(pcVar10 + 1);
        }
      }
      return puVar6;
    }
LAB_00846088:
    puVar6 = (undefined8 *)FUN_00844114(param_1);
    return puVar6;
  }
  if (uVar28 == 0) {
    lVar12 = param_1[2];
    lVar11 = param_1[3];
    pbVar20 = pbVar20 + 1;
    plVar15 = param_1 + 5;
    *param_1 = (long)pbVar20;
    while ((pbVar20 == pbVar30 || (*pbVar20 != 0x45))) {
      lVar7 = FUN_00845d88(param_1);
      if (lVar7 == 0) {
        return (undefined8 *)0x0;
      }
      unaff_x23 = (long *)param_1[3];
      if (unaff_x23 == (long *)param_1[4]) {
        plVar8 = (long *)param_1[2];
        sVar32 = (long)unaff_x23 - (long)plVar8;
        if (plVar8 == plVar15) {
          pvVar9 = malloc(sVar32 * 2);
          if (pvVar9 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (unaff_x23 != plVar15) {
            memcpy(pvVar9,plVar15,sVar32);
          }
          param_1[2] = (long)pvVar9;
        }
        else {
          pvVar9 = realloc(plVar8,sVar32 * 2);
          param_1[2] = (long)pvVar9;
          if (pvVar9 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        unaff_x23 = (long *)((long)pvVar9 + sVar32);
        param_1[4] = (long)((long)pvVar9 + ((long)sVar32 >> 2) * 8);
      }
      param_1[3] = (long)(unaff_x23 + 1);
      *unaff_x23 = lVar7;
      pbVar30 = (byte *)param_1[1];
      pbVar20 = (byte *)*param_1;
    }
    *param_1 = (long)(pbVar20 + 1);
    auVar38 = FUN_00846228(param_1,lVar11 - lVar12 >> 3);
    puVar33 = (undefined8 *)param_1[0x266];
    lVar12 = puVar33[1];
    puVar6 = puVar33;
    if (lVar12 - 0xfd0U < 0xfffffffffffff00f || lVar12 == -0x21) {
      puVar6 = malloc(0x1000);
      if (puVar6 == (void *)0x0) {
LAB_008460ac:
        auVar39 = FUN_00841250();
        auVar39._0_8_ = auVar39._0_8_;
        pcStack_78 = FUN_008460b0;
        puVar6 = (undefined8 *)auVar39._0_8_[1];
        if (puVar6 == (undefined8 *)auVar39._0_8_[2]) {
          __src = (undefined8 *)*auVar39._0_8_;
          sVar32 = (long)puVar6 - (long)__src;
          plStack_70 = unaff_x23;
          puStack_60 = puVar33;
          psStack_58 = (short *)auVar38._8_8_;
          lStack_50 = auVar38._0_8_;
          if (__src == auVar39._0_8_ + 3) {
            puStack_80 = (undefined1 *)((long)register0x00000008 + -0x40);
            uStack_48 = param_1;
            pvVar9 = malloc(sVar32 * 2);
            if (pvVar9 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (puVar6 != __src) {
              memmove(pvVar9,__src,sVar32);
            }
            *auVar39._0_8_ = pvVar9;
          }
          else {
            puStack_80 = (undefined1 *)((long)register0x00000008 + -0x40);
            uStack_48 = param_1;
            pvVar9 = realloc(__src,sVar32 * 2);
            *auVar39._0_8_ = pvVar9;
            if (pvVar9 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          puVar6 = (undefined8 *)((long)pvVar9 + sVar32);
          auVar39._0_8_[1] = puVar6;
          auVar39._0_8_[2] = (void *)((long)pvVar9 + ((long)sVar32 >> 2) * 8);
        }
        uVar18 = *auVar39._8_8_;
        auVar39._0_8_[1] = puVar6 + 1;
        *puVar6 = uVar18;
        return auVar39._0_8_;
      }
      lVar12 = 0;
      *puVar6 = puVar33;
      puVar6[1] = 0;
      param_1[0x266] = (long)puVar6;
    }
    lVar11 = (long)puVar6 + lVar12;
    ppuVar17 = &PTR_LAB_008755a0;
    puVar6[1] = lVar12 + 0x20;
    uVar23 = 0x29;
    auVar3 = auVar38;
LAB_00845fb8:
    *(undefined8 *)(lVar11 + 0x10) = ppuVar17;
    *(undefined1 *)(lVar11 + 0x18) = uVar23;
    *(undefined1 (*) [16])(lVar11 + 0x20) = auVar3;
    *(ushort *)(lVar11 + 0x19) = *(ushort *)(lVar11 + 0x19) & 0xf000 | 0x540;
    return (undefined8 *)(lVar11 + 0x10);
  }
  if (uVar28 != 1) goto LAB_00846088;
  if ((1 < (ulong)((long)pbVar30 - (long)pbVar20)) && (pbVar20[1] == 0x5a)) {
    *param_1 = (long)(pbVar20 + 2);
    puVar6 = (undefined8 *)FUN_008435c0(param_1);
    goto joined_r0x00845e24;
  }
  plVar4 = &lStack_50;
  plVar5 = &lStack_50;
  puVar34 = (undefined1 *)((long)register0x00000008 + -0x30);
  psVar21 = (short *)*param_1;
  psVar25 = (short *)param_1[1];
  if (psVar21 == psVar25) {
    return (undefined8 *)0x0;
  }
  if ((char)*psVar21 != 'L') {
    return (undefined8 *)0x0;
  }
  psVar19 = (short *)((long)psVar21 + 1);
  uVar13 = (long)psVar25 - (long)psVar19;
  *param_1 = (long)psVar19;
  if (psVar25 == psVar19) {
code_r0x0084ac4c:
    lVar12 = FUN_00844114();
    if (lVar12 == 0) {
      return (undefined8 *)0x0;
    }
    pbVar30 = (byte *)*param_1;
    pbVar29 = (byte *)param_1[1];
    pbVar20 = pbVar30;
    if ((pbVar30 != pbVar29) && (*pbVar30 == 0x6e)) {
      pbVar20 = pbVar30 + 1;
      *param_1 = (long)pbVar20;
    }
    if (pbVar29 == pbVar20) {
      return (undefined8 *)0x0;
    }
    if (*pbVar20 - 0x3a < 0xfffffff6) {
      return (undefined8 *)0x0;
    }
    do {
      if (*pbVar20 - 0x3a < 0xfffffff6) goto LAB_0084ace8;
      pbVar20 = pbVar20 + 1;
      *param_1 = (long)pbVar20;
    } while (pbVar20 != pbVar29);
    pbVar20 = pbVar29;
LAB_0084ace8:
    if (pbVar20 == pbVar30) {
      return (undefined8 *)0x0;
    }
    if (pbVar20 == pbVar29) {
      return (undefined8 *)0x0;
    }
    if (*pbVar20 == 0x45) {
      *param_1 = (long)(pbVar20 + 1);
      puVar6 = (undefined8 *)
               FUN_00850188(param_1,(long)register0x00000008 + -0x18,
                            (long)register0x00000008 + -0x40);
      return puVar6;
    }
    return (undefined8 *)0x0;
  }
  switch(*(char *)psVar19) {
  case 'A':
    lVar12 = FUN_00844114();
    if (lVar12 == 0) {
      return (undefined8 *)0x0;
    }
    pcVar10 = (char *)*param_1;
    if (pcVar10 == (char *)param_1[1]) {
      return (undefined8 *)0x0;
    }
    if (*pcVar10 != 'E') {
      return (undefined8 *)0x0;
    }
    unaff_x19 = (long *)((long)register0x00000008 + -0x40);
    *param_1 = (long)(pcVar10 + 1);
    puVar36 = &UNK_0084ac44;
    plVar8 = param_1;
    goto code_r0x0084f820;
  default:
    goto code_r0x0084ac4c;
  case 'D':
    if (uVar13 < 2) {
      return (undefined8 *)0x0;
    }
    if (*psVar19 != 0x6e44) {
      return (undefined8 *)0x0;
    }
    psVar19 = (short *)((long)psVar21 + 3);
    *param_1 = (long)psVar19;
    if (psVar19 == psVar25) {
      return (undefined8 *)0x0;
    }
    if (*(char *)psVar19 == '0') {
      psVar19 = psVar21 + 2;
      *param_1 = (long)psVar19;
    }
    if (psVar19 == psVar25) {
      return (undefined8 *)0x0;
    }
    if ((char)*psVar19 != 'E') {
      return (undefined8 *)0x0;
    }
    pcVar10 = "nullptr";
    *param_1 = (long)((long)psVar19 + 1);
    plVar15 = param_1;
    goto code_r0x0084f8c0;
  case 'T':
    return (undefined8 *)0x0;
  case 'U':
    if (uVar13 < 2) {
      return (undefined8 *)0x0;
    }
    if ((char)psVar21[1] != 'l') {
      return (undefined8 *)0x0;
    }
    lVar12 = FUN_0084f968(param_1,0);
    if (lVar12 == 0) {
      return (undefined8 *)0x0;
    }
    pcVar10 = (char *)*param_1;
    if (pcVar10 == (char *)param_1[1]) {
      return (undefined8 *)0x0;
    }
    if (*pcVar10 == 'E') {
      *param_1 = (long)(pcVar10 + 1);
      puVar6 = (undefined8 *)func_0x008500e8(param_1,(long)register0x00000008 + -0x40);
      return puVar6;
    }
    return (undefined8 *)0x0;
  case '_':
    if (uVar13 < 2) {
      return (undefined8 *)0x0;
    }
    if (*psVar19 != 0x5a5f) {
      return (undefined8 *)0x0;
    }
    *param_1 = (long)((long)psVar21 + 3);
    puVar6 = (undefined8 *)FUN_008435c0();
    if (puVar6 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    pcVar10 = (char *)*param_1;
    if (pcVar10 == (char *)param_1[1]) {
      return (undefined8 *)0x0;
    }
    if (*pcVar10 == 'E') {
      *param_1 = (long)(pcVar10 + 1);
      return puVar6;
    }
    return (undefined8 *)0x0;
  case 'a':
    unaff_x20 = "signed char";
    unaff_x19 = (long *)&DAT_0000000b;
    break;
  case 'b':
    if ((uVar13 < 3) || (*psVar19 != 0x3062 || *(char *)((long)psVar21 + 3) != 'E')) {
      uVar13 = FUN_00843560(param_1,&UNK_001517f4,3);
      unaff_x19 = param_1;
      if ((uVar13 & 1) == 0) {
        return (undefined8 *)0x0;
      }
    }
    else {
      *param_1 = (long)(psVar21 + 2);
    }
    plVar8 = (long *)((long)register0x00000008 + -0x40);
    puVar35 = (undefined1 *)0x84b50c;
    plVar15 = param_1;
    goto code_r0x0084f778;
  case 'c':
    unaff_x20 = &DAT_0015257f;
    unaff_x19 = (long *)&DAT_00000004;
    break;
  case 'd':
    *param_1 = (long)(psVar21 + 1);
    if ((ulong)((long)psVar25 - (long)(psVar21 + 1)) < 0x11) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)(psVar21 + 1) - 0x30) && (5 < *(byte *)(psVar21 + 1) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)((long)psVar21 + 3) - 0x30) && (5 < *(byte *)((long)psVar21 + 3) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)(psVar21 + 2) - 0x30) && (5 < *(byte *)(psVar21 + 2) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)((long)psVar21 + 5) - 0x30) && (5 < *(byte *)((long)psVar21 + 5) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)(psVar21 + 3) - 0x30) && (5 < *(byte *)(psVar21 + 3) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)((long)psVar21 + 7) - 0x30) && (5 < *(byte *)((long)psVar21 + 7) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)(psVar21 + 4) - 0x30) && (5 < *(byte *)(psVar21 + 4) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)((long)psVar21 + 9) - 0x30) && (5 < *(byte *)((long)psVar21 + 9) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)(psVar21 + 5) - 0x30) && (5 < *(byte *)(psVar21 + 5) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)((long)psVar21 + 0xb) - 0x30) && (5 < *(byte *)((long)psVar21 + 0xb) - 0x61))
    {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)(psVar21 + 6) - 0x30) && (5 < *(byte *)(psVar21 + 6) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)((long)psVar21 + 0xd) - 0x30) && (5 < *(byte *)((long)psVar21 + 0xd) - 0x61))
    {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)(psVar21 + 7) - 0x30) && (5 < *(byte *)(psVar21 + 7) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)((long)psVar21 + 0xf) - 0x30) && (5 < *(byte *)((long)psVar21 + 0xf) - 0x61))
    {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)(psVar21 + 8) - 0x30) && (5 < *(byte *)(psVar21 + 8) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)((long)psVar21 + 0x11) - 0x30) && (5 < *(byte *)((long)psVar21 + 0x11) - 0x61)
       ) {
      return (undefined8 *)0x0;
    }
    psVar19 = psVar21 + 9;
    *param_1 = (long)psVar19;
    if (psVar19 == psVar25) {
      return (undefined8 *)0x0;
    }
    if ((char)*psVar19 != 'E') {
      return (undefined8 *)0x0;
    }
    puVar33 = (undefined8 *)param_1[0x266];
    *param_1 = (long)((long)psVar21 + 0x13);
    lVar12 = puVar33[1];
    puVar6 = puVar33;
    if (lVar12 - 0xfd0U < 0xfffffffffffff00f || lVar12 == -0x21) {
      uStack_48 = param_1;
      puVar6 = malloc(0x1000);
      if (puVar6 == (undefined8 *)0x0) {
code_r0x0084b514:
        psVar21 = psVar21 + 1;
        plVar15 = (long *)FUN_00841250();
        pcStack_78 = FUN_0084b518;
        psVar25 = (short *)*plVar15;
        pbVar20 = (byte *)plVar15[1];
        puStack_80 = puVar34;
        plStack_68 = unaff_x21;
        puStack_60 = puVar33;
        psStack_58 = psVar21;
        if ((ulong)((long)pbVar20 - (long)psVar25) < 3) {
          if ((long)pbVar20 - (long)psVar25 != 2) {
            return (undefined8 *)0x0;
          }
LAB_0084b568:
          if (*psVar25 != 0x7066) {
            if (*psVar25 == 0x4c66) {
              pbVar30 = (byte *)(psVar25 + 1);
              *plVar15 = (long)pbVar30;
              if ((pbVar20 != pbVar30) && (0xfffffff5 < *pbVar30 - 0x3a)) {
                pbVar29 = pbVar30;
                do {
                  if (*pbVar29 - 0x3a < 0xfffffff6) goto LAB_0084b5d0;
                  pbVar29 = pbVar29 + 1;
                  *plVar15 = (long)pbVar29;
                } while (pbVar29 != pbVar20);
                pbVar29 = pbVar20;
LAB_0084b5d0:
                if (pbVar29 == pbVar30) {
                  return (undefined8 *)0x0;
                }
                if (pbVar29 == pbVar20) {
                  return (undefined8 *)0x0;
                }
                if (*pbVar29 == 0x70) {
                  pbStack_90 = pbVar29 + 1;
                  *plVar15 = (long)pbStack_90;
                  if (pbStack_90 != pbVar20) {
                    if (*pbStack_90 == 0x72) {
                      pbStack_90 = pbVar29 + 2;
                      *plVar15 = (long)pbStack_90;
                    }
                    if (pbStack_90 != pbVar20) {
                      if (*pbStack_90 == 0x56) {
                        pbStack_90 = pbStack_90 + 1;
                        *plVar15 = (long)pbStack_90;
                      }
                      if (pbStack_90 != pbVar20) {
                        if (*pbStack_90 == 0x4b) {
                          pbStack_90 = pbStack_90 + 1;
                          *plVar15 = (long)pbStack_90;
                        }
                        if (pbVar20 != pbStack_90) {
                          pbVar30 = pbStack_90;
                          if (*pbStack_90 - 0x3a < 0xfffffff6) {
                            lStack_88 = 0;
                            pbStack_90 = (byte *)0x0;
                          }
                          else {
                            pbVar29 = pbStack_90;
                            do {
                              if (*pbVar30 - 0x3a < 0xfffffff6) goto LAB_0084b874;
                              pbVar30 = pbVar30 + 1;
                              pbVar29 = pbVar29 + 1;
                              *plVar15 = (long)pbVar30;
                            } while (pbVar30 != pbVar20);
                            pbVar29 = pbVar20;
                            pbVar30 = pbVar20;
LAB_0084b874:
                            lStack_88 = (long)pbVar29 - (long)pbStack_90;
                          }
                          if ((pbVar30 != pbVar20) && (*pbVar30 == 0x5f)) {
                            *plVar15 = (long)(pbVar30 + 1);
                            puVar6 = (undefined8 *)FUN_008529a4(plVar15,&pbStack_90);
                            return puVar6;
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
          pbVar30 = (byte *)(psVar25 + 1);
          *plVar15 = (long)pbVar30;
          if (pbVar30 == pbVar20) {
            return (undefined8 *)0x0;
          }
          if (*pbVar30 == 0x72) {
            pbVar30 = (byte *)((long)psVar25 + 3);
            *plVar15 = (long)pbVar30;
          }
          if (pbVar30 == pbVar20) {
            return (undefined8 *)0x0;
          }
          if (*pbVar30 == 0x56) {
            pbVar30 = pbVar30 + 1;
            *plVar15 = (long)pbVar30;
          }
          if (pbVar30 == pbVar20) {
            return (undefined8 *)0x0;
          }
          if (*pbVar30 == 0x4b) {
            pbVar30 = pbVar30 + 1;
            *plVar15 = (long)pbVar30;
          }
          if (pbVar20 == pbVar30) {
            return (undefined8 *)0x0;
          }
          pbVar29 = pbVar30;
          if (*pbVar30 - 0x3a < 0xfffffff6) {
            lVar12 = 0;
            pbVar30 = (byte *)0x0;
          }
          else {
            pbVar27 = pbVar30;
            do {
              if (*pbVar29 - 0x3a < 0xfffffff6) goto LAB_0084b7a8;
              pbVar29 = pbVar29 + 1;
              pbVar27 = pbVar27 + 1;
              *plVar15 = (long)pbVar29;
            } while (pbVar29 != pbVar20);
            pbVar27 = pbVar20;
            pbVar29 = pbVar20;
LAB_0084b7a8:
            lVar12 = (long)pbVar27 - (long)pbVar30;
          }
          if (pbVar29 == pbVar20) {
            return (undefined8 *)0x0;
          }
          if (*pbVar29 != 0x5f) {
            return (undefined8 *)0x0;
          }
          pvVar9 = (void *)plVar15[0x266];
          *plVar15 = (long)(pbVar29 + 1);
          lVar11 = *(long *)((long)pvVar9 + 8);
          puVar6 = pvVar9;
          if (0xfffffffffffff00e < lVar11 - 0xfd0U && lVar11 != -0x21) {
LAB_0084b804:
            *(long *)((long)puVar6 + 8) = lVar11 + 0x20;
            puVar33 = (undefined8 *)((long)puVar6 + lVar11 + 0x10);
            *puVar33 = &PTR_LAB_008747a0;
            *(byte **)((long)puVar6 + lVar11 + 0x20) = pbVar30;
            *(long *)((long)puVar6 + lVar11 + 0x28) = lVar12;
            *(undefined1 *)((long)puVar6 + lVar11 + 0x18) = 0x43;
            *(ushort *)((long)puVar6 + lVar11 + 0x19) =
                 *(ushort *)((long)puVar6 + lVar11 + 0x19) & 0xf000 | 0x540;
            return puVar33;
          }
          puVar6 = malloc(0x1000);
          if (puVar6 != (void *)0x0) {
            lVar11 = 0;
            *puVar6 = pvVar9;
            puVar6[1] = 0;
            plVar15[0x266] = (long)puVar6;
            goto LAB_0084b804;
          }
        }
        else {
          if (*psVar25 != 0x7066 || (char)psVar25[1] != 'T') goto LAB_0084b568;
          pvVar9 = (void *)plVar15[0x266];
          *plVar15 = (long)psVar25 + 3;
          lVar12 = *(long *)((long)pvVar9 + 8);
          puVar6 = pvVar9;
          if (0xfffffffffffff00e < lVar12 - 0xfd0U && lVar12 != -0x21) {
LAB_0084b72c:
            *(long *)((long)puVar6 + 8) = lVar12 + 0x20;
            puVar33 = (undefined8 *)((long)puVar6 + lVar12 + 0x10);
            *puVar33 = &PTR_LAB_00873630;
            *(undefined1 *)((long)puVar6 + lVar12 + 0x18) = 8;
            *(ushort *)((long)puVar6 + lVar12 + 0x19) =
                 *(ushort *)((long)puVar6 + lVar12 + 0x19) & 0xf000 | 0x540;
            *(undefined **)((long)puVar6 + lVar12 + 0x20) = &DAT_001592d8;
            *(undefined8 *)((long)puVar6 + lVar12 + 0x28) = 4;
            return puVar33;
          }
          puVar6 = malloc(0x1000);
          if (puVar6 != (void *)0x0) {
            lVar12 = 0;
            *puVar6 = pvVar9;
            puVar6[1] = 0;
            plVar15[0x266] = (long)puVar6;
            goto LAB_0084b72c;
          }
        }
        plVar15 = (long *)FUN_00841250();
        pcVar10 = (char *)*plVar15;
        if ((((char *)plVar15[1] == pcVar10) || ((ulong)(plVar15[1] - (long)pcVar10) < 2)) ||
           (*pcVar10 != 'd')) {
LAB_0084b9c0:
          puVar6 = (undefined8 *)FUN_008491c4();
          return puVar6;
        }
        cVar16 = pcVar10[1];
        if (cVar16 == 'X') {
          *plVar15 = (long)(pcVar10 + 2);
          lVar12 = FUN_008491c4();
          if (lVar12 == 0) {
            return (undefined8 *)0x0;
          }
          lVar11 = FUN_008491c4(plVar15);
          if (lVar11 == 0) {
            return (undefined8 *)0x0;
          }
          lVar7 = FUN_0084b8d4(plVar15);
          if (lVar7 == 0) {
            return (undefined8 *)0x0;
          }
          pvVar9 = (void *)plVar15[0x266];
          lVar24 = *(long *)((long)pvVar9 + 8);
          puVar6 = pvVar9;
          if (lVar24 - 0xfc0U < 0xfffffffffffff00f || lVar24 == -0x31) {
            puVar6 = malloc(0x1000);
            if (puVar6 == (void *)0x0) {
LAB_0084bb38:
              auVar39 = FUN_00841250();
              pvVar9 = *(void **)(auVar39._0_8_ + 0x1330);
              lVar12 = *(long *)((long)pvVar9 + 8);
              puVar6 = pvVar9;
              if (lVar12 - 0xfc0U < 0xfffffffffffff00f || lVar12 == -0x31) {
                puVar6 = malloc(0x1000);
                if (puVar6 == (void *)0x0) {
                  plVar15 = (long *)FUN_00841250();
                  lVar12 = FUN_00844114();
                  if (lVar12 == 0) {
                    return (undefined8 *)0x0;
                  }
                  lVar11 = FUN_008491c4(plVar15);
                  if (lVar11 == 0) {
                    return (undefined8 *)0x0;
                  }
                  pbVar30 = (byte *)*plVar15;
                  pbVar29 = (byte *)plVar15[1];
                  pbVar20 = pbVar30;
                  if ((pbVar30 != pbVar29) && (*pbVar30 == 0x6e)) {
                    pbVar20 = pbVar30 + 1;
                    *plVar15 = (long)pbVar20;
                  }
                  if (pbVar29 == pbVar20) {
                    return (undefined8 *)0x0;
                  }
                  if (*pbVar20 - 0x3a < 0xfffffff6) {
                    pbVar30 = (byte *)0x0;
                    lVar7 = 0;
                  }
                  else {
                    do {
                      if (*pbVar20 - 0x3a < 0xfffffff6) goto LAB_0084bc8c;
                      pbVar20 = pbVar20 + 1;
                      *plVar15 = (long)pbVar20;
                    } while (pbVar20 != pbVar29);
                    pbVar20 = pbVar29;
LAB_0084bc8c:
                    lVar7 = (long)pbVar20 - (long)pbVar30;
                  }
                  if (pbVar20 == pbVar29) {
                    return (undefined8 *)0x0;
                  }
                  if (*pbVar20 != 0x45) {
                    return (undefined8 *)0x0;
                  }
                  pvVar9 = (void *)plVar15[0x266];
                  *plVar15 = (long)(pbVar20 + 1);
                  lVar24 = *(long *)((long)pvVar9 + 8);
                  puVar6 = pvVar9;
                  if (lVar24 - 0xfc0U < 0xfffffffffffff00f || lVar24 == -0x31) {
                    puVar6 = malloc(0x1000);
                    if (puVar6 == (void *)0x0) {
                      auVar39 = FUN_00841250();
                      pvVar9 = *(void **)(auVar39._0_8_ + 0x1330);
                      lVar12 = *(long *)((long)pvVar9 + 8);
                      puVar6 = pvVar9;
                      if (lVar12 - 0xfb0U < 0xfffffffffffff00f || lVar12 == -0x41) {
                        puVar6 = malloc(0x1000);
                        if (puVar6 == (void *)0x0) {
                          plVar15 = (long *)FUN_00841250();
                          psVar21 = (short *)*plVar15;
                          psVar25 = (short *)plVar15[1];
                          if ((ulong)((long)psVar25 - (long)psVar21) < 2) {
                            return (undefined8 *)0x0;
                          }
                          if (*psVar21 == 0x5172) {
                            lVar12 = plVar15[2];
                            lVar11 = plVar15[3];
                            psVar21 = psVar21 + 1;
                            plVar8 = plVar15 + 5;
                            *plVar15 = (long)psVar21;
                            while ((psVar21 == psVar25 || ((char)*psVar21 != '_'))) {
                              lVar7 = FUN_00844114(plVar15);
                              if (lVar7 == 0) {
                                return (undefined8 *)0x0;
                              }
                              plVar14 = (long *)plVar15[3];
                              if (plVar14 == (long *)plVar15[4]) {
                                plVar31 = (long *)plVar15[2];
                                sVar32 = (long)plVar14 - (long)plVar31;
                                if (plVar31 == plVar8) {
                                  pvVar9 = malloc(sVar32 * 2);
                                  if (pvVar9 == (void *)0x0) goto LAB_0084c2cc;
                                  if (plVar14 != plVar8) {
                                    memcpy(pvVar9,plVar8,sVar32);
                                  }
                                  plVar15[2] = (long)pvVar9;
                                }
                                else {
                                  pvVar9 = realloc(plVar31,sVar32 * 2);
                                  plVar15[2] = (long)pvVar9;
                                  if (pvVar9 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                                    abort();
                                  }
                                }
                                plVar14 = (long *)((long)pvVar9 + sVar32);
                                plVar15[4] = (long)((long)pvVar9 + ((long)sVar32 >> 2) * 8);
                              }
                              plVar15[3] = (long)(plVar14 + 1);
                              *plVar14 = lVar7;
                              psVar25 = (short *)plVar15[1];
                              psVar21 = (short *)*plVar15;
                            }
                            *plVar15 = (long)((long)psVar21 + 1);
                            auVar39 = FUN_00846228(plVar15,lVar11 - lVar12 >> 3);
                            psVar21 = (short *)*plVar15;
                            if (psVar21 == (short *)plVar15[1]) {
                              return (undefined8 *)0x0;
                            }
                          }
                          else {
                            if (*psVar21 != 0x7172) {
                              return (undefined8 *)0x0;
                            }
                            auVar39 = ZEXT816(0);
                            psVar21 = psVar21 + 1;
                            *plVar15 = (long)psVar21;
                            if (psVar21 == psVar25) {
                              return (undefined8 *)0x0;
                            }
                          }
                          lVar12 = plVar15[2];
                          lVar11 = plVar15[3];
                          plVar8 = plVar15 + 5;
                          do {
                            if ((char)*psVar21 == 'X') {
                              *plVar15 = (long)((long)psVar21 + 1);
                              lVar7 = FUN_008491c4(plVar15);
                              if (lVar7 == 0) {
                                return (undefined8 *)0x0;
                              }
                              pcVar10 = (char *)*plVar15;
                              pcVar26 = (char *)plVar15[1];
                              if ((pcVar10 == pcVar26) || (*pcVar10 != 'N')) {
                                uVar23 = 0;
                                if (pcVar10 != pcVar26) goto LAB_0084c088;
LAB_0084c0b4:
                                lVar24 = 0;
                              }
                              else {
                                pcVar10 = pcVar10 + 1;
                                uVar23 = 1;
                                *plVar15 = (long)pcVar10;
                                if (pcVar10 == pcVar26) goto LAB_0084c0b4;
LAB_0084c088:
                                if (*pcVar10 != 'R') goto LAB_0084c0b4;
                                *plVar15 = (long)(pcVar10 + 1);
                                lVar24 = FUN_00845654(plVar15,0);
                                if (lVar24 == 0) {
                                  return (undefined8 *)0x0;
                                }
                              }
                              pvVar9 = (void *)plVar15[0x266];
                              lVar22 = *(long *)((long)pvVar9 + 8);
                              puVar33 = pvVar9;
                              if (lVar22 - 0xfc0U < 0xfffffffffffff00f || lVar22 == -0x31) {
                                puVar33 = malloc(0x1000);
                                if (puVar33 == (void *)0x0) goto LAB_0084c2c8;
                                lVar22 = 0;
                                *puVar33 = pvVar9;
                                puVar33[1] = 0;
                                plVar15[0x266] = (long)puVar33;
                              }
                              *(long *)((long)puVar33 + 8) = lVar22 + 0x30;
                              puVar6 = (undefined8 *)((long)puVar33 + lVar22 + 0x10);
                              *puVar6 = &PTR_LAB_00874ab0;
                              *(undefined1 *)((long)puVar33 + lVar22 + 0x18) = 0x54;
                              *(long *)((long)puVar33 + lVar22 + 0x20) = lVar7;
                              *(undefined1 *)((long)puVar33 + lVar22 + 0x28) = uVar23;
                              *(ushort *)((long)puVar33 + lVar22 + 0x19) =
                                   *(ushort *)((long)puVar33 + lVar22 + 0x19) & 0xf000 | 0x540;
                              *(long *)((long)puVar33 + lVar22 + 0x30) = lVar24;
                            }
                            else {
                              if ((char)*psVar21 == 'T') {
                                *plVar15 = (long)((long)psVar21 + 1);
                                lVar7 = FUN_00844114(plVar15);
                                if (lVar7 == 0) {
                                  return (undefined8 *)0x0;
                                }
                                pvVar9 = (void *)plVar15[0x266];
                                lVar24 = *(long *)((long)pvVar9 + 8);
                                puVar6 = pvVar9;
                                if (lVar24 - 0xfd0U < 0xfffffffffffff00f || lVar24 == -0x21) {
                                  puVar6 = malloc(0x1000);
                                  if (puVar6 == (void *)0x0) goto LAB_0084c2c8;
                                  lVar24 = 0;
                                  *puVar6 = pvVar9;
                                  puVar6[1] = 0;
                                  plVar15[0x266] = (long)puVar6;
                                }
                                lVar22 = (long)puVar6 + lVar24;
                                ppuVar17 = &PTR_LAB_00874b20;
                                *(long *)((long)puVar6 + 8) = lVar24 + 0x20;
                                uVar23 = 0x55;
                              }
                              else {
                                if ((char)*psVar21 != 'Q') {
                                  return (undefined8 *)0x0;
                                }
                                *plVar15 = (long)((long)psVar21 + 1);
                                lVar7 = FUN_008491c4(plVar15);
                                if (lVar7 == 0) {
                                  return (undefined8 *)0x0;
                                }
                                pvVar9 = (void *)plVar15[0x266];
                                lVar24 = *(long *)((long)pvVar9 + 8);
                                puVar6 = pvVar9;
                                if (lVar24 - 0xfd0U < 0xfffffffffffff00f || lVar24 == -0x21) {
                                  puVar6 = malloc(0x1000);
                                  if (puVar6 == (void *)0x0) goto LAB_0084c2c8;
                                  lVar24 = 0;
                                  *puVar6 = pvVar9;
                                  puVar6[1] = 0;
                                  plVar15[0x266] = (long)puVar6;
                                }
                                lVar22 = (long)puVar6 + lVar24;
                                ppuVar17 = &PTR_LAB_00874b90;
                                *(long *)((long)puVar6 + 8) = lVar24 + 0x20;
                                uVar23 = 0x56;
                              }
                              puVar6 = (undefined8 *)(lVar22 + 0x10);
                              *puVar6 = ppuVar17;
                              *(undefined1 *)(lVar22 + 0x18) = uVar23;
                              *(ushort *)(lVar22 + 0x19) =
                                   *(ushort *)(lVar22 + 0x19) & 0xf000 | 0x540;
                              *(long *)(lVar22 + 0x20) = lVar7;
                            }
                            plVar14 = (long *)plVar15[3];
                            if (plVar14 == (long *)plVar15[4]) {
                              plVar31 = (long *)plVar15[2];
                              sVar32 = (long)plVar14 - (long)plVar31;
                              if (plVar31 == plVar8) {
                                pvVar9 = malloc(sVar32 * 2);
                                if (pvVar9 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                                  abort();
                                }
                                if (plVar14 != plVar8) {
                                  memcpy(pvVar9,plVar8,sVar32);
                                }
                                plVar15[2] = (long)pvVar9;
                              }
                              else {
                                pvVar9 = realloc(plVar31,sVar32 * 2);
                                plVar15[2] = (long)pvVar9;
                                if (pvVar9 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                                  abort();
                                }
                              }
                              plVar14 = (long *)((long)pvVar9 + sVar32);
                              plVar15[4] = (long)((long)pvVar9 + ((long)sVar32 >> 2) * 8);
                            }
                            plVar15[3] = (long)(plVar14 + 1);
                            *plVar14 = (long)puVar6;
                            psVar21 = (short *)*plVar15;
                            if ((psVar21 != (short *)plVar15[1]) && ((char)*psVar21 == 'E')) {
                              *plVar15 = (long)((long)psVar21 + 1);
                              auVar38 = FUN_00846228(plVar15,lVar11 - lVar12 >> 3);
                              pvVar9 = (void *)plVar15[0x266];
                              lVar12 = *(long *)((long)pvVar9 + 8);
                              puVar6 = pvVar9;
                              if (lVar12 - 0xfc0U < 0xfffffffffffff00f || lVar12 == -0x31) {
                                puVar6 = malloc(0x1000);
                                if (puVar6 == (void *)0x0) {
LAB_0084c2c8:
                                  FUN_00841250();
LAB_0084c2cc:
                    /* WARNING: Subroutine does not return */
                                  abort();
                                }
                                lVar12 = 0;
                                *puVar6 = pvVar9;
                                puVar6[1] = 0;
                                plVar15[0x266] = (long)puVar6;
                              }
                              *(long *)((long)puVar6 + 8) = lVar12 + 0x30;
                              puVar33 = (undefined8 *)((long)puVar6 + lVar12 + 0x10);
                              *puVar33 = &PTR_LAB_00874c00;
                              *(undefined1 *)((long)puVar6 + lVar12 + 0x18) = 0x53;
                              *(undefined1 (*) [16])((long)puVar6 + lVar12 + 0x30) = auVar38;
                              *(undefined1 (*) [16])((long)puVar6 + lVar12 + 0x20) = auVar39;
                              *(ushort *)((long)puVar6 + lVar12 + 0x19) =
                                   *(ushort *)((long)puVar6 + lVar12 + 0x19) & 0xf000 | 0x540;
                              return puVar33;
                            }
                            if (psVar21 == (short *)plVar15[1]) {
                              return (undefined8 *)0x0;
                            }
                          } while( true );
                        }
                        lVar12 = 0;
                        *puVar6 = pvVar9;
                        puVar6[1] = 0;
                        *(undefined8 **)(auVar39._0_8_ + 0x1330) = puVar6;
                      }
                      *(long *)((long)puVar6 + 8) = lVar12 + 0x40;
                      puVar33 = (undefined8 *)((long)puVar6 + lVar12 + 0x10);
                      *puVar33 = &PTR_LAB_00874030;
                      uVar2 = *param_3;
                      *(undefined1 *)((long)puVar6 + lVar12 + 0x18) = 0x3c;
                      uVar18 = *auVar39._8_8_;
                      *(undefined8 *)((long)puVar6 + lVar12 + 0x38) = 0;
                      *(undefined8 *)((long)puVar6 + lVar12 + 0x40) = 0;
                      *(char **)((long)puVar6 + lVar12 + 0x20) = "noexcept ";
                      *(undefined8 *)((long)puVar6 + lVar12 + 0x28) = 9;
                      *(undefined8 *)((long)puVar6 + lVar12 + 0x30) = uVar18;
                      *(ushort *)((long)puVar6 + lVar12 + 0x19) =
                           *(ushort *)((long)puVar6 + lVar12 + 0x19) & 0xf000 | uVar2 & 0x3f | 0x540
                      ;
                      return puVar33;
                    }
                    lVar24 = 0;
                    *puVar6 = pvVar9;
                    puVar6[1] = 0;
                    plVar15[0x266] = (long)puVar6;
                  }
                  *(long *)((long)puVar6 + 8) = lVar24 + 0x30;
                  puVar33 = (undefined8 *)((long)puVar6 + lVar24 + 0x10);
                  *puVar33 = &PTR_LAB_00874a40;
                  *(undefined1 *)((long)puVar6 + lVar24 + 0x18) = 0x45;
                  *(long *)((long)puVar6 + lVar24 + 0x20) = lVar12;
                  *(long *)((long)puVar6 + lVar24 + 0x28) = lVar11;
                  *(byte **)((long)puVar6 + lVar24 + 0x30) = pbVar30;
                  *(long *)((long)puVar6 + lVar24 + 0x38) = lVar7;
                  *(ushort *)((long)puVar6 + lVar24 + 0x19) =
                       *(ushort *)((long)puVar6 + lVar24 + 0x19) & 0xf000 | 0x542;
                  return puVar33;
                }
                lVar12 = 0;
                *puVar6 = pvVar9;
                puVar6[1] = 0;
                *(undefined8 **)(auVar39._0_8_ + 0x1330) = puVar6;
              }
              *(long *)((long)puVar6 + 8) = lVar12 + 0x30;
              puVar33 = (undefined8 *)((long)puVar6 + lVar12 + 0x10);
              *puVar33 = &PTR_LAB_008749d0;
              *(undefined1 *)((long)puVar6 + lVar12 + 0x18) = 0x46;
              uVar37 = auVar39._8_8_[1];
              uVar18 = *auVar39._8_8_;
              *(undefined8 *)((long)puVar6 + lVar12 + 0x20) = 0;
              *(ushort *)((long)puVar6 + lVar12 + 0x19) =
                   *(ushort *)((long)puVar6 + lVar12 + 0x19) & 0xf000 | 0x540;
              *(undefined8 *)((long)puVar6 + lVar12 + 0x30) = uVar37;
              *(undefined8 *)((long)puVar6 + lVar12 + 0x28) = uVar18;
              return puVar33;
            }
            lVar24 = 0;
            *puVar6 = pvVar9;
            puVar6[1] = 0;
            plVar15[0x266] = (long)puVar6;
          }
          *(long *)((long)puVar6 + 8) = lVar24 + 0x30;
          puVar33 = (undefined8 *)((long)puVar6 + lVar24 + 0x10);
          *puVar33 = &PTR_LAB_00874960;
          uVar2 = *(ushort *)((long)puVar6 + lVar24 + 0x19);
          *(undefined1 *)((long)puVar6 + lVar24 + 0x18) = 0x52;
          *(long *)((long)puVar6 + lVar24 + 0x20) = lVar12;
          *(long *)((long)puVar6 + lVar24 + 0x28) = lVar11;
          *(long *)((long)puVar6 + lVar24 + 0x30) = lVar7;
        }
        else {
          if (cVar16 == 'x') {
            *plVar15 = (long)(pcVar10 + 2);
            lVar12 = FUN_008491c4();
            if (lVar12 == 0) {
              return (undefined8 *)0x0;
            }
            lVar11 = FUN_0084b8d4(plVar15);
            if (lVar11 == 0) {
              return (undefined8 *)0x0;
            }
            pvVar9 = (void *)plVar15[0x266];
            lVar7 = *(long *)((long)pvVar9 + 8);
            puVar6 = pvVar9;
            if (lVar7 - 0xfc0U < 0xfffffffffffff00f || lVar7 == -0x31) {
              puVar6 = malloc(0x1000);
              if (puVar6 == (void *)0x0) goto LAB_0084bb38;
              lVar7 = 0;
              *puVar6 = pvVar9;
              puVar6[1] = 0;
              plVar15[0x266] = (long)puVar6;
            }
            *(long *)((long)puVar6 + 8) = lVar7 + 0x30;
            puVar33 = (undefined8 *)((long)puVar6 + lVar7 + 0x10);
            *puVar33 = &PTR_LAB_008748f0;
            *(undefined1 *)((long)puVar6 + lVar7 + 0x18) = 0x51;
            *(long *)((long)puVar6 + lVar7 + 0x20) = lVar12;
            *(long *)((long)puVar6 + lVar7 + 0x28) = lVar11;
            *(ushort *)((long)puVar6 + lVar7 + 0x19) =
                 *(ushort *)((long)puVar6 + lVar7 + 0x19) & 0xf000 | 0x540;
            *(undefined1 *)((long)puVar6 + lVar7 + 0x30) = 1;
            return puVar33;
          }
          if (cVar16 != 'i') goto LAB_0084b9c0;
          *plVar15 = (long)(pcVar10 + 2);
          lVar12 = FUN_008473f8();
          if (lVar12 == 0) {
            return (undefined8 *)0x0;
          }
          lVar11 = FUN_0084b8d4(plVar15);
          if (lVar11 == 0) {
            return (undefined8 *)0x0;
          }
          pvVar9 = (void *)plVar15[0x266];
          lVar7 = *(long *)((long)pvVar9 + 8);
          puVar6 = pvVar9;
          if (lVar7 - 0xfc0U < 0xfffffffffffff00f || lVar7 == -0x31) {
            puVar6 = malloc(0x1000);
            if (puVar6 == (void *)0x0) goto LAB_0084bb38;
            lVar7 = 0;
            *puVar6 = pvVar9;
            puVar6[1] = 0;
            plVar15[0x266] = (long)puVar6;
          }
          *(long *)((long)puVar6 + 8) = lVar7 + 0x30;
          puVar33 = (undefined8 *)((long)puVar6 + lVar7 + 0x10);
          *puVar33 = &PTR_LAB_008748f0;
          uVar2 = *(ushort *)((long)puVar6 + lVar7 + 0x19);
          *(undefined1 *)((long)puVar6 + lVar7 + 0x18) = 0x51;
          *(long *)((long)puVar6 + lVar7 + 0x20) = lVar12;
          *(long *)((long)puVar6 + lVar7 + 0x28) = lVar11;
          *(undefined1 *)((long)puVar6 + lVar7 + 0x30) = 0;
        }
        *(ushort *)((long)puVar33 + 9) = uVar2 & 0xf000 | 0x540;
        return puVar33;
      }
      lVar12 = 0;
      *puVar6 = puVar33;
      puVar6[1] = 0;
      uStack_48[0x266] = (long)puVar6;
    }
    puVar6[1] = lVar12 + 0x20;
    puVar33 = (undefined8 *)((long)puVar6 + lVar12 + 0x10);
    *puVar33 = &PTR_LAB_008741f0;
    *(undefined1 *)((long)puVar6 + lVar12 + 0x18) = 0x4f;
    *(ushort *)((long)puVar6 + lVar12 + 0x19) =
         *(ushort *)((long)puVar6 + lVar12 + 0x19) & 0xf000 | 0x540;
    uVar18 = 0x10;
code_r0x0084b218:
    puVar33[2] = psVar21 + 1;
    puVar33[3] = uVar18;
    return puVar33;
  case 'e':
    psVar19 = psVar21 + 1;
    *param_1 = (long)psVar19;
    if ((ulong)((long)psVar25 - (long)psVar19) < 0x21) {
      return (undefined8 *)0x0;
    }
    lVar12 = 0;
    psVar1 = psVar21 + 0x11;
    do {
      if (9 < *(byte *)((long)psVar19 + lVar12) - 0x30 &&
          5 < *(byte *)((long)psVar19 + lVar12) - 0x61) {
        return (undefined8 *)0x0;
      }
      lVar12 = lVar12 + 1;
    } while (lVar12 != 0x20);
    *param_1 = (long)psVar1;
    if (psVar1 == psVar25) {
      return (undefined8 *)0x0;
    }
    if ((char)*psVar1 != 'E') {
      return (undefined8 *)0x0;
    }
    puVar33 = (undefined8 *)param_1[0x266];
    *param_1 = (long)((long)psVar21 + 0x23);
    lVar12 = puVar33[1];
    puVar6 = puVar33;
    if (lVar12 - 0xfd0U < 0xfffffffffffff00f || lVar12 == -0x21) {
      puVar6 = malloc(0x1000);
      unaff_x21 = param_1;
      if (puVar6 == (undefined8 *)0x0) goto code_r0x0084b514;
      lVar12 = 0;
      *puVar6 = puVar33;
      puVar6[1] = 0;
      param_1[0x266] = (long)puVar6;
    }
    puVar6[1] = lVar12 + 0x20;
    puVar33 = (undefined8 *)((long)puVar6 + lVar12 + 0x10);
    *puVar33 = &PTR_LAB_00874260;
    *(undefined1 *)((long)puVar6 + lVar12 + 0x18) = 0x50;
    *(ushort *)((long)puVar6 + lVar12 + 0x19) =
         *(ushort *)((long)puVar6 + lVar12 + 0x19) & 0xf000 | 0x540;
    uVar18 = 0x20;
    goto code_r0x0084b218;
  case 'f':
    *param_1 = (long)(psVar21 + 1);
    if ((ulong)((long)psVar25 - (long)(psVar21 + 1)) < 9) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)(psVar21 + 1) - 0x30) && (5 < *(byte *)(psVar21 + 1) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)((long)psVar21 + 3) - 0x30) && (5 < *(byte *)((long)psVar21 + 3) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)(psVar21 + 2) - 0x30) && (5 < *(byte *)(psVar21 + 2) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)((long)psVar21 + 5) - 0x30) && (5 < *(byte *)((long)psVar21 + 5) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)(psVar21 + 3) - 0x30) && (5 < *(byte *)(psVar21 + 3) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)((long)psVar21 + 7) - 0x30) && (5 < *(byte *)((long)psVar21 + 7) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)(psVar21 + 4) - 0x30) && (5 < *(byte *)(psVar21 + 4) - 0x61)) {
      return (undefined8 *)0x0;
    }
    if ((9 < *(byte *)((long)psVar21 + 9) - 0x30) && (5 < *(byte *)((long)psVar21 + 9) - 0x61)) {
      return (undefined8 *)0x0;
    }
    psVar19 = psVar21 + 5;
    *param_1 = (long)psVar19;
    if (psVar19 == psVar25) {
      return (undefined8 *)0x0;
    }
    if ((char)*psVar19 != 'E') {
      return (undefined8 *)0x0;
    }
    puVar33 = (undefined8 *)param_1[0x266];
    *param_1 = (long)((long)psVar21 + 0xb);
    lVar12 = puVar33[1];
    puVar6 = puVar33;
    if (lVar12 - 0xfd0U < 0xfffffffffffff00f || lVar12 == -0x21) {
      uStack_48 = param_1;
      puVar6 = malloc(0x1000);
      if (puVar6 == (void *)0x0) goto code_r0x0084b514;
      lVar12 = 0;
      *puVar6 = puVar33;
      puVar6[1] = 0;
      uStack_48[0x266] = (long)puVar6;
    }
    puVar6[1] = lVar12 + 0x20;
    puVar33 = (undefined8 *)((long)puVar6 + lVar12 + 0x10);
    *puVar33 = &PTR_LAB_00874180;
    *(undefined1 *)((long)puVar6 + lVar12 + 0x18) = 0x4e;
    *(ushort *)((long)puVar6 + lVar12 + 0x19) =
         *(ushort *)((long)puVar6 + lVar12 + 0x19) & 0xf000 | 0x540;
    uVar18 = 8;
    goto code_r0x0084b218;
  case 'h':
    unaff_x20 = "unsigned char";
    unaff_x19 = (long *)0xd;
    break;
  case 'i':
    unaff_x20 = &DAT_0014dbe6;
    unaff_x19 = (long *)0x0;
    break;
  case 'j':
    unaff_x20 = &UNK_0015925c;
    goto code_r0x0084b128;
  case 'l':
    unaff_x20 = &DAT_0014ffb0;
code_r0x0084b128:
    unaff_x19 = (long *)0x1;
    break;
  case 'm':
    unaff_x20 = &UNK_00158813;
    unaff_x19 = (long *)0x2;
    break;
  case 'n':
    unaff_x20 = "__int128";
    unaff_x19 = (long *)&DAT_00000008;
    break;
  case 'o':
    unaff_x20 = "unsigned __int128";
    unaff_x19 = (long *)0x11;
    break;
  case 's':
    unaff_x20 = "short";
    unaff_x19 = (long *)0x5;
    break;
  case 't':
    unaff_x20 = "unsigned short";
    unaff_x19 = (long *)0xe;
    break;
  case 'w':
    unaff_x20 = &UNK_0014ad20;
    unaff_x19 = (long *)0x7;
    break;
  case 'x':
    unaff_x20 = &DAT_0014ffb2;
    unaff_x19 = (long *)0x2;
    break;
  case 'y':
    unaff_x20 = &UNK_0015482e;
    unaff_x19 = (long *)0x3;
  }
  *param_1 = (long)(psVar21 + 1);
  plVar4 = (long *)((long)register0x00000008 + -0x40);
  puVar34 = (undefined1 *)((long)register0x00000008 + -0x40);
  auVar39 = FUN_00843fd4(param_1,1);
  if (((auVar39._8_8_ == 0) || (pcVar10 = (char *)*param_1, pcVar10 == (char *)param_1[1])) ||
     (*pcVar10 != 'E')) {
    return (undefined8 *)0x0;
  }
  unaff_x22 = (void *)param_1[0x266];
  *param_1 = (long)(pcVar10 + 1);
  lVar12 = *(long *)((long)unaff_x22 + 8);
  puVar6 = unaff_x22;
  if (0xfffffffffffff00e < lVar12 - 0xfc0U && lVar12 != -0x31) {
LAB_0084f710:
    *(long *)((long)puVar6 + 8) = lVar12 + 0x30;
    puVar33 = (undefined8 *)((long)puVar6 + lVar12 + 0x10);
    *puVar33 = &PTR_LAB_008740a0;
    *(undefined1 *)((long)puVar6 + lVar12 + 0x18) = 0x4d;
    *(undefined1 (*) [16])((long)puVar6 + lVar12 + 0x30) = auVar39;
    *(char **)((long)puVar6 + lVar12 + 0x20) = unaff_x20;
    *(long **)((long)puVar6 + lVar12 + 0x28) = unaff_x19;
    *(ushort *)((long)puVar6 + lVar12 + 0x19) =
         *(ushort *)((long)puVar6 + lVar12 + 0x19) & 0xf000 | 0x540;
    return puVar33;
  }
  puVar6 = malloc(0x1000);
  if (puVar6 != (void *)0x0) {
    lVar12 = 0;
    *puVar6 = unaff_x22;
    puVar6[1] = 0;
    param_1[0x266] = (long)puVar6;
    goto LAB_0084f710;
  }
  puVar35 = &LAB_0084f774;
  auVar38 = FUN_00841250();
  plVar8 = auVar38._8_8_;
  plVar15 = auVar38._0_8_;
  unaff_x21 = param_1;
code_r0x0084f778:
  plVar5 = (long *)((long)plVar4 + -0x30);
  *(undefined1 **)((long)plVar4 + -0x30) = puVar34;
  *(undefined1 **)((long)plVar4 + -0x28) = puVar35;
  *(long **)((long)plVar4 + -0x20) = unaff_x21;
  *(char **)((long)plVar4 + -0x10) = unaff_x20;
  *(long **)((long)plVar4 + -8) = unaff_x19;
  unaff_x21 = (long *)plVar15[0x266];
  lVar12 = unaff_x21[1];
  plVar14 = unaff_x21;
  if (0xfffffffffffff00e < lVar12 - 0xfe0U && lVar12 != -0x11) {
LAB_0084f7c0:
    lVar11 = *plVar8;
    plVar14[1] = lVar12 + 0x10;
    puVar6 = (undefined8 *)(lVar12 + 0x10 + (long)plVar14);
    *(undefined1 *)(puVar6 + 1) = 0x49;
    *puVar6 = &PTR_LAB_00874110;
    *(ushort *)((long)puVar6 + 9) = *(ushort *)((long)puVar6 + 9) & 0xf000 | 0x540;
    *(bool *)((long)puVar6 + 0xb) = (int)lVar11 != 0;
    return puVar6;
  }
  plVar14 = malloc(0x1000);
  if (plVar14 != (long *)0x0) {
    lVar12 = 0;
    *plVar14 = (long)unaff_x21;
    plVar14[1] = 0;
    plVar15[0x266] = (long)plVar14;
    goto LAB_0084f7c0;
  }
  puVar36 = &LAB_0084f81c;
  auVar38 = FUN_00841250();
  unaff_x19 = auVar38._8_8_;
  param_1 = auVar38._0_8_;
  unaff_x20 = (char *)plVar15;
  puVar34 = (undefined1 *)((long)plVar4 + -0x30);
code_r0x0084f820:
  register0x00000008 = (BADSPACEBASE *)((long)plVar5 + -0x30);
  unaff_x29 = (undefined1 *)((long)plVar5 + -0x30);
  *(undefined1 **)((long)plVar5 + -0x30) = puVar34;
  *(undefined **)((long)plVar5 + -0x28) = puVar36;
  *(long **)((long)plVar5 + -0x20) = unaff_x21;
  *(char **)((long)plVar5 + -0x10) = unaff_x20;
  *(long **)((long)plVar5 + -8) = plVar8;
  unaff_x21 = (long *)param_1[0x266];
  lVar12 = unaff_x21[1];
  plVar15 = unaff_x21;
  if (0xfffffffffffff00e < lVar12 - 0xfd0U && lVar12 != -0x21) {
LAB_0084f868:
    plVar15[1] = lVar12 + 0x20;
    puVar6 = (undefined8 *)((long)plVar15 + lVar12 + 0x10);
    *puVar6 = &PTR_LAB_008742d0;
    *(undefined1 *)((long)plVar15 + lVar12 + 0x18) = 0x4a;
    lVar11 = *unaff_x19;
    *(ushort *)((long)plVar15 + lVar12 + 0x19) =
         *(ushort *)((long)plVar15 + lVar12 + 0x19) & 0xf000 | 0x540;
    *(long *)((long)plVar15 + lVar12 + 0x20) = lVar11;
    return puVar6;
  }
  plVar15 = malloc(0x1000);
  if (plVar15 != (long *)0x0) {
    lVar12 = 0;
    *plVar15 = (long)unaff_x21;
    plVar15[1] = 0;
    param_1[0x266] = (long)plVar15;
    goto LAB_0084f868;
  }
  unaff_x30 = &LAB_0084f8bc;
  auVar38 = FUN_00841250();
  pcVar10 = auVar38._8_8_;
  plVar15 = auVar38._0_8_;
  unaff_x20 = (char *)param_1;
code_r0x0084f8c0:
  *(undefined1 **)((long)register0x00000008 + -0x30) = unaff_x29;
  *(undefined1 **)((long)register0x00000008 + -0x28) = unaff_x30;
  *(long **)((long)register0x00000008 + -0x20) = unaff_x21;
  *(char **)((long)register0x00000008 + -0x10) = unaff_x20;
  *(long **)((long)register0x00000008 + -8) = unaff_x19;
  pvVar9 = (void *)plVar15[0x266];
  lVar12 = *(long *)((long)pvVar9 + 8);
  puVar6 = pvVar9;
  if (0xfffffffffffff00e < lVar12 - 0xfd0U && lVar12 != -0x21) {
LAB_0084f908:
    *(long *)((long)puVar6 + 8) = lVar12 + 0x20;
    sVar32 = strlen(pcVar10);
    puVar33 = (undefined8 *)((long)puVar6 + lVar12 + 0x10);
    *puVar33 = &PTR_LAB_00873630;
    *(undefined1 *)((long)puVar6 + lVar12 + 0x18) = 8;
    *(char **)((long)puVar6 + lVar12 + 0x20) = pcVar10;
    *(size_t *)((long)puVar6 + lVar12 + 0x28) = sVar32;
    *(ushort *)((long)puVar6 + lVar12 + 0x19) =
         *(ushort *)((long)puVar6 + lVar12 + 0x19) & 0xf000 | 0x540;
    return puVar33;
  }
  puVar6 = malloc(0x1000);
  if (puVar6 != (void *)0x0) {
    lVar12 = 0;
    *puVar6 = pvVar9;
    puVar6[1] = 0;
    plVar15[0x266] = (long)puVar6;
    goto LAB_0084f908;
  }
  auVar38 = FUN_00841250();
  plVar8 = auVar38._0_8_;
  *(undefined1 **)((long)register0x00000008 + -0x90) =
       (undefined1 *)((long)register0x00000008 + -0x30);
  *(code **)((long)register0x00000008 + -0x88) = FUN_0084f968;
  *(undefined8 *)((long)register0x00000008 + -0x80) = unaff_x28;
  *(undefined8 *)((long)register0x00000008 + -0x78) = unaff_x27;
  *(undefined8 *)((long)register0x00000008 + -0x70) = unaff_x26;
  *(undefined8 *)((long)register0x00000008 + -0x68) = unaff_x25;
  *(long *)((long)register0x00000008 + -0x60) = auVar39._8_8_;
  *(long *)((long)register0x00000008 + -0x58) = auVar39._0_8_;
  *(void **)((long)register0x00000008 + -0x50) = unaff_x22;
  *(void **)((long)register0x00000008 + -0x48) = pvVar9;
  *(long **)((long)register0x00000008 + -0x40) = plVar15;
  *(char **)((long)register0x00000008 + -0x38) = pcVar10;
  if (auVar38._8_8_ != 0) {
    plVar8[0x54] = plVar8[0x53];
  }
  psVar21 = (short *)*plVar8;
  pbVar20 = (byte *)plVar8[1];
  if ((ulong)((long)pbVar20 - (long)psVar21) < 2) {
    return (undefined8 *)0x0;
  }
  if (*psVar21 == 0x7455) {
    pbVar30 = (byte *)(psVar21 + 1);
    *plVar8 = (long)pbVar30;
    if (pbVar20 == pbVar30) {
      return (undefined8 *)0x0;
    }
    if (*pbVar30 - 0x3a < 0xfffffff6) {
      pbVar29 = (byte *)0x0;
      lVar12 = 0;
    }
    else {
      pbVar29 = (byte *)(psVar21 + 1);
      pbVar27 = pbVar30;
      do {
        if (*pbVar27 - 0x3a < 0xfffffff6) goto LAB_0084fbcc;
        pbVar27 = pbVar27 + 1;
        pbVar29 = pbVar29 + 1;
        *plVar8 = (long)pbVar27;
      } while (pbVar27 != pbVar20);
      pbVar29 = pbVar20;
      pbVar27 = pbVar20;
LAB_0084fbcc:
      lVar12 = (long)pbVar29 - (long)pbVar30;
      pbVar29 = pbVar30;
      pbVar30 = pbVar27;
    }
    if (pbVar30 == pbVar20) {
      return (undefined8 *)0x0;
    }
    if (*pbVar30 != 0x5f) {
      return (undefined8 *)0x0;
    }
    pvVar9 = (void *)plVar8[0x266];
    *plVar8 = (long)(pbVar30 + 1);
    lVar11 = *(long *)((long)pvVar9 + 8);
    puVar6 = pvVar9;
    if (0xfffffffffffff00e < lVar11 - 0xfd0U && lVar11 != -0x21) {
LAB_0084fc24:
      *(long *)((long)puVar6 + 8) = lVar11 + 0x20;
      puVar33 = (undefined8 *)((long)puVar6 + lVar11 + 0x10);
      *puVar33 = &PTR_LAB_00874340;
      *(byte **)((long)puVar6 + lVar11 + 0x20) = pbVar29;
      *(long *)((long)puVar6 + lVar11 + 0x28) = lVar12;
      *(undefined1 *)((long)puVar6 + lVar11 + 0x18) = 0x33;
      *(ushort *)((long)puVar6 + lVar11 + 0x19) =
           *(ushort *)((long)puVar6 + lVar11 + 0x19) & 0xf000 | 0x540;
      return puVar33;
    }
    puVar6 = malloc(0x1000);
    if (puVar6 != (void *)0x0) {
      lVar11 = 0;
      *puVar6 = pvVar9;
      puVar6[1] = 0;
      plVar8[0x266] = (long)puVar6;
      goto LAB_0084fc24;
    }
  }
  else {
    if (*psVar21 == 0x6c55) {
      plVar15 = (long *)plVar8[0x54];
      plVar31 = (long *)plVar8[0x53];
      *plVar8 = (long)(psVar21 + 1);
      sVar32 = (long)plVar15 - (long)plVar31;
      *(long *)((long)register0x00000008 + -0x148) = plVar8[0x62];
      puVar34 = (undefined1 *)((long)register0x00000008 + -0xd8);
      *(undefined1 **)((long)register0x00000008 + -0xe0) =
           (undefined1 *)((long)register0x00000008 + -0x98);
      plVar8[0x62] = (long)sVar32 >> 3;
      *(long **)((long)register0x00000008 + -0x100) = plVar8;
      *(long *)((long)register0x00000008 + -0xf8) = (long)sVar32 >> 3;
      plVar14 = (long *)plVar8[0x55];
      *(undefined1 **)((long)register0x00000008 + -0xf0) = puVar34;
      *(undefined1 **)((long)register0x00000008 + -0xe8) = puVar34;
      *(undefined8 *)((long)register0x00000008 + -0xd0) = 0;
      *(undefined8 *)((long)register0x00000008 + -0xd8) = 0;
      *(undefined8 *)((long)register0x00000008 + -0xc0) = 0;
      *(undefined8 *)((long)register0x00000008 + -200) = 0;
      *(undefined8 *)((long)register0x00000008 + -0xb0) = 0;
      *(undefined8 *)((long)register0x00000008 + -0xb8) = 0;
      *(undefined8 *)((long)register0x00000008 + -0xa0) = 0;
      *(undefined8 *)((long)register0x00000008 + -0xa8) = 0;
      if (plVar15 == plVar14) {
        if (plVar31 == plVar8 + 0x56) {
          pvVar9 = malloc(sVar32 * 2);
          if (pvVar9 == (void *)0x0) goto LAB_008500a8;
          if (plVar15 != plVar31) {
            memmove(pvVar9,plVar31,sVar32);
          }
          plVar8[0x53] = (long)pvVar9;
        }
        else {
          pvVar9 = realloc(plVar31,sVar32 * 2);
          plVar8[0x53] = (long)pvVar9;
          if (pvVar9 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        plVar15 = (long *)((long)pvVar9 + sVar32);
        plVar8[0x54] = (long)plVar15;
        plVar8[0x55] = (long)((long)pvVar9 + ((long)sVar32 >> 2) * 8);
      }
      plVar8[0x54] = (long)(plVar15 + 1);
      *plVar15 = (long)register0x00000008 + -0xf0;
      pcVar10 = (char *)*plVar8;
      lVar12 = plVar8[2];
      lVar11 = plVar8[3];
      uVar13 = plVar8[1] - (long)pcVar10;
      if (uVar13 != 0) {
        plVar15 = plVar8 + 5;
        while (*pcVar10 == 'T') {
          if (uVar13 < 2) {
            uVar28 = 0;
          }
          else {
            uVar28 = (uint)(byte)pcVar10[1];
          }
          pcVar10 = memchr("yptnk",uVar28,5);
          if ((pcVar10 == (char *)0x0) || (pcVar10 == "")) break;
          lVar7 = FUN_00850c7c(plVar8,(undefined1 *)((long)register0x00000008 + -0xf0));
          puVar6 = (undefined8 *)0x0;
          if (lVar7 == 0) goto LAB_0085000c;
          plVar14 = (long *)plVar8[3];
          if (plVar14 == (long *)plVar8[4]) {
            plVar31 = (long *)plVar8[2];
            sVar32 = (long)plVar14 - (long)plVar31;
            if (plVar31 == plVar15) {
              pvVar9 = malloc(sVar32 * 2);
              if (pvVar9 == (void *)0x0) goto LAB_00850080;
              if (plVar14 != plVar15) {
                memcpy(pvVar9,plVar15,sVar32);
              }
              plVar8[2] = (long)pvVar9;
            }
            else {
              pvVar9 = realloc(plVar31,sVar32 * 2);
              plVar8[2] = (long)pvVar9;
              if (pvVar9 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
            }
            plVar14 = (long *)((long)pvVar9 + sVar32);
            plVar8[3] = (long)plVar14;
            plVar8[4] = (long)((long)pvVar9 + ((long)sVar32 >> 2) * 8);
          }
          plVar8[3] = (long)(plVar14 + 1);
          *plVar14 = lVar7;
          pcVar10 = (char *)*plVar8;
          uVar13 = plVar8[1] - (long)pcVar10;
          if (uVar13 == 0) break;
        }
      }
      lVar12 = lVar11 - lVar12 >> 3;
      auVar39 = FUN_00846228(plVar8,lVar12);
      *(undefined1 (*) [16])((long)register0x00000008 + -0x110) = auVar39;
      if (auVar39._8_8_ == 0) {
        if (plVar8[0x54] == plVar8[0x53]) {
          FUN_0084178c("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",0x82,
                       "Popping empty vector!");
          goto LAB_008500a4;
        }
        plVar8[0x54] = plVar8[0x54] + -8;
      }
      pcVar10 = (char *)*plVar8;
      pcVar26 = (char *)plVar8[1];
      *(undefined8 *)((long)register0x00000008 + -0x118) = 0;
      if (pcVar10 == pcVar26) {
LAB_0084fe44:
        plVar15 = plVar8 + 5;
        do {
          lVar11 = FUN_00844114(plVar8);
          puVar6 = (undefined8 *)0x0;
          if (lVar11 == 0) goto LAB_0085000c;
          plVar14 = (long *)plVar8[3];
          if (plVar14 == (long *)plVar8[4]) {
            plVar31 = (long *)plVar8[2];
            sVar32 = (long)plVar14 - (long)plVar31;
            if (plVar31 == plVar15) {
              pvVar9 = malloc(sVar32 * 2);
              if (pvVar9 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              if (plVar14 != plVar15) {
                memcpy(pvVar9,plVar15,sVar32);
              }
              plVar8[2] = (long)pvVar9;
            }
            else {
              pvVar9 = realloc(plVar31,sVar32 * 2);
              plVar8[2] = (long)pvVar9;
              if (pvVar9 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
            }
            plVar14 = (long *)((long)pvVar9 + sVar32);
            plVar8[3] = (long)plVar14;
            plVar8[4] = (long)((long)pvVar9 + ((long)sVar32 >> 2) * 8);
          }
          plVar8[3] = (long)(plVar14 + 1);
          *plVar14 = lVar11;
          if ((char *)plVar8[1] == (char *)*plVar8) {
            cVar16 = '\0';
          }
          else {
            cVar16 = *(char *)*plVar8;
            if (cVar16 == 'E') break;
          }
        } while (cVar16 != 'Q');
      }
      else {
        if (*pcVar10 == 'Q') {
          uVar23 = *(undefined1 *)((long)plVar8 + 0x30a);
          *plVar8 = (long)(pcVar10 + 1);
          *(undefined1 *)((long)plVar8 + 0x30a) = 1;
          lVar11 = FUN_008491c4(plVar8);
          *(undefined1 *)((long)plVar8 + 0x30a) = uVar23;
          *(long *)((long)register0x00000008 + -0x118) = lVar11;
          puVar6 = (undefined8 *)0x0;
          if (lVar11 == 0) goto LAB_0085000c;
          pcVar10 = (char *)*plVar8;
          pcVar26 = (char *)plVar8[1];
        }
        if ((pcVar26 == pcVar10) || (*pcVar10 != 'v')) goto LAB_0084fe44;
        *plVar8 = (long)(pcVar10 + 1);
      }
      auVar39 = FUN_00846228(plVar8,lVar12);
      pbVar20 = (byte *)*plVar8;
      pbVar30 = (byte *)plVar8[1];
      *(undefined1 (*) [16])((long)register0x00000008 + -0x128) = auVar39;
      *(undefined8 *)((long)register0x00000008 + -0x130) = 0;
      if (pbVar20 != pbVar30) {
        if (*pbVar20 == 0x51) {
          uVar23 = *(undefined1 *)((long)plVar8 + 0x30a);
          *plVar8 = (long)(pbVar20 + 1);
          *(undefined1 *)((long)plVar8 + 0x30a) = 1;
          lVar12 = FUN_008491c4(plVar8);
          *(undefined1 *)((long)plVar8 + 0x30a) = uVar23;
          *(long *)((long)register0x00000008 + -0x130) = lVar12;
          puVar6 = (undefined8 *)0x0;
          if (lVar12 == 0) goto LAB_0085000c;
          pbVar20 = (byte *)*plVar8;
          pbVar30 = (byte *)plVar8[1];
        }
        if ((pbVar20 != pbVar30) && (*pbVar20 == 0x45)) {
          pbVar20 = pbVar20 + 1;
          *plVar8 = (long)pbVar20;
          if (pbVar30 != pbVar20) {
            pbVar29 = pbVar20;
            if (*pbVar20 - 0x3a < 0xfffffff6) {
              lVar12 = 0;
              pbVar20 = (byte *)0x0;
            }
            else {
              do {
                if (*pbVar29 - 0x3a < 0xfffffff6) goto LAB_0084ffbc;
                pbVar29 = pbVar29 + 1;
                *plVar8 = (long)pbVar29;
              } while (pbVar29 != pbVar30);
              pbVar29 = pbVar30;
LAB_0084ffbc:
              lVar12 = (long)pbVar29 - (long)pbVar20;
            }
            *(byte **)((long)register0x00000008 + -0x140) = pbVar20;
            *(long *)((long)register0x00000008 + -0x138) = lVar12;
            if ((pbVar29 != pbVar30) && (*pbVar29 == 0x5f)) {
              *plVar8 = (long)(pbVar29 + 1);
              puVar6 = (undefined8 *)
                       FUN_008515e8(plVar8,(undefined1 *)((long)register0x00000008 + -0x110),
                                    (undefined1 *)((long)register0x00000008 + -0x118),
                                    (undefined1 *)((long)register0x00000008 + -0x128),
                                    (undefined1 *)((long)register0x00000008 + -0x130),
                                    (undefined1 *)((long)register0x00000008 + -0x140));
              goto LAB_0085000c;
            }
          }
        }
      }
      puVar6 = (undefined8 *)0x0;
LAB_0085000c:
      lVar12 = *(long *)((long)register0x00000008 + -0x100);
      if (*(ulong *)((long)register0x00000008 + -0xf8) <=
          (ulong)(*(long *)(lVar12 + 0x2a0) - *(long *)(lVar12 + 0x298) >> 3)) {
        puVar35 = *(undefined1 **)((long)register0x00000008 + -0xf0);
        *(ulong *)(lVar12 + 0x2a0) =
             *(long *)(lVar12 + 0x298) + *(ulong *)((long)register0x00000008 + -0xf8) * 8;
        if (puVar35 != puVar34) {
          free(puVar35);
        }
        plVar8[0x62] = *(long *)((long)register0x00000008 + -0x148);
        return puVar6;
      }
      FUN_0084178c("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",0xa4f,
                   &DAT_0014dbe6);
LAB_00850080:
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (*psVar21 != 0x6255) {
      return (undefined8 *)0x0;
    }
    pbVar30 = (byte *)(psVar21 + 1);
    *plVar8 = (long)pbVar30;
    if (pbVar20 == pbVar30) {
      return (undefined8 *)0x0;
    }
    if (0xfffffff5 < *pbVar30 - 0x3a) {
      while (0xfffffff5 < *pbVar30 - 0x3a) {
        pbVar30 = pbVar30 + 1;
        *plVar8 = (long)pbVar30;
        if (pbVar30 == pbVar20) {
          return (undefined8 *)0x0;
        }
      }
    }
    if (pbVar30 == pbVar20) {
      return (undefined8 *)0x0;
    }
    if (*pbVar30 != 0x5f) {
      return (undefined8 *)0x0;
    }
    pvVar9 = (void *)plVar8[0x266];
    *plVar8 = (long)(pbVar30 + 1);
    lVar12 = *(long *)((long)pvVar9 + 8);
    puVar6 = pvVar9;
    if (0xfffffffffffff00e < lVar12 - 0xfd0U && lVar12 != -0x21) {
LAB_0084fa70:
      *(long *)((long)puVar6 + 8) = lVar12 + 0x20;
      puVar33 = (undefined8 *)((long)puVar6 + lVar12 + 0x10);
      *puVar33 = &PTR_LAB_00873630;
      *(undefined1 *)((long)puVar6 + lVar12 + 0x18) = 8;
      *(ushort *)((long)puVar6 + lVar12 + 0x19) =
           *(ushort *)((long)puVar6 + lVar12 + 0x19) & 0xf000 | 0x540;
      *(char **)((long)puVar6 + lVar12 + 0x20) = "\'block-literal\'";
      *(undefined8 *)((long)puVar6 + lVar12 + 0x28) = 0xf;
      return puVar33;
    }
    puVar6 = malloc(0x1000);
    if (puVar6 != (void *)0x0) {
      lVar12 = 0;
      *puVar6 = pvVar9;
      puVar6[1] = 0;
      plVar8[0x266] = (long)puVar6;
      goto LAB_0084fa70;
    }
  }
LAB_008500a4:
  FUN_00841250();
LAB_008500a8:
                    /* WARNING: Subroutine does not return */
  abort();
}

