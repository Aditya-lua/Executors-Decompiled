// function: FUN_005abb64
// address: 0x5abb64
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte FUN_005abb64(long param_1,ulong param_2,undefined8 *param_3,ulong param_4)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong *puVar4;
  byte bVar5;
  byte *__ptr;
  bool bVar6;
  byte bVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong extraout_x1;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  ulong *puVar27;
  long lVar28;
  void *pvVar29;
  void *pvVar30;
  ulong *__src;
  size_t __n;
  ulong uVar31;
  ulong *__dest;
  ulong *puVar32;
  undefined8 *puVar33;
  ulong uVar34;
  ulong uVar35;
  ulong *local_148;
  long local_138;
  long lStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  ulong *local_118;
  ulong *local_110;
  ulong *local_108;
  byte local_100 [4];
  byte local_fc [4];
  ulong local_f8;
  void *local_f0;
  ulong uStack_e8;
  void *local_e0;
  ulong local_d8;
  undefined4 local_d0;
  void *local_c0;
  undefined8 uStack_b8;
  undefined8 *local_b0;
  ulong local_a8;
  undefined4 local_a0;
  byte *local_98;
  ulong local_90;
  undefined8 *local_88;
  ulong *puStack_80;
  ulong local_70;
  
  puVar4 = (ulong *)tpidr_el0;
  local_70 = puVar4[5];
  local_f8 = param_4;
  bVar7 = 0;
  if ((param_1 != 0) && (param_4 < 0x181)) {
    if (((char *)*param_3 != (char *)0x0) &&
       (iVar14 = *(int *)(param_3 + 1), *(int *)(param_3 + 1) = iVar14 + -1, iVar14 + -1 == 0)) {
      *(undefined4 *)(param_3 + 1) = 0x100;
      __src = puVar4;
      if (*(char *)*param_3 == '\x01') goto LAB_005ac7e4;
    }
    local_fc[0] = 0;
    if (*(long *)(param_1 + 0x28) != 0) {
      puVar33 = *(undefined8 **)(param_1 + 0x20);
      puVar25 = puVar33 + *(long *)(param_1 + 0x28);
      do {
        __src = (ulong *)*puVar33;
        local_148 = puVar4;
        if ((__src != (ulong *)0x0) && (iVar14 = (int)__src[1], iVar14 != DAT_00880e38)) {
          if (iVar14 == DAT_00880e48) {
            while( true ) {
              bVar7 = FUN_005abb64(__src[5],param_2,param_3,local_f8 + 1);
              __src = (ulong *)__src[6];
              local_fc[0] = (bVar7 | local_fc[0]) & 1;
              if (__src == (ulong *)0x0) break;
              if ((int)__src[1] != DAT_00880e48) {
                if ((int)__src[1] == DAT_00880e38) goto LAB_005abc20;
                break;
              }
              if ((((char *)*param_3 != (char *)0x0) &&
                  (iVar14 = *(int *)(param_3 + 1), *(int *)(param_3 + 1) = iVar14 + -1,
                  iVar14 + -1 == 0)) &&
                 (*(undefined4 *)(param_3 + 1) = 0x100, *(char *)*param_3 == '\x01')) {
                uVar9 = FUN_0085b1e0(1);
                if (puVar4[5] == local_70) goto LAB_005ac71c;
                goto LAB_005ac874;
              }
            }
          }
          else {
            if (iVar14 == DAT_00880e58) {
LAB_005abc18:
              __src = (ulong *)__src[5];
            }
            else {
              if (iVar14 == DAT_00880e68) {
                uVar15 = FUN_005ac878(__src);
                if ((uVar15 & 1) == 0) goto LAB_005abc18;
                iVar14 = (int)__src[1];
              }
              if ((iVar14 == DAT_00880ec8) || (iVar14 == DAT_00880ed8)) {
                __src = (ulong *)__src[8];
              }
              else {
                if (((iVar14 != DAT_00880f08) || (uVar15 = __src[5], uVar15 == 0)) &&
                   ((iVar14 != DAT_00880f18 || (uVar15 = __src[5], uVar15 == 0)))) {
                  local_98 = local_fc;
                  puStack_80 = &local_f8;
                  local_90 = param_2;
                  local_88 = param_3;
                  if ((iVar14 == DAT_00880e48) || (iVar14 == DAT_00880e58)) {
LAB_005abe24:
                    lVar18 = 0x20;
                  }
                  else {
                    lVar18 = 0x20;
                    if (iVar14 != DAT_00880e68) {
                      if (iVar14 == DAT_00880e98) {
                        if (__src[5] != 0) {
                          lVar18 = __src[5] << 3;
                          puVar26 = (undefined8 *)__src[4];
                          do {
                            FUN_005acbd8(*puVar26,&local_98);
                            lVar18 = lVar18 + -8;
                            puVar26 = puVar26 + 1;
                          } while (lVar18 != 0);
                        }
                      }
                      else {
                        if (iVar14 == DAT_00880ea8) goto LAB_005abe24;
                        if (iVar14 == DAT_00880eb8) {
                          if (__src[7] != 0) {
                            lVar18 = __src[7] << 3;
                            puVar26 = (undefined8 *)__src[6];
                            do {
                              FUN_005acbd8(*puVar26,&local_98);
                              lVar18 = lVar18 + -8;
                              puVar26 = puVar26 + 1;
                            } while (lVar18 != 0);
                          }
                        }
                        else if (iVar14 == DAT_00880ee8) {
                          if (__src[5] != 0) {
                            lVar18 = __src[5] << 3;
                            puVar26 = (undefined8 *)__src[4];
                            do {
                              FUN_005acbd8(*puVar26,&local_98);
                              lVar18 = lVar18 + -8;
                              puVar26 = puVar26 + 1;
                            } while (lVar18 != 0);
                          }
                          if (__src[7] != 0) {
                            lVar18 = __src[7] << 3;
                            puVar26 = (undefined8 *)__src[6];
                            do {
                              FUN_005acbd8(*puVar26,&local_98);
                              lVar18 = lVar18 + -8;
                              puVar26 = puVar26 + 1;
                            } while (lVar18 != 0);
                          }
                        }
                        else {
                          if (iVar14 == DAT_00880ef8) {
                            FUN_005acbd8(__src[5],&local_98);
                            lVar18 = 0x30;
                            goto LAB_005abe28;
                          }
                          if (iVar14 == DAT_00880f08) goto LAB_005abe24;
                        }
                      }
                      goto LAB_005abc40;
                    }
                  }
LAB_005abe28:
                  FUN_005acbd8(*(undefined8 *)((long)__src + lVar18),&local_98);
                  goto LAB_005abc40;
                }
                __src = *(ulong **)(uVar15 + 0x90);
              }
            }
LAB_005abc20:
            bVar7 = FUN_005abb64(__src,param_2,param_3,local_f8 + 1);
            local_fc[0] = (bVar7 | local_fc[0]) & 1;
          }
        }
LAB_005abc40:
        puVar33 = puVar33 + 1;
      } while (puVar33 != puVar25);
      if (0x18 < *(ulong *)(param_1 + 0x28)) {
        local_100[0] = 0;
        FUN_0059dcf0(&local_98,param_1,1,local_100);
        bVar5 = local_fc[0];
        __ptr = local_98;
        puVar33 = local_88;
        if (((local_100[0] & 1) == 0) && (uVar15 = *(ulong *)(param_1 + 0x28), uVar15 != 0)) {
          uVar34 = 0;
          __src = puVar4;
LAB_005abf70:
          if ((((char *)*param_3 != (char *)0x0) &&
              (iVar14 = *(int *)(param_3 + 1), *(int *)(param_3 + 1) = iVar14 + -1, iVar14 + -1 == 0
              )) && (*(undefined4 *)(param_3 + 1) = 0x100, *(char *)*param_3 == '\x01'))
          goto LAB_005ac7b8;
          if (*(long *)(*(long *)(param_1 + 0x20) + uVar34 * 8) != 0) {
            local_118 = (ulong *)0x0;
            local_110 = (ulong *)0x0;
            local_108 = (ulong *)0x0;
            local_a0 = 0x3f800000;
            uStack_b8 = 0;
            local_c0 = (void *)0x0;
            local_a8 = 0;
            local_b0 = (undefined8 *)0x0;
            uVar35 = uVar34;
            if (uVar34 < uVar15) {
              __src = (ulong *)0x0;
              puVar27 = (ulong *)0x0;
              puVar32 = (ulong *)0x0;
              do {
                if ((((char *)*param_3 != (char *)0x0) &&
                    (iVar14 = *(int *)(param_3 + 1), *(int *)(param_3 + 1) = iVar14 + -1,
                    iVar14 + -1 == 0)) &&
                   (*(undefined4 *)(param_3 + 1) = 0x100, *(char *)*param_3 == '\x01'))
                goto LAB_005ac760;
                lVar18 = *(long *)(*(long *)(param_1 + 0x20) + uVar35 * 8);
                if (lVar18 != 0) {
                  if (((*(int *)(lVar18 + 8) != DAT_00880eb8) || (*(long *)(lVar18 + 0x28) != 1)) ||
                     (*(long *)(lVar18 + 0x38) != 1)) break;
                  if ((void *)**(ulong **)(lVar18 + 0x20) == (void *)0x0) break;
                    /* try { // try from 005ac07c to 005ac0d7 has its CatchHandler @ 005ac82c */
                  local_f0 = (void *)**(ulong **)(lVar18 + 0x20);
                  FUN_005a6c98(&local_c0,&local_f0,&local_f0);
                  if (puVar32 < puVar27) {
                    *puVar32 = uVar35;
                    puVar32[1] = (ulong)local_f0;
                    puVar32 = puVar32 + 2;
                  }
                  else {
                    __n = (long)puVar32 - (long)__src;
                    uVar15 = ((long)__n >> 4) + 1;
                    if (uVar15 >> 0x3c != 0) goto LAB_005ac72c;
                    uVar19 = (long)puVar27 - (long)__src >> 3;
                    if (uVar19 <= uVar15) {
                      uVar19 = uVar15;
                    }
                    if (0x7fffffffffffffef < (ulong)((long)puVar27 - (long)__src)) {
                      uVar19 = 0xfffffffffffffff;
                    }
                    if (uVar19 >> 0x3c != 0) goto LAB_005ac748;
                    lVar18 = FUN_00860984(uVar19 << 4);
                    puVar32 = (ulong *)(lVar18 + __n);
                    puVar27 = (ulong *)(lVar18 + uVar19 * 0x10);
                    __dest = puVar32 + ((long)__n >> 4) * -2;
                    *puVar32 = uVar35;
                    puVar32[1] = (ulong)local_f0;
                    puVar32 = puVar32 + 2;
                    memcpy(__dest,__src,__n);
                    local_118 = __dest;
                    local_108 = puVar27;
                    if (__src != (ulong *)0x0) {
                      local_110 = puVar32;
                      free(__src);
                    }
                    __src = __dest;
                  }
                  uVar15 = *(ulong *)(param_1 + 0x28);
                  local_110 = puVar32;
                }
                uVar35 = uVar35 + 1;
              } while (uVar35 < uVar15);
            }
            else {
              puVar32 = (ulong *)0x0;
            }
            pvVar29 = local_c0;
            puVar33 = local_b0;
            if (uVar35 < uVar15) {
              if (local_a8 < 0x18) {
                lVar18 = 0;
                uVar34 = uVar35;
                goto joined_r0x005ac378;
              }
              __src = (ulong *)0x0;
              local_d0 = 0x3f800000;
              uStack_e8 = 0;
              local_f0 = (void *)0x0;
              local_d8 = 0;
              local_e0 = (void *)0x0;
              uVar34 = uVar35;
              do {
                if ((((char *)*param_3 != (char *)0x0) &&
                    (iVar14 = *(int *)(param_3 + 1), *(int *)(param_3 + 1) = iVar14 + -1,
                    iVar14 + -1 == 0)) &&
                   (*(undefined4 *)(param_3 + 1) = 0x100, *(char *)*param_3 == '\x01'))
                goto LAB_005ac78c;
                lVar18 = *(long *)(*(long *)(param_1 + 0x20) + uVar34 * 8);
                if (lVar18 != 0) {
                  if (((*(int *)(lVar18 + 8) != DAT_00880ee8) || (*(long *)(lVar18 + 0x28) != 1)) ||
                     (*(long *)(lVar18 + 0x38) != 1)) break;
                  lVar16 = **(long **)(lVar18 + 0x20);
                  if (lVar16 == 0) {
LAB_005ac244:
                    lVar28 = 0;
                    bVar6 = true;
                    lVar18 = **(long **)(lVar18 + 0x30);
                  }
                  else {
                    if (*(int *)(lVar16 + 8) != DAT_00880da8) {
                      lVar16 = 0;
                      goto LAB_005ac244;
                    }
                    lVar28 = *(long *)(lVar16 + 0x20);
                    if ((lVar28 == 0) || (*(int *)(lVar28 + 8) == DAT_00880d58)) {
                      bVar6 = false;
                      lVar18 = **(long **)(lVar18 + 0x30);
                    }
                    else {
                      bVar6 = false;
                      lVar28 = 0;
                      lVar18 = **(long **)(lVar18 + 0x30);
                    }
                  }
                  if ((lVar18 != 0) && (*(int *)(lVar18 + 8) != DAT_00880d58)) {
                    lVar18 = 0;
                  }
                  if ((bVar6) || (*(long *)(lVar16 + 0x28) == 0)) {
                    bVar6 = false;
                  }
                  else {
                    iVar14 = *(int *)(*(long *)(lVar16 + 0x28) + 8);
                    if (iVar14 == DAT_00880d38) {
                      bVar6 = true;
                    }
                    else {
                      bVar6 = iVar14 == DAT_00880d48;
                    }
                  }
                  if ((lVar28 == 0) || (lVar18 == 0)) break;
                  lVar16 = FUN_005a8898(&local_c0,lVar18 + 0x20);
                  bVar6 = (bool)(bVar6 ^ 1);
                  if (lVar16 == 0) {
                    bVar6 = true;
                  }
                  if (bVar6) break;
                  if ((__src != (ulong *)0x0) && (__src != *(ulong **)(lVar28 + 0x20)))
                  goto LAB_005ac330;
                    /* try { // try from 005ac2e0 to 005ac2ef has its CatchHandler @ 005ac814 */
                  FUN_005a6c98(&local_f0,lVar18 + 0x20,lVar18 + 0x20);
                  if ((extraout_x1 & 1) == 0) break;
                  __src = *(ulong **)(lVar28 + 0x20);
                  uVar15 = *(ulong *)(param_1 + 0x28);
                }
                uVar34 = uVar34 + 1;
              } while (uVar34 < uVar15);
              if (__src != (ulong *)0x0) {
LAB_005ac330:
                if ((0x17 < local_d8) && (uVar34 != uVar35)) {
                  uVar19 = (long)puVar32 - (long)local_118 >> 4;
                  uVar15 = uVar19 - local_d8;
                  if ((local_d8 <= uVar19) && (uStack_e8 != 0)) {
                    uVar21 = 0;
                    uVar23 = uStack_e8 - 1;
                    uVar31 = local_118[uVar15 * 2];
                    uVar24 = local_90 - 1;
LAB_005ac414:
                    uVar8 = local_118[uVar15 * 2 + 1];
                    uVar10 = ((ulong)(uint)((int)uVar8 << 3) + 8 ^ uVar8 >> 0x20) *
                             -0x622015f714c7d297;
                    uVar10 = (uVar8 >> 0x20 ^ uVar10 >> 0x2f ^ uVar10) * -0x622015f714c7d297;
                    uVar10 = (uVar10 ^ uVar10 >> 0x2f) * -0x622015f714c7d297;
                    if ((uStack_e8 & uVar23) == 0) {
                      uVar11 = uVar10 & uVar23;
                    }
                    else {
                      uVar11 = uVar10;
                      if (uStack_e8 <= uVar10) {
                        uVar11 = 0;
                        if (uStack_e8 != 0) {
                          uVar11 = uVar10 / uStack_e8;
                        }
                        uVar11 = uVar10 - uVar11 * uStack_e8;
                      }
                    }
                    plVar12 = *(long **)((long)local_f0 + uVar11 * 8);
                    if ((plVar12 != (long *)0x0) &&
                       (plVar12 = (long *)*plVar12, plVar12 != (long *)0x0)) {
                      if ((uStack_e8 & uVar23) != 0) {
                        do {
                          uVar13 = plVar12[1];
                          if (uVar10 == uVar13) {
                            if (plVar12[2] == uVar8) goto LAB_005ac504;
                          }
                          else {
                            if (uStack_e8 <= uVar13) {
                              uVar3 = 0;
                              if (uStack_e8 != 0) {
                                uVar3 = uVar13 / uStack_e8;
                              }
                              uVar13 = uVar13 - uVar3 * uStack_e8;
                            }
                            if (uVar13 != uVar11) goto LAB_005ac340;
                          }
                          plVar12 = (long *)*plVar12;
                          if (plVar12 == (long *)0x0) goto LAB_005ac340;
                        } while( true );
                      }
                      do {
                        if (uVar10 == plVar12[1]) {
                          if (plVar12[2] == uVar8) goto LAB_005ac504;
                        }
                        else if ((plVar12[1] & uVar23) != uVar11) break;
                        plVar12 = (long *)*plVar12;
                        if (plVar12 == (long *)0x0) break;
                      } while( true );
                    }
                  }
                }
              }
              goto LAB_005ac340;
            }
            lVar18 = 6;
            goto joined_r0x005ac378;
          }
          goto LAB_005abf60;
        }
joined_r0x005ac698:
        while( true ) {
          bVar7 = local_fc[0];
          local_fc[0] = bVar5;
          if (puVar33 == (undefined8 *)0x0) break;
          puVar25 = (undefined8 *)*puVar33;
          local_98 = __ptr;
          free(puVar33);
          bVar5 = local_fc[0];
          __ptr = local_98;
          puVar33 = puVar25;
          local_fc[0] = bVar7;
        }
        local_98 = (byte *)0x0;
        if (__ptr != (byte *)0x0) {
          free(__ptr);
        }
        goto LAB_005ac6cc;
      }
    }
    bVar7 = local_fc[0];
  }
