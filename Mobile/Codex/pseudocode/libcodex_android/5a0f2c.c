// function: FUN_005a0f2c
// address: 0x5a0f2c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong * FUN_005a0f2c(long param_1,ulong *param_2,ulong *param_3,ulong *param_4,undefined8 param_5,
                    byte param_6)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  void *pvVar5;
  ulong uVar6;
  uint uVar7;
  ulong *puVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  ulong uVar15;
  ulong *puVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  long *plVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  ulong *puVar25;
  undefined8 *puVar26;
  ulong uVar27;
  uint uVar28;
  ulong *puVar29;
  ulong uVar30;
  undefined8 uVar31;
  undefined1 auVar32 [16];
  ulong **ppuStack_1c8;
  ulong **ppuStack_1c0;
  ulong *puStack_1b8;
  ulong *puStack_1b0;
  long lStack_1a8;
  undefined1 *puStack_1a0;
  code *pcStack_198;
  ulong *puStack_190;
  ulong *puStack_188;
  ulong *puStack_180;
  undefined8 uStack_178;
  int local_164;
  int local_160;
  int local_15c;
  long local_158;
  undefined4 *local_150;
  int local_144;
  long local_140;
  ulong *local_138;
  long local_130;
  undefined4 local_124;
  ulong local_120;
  undefined8 local_118;
  ulong local_110;
  ulong *local_108;
  ulong *local_100;
  ulong *local_f8;
  long local_f0;
  long local_e8;
  ulong local_e0;
  ulong *local_d8;
  ulong *local_d0;
  ulong *local_c8;
  undefined8 uStack_c0;
  byte *local_b8;
  undefined4 local_b0 [2];
  ulong *local_a8;
  undefined8 uStack_a0;
  ulong local_98;
  ulong *local_90;
  ulong *local_88;
  ulong *local_80;
  byte local_74 [4];
  long local_70;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 8;
  lVar14 = tpidr_el0;
  local_70 = *(long *)(lVar14 + 0x28);
  puVar29 = (ulong *)0x0;
  local_74[0] = param_6;
  if (param_1 != 0) {
    if (*(long *)(param_1 + 0x28) != 0) {
      uVar27 = 0;
      uVar30 = 1;
      puVar29 = param_3;
      local_e8 = lVar14;
LAB_005a0fc0:
      lVar14 = *(long *)(*(long *)(param_1 + 0x20) + uVar27 * 8);
      if ((((lVar14 != 0) && (*(int *)(lVar14 + 8) == DAT_00880eb8)) &&
          (*(long *)(lVar14 + 0x28) == 1)) &&
         (((*(long *)(lVar14 + 0x38) == 1 && ((*(byte *)(lVar14 + 0x40) & 1) == 0)) &&
          ((*(byte *)(lVar14 + 0x41) & 1) == 0)))) {
        local_f0 = **(long **)(lVar14 + 0x30);
        if (((local_f0 == 0) || (*(int *)(local_f0 + 8) != DAT_00880dc8)) ||
           (((lVar12 = *(long *)(local_f0 + 0x28), lVar12 != 0 &&
             ((lVar17 = *(long *)(local_f0 + 0x20) + lVar12 * 0x18, *(int *)(lVar17 + -0x18) == 0 &&
              (lVar17 = *(long *)(lVar17 + -8), lVar17 != 0)))) &&
            ((iVar11 = *(int *)(lVar17 + 8), iVar11 == DAT_00880d88 || (iVar11 == DAT_00880d78))))))
        goto LAB_005a0fac;
        uVar18 = param_2[1];
        local_e0 = **(ulong **)(lVar14 + 0x20);
        if (uVar18 != 0) {
          uVar23 = uVar18 - 1;
          uVar15 = ((ulong)(uint)((int)local_e0 << 3) + 8 ^ local_e0 >> 0x20) * -0x622015f714c7d297;
          uVar15 = (local_e0 >> 0x20 ^ uVar15 >> 0x2f ^ uVar15) * -0x622015f714c7d297;
          uVar15 = (uVar15 ^ uVar15 >> 0x2f) * -0x622015f714c7d297;
          if ((uVar18 & uVar23) == 0) {
            uVar19 = uVar15 & uVar23;
          }
          else {
            uVar19 = uVar15;
            if (uVar18 <= uVar15) {
              uVar19 = 0;
              if (uVar18 != 0) {
                uVar19 = uVar15 / uVar18;
              }
              uVar19 = uVar15 - uVar19 * uVar18;
            }
          }
          plVar21 = *(long **)(*param_2 + uVar19 * 8);
          if ((plVar21 != (long *)0x0) && (plVar21 = (long *)*plVar21, plVar21 != (long *)0x0)) {
            if ((uVar18 & uVar23) == 0) {
              do {
                if (uVar15 == plVar21[1]) {
                  if (plVar21[2] == local_e0) goto LAB_005a11a4;
                }
                else if ((plVar21[1] & uVar23) != uVar19) break;
                plVar21 = (long *)*plVar21;
              } while (plVar21 != (long *)0x0);
            }
            else {
              do {
                uVar23 = plVar21[1];
                if (uVar15 == uVar23) {
                  if (plVar21[2] == local_e0) goto LAB_005a11a4;
                }
                else {
                  if (uVar18 <= uVar23) {
                    uVar24 = 0;
                    if (uVar18 != 0) {
                      uVar24 = uVar23 / uVar18;
                    }
                    uVar23 = uVar23 - uVar24 * uVar18;
                  }
                  if (uVar23 != uVar19) break;
                }
                plVar21 = (long *)*plVar21;
              } while (plVar21 != (long *)0x0);
            }
          }
        }
        goto LAB_005a11ac;
      }
      goto LAB_005a0fac;
    }
    if (*(long *)(lVar14 + 0x28) == local_70) {
      return (ulong *)0x0;
    }
    goto LAB_005a1fcc;
  }
  goto LAB_005a1f84;
