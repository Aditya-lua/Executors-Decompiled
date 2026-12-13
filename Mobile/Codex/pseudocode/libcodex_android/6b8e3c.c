// function: FUN_006b8e3c
// address: 0x6b8e3c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_006b8e3c(undefined8 *param_1,void *param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long **pplVar4;
  int iVar5;
  uint uVar6;
  void *pvVar7;
  undefined8 uVar8;
  long *plVar9;
  ulong uVar10;
  byte *pbVar11;
  byte *pbVar12;
  ulong uVar13;
  long **__ptr;
  long *plVar14;
  bool bVar15;
  ulong uVar16;
  long *plVar17;
  long *plVar18;
  long *plVar19;
  undefined8 *puVar20;
  long **pplVar21;
  long *plVar22;
  uint uVar23;
  long lVar24;
  ulong uVar25;
  long lVar26;
  long lVar27;
  ulong uVar28;
  byte *pbVar29;
  uint uVar30;
  size_t sVar31;
  undefined1 auVar32 [16];
  ulong uStack_130;
  uint uStack_124;
  ulong uStack_f8;
  undefined1 auStack_ec [3];
  undefined1 uStack_e9;
  undefined1 *puStack_e8;
  void *pvStack_e0;
  long *plStack_d8;
  long *plStack_d0;
  long lStack_c8;
  undefined4 uStack_c0;
  undefined8 uStack_b8;
  byte *pbStack_b0;
  byte *pbStack_a8;
  long lStack_a0;
  undefined1 *puStack_90;
  code *pcStack_88;
  
  sVar31 = param_3 - (long)param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (sVar31 != 0) {
    if ((long)sVar31 < 0) {
                    /* try { // try from 006b8e9c to 006b8ea3 has its CatchHandler @ 006b8ea4 */
      uVar8 = FUN_0067d588(param_1);
                    /* catch() { ... } // from try @ 006b8e64 with catch @ 006b8ea4
                       catch() { ... } // from try @ 006b8e9c with catch @ 006b8ea4 */
      pvVar7 = (void *)*param_1;
      if (pvVar7 != (void *)0x0) {
        param_1[1] = pvVar7;
        free(pvVar7);
      }
      auVar32 = FUN_0085cbfc(uVar8);
      plVar14 = auVar32._8_8_;
      plVar9 = auVar32._0_8_;
      pcStack_88 = FUN_006b8ecc;
      lVar3 = tpidr_el0;
      lStack_a0 = *(long *)(lVar3 + 0x28);
      lVar24 = *plVar14;
      puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
      if (plVar14[1] != lVar24) {
        lVar27 = *plVar9;
        uVar16 = 0;
        puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
        do {
          lVar24 = *(long *)(lVar24 + uVar16 * 8);
          if ((*(int *)(lVar24 + 8) == 0x57 || *(int *)(lVar24 + 8) == 0x15) &&
             (uVar1 = *(uint *)(lVar24 + 0xc), (uVar1 & 0xfe0000) != 0)) {
            uVar23 = uVar1 >> 8 & 0xff;
            uVar1 = uVar23 + (uVar1 >> 0x10 & 0xff);
            if (0x100 < uVar1) {
LAB_006b9c34:
              uVar10 = 0;
              goto LAB_006b9c40;
            }
            uVar28 = uVar16;
            do {
              if (uVar28 == 0) goto LAB_006b9448;
              uStack_130 = uVar28 - 1;
              uVar10 = FUN_005fbab8(lVar27,*(undefined8 *)(*plVar14 + uVar28 * 8 + -8),
                                    *(uint *)(lVar24 + 0xc) >> 8);
              uVar28 = uStack_130;
            } while ((uVar10 & 1) == 0);
            if ((int)(uint)uStack_130 < 0) {
LAB_006b9448:
              uVar28 = FUN_006b8a90(plVar9[1],
                                    *(long *)plVar9[2] +
                                    ((ulong)(*(uint *)(lVar24 + 0xc) >> 8) & 0xff) * 0xe8,
                                    *(uint *)(lVar24 + 0xc) >> 8);
              if ((uVar28 & 1) == 0) goto LAB_006b9c34;
              uVar23 = uVar23 + 1;
              uStack_124 = 0;
              uStack_130 = 0xffffffff;
              uStack_f8 = 0xffffffff;
            }
            else {
              uStack_f8 = uStack_130 & 0x7fffffff;
              lVar26 = *(long *)(*plVar14 + uStack_f8 * 8);
              iVar5 = *(int *)(lVar26 + 8);
              uStack_124 = (uint)(iVar5 == 0x14);
              if (iVar5 == 0x55) {
                uStack_124 = 1;
LAB_006b8fe0:
                if (((*(uint *)(lVar24 + 0xc) ^ 0xffffffff) & 0xff00) == 0) goto LAB_006b9c34;
              }
              else if (iVar5 == 0x14) goto LAB_006b8fe0;
              uVar23 = uVar23 + uStack_124 + 1;
              if ((iVar5 == 0x14) || (iVar5 == 0x55)) {
                if (uStack_f8 + 1 == uVar16) {
                  do {
                    uVar28 = uStack_f8;
                    if (uVar28 == 0) goto LAB_006b9b20;
                    uStack_f8 = uVar28 - 1;
                    uVar10 = FUN_005fbab8(lVar27,*(undefined8 *)(*plVar14 + uVar28 * 8 + -8),
                                          *(undefined2 *)(lVar26 + 0xe));
                  } while ((uVar10 & 1) == 0);
                  if ((long)uVar28 < 1) {
LAB_006b9b20:
                    uVar28 = FUN_006b8a90(plVar9[1],
                                          *(long *)plVar9[2] +
                                          ((ulong)(*(uint *)(lVar26 + 0xc) >> 0x10) & 0xff) * 0xe8,
                                          *(uint *)(lVar26 + 0xc) >> 0x10);
                    if ((uVar28 & 1) != 0) {
                      uStack_f8 = 0xffffffff;
                      goto joined_r0x006b9b60;
                    }
                  }
                  else {
                    uVar30 = *(uint *)(lVar26 + 0x10) & 0xffff;
                    if (*(int *)(lVar26 + 8) != 0x55) {
                      uVar30 = *(uint *)(lVar26 + 0x10);
                    }
                    pbVar11 = (byte *)FUN_005cac44(lVar27,uVar30);
                    uVar10 = *(ulong *)(pbVar11 + 8);
                    pbVar12 = *(byte **)(pbVar11 + 0x10);
                    if ((*pbVar11 & 1) == 0) {
                      pbVar12 = pbVar11 + 1;
                      uVar10 = (ulong)(*pbVar11 >> 1);
                    }
                    uVar10 = FUN_007e2490(pbVar12,uVar10);
                    if ((uVar10 & 1) != 0) {
                      if ((uint)uVar28 < (uint)uStack_130) {
                        uVar28 = uVar28 & 0xffffffff;
                        do {
                          uVar8 = *(undefined8 *)(*plVar14 + uVar28 * 8);
                          uVar10 = FUN_005fbab8(lVar27,uVar8,*(undefined2 *)(lVar26 + 0xe));
                          if ((((uVar10 & 1) != 0) ||
                              (uVar10 = FUN_005fbab8(lVar27,uVar8,*(uint *)(lVar24 + 0xc) >> 8),
                              (uVar10 & 1) != 0)) ||
                             (uVar10 = FUN_005fbab8(lVar27,uVar8,*(byte *)(lVar24 + 0xd) + 1),
                             (uVar10 & 1) != 0)) goto LAB_006b9c34;
                          uVar28 = uVar28 + 1;
                        } while ((uStack_130 & 0x7fffffff) != uVar28);
                      }
                      uStack_b8 = (byte *)CONCAT44(1,(undefined4)uStack_b8);
                      uStack_b8 = (byte *)CONCAT71(uStack_b8._1_7_,
                                                   (char)*(undefined2 *)(lVar26 + 0xe));
                      uStack_c0 = 0x3f800000;
                      plStack_d8 = (long *)0x0;
                      pvStack_e0 = (void *)0x0;
                      lStack_c8 = 0;
                      plStack_d0 = (long *)0x0;
                      FUN_005f8580(&pvStack_e0,&uStack_b8,&uStack_b8);
                      uVar28 = uStack_f8 & 0xffffffff;
                      do {
                        uVar8 = *(undefined8 *)(*plVar14 + uVar28 * 8);
                        pbStack_b0 = (byte *)0x0;
                        pbStack_a8 = (byte *)0x0;
                        uStack_b8 = (byte *)0x0;
                        if (**(char **)(lVar27 + 0x10) == '\0') {
LAB_006b936c:
                          iVar5 = 0xd;
                        }
                        else {
                          uVar30 = 0;
                          pbVar12 = (byte *)0x0;
                          do {
                            uVar10 = FUN_005fbab8(lVar27,uVar8,uVar30);
                            pbVar11 = uStack_b8;
                            pbVar29 = pbVar12;
                            if ((uVar10 & 1) != 0) {
                              if (pbVar12 < pbStack_a8) {
                                pbVar29 = pbVar12 + 1;
                                *pbVar12 = (byte)uVar30;
                              }
                              else {
                                sVar31 = (long)pbVar12 - (long)uStack_b8;
                                uVar13 = sVar31 + 1;
                                if ((long)uVar13 < 0) goto LAB_006b9c90;
                                uVar10 = ((long)pbStack_a8 - (long)uStack_b8) * 2;
                                if (uVar10 <= uVar13) {
                                  uVar10 = uVar13;
                                }
                                if (0x3ffffffffffffffe < (ulong)((long)pbStack_a8 - (long)uStack_b8)
                                   ) {
                                  uVar10 = 0x7fffffffffffffff;
                                }
                                if (uVar10 == 0) {
                                  pbVar12 = (byte *)0x0;
                                }
                                else {
                                  pbVar12 = (byte *)FUN_00860984(uVar10);
                                }
                                pbVar29 = pbVar12 + sVar31 + 1;
                                pbVar12[sVar31] = (byte)uVar30;
                                memcpy(pbVar12,pbVar11,sVar31);
                                uStack_b8 = pbVar12;
                                pbStack_a8 = pbVar12 + uVar10;
                                if (pbVar11 != (byte *)0x0) {
                                  free(pbVar11);
                                }
                              }
                              pbStack_b0 = pbVar29;
                            }
                            uVar30 = uVar30 + 1;
                            pbVar12 = pbVar29;
                          } while (uVar30 < **(byte **)(lVar27 + 0x10));
                          if ((uStack_b8 == pbVar29) || (plStack_d8 == (long *)0x0))
                          goto LAB_006b936c;
                          bVar15 = false;
                          pbVar12 = uStack_b8;
LAB_006b9270:
                          if (plStack_d8 != (long *)0x0) {
                            uVar10 = (long)plStack_d8 - 1;
                            plVar17 = (long *)(ulong)*pbVar12;
                            uVar30 = (uint)plStack_d8;
                            uVar6 = (uint)*pbVar12;
                            if (((ulong)plStack_d8 & uVar10) == 0) {
                              plVar18 = (long *)((ulong)(uVar30 - 1) & (ulong)plVar17);
                              plVar19 = *(long **)((long)pvStack_e0 + (long)plVar18 * 8);
                            }
                            else {
                              plVar18 = plVar17;
                              if (plStack_d8 <= plVar17) {
                                uVar2 = 0;
                                if (uVar30 != 0) {
                                  uVar2 = uVar6 / uVar30;
                                }
                                plVar18 = (long *)(ulong)(uVar6 - uVar2 * uVar30);
                              }
                              plVar19 = *(long **)((long)pvStack_e0 + (long)plVar18 * 8);
                            }
                            if ((plVar19 != (long *)0x0) &&
                               (plVar19 = (long *)*plVar19, plVar19 != (long *)0x0)) {
                              if (((ulong)plStack_d8 & uVar10) == 0) {
                                do {
                                  if ((long *)plVar19[1] == plVar17) {
                                    if (*(byte *)(plVar19 + 2) == uVar6) goto LAB_006b933c;
                                  }
                                  else if ((long *)((ulong)plVar19[1] & uVar10) != plVar18) break;
                                  plVar19 = (long *)*plVar19;
                                } while (plVar19 != (long *)0x0);
                              }
                              else {
                                do {
                                  plVar22 = (long *)plVar19[1];
                                  if (plVar22 == plVar17) {
                                    if (*(byte *)(plVar19 + 2) == uVar6) goto LAB_006b933c;
                                  }
                                  else {
                                    if (plStack_d8 <= plVar22) {
                                      uVar10 = 0;
                                      if (plStack_d8 != (long *)0x0) {
                                        uVar10 = (ulong)plVar22 / (ulong)plStack_d8;
                                      }
                                      plVar22 = (long *)((long)plVar22 - uVar10 * (long)plStack_d8);
                                    }
                                    if (plVar22 != plVar18) break;
                                  }
                                  plVar19 = (long *)*plVar19;
                                } while (plVar19 != (long *)0x0);
                              }
                            }
                          }
                          if (pbVar12 + 1 != pbVar29) goto LAB_006b926c;
                          if (bVar15) {
LAB_006b9398:
                            if (**(char **)(lVar27 + 0x10) != '\0') {
                              uVar30 = 0;
                              do {
                                auStack_ec[0] = (undefined1)uVar30;
                                iVar5 = FUN_006b8368(*(undefined8 *)plVar9[3],uVar8,uVar30);
                                if (iVar5 != 0) {
                                  puStack_e8 = auStack_ec;
                                  lVar24 = FUN_005f9420(&pvStack_e0,auStack_ec,&DAT_0015a82d,
                                                        &puStack_e8,&uStack_e9);
                                  *(int *)(lVar24 + 0x14) = *(int *)(lVar24 + 0x14) + iVar5;
                                }
                                uVar30 = uVar30 + 1;
                              } while (uVar30 < **(byte **)(lVar27 + 0x10));
                            }
                            iVar5 = 0;
                          }
                          else {
                            iVar5 = 0xd;
                          }
                        }
joined_r0x006b9440:
                        if (uStack_b8 != (byte *)0x0) {
                          pbStack_b0 = uStack_b8;
                          free(uStack_b8);
                        }
                        if ((iVar5 != 0xd) && (plVar17 = plStack_d0, iVar5 != 0))
                        goto joined_r0x006b9bec;
                        bVar15 = uVar28 != 0;
                        uVar28 = uVar28 - 1;
                      } while (bVar15);
                      plVar17 = plStack_d0;
                      if (plStack_d0 == (long *)0x0) {
                        iVar5 = 0;
                      }
                      else {
                        do {
                          if ((*(int *)((long)plVar17 + 0x14) != 1) ||
                             (uVar28 = FUN_006b8a90(plVar9[1],
                                                    *(long *)plVar9[2] +
                                                    (ulong)*(byte *)(plVar17 + 2) * 0xe8),
                             (uVar28 & 1) == 0)) {
                            iVar5 = 1;
                            plVar17 = plStack_d0;
                            goto joined_r0x006b9bec;
                          }
                          plVar17 = (long *)*plVar17;
                        } while (plVar17 != (long *)0x0);
                        iVar5 = 0;
                        plVar17 = plStack_d0;
joined_r0x006b9bec:
                        while (plVar17 != (long *)0x0) {
                          plVar18 = (long *)*plVar17;
                          free(plVar17);
                          plVar17 = plVar18;
                        }
                      }
                      pvVar7 = pvStack_e0;
                      pvStack_e0 = (void *)0x0;
                      if (pvVar7 != (void *)0x0) {
                        free(pvVar7);
                      }
                      if (iVar5 == 0) goto joined_r0x006b9b60;
                    }
                  }
                }
                goto LAB_006b9c34;
              }
              uStack_124 = 0;
              uStack_f8 = uStack_130;
            }
joined_r0x006b9b60:
            if (uVar23 < uVar1) {
              uVar28 = uStack_f8 & 0xffffffff;
              do {
                while( true ) {
                  uVar10 = uVar16;
                  do {
                    if (uVar10 == 0) goto LAB_006b94a8;
                    uVar25 = uVar10 - 1;
                    uVar13 = FUN_005fbab8(lVar27,*(undefined8 *)(*plVar14 + uVar10 * 8 + -8),uVar23)
                    ;
                    uVar10 = uVar25;
                  } while ((uVar13 & 1) == 0);
                  iVar5 = (int)uVar25;
                  if (iVar5 < 0) break;
                  uVar10 = 0;
                  uVar30 = 0;
                  if ((int)uStack_130 <= iVar5) {
                    uVar30 = uStack_124;
                  }
                  if ((iVar5 <= (int)uVar28) || (uVar30 != 0)) goto LAB_006b9c40;
                  uStack_b8 = (byte *)CONCAT44(1,(undefined4)uStack_b8);
                  uStack_b8 = (byte *)CONCAT71(uStack_b8._1_7_,(char)uVar23);
                  uStack_c0 = 0x3f800000;
                  plStack_d8 = (long *)0x0;
                  pvStack_e0 = (void *)0x0;
                  lStack_c8 = 0;
                  plStack_d0 = (long *)0x0;
                  FUN_005f8580(&pvStack_e0,&uStack_b8,&uStack_b8);
                  uVar28 = uVar25 & 0x7fffffff;
                  do {
                    if ((-1 < (int)uStack_f8) && ((int)uVar28 <= (int)uStack_f8)) break;
                    lVar24 = *(long *)(*plVar14 + uVar28 * 8);
                    pbStack_b0 = (byte *)0x0;
                    pbStack_a8 = (byte *)0x0;
                    uStack_b8 = (byte *)0x0;
                    if (**(char **)(lVar27 + 0x10) == '\0') {
                      iVar5 = 0x1e;
                    }
                    else {
                      uVar30 = 0;
                      pbVar12 = (byte *)0x0;
                      do {
                        uVar10 = FUN_005fbab8(lVar27,lVar24,uVar30);
                        pbVar11 = uStack_b8;
                        pbVar29 = pbVar12;
                        if ((uVar10 & 1) != 0) {
                          if (pbVar12 < pbStack_a8) {
                            pbVar29 = pbVar12 + 1;
                            *pbVar12 = (byte)uVar30;
                          }
                          else {
                            sVar31 = (long)pbVar12 - (long)uStack_b8;
                            uVar13 = sVar31 + 1;
                            if ((long)uVar13 < 0) {
                              if (*(long *)(lVar3 + 0x28) != lStack_a0) goto LAB_006b9d24;
                              uVar10 = FUN_0024ab84(&uStack_b8);
                              goto LAB_006b9c90;
                            }
                            uVar10 = ((long)pbStack_a8 - (long)uStack_b8) * 2;
                            if (uVar10 <= uVar13) {
                              uVar10 = uVar13;
                            }
                            if (0x3ffffffffffffffe < (ulong)((long)pbStack_a8 - (long)uStack_b8)) {
                              uVar10 = 0x7fffffffffffffff;
                            }
                            if (uVar10 == 0) {
                              pbVar12 = (byte *)0x0;
                            }
                            else {
                              pbVar12 = (byte *)FUN_00860984(uVar10);
                            }
                            pbVar29 = pbVar12 + sVar31 + 1;
                            pbVar12[sVar31] = (byte)uVar30;
                            memcpy(pbVar12,pbVar11,sVar31);
                            uStack_b8 = pbVar12;
                            pbStack_a8 = pbVar12 + uVar10;
                            if (pbVar11 != (byte *)0x0) {
                              free(pbVar11);
                            }
                          }
                          pbStack_b0 = pbVar29;
                        }
                        uVar30 = uVar30 + 1;
                        pbVar12 = pbVar29;
                      } while (uVar30 < **(byte **)(lVar27 + 0x10));
                      iVar5 = 0x1e;
                      if ((uStack_b8 != pbVar29) && (plStack_d8 != (long *)0x0)) {
                        bVar15 = false;
                        pbVar12 = uStack_b8;
LAB_006b96a8:
                        if (plStack_d8 != (long *)0x0) {
                          uVar10 = (long)plStack_d8 - 1;
                          plVar17 = (long *)(ulong)*pbVar12;
                          uVar30 = (uint)plStack_d8;
                          uVar6 = (uint)*pbVar12;
                          if (((ulong)plStack_d8 & uVar10) == 0) {
                            plVar18 = (long *)((ulong)(uVar30 - 1) & (ulong)plVar17);
                            puVar20 = *(undefined8 **)((long)pvStack_e0 + (long)plVar18 * 8);
                          }
                          else {
                            plVar18 = plVar17;
                            if (plStack_d8 <= plVar17) {
                              uVar2 = 0;
                              if (uVar30 != 0) {
                                uVar2 = uVar6 / uVar30;
                              }
                              plVar18 = (long *)(ulong)(uVar6 - uVar2 * uVar30);
                            }
                            puVar20 = *(undefined8 **)((long)pvStack_e0 + (long)plVar18 * 8);
                          }
                          if ((puVar20 != (undefined8 *)0x0) &&
                             (__ptr = (long **)*puVar20, __ptr != (long **)0x0)) {
                            if (((ulong)plStack_d8 & uVar10) == 0) {
                              do {
                                if (__ptr[1] == plVar17) {
                                  if (*(byte *)(__ptr + 2) == uVar6) goto LAB_006b9774;
                                }
                                else if ((long *)((ulong)__ptr[1] & uVar10) != plVar18) break;
                                __ptr = (long **)*__ptr;
                              } while (__ptr != (long **)0x0);
                            }
                            else {
                              do {
                                plVar19 = __ptr[1];
                                if (plVar19 == plVar17) {
                                  if (*(byte *)(__ptr + 2) == uVar6) goto LAB_006b9774;
                                }
                                else {
                                  if (plStack_d8 <= plVar19) {
                                    uVar13 = 0;
                                    if (plStack_d8 != (long *)0x0) {
                                      uVar13 = (ulong)plVar19 / (ulong)plStack_d8;
                                    }
                                    plVar19 = (long *)((long)plVar19 - uVar13 * (long)plStack_d8);
                                  }
                                  if (plVar19 != plVar18) break;
                                }
                                __ptr = (long **)*__ptr;
                              } while (__ptr != (long **)0x0);
                            }
                          }
                        }
                        if (pbVar12 + 1 != pbVar29) goto LAB_006b96a4;
                        if (bVar15) {
LAB_006b98f0:
                          if (**(char **)(lVar27 + 0x10) == '\0') {
                            iVar5 = 0;
                          }
                          else {
                            uVar30 = 0;
                            do {
                              auStack_ec[0] = (undefined1)uVar30;
                              uVar6 = *(int *)(lVar24 + 8) - 0x1b;
                              if (uVar6 < 0x37) {
                                if ((1L << ((ulong)uVar6 & 0x3f) & 0x400000000c0fc0U) != 0)
                                goto LAB_006b991c;
                                if ((1L << ((ulong)uVar6 & 0x3f) & 0x3fU) == 0) goto LAB_006b9914;
                                uVar6 = (uint)((uVar30 & 0xff) == (uint)*(byte *)(lVar24 + 0x10));
                                if ((uVar30 & 0xff) == (uint)*(byte *)(lVar24 + 0xd)) {
                                  uVar6 = uVar6 + 1;
                                }
                              }
                              else {
LAB_006b9914:
                                if (*(int *)(lVar24 + 8) == 0xd) {
LAB_006b991c:
                                  uVar6 = (uint)(uVar30 == *(uint *)(lVar24 + 0xc) >> 0x18);
                                  if ((uVar30 & 0xff) == (*(uint *)(lVar24 + 0xc) >> 0x10 & 0xff)) {
                                    uVar6 = uVar6 + 1;
                                  }
                                }
                                else {
                                  uVar6 = FUN_005fb648(*(undefined8 *)plVar9[3],lVar24,uVar30);
                                  uVar6 = uVar6 & 1;
                                }
                              }
                              if (uVar6 != 0) {
                                puStack_e8 = auStack_ec;
                                lVar26 = FUN_005f9420(&pvStack_e0,auStack_ec,&DAT_0015a82d,
                                                      &puStack_e8,&uStack_e9);
                                *(uint *)(lVar26 + 0x14) = *(int *)(lVar26 + 0x14) + uVar6;
                              }
                              uVar30 = uVar30 + 1;
                            } while (uVar30 < **(byte **)(lVar27 + 0x10));
                            iVar5 = 0;
                          }
                        }
                        else {
                          iVar5 = 0x1e;
                        }
                      }
joined_r0x006b9a3c:
                      if (uStack_b8 != (byte *)0x0) {
                        pbStack_b0 = uStack_b8;
                        free(uStack_b8);
                      }
                    }
                    if ((iVar5 != 0x1e) && (plVar17 = plStack_d0, iVar5 != 0))
                    goto joined_r0x006b9b18;
                    bVar15 = uVar28 != 0;
                    uVar28 = uVar28 - 1;
                  } while (bVar15);
                  plVar18 = plStack_d0;
                  if (plStack_d0 == (long *)0x0) {
                    iVar5 = 0;
                  }
                  else {
                    do {
                      if (*(int *)((long)plVar18 + 0x14) != 1) {
                        iVar5 = 1;
                        plVar17 = plStack_d0;
                        goto joined_r0x006b9b18;
                      }
                      uVar28 = FUN_006b8a90(plVar9[1],
                                            *(long *)plVar9[2] +
                                            (ulong)*(byte *)(plVar18 + 2) * 0xe8);
                      plVar17 = plStack_d0;
                      if ((uVar28 & 1) == 0) {
                        iVar5 = 1;
                        goto joined_r0x006b9b18;
                      }
                      plVar18 = (long *)*plVar18;
                    } while (plVar18 != (long *)0x0);
                    iVar5 = 0;
joined_r0x006b9b18:
                    while (plVar17 != (long *)0x0) {
                      plVar18 = (long *)*plVar17;
                      free(plVar17);
                      plVar17 = plVar18;
                    }
                  }
                  pvVar7 = pvStack_e0;
                  pvStack_e0 = (void *)0x0;
                  if (pvVar7 != (void *)0x0) {
                    free(pvVar7);
                  }
                  if (iVar5 != 0) goto LAB_006b9c34;
                  uVar28 = uVar25 & 0xffffffff;
                  uVar23 = uVar23 + 1;
                  if (uVar23 == uVar1) goto LAB_006b8f2c;
                }
LAB_006b94a8:
                uVar10 = FUN_006b8a90(plVar9[1],*(long *)plVar9[2] + (ulong)(uVar23 & 0xff) * 0xe8,
                                      uVar23);
                if ((uVar10 & 1) == 0) goto LAB_006b9c34;
                uVar23 = uVar23 + 1;
              } while (uVar23 != uVar1);
            }
          }
LAB_006b8f2c:
          lVar24 = *plVar14;
          uVar16 = uVar16 + 1;
        } while (uVar16 < (ulong)(plVar14[1] - lVar24 >> 3));
      }
      uVar10 = 1;
LAB_006b9c40:
      if (*(long *)(lVar3 + 0x28) == lStack_a0) {
        return;
      }
      goto LAB_006b9d24;
    }
                    /* try { // try from 006b8e64 to 006b8e6f has its CatchHandler @ 006b8ea4 */
    pvVar7 = (void *)FUN_00860984(sVar31);
    *param_1 = pvVar7;
    param_1[1] = pvVar7;
    param_1[2] = (long)pvVar7 + sVar31;
    memcpy(pvVar7,param_2,sVar31);
    param_1[1] = (long)pvVar7 + sVar31;
  }
  return;
