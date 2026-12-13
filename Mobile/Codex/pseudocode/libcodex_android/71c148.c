// function: FUN_0071c148
// address: 0x71c148
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

long * FUN_0071c148(long *param_1,uint param_2,long *param_3,int param_4)

{
  uint uVar1;
  ulong uVar2;
  ulong *puVar3;
  char cVar4;
  char cVar5;
  bool bVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  long *plVar11;
  void *pvVar12;
  void *pvVar13;
  long *extraout_x0;
  undefined8 uVar14;
  long *extraout_x0_00;
  undefined8 *puVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  long *plVar19;
  long lVar20;
  long *plVar21;
  long *plVar22;
  ulong *puVar23;
  long lVar24;
  ulong uVar25;
  long *plVar26;
  ulong uVar27;
  long *plVar28;
  ulong uVar29;
  long lVar30;
  long *plVar31;
  long *plVar32;
  ulong uVar33;
  ulong uVar34;
  ulong uVar35;
  undefined8 *puVar36;
  long *plVar37;
  uint *puVar38;
  ulong *puVar39;
  long *plVar40;
  long *plVar41;
  long *unaff_x25;
  size_t sVar42;
  uint uVar43;
  ulong *puVar44;
  float fVar45;
  undefined1 auVar46 [16];
  long lStack_1b8;
  long *plStack_1b0;
  ulong *puStack_1a8;
  ulong *puStack_1a0;
  ulong *puStack_198;
  undefined1 uStack_190;
  undefined7 uStack_18f;
  byte bStack_188;
  void *pvStack_178;
  void *pvStack_170;
  char cStack_158;
  uint *puStack_150;
  byte bStack_148;
  void *pvStack_138;
  void *pvStack_130;
  void *pvStack_128;
  char cStack_118;
  long lStack_110;
  undefined1 *puStack_100;
  code *pcStack_f8;
  undefined1 *puStack_a0;
  code *pcStack_98;
  long *plStack_90;
  long *plStack_80;
  long *plStack_78;
  ulong uStack_70;
  long *plStack_68;
  long *plStack_60;
  undefined8 uStack_58;
  
  plVar37 = (long *)param_1[1];
  plVar40 = (long *)(ulong)param_2;
  if (plVar37 != (long *)0x0) {
    uVar25 = (long)plVar37 - 1;
    uVar43 = (uint)plVar37;
    if (((ulong)plVar37 & uVar25) == 0) {
      unaff_x25 = (long *)(ulong)(uVar43 - 1 & param_2);
      plVar19 = *(long **)(*param_1 + (long)unaff_x25 * 8);
    }
    else {
      unaff_x25 = plVar40;
      if (plVar37 <= plVar40) {
        uVar10 = 0;
        if (uVar43 != 0) {
          uVar10 = param_2 / uVar43;
        }
        unaff_x25 = (long *)(ulong)(param_2 - uVar10 * uVar43);
      }
      plVar19 = *(long **)(*param_1 + (long)unaff_x25 * 8);
    }
    if ((plVar19 != (long *)0x0) && (plVar19 = (long *)*plVar19, plVar19 != (long *)0x0)) {
      if (((ulong)plVar37 & uVar25) == 0) {
        do {
          if ((long *)plVar19[1] == plVar40) {
            if (*(uint *)(plVar19 + 2) == param_2) {
              return param_1;
            }
          }
          else if ((long *)((ulong)plVar19[1] & uVar25) != unaff_x25) break;
          plVar19 = (long *)*plVar19;
        } while (plVar19 != (long *)0x0);
      }
      else {
        do {
          plVar26 = (long *)plVar19[1];
          if (plVar26 == plVar40) {
            if (*(uint *)(plVar19 + 2) == param_2) {
              return param_1;
            }
          }
          else {
            if (plVar37 <= plVar26) {
              uVar25 = 0;
              if (plVar37 != (long *)0x0) {
                uVar25 = (ulong)plVar26 / (ulong)plVar37;
              }
              plVar26 = (long *)((long)plVar26 - uVar25 * (long)plVar37);
            }
            if (plVar26 != unaff_x25) break;
          }
          plVar19 = (long *)*plVar19;
        } while (plVar19 != (long *)0x0);
      }
    }
  }
  plVar26 = param_3;
  plVar11 = (long *)FUN_00860984(0x20);
  lVar20 = param_1[3];
  fVar45 = *(float *)(param_1 + 4);
  *plVar11 = 0;
  plVar11[1] = (long)plVar40;
  *(uint *)(plVar11 + 2) = param_2;
  plVar11[3] = (long)param_3;
  plVar19 = plVar11;
  if ((plVar37 != (long *)0x0) && ((float)(lVar20 + 1) <= fVar45 * (float)plVar37)) {
    lVar20 = *param_1;
    plVar26 = *(long **)(lVar20 + (long)unaff_x25 * 8);
    goto joined_r0x0071c4a4;
  }
  if (plVar37 < (long *)0x3) {
    uVar25 = 1;
  }
  else {
    uVar25 = (ulong)(((ulong)plVar37 & (long)plVar37 - 1U) != 0);
  }
  plVar21 = (long *)(uVar25 | (long)plVar37 << 1);
  plVar31 = (long *)(long)((float)(lVar20 + 1) / fVar45);
  if (plVar21 <= plVar31) {
    plVar21 = plVar31;
  }
  if ((long)plVar21 - 1U == 0) {
    plVar21 = (long *)0x2;
  }
  else if (((ulong)plVar21 & (long)plVar21 - 1U) != 0) {
                    /* try { // try from 0071c318 to 0071c343 has its CatchHandler @ 0071c5a8 */
    plVar19 = (long *)FUN_00819c08(plVar21);
    plVar37 = (long *)param_1[1];
    plVar21 = plVar19;
  }
  if (plVar37 < plVar21) {
LAB_0071c330:
    if ((ulong)plVar21 >> 0x3d != 0) {
      uVar14 = FUN_00266a44();
                    /* catch() { ... } // from try @ 0071c318 with catch @ 0071c5a8
                       catch() { ... } // from try @ 0071c500 with catch @ 0071c5a8 */
      free(plVar11);
      auVar46 = FUN_0085cbfc(uVar14);
      plVar32 = auVar46._0_8_;
      pcStack_98 = FUN_0071c5c0;
      plVar31 = (long *)plVar32[1];
      plVar41 = (long *)(auVar46._8_8_ & 0xffffffff);
      uVar43 = auVar46._8_4_;
      plVar19 = unaff_x25;
      if (plVar31 != (long *)0x0) {
        uVar25 = (long)plVar31 - 1;
        uVar10 = (uint)plVar31;
        if (((ulong)plVar31 & uVar25) == 0) {
          plVar19 = (long *)((ulong)(uVar10 - 1) & (ulong)plVar41);
          plVar22 = *(long **)(*plVar32 + (long)plVar19 * 8);
        }
        else {
          plVar19 = plVar41;
          if (plVar31 <= plVar41) {
            uVar8 = 0;
            if (uVar10 != 0) {
              uVar8 = uVar43 / uVar10;
            }
            plVar19 = (long *)(ulong)(uVar43 - uVar8 * uVar10);
          }
          plVar22 = *(long **)(*plVar32 + (long)plVar19 * 8);
        }
        if (plVar22 != (long *)0x0) {
          plVar22 = (long *)*plVar22;
          if (plVar22 != (long *)0x0) {
            if (((ulong)plVar31 & uVar25) == 0) {
              do {
                if ((long *)plVar22[1] == plVar41) {
                  if (*(uint *)(plVar22 + 2) == uVar43) {
                    return plVar32;
                  }
                }
                else if ((long *)((ulong)plVar22[1] & uVar25) != plVar19) break;
                plVar22 = (long *)*plVar22;
              } while (plVar22 != (long *)0x0);
            }
            else {
              do {
                plVar28 = (long *)plVar22[1];
                if (plVar28 == plVar41) {
                  if (*(uint *)(plVar22 + 2) == uVar43) {
                    return plVar32;
                  }
                }
                else {
                  if (plVar31 <= plVar28) {
                    uVar25 = 0;
                    if (plVar31 != (long *)0x0) {
                      uVar25 = (ulong)plVar28 / (ulong)plVar31;
                    }
                    plVar28 = (long *)((long)plVar28 - uVar25 * (long)plVar31);
                  }
                  if (plVar28 != plVar19) break;
                }
                plVar22 = (long *)*plVar22;
              } while (plVar22 != (long *)0x0);
            }
          }
        }
      }
      plVar22 = plVar26;
      puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
      plStack_90 = unaff_x25;
      plStack_80 = plVar40;
      plStack_78 = plVar37;
      uStack_70 = (ulong)param_2;
      plStack_68 = plVar21;
      plStack_60 = plVar11;
      uStack_58 = uVar14;
      plVar40 = (long *)FUN_00860984(0x28);
      lVar20 = plVar32[3];
      lVar24 = plVar26[1];
      lVar30 = *plVar26;
      fVar45 = *(float *)(plVar32 + 4);
      *plVar40 = 0;
      plVar40[1] = (long)plVar41;
      *(uint *)(plVar40 + 2) = uVar43;
      plVar40[4] = lVar24;
      plVar40[3] = lVar30;
      plVar37 = plVar40;
      if ((plVar31 != (long *)0x0) && ((float)(lVar20 + 1) <= fVar45 * (float)plVar31)) {
        lVar20 = *plVar32;
        plVar26 = *(long **)(lVar20 + (long)plVar19 * 8);
        goto joined_r0x0071c920;
      }
      if (plVar31 < (long *)0x3) {
        uVar25 = 1;
      }
      else {
        uVar25 = (ulong)(((ulong)plVar31 & (long)plVar31 - 1U) != 0);
      }
      plVar11 = (long *)(uVar25 | (long)plVar31 << 1);
      plVar19 = (long *)(long)((float)(lVar20 + 1) / fVar45);
      if (plVar11 <= plVar19) {
        plVar11 = plVar19;
      }
      if ((long)plVar11 - 1U == 0) {
        plVar11 = (long *)0x2;
      }
      else if (((ulong)plVar11 & (long)plVar11 - 1U) != 0) {
        plVar37 = (long *)FUN_00819c08(plVar11);
        plVar31 = (long *)plVar32[1];
        plVar11 = plVar37;
      }
      if (plVar31 < plVar11) {
LAB_0071c7ac:
        if ((ulong)plVar11 >> 0x3d != 0) {
          uVar14 = FUN_00266a44();
          free(plVar40);
          auVar46 = FUN_0085cbfc(uVar14);
          puVar15 = auVar46._0_8_;
          pcStack_f8 = FUN_0071ca3c;
          lVar20 = tpidr_el0;
          lStack_110 = *(long *)(lVar20 + 0x28);
          puVar36 = (undefined8 *)*puVar15;
          puStack_100 = (undefined1 *)&puStack_a0;
          puStack_1a8 = (ulong *)FUN_00860984(8);
          puStack_1a0 = puStack_1a8 + 1;
          *puStack_1a8 = auVar46._8_8_ & 0xffffffff | 0xff00000000;
          puStack_198 = puStack_1a0;
          FUN_005e3020(&lStack_1b8,puVar36);
          if (puStack_1a8 == puStack_1a0) {
LAB_0071d93c:
            plVar37 = (long *)0x0;
joined_r0x0071d944:
            if (plStack_1b0 != (long *)0x0) {
              puVar38 = (uint *)plStack_1b0[3];
              puVar16 = (uint *)plStack_1b0[4];
              if (puVar38 != puVar16) {
                do {
                  puVar18 = puVar38 + 1;
                  *(undefined1 *)(*plStack_1b0 + (ulong)*puVar38) = 0;
                  puVar38 = puVar18;
                } while (puVar18 != puVar16);
                puVar38 = (uint *)plStack_1b0[3];
              }
              plStack_1b0[4] = (long)puVar38;
            }
            if (lStack_1b8 != 0) {
              *(long *)(lStack_1b8 + 0x610) = *(long *)(lStack_1b8 + 0x610) + -1;
            }
            if (puStack_1a8 != (ulong *)0x0) {
              puStack_1a0 = puStack_1a8;
              free(puStack_1a8);
            }
            if (*(long *)(lVar20 + 0x28) == lStack_110) {
              return plVar37;
            }
LAB_0071db94:
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          uVar43 = (uint)plVar22;
LAB_0071cad8:
          puStack_1a0 = puStack_1a0 + -1;
          uVar25 = *puStack_1a0;
          if (param_4 == (int)uVar25) goto LAB_0071cacc;
          cVar5 = (char)(uVar25 >> 0x20);
          if (((uVar25 & 0xffffffff) < (ulong)((long)(puVar36[0x16] - puVar36[0x15]) >> 2)) &&
             (uVar10 = *(uint *)(puVar36[0x15] + (uVar25 & 0xffffffff) * 4), uVar27 = (ulong)uVar10,
             uVar10 != 0xffffffff)) {
            uVar34 = FUN_005ecc74(plStack_1b0,uVar27,1 << (ulong)((int)cVar5 + 1U & 0x1f));
            if ((uVar34 & 1) == 0) goto LAB_0071cacc;
            uVar10 = 1;
          }
          else {
            uVar10 = 0;
            uVar27 = 0xffffffff;
          }
          uVar8 = FUN_00521fd4(*puVar36,1,*(undefined4 *)(puVar36 + 4));
          if (((uVar10 & uVar8) != 1) || (puVar36[0x12] == 0)) goto LAB_0071d94c;
          puVar38 = (uint *)(puVar36[0x12] + uVar27 * 0x18);
          uVar10 = puVar38[2];
          if (0x49 < (int)uVar10) {
            if ((int)uVar10 < 0x59) {
              if (uVar10 == 0x4a) {
                if (uVar43 != *(byte *)((long)puVar38 + 0xe)) {
                  bVar7 = (byte)puVar38[4];
                  goto joined_r0x0071cc48;
                }
                goto LAB_0071d94c;
              }
              if (uVar10 == 0x4b) goto LAB_0071cba4;
            }
            else if ((uVar10 == 0x59) || (uVar10 == 0x5c)) goto LAB_0071cdd8;
LAB_0071cbc4:
            uVar27 = FUN_005fb648(puVar36,puVar38,(ulong)plVar22 & 0xffffffff);
            if ((uVar27 & 1) != 0) {
              uVar10 = puVar38[2];
              plVar37 = (long *)puVar15[2];
              lVar30 = plVar37[1];
              if ((int)uVar10 < 0x37) {
                if (uVar10 == 0x15) goto LAB_0071ccdc;
                if (uVar10 != 0x16) goto LAB_0071d468;
                uVar27 = (ulong)puVar38[3];
LAB_0071cd34:
                if (((uVar27 & 0xff0000) == 0) &&
                   (puVar16 = (uint *)FUN_005cb1d8(lVar30,*puVar38), puVar16 != (uint *)0x0)) {
                  uVar10 = puVar16[2];
                  if (uVar10 == 0xb) {
                    if ((((ulong)*puVar38 <
                          (ulong)(*(long *)(lVar30 + 200) - *(long *)(lVar30 + 0xc0))) &&
                        (*(char *)(*(long *)(lVar30 + 0xc0) + (ulong)*puVar38) != '\0')) ||
                       (puVar17 = (uint *)FUN_005cb1d8(lVar30,*puVar16), puVar17 == (uint *)0x0))
                    goto LAB_0071d468;
                    uVar10 = puVar17[2];
                    puVar18 = puVar16;
                    puVar16 = puVar17;
                  }
                  else {
                    puVar18 = puVar38;
                  }
                  if ((uVar10 == 0x57) || (uVar10 == 0x15)) {
                    uVar8 = puVar16[3];
                    if (((uVar8 & 0xff0000) == 0) &&
                       (lVar30 = FUN_007210b4(*(undefined8 *)*plVar37,((undefined8 *)*plVar37)[1],
                                              *puVar16), lVar30 == 0)) {
                      bVar6 = false;
                    }
                    else {
                      bVar6 = uVar8 >> 0x18 == 0;
                    }
                  }
                  else {
                    bVar6 = false;
                  }
                  if ((uVar10 == 0x3f) && (*(char *)((long)puVar16 + 0xe) == '\0')) {
                    bVar6 = true;
                  }
                  if (((bVar6) && (puVar16[1] == *puVar18)) &&
                     (*(byte *)((long)puVar16 + 0xd) <= uVar43)) {
                    bVar7 = FUN_00721180(*(undefined8 *)plVar37[3],puVar16);
                    goto joined_r0x0071d42c;
                  }
                }
              }
              else if (uVar10 == 0x57) {
LAB_0071ccdc:
                uVar27 = (ulong)puVar38[3];
                if ((puVar38[3] & 0xff0000) == 0) {
                  uVar27 = ((long *)*plVar37)[1];
                  if (uVar27 != 0) {
                    uVar29 = uVar27 - 1;
                    uVar10 = *puVar38;
                    uVar34 = (ulong)uVar10;
                    uVar8 = (uint)uVar27;
                    if ((uVar27 & uVar29) == 0) {
                      uVar35 = (ulong)(uVar8 - 1 & uVar10);
                    }
                    else {
                      uVar35 = uVar34;
                      if (uVar27 <= uVar34) {
                        uVar1 = 0;
                        if (uVar8 != 0) {
                          uVar1 = uVar10 / uVar8;
                        }
                        uVar35 = (ulong)(uVar10 - uVar1 * uVar8);
                      }
                    }
                    plVar37 = *(long **)(*(long *)*plVar37 + uVar35 * 8);
                    if ((plVar37 != (long *)0x0) &&
                       (plVar37 = (long *)*plVar37, plVar37 != (long *)0x0)) {
                      if ((uVar27 & uVar29) == 0) {
                        do {
                          if (plVar37[1] == uVar34) {
                            if (*(uint *)(plVar37 + 2) == uVar10) goto LAB_0071d3d0;
                          }
                          else if ((plVar37[1] & uVar29) != uVar35) break;
                          plVar37 = (long *)*plVar37;
                        } while (plVar37 != (long *)0x0);
                      }
                      else {
                        do {
                          uVar29 = plVar37[1];
                          if (uVar29 == uVar34) {
                            if (*(uint *)(plVar37 + 2) == uVar10) goto LAB_0071d3d0;
                          }
                          else {
                            if (uVar27 <= uVar29) {
                              uVar33 = 0;
                              if (uVar27 != 0) {
                                uVar33 = uVar29 / uVar27;
                              }
                              uVar29 = uVar29 - uVar33 * uVar27;
                            }
                            if (uVar29 != uVar35) break;
                          }
                          plVar37 = (long *)*plVar37;
                        } while (plVar37 != (long *)0x0);
                      }
                    }
                  }
                }
                else {
                  if (uVar10 == 0x16) goto LAB_0071cd34;
                  if (uVar10 == 0x37) goto LAB_0071ccf8;
                }
              }
              else if (uVar10 == 0x37) {
                uVar27 = (ulong)puVar38[3];
LAB_0071ccf8:
                if ((uVar27 & 0xff000000) == 0) {
                  uVar34 = ((long *)plVar37[2])[1];
                  if (uVar34 != 0) {
                    uVar35 = uVar34 - 1;
                    uVar10 = *puVar38;
                    uVar29 = (ulong)uVar10;
                    uVar8 = (uint)uVar34;
                    if ((uVar34 & uVar35) == 0) {
                      uVar33 = (ulong)(uVar8 - 1 & uVar10);
                    }
                    else {
                      uVar33 = uVar29;
                      if (uVar34 <= uVar29) {
                        uVar1 = 0;
                        if (uVar8 != 0) {
                          uVar1 = uVar10 / uVar8;
                        }
                        uVar33 = (ulong)(uVar10 - uVar1 * uVar8);
                      }
                    }
                    plVar37 = *(long **)(*(long *)plVar37[2] + uVar33 * 8);
                    if ((plVar37 != (long *)0x0) &&
                       (plVar37 = (long *)*plVar37, plVar37 != (long *)0x0)) {
                      if ((uVar34 & uVar35) == 0) {
                        do {
                          if (plVar37[1] == uVar29) {
                            if (*(uint *)(plVar37 + 2) == uVar10) goto LAB_0071d434;
                          }
                          else if ((plVar37[1] & uVar35) != uVar33) break;
                          plVar37 = (long *)*plVar37;
                        } while (plVar37 != (long *)0x0);
                      }
                      else {
                        do {
                          uVar35 = plVar37[1];
                          if (uVar35 == uVar29) {
                            if (*(uint *)(plVar37 + 2) == uVar10) goto LAB_0071d434;
                          }
                          else {
                            if (uVar34 <= uVar35) {
                              uVar2 = 0;
                              if (uVar34 != 0) {
                                uVar2 = uVar35 / uVar34;
                              }
                              uVar35 = uVar35 - uVar2 * uVar34;
                            }
                            if (uVar35 != uVar33) break;
                          }
                          plVar37 = (long *)*plVar37;
                        } while (plVar37 != (long *)0x0);
                      }
                    }
                  }
                }
              }
              goto LAB_0071d468;
            }
            bVar7 = 0;
            goto joined_r0x0071d42c;
          }
          if (uVar10 != 0x3c) {
            if (uVar10 != 0x44) {
              if (uVar10 != 0x49) goto LAB_0071cbc4;
LAB_0071cba4:
              bVar7 = *(byte *)((long)puVar38 + 0xe);
joined_r0x0071cc48:
              uVar10 = (uint)bVar7;
              goto joined_r0x0071cc48;
            }
            iVar9 = FUN_005780d4(puVar38[3],*puVar38);
            if (((iVar9 < 1) || (lVar30 = FUN_005cb1d8(puVar36), lVar30 == 0)) ||
               ((*(int *)(lVar30 + 8) != 0x57 && (*(int *)(lVar30 + 8) != 0x15))))
            goto LAB_0071cdd8;
            uVar10 = *(uint *)(lVar30 + 0xc);
            uVar8 = uVar10 >> 8 & 0xff;
            if (uVar43 <= uVar8) goto LAB_0071cdd8;
            if ((uVar10 & 0xff0000) == 0) {
              if ((uVar25 >> 0x20 & 0xff) == 0) goto LAB_0071cdd8;
            }
            else if (uVar8 + (uVar10 >> 0x10 & 0xff) <= uVar43) goto LAB_0071cdd8;
            goto LAB_0071d94c;
          }
          if ((uVar43 == *(byte *)((long)puVar38 + 0xe)) || (uVar43 == (puVar38[4] & 0xff)))
          goto LAB_0071d94c;
          uVar10 = puVar38[4] >> 8 & 0xff;
joined_r0x0071cc48:
          if (uVar10 == uVar43) goto LAB_0071d94c;
LAB_0071cdd8:
          FUN_007218c8(&puStack_150,puVar38,puVar36[2],puVar36[1],puVar36 + 0x12,puVar36 + 0x15,
                       puVar36 + 0x18,1);
          cVar4 = cStack_118;
          if (cStack_118 == '\x01') {
            if (*(char *)((long)puStack_150 + 0xe) == '\0') {
              plVar37 = (long *)puVar15[1];
              uVar25 = plVar37[1];
              if (uVar25 != 0) {
                uVar34 = uVar25 - 1;
                uVar10 = *puStack_150;
                uVar27 = (ulong)uVar10;
                uVar8 = (uint)uVar25;
                if ((uVar25 & uVar34) == 0) {
                  uVar29 = (ulong)(uVar8 - 1 & uVar10);
                  plVar37 = *(long **)(*plVar37 + uVar29 * 8);
                }
                else {
                  uVar29 = uVar27;
                  if (uVar25 <= uVar27) {
                    uVar1 = 0;
                    if (uVar8 != 0) {
                      uVar1 = uVar10 / uVar8;
                    }
                    uVar29 = (ulong)(uVar10 - uVar1 * uVar8);
                  }
                  plVar37 = *(long **)(*plVar37 + uVar29 * 8);
                }
                if ((plVar37 != (long *)0x0) && (plVar37 = (long *)*plVar37, plVar37 != (long *)0x0)
                   ) {
                  if ((uVar25 & uVar34) == 0) {
                    do {
                      if (plVar37[1] == uVar27) {
                        if (*(uint *)(plVar37 + 2) == uVar10) goto LAB_0071ce10;
                      }
                      else if ((plVar37[1] & uVar34) != uVar29) break;
                      plVar37 = (long *)*plVar37;
                    } while (plVar37 != (long *)0x0);
                  }
                  else {
                    do {
                      uVar34 = plVar37[1];
                      if (uVar34 == uVar27) {
                        if (*(uint *)(plVar37 + 2) == uVar10) goto LAB_0071ce10;
                      }
                      else {
                        if (uVar25 <= uVar34) {
                          uVar35 = 0;
                          if (uVar25 != 0) {
                            uVar35 = uVar34 / uVar25;
                          }
                          uVar34 = uVar34 - uVar35 * uVar25;
                        }
                        if (uVar34 != uVar29) break;
                      }
                      plVar37 = (long *)*plVar37;
                    } while (plVar37 != (long *)0x0);
                  }
                }
              }
              goto LAB_0071cf04;
            }
LAB_0071ce10:
            FUN_007229ac(&uStack_190,&puStack_150);
            if (cStack_158 != '\x01') goto LAB_0071cf0c;
            lVar30 = CONCAT71(uStack_18f,uStack_190);
          }
          else {
LAB_0071cf04:
            uStack_190 = 0;
            cStack_158 = '\0';
LAB_0071cf0c:
            lVar30 = FUN_007222a0(puVar38,puVar36 + 0x12,puVar36 + 0x15,puVar36 + 0x18);
          }
          if (lVar30 == 0) {
LAB_0071cf98:
            bVar6 = true;
LAB_0071cf9c:
            uVar10 = FUN_005780d4(puVar38[3],*puVar38);
            puVar3 = puStack_1a8;
            if ((int)uVar10 < 0) {
              bVar6 = false;
            }
            else {
              if (puStack_198 <= puStack_1a0) {
                sVar42 = (long)puStack_1a0 - (long)puStack_1a8;
                uVar25 = ((long)sVar42 >> 3) + 1;
                if (uVar25 >> 0x3d == 0) {
                  uVar27 = (long)puStack_198 - (long)puStack_1a8 >> 2;
                  if (uVar27 <= uVar25) {
                    uVar27 = uVar25;
                  }
                  if (0x7ffffffffffffff7 < (ulong)((long)puStack_198 - (long)puStack_1a8)) {
                    uVar27 = 0x1fffffffffffffff;
                  }
                  if (uVar27 >> 0x3d == 0) {
                    lVar30 = FUN_00860984(uVar27 << 3);
                    puVar16 = (uint *)(lVar30 + sVar42);
                    puVar39 = (ulong *)(lVar30 + uVar27 * 8);
                    puVar44 = (ulong *)(puVar16 + ((long)sVar42 >> 3) * -2);
                    *puVar16 = uVar10;
                    *(bool *)(puVar16 + 1) = bVar6;
                    puVar23 = (ulong *)(puVar16 + 2);
                    memcpy(puVar44,puVar3,sVar42);
                    puStack_1a8 = puVar44;
                    puStack_198 = puVar39;
                    if (puVar3 != (ulong *)0x0) {
                      puStack_1a0 = puVar23;
                      free(puVar3);
                    }
                    puStack_1a0 = puVar23;
                    if (puVar23 < puStack_198) goto LAB_0071cf5c;
                    goto LAB_0071cfd8;
                  }
                  goto LAB_0071da18;
                }
                goto LAB_0071da30;
              }
              *(uint *)puStack_1a0 = uVar10;
              puVar23 = puStack_1a0 + 1;
              *(bool *)((long)puStack_1a0 + 4) = bVar6;
              puStack_1a0 = puVar23;
              if (puStack_198 <= puVar23) goto LAB_0071cfd8;
LAB_0071cf5c:
              uVar10 = puVar38[1];
              *(char *)((long)puVar23 + 4) = cVar5;
              puStack_1a0 = puVar23 + 1;
              *(uint *)puVar23 = uVar10;
              bVar6 = true;
            }
joined_r0x0071d0a8:
            if (cStack_158 == '\x01') {
              if (pvStack_170 != (void *)0x0) {
                free(pvStack_170);
              }
              if ((bStack_188 & 1) != 0) {
                free(pvStack_178);
              }
            }
            if (cVar4 != '\0') {
              if (pvStack_130 != (void *)0x0) {
                pvStack_128 = pvStack_130;
                free(pvStack_130);
              }
              if ((bStack_148 & 1) != 0) {
                free(pvStack_138);
              }
            }
            if (bVar6) goto LAB_0071cacc;
            goto LAB_0071d94c;
          }
          uVar10 = *(uint *)(lVar30 + 0xc);
          if (uVar10 >> 0x19 == 0) {
            if (uVar10 >> 0x18 != 0) goto LAB_0071cf98;
            bVar6 = uVar43 < (uVar10 >> 8 & 0xff);
            goto LAB_0071cf9c;
          }
          uVar8 = uVar10 >> 8 & 0xff;
          if ((uVar43 < uVar8) || (((uVar10 >> 0x18) + uVar8) - 1 <= uVar43)) goto LAB_0071cf98;
          puVar23 = puStack_1a0;
          if (puStack_1a0 < puStack_198) goto LAB_0071cf5c;
LAB_0071cfd8:
          puVar3 = puStack_1a8;
          sVar42 = (long)puStack_1a0 - (long)puStack_1a8;
          uVar25 = ((long)sVar42 >> 3) + 1;
          if (uVar25 >> 0x3d == 0) {
            uVar27 = (long)puStack_198 - (long)puStack_1a8 >> 2;
            if (uVar27 <= uVar25) {
              uVar27 = uVar25;
            }
            if (0x7ffffffffffffff7 < (ulong)((long)puStack_198 - (long)puStack_1a8)) {
              uVar27 = 0x1fffffffffffffff;
            }
            if (uVar27 >> 0x3d == 0) {
              lVar30 = FUN_00860984(uVar27 << 3);
              puVar16 = (uint *)(lVar30 + sVar42);
              puVar23 = (ulong *)(lVar30 + uVar27 * 8);
              puVar39 = (ulong *)(puVar16 + ((long)sVar42 >> 3) * -2);
              *puVar16 = puVar38[1];
              *(char *)(puVar16 + 1) = cVar5;
              memcpy(puVar39,puVar3,sVar42);
              puStack_1a8 = puVar39;
              puStack_198 = puVar23;
              if (puVar3 != (ulong *)0x0) {
                puStack_1a0 = (ulong *)(puVar16 + 2);
                free(puVar3);
              }
              bVar6 = true;
              puStack_1a0 = (ulong *)(puVar16 + 2);
              goto joined_r0x0071d0a8;
            }
            if (*(long *)(lVar20 + 0x28) != lStack_110) goto LAB_0071db94;
            FUN_00266a44();
          }
          if (*(long *)(lVar20 + 0x28) == lStack_110) {
            FUN_0067e464(&puStack_1a8);
LAB_0071da18:
            if (*(long *)(lVar20 + 0x28) == lStack_110) {
              FUN_00266a44();
LAB_0071da30:
              if (*(long *)(lVar20 + 0x28) == lStack_110) {
                FUN_0067e464(&puStack_1a8);
                goto LAB_0071da4c;
              }
            }
          }
          goto LAB_0071db94;
        }
        pvVar12 = (void *)FUN_00860984((long)plVar11 << 3);
        pvVar13 = (void *)*plVar32;
        *plVar32 = (long)pvVar12;
        if (pvVar13 != (void *)0x0) {
          free(pvVar13);
          pvVar12 = (void *)*plVar32;
        }
        plVar32[1] = (long)plVar11;
        plVar37 = memset(pvVar12,0,(long)plVar11 << 3);
        plVar26 = plVar32 + 2;
        plVar19 = (long *)*plVar26;
        if (plVar19 != (long *)0x0) {
          uVar25 = (long)plVar11 - 1;
          plVar21 = (long *)plVar19[1];
          if (((ulong)plVar11 & uVar25) == 0) {
            uVar27 = (ulong)plVar21 & uVar25;
            *(long **)((long)pvVar12 + uVar27 * 8) = plVar26;
            for (plVar26 = (long *)*plVar19; plVar26 != (long *)0x0; plVar26 = (long *)*plVar26) {
              uVar34 = plVar26[1] & uVar25;
              if (uVar34 != uVar27) {
                if (*(long *)((long)pvVar12 + uVar34 * 8) == 0) {
                  *(long **)((long)pvVar12 + uVar34 * 8) = plVar19;
                  uVar27 = uVar34;
                }
                else {
                  *plVar19 = *plVar26;
                  *plVar26 = **(undefined8 **)((long)pvVar12 + uVar34 * 8);
                  **(long **)((long)pvVar12 + uVar34 * 8) = (long)plVar26;
                  plVar26 = plVar19;
                }
              }
              plVar19 = plVar26;
            }
          }
          else {
            if (plVar11 <= plVar21) {
              uVar25 = 0;
              if (plVar11 != (long *)0x0) {
                uVar25 = (ulong)plVar21 / (ulong)plVar11;
              }
              plVar21 = (long *)((long)plVar21 - uVar25 * (long)plVar11);
            }
            *(long **)((long)pvVar12 + (long)plVar21 * 8) = plVar26;
            for (plVar26 = (long *)*plVar19; plVar26 != (long *)0x0; plVar26 = (long *)*plVar26) {
              plVar31 = (long *)plVar26[1];
              if (plVar11 <= plVar31) {
                uVar25 = 0;
                if (plVar11 != (long *)0x0) {
                  uVar25 = (ulong)plVar31 / (ulong)plVar11;
                }
                plVar31 = (long *)((long)plVar31 - uVar25 * (long)plVar11);
              }
              if (plVar31 != plVar21) {
                if (*(long *)((long)pvVar12 + (long)plVar31 * 8) == 0) {
                  *(long **)((long)pvVar12 + (long)plVar31 * 8) = plVar19;
                  plVar21 = plVar31;
                }
                else {
                  *plVar19 = *plVar26;
                  *plVar26 = **(long **)((long)pvVar12 + (long)plVar31 * 8);
                  **(undefined8 **)((long)pvVar12 + (long)plVar31 * 8) = plVar26;
                  plVar26 = plVar19;
                }
              }
              plVar19 = plVar26;
            }
          }
        }
        uVar25 = (ulong)plVar11 & (long)plVar11 - 1U;
joined_r0x0071c9d0:
        if (uVar25 != 0) {
          if (plVar11 <= plVar41) {
            uVar25 = 0;
            if (plVar11 != (long *)0x0) {
              uVar25 = (ulong)plVar41 / (ulong)plVar11;
            }
            plVar41 = (long *)((long)plVar41 - uVar25 * (long)plVar11);
          }
          lVar20 = *plVar32;
          plVar26 = *(long **)(lVar20 + (long)plVar41 * 8);
          plVar19 = plVar41;
          plVar31 = plVar11;
          goto joined_r0x0071c920;
        }
      }
      else {
        if (plVar31 <= plVar11) {
LAB_0071c9c8:
          uVar25 = (ulong)plVar31 & (long)plVar31 - 1U;
          plVar11 = plVar31;
          goto joined_r0x0071c9d0;
        }
        plVar37 = (long *)(long)((float)(ulong)plVar32[3] / *(float *)(plVar32 + 4));
        if ((plVar31 < (long *)0x3) || (((ulong)plVar31 & (long)plVar31 - 1U) != 0)) {
          plVar37 = (long *)FUN_00819c08();
        }
        else if ((long *)0x1 < plVar37) {
          plVar37 = (long *)(1L << (-LZCOUNT((long)plVar37 + -1) & 0x3fU));
        }
        if (plVar11 <= plVar37) {
          plVar11 = plVar37;
        }
        if (plVar31 <= plVar11) {
          plVar31 = (long *)plVar32[1];
          goto LAB_0071c9c8;
        }
        if (plVar11 != (long *)0x0) goto LAB_0071c7ac;
        pvVar12 = (void *)*plVar32;
        *plVar32 = 0;
        plVar37 = (long *)0x0;
        if (pvVar12 != (void *)0x0) {
          free(pvVar12);
          plVar37 = extraout_x0_00;
        }
        plVar11 = (long *)0x0;
        plVar32[1] = 0;
      }
      plVar19 = (long *)((ulong)((int)plVar11 - 1) & (ulong)plVar41);
      lVar20 = *plVar32;
      plVar26 = *(long **)(lVar20 + (long)plVar19 * 8);
      plVar31 = plVar11;
joined_r0x0071c920:
      if (plVar26 == (long *)0x0) {
        plVar26 = plVar32 + 2;
        lVar30 = *plVar26;
        *plVar26 = (long)plVar40;
        *plVar40 = lVar30;
        *(long **)(lVar20 + (long)plVar19 * 8) = plVar26;
        if (*plVar40 != 0) {
          plVar19 = *(long **)(*plVar40 + 8);
          if (((ulong)plVar31 & (long)plVar31 - 1U) == 0) {
            *(long **)(lVar20 + ((ulong)plVar19 & (long)plVar31 - 1U) * 8) = plVar40;
          }
          else {
            if (plVar31 <= plVar19) {
              uVar25 = 0;
              if (plVar31 != (long *)0x0) {
                uVar25 = (ulong)plVar19 / (ulong)plVar31;
              }
              plVar19 = (long *)((long)plVar19 - uVar25 * (long)plVar31);
            }
            *(long **)(lVar20 + (long)plVar19 * 8) = plVar40;
          }
        }
      }
      else {
        *plVar40 = *plVar26;
        *plVar26 = (long)plVar40;
      }
      plVar32[3] = plVar32[3] + 1;
      return plVar37;
    }
    pvVar12 = (void *)FUN_00860984((long)plVar21 << 3);
    pvVar13 = (void *)*param_1;
    *param_1 = (long)pvVar12;
    if (pvVar13 != (void *)0x0) {
      free(pvVar13);
      pvVar12 = (void *)*param_1;
    }
    param_1[1] = (long)plVar21;
    plVar19 = memset(pvVar12,0,(long)plVar21 << 3);
    plVar26 = param_1 + 2;
    plVar37 = (long *)*plVar26;
    if (plVar37 != (long *)0x0) {
      uVar25 = (long)plVar21 - 1;
      plVar31 = (long *)plVar37[1];
      if (((ulong)plVar21 & uVar25) == 0) {
        uVar27 = (ulong)plVar31 & uVar25;
        *(long **)((long)pvVar12 + uVar27 * 8) = plVar26;
        for (plVar26 = (long *)*plVar37; plVar26 != (long *)0x0; plVar26 = (long *)*plVar26) {
          uVar34 = plVar26[1] & uVar25;
          if (uVar34 != uVar27) {
            if (*(long *)((long)pvVar12 + uVar34 * 8) == 0) {
              *(long **)((long)pvVar12 + uVar34 * 8) = plVar37;
              uVar27 = uVar34;
            }
            else {
              *plVar37 = *plVar26;
              *plVar26 = **(undefined8 **)((long)pvVar12 + uVar34 * 8);
              **(long **)((long)pvVar12 + uVar34 * 8) = (long)plVar26;
              plVar26 = plVar37;
            }
          }
          plVar37 = plVar26;
        }
      }
      else {
        if (plVar21 <= plVar31) {
          uVar25 = 0;
          if (plVar21 != (long *)0x0) {
            uVar25 = (ulong)plVar31 / (ulong)plVar21;
          }
          plVar31 = (long *)((long)plVar31 - uVar25 * (long)plVar21);
        }
        *(long **)((long)pvVar12 + (long)plVar31 * 8) = plVar26;
        for (plVar26 = (long *)*plVar37; plVar26 != (long *)0x0; plVar26 = (long *)*plVar26) {
          plVar32 = (long *)plVar26[1];
          if (plVar21 <= plVar32) {
            uVar25 = 0;
            if (plVar21 != (long *)0x0) {
              uVar25 = (ulong)plVar32 / (ulong)plVar21;
            }
            plVar32 = (long *)((long)plVar32 - uVar25 * (long)plVar21);
          }
          if (plVar32 != plVar31) {
            if (*(long *)((long)pvVar12 + (long)plVar32 * 8) == 0) {
              *(long **)((long)pvVar12 + (long)plVar32 * 8) = plVar37;
              plVar31 = plVar32;
            }
            else {
              *plVar37 = *plVar26;
              *plVar26 = **(long **)((long)pvVar12 + (long)plVar32 * 8);
              **(undefined8 **)((long)pvVar12 + (long)plVar32 * 8) = plVar26;
              plVar26 = plVar37;
            }
          }
          plVar37 = plVar26;
        }
      }
    }
    uVar25 = (ulong)plVar21 & (long)plVar21 - 1U;
joined_r0x0071c554:
    if (uVar25 != 0) {
      if (plVar21 <= plVar40) {
        uVar25 = 0;
        if (plVar21 != (long *)0x0) {
          uVar25 = (ulong)plVar40 / (ulong)plVar21;
        }
        plVar40 = (long *)((long)plVar40 - uVar25 * (long)plVar21);
      }
      lVar20 = *param_1;
      plVar26 = *(long **)(lVar20 + (long)plVar40 * 8);
      unaff_x25 = plVar40;
      plVar37 = plVar21;
      goto joined_r0x0071c4a4;
    }
  }
  else {
    if (plVar37 <= plVar21) {
LAB_0071c54c:
      uVar25 = (ulong)plVar37 & (long)plVar37 - 1U;
      plVar21 = plVar37;
      goto joined_r0x0071c554;
    }
    plVar19 = (long *)(long)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
    if ((plVar37 < (long *)0x3) || (((ulong)plVar37 & (long)plVar37 - 1U) != 0)) {
                    /* try { // try from 0071c500 to 0071c5a7 has its CatchHandler @ 0071c5a8 */
      plVar19 = (long *)FUN_00819c08();
    }
    else if ((long *)0x1 < plVar19) {
      plVar19 = (long *)(1L << (-LZCOUNT((long)plVar19 + -1) & 0x3fU));
    }
    if (plVar21 <= plVar19) {
      plVar21 = plVar19;
    }
    if (plVar37 <= plVar21) {
      plVar37 = (long *)param_1[1];
      goto LAB_0071c54c;
    }
    if (plVar21 != (long *)0x0) goto LAB_0071c330;
    pvVar12 = (void *)*param_1;
    *param_1 = 0;
    plVar19 = (long *)0x0;
    if (pvVar12 != (void *)0x0) {
      free(pvVar12);
      plVar19 = extraout_x0;
    }
    plVar21 = (long *)0x0;
    param_1[1] = 0;
  }
  unaff_x25 = (long *)(ulong)((int)plVar21 - 1U & param_2);
  lVar20 = *param_1;
  plVar26 = *(long **)(lVar20 + (long)unaff_x25 * 8);
  plVar37 = plVar21;
joined_r0x0071c4a4:
  if (plVar26 == (long *)0x0) {
    plVar40 = param_1 + 2;
    lVar30 = *plVar40;
    *plVar40 = (long)plVar11;
    *plVar11 = lVar30;
    *(long **)(lVar20 + (long)unaff_x25 * 8) = plVar40;
    if (*plVar11 != 0) {
      plVar40 = *(long **)(*plVar11 + 8);
      if (((ulong)plVar37 & (long)plVar37 - 1U) == 0) {
        *(long **)(lVar20 + ((ulong)plVar40 & (long)plVar37 - 1U) * 8) = plVar11;
      }
      else {
        if (plVar37 <= plVar40) {
          uVar25 = 0;
          if (plVar37 != (long *)0x0) {
            uVar25 = (ulong)plVar40 / (ulong)plVar37;
          }
          plVar40 = (long *)((long)plVar40 - uVar25 * (long)plVar37);
        }
        *(long **)(lVar20 + (long)plVar40 * 8) = plVar11;
      }
    }
  }
  else {
    *plVar11 = *plVar26;
    *plVar26 = (long)plVar11;
  }
  param_1[3] = param_1[3] + 1;
  return plVar19;
LAB_0071d3d0:
  plVar37 = (long *)(*(long *)(plVar37[3] + 0x20) + plVar37[4] * 0x18);
  if (plVar37[1] == -1) {
    lVar24 = *(long *)(lVar30 + 0x90) + plVar37[-1] * 0x18;
    puVar16 = puVar38;
    if (*plVar37 != -1) {
      puVar16 = (uint *)(*(long *)(lVar30 + 0x90) + *plVar37 * 0x18);
    }
    if (*(uint *)(lVar24 + 4) == *puVar16) {
      bVar7 = uVar43 < *(byte *)(lVar24 + 0xd);
      goto joined_r0x0071d42c;
    }
  }
LAB_0071d468:
  bVar7 = 1;
  if ((uVar25 >> 0x27 & 1) != 0) goto LAB_0071d554;
LAB_0071d474:
  uVar10 = puVar38[2];
  if (0x36 < (int)uVar10) {
    if (uVar10 != 0x37) {
      if (uVar10 == 0x57) goto LAB_0071d4a8;
      goto LAB_0071d554;
    }
    uVar8 = puVar38[3];
LAB_0071d4d8:
    if (uVar8 >> 0x18 != 0) goto LAB_0071d554;
    if (uVar43 == (uVar8 >> 8 & 0xff)) goto LAB_0071d94c;
    bVar6 = false;
    if ((uVar25 & 0xff00000000) != 0) {
      uVar8 = uVar8 >> 0x10;
      goto LAB_0071d528;
    }
    goto LAB_0071d610;
  }
  if (uVar10 == 0x15) {
LAB_0071d4a8:
    uVar8 = puVar38[3];
    if ((uVar8 & 0xff0000) != 0) {
      if (uVar10 == 0x37) goto LAB_0071d4d8;
      if (uVar10 == 0x16) goto LAB_0071d4c4;
      goto LAB_0071d554;
    }
    if (((uVar25 & 0xff00000000) != 0) && ((uVar8 >> 8 & 0xff) <= uVar43)) goto LAB_0071d94c;
    goto LAB_0071d55c;
  }
  if (uVar10 != 0x16) goto LAB_0071d554;
  uVar8 = puVar38[3];
LAB_0071d4c4:
  if ((uVar8 & 0xff0000) == 0) {
    bVar6 = false;
    if ((uVar25 & 0xff00000000) != 0) {
      uVar8 = uVar8 >> 8 & 0xff;
LAB_0071d528:
      bVar6 = false;
      if (uVar8 <= uVar43) goto LAB_0071d94c;
    }
    goto LAB_0071d610;
  }
  if ((bVar7 & 1) != 0) goto LAB_0071d94c;
LAB_0071d5f4:
  bVar6 = false;
LAB_0071d610:
  uVar25 = FUN_005fbab8(puVar36,puVar38,(ulong)plVar22 & 0xffffffff);
  if ((uVar25 & 1) != 0) goto LAB_0071cacc;
  uVar10 = puVar38[2];
  if (uVar10 == 0x16) goto LAB_0071cacc;
  if (bVar6) goto LAB_0071d664;
  if ((uVar10 == 0x15) || (uVar10 == 0x57)) {
LAB_0071d654:
    cVar5 = '\x01';
    goto LAB_0071d670;
  }
  if (uVar10 != 0x37) goto LAB_0071d670;
  if (*(char *)((long)puVar38 + 0xf) == '\0') goto LAB_0071d654;
  uVar10 = 0x37;
  goto LAB_0071d764;
LAB_0071d434:
  lVar30 = *(long *)(lVar30 + 0x90) + *(long *)(*(long *)(plVar37[3] + 0x28) + -8) * 0x18;
  if ((*(uint *)(lVar30 + 4) != uVar10) || (uVar43 < *(byte *)(lVar30 + 0xd))) goto LAB_0071d468;
  bVar7 = uVar43 == ((uint)(uVar27 >> 8) & 0xff);
joined_r0x0071d42c:
  if ((uVar25 >> 0x27 & 1) == 0) goto LAB_0071d474;
LAB_0071d554:
  if ((bVar7 & 1) != 0) goto LAB_0071d94c;
  uVar10 = puVar38[2];
LAB_0071d55c:
  puVar3 = puStack_1a8;
  bVar6 = false;
  if ((int)uVar10 < 0x3f) {
    if (uVar10 == 0x15) goto LAB_0071d5d8;
    if (uVar10 != 0x3a) goto LAB_0071d610;
    uVar10 = *(byte *)((long)puVar38 + 0xd) + 3;
    if ((uVar43 < uVar10) || ((byte)puVar38[4] + uVar10 <= uVar43)) goto LAB_0071d5f4;
    if (puStack_1a0 < puStack_198) {
      *(uint *)puStack_1a0 = puVar38[1];
      *(undefined1 *)((long)puStack_1a0 + 4) = 1;
      puStack_1a0 = puStack_1a0 + 1;
      goto LAB_0071cacc;
    }
    sVar42 = (long)puStack_1a0 - (long)puStack_1a8;
    uVar25 = ((long)sVar42 >> 3) + 1;
    if (uVar25 >> 0x3d == 0) {
      uVar27 = (long)puStack_198 - (long)puStack_1a8 >> 2;
      if (uVar27 <= uVar25) {
        uVar27 = uVar25;
      }
      if (0x7ffffffffffffff7 < (ulong)((long)puStack_198 - (long)puStack_1a8)) {
        uVar27 = 0x1fffffffffffffff;
      }
      if (uVar27 >> 0x3d == 0) {
        lVar30 = FUN_00860984(uVar27 << 3);
        puVar16 = (uint *)(lVar30 + sVar42);
        puVar23 = (ulong *)(lVar30 + uVar27 * 8);
        puVar39 = (ulong *)(puVar16 + ((long)sVar42 >> 3) * -2);
        *puVar16 = puVar38[1];
        *(undefined1 *)(puVar16 + 1) = 1;
        memcpy(puVar39,puVar3,sVar42);
        puStack_1a8 = puVar39;
        puStack_198 = puVar23;
        if (puVar3 != (ulong *)0x0) {
          puStack_1a0 = (ulong *)(puVar16 + 2);
          free(puVar3);
        }
        puStack_1a0 = (ulong *)(puVar16 + 2);
        goto LAB_0071cacc;
      }
      goto LAB_0071dad0;
    }
  }
  else {
    if (uVar10 == 0x57) {
LAB_0071d5d8:
      uVar8 = puVar38[3];
      if ((uVar8 & 0xff000000) != 0) {
        if (uVar10 != 0x3f) goto LAB_0071d5f4;
        goto LAB_0071d5ec;
      }
    }
    else {
      if (uVar10 != 0x3f) goto LAB_0071d610;
      uVar8 = puVar38[3];
LAB_0071d5ec:
      if ((uVar8 & 0xff0000) != 0) goto LAB_0071d5f4;
      uVar10 = 0x3f;
    }
    if (uVar43 < (uVar8 >> 8 & 0xff)) {
      bVar6 = true;
      goto LAB_0071d610;
    }
    if (uVar10 == 0x16) goto LAB_0071cacc;
LAB_0071d664:
    cVar5 = uVar43 < *(byte *)((long)puVar38 + 0xd);
LAB_0071d670:
    if ((uVar10 - 0x17 < 0x36) && ((1L << ((ulong)(uVar10 - 0x17) & 0x3f) & 0x20105000000003U) != 0)
       ) {
LAB_0071d698:
      bVar6 = true;
LAB_0071d78c:
      uVar10 = FUN_005780d4(puVar38[3],*puVar38);
      puVar3 = puStack_1a8;
      if ((int)uVar10 < 0) {
LAB_0071d94c:
        plVar37 = (long *)0x1;
        goto joined_r0x0071d944;
      }
      if (puStack_1a0 < puStack_198) {
        *(uint *)puStack_1a0 = uVar10;
        *(char *)((long)puStack_1a0 + 4) = cVar5;
        puStack_1a0 = puStack_1a0 + 1;
joined_r0x0071d7bc:
        if (bVar6) goto LAB_0071cacc;
        if (puStack_1a0 < puStack_198) goto LAB_0071d878;
        goto LAB_0071d89c;
      }
      sVar42 = (long)puStack_1a0 - (long)puStack_1a8;
      uVar25 = ((long)sVar42 >> 3) + 1;
      if (uVar25 >> 0x3d == 0) {
        uVar27 = (long)puStack_198 - (long)puStack_1a8 >> 2;
        if (uVar27 <= uVar25) {
          uVar27 = uVar25;
        }
        if (0x7ffffffffffffff7 < (ulong)((long)puStack_198 - (long)puStack_1a8)) {
          uVar27 = 0x1fffffffffffffff;
        }
        if (uVar27 >> 0x3d == 0) {
          lVar30 = FUN_00860984(uVar27 << 3);
          puVar16 = (uint *)(lVar30 + sVar42);
          puVar39 = (ulong *)(lVar30 + uVar27 * 8);
          *puVar16 = uVar10;
          puVar44 = (ulong *)(puVar16 + ((long)sVar42 >> 3) * -2);
          *(char *)(puVar16 + 1) = cVar5;
          puVar23 = (ulong *)(puVar16 + 2);
          memcpy(puVar44,puVar3,sVar42);
          puStack_1a0 = puVar23;
          puStack_1a8 = puVar44;
          puStack_198 = puVar39;
          if (puVar3 != (ulong *)0x0) {
            free(puVar3);
            puStack_1a0 = puVar23;
          }
          goto joined_r0x0071d7bc;
        }
LAB_0071da4c:
        if (*(long *)(lVar20 + 0x28) != lStack_110) goto LAB_0071db94;
        FUN_00266a44();
      }
      if (*(long *)(lVar20 + 0x28) != lStack_110) goto LAB_0071db94;
      FUN_0067e464(&puStack_1a8);
LAB_0071da80:
      if (*(long *)(lVar20 + 0x28) != lStack_110) goto LAB_0071db94;
      FUN_00266a44();
    }
    else {
      if (uVar10 == 3) {
        if (*(char *)((long)puVar38 + 0xf) != '\0') goto LAB_0071d698;
        uVar10 = 3;
      }
LAB_0071d764:
      uVar25 = FUN_007e21dc(uVar10);
      if ((((uVar25 & 1) != 0) || (puVar38[2] - 0x38 < 3)) ||
         (uVar25 = FUN_007e21fc(), (uVar25 & 1) != 0)) {
        bVar6 = false;
        goto LAB_0071d78c;
      }
      if (puStack_1a0 < puStack_198) {
LAB_0071d878:
        uVar10 = puVar38[1];
        *(char *)((long)puStack_1a0 + 4) = cVar5;
        *(uint *)puStack_1a0 = uVar10;
        puStack_1a0 = puStack_1a0 + 1;
        goto LAB_0071cacc;
      }
LAB_0071d89c:
      puVar3 = puStack_1a8;
      sVar42 = (long)puStack_1a0 - (long)puStack_1a8;
      uVar25 = ((long)sVar42 >> 3) + 1;
      if (uVar25 >> 0x3d == 0) {
        uVar27 = (long)puStack_198 - (long)puStack_1a8 >> 2;
        if (uVar27 <= uVar25) {
          uVar27 = uVar25;
        }
        if (0x7ffffffffffffff7 < (ulong)((long)puStack_198 - (long)puStack_1a8)) {
          uVar27 = 0x1fffffffffffffff;
        }
        if (uVar27 >> 0x3d == 0) {
          lVar30 = FUN_00860984(uVar27 << 3);
          puVar16 = (uint *)(lVar30 + sVar42);
          puVar23 = (ulong *)(lVar30 + uVar27 * 8);
          puVar39 = (ulong *)(puVar16 + ((long)sVar42 >> 3) * -2);
          *puVar16 = puVar38[1];
          *(char *)(puVar16 + 1) = cVar5;
          memcpy(puVar39,puVar3,sVar42);
          puStack_1a8 = puVar39;
          puStack_198 = puVar23;
          if (puVar3 != (ulong *)0x0) {
            puStack_1a0 = (ulong *)(puVar16 + 2);
            free(puVar3);
          }
          puStack_1a0 = (ulong *)(puVar16 + 2);
LAB_0071cacc:
          if (puStack_1a8 == puStack_1a0) goto LAB_0071d93c;
          goto LAB_0071cad8;
        }
        goto LAB_0071da80;
      }
    }
    if (*(long *)(lVar20 + 0x28) != lStack_110) goto LAB_0071db94;
    FUN_0067e464(&puStack_1a8);
  }
  if (*(long *)(lVar20 + 0x28) != lStack_110) goto LAB_0071db94;
  FUN_0067e464(&puStack_1a8);
LAB_0071dad0:
  if (*(long *)(lVar20 + 0x28) == lStack_110) {
    uVar14 = FUN_00266a44();
    FUN_005e3950(&lStack_1b8);
    if (puStack_1a8 != (ulong *)0x0) {
      puStack_1a0 = puStack_1a8;
      free(puStack_1a8);
    }
    if (*(long *)(lVar20 + 0x28) == lStack_110) {
      FUN_0085cbfc(uVar14);
    }
  }
  goto LAB_0071db94;
}

