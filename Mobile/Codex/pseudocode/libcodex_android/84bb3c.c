// function: FUN_0084bb3c
// address: 0x84bb3c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0084bb3c(long param_1,undefined8 *param_2,ushort *param_3)

{
  long *plVar1;
  byte *pbVar2;
  char *pcVar3;
  ushort uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  byte *pbVar11;
  short *psVar12;
  undefined **ppuVar13;
  char *pcVar14;
  long lVar15;
  long lVar16;
  short *psVar17;
  undefined8 uVar18;
  long *plVar19;
  void *pvVar20;
  byte *pbVar21;
  long lVar22;
  undefined1 uVar23;
  size_t sVar24;
  undefined8 uVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  
  pvVar20 = *(void **)(param_1 + 0x1330);
  lVar10 = *(long *)((long)pvVar20 + 8);
  puVar5 = pvVar20;
  if (lVar10 - 0xfc0U < 0xfffffffffffff00f || lVar10 == -0x31) {
    puVar5 = malloc(0x1000);
    if (puVar5 == (void *)0x0) {
      plVar7 = (long *)FUN_00841250();
      lVar10 = FUN_00844114();
      if (lVar10 == 0) {
        return (undefined8 *)0x0;
      }
      lVar8 = FUN_008491c4(plVar7);
      if (lVar8 == 0) {
        return (undefined8 *)0x0;
      }
      pbVar21 = (byte *)*plVar7;
      pbVar2 = (byte *)plVar7[1];
      pbVar11 = pbVar21;
      if ((pbVar21 != pbVar2) && (*pbVar21 == 0x6e)) {
        pbVar11 = pbVar21 + 1;
        *plVar7 = (long)pbVar11;
      }
      if (pbVar2 == pbVar11) {
        return (undefined8 *)0x0;
      }
      if (*pbVar11 - 0x3a < 0xfffffff6) {
        pbVar21 = (byte *)0x0;
        lVar22 = 0;
      }
      else {
        do {
          if (*pbVar11 - 0x3a < 0xfffffff6) goto LAB_0084bc8c;
          pbVar11 = pbVar11 + 1;
          *plVar7 = (long)pbVar11;
        } while (pbVar11 != pbVar2);
        pbVar11 = pbVar2;
LAB_0084bc8c:
        lVar22 = (long)pbVar11 - (long)pbVar21;
      }
      if (pbVar11 == pbVar2) {
        return (undefined8 *)0x0;
      }
      if (*pbVar11 != 0x45) {
        return (undefined8 *)0x0;
      }
      pvVar20 = (void *)plVar7[0x266];
      *plVar7 = (long)(pbVar11 + 1);
      lVar16 = *(long *)((long)pvVar20 + 8);
      puVar5 = pvVar20;
      if (lVar16 - 0xfc0U < 0xfffffffffffff00f || lVar16 == -0x31) {
        puVar5 = malloc(0x1000);
        if (puVar5 == (void *)0x0) {
          auVar26 = FUN_00841250();
          pvVar20 = *(void **)(auVar26._0_8_ + 0x1330);
          lVar10 = *(long *)((long)pvVar20 + 8);
          puVar5 = pvVar20;
          if (lVar10 - 0xfb0U < 0xfffffffffffff00f || lVar10 == -0x41) {
            puVar5 = malloc(0x1000);
            if (puVar5 == (void *)0x0) {
              plVar7 = (long *)FUN_00841250();
              psVar12 = (short *)*plVar7;
              psVar17 = (short *)plVar7[1];
              if ((ulong)((long)psVar17 - (long)psVar12) < 2) {
                return (undefined8 *)0x0;
              }
              if (*psVar12 == 0x5172) {
                lVar10 = plVar7[2];
                lVar8 = plVar7[3];
                psVar12 = psVar12 + 1;
                plVar1 = plVar7 + 5;
                *plVar7 = (long)psVar12;
                while ((psVar12 == psVar17 || ((char)*psVar12 != '_'))) {
                  lVar22 = FUN_00844114(plVar7);
                  if (lVar22 == 0) {
                    return (undefined8 *)0x0;
                  }
                  plVar19 = (long *)plVar7[3];
                  if (plVar19 == (long *)plVar7[4]) {
                    plVar9 = (long *)plVar7[2];
                    sVar24 = (long)plVar19 - (long)plVar9;
                    if (plVar9 == plVar1) {
                      pvVar20 = malloc(sVar24 * 2);
                      if (pvVar20 == (void *)0x0) goto LAB_0084c2cc;
                      if (plVar19 != plVar1) {
                        memcpy(pvVar20,plVar1,sVar24);
                      }
                      plVar7[2] = (long)pvVar20;
                    }
                    else {
                      pvVar20 = realloc(plVar9,sVar24 * 2);
                      plVar7[2] = (long)pvVar20;
                      if (pvVar20 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                        abort();
                      }
                    }
                    plVar19 = (long *)((long)pvVar20 + sVar24);
                    plVar7[4] = (long)((long)pvVar20 + ((long)sVar24 >> 2) * 8);
                  }
                  plVar7[3] = (long)(plVar19 + 1);
                  *plVar19 = lVar22;
                  psVar17 = (short *)plVar7[1];
                  psVar12 = (short *)*plVar7;
                }
                *plVar7 = (long)((long)psVar12 + 1);
                auVar26 = FUN_00846228(plVar7,lVar8 - lVar10 >> 3);
                psVar12 = (short *)*plVar7;
                if (psVar12 == (short *)plVar7[1]) {
                  return (undefined8 *)0x0;
                }
              }
              else {
                if (*psVar12 != 0x7172) {
                  return (undefined8 *)0x0;
                }
                auVar26 = ZEXT816(0);
                psVar12 = psVar12 + 1;
                *plVar7 = (long)psVar12;
                if (psVar12 == psVar17) {
                  return (undefined8 *)0x0;
                }
              }
              lVar10 = plVar7[2];
              lVar8 = plVar7[3];
              plVar1 = plVar7 + 5;
              do {
                if ((char)*psVar12 == 'X') {
                  *plVar7 = (long)((long)psVar12 + 1);
                  lVar22 = FUN_008491c4(plVar7);
                  if (lVar22 == 0) {
                    return (undefined8 *)0x0;
                  }
                  pcVar14 = (char *)*plVar7;
                  pcVar3 = (char *)plVar7[1];
                  if ((pcVar14 == pcVar3) || (*pcVar14 != 'N')) {
                    uVar23 = 0;
                    if (pcVar14 != pcVar3) goto LAB_0084c088;
LAB_0084c0b4:
                    lVar16 = 0;
                  }
                  else {
                    pcVar14 = pcVar14 + 1;
                    uVar23 = 1;
                    *plVar7 = (long)pcVar14;
                    if (pcVar14 == pcVar3) goto LAB_0084c0b4;
LAB_0084c088:
                    if (*pcVar14 != 'R') goto LAB_0084c0b4;
                    *plVar7 = (long)(pcVar14 + 1);
                    lVar16 = FUN_00845654(plVar7,0);
                    if (lVar16 == 0) {
                      return (undefined8 *)0x0;
                    }
                  }
                  pvVar20 = (void *)plVar7[0x266];
                  lVar15 = *(long *)((long)pvVar20 + 8);
                  puVar6 = pvVar20;
                  if (lVar15 - 0xfc0U < 0xfffffffffffff00f || lVar15 == -0x31) {
                    puVar6 = malloc(0x1000);
                    if (puVar6 == (void *)0x0) goto LAB_0084c2c8;
                    lVar15 = 0;
                    *puVar6 = pvVar20;
                    puVar6[1] = 0;
                    plVar7[0x266] = (long)puVar6;
                  }
                  *(long *)((long)puVar6 + 8) = lVar15 + 0x30;
                  puVar5 = (undefined8 *)((long)puVar6 + lVar15 + 0x10);
                  *puVar5 = &PTR_LAB_00874ab0;
                  *(undefined1 *)((long)puVar6 + lVar15 + 0x18) = 0x54;
                  *(long *)((long)puVar6 + lVar15 + 0x20) = lVar22;
                  *(undefined1 *)((long)puVar6 + lVar15 + 0x28) = uVar23;
                  *(ushort *)((long)puVar6 + lVar15 + 0x19) =
                       *(ushort *)((long)puVar6 + lVar15 + 0x19) & 0xf000 | 0x540;
                  *(long *)((long)puVar6 + lVar15 + 0x30) = lVar16;
                }
                else {
                  if ((char)*psVar12 == 'T') {
                    *plVar7 = (long)((long)psVar12 + 1);
                    lVar22 = FUN_00844114(plVar7);
                    if (lVar22 == 0) {
                      return (undefined8 *)0x0;
                    }
                    pvVar20 = (void *)plVar7[0x266];
                    lVar16 = *(long *)((long)pvVar20 + 8);
                    puVar5 = pvVar20;
                    if (lVar16 - 0xfd0U < 0xfffffffffffff00f || lVar16 == -0x21) {
                      puVar5 = malloc(0x1000);
                      if (puVar5 == (void *)0x0) goto LAB_0084c2c8;
                      lVar16 = 0;
                      *puVar5 = pvVar20;
                      puVar5[1] = 0;
                      plVar7[0x266] = (long)puVar5;
                    }
                    lVar15 = (long)puVar5 + lVar16;
                    ppuVar13 = &PTR_LAB_00874b20;
                    *(long *)((long)puVar5 + 8) = lVar16 + 0x20;
                    uVar23 = 0x55;
                  }
                  else {
                    if ((char)*psVar12 != 'Q') {
                      return (undefined8 *)0x0;
                    }
                    *plVar7 = (long)((long)psVar12 + 1);
                    lVar22 = FUN_008491c4(plVar7);
                    if (lVar22 == 0) {
                      return (undefined8 *)0x0;
                    }
                    pvVar20 = (void *)plVar7[0x266];
                    lVar16 = *(long *)((long)pvVar20 + 8);
                    puVar5 = pvVar20;
                    if (lVar16 - 0xfd0U < 0xfffffffffffff00f || lVar16 == -0x21) {
                      puVar5 = malloc(0x1000);
                      if (puVar5 == (void *)0x0) goto LAB_0084c2c8;
                      lVar16 = 0;
                      *puVar5 = pvVar20;
                      puVar5[1] = 0;
                      plVar7[0x266] = (long)puVar5;
                    }
                    lVar15 = (long)puVar5 + lVar16;
                    ppuVar13 = &PTR_LAB_00874b90;
                    *(long *)((long)puVar5 + 8) = lVar16 + 0x20;
                    uVar23 = 0x56;
                  }
                  puVar5 = (undefined8 *)(lVar15 + 0x10);
                  *puVar5 = ppuVar13;
                  *(undefined1 *)(lVar15 + 0x18) = uVar23;
                  *(ushort *)(lVar15 + 0x19) = *(ushort *)(lVar15 + 0x19) & 0xf000 | 0x540;
                  *(long *)(lVar15 + 0x20) = lVar22;
                }
                plVar19 = (long *)plVar7[3];
                if (plVar19 == (long *)plVar7[4]) {
                  plVar9 = (long *)plVar7[2];
                  sVar24 = (long)plVar19 - (long)plVar9;
                  if (plVar9 == plVar1) {
                    pvVar20 = malloc(sVar24 * 2);
                    if (pvVar20 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                      abort();
                    }
                    if (plVar19 != plVar1) {
                      memcpy(pvVar20,plVar1,sVar24);
                    }
                    plVar7[2] = (long)pvVar20;
                  }
                  else {
                    pvVar20 = realloc(plVar9,sVar24 * 2);
                    plVar7[2] = (long)pvVar20;
                    if (pvVar20 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                      abort();
                    }
                  }
                  plVar19 = (long *)((long)pvVar20 + sVar24);
                  plVar7[4] = (long)((long)pvVar20 + ((long)sVar24 >> 2) * 8);
                }
                plVar7[3] = (long)(plVar19 + 1);
                *plVar19 = (long)puVar5;
                psVar12 = (short *)*plVar7;
                if ((psVar12 != (short *)plVar7[1]) && ((char)*psVar12 == 'E')) {
                  *plVar7 = (long)((long)psVar12 + 1);
                  auVar27 = FUN_00846228(plVar7,lVar8 - lVar10 >> 3);
                  pvVar20 = (void *)plVar7[0x266];
                  lVar10 = *(long *)((long)pvVar20 + 8);
                  puVar5 = pvVar20;
                  if (lVar10 - 0xfc0U < 0xfffffffffffff00f || lVar10 == -0x31) {
                    puVar5 = malloc(0x1000);
                    if (puVar5 == (void *)0x0) {
LAB_0084c2c8:
                      FUN_00841250();
LAB_0084c2cc:
                    /* WARNING: Subroutine does not return */
                      abort();
                    }
                    lVar10 = 0;
                    *puVar5 = pvVar20;
                    puVar5[1] = 0;
                    plVar7[0x266] = (long)puVar5;
                  }
                  *(long *)((long)puVar5 + 8) = lVar10 + 0x30;
                  puVar6 = (undefined8 *)((long)puVar5 + lVar10 + 0x10);
                  *puVar6 = &PTR_LAB_00874c00;
                  *(undefined1 *)((long)puVar5 + lVar10 + 0x18) = 0x53;
                  *(undefined1 (*) [16])((long)puVar5 + lVar10 + 0x30) = auVar27;
                  *(undefined1 (*) [16])((long)puVar5 + lVar10 + 0x20) = auVar26;
                  *(ushort *)((long)puVar5 + lVar10 + 0x19) =
                       *(ushort *)((long)puVar5 + lVar10 + 0x19) & 0xf000 | 0x540;
                  return puVar6;
                }
                if (psVar12 == (short *)plVar7[1]) {
                  return (undefined8 *)0x0;
                }
              } while( true );
            }
            lVar10 = 0;
            *puVar5 = pvVar20;
            puVar5[1] = 0;
            *(undefined8 **)(auVar26._0_8_ + 0x1330) = puVar5;
          }
          *(long *)((long)puVar5 + 8) = lVar10 + 0x40;
          puVar6 = (undefined8 *)((long)puVar5 + lVar10 + 0x10);
          *puVar6 = &PTR_LAB_00874030;
          uVar4 = *param_3;
          *(undefined1 *)((long)puVar5 + lVar10 + 0x18) = 0x3c;
          uVar18 = *auVar26._8_8_;
          *(undefined8 *)((long)puVar5 + lVar10 + 0x38) = 0;
          *(undefined8 *)((long)puVar5 + lVar10 + 0x40) = 0;
          *(char **)((long)puVar5 + lVar10 + 0x20) = "noexcept ";
          *(undefined8 *)((long)puVar5 + lVar10 + 0x28) = 9;
          *(undefined8 *)((long)puVar5 + lVar10 + 0x30) = uVar18;
          *(ushort *)((long)puVar5 + lVar10 + 0x19) =
               *(ushort *)((long)puVar5 + lVar10 + 0x19) & 0xf000 | uVar4 & 0x3f | 0x540;
          return puVar6;
        }
        lVar16 = 0;
        *puVar5 = pvVar20;
        puVar5[1] = 0;
        plVar7[0x266] = (long)puVar5;
      }
      *(long *)((long)puVar5 + 8) = lVar16 + 0x30;
      puVar6 = (undefined8 *)((long)puVar5 + lVar16 + 0x10);
      *puVar6 = &PTR_LAB_00874a40;
      *(undefined1 *)((long)puVar5 + lVar16 + 0x18) = 0x45;
      *(long *)((long)puVar5 + lVar16 + 0x20) = lVar10;
      *(long *)((long)puVar5 + lVar16 + 0x28) = lVar8;
      *(byte **)((long)puVar5 + lVar16 + 0x30) = pbVar21;
      *(long *)((long)puVar5 + lVar16 + 0x38) = lVar22;
      *(ushort *)((long)puVar5 + lVar16 + 0x19) =
           *(ushort *)((long)puVar5 + lVar16 + 0x19) & 0xf000 | 0x542;
      return puVar6;
    }
    lVar10 = 0;
    *puVar5 = pvVar20;
    puVar5[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar5;
  }
  *(long *)((long)puVar5 + 8) = lVar10 + 0x30;
  puVar6 = (undefined8 *)((long)puVar5 + lVar10 + 0x10);
  *puVar6 = &PTR_LAB_008749d0;
  *(undefined1 *)((long)puVar5 + lVar10 + 0x18) = 0x46;
  uVar25 = param_2[1];
  uVar18 = *param_2;
  *(undefined8 *)((long)puVar5 + lVar10 + 0x20) = 0;
  *(ushort *)((long)puVar5 + lVar10 + 0x19) =
       *(ushort *)((long)puVar5 + lVar10 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar5 + lVar10 + 0x30) = uVar25;
  *(undefined8 *)((long)puVar5 + lVar10 + 0x28) = uVar18;
  return puVar6;
}

