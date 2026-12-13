// function: FUN_0084b8d4
// address: 0x84b8d4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0084b8d4(long *param_1,undefined8 param_2,ushort *param_3)

{
  long *plVar1;
  byte *pbVar2;
  char *pcVar3;
  char cVar4;
  ushort uVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  byte *pbVar13;
  short *psVar14;
  undefined **ppuVar15;
  char *pcVar16;
  long lVar17;
  long lVar18;
  short *psVar19;
  undefined8 uVar20;
  long *plVar21;
  byte *pbVar22;
  void *pvVar23;
  undefined1 uVar24;
  size_t sVar25;
  undefined8 uVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  
  pcVar16 = (char *)*param_1;
  if ((((char *)param_1[1] == pcVar16) || ((ulong)(param_1[1] - (long)pcVar16) < 2)) ||
     (*pcVar16 != 'd')) {
LAB_0084b9c0:
    puVar8 = (undefined8 *)FUN_008491c4();
    return puVar8;
  }
  cVar4 = pcVar16[1];
  if (cVar4 == 'X') {
    *param_1 = (long)(pcVar16 + 2);
    lVar6 = FUN_008491c4();
    if (lVar6 == 0) {
      return (undefined8 *)0x0;
    }
    lVar7 = FUN_008491c4(param_1);
    if (lVar7 == 0) {
      return (undefined8 *)0x0;
    }
    lVar12 = FUN_0084b8d4(param_1);
    if (lVar12 == 0) {
      return (undefined8 *)0x0;
    }
    pvVar23 = (void *)param_1[0x266];
    lVar18 = *(long *)((long)pvVar23 + 8);
    puVar8 = pvVar23;
    if (lVar18 - 0xfc0U < 0xfffffffffffff00f || lVar18 == -0x31) {
      puVar8 = malloc(0x1000);
      if (puVar8 == (void *)0x0) {
LAB_0084bb38:
        auVar27 = FUN_00841250();
        pvVar23 = *(void **)(auVar27._0_8_ + 0x1330);
        lVar6 = *(long *)((long)pvVar23 + 8);
        puVar8 = pvVar23;
        if (lVar6 - 0xfc0U < 0xfffffffffffff00f || lVar6 == -0x31) {
          puVar8 = malloc(0x1000);
          if (puVar8 == (void *)0x0) {
            plVar10 = (long *)FUN_00841250();
            lVar6 = FUN_00844114();
            if (lVar6 == 0) {
              return (undefined8 *)0x0;
            }
            lVar7 = FUN_008491c4(plVar10);
            if (lVar7 == 0) {
              return (undefined8 *)0x0;
            }
            pbVar22 = (byte *)*plVar10;
            pbVar2 = (byte *)plVar10[1];
            pbVar13 = pbVar22;
            if ((pbVar22 != pbVar2) && (*pbVar22 == 0x6e)) {
              pbVar13 = pbVar22 + 1;
              *plVar10 = (long)pbVar13;
            }
            if (pbVar2 == pbVar13) {
              return (undefined8 *)0x0;
            }
            if (*pbVar13 - 0x3a < 0xfffffff6) {
              pbVar22 = (byte *)0x0;
              lVar12 = 0;
            }
            else {
              do {
                if (*pbVar13 - 0x3a < 0xfffffff6) goto LAB_0084bc8c;
                pbVar13 = pbVar13 + 1;
                *plVar10 = (long)pbVar13;
              } while (pbVar13 != pbVar2);
              pbVar13 = pbVar2;
LAB_0084bc8c:
              lVar12 = (long)pbVar13 - (long)pbVar22;
            }
            if (pbVar13 == pbVar2) {
              return (undefined8 *)0x0;
            }
            if (*pbVar13 != 0x45) {
              return (undefined8 *)0x0;
            }
            pvVar23 = (void *)plVar10[0x266];
            *plVar10 = (long)(pbVar13 + 1);
            lVar18 = *(long *)((long)pvVar23 + 8);
            puVar8 = pvVar23;
            if (lVar18 - 0xfc0U < 0xfffffffffffff00f || lVar18 == -0x31) {
              puVar8 = malloc(0x1000);
              if (puVar8 == (void *)0x0) {
                auVar27 = FUN_00841250();
                pvVar23 = *(void **)(auVar27._0_8_ + 0x1330);
                lVar6 = *(long *)((long)pvVar23 + 8);
                puVar8 = pvVar23;
                if (lVar6 - 0xfb0U < 0xfffffffffffff00f || lVar6 == -0x41) {
                  puVar8 = malloc(0x1000);
                  if (puVar8 == (void *)0x0) {
                    plVar10 = (long *)FUN_00841250();
                    psVar14 = (short *)*plVar10;
                    psVar19 = (short *)plVar10[1];
                    if ((ulong)((long)psVar19 - (long)psVar14) < 2) {
                      return (undefined8 *)0x0;
                    }
                    if (*psVar14 == 0x5172) {
                      lVar6 = plVar10[2];
                      lVar7 = plVar10[3];
                      psVar14 = psVar14 + 1;
                      plVar1 = plVar10 + 5;
                      *plVar10 = (long)psVar14;
                      while ((psVar14 == psVar19 || ((char)*psVar14 != '_'))) {
                        lVar12 = FUN_00844114(plVar10);
                        if (lVar12 == 0) {
                          return (undefined8 *)0x0;
                        }
                        plVar21 = (long *)plVar10[3];
                        if (plVar21 == (long *)plVar10[4]) {
                          plVar11 = (long *)plVar10[2];
                          sVar25 = (long)plVar21 - (long)plVar11;
                          if (plVar11 == plVar1) {
                            pvVar23 = malloc(sVar25 * 2);
                            if (pvVar23 == (void *)0x0) goto LAB_0084c2cc;
                            if (plVar21 != plVar1) {
                              memcpy(pvVar23,plVar1,sVar25);
                            }
                            plVar10[2] = (long)pvVar23;
                          }
                          else {
                            pvVar23 = realloc(plVar11,sVar25 * 2);
                            plVar10[2] = (long)pvVar23;
                            if (pvVar23 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                              abort();
                            }
                          }
                          plVar21 = (long *)((long)pvVar23 + sVar25);
                          plVar10[4] = (long)((long)pvVar23 + ((long)sVar25 >> 2) * 8);
                        }
                        plVar10[3] = (long)(plVar21 + 1);
                        *plVar21 = lVar12;
                        psVar19 = (short *)plVar10[1];
                        psVar14 = (short *)*plVar10;
                      }
                      *plVar10 = (long)((long)psVar14 + 1);
                      auVar27 = FUN_00846228(plVar10,lVar7 - lVar6 >> 3);
                      psVar14 = (short *)*plVar10;
                      if (psVar14 == (short *)plVar10[1]) {
                        return (undefined8 *)0x0;
                      }
                    }
                    else {
                      if (*psVar14 != 0x7172) {
                        return (undefined8 *)0x0;
                      }
                      auVar27 = ZEXT816(0);
                      psVar14 = psVar14 + 1;
                      *plVar10 = (long)psVar14;
                      if (psVar14 == psVar19) {
                        return (undefined8 *)0x0;
                      }
                    }
                    lVar6 = plVar10[2];
                    lVar7 = plVar10[3];
                    plVar1 = plVar10 + 5;
                    do {
                      if ((char)*psVar14 == 'X') {
                        *plVar10 = (long)((long)psVar14 + 1);
                        lVar12 = FUN_008491c4(plVar10);
                        if (lVar12 == 0) {
                          return (undefined8 *)0x0;
                        }
                        pcVar16 = (char *)*plVar10;
                        pcVar3 = (char *)plVar10[1];
                        if ((pcVar16 == pcVar3) || (*pcVar16 != 'N')) {
                          uVar24 = 0;
                          if (pcVar16 != pcVar3) goto LAB_0084c088;
LAB_0084c0b4:
                          lVar18 = 0;
                        }
                        else {
                          pcVar16 = pcVar16 + 1;
                          uVar24 = 1;
                          *plVar10 = (long)pcVar16;
                          if (pcVar16 == pcVar3) goto LAB_0084c0b4;
LAB_0084c088:
                          if (*pcVar16 != 'R') goto LAB_0084c0b4;
                          *plVar10 = (long)(pcVar16 + 1);
                          lVar18 = FUN_00845654(plVar10,0);
                          if (lVar18 == 0) {
                            return (undefined8 *)0x0;
                          }
                        }
                        pvVar23 = (void *)plVar10[0x266];
                        lVar17 = *(long *)((long)pvVar23 + 8);
                        puVar9 = pvVar23;
                        if (lVar17 - 0xfc0U < 0xfffffffffffff00f || lVar17 == -0x31) {
                          puVar9 = malloc(0x1000);
                          if (puVar9 == (void *)0x0) goto LAB_0084c2c8;
                          lVar17 = 0;
                          *puVar9 = pvVar23;
                          puVar9[1] = 0;
                          plVar10[0x266] = (long)puVar9;
                        }
                        *(long *)((long)puVar9 + 8) = lVar17 + 0x30;
                        puVar8 = (undefined8 *)((long)puVar9 + lVar17 + 0x10);
                        *puVar8 = &PTR_LAB_00874ab0;
                        *(undefined1 *)((long)puVar9 + lVar17 + 0x18) = 0x54;
                        *(long *)((long)puVar9 + lVar17 + 0x20) = lVar12;
                        *(undefined1 *)((long)puVar9 + lVar17 + 0x28) = uVar24;
                        *(ushort *)((long)puVar9 + lVar17 + 0x19) =
                             *(ushort *)((long)puVar9 + lVar17 + 0x19) & 0xf000 | 0x540;
                        *(long *)((long)puVar9 + lVar17 + 0x30) = lVar18;
                      }
                      else {
                        if ((char)*psVar14 == 'T') {
                          *plVar10 = (long)((long)psVar14 + 1);
                          lVar12 = FUN_00844114(plVar10);
                          if (lVar12 == 0) {
                            return (undefined8 *)0x0;
                          }
                          pvVar23 = (void *)plVar10[0x266];
                          lVar18 = *(long *)((long)pvVar23 + 8);
                          puVar8 = pvVar23;
                          if (lVar18 - 0xfd0U < 0xfffffffffffff00f || lVar18 == -0x21) {
                            puVar8 = malloc(0x1000);
                            if (puVar8 == (void *)0x0) goto LAB_0084c2c8;
                            lVar18 = 0;
                            *puVar8 = pvVar23;
                            puVar8[1] = 0;
                            plVar10[0x266] = (long)puVar8;
                          }
                          lVar17 = (long)puVar8 + lVar18;
                          ppuVar15 = &PTR_LAB_00874b20;
                          *(long *)((long)puVar8 + 8) = lVar18 + 0x20;
                          uVar24 = 0x55;
                        }
                        else {
                          if ((char)*psVar14 != 'Q') {
                            return (undefined8 *)0x0;
                          }
                          *plVar10 = (long)((long)psVar14 + 1);
                          lVar12 = FUN_008491c4(plVar10);
                          if (lVar12 == 0) {
                            return (undefined8 *)0x0;
                          }
                          pvVar23 = (void *)plVar10[0x266];
                          lVar18 = *(long *)((long)pvVar23 + 8);
                          puVar8 = pvVar23;
                          if (lVar18 - 0xfd0U < 0xfffffffffffff00f || lVar18 == -0x21) {
                            puVar8 = malloc(0x1000);
                            if (puVar8 == (void *)0x0) goto LAB_0084c2c8;
                            lVar18 = 0;
                            *puVar8 = pvVar23;
                            puVar8[1] = 0;
                            plVar10[0x266] = (long)puVar8;
                          }
                          lVar17 = (long)puVar8 + lVar18;
                          ppuVar15 = &PTR_LAB_00874b90;
                          *(long *)((long)puVar8 + 8) = lVar18 + 0x20;
                          uVar24 = 0x56;
                        }
                        puVar8 = (undefined8 *)(lVar17 + 0x10);
                        *puVar8 = ppuVar15;
                        *(undefined1 *)(lVar17 + 0x18) = uVar24;
                        *(ushort *)(lVar17 + 0x19) = *(ushort *)(lVar17 + 0x19) & 0xf000 | 0x540;
                        *(long *)(lVar17 + 0x20) = lVar12;
                      }
                      plVar21 = (long *)plVar10[3];
                      if (plVar21 == (long *)plVar10[4]) {
                        plVar11 = (long *)plVar10[2];
                        sVar25 = (long)plVar21 - (long)plVar11;
                        if (plVar11 == plVar1) {
                          pvVar23 = malloc(sVar25 * 2);
                          if (pvVar23 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                            abort();
                          }
                          if (plVar21 != plVar1) {
                            memcpy(pvVar23,plVar1,sVar25);
                          }
                          plVar10[2] = (long)pvVar23;
                        }
                        else {
                          pvVar23 = realloc(plVar11,sVar25 * 2);
                          plVar10[2] = (long)pvVar23;
                          if (pvVar23 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                            abort();
                          }
                        }
                        plVar21 = (long *)((long)pvVar23 + sVar25);
                        plVar10[4] = (long)((long)pvVar23 + ((long)sVar25 >> 2) * 8);
                      }
                      plVar10[3] = (long)(plVar21 + 1);
                      *plVar21 = (long)puVar8;
                      psVar14 = (short *)*plVar10;
                      if ((psVar14 != (short *)plVar10[1]) && ((char)*psVar14 == 'E')) {
                        *plVar10 = (long)((long)psVar14 + 1);
                        auVar28 = FUN_00846228(plVar10,lVar7 - lVar6 >> 3);
                        pvVar23 = (void *)plVar10[0x266];
                        lVar6 = *(long *)((long)pvVar23 + 8);
                        puVar8 = pvVar23;
                        if (lVar6 - 0xfc0U < 0xfffffffffffff00f || lVar6 == -0x31) {
                          puVar8 = malloc(0x1000);
                          if (puVar8 == (void *)0x0) {
LAB_0084c2c8:
                            FUN_00841250();
LAB_0084c2cc:
                    /* WARNING: Subroutine does not return */
                            abort();
                          }
                          lVar6 = 0;
                          *puVar8 = pvVar23;
                          puVar8[1] = 0;
                          plVar10[0x266] = (long)puVar8;
                        }
                        *(long *)((long)puVar8 + 8) = lVar6 + 0x30;
                        puVar9 = (undefined8 *)((long)puVar8 + lVar6 + 0x10);
                        *puVar9 = &PTR_LAB_00874c00;
                        *(undefined1 *)((long)puVar8 + lVar6 + 0x18) = 0x53;
                        *(undefined1 (*) [16])((long)puVar8 + lVar6 + 0x30) = auVar28;
                        *(undefined1 (*) [16])((long)puVar8 + lVar6 + 0x20) = auVar27;
                        *(ushort *)((long)puVar8 + lVar6 + 0x19) =
                             *(ushort *)((long)puVar8 + lVar6 + 0x19) & 0xf000 | 0x540;
                        return puVar9;
                      }
                      if (psVar14 == (short *)plVar10[1]) {
                        return (undefined8 *)0x0;
                      }
                    } while( true );
                  }
                  lVar6 = 0;
                  *puVar8 = pvVar23;
                  puVar8[1] = 0;
                  *(undefined8 **)(auVar27._0_8_ + 0x1330) = puVar8;
                }
                *(long *)((long)puVar8 + 8) = lVar6 + 0x40;
                puVar9 = (undefined8 *)((long)puVar8 + lVar6 + 0x10);
                *puVar9 = &PTR_LAB_00874030;
                uVar5 = *param_3;
                *(undefined1 *)((long)puVar8 + lVar6 + 0x18) = 0x3c;
                uVar20 = *auVar27._8_8_;
                *(undefined8 *)((long)puVar8 + lVar6 + 0x38) = 0;
                *(undefined8 *)((long)puVar8 + lVar6 + 0x40) = 0;
                *(char **)((long)puVar8 + lVar6 + 0x20) = "noexcept ";
                *(undefined8 *)((long)puVar8 + lVar6 + 0x28) = 9;
                *(undefined8 *)((long)puVar8 + lVar6 + 0x30) = uVar20;
                *(ushort *)((long)puVar8 + lVar6 + 0x19) =
                     *(ushort *)((long)puVar8 + lVar6 + 0x19) & 0xf000 | uVar5 & 0x3f | 0x540;
                return puVar9;
              }
              lVar18 = 0;
              *puVar8 = pvVar23;
              puVar8[1] = 0;
              plVar10[0x266] = (long)puVar8;
            }
            *(long *)((long)puVar8 + 8) = lVar18 + 0x30;
            puVar9 = (undefined8 *)((long)puVar8 + lVar18 + 0x10);
            *puVar9 = &PTR_LAB_00874a40;
            *(undefined1 *)((long)puVar8 + lVar18 + 0x18) = 0x45;
            *(long *)((long)puVar8 + lVar18 + 0x20) = lVar6;
            *(long *)((long)puVar8 + lVar18 + 0x28) = lVar7;
            *(byte **)((long)puVar8 + lVar18 + 0x30) = pbVar22;
            *(long *)((long)puVar8 + lVar18 + 0x38) = lVar12;
            *(ushort *)((long)puVar8 + lVar18 + 0x19) =
                 *(ushort *)((long)puVar8 + lVar18 + 0x19) & 0xf000 | 0x542;
            return puVar9;
          }
          lVar6 = 0;
          *puVar8 = pvVar23;
          puVar8[1] = 0;
          *(undefined8 **)(auVar27._0_8_ + 0x1330) = puVar8;
        }
        *(long *)((long)puVar8 + 8) = lVar6 + 0x30;
        puVar9 = (undefined8 *)((long)puVar8 + lVar6 + 0x10);
        *puVar9 = &PTR_LAB_008749d0;
        *(undefined1 *)((long)puVar8 + lVar6 + 0x18) = 0x46;
        uVar26 = auVar27._8_8_[1];
        uVar20 = *auVar27._8_8_;
        *(undefined8 *)((long)puVar8 + lVar6 + 0x20) = 0;
        *(ushort *)((long)puVar8 + lVar6 + 0x19) =
             *(ushort *)((long)puVar8 + lVar6 + 0x19) & 0xf000 | 0x540;
        *(undefined8 *)((long)puVar8 + lVar6 + 0x30) = uVar26;
        *(undefined8 *)((long)puVar8 + lVar6 + 0x28) = uVar20;
        return puVar9;
      }
      lVar18 = 0;
      *puVar8 = pvVar23;
      puVar8[1] = 0;
      param_1[0x266] = (long)puVar8;
    }
    *(long *)((long)puVar8 + 8) = lVar18 + 0x30;
    puVar9 = (undefined8 *)((long)puVar8 + lVar18 + 0x10);
    *puVar9 = &PTR_LAB_00874960;
    uVar5 = *(ushort *)((long)puVar8 + lVar18 + 0x19);
    *(undefined1 *)((long)puVar8 + lVar18 + 0x18) = 0x52;
    *(long *)((long)puVar8 + lVar18 + 0x20) = lVar6;
    *(long *)((long)puVar8 + lVar18 + 0x28) = lVar7;
    *(long *)((long)puVar8 + lVar18 + 0x30) = lVar12;
  }
  else {
    if (cVar4 == 'x') {
      *param_1 = (long)(pcVar16 + 2);
      lVar6 = FUN_008491c4();
      if (lVar6 == 0) {
        return (undefined8 *)0x0;
      }
      lVar7 = FUN_0084b8d4(param_1);
      if (lVar7 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar23 = (void *)param_1[0x266];
      lVar12 = *(long *)((long)pvVar23 + 8);
      puVar8 = pvVar23;
      if (lVar12 - 0xfc0U < 0xfffffffffffff00f || lVar12 == -0x31) {
        puVar8 = malloc(0x1000);
        if (puVar8 == (void *)0x0) goto LAB_0084bb38;
        lVar12 = 0;
        *puVar8 = pvVar23;
        puVar8[1] = 0;
        param_1[0x266] = (long)puVar8;
      }
      *(long *)((long)puVar8 + 8) = lVar12 + 0x30;
      puVar9 = (undefined8 *)((long)puVar8 + lVar12 + 0x10);
      *puVar9 = &PTR_LAB_008748f0;
      *(undefined1 *)((long)puVar8 + lVar12 + 0x18) = 0x51;
      *(long *)((long)puVar8 + lVar12 + 0x20) = lVar6;
      *(long *)((long)puVar8 + lVar12 + 0x28) = lVar7;
      *(ushort *)((long)puVar8 + lVar12 + 0x19) =
           *(ushort *)((long)puVar8 + lVar12 + 0x19) & 0xf000 | 0x540;
      *(undefined1 *)((long)puVar8 + lVar12 + 0x30) = 1;
      return puVar9;
    }
    if (cVar4 != 'i') goto LAB_0084b9c0;
    *param_1 = (long)(pcVar16 + 2);
    lVar6 = FUN_008473f8();
    if (lVar6 == 0) {
      return (undefined8 *)0x0;
    }
    lVar7 = FUN_0084b8d4(param_1);
    if (lVar7 == 0) {
      return (undefined8 *)0x0;
    }
    pvVar23 = (void *)param_1[0x266];
    lVar12 = *(long *)((long)pvVar23 + 8);
    puVar8 = pvVar23;
    if (lVar12 - 0xfc0U < 0xfffffffffffff00f || lVar12 == -0x31) {
      puVar8 = malloc(0x1000);
      if (puVar8 == (void *)0x0) goto LAB_0084bb38;
      lVar12 = 0;
      *puVar8 = pvVar23;
      puVar8[1] = 0;
      param_1[0x266] = (long)puVar8;
    }
    *(long *)((long)puVar8 + 8) = lVar12 + 0x30;
    puVar9 = (undefined8 *)((long)puVar8 + lVar12 + 0x10);
    *puVar9 = &PTR_LAB_008748f0;
    uVar5 = *(ushort *)((long)puVar8 + lVar12 + 0x19);
    *(undefined1 *)((long)puVar8 + lVar12 + 0x18) = 0x51;
    *(long *)((long)puVar8 + lVar12 + 0x20) = lVar6;
    *(long *)((long)puVar8 + lVar12 + 0x28) = lVar7;
    *(undefined1 *)((long)puVar8 + lVar12 + 0x30) = 0;
  }
  *(ushort *)((long)puVar9 + 9) = uVar5 & 0xf000 | 0x540;
  return puVar9;
}

