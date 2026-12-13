// function: FUN_0084b518
// address: 0x84b518
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

undefined8 * FUN_0084b518(long *param_1,undefined8 param_2,ushort *param_3)

{
  long *plVar1;
  char *pcVar2;
  char cVar3;
  ushort uVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  byte *pbVar8;
  undefined8 *puVar9;
  long lVar10;
  byte *pbVar11;
  short *psVar12;
  undefined **ppuVar13;
  char *pcVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  short *psVar18;
  byte *pbVar19;
  undefined8 uVar20;
  long lVar21;
  long *plVar22;
  void *pvVar23;
  byte *pbVar24;
  undefined1 uVar25;
  size_t sVar26;
  undefined8 uVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  byte *local_40;
  long lStack_38;
  
  psVar12 = (short *)*param_1;
  pbVar11 = (byte *)param_1[1];
  if ((ulong)((long)pbVar11 - (long)psVar12) < 3) {
    if ((long)pbVar11 - (long)psVar12 != 2) {
      return (undefined8 *)0x0;
    }
LAB_0084b568:
    if (*psVar12 != 0x7066) {
      if (*psVar12 == 0x4c66) {
        pbVar24 = (byte *)(psVar12 + 1);
        *param_1 = (long)pbVar24;
        if ((pbVar11 != pbVar24) && (0xfffffff5 < *pbVar24 - 0x3a)) {
          pbVar8 = pbVar24;
          do {
            if (*pbVar8 - 0x3a < 0xfffffff6) goto LAB_0084b5d0;
            pbVar8 = pbVar8 + 1;
            *param_1 = (long)pbVar8;
          } while (pbVar8 != pbVar11);
          pbVar8 = pbVar11;
LAB_0084b5d0:
          if (pbVar8 == pbVar24) {
            return (undefined8 *)0x0;
          }
          if (pbVar8 == pbVar11) {
            return (undefined8 *)0x0;
          }
          if (*pbVar8 == 0x70) {
            local_40 = pbVar8 + 1;
            *param_1 = (long)local_40;
            if (local_40 != pbVar11) {
              if (*local_40 == 0x72) {
                local_40 = pbVar8 + 2;
                *param_1 = (long)local_40;
              }
              if (local_40 != pbVar11) {
                if (*local_40 == 0x56) {
                  local_40 = local_40 + 1;
                  *param_1 = (long)local_40;
                }
                if (local_40 != pbVar11) {
                  if (*local_40 == 0x4b) {
                    local_40 = local_40 + 1;
                    *param_1 = (long)local_40;
                  }
                  if (pbVar11 != local_40) {
                    pbVar24 = local_40;
                    if (*local_40 - 0x3a < 0xfffffff6) {
                      lStack_38 = 0;
                      local_40 = (byte *)0x0;
                    }
                    else {
                      pbVar8 = local_40;
                      do {
                        if (*pbVar24 - 0x3a < 0xfffffff6) goto LAB_0084b874;
                        pbVar24 = pbVar24 + 1;
                        pbVar8 = pbVar8 + 1;
                        *param_1 = (long)pbVar24;
                      } while (pbVar24 != pbVar11);
                      pbVar8 = pbVar11;
                      pbVar24 = pbVar11;
LAB_0084b874:
                      lStack_38 = (long)pbVar8 - (long)local_40;
                    }
                    if ((pbVar24 != pbVar11) && (*pbVar24 == 0x5f)) {
                      *param_1 = (long)(pbVar24 + 1);
                      puVar5 = (undefined8 *)FUN_008529a4(param_1,&local_40);
                      return puVar5;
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
    pbVar24 = (byte *)(psVar12 + 1);
    *param_1 = (long)pbVar24;
    if (pbVar24 == pbVar11) {
      return (undefined8 *)0x0;
    }
    if (*pbVar24 == 0x72) {
      pbVar24 = (byte *)((long)psVar12 + 3);
      *param_1 = (long)pbVar24;
    }
    if (pbVar24 == pbVar11) {
      return (undefined8 *)0x0;
    }
    if (*pbVar24 == 0x56) {
      pbVar24 = pbVar24 + 1;
      *param_1 = (long)pbVar24;
    }
    if (pbVar24 == pbVar11) {
      return (undefined8 *)0x0;
    }
    if (*pbVar24 == 0x4b) {
      pbVar24 = pbVar24 + 1;
      *param_1 = (long)pbVar24;
    }
    if (pbVar11 == pbVar24) {
      return (undefined8 *)0x0;
    }
    pbVar8 = pbVar24;
    if (*pbVar24 - 0x3a < 0xfffffff6) {
      lVar21 = 0;
      pbVar24 = (byte *)0x0;
    }
    else {
      pbVar19 = pbVar24;
      do {
        if (*pbVar8 - 0x3a < 0xfffffff6) goto LAB_0084b7a8;
        pbVar8 = pbVar8 + 1;
        pbVar19 = pbVar19 + 1;
        *param_1 = (long)pbVar8;
      } while (pbVar8 != pbVar11);
      pbVar19 = pbVar11;
      pbVar8 = pbVar11;
LAB_0084b7a8:
      lVar21 = (long)pbVar19 - (long)pbVar24;
    }
    if (pbVar8 == pbVar11) {
      return (undefined8 *)0x0;
    }
    if (*pbVar8 != 0x5f) {
      return (undefined8 *)0x0;
    }
    pvVar23 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar8 + 1);
    lVar16 = *(long *)((long)pvVar23 + 8);
    puVar5 = pvVar23;
    if (0xfffffffffffff00e < lVar16 - 0xfd0U && lVar16 != -0x21) {
LAB_0084b804:
      *(long *)((long)puVar5 + 8) = lVar16 + 0x20;
      puVar9 = (undefined8 *)((long)puVar5 + lVar16 + 0x10);
      *puVar9 = &PTR_LAB_008747a0;
      *(byte **)((long)puVar5 + lVar16 + 0x20) = pbVar24;
      *(long *)((long)puVar5 + lVar16 + 0x28) = lVar21;
      *(undefined1 *)((long)puVar5 + lVar16 + 0x18) = 0x43;
      *(ushort *)((long)puVar5 + lVar16 + 0x19) =
           *(ushort *)((long)puVar5 + lVar16 + 0x19) & 0xf000 | 0x540;
      return puVar9;
    }
    puVar5 = malloc(0x1000);
    if (puVar5 != (void *)0x0) {
      lVar16 = 0;
      *puVar5 = pvVar23;
      puVar5[1] = 0;
      param_1[0x266] = (long)puVar5;
      goto LAB_0084b804;
    }
  }
  else {
    if (*psVar12 != 0x7066 || (char)psVar12[1] != 'T') goto LAB_0084b568;
    pvVar23 = (void *)param_1[0x266];
    *param_1 = (long)psVar12 + 3;
    lVar21 = *(long *)((long)pvVar23 + 8);
    puVar5 = pvVar23;
    if (0xfffffffffffff00e < lVar21 - 0xfd0U && lVar21 != -0x21) {
LAB_0084b72c:
      *(long *)((long)puVar5 + 8) = lVar21 + 0x20;
      puVar9 = (undefined8 *)((long)puVar5 + lVar21 + 0x10);
      *puVar9 = &PTR_LAB_00873630;
      *(undefined1 *)((long)puVar5 + lVar21 + 0x18) = 8;
      *(ushort *)((long)puVar5 + lVar21 + 0x19) =
           *(ushort *)((long)puVar5 + lVar21 + 0x19) & 0xf000 | 0x540;
      *(undefined **)((long)puVar5 + lVar21 + 0x20) = &DAT_001592d8;
      *(undefined8 *)((long)puVar5 + lVar21 + 0x28) = 4;
      return puVar9;
    }
    puVar5 = malloc(0x1000);
    if (puVar5 != (void *)0x0) {
      lVar21 = 0;
      *puVar5 = pvVar23;
      puVar5[1] = 0;
      param_1[0x266] = (long)puVar5;
      goto LAB_0084b72c;
    }
  }
  plVar6 = (long *)FUN_00841250();
  pcVar14 = (char *)*plVar6;
  if ((((char *)plVar6[1] == pcVar14) || ((ulong)(plVar6[1] - (long)pcVar14) < 2)) ||
     (*pcVar14 != 'd')) {
LAB_0084b9c0:
    puVar5 = (undefined8 *)FUN_008491c4();
    return puVar5;
  }
  cVar3 = pcVar14[1];
  if (cVar3 == 'X') {
    *plVar6 = (long)(pcVar14 + 2);
    lVar21 = FUN_008491c4();
    if (lVar21 == 0) {
      return (undefined8 *)0x0;
    }
    lVar16 = FUN_008491c4(plVar6);
    if (lVar16 == 0) {
      return (undefined8 *)0x0;
    }
    lVar10 = FUN_0084b8d4(plVar6);
    if (lVar10 == 0) {
      return (undefined8 *)0x0;
    }
    pvVar23 = (void *)plVar6[0x266];
    lVar17 = *(long *)((long)pvVar23 + 8);
    puVar5 = pvVar23;
    if (lVar17 - 0xfc0U < 0xfffffffffffff00f || lVar17 == -0x31) {
      puVar5 = malloc(0x1000);
      if (puVar5 == (void *)0x0) {
LAB_0084bb38:
        auVar28 = FUN_00841250();
        pvVar23 = *(void **)(auVar28._0_8_ + 0x1330);
        lVar21 = *(long *)((long)pvVar23 + 8);
        puVar5 = pvVar23;
        if (lVar21 - 0xfc0U < 0xfffffffffffff00f || lVar21 == -0x31) {
          puVar5 = malloc(0x1000);
          if (puVar5 == (void *)0x0) {
            plVar6 = (long *)FUN_00841250();
            lVar21 = FUN_00844114();
            if (lVar21 == 0) {
              return (undefined8 *)0x0;
            }
            lVar16 = FUN_008491c4(plVar6);
            if (lVar16 == 0) {
              return (undefined8 *)0x0;
            }
            pbVar24 = (byte *)*plVar6;
            pbVar8 = (byte *)plVar6[1];
            pbVar11 = pbVar24;
            if ((pbVar24 != pbVar8) && (*pbVar24 == 0x6e)) {
              pbVar11 = pbVar24 + 1;
              *plVar6 = (long)pbVar11;
            }
            if (pbVar8 == pbVar11) {
              return (undefined8 *)0x0;
            }
            if (*pbVar11 - 0x3a < 0xfffffff6) {
              pbVar24 = (byte *)0x0;
              lVar10 = 0;
            }
            else {
              do {
                if (*pbVar11 - 0x3a < 0xfffffff6) goto LAB_0084bc8c;
                pbVar11 = pbVar11 + 1;
                *plVar6 = (long)pbVar11;
              } while (pbVar11 != pbVar8);
              pbVar11 = pbVar8;
LAB_0084bc8c:
              lVar10 = (long)pbVar11 - (long)pbVar24;
            }
            if (pbVar11 == pbVar8) {
              return (undefined8 *)0x0;
            }
            if (*pbVar11 != 0x45) {
              return (undefined8 *)0x0;
            }
            pvVar23 = (void *)plVar6[0x266];
            *plVar6 = (long)(pbVar11 + 1);
            lVar17 = *(long *)((long)pvVar23 + 8);
            puVar5 = pvVar23;
            if (lVar17 - 0xfc0U < 0xfffffffffffff00f || lVar17 == -0x31) {
              puVar5 = malloc(0x1000);
              if (puVar5 == (void *)0x0) {
                auVar28 = FUN_00841250();
                pvVar23 = *(void **)(auVar28._0_8_ + 0x1330);
                lVar21 = *(long *)((long)pvVar23 + 8);
                puVar5 = pvVar23;
                if (lVar21 - 0xfb0U < 0xfffffffffffff00f || lVar21 == -0x41) {
                  puVar5 = malloc(0x1000);
                  if (puVar5 == (void *)0x0) {
                    plVar6 = (long *)FUN_00841250();
                    psVar12 = (short *)*plVar6;
                    psVar18 = (short *)plVar6[1];
                    if ((ulong)((long)psVar18 - (long)psVar12) < 2) {
                      return (undefined8 *)0x0;
                    }
                    if (*psVar12 == 0x5172) {
                      lVar21 = plVar6[2];
                      lVar16 = plVar6[3];
                      psVar12 = psVar12 + 1;
                      plVar1 = plVar6 + 5;
                      *plVar6 = (long)psVar12;
                      while ((psVar12 == psVar18 || ((char)*psVar12 != '_'))) {
                        lVar10 = FUN_00844114(plVar6);
                        if (lVar10 == 0) {
                          return (undefined8 *)0x0;
                        }
                        plVar22 = (long *)plVar6[3];
                        if (plVar22 == (long *)plVar6[4]) {
                          plVar7 = (long *)plVar6[2];
                          sVar26 = (long)plVar22 - (long)plVar7;
                          if (plVar7 == plVar1) {
                            pvVar23 = malloc(sVar26 * 2);
                            if (pvVar23 == (void *)0x0) goto LAB_0084c2cc;
                            if (plVar22 != plVar1) {
                              memcpy(pvVar23,plVar1,sVar26);
                            }
                            plVar6[2] = (long)pvVar23;
                          }
                          else {
                            pvVar23 = realloc(plVar7,sVar26 * 2);
                            plVar6[2] = (long)pvVar23;
                            if (pvVar23 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                              abort();
                            }
                          }
                          plVar22 = (long *)((long)pvVar23 + sVar26);
                          plVar6[4] = (long)((long)pvVar23 + ((long)sVar26 >> 2) * 8);
                        }
                        plVar6[3] = (long)(plVar22 + 1);
                        *plVar22 = lVar10;
                        psVar18 = (short *)plVar6[1];
                        psVar12 = (short *)*plVar6;
                      }
                      *plVar6 = (long)((long)psVar12 + 1);
                      auVar28 = FUN_00846228(plVar6,lVar16 - lVar21 >> 3);
                      psVar12 = (short *)*plVar6;
                      if (psVar12 == (short *)plVar6[1]) {
                        return (undefined8 *)0x0;
                      }
                    }
                    else {
                      if (*psVar12 != 0x7172) {
                        return (undefined8 *)0x0;
                      }
                      auVar28 = ZEXT816(0);
                      psVar12 = psVar12 + 1;
                      *plVar6 = (long)psVar12;
                      if (psVar12 == psVar18) {
                        return (undefined8 *)0x0;
                      }
                    }
                    lVar21 = plVar6[2];
                    lVar16 = plVar6[3];
                    plVar1 = plVar6 + 5;
                    do {
                      if ((char)*psVar12 == 'X') {
                        *plVar6 = (long)((long)psVar12 + 1);
                        lVar10 = FUN_008491c4(plVar6);
                        if (lVar10 == 0) {
                          return (undefined8 *)0x0;
                        }
                        pcVar14 = (char *)*plVar6;
                        pcVar2 = (char *)plVar6[1];
                        if ((pcVar14 == pcVar2) || (*pcVar14 != 'N')) {
                          uVar25 = 0;
                          if (pcVar14 != pcVar2) goto LAB_0084c088;
LAB_0084c0b4:
                          lVar17 = 0;
                        }
                        else {
                          pcVar14 = pcVar14 + 1;
                          uVar25 = 1;
                          *plVar6 = (long)pcVar14;
                          if (pcVar14 == pcVar2) goto LAB_0084c0b4;
LAB_0084c088:
                          if (*pcVar14 != 'R') goto LAB_0084c0b4;
                          *plVar6 = (long)(pcVar14 + 1);
                          lVar17 = FUN_00845654(plVar6,0);
                          if (lVar17 == 0) {
                            return (undefined8 *)0x0;
                          }
                        }
                        pvVar23 = (void *)plVar6[0x266];
                        lVar15 = *(long *)((long)pvVar23 + 8);
                        puVar9 = pvVar23;
                        if (lVar15 - 0xfc0U < 0xfffffffffffff00f || lVar15 == -0x31) {
                          puVar9 = malloc(0x1000);
                          if (puVar9 == (void *)0x0) goto LAB_0084c2c8;
                          lVar15 = 0;
                          *puVar9 = pvVar23;
                          puVar9[1] = 0;
                          plVar6[0x266] = (long)puVar9;
                        }
                        *(long *)((long)puVar9 + 8) = lVar15 + 0x30;
                        puVar5 = (undefined8 *)((long)puVar9 + lVar15 + 0x10);
                        *puVar5 = &PTR_LAB_00874ab0;
                        *(undefined1 *)((long)puVar9 + lVar15 + 0x18) = 0x54;
                        *(long *)((long)puVar9 + lVar15 + 0x20) = lVar10;
                        *(undefined1 *)((long)puVar9 + lVar15 + 0x28) = uVar25;
                        *(ushort *)((long)puVar9 + lVar15 + 0x19) =
                             *(ushort *)((long)puVar9 + lVar15 + 0x19) & 0xf000 | 0x540;
                        *(long *)((long)puVar9 + lVar15 + 0x30) = lVar17;
                      }
                      else {
                        if ((char)*psVar12 == 'T') {
                          *plVar6 = (long)((long)psVar12 + 1);
                          lVar10 = FUN_00844114(plVar6);
                          if (lVar10 == 0) {
                            return (undefined8 *)0x0;
                          }
                          pvVar23 = (void *)plVar6[0x266];
                          lVar17 = *(long *)((long)pvVar23 + 8);
                          puVar5 = pvVar23;
                          if (lVar17 - 0xfd0U < 0xfffffffffffff00f || lVar17 == -0x21) {
                            puVar5 = malloc(0x1000);
                            if (puVar5 == (void *)0x0) goto LAB_0084c2c8;
                            lVar17 = 0;
                            *puVar5 = pvVar23;
                            puVar5[1] = 0;
                            plVar6[0x266] = (long)puVar5;
                          }
                          lVar15 = (long)puVar5 + lVar17;
                          ppuVar13 = &PTR_LAB_00874b20;
                          *(long *)((long)puVar5 + 8) = lVar17 + 0x20;
                          uVar25 = 0x55;
                        }
                        else {
                          if ((char)*psVar12 != 'Q') {
                            return (undefined8 *)0x0;
                          }
                          *plVar6 = (long)((long)psVar12 + 1);
                          lVar10 = FUN_008491c4(plVar6);
                          if (lVar10 == 0) {
                            return (undefined8 *)0x0;
                          }
                          pvVar23 = (void *)plVar6[0x266];
                          lVar17 = *(long *)((long)pvVar23 + 8);
                          puVar5 = pvVar23;
                          if (lVar17 - 0xfd0U < 0xfffffffffffff00f || lVar17 == -0x21) {
                            puVar5 = malloc(0x1000);
                            if (puVar5 == (void *)0x0) goto LAB_0084c2c8;
                            lVar17 = 0;
                            *puVar5 = pvVar23;
                            puVar5[1] = 0;
                            plVar6[0x266] = (long)puVar5;
                          }
                          lVar15 = (long)puVar5 + lVar17;
                          ppuVar13 = &PTR_LAB_00874b90;
                          *(long *)((long)puVar5 + 8) = lVar17 + 0x20;
                          uVar25 = 0x56;
                        }
                        puVar5 = (undefined8 *)(lVar15 + 0x10);
                        *puVar5 = ppuVar13;
                        *(undefined1 *)(lVar15 + 0x18) = uVar25;
                        *(ushort *)(lVar15 + 0x19) = *(ushort *)(lVar15 + 0x19) & 0xf000 | 0x540;
                        *(long *)(lVar15 + 0x20) = lVar10;
                      }
                      plVar22 = (long *)plVar6[3];
                      if (plVar22 == (long *)plVar6[4]) {
                        plVar7 = (long *)plVar6[2];
                        sVar26 = (long)plVar22 - (long)plVar7;
                        if (plVar7 == plVar1) {
                          pvVar23 = malloc(sVar26 * 2);
                          if (pvVar23 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                            abort();
                          }
                          if (plVar22 != plVar1) {
                            memcpy(pvVar23,plVar1,sVar26);
                          }
                          plVar6[2] = (long)pvVar23;
                        }
                        else {
                          pvVar23 = realloc(plVar7,sVar26 * 2);
                          plVar6[2] = (long)pvVar23;
                          if (pvVar23 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                            abort();
                          }
                        }
                        plVar22 = (long *)((long)pvVar23 + sVar26);
                        plVar6[4] = (long)((long)pvVar23 + ((long)sVar26 >> 2) * 8);
                      }
                      plVar6[3] = (long)(plVar22 + 1);
                      *plVar22 = (long)puVar5;
                      psVar12 = (short *)*plVar6;
                      if ((psVar12 != (short *)plVar6[1]) && ((char)*psVar12 == 'E')) {
                        *plVar6 = (long)((long)psVar12 + 1);
                        auVar29 = FUN_00846228(plVar6,lVar16 - lVar21 >> 3);
                        pvVar23 = (void *)plVar6[0x266];
                        lVar21 = *(long *)((long)pvVar23 + 8);
                        puVar5 = pvVar23;
                        if (lVar21 - 0xfc0U < 0xfffffffffffff00f || lVar21 == -0x31) {
                          puVar5 = malloc(0x1000);
                          if (puVar5 == (void *)0x0) {
LAB_0084c2c8:
                            FUN_00841250();
LAB_0084c2cc:
                    /* WARNING: Subroutine does not return */
                            abort();
                          }
                          lVar21 = 0;
                          *puVar5 = pvVar23;
                          puVar5[1] = 0;
                          plVar6[0x266] = (long)puVar5;
                        }
                        *(long *)((long)puVar5 + 8) = lVar21 + 0x30;
                        puVar9 = (undefined8 *)((long)puVar5 + lVar21 + 0x10);
                        *puVar9 = &PTR_LAB_00874c00;
                        *(undefined1 *)((long)puVar5 + lVar21 + 0x18) = 0x53;
                        *(undefined1 (*) [16])((long)puVar5 + lVar21 + 0x30) = auVar29;
                        *(undefined1 (*) [16])((long)puVar5 + lVar21 + 0x20) = auVar28;
                        *(ushort *)((long)puVar5 + lVar21 + 0x19) =
                             *(ushort *)((long)puVar5 + lVar21 + 0x19) & 0xf000 | 0x540;
                        return puVar9;
                      }
                      if (psVar12 == (short *)plVar6[1]) {
                        return (undefined8 *)0x0;
                      }
                    } while( true );
                  }
                  lVar21 = 0;
                  *puVar5 = pvVar23;
                  puVar5[1] = 0;
                  *(undefined8 **)(auVar28._0_8_ + 0x1330) = puVar5;
                }
                *(long *)((long)puVar5 + 8) = lVar21 + 0x40;
                puVar9 = (undefined8 *)((long)puVar5 + lVar21 + 0x10);
                *puVar9 = &PTR_LAB_00874030;
                uVar4 = *param_3;
                *(undefined1 *)((long)puVar5 + lVar21 + 0x18) = 0x3c;
                uVar20 = *auVar28._8_8_;
                *(undefined8 *)((long)puVar5 + lVar21 + 0x38) = 0;
                *(undefined8 *)((long)puVar5 + lVar21 + 0x40) = 0;
                *(char **)((long)puVar5 + lVar21 + 0x20) = "noexcept ";
                *(undefined8 *)((long)puVar5 + lVar21 + 0x28) = 9;
                *(undefined8 *)((long)puVar5 + lVar21 + 0x30) = uVar20;
                *(ushort *)((long)puVar5 + lVar21 + 0x19) =
                     *(ushort *)((long)puVar5 + lVar21 + 0x19) & 0xf000 | uVar4 & 0x3f | 0x540;
                return puVar9;
              }
              lVar17 = 0;
              *puVar5 = pvVar23;
              puVar5[1] = 0;
              plVar6[0x266] = (long)puVar5;
            }
            *(long *)((long)puVar5 + 8) = lVar17 + 0x30;
            puVar9 = (undefined8 *)((long)puVar5 + lVar17 + 0x10);
            *puVar9 = &PTR_LAB_00874a40;
            *(undefined1 *)((long)puVar5 + lVar17 + 0x18) = 0x45;
            *(long *)((long)puVar5 + lVar17 + 0x20) = lVar21;
            *(long *)((long)puVar5 + lVar17 + 0x28) = lVar16;
            *(byte **)((long)puVar5 + lVar17 + 0x30) = pbVar24;
            *(long *)((long)puVar5 + lVar17 + 0x38) = lVar10;
            *(ushort *)((long)puVar5 + lVar17 + 0x19) =
                 *(ushort *)((long)puVar5 + lVar17 + 0x19) & 0xf000 | 0x542;
            return puVar9;
          }
          lVar21 = 0;
          *puVar5 = pvVar23;
          puVar5[1] = 0;
          *(undefined8 **)(auVar28._0_8_ + 0x1330) = puVar5;
        }
        *(long *)((long)puVar5 + 8) = lVar21 + 0x30;
        puVar9 = (undefined8 *)((long)puVar5 + lVar21 + 0x10);
        *puVar9 = &PTR_LAB_008749d0;
        *(undefined1 *)((long)puVar5 + lVar21 + 0x18) = 0x46;
        uVar27 = auVar28._8_8_[1];
        uVar20 = *auVar28._8_8_;
        *(undefined8 *)((long)puVar5 + lVar21 + 0x20) = 0;
        *(ushort *)((long)puVar5 + lVar21 + 0x19) =
             *(ushort *)((long)puVar5 + lVar21 + 0x19) & 0xf000 | 0x540;
        *(undefined8 *)((long)puVar5 + lVar21 + 0x30) = uVar27;
        *(undefined8 *)((long)puVar5 + lVar21 + 0x28) = uVar20;
        return puVar9;
      }
      lVar17 = 0;
      *puVar5 = pvVar23;
      puVar5[1] = 0;
      plVar6[0x266] = (long)puVar5;
    }
    *(long *)((long)puVar5 + 8) = lVar17 + 0x30;
    puVar9 = (undefined8 *)((long)puVar5 + lVar17 + 0x10);
    *puVar9 = &PTR_LAB_00874960;
    uVar4 = *(ushort *)((long)puVar5 + lVar17 + 0x19);
    *(undefined1 *)((long)puVar5 + lVar17 + 0x18) = 0x52;
    *(long *)((long)puVar5 + lVar17 + 0x20) = lVar21;
    *(long *)((long)puVar5 + lVar17 + 0x28) = lVar16;
    *(long *)((long)puVar5 + lVar17 + 0x30) = lVar10;
  }
  else {
    if (cVar3 == 'x') {
      *plVar6 = (long)(pcVar14 + 2);
      lVar21 = FUN_008491c4();
      if (lVar21 == 0) {
        return (undefined8 *)0x0;
      }
      lVar16 = FUN_0084b8d4(plVar6);
      if (lVar16 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar23 = (void *)plVar6[0x266];
      lVar10 = *(long *)((long)pvVar23 + 8);
      puVar5 = pvVar23;
      if (lVar10 - 0xfc0U < 0xfffffffffffff00f || lVar10 == -0x31) {
        puVar5 = malloc(0x1000);
        if (puVar5 == (void *)0x0) goto LAB_0084bb38;
        lVar10 = 0;
        *puVar5 = pvVar23;
        puVar5[1] = 0;
        plVar6[0x266] = (long)puVar5;
      }
      *(long *)((long)puVar5 + 8) = lVar10 + 0x30;
      puVar9 = (undefined8 *)((long)puVar5 + lVar10 + 0x10);
      *puVar9 = &PTR_LAB_008748f0;
      *(undefined1 *)((long)puVar5 + lVar10 + 0x18) = 0x51;
      *(long *)((long)puVar5 + lVar10 + 0x20) = lVar21;
      *(long *)((long)puVar5 + lVar10 + 0x28) = lVar16;
      *(ushort *)((long)puVar5 + lVar10 + 0x19) =
           *(ushort *)((long)puVar5 + lVar10 + 0x19) & 0xf000 | 0x540;
      *(undefined1 *)((long)puVar5 + lVar10 + 0x30) = 1;
      return puVar9;
    }
    if (cVar3 != 'i') goto LAB_0084b9c0;
    *plVar6 = (long)(pcVar14 + 2);
    lVar21 = FUN_008473f8();
    if (lVar21 == 0) {
      return (undefined8 *)0x0;
    }
    lVar16 = FUN_0084b8d4(plVar6);
    if (lVar16 == 0) {
      return (undefined8 *)0x0;
    }
    pvVar23 = (void *)plVar6[0x266];
    lVar10 = *(long *)((long)pvVar23 + 8);
    puVar5 = pvVar23;
    if (lVar10 - 0xfc0U < 0xfffffffffffff00f || lVar10 == -0x31) {
      puVar5 = malloc(0x1000);
      if (puVar5 == (void *)0x0) goto LAB_0084bb38;
      lVar10 = 0;
      *puVar5 = pvVar23;
      puVar5[1] = 0;
      plVar6[0x266] = (long)puVar5;
    }
    *(long *)((long)puVar5 + 8) = lVar10 + 0x30;
    puVar9 = (undefined8 *)((long)puVar5 + lVar10 + 0x10);
    *puVar9 = &PTR_LAB_008748f0;
    uVar4 = *(ushort *)((long)puVar5 + lVar10 + 0x19);
    *(undefined1 *)((long)puVar5 + lVar10 + 0x18) = 0x51;
    *(long *)((long)puVar5 + lVar10 + 0x20) = lVar21;
    *(long *)((long)puVar5 + lVar10 + 0x28) = lVar16;
    *(undefined1 *)((long)puVar5 + lVar10 + 0x30) = 0;
  }
  *(ushort *)((long)puVar9 + 9) = uVar4 & 0xf000 | 0x540;
  return puVar9;
}