LAB_005ac6cc:
  if (puVar4[5] == local_70) {
    return bVar7 & 1;
  }
LAB_005ac874:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_005ac78c:
  uVar9 = FUN_0085b1e0(1);
  if (local_148[5] != local_70) goto LAB_005ac874;
                    /* try { // try from 005ac7a8 to 005ac7b7 has its CatchHandler @ 005ac810 */
  FUN_0085b3c8(uVar9,&PTR_PTR_0086f068,0);
LAB_005ac7b8:
  uVar9 = FUN_0085b1e0(1);
  if (local_148[5] != local_70) goto LAB_005ac874;
                    /* try { // try from 005ac7d4 to 005ac7e3 has its CatchHandler @ 005ac808 */
  FUN_0085b3c8(uVar9,&PTR_PTR_0086f068,0);
LAB_005ac7e4:
  uVar9 = FUN_0085b1e0(1);
  if (__src[5] != local_70) goto LAB_005ac874;
LAB_005ac71c:
  FUN_0085b3c8(uVar9,&PTR_PTR_0086f068,0);
LAB_005ac72c:
  if (local_148[5] != local_70) goto LAB_005ac874;
                    /* try { // try from 005ac740 to 005ac75f has its CatchHandler @ 005ac828 */
  FUN_005ace3c(&local_118);