LAB_005a11a4:
  if (plVar21[4] != 0) goto LAB_005a0fac;
LAB_005a11ac:
  if (lVar12 == 0) {
    local_d8 = (ulong *)0x0;
    local_d0 = (ulong *)0x0;
    local_c8 = (ulong *)0x0;
  }
  else {
    uVar28 = 0;
    lVar12 = lVar12 * 0x18;
    puVar16 = puVar29;
    puVar26 = (undefined8 *)(*(long *)(local_f0 + 0x20) + 0x10);
    do {
      lVar12 = lVar12 + -0x18;
      uVar18 = FUN_00598318(puVar26[-1],local_e0);
      puVar29 = puVar16;
      if ((uVar18 & 1) != 0) goto LAB_005a0fac;
      uVar7 = FUN_00598318(*puVar26,local_e0);
      uVar28 = uVar7 | uVar28;
    } while (((uVar7 & 1) == 0) && (puVar26 = puVar26 + 3, lVar12 != 0));
    puVar29 = puVar16;
    if ((uVar28 & 1) != 0) goto LAB_005a0fac;
    local_d8 = (ulong *)0x0;
    local_d0 = (ulong *)0x0;
    local_c8 = (ulong *)0x0;
    pvVar5 = *(void **)(local_f0 + 0x20);
    uVar18 = *(ulong *)(local_f0 + 0x28);
    if (uVar18 != 0) {
      if (0xaaaaaaaaaaaaaaa < uVar18) {
        if (*(long *)(local_e8 + 0x28) != local_70) goto LAB_005a1fcc;
                    /* try { // try from 005a1fe4 to 005a1feb has its CatchHandler @ 005a2038 */
        FUN_0045deec(&local_d8);
LAB_005a1fec:
        if (*(long *)(local_e8 + 0x28) != local_70) goto LAB_005a1fcc;
                    /* try { // try from 005a2000 to 005a201f has its CatchHandler @ 005a202c */
        FUN_002f8cb8(&local_90);
LAB_005a2008:
        if (*(long *)(local_e8 + 0x28) != local_70) goto LAB_005a1fcc;
        uVar9 = FUN_00266a44();
                    /* catch() { ... } // from try @ 005a1958 with catch @ 005a2020 */
                    /* catch() { ... } // from try @ 005a19b0 with catch @ 005a205c */
        if (local_90 != (ulong *)0x0) {
          local_88 = local_90;
          free(local_90);
        }
        if (local_d8 != (ulong *)0x0) {
          local_d0 = local_d8;
          free(local_d8);
        }
        if (*(long *)(local_e8 + 0x28) != local_70) goto LAB_005a1fcc;
        auVar32 = FUN_0085cbfc(uVar9);
        puStack_1b0 = auVar32._8_8_;
        lVar12 = auVar32._0_8_;
        pcStack_198 = FUN_005a20ac;
        lVar14 = tpidr_el0;
        lStack_1a8 = *(long *)(lVar14 + 0x28);
        puStack_1a0 = puVar1;
        puStack_190 = param_2;
        puStack_188 = param_3;
        puStack_180 = param_4;
        uStack_178 = uVar9;
        if (lVar12 == 0) {
          puVar16 = (ulong *)0x0;
          goto LAB_005a2134;
        }
        if (puStack_1b0 < puVar16) goto LAB_005a2134;
        ppuStack_1c8 = &puStack_1b8;
        ppuStack_1c0 = &puStack_1b0;
        iVar11 = *(int *)(lVar12 + 8);
        puStack_1b8 = puVar16;
        if (iVar11 == DAT_00880d08) {
LAB_005a2108:
          if (*(long *)(lVar12 + 0x20) != 0) {
            puVar29 = (ulong *)FUN_005a20ac(*(long *)(lVar12 + 0x20),puStack_1b0,(long)puVar16 + 1);
            if (puStack_1b8 <= puVar29) {
              puStack_1b8 = puVar29;
            }
          }
          goto LAB_005a2128;
        }
        if (iVar11 == DAT_00880d88) {
          if (*(long *)(lVar12 + 0x20) != 0) {
            puVar29 = (ulong *)FUN_005a20ac(*(long *)(lVar12 + 0x20),puStack_1b0,(long)puVar16 + 1);
            if (puStack_1b8 <= puVar29) {
              puStack_1b8 = puVar29;
            }
          }
          if (*(long *)(lVar12 + 0x40) != 0) {
            plVar21 = *(long **)(lVar12 + 0x38);
            lVar12 = *(long *)(lVar12 + 0x40) << 3;
            puVar29 = puStack_1b8;
            do {
              if ((*plVar21 != 0) && (puVar29 <= puStack_1b0)) {
                puVar8 = (ulong *)FUN_005a20ac(*plVar21,puStack_1b0,(long)puVar16 + 1);
                puVar29 = puStack_1b8;
                if (puStack_1b8 <= puVar8) {
                  puVar29 = puVar8;
                }
                puStack_1b8 = puVar29;
              }
              lVar12 = lVar12 + -8;
              plVar21 = plVar21 + 1;
            } while (lVar12 != 0);
          }
          goto LAB_005a2128;
        }
        if (iVar11 == DAT_00880d98) goto LAB_005a2108;
        if (iVar11 == DAT_00880da8) {
LAB_005a221c:
          FUN_005a2414(&ppuStack_1c8,*(undefined8 *)(lVar12 + 0x20),(long)puVar16 + 1);
          uVar9 = *(undefined8 *)(lVar12 + 0x28);
        }
        else {
          if (iVar11 == DAT_00880dc8) {
            if (*(long *)(lVar12 + 0x28) != 0) {
              lVar17 = *(long *)(lVar12 + 0x28) * 0x18;
              plVar21 = (long *)(*(long *)(lVar12 + 0x20) + 0x10);
              puVar29 = puVar16;
              do {
                if ((plVar21[-1] != 0) && (puVar29 <= puStack_1b0)) {
                  puVar8 = (ulong *)FUN_005a20ac(plVar21[-1],puStack_1b0,(long)puVar16 + 1);
                  puVar29 = puStack_1b8;
                  if (puStack_1b8 <= puVar8) {
                    puVar29 = puVar8;
                  }
                  puStack_1b8 = puVar29;
                }
                if ((*plVar21 != 0) && (puVar29 <= puStack_1b0)) {
                  puVar8 = (ulong *)FUN_005a20ac(*plVar21,puStack_1b0,(long)puVar16 + 1);
                  puVar29 = puStack_1b8;
                  if (puStack_1b8 <= puVar8) {
                    puVar29 = puVar8;
                  }
                  puStack_1b8 = puVar29;
                }
                lVar17 = lVar17 + -0x18;
                plVar21 = plVar21 + 3;
              } while (lVar17 != 0);
            }
            goto LAB_005a2128;
          }
          if (iVar11 != DAT_00880dd8) {
            if (iVar11 == DAT_00880de8) goto LAB_005a221c;
            if (iVar11 != DAT_00880df8) {
              if (iVar11 == DAT_00880e08) {
                FUN_005a2414(&ppuStack_1c8,*(undefined8 *)(lVar12 + 0x20),(long)puVar16 + 1);
                FUN_005a2414(&ppuStack_1c8,*(undefined8 *)(lVar12 + 0x30),(long)puVar16 + 1);
                uVar9 = *(undefined8 *)(lVar12 + 0x40);
                goto LAB_005a22ec;
              }
              if (iVar11 == DAT_00880e18) {
                if (*(long *)(lVar12 + 0x38) != 0) {
                  lVar17 = *(long *)(lVar12 + 0x38) << 3;
                  puVar26 = *(undefined8 **)(lVar12 + 0x30);
                  do {
                    FUN_005a2414(&ppuStack_1c8,*puVar26,(long)puVar16 + 1);
                    lVar17 = lVar17 + -8;
                    puVar26 = puVar26 + 1;
                  } while (lVar17 != 0);
                }
                goto LAB_005a2128;
              }
              if (iVar11 != DAT_00880e28) goto LAB_005a2128;
            }
          }
          uVar9 = *(undefined8 *)(lVar12 + 0x20);
        }
LAB_005a22ec:
        FUN_005a2414(&ppuStack_1c8,uVar9,(long)puVar16 + 1);
LAB_005a2128:
        puVar16 = puStack_1b8;
LAB_005a2134:
        if (*(long *)(lVar14 + 0x28) != lStack_1a8) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return puVar16;
      }
      puVar29 = (ulong *)(uVar18 * 0x18);
      local_d8 = (ulong *)FUN_00860984(puVar29);
      puVar16 = local_d8 + uVar18 * 3;
      local_d0 = local_d8;
      local_c8 = puVar16;
      memcpy(local_d8,pvVar5,(size_t)puVar29);
      local_d0 = puVar16;
    }
  }
  lVar14 = *(long *)(param_1 + 0x20);
  uVar18 = *(ulong *)(param_1 + 0x28);
  local_90 = (ulong *)0x0;
  local_88 = (ulong *)0x0;
  local_80 = (ulong *)0x0;
  uVar15 = uVar30;
  do {
    uVar23 = uVar15;
    if (uVar18 <= uVar23) goto LAB_005a199c;
    uVar15 = uVar23 + 1;
  } while (*(long *)(lVar14 + uVar23 * 8) == 0);
  if (uVar23 < uVar18) {
LAB_005a1294:
    puVar16 = (ulong *)0x0;
    lVar12 = *(long *)(lVar14 + uVar23 * 8);
    local_98 = uVar18;
    if ((lVar12 == 0) || (*(int *)(lVar12 + 8) != DAT_00880eb8)) {
      local_120 = uVar23;
      if (*(int *)(lVar12 + 8) != DAT_00880ee8) goto LAB_005a1a84;
      goto LAB_005a1370;
    }
    if ((*(long *)(lVar12 + 0x28) == 1) && (*(long *)(lVar12 + 0x38) == 1)) {
                    /* try { // try from 005a12dc to 005a12e3 has its CatchHandler @ 005a2034 */
      uVar18 = FUN_00596d18(**(undefined8 **)(lVar12 + 0x20),param_5);
      if ((uVar18 & 1) == 0) {
        uVar18 = param_2[1];
        if (uVar18 != 0) {
          uVar24 = uVar18 - 1;
          uVar15 = **(ulong **)(lVar12 + 0x20);
          uVar19 = ((ulong)(uint)((int)uVar15 << 3) + 8 ^ uVar15 >> 0x20) * -0x622015f714c7d297;
          uVar19 = (uVar15 >> 0x20 ^ uVar19 >> 0x2f ^ uVar19) * -0x622015f714c7d297;
          uVar19 = (uVar19 ^ uVar19 >> 0x2f) * -0x622015f714c7d297;
          if ((uVar18 & uVar24) == 0) {
            uVar20 = uVar19 & uVar24;
          }
          else {
            uVar20 = uVar19;
            if (uVar18 <= uVar19) {
              uVar20 = 0;
              if (uVar18 != 0) {
                uVar20 = uVar19 / uVar18;
              }
              uVar20 = uVar19 - uVar20 * uVar18;
            }
          }
          plVar21 = *(long **)(*param_2 + uVar20 * 8);
          if (plVar21 != (long *)0x0) {
            plVar21 = (long *)*plVar21;
            if (plVar21 != (long *)0x0) {
              if ((uVar18 & uVar24) != 0) {
                do {
                  uVar24 = plVar21[1];
                  if (uVar19 == uVar24) {
                    if (plVar21[2] == uVar15) goto LAB_005a150c;
                  }
                  else {
                    if (uVar18 <= uVar24) {
                      uVar6 = 0;
                      if (uVar18 != 0) {
                        uVar6 = uVar24 / uVar18;
                      }
                      uVar24 = uVar24 - uVar6 * uVar18;
                    }
                    if (uVar24 != uVar20) goto LAB_005a1a84;
                  }
                  plVar21 = (long *)*plVar21;
                  if (plVar21 == (long *)0x0) goto LAB_005a1a84;
                } while( true );
              }
              do {
                if (uVar19 == plVar21[1]) {
                  if (plVar21[2] == uVar15) goto LAB_005a150c;
                }
                else if ((plVar21[1] & uVar24) != uVar20) break;
                plVar21 = (long *)*plVar21;
                if (plVar21 == (long *)0x0) break;
              } while( true );
            }
          }
        }
      }
    }
    goto LAB_005a1a84;
  }