LAB_006b933c:
  if (*(int *)((long)plVar19 + 0x14) != 1) {
    iVar5 = 1;
    goto joined_r0x006b9440;
  }
  FUN_005f888c(&pvStack_e0);
  if (pbVar12 + 1 == pbVar29) goto LAB_006b9398;
  bVar15 = true;
LAB_006b926c:
  pbVar12 = pbVar12 + 1;
  goto LAB_006b9270;
LAB_006b9774:
  if (*(int *)((long)__ptr + 0x14) != 1) {
    iVar5 = 1;
    goto joined_r0x006b9a3c;
  }
  if (((ulong)plStack_d8 & uVar10) == 0) {
    plVar17 = (long *)(uVar10 & (ulong)plVar17);
  }
  else if (plStack_d8 <= plVar17) {
    uVar13 = 0;
    if (plStack_d8 != (long *)0x0) {
      uVar13 = (ulong)plVar17 / (ulong)plStack_d8;
    }
    plVar17 = (long *)((long)plVar17 - uVar13 * (long)plStack_d8);
  }
  plVar18 = *__ptr;
  pplVar4 = *(long ***)((long)pvStack_e0 + (long)plVar17 * 8);
  do {
    pplVar21 = pplVar4;
    pplVar4 = (long **)*pplVar21;
  } while ((long **)*pplVar21 != __ptr);
  if (pplVar21 == &plStack_d0) {
LAB_006b97fc:
    if (plVar18 == (long *)0x0) {
LAB_006b9858:
      *(undefined8 *)((long)pvStack_e0 + (long)plVar17 * 8) = 0;
      plVar18 = *__ptr;
      goto joined_r0x006b9860;
    }
    plVar19 = (long *)plVar18[1];
    if (((ulong)plStack_d8 & uVar10) == 0) {
      plVar22 = (long *)((ulong)plVar19 & uVar10);
    }
    else {
      plVar22 = plVar19;
      if (plStack_d8 <= plVar19) {
        uVar13 = 0;
        if (plStack_d8 != (long *)0x0) {
          uVar13 = (ulong)plVar19 / (ulong)plStack_d8;
        }
        plVar22 = (long *)((long)plVar19 - uVar13 * (long)plStack_d8);
      }
    }
    if (plVar22 != plVar17) goto LAB_006b9858;
    if (((ulong)plStack_d8 & uVar10) != 0) goto LAB_006b9830;
LAB_006b9870:
    plVar19 = (long *)((ulong)plVar19 & uVar10);
  }
  else {
    plVar19 = pplVar21[1];
    if (((ulong)plStack_d8 & uVar10) == 0) {
      plVar19 = (long *)((ulong)plVar19 & uVar10);
    }
    else if (plStack_d8 <= plVar19) {
      uVar13 = 0;
      if (plStack_d8 != (long *)0x0) {
        uVar13 = (ulong)plVar19 / (ulong)plStack_d8;
      }
      plVar19 = (long *)((long)plVar19 - uVar13 * (long)plStack_d8);
    }
    if (plVar19 != plVar17) goto LAB_006b97fc;
joined_r0x006b9860:
    if (plVar18 == (long *)0x0) goto LAB_006b9884;
    plVar19 = (long *)plVar18[1];
    if (((ulong)plStack_d8 & uVar10) == 0) goto LAB_006b9870;
LAB_006b9830:
    if (plStack_d8 <= plVar19) {
      uVar10 = 0;
      if (plStack_d8 != (long *)0x0) {
        uVar10 = (ulong)plVar19 / (ulong)plStack_d8;
      }
      plVar19 = (long *)((long)plVar19 - uVar10 * (long)plStack_d8);
    }
  }
  if (plVar19 != plVar17) {
    *(long ***)((long)pvStack_e0 + (long)plVar19 * 8) = pplVar21;
    plVar18 = *__ptr;
  }
LAB_006b9884:
  *pplVar21 = plVar18;
  *__ptr = (long *)0x0;
  lStack_c8 = lStack_c8 + -1;
  free(__ptr);
  if (pbVar12 + 1 == pbVar29) goto LAB_006b98f0;
  bVar15 = true;
LAB_006b96a4:
  pbVar12 = pbVar12 + 1;
  goto LAB_006b96a8;
LAB_006b9c90:
  if (*(long *)(lVar3 + 0x28) == lStack_a0) {
    uVar8 = FUN_0024ab84(&uStack_b8);
    uVar10 = FUN_005f3748(&pvStack_e0);
    if (*(long *)(lVar3 + 0x28) == lStack_a0) {
      uVar10 = FUN_0085cbfc(uVar8);
    }
  }
LAB_006b9d24:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar10);
}