LAB_005ac748:
  if (local_148[5] != local_70) goto LAB_005ac874;
  FUN_00266a44();
LAB_005ac760:
  uVar9 = FUN_0085b1e0(1);
  if (local_148[5] != local_70) goto LAB_005ac874;
                    /* try { // try from 005ac77c to 005ac78b has its CatchHandler @ 005ac824 */
  FUN_0085b3c8(uVar9,&PTR_PTR_0086f068,0);
  goto LAB_005ac78c;
LAB_005ac504:
  if (local_90 != 0) {
    if ((local_90 & uVar24) == 0) {
      uVar11 = uVar24 & uVar10;
    }
    else {
      uVar11 = uVar10;
      if (local_90 <= uVar10) {
        uVar11 = 0;
        if (local_90 != 0) {
          uVar11 = uVar10 / local_90;
        }
        uVar11 = uVar10 - uVar11 * local_90;
      }
    }
    if ((*(long **)(local_98 + uVar11 * 8) != (long *)0x0) &&
       (plVar12 = (long *)**(long **)(local_98 + uVar11 * 8), plVar12 != (long *)0x0)) {
      if ((local_90 & uVar24) == 0) {
        do {
          if (uVar10 == plVar12[1]) {
            if (plVar12[2] == uVar8) goto LAB_005ac5b8;
          }
          else if ((plVar12[1] & uVar24) != uVar11) break;
          plVar12 = (long *)*plVar12;
        } while (plVar12 != (long *)0x0);
      }
      else {
        do {
          uVar13 = plVar12[1];
          if (uVar10 == uVar13) {
            if (plVar12[2] == uVar8) goto LAB_005ac5b8;
          }
          else {
            if (local_90 <= uVar13) {
              uVar3 = 0;
              if (local_90 != 0) {
                uVar3 = uVar13 / local_90;
              }
              uVar13 = uVar13 - uVar3 * local_90;
            }
            if (uVar13 != uVar11) break;
          }
          plVar12 = (long *)*plVar12;
        } while (plVar12 != (long *)0x0);
      }
    }
  }