LAB_005a199c:
  puVar16 = local_90;
  puVar8 = local_88;
  if (local_90 != local_88) {
LAB_005a19a8:
    puVar8 = local_88;
    puVar16 = local_90;
                    /* try { // try from 005a19b0 to 005a19b7 has its CatchHandler @ 005a205c */
    lVar14 = FUN_0043849c(param_3,(long)local_d0 - (long)local_d8);
    if (local_d0 == local_d8) {
      uVar18 = 0;
    }
    else {
      lVar12 = 0;
      uVar15 = 0;
      do {
        puVar26 = (undefined8 *)((long)local_d8 + lVar12);
        puVar3 = (undefined8 *)(lVar14 + lVar12);
        uVar15 = uVar15 + 1;
        uVar31 = puVar26[1];
        uVar9 = *puVar26;
        lVar12 = lVar12 + 0x18;
        puVar3[2] = puVar26[2];
        puVar3[1] = uVar31;
        *puVar3 = uVar9;
        uVar18 = ((long)local_d0 - (long)local_d8 >> 3) * -0x5555555555555555;
      } while (uVar15 < uVar18);
    }
    *(long *)(local_f0 + 0x20) = lVar14;
    *(ulong *)(local_f0 + 0x28) = uVar18;
    iVar11 = DAT_00880eb8;
    lVar14 = 0;
    if (local_90 != local_88) {
      lVar12 = *(long *)(param_1 + 0x20);
      uVar18 = *(ulong *)(param_1 + 0x28);
      puVar25 = local_90;
      do {
        uVar15 = *puVar25;
        if (((uVar15 < uVar18) && (lVar17 = *(long *)(lVar12 + uVar15 * 8), lVar17 != 0)) &&
           (*(int *)(lVar17 + 8) == iVar11)) {
          lVar14 = lVar14 + 1;
        }
        puVar25 = puVar25 + 1;
        *(undefined8 *)(lVar12 + uVar15 * 8) = 0;
      } while (puVar25 != local_88);
    }
    param_4[1] = param_4[1] + lVar14;
  }
