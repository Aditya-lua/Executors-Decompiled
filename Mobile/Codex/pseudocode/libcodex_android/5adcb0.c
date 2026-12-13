// function: FUN_005adcb0
// address: 0x5adcb0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte FUN_005adcb0(long param_1,ulong param_2,undefined8 *param_3,ulong param_4)

{
  long *plVar1;
  ulong *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  void *__ptr;
  byte bVar6;
  byte *__ptr_00;
  byte bVar7;
  long lVar8;
  undefined8 uVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  undefined8 *puVar18;
  void *pvVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  ulong *puVar23;
  undefined8 *puVar24;
  long *plVar25;
  ulong uVar26;
  long local_110;
  ulong local_108;
  ulong local_f8;
  long local_f0;
  ulong uStack_e8;
  ulong local_e0;
  undefined8 uStack_d8;
  byte local_d0 [4];
  byte local_cc [4];
  ulong local_c8;
  void *local_c0;
  undefined8 uStack_b8;
  undefined8 *local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  byte *local_98;
  ulong local_90;
  undefined8 *local_88;
  ulong *puStack_80;
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  local_c8 = param_4;
  bVar7 = 0;
  if ((param_1 != 0) && (param_4 < 0x181)) {
    if (((char *)*param_3 != (char *)0x0) &&
       ((iVar10 = *(int *)(param_3 + 1), *(int *)(param_3 + 1) = iVar10 + -1, iVar10 + -1 == 0 &&
        (*(undefined4 *)(param_3 + 1) = 0x100, *(char *)*param_3 == '\x01')))) {
LAB_005ae528:
      uVar9 = FUN_0085b1e0(1);
      if (*(long *)(lVar5 + 0x28) == local_70) {
        FUN_0085b3c8(uVar9,&PTR_PTR_0086f068,0);
LAB_005ae550:
        uVar9 = FUN_0085b1e0(1);
        if (*(long *)(local_110 + 0x28) == local_70) {
                    /* try { // try from 005ae56c to 005ae57b has its CatchHandler @ 005ae5b8 */
          FUN_0085b3c8(uVar9,&PTR_PTR_0086f068,0);
LAB_005ae57c:
          uVar9 = FUN_0085b1e0(1);
          if (*(long *)(local_110 + 0x28) == local_70) {
                    /* try { // try from 005ae598 to 005ae5a7 has its CatchHandler @ 005ae5b0 */
            uVar9 = FUN_0085b3c8(uVar9,&PTR_PTR_0086f068,0);
                    /* catch() { ... } // from try @ 005ae478 with catch @ 005ae5a8 */
                    /* catch() { ... } // from try @ 005ae238 with catch @ 005ae5c4 */
            FUN_005a5484(&local_c0);
            FUN_0059dc98(&local_98);
            if (*(long *)(local_110 + 0x28) == local_70) {
              FUN_0085cbfc(uVar9);
            }
          }
        }
      }
      goto LAB_005ae5f4;
    }
    local_cc[0] = 0;
    if (*(long *)(param_1 + 0x28) == 0) {
      bVar7 = 0;
    }
    else {
      plVar25 = *(long **)(param_1 + 0x20);
      plVar1 = plVar25 + *(long *)(param_1 + 0x28);
      do {
        lVar21 = *plVar25;
        if (lVar21 != 0) {
          iVar10 = *(int *)(lVar21 + 8);
          if (iVar10 != DAT_00880e38) {
            if (iVar10 == DAT_00880e48) {
              while( true ) {
                bVar7 = FUN_005adcb0(*(undefined8 *)(lVar21 + 0x28),param_2,param_3,local_c8 + 1);
                lVar21 = *(long *)(lVar21 + 0x30);
                local_cc[0] = (bVar7 | local_cc[0]) & 1;
                if (lVar21 == 0) break;
                if (*(int *)(lVar21 + 8) != DAT_00880e48) {
                  if (*(int *)(lVar21 + 8) == DAT_00880e38) goto LAB_005add64;
                  break;
                }
                if ((((char *)*param_3 != (char *)0x0) &&
                    (iVar10 = *(int *)(param_3 + 1), *(int *)(param_3 + 1) = iVar10 + -1,
                    iVar10 + -1 == 0)) &&
                   (*(undefined4 *)(param_3 + 1) = 0x100, *(char *)*param_3 == '\x01'))
                goto LAB_005ae528;
              }
              goto LAB_005add84;
            }
            if (iVar10 == DAT_00880e58) {
LAB_005ade2c:
              lVar21 = *(long *)(lVar21 + 0x28);
            }
            else {
              if (iVar10 == DAT_00880e68) {
                uVar22 = FUN_005ac878(lVar21);
                if ((uVar22 & 1) == 0) goto LAB_005ade2c;
                iVar10 = *(int *)(lVar21 + 8);
              }
              if ((iVar10 == DAT_00880ec8) || (iVar10 == DAT_00880ed8)) {
                lVar21 = *(long *)(lVar21 + 0x40);
              }
              else {
                if (((iVar10 != DAT_00880f08) || (lVar11 = *(long *)(lVar21 + 0x28), lVar11 == 0))
                   && ((iVar10 != DAT_00880f18 || (lVar11 = *(long *)(lVar21 + 0x28), lVar11 == 0)))
                   ) {
                  local_98 = local_cc;
                  puStack_80 = &local_c8;
                  local_90 = param_2;
                  local_88 = param_3;
                  if ((iVar10 == DAT_00880e48) || (iVar10 == DAT_00880e58)) {
LAB_005adf6c:
                    lVar11 = 0x20;
                  }
                  else {
                    lVar11 = 0x20;
                    if (iVar10 != DAT_00880e68) {
                      if (iVar10 == DAT_00880e98) {
                        if (*(long *)(lVar21 + 0x28) != 0) {
                          lVar11 = *(long *)(lVar21 + 0x28) << 3;
                          puVar24 = *(undefined8 **)(lVar21 + 0x20);
                          do {
                            FUN_005aea28(*puVar24,&local_98);
                            lVar11 = lVar11 + -8;
                            puVar24 = puVar24 + 1;
                          } while (lVar11 != 0);
                        }
                      }
                      else {
                        if (iVar10 == DAT_00880ea8) goto LAB_005adf6c;
                        if (iVar10 == DAT_00880eb8) {
                          if (*(long *)(lVar21 + 0x38) != 0) {
                            lVar11 = *(long *)(lVar21 + 0x38) << 3;
                            puVar24 = *(undefined8 **)(lVar21 + 0x30);
                            do {
                              FUN_005aea28(*puVar24,&local_98);
                              lVar11 = lVar11 + -8;
                              puVar24 = puVar24 + 1;
                            } while (lVar11 != 0);
                          }
                        }
                        else if (iVar10 == DAT_00880ee8) {
                          if (*(long *)(lVar21 + 0x28) != 0) {
                            lVar11 = *(long *)(lVar21 + 0x28) << 3;
                            puVar24 = *(undefined8 **)(lVar21 + 0x20);
                            do {
                              FUN_005aea28(*puVar24,&local_98);
                              lVar11 = lVar11 + -8;
                              puVar24 = puVar24 + 1;
                            } while (lVar11 != 0);
                          }
                          local_110 = lVar5;
                          if (*(long *)(lVar21 + 0x38) != 0) {
                            lVar11 = *(long *)(lVar21 + 0x38) << 3;
                            puVar24 = *(undefined8 **)(lVar21 + 0x30);
                            do {
                              FUN_005aea28(*puVar24,&local_98);
                              lVar11 = lVar11 + -8;
                              puVar24 = puVar24 + 1;
                            } while (lVar11 != 0);
                          }
                        }
                        else {
                          if (iVar10 == DAT_00880ef8) {
                            FUN_005aea28(*(undefined8 *)(lVar21 + 0x28),&local_98);
                            lVar11 = 0x30;
                            goto LAB_005adf70;
                          }
                          if (iVar10 == DAT_00880f08) goto LAB_005adf6c;
                        }
                      }
                      goto LAB_005add84;
                    }
                  }
LAB_005adf70:
                  FUN_005aea28(*(undefined8 *)(lVar21 + lVar11),&local_98);
                  goto LAB_005add84;
                }
                lVar21 = *(long *)(lVar11 + 0x90);
              }
            }
          }
LAB_005add64:
          bVar7 = FUN_005adcb0(lVar21,param_2,param_3,local_c8 + 1);
          local_cc[0] = (bVar7 | local_cc[0]) & 1;
        }
LAB_005add84:
        plVar25 = plVar25 + 1;
      } while (plVar25 != plVar1);
      if (*(ulong *)(param_1 + 0x28) < 0x40) {
        bVar7 = local_cc[0];
      }
      else {
        local_d0[0] = 0;
        FUN_0059dcf0(&local_98,param_1,1,local_d0);
        bVar6 = local_cc[0];
        __ptr_00 = local_98;
        puVar24 = local_88;
        if (((local_d0[0] & 1) == 0) && (local_108 = *(ulong *)(param_1 + 0x28), local_108 != 0)) {
          uVar22 = 0;
          do {
            if (((char *)*param_3 != (char *)0x0) &&
               (iVar10 = *(int *)(param_3 + 1), *(int *)(param_3 + 1) = iVar10 + -1,
               iVar10 + -1 == 0)) {
              *(undefined4 *)(param_3 + 1) = 0x100;
              local_110 = lVar5;
              if (*(char *)*param_3 == '\x01') goto LAB_005ae57c;
            }
            if (*(long *)(*(long *)(param_1 + 0x20) + uVar22 * 8) != 0) {
              local_a0 = 0x3f800000;
              uVar20 = uVar22 + 0x200;
              if (local_108 <= uVar22 + 0x200) {
                uVar20 = local_108;
              }
              uStack_b8 = 0;
              local_c0 = (void *)0x0;
              uStack_a8 = 0;
              local_b0 = (undefined8 *)0x0;
              if (uVar22 < uVar20) {
                uVar26 = 0;
                local_f8 = 0;
                uVar13 = uVar22;
                do {
                  if (((char *)*param_3 != (char *)0x0) &&
                     (iVar10 = *(int *)(param_3 + 1), *(int *)(param_3 + 1) = iVar10 + -1,
                     iVar10 + -1 == 0)) {
                    *(undefined4 *)(param_3 + 1) = 0x100;
                    local_110 = lVar5;
                    if (*(char *)*param_3 == '\x01') goto LAB_005ae550;
                  }
                  lVar21 = *(long *)(*(long *)(param_1 + 0x20) + uVar13 * 8);
                  if (lVar21 != 0) {
                    if (*(int *)(lVar21 + 8) == DAT_00880eb8) {
                      if (*(long *)(lVar21 + 0x28) != 0) {
                        puVar23 = *(ulong **)(lVar21 + 0x20);
                        puVar2 = puVar23 + *(long *)(lVar21 + 0x28);
LAB_005ae22c:
                        local_e0 = *puVar23;
                        if (local_e0 != 0) {
                    /* try { // try from 005ae238 to 005ae247 has its CatchHandler @ 005ae5c4 */
                          FUN_005a6c98(&local_c0,&local_e0,&local_e0);
                          if (local_90 != 0) {
                            uVar17 = local_90 - 1;
                            uVar12 = ((ulong)(uint)((int)local_e0 << 3) + 8 ^ local_e0 >> 0x20) *
                                     -0x622015f714c7d297;
                            uVar12 = (local_e0 >> 0x20 ^ uVar12 >> 0x2f ^ uVar12) *
                                     -0x622015f714c7d297;
                            uVar12 = (uVar12 ^ uVar12 >> 0x2f) * -0x622015f714c7d297;
                            if ((local_90 & uVar17) == 0) {
                              uVar14 = uVar12 & uVar17;
                              plVar25 = *(long **)(local_98 + uVar14 * 8);
                            }
                            else {
                              uVar14 = uVar12;
                              if (local_90 <= uVar12) {
                                uVar14 = 0;
                                if (local_90 != 0) {
                                  uVar14 = uVar12 / local_90;
                                }
                                uVar14 = uVar12 - uVar14 * local_90;
                              }
                              plVar25 = *(long **)(local_98 + uVar14 * 8);
                            }
                            if ((plVar25 != (long *)0x0) &&
                               (plVar25 = (long *)*plVar25, plVar25 != (long *)0x0)) {
                              if ((local_90 & uVar17) == 0) {
                                do {
                                  if (uVar12 == plVar25[1]) {
                                    if (plVar25[2] == local_e0) goto LAB_005ae208;
                                  }
                                  else if ((plVar25[1] & uVar17) != uVar14) break;
                                  plVar25 = (long *)*plVar25;
                                } while (plVar25 != (long *)0x0);
                              }
                              else {
                                do {
                                  uVar17 = plVar25[1];
                                  if (uVar12 == uVar17) {
                                    if (plVar25[2] == local_e0) goto LAB_005ae208;
                                  }
                                  else {
                                    if (local_90 <= uVar17) {
                                      uVar4 = 0;
                                      if (local_90 != 0) {
                                        uVar4 = uVar17 / local_90;
                                      }
                                      uVar17 = uVar17 - uVar4 * local_90;
                                    }
                                    if (uVar17 != uVar14) break;
                                  }
                                  plVar25 = (long *)*plVar25;
                                } while (plVar25 != (long *)0x0);
                              }
                            }
                          }
                          goto LAB_005ae21c;
                        }
                        goto LAB_005ae220;
                      }
                    }
                    else {
                      if (*(int *)(lVar21 + 8) != DAT_00880ee8) break;
                      if (*(long *)(lVar21 + 0x28) == 0) {
                        uVar12 = 0;
                      }
                      else {
                        puVar24 = *(undefined8 **)(lVar21 + 0x20);
                        lVar11 = *(long *)(lVar21 + 0x28) << 3;
                        uVar12 = 0;
                        do {
                          if ((uVar12 & 1) == 0) {
                    /* try { // try from 005ae1fc to 005ae203 has its CatchHandler @ 005ae5c0 */
                            uVar12 = FUN_005ae5f8(*puVar24,&local_c0);
                          }
                          else {
                            uVar12 = 1;
                          }
                          lVar11 = lVar11 + -8;
                          puVar24 = puVar24 + 1;
                        } while (lVar11 != 0);
                      }
                      if (*(long *)(lVar21 + 0x38) != 0) {
                        puVar24 = *(undefined8 **)(lVar21 + 0x30);
                        lVar21 = *(long *)(lVar21 + 0x38) << 3;
                        do {
                          if ((uVar12 & 1) == 0) {
                    /* try { // try from 005ae36c to 005ae373 has its CatchHandler @ 005ae5bc */
                            uVar12 = FUN_005ae5f8(*puVar24,&local_c0);
                          }
                          else {
                            uVar12 = 1;
                          }
                          lVar21 = lVar21 + -8;
                          puVar24 = puVar24 + 1;
                        } while (lVar21 != 0);
                      }
                      if ((uVar12 & 1) == 0) break;
                    }
LAB_005ae380:
                    if (((0x2f < uVar26) && (0x3e < uVar13 - uVar22)) && (local_f8 <= uVar13)) {
                      local_108 = uVar13 + 1;
                      goto LAB_005ae3b4;
                    }
                  }
                  uVar13 = uVar13 + 1;
                } while (uVar13 != uVar20);
                __ptr = local_c0;
                puVar24 = local_b0;
                if (0x2f < uVar26) {
LAB_005ae3b4:
                  __ptr = local_c0;
                  puVar24 = local_b0;
                  if (((local_108 != *(ulong *)(param_1 + 0x28)) &&
                      (uVar20 = local_108 - uVar22, 0x3f < uVar20)) && (local_f8 < local_108)) {
                    /* try { // try from 005ae418 to 005ae41f has its CatchHandler @ 005ae5ac */
                    lVar8 = FUN_0043849c(param_2,uVar20 * 8);
                    uVar13 = 0;
                    lVar11 = 0;
                    lVar15 = 0;
                    lVar21 = *(long *)(param_1 + 0x20) + uVar22 * 8;
                    do {
                      lVar16 = *(long *)(lVar21 + uVar13 * 8);
                      *(long *)(lVar8 + uVar13 * 8) = lVar16;
                      lVar3 = lVar16;
                      if (lVar15 != 0) {
                        lVar3 = lVar15;
                      }
                      *(undefined8 *)(lVar21 + uVar13 * 8) = 0;
                      uVar13 = uVar13 + 1;
                      if (lVar16 != 0) {
                        lVar11 = lVar16;
                        lVar15 = lVar3;
                      }
                    } while (uVar20 != uVar13);
                    __ptr = local_c0;
                    puVar24 = local_b0;
                    if ((lVar15 != 0) && (lVar11 != 0)) {
                      local_e0 = *(ulong *)(lVar15 + 0xc);
                      uStack_d8 = *(undefined8 *)(lVar11 + 0x14);
                      local_f0 = lVar8;
                      uStack_e8 = uVar20;
                    /* try { // try from 005ae478 to 005ae497 has its CatchHandler @ 005ae5a8 */
                      uVar9 = FUN_0043849c(param_2,0x38);
                      FUN_00439488(uVar9,&local_e0,&local_f0,1);
                      *(undefined8 *)(*(long *)(param_1 + 0x20) + uVar22 * 8) = uVar9;
                      uVar22 = local_108 - 1;
                      local_cc[0] = 1;
                      __ptr = local_c0;
                      puVar24 = local_b0;
                    }
                  }
                }
                while (puVar24 != (void *)0x0) {
                  pvVar19 = (void *)*puVar24;
                  local_c0 = __ptr;
                  free(puVar24);
                  __ptr = local_c0;
                  puVar24 = pvVar19;
                }
                local_c0 = (void *)0x0;
                if (__ptr != (void *)0x0) {
                  free(__ptr);
                }
              }
              local_108 = *(ulong *)(param_1 + 0x28);
            }
            uVar22 = uVar22 + 1;
            bVar6 = local_cc[0];
            __ptr_00 = local_98;
            puVar24 = local_88;
          } while (uVar22 < local_108);
        }
        while( true ) {
          bVar7 = local_cc[0];
          local_cc[0] = bVar6;
          if (puVar24 == (undefined8 *)0x0) break;
          puVar18 = (undefined8 *)*puVar24;
          local_98 = __ptr_00;
          free(puVar24);
          bVar6 = local_cc[0];
          __ptr_00 = local_98;
          puVar24 = puVar18;
          local_cc[0] = bVar7;
        }
        local_98 = (byte *)0x0;
        if (__ptr_00 != (byte *)0x0) {
          free(__ptr_00);
        }
      }
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_70) {
    return bVar7 & 1;
  }
LAB_005ae5f4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_005ae208:
  if (local_f8 <= (ulong)plVar25[3]) {
    local_f8 = plVar25[3];
  }
LAB_005ae21c:
  uVar26 = uVar26 + 1;
LAB_005ae220:
  puVar23 = puVar23 + 1;
  if (puVar23 == puVar2) goto LAB_005ae380;
  goto LAB_005ae22c;
}