LAB_005ac5c4:
  uVar15 = uVar15 + 1;
  if (uVar19 <= uVar15) goto code_r0x005ac5d0;
  goto LAB_005ac414;
LAB_005ac5b8:
  if (uVar21 <= (ulong)plVar12[3]) {
    uVar21 = plVar12[3];
  }
  goto LAB_005ac5c4;
code_r0x005ac5d0:
  if (uVar21 < uVar34) {
    lVar16 = uVar34 - uVar31;
                    /* try { // try from 005ac5e0 to 005ac5e7 has its CatchHandler @ 005ac804 */
    lVar18 = FUN_0043849c(param_2,lVar16 * 8);
    if (uVar34 != uVar31) {
      lVar28 = 0;
      lVar17 = 0;
      lVar1 = *(long *)(param_1 + 0x20) + uVar31 * 8;
      lVar20 = 0;
      do {
        lVar22 = *(long *)(lVar1 + lVar28 * 8);
        *(long *)(lVar18 + lVar28 * 8) = lVar22;
        lVar2 = lVar22;
        if (lVar20 != 0) {
          lVar2 = lVar20;
        }
        *(undefined8 *)(lVar1 + lVar28 * 8) = 0;
        lVar28 = lVar28 + 1;
        if (lVar22 != 0) {
          lVar17 = lVar22;
          lVar20 = lVar2;
        }
      } while (lVar16 != lVar28);
      if ((lVar20 != 0) && (lVar17 != 0)) {
        local_128 = *(undefined8 *)(lVar20 + 0xc);
        uStack_120 = *(undefined8 *)(lVar17 + 0x14);
        local_138 = lVar18;
        lStack_130 = lVar16;
                    /* try { // try from 005ac650 to 005ac66f has its CatchHandler @ 005ac800 */
        __src = (ulong *)FUN_0043849c(param_2,0x38);
        FUN_00439488(__src,&local_128,&local_138,1);
        uVar35 = uVar34 - 1;
        *(ulong **)(*(long *)(param_1 + 0x20) + uVar31 * 8) = __src;
        local_fc[0] = 1;
      }
    }
  }