LAB_005a1a94:
  if (local_90 != (ulong *)0x0) {
    local_88 = local_90;
    free(local_90);
  }
  if (local_d8 != (ulong *)0x0) {
    local_d0 = local_d8;
    free(local_d8);
  }
  if (puVar16 != puVar8) goto LAB_005a1f7c;
LAB_005a0fac:
  uVar18 = *(ulong *)(param_1 + 0x28);
  uVar27 = uVar27 + 1;
  uVar30 = uVar30 + 1;
  if (uVar18 <= uVar27) goto LAB_005a1ac4;
  goto LAB_005a0fc0;
LAB_005a150c:
  if (plVar21[3] == 1) {
    if (plVar21[4] == 0) {
      if ((*(byte *)(plVar21 + 5) & 1) == 0) {
        lVar14 = *(long *)(param_1 + 0x20);
        uVar18 = uVar23;
        do {
          uVar18 = uVar18 + 1;
          if (*(ulong *)(param_1 + 0x28) <= uVar18) goto LAB_005a1a84;
          lVar17 = *(long *)(lVar14 + uVar18 * 8);
        } while (lVar17 == 0);
        puVar16 = (ulong *)**(undefined8 **)(lVar12 + 0x30);
        lVar12 = lVar17;
        local_120 = uVar18;
        local_98 = uVar23;
        if (*(int *)(lVar17 + 8) == DAT_00880ee8) {
LAB_005a1370:
          if (*(long *)(lVar12 + 0x28) == 1) {
            if (*(long *)(lVar12 + 0x38) == 1) {
              lVar17 = **(long **)(lVar12 + 0x20);
              if (lVar17 != 0) {
                if (*(int *)(lVar17 + 8) == DAT_00880da8) {
                  lVar22 = *(long *)(lVar17 + 0x20);
                  if (lVar22 == 0) goto LAB_005a1a84;
                  if (*(int *)(lVar22 + 8) != DAT_00880d58) goto LAB_005a1a84;
                  if (*(ulong *)(lVar22 + 0x20) != local_e0) goto LAB_005a1a84;
                  puVar8 = *(ulong **)(lVar17 + 0x28);
                  if (puVar16 == (ulong *)0x0) {
                    local_124 = 2;
                  }
                  else {
                    if (puVar8 == (ulong *)0x0) goto LAB_005a1a84;
                    if ((int)puVar8[1] != *(int *)(lVar22 + 8)) goto LAB_005a1a84;
                    if (puVar8[4] != **(ulong **)(*(long *)(lVar14 + local_98 * 8) + 0x20))
                    goto LAB_005a1a84;
                    local_124 = 2;
                    puVar8 = puVar16;
                  }
                }
                else {
                  if (*(int *)(lVar17 + 8) != DAT_00880d98) goto LAB_005a1a84;
                  lVar14 = *(long *)(lVar17 + 0x20);
                  if (lVar14 == 0) goto LAB_005a1a84;
                  if (*(int *)(lVar14 + 8) != DAT_00880d58) goto LAB_005a1a84;
                  if (*(ulong *)(lVar14 + 0x20) != local_e0) goto LAB_005a1a84;
                  if (puVar16 != (ulong *)0x0) goto LAB_005a1a84;
                    /* try { // try from 005a1468 to 005a1473 has its CatchHandler @ 005a2024 */
                  puVar29 = (ulong *)(lVar17 + 0x30);
                  puVar8 = (ulong *)FUN_005a26f0(param_3,*(undefined8 *)(lVar17 + 0x28));
                  local_124 = 1;
                }
                local_118 = **(undefined8 **)(lVar12 + 0x30);
                local_100 = puVar8;
                    /* try { // try from 005a158c to 005a15a7 has its CatchHandler @ 005a2058 */
                uVar18 = FUN_00598318(puVar8,local_e0);
                if ((uVar18 & 1) == 0) {
                  uVar18 = FUN_00598318(local_118,local_e0);
                  if ((uVar18 & 1) == 0) {
                    local_138 = local_d0;
                    local_130 = (long)local_d0 - (long)local_d8;
                    local_108 = local_d8;
                    if (local_130 == 0) {
LAB_005a1620:
                      local_b0[0] = local_124;
                      local_a8 = local_100;
                      uStack_a0 = local_118;
                    /* try { // try from 005a1634 to 005a163f has its CatchHandler @ 005a2028 */
                      FUN_005a2998(&local_d8,local_b0);
                    }
                    else {
                      lVar14 = 0;
                      puVar16 = (ulong *)0xffffffffffffffff;
                      local_110 = (local_130 >> 3) * -0x5555555555555555;
                      while( true ) {
                        puVar2 = (undefined4 *)((long)local_108 + lVar14);
                        lVar12 = *(long *)(puVar2 + 2);
                        puVar29 = local_100;
                        local_f8 = puVar16;
                        uVar18 = FUN_005a27b4(*puVar2,lVar12);
                        if ((uVar18 & 1) != 0) break;
                        lVar14 = lVar14 + 0x18;
                        puVar16 = (ulong *)((long)local_f8 + -1);
                        if (local_110 + (long)puVar16 == -1) goto LAB_005a1620;
                      }
                      local_150 = puVar2;
                      local_140 = lVar14;
                      uVar18 = FUN_005a28ec(lVar12);
                      if ((uVar18 & 1) == 0) goto LAB_005a1a84;
                      lVar14 = (long)local_108 + local_140;
                      uVar18 = FUN_005a28ec(*(undefined8 *)(lVar14 + 0x10));
                      iVar11 = DAT_00880d08;
                      if ((uVar18 & 1) == 0) goto LAB_005a1a84;
                      for (; (lVar12 != 0 && (*(int *)(lVar12 + 8) == DAT_00880d08));
                          lVar12 = *(long *)(lVar12 + 0x20)) {
                      }
                      uVar18 = -(long)local_f8;
                      local_158 = lVar14;
                      if (uVar18 < local_110) {
                        local_144 = DAT_00880d48;
                        local_15c = DAT_00880d28;
                        local_160 = DAT_00880d38;
                        local_164 = DAT_00880d18;
                        do {
                          puVar16 = local_108 + uVar18 * 3;
                          uVar15 = puVar16[1];
                          if ((int)*puVar16 != 1) {
                            if ((int)*puVar16 == 0) {
                              if (lVar12 != 0) {
                                iVar10 = *(int *)(lVar12 + 8);
                                if (iVar10 != local_144) {
                                  iVar13 = local_15c;
                                  goto LAB_005a189c;
                                }
                                goto LAB_005a18a4;
                              }
                            }
                            else if (uVar15 != 0) {
                              while (iVar10 = *(int *)(uVar15 + 8), iVar10 == iVar11) {
                                uVar15 = *(ulong *)(uVar15 + 0x20);
                                if (uVar15 == 0) goto LAB_005a1908;
                              }
                              if ((iVar10 != local_144) && (iVar10 != local_15c)) {
                                iVar13 = local_160;
LAB_005a189c:
                                if (iVar10 != iVar13) goto LAB_005a1908;
                              }
                              goto LAB_005a18a4;
                            }
LAB_005a1908:
                            pvVar5 = (void *)((long)local_108 + local_140);
                            puVar16 = (ulong *)((local_130 - local_140) + -0x18);
                            if ((ulong *)((long)pvVar5 + 0x18) != local_138) {
                              puVar29 = puVar16;
                              memmove(pvVar5,(void *)((long)pvVar5 + 0x18),(size_t)puVar16);
                            }
                            local_d0 = (ulong *)((long)pvVar5 + (long)puVar16);
                            local_b0[0] = local_124;
                            local_a8 = local_100;
                            uStack_a0 = local_118;
                    /* try { // try from 005a1958 to 005a1963 has its CatchHandler @ 005a2020 */
                            FUN_005a2998(&local_d8,local_b0);
                            goto LAB_005a1640;
                          }
LAB_005a18a4:
                          puVar29 = local_100;
                          local_f8 = puVar16;
                          uVar15 = FUN_005a27b4();
                          if ((uVar15 & 1) != 0) goto LAB_005a1908;
                          for (uVar15 = local_f8[2]; uVar15 != 0; uVar15 = *(ulong *)(uVar15 + 0x20)
                              ) {
                            iVar10 = *(int *)(uVar15 + 8);
                            if (iVar10 != iVar11) {
                              if ((((iVar10 != local_164) && (iVar10 != local_15c)) &&
                                  (iVar10 != local_160)) && (iVar10 != local_144))
                              goto LAB_005a1908;
                              break;
                            }
                          }
                          uVar18 = uVar18 + 1;
                        } while (uVar18 != local_110);
                      }
                      *(undefined4 *)((long)local_108 + local_140) = local_124;
                      *(ulong **)(local_150 + 2) = local_100;
                      *(undefined8 *)(local_158 + 0x10) = local_118;
                    }
LAB_005a1640:
                    puVar16 = puVar29;
                    if (local_98 != *(ulong *)(param_1 + 0x28)) {
                    /* try { // try from 005a1650 to 005a16c3 has its CatchHandler @ 005a2030 */
                      FUN_00589460(&local_90,&local_98);
                      puVar16 = puVar29;
                    }
                    if (local_88 < local_80) {
                      puVar25 = local_88 + 1;
                      *local_88 = local_120;
                      puVar29 = puVar16;
                      uVar23 = local_120;
                    }
                    else {
                      puVar29 = (ulong *)((long)local_88 - (long)local_90);
                      uVar18 = ((long)puVar29 >> 3) + 1;
                      if (uVar18 >> 0x3d != 0) goto LAB_005a1fec;
                      uVar23 = (long)local_80 - (long)local_90;
                      local_f8 = local_90;
                      uVar15 = (long)uVar23 >> 2;
                      if ((ulong)((long)uVar23 >> 2) <= uVar18) {
                        uVar15 = uVar18;
                      }
                      if (0x7ffffffffffffff7 < uVar23) {
                        uVar15 = 0x1fffffffffffffff;
                      }
                      if (uVar15 >> 0x3d != 0) goto LAB_005a2008;
                      local_110 = uVar23;
                      lVar14 = FUN_00860984(uVar15 << 3);
                      puVar8 = local_f8;
                      uVar23 = local_120;
                      puVar16 = (ulong *)(lVar14 + (long)puVar29);
                      local_100 = (ulong *)(lVar14 + uVar15 * 8);
                      local_108 = puVar16 + -((long)puVar29 >> 3);
                      puVar25 = puVar16 + 1;
                      *puVar16 = local_120;
                      memcpy(local_108,local_f8,(size_t)puVar29);
                      local_90 = local_108;
                      local_80 = local_100;
                      if (puVar8 != (ulong *)0x0) {
                        local_88 = puVar25;
                        free(puVar8);
                      }
                    }
                    lVar14 = *(long *)(param_1 + 0x20);
                    uVar18 = *(ulong *)(param_1 + 0x28);
                    do {
                      uVar23 = uVar23 + 1;
                      local_88 = puVar25;
                      if (uVar18 <= uVar23) goto LAB_005a199c;
                    } while (*(long *)(lVar14 + uVar23 * 8) == 0);
                    if (uVar18 <= uVar23) goto LAB_005a199c;
                    goto LAB_005a1294;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_005a1a84:
  puVar16 = local_90;
  puVar8 = local_88;
  if (local_90 != local_88) goto LAB_005a19a8;
  goto LAB_005a1a94;
LAB_005a1ac4:
  if (uVar18 != 0) {
    plVar21 = *(long **)(param_1 + 0x20);
    plVar4 = plVar21 + uVar18;
    do {
      lVar14 = *plVar21;
      if (lVar14 != 0) {
        iVar11 = *(int *)(lVar14 + 8);
        if (iVar11 == DAT_00880e38) {
          uVar27 = FUN_005a0f2c(lVar14,param_2,param_3,param_4,param_5,local_74[0]);
          if ((uVar27 & 1) != 0) goto LAB_005a1f7c;
          iVar11 = *(int *)(lVar14 + 8);
        }
        if (iVar11 == DAT_00880e48) {
          uVar27 = FUN_005a0f2c(*(undefined8 *)(lVar14 + 0x28),param_2,param_3,param_4,param_5,
                                local_74[0]);
          if ((uVar27 & 1) != 0) goto LAB_005a1f7c;
          lVar12 = lVar14;
          while (lVar12 = *(long *)(lVar12 + 0x30), lVar12 != 0) {
            if (*(int *)(lVar12 + 8) != DAT_00880e48) {
              if ((*(int *)(lVar12 + 8) == DAT_00880e38) &&
                 (uVar27 = FUN_005a0f2c(lVar12,param_2,param_3,param_4,param_5,local_74[0]),
                 (uVar27 & 1) != 0)) goto LAB_005a1f7c;
              break;
            }
            uVar27 = FUN_005a0f2c(*(undefined8 *)(lVar12 + 0x28),param_2,param_3,param_4,param_5,
                                  local_74[0]);
            if ((uVar27 & 1) != 0) goto LAB_005a1f7c;
          }
        }
        iVar11 = *(int *)(lVar14 + 8);
        if (iVar11 == DAT_00880e58) {
          uVar27 = FUN_005a0f2c(*(undefined8 *)(lVar14 + 0x28),param_2,param_3,param_4,param_5);
          if ((uVar27 & 1) != 0) goto LAB_005a1f7c;
          iVar11 = *(int *)(lVar14 + 8);
        }
        if (iVar11 == DAT_00880e68) {
          uVar27 = FUN_005a0f2c(*(undefined8 *)(lVar14 + 0x28),param_2,param_3,param_4,param_5,
                                local_74[0] & 1);
          if ((uVar27 & 1) != 0) goto LAB_005a1f7c;
          iVar11 = *(int *)(lVar14 + 8);
        }
        if (iVar11 == DAT_00880ec8) {
          uVar27 = FUN_005a0f2c(*(undefined8 *)(lVar14 + 0x40),param_2,param_3,param_4,param_5,
                                local_74[0] & 1);
          if ((uVar27 & 1) != 0) goto LAB_005a1f7c;
          iVar11 = *(int *)(lVar14 + 8);
        }
        if (iVar11 == DAT_00880ed8) {
          uVar27 = FUN_005a0f2c(*(undefined8 *)(lVar14 + 0x40),param_2,param_3,param_4,param_5,
                                local_74[0] & 1);
          if ((uVar27 & 1) != 0) goto LAB_005a1f7c;
          if (local_74[0] == 1) {
            iVar11 = *(int *)(lVar14 + 8);
            goto LAB_005a1cd8;
          }
        }
        else if ((local_74[0] & 1) != 0) {
LAB_005a1cd8:
          if ((iVar11 == DAT_00880f08) && (*(long *)(lVar14 + 0x28) != 0)) {
            uVar27 = FUN_005a0f2c(*(undefined8 *)(*(long *)(lVar14 + 0x28) + 0x90),param_2,param_3,
                                  param_4,param_5,1);
            if ((uVar27 & 1) != 0) goto LAB_005a1f7c;
            iVar11 = *(int *)(lVar14 + 8);
          }
          if ((iVar11 == DAT_00880f18) && (*(long *)(lVar14 + 0x28) != 0)) {
            uVar27 = FUN_005a0f2c(*(undefined8 *)(*(long *)(lVar14 + 0x28) + 0x90),param_2,param_3,
                                  param_4,param_5,local_74[0]);
            if ((uVar27 & 1) != 0) goto LAB_005a1f7c;
            iVar11 = *(int *)(lVar14 + 8);
          }
          local_b8 = local_74;
          local_d8 = param_2;
          local_d0 = param_3;
          local_c8 = param_4;
          uStack_c0 = param_5;
          if (((iVar11 == DAT_00880e48) || (iVar11 == DAT_00880e58)) || (iVar11 == DAT_00880e68)) {
LAB_005a1ae4:
            uVar27 = FUN_005a2ab4(*(undefined8 *)(lVar14 + 0x20),&local_d8);
joined_r0x005a1af0:
            if ((uVar27 & 1) != 0) goto LAB_005a1f7c;
          }
          else if (iVar11 == DAT_00880e98) {
            if (*(long *)(lVar14 + 0x28) != 0) {
              lVar12 = *(long *)(lVar14 + 0x28) << 3;
              puVar26 = *(undefined8 **)(lVar14 + 0x20);
              do {
                uVar27 = FUN_005a2ab4(*puVar26,&local_d8);
                if ((uVar27 & 1) != 0) goto LAB_005a1f7c;
                lVar12 = lVar12 + -8;
                puVar26 = puVar26 + 1;
              } while (lVar12 != 0);
            }
          }
          else {
            if (iVar11 == DAT_00880ea8) goto LAB_005a1ae4;
            if (iVar11 == DAT_00880eb8) {
              if (*(long *)(lVar14 + 0x38) != 0) {
                lVar12 = *(long *)(lVar14 + 0x38) << 3;
                puVar26 = *(undefined8 **)(lVar14 + 0x30);
                do {
                  uVar27 = FUN_005a2ab4(*puVar26,&local_d8);
                  if ((uVar27 & 1) != 0) goto LAB_005a1f7c;
                  lVar12 = lVar12 + -8;
                  puVar26 = puVar26 + 1;
                } while (lVar12 != 0);
              }
              goto LAB_005a1af4;
            }
            if (iVar11 == DAT_00880ec8) {
              uVar27 = FUN_005a2ab4(*(undefined8 *)(lVar14 + 0x28),&local_d8);
              if (((uVar27 & 1) == 0) &&
                 (uVar27 = FUN_005a2ab4(*(undefined8 *)(lVar14 + 0x30),&local_d8), (uVar27 & 1) == 0
                 )) {
                uVar9 = *(undefined8 *)(lVar14 + 0x38);
                goto LAB_005a1e68;
              }
              goto LAB_005a1f7c;
            }
            if (iVar11 == DAT_00880ed8) {
              if (*(long *)(lVar14 + 0x38) != 0) {
                lVar12 = *(long *)(lVar14 + 0x38) << 3;
                puVar26 = *(undefined8 **)(lVar14 + 0x30);
                do {
                  uVar27 = FUN_005a2ab4(*puVar26,&local_d8);
                  if ((uVar27 & 1) != 0) goto LAB_005a1f7c;
                  lVar12 = lVar12 + -8;
                  puVar26 = puVar26 + 1;
                } while (lVar12 != 0);
              }
            }
            else {
              if (iVar11 != DAT_00880ee8) {
                if (iVar11 == DAT_00880ef8) {
                  uVar27 = FUN_005a2ab4(*(undefined8 *)(lVar14 + 0x28),&local_d8);
                  if ((uVar27 & 1) != 0) goto LAB_005a1f7c;
                  uVar9 = *(undefined8 *)(lVar14 + 0x30);
                }
                else {
                  if (iVar11 != DAT_00880f08) goto LAB_005a1af4;
                  uVar9 = *(undefined8 *)(lVar14 + 0x20);
                }
LAB_005a1e68:
                uVar27 = FUN_005a2ab4(uVar9,&local_d8);
                goto joined_r0x005a1af0;
              }
              if (*(long *)(lVar14 + 0x28) != 0) {
                lVar12 = *(long *)(lVar14 + 0x28) << 3;
                puVar26 = *(undefined8 **)(lVar14 + 0x20);
                do {
                  uVar27 = FUN_005a2ab4(*puVar26,&local_d8);
                  if ((uVar27 & 1) != 0) goto LAB_005a1f7c;
                  lVar12 = lVar12 + -8;
                  puVar26 = puVar26 + 1;
                } while (lVar12 != 0);
              }
              if (*(long *)(lVar14 + 0x38) != 0) {
                lVar12 = *(long *)(lVar14 + 0x38) << 3;
                puVar26 = *(undefined8 **)(lVar14 + 0x30);
                do {
                  uVar27 = FUN_005a2ab4(*puVar26,&local_d8);
                  if ((uVar27 & 1) != 0) goto LAB_005a1f7c;
                  lVar12 = lVar12 + -8;
                  puVar26 = puVar26 + 1;
                } while (lVar12 != 0);
              }
            }
          }
        }
      }
LAB_005a1af4:
      plVar21 = plVar21 + 1;
    } while (plVar21 != plVar4);
  }
  if (*(long *)(local_e8 + 0x28) == local_70) {
    return (ulong *)0x0;
  }
  goto LAB_005a1fcc;
LAB_005a1f7c:
  puVar29 = (ulong *)0x1;
  lVar14 = local_e8;
LAB_005a1f84:
  if (*(long *)(lVar14 + 0x28) == local_70) {
    return puVar29;
  }
LAB_005a1fcc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