LAB_005ac340:
  lVar18 = 0;
  pvVar30 = local_f0;
  puVar33 = local_e0;
  while (puVar33 != (void *)0x0) {
    pvVar29 = (void *)*puVar33;
    local_f0 = pvVar30;
    free(puVar33);
    pvVar30 = local_f0;
    puVar33 = pvVar29;
  }
  local_f0 = (void *)0x0;
  pvVar29 = local_c0;
  puVar33 = local_b0;
  uVar34 = uVar35;
  if (pvVar30 != (void *)0x0) {
    free(pvVar30);
    pvVar29 = local_c0;
    puVar33 = local_b0;
  }
joined_r0x005ac378:
  while (puVar33 != (void *)0x0) {
    pvVar30 = (void *)*puVar33;
    local_c0 = pvVar29;
    free(puVar33);
    pvVar29 = local_c0;
    puVar33 = pvVar30;
  }
  local_c0 = (void *)0x0;
  if (pvVar29 != (void *)0x0) {
    free(pvVar29);
  }
  if (local_118 != (ulong *)0x0) {
    local_110 = local_118;
    free(local_118);
  }
  bVar5 = local_fc[0];
  __ptr = local_98;
  puVar33 = local_88;
  if (lVar18 != 0) goto joined_r0x005ac698;
LAB_005abf60:
  uVar15 = *(ulong *)(param_1 + 0x28);
  uVar34 = uVar34 + 1;
  bVar5 = local_fc[0];
  __ptr = local_98;
  puVar33 = local_88;
  if (uVar15 <= uVar34) goto joined_r0x005ac698;
  goto LAB_005abf70;
}

