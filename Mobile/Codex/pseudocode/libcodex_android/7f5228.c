// function: FUN_007f5228
// address: 0x7f5228
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_007f5228(long param_1,long *param_2,undefined8 param_3,undefined8 *param_4,long param_5,
                 uint param_6,ulong param_7)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  void *pvVar5;
  bool bVar6;
  uint uVar7;
  ulong *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  ulong *puVar20;
  ulong **ppuVar21;
  ulong uVar22;
  ulong *puVar23;
  ulong **ppuVar24;
  long *plVar25;
  ulong **ppuVar26;
  ulong uVar27;
  ulong **ppuVar28;
  long *plVar29;
  undefined1 *puVar30;
  ulong *puVar31;
  long *plVar32;
  ulong uVar33;
  uint uVar34;
  ulong uVar35;
  void *pvVar36;
  ulong uVar37;
  ulong *puVar38;
  undefined8 *puVar39;
  size_t sVar40;
  ulong *puVar41;
  undefined8 *puVar42;
  char *__s;
  ulong *unaff_x27;
  ulong local_130;
  ulong *local_128;
  ulong uStack_120;
  undefined1 uStack_111;
  ulong **local_110;
  ulong **ppuStack_108;
  ulong **local_100;
  long local_f8;
  undefined4 local_f0;
  ulong *local_e0;
  ulong *puStack_d8;
  ulong *local_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  ulong *local_b8;
  ulong *local_b0;
  ulong *local_a8;
  void *local_a0;
  ulong *puStack_98;
  undefined8 *local_90;
  ulong local_88;
  float local_80;
  long local_70;
  
  uVar34 = 0;
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  if ((param_1 != 0) && (param_7 < 0x181)) {
    if (((char *)*param_4 == (char *)0x0) ||
       ((iVar1 = *(int *)(param_4 + 1), *(int *)(param_4 + 1) = iVar1 + -1, iVar1 + -1 != 0 ||
        (*(undefined4 *)(param_4 + 1) = 0x100, *(char *)*param_4 != '\x01')))) {
      local_e0 = (ulong *)0x0;
      puStack_d8 = (ulong *)0x0;
      local_d0 = (ulong *)0x0;
      uVar35 = *(ulong *)(param_1 + 0x28);
      if (uVar35 == 0) {
        uVar34 = 0;
        lVar9 = *(long *)(param_1 + 0x28);
        puVar8 = (ulong *)0x0;
      }
      else {
        if (uVar35 >> 0x3d != 0) goto LAB_007f728c;
                    /* try { // try from 007f52d0 to 007f52d3 has its CatchHandler @ 007f7380 */
        puVar8 = (ulong *)FUN_00860984(uVar35 << 3);
        puVar38 = puVar8 + uVar35;
        uVar35 = 0;
        puVar20 = puVar8;
        do {
          unaff_x27 = puVar20;
          if (*(long *)(*(long *)(param_1 + 0x20) + uVar35 * 8) != 0) {
            if (puVar20 < puVar38) {
              unaff_x27 = puVar20 + 1;
              *puVar20 = uVar35;
            }
            else {
              sVar40 = (long)puVar20 - (long)puVar8;
              uVar37 = ((long)sVar40 >> 3) + 1;
              if (uVar37 >> 0x3d != 0) goto LAB_007f71c0;
              uVar19 = (long)puVar38 - (long)puVar8 >> 2;
              if (uVar19 <= uVar37) {
                uVar19 = uVar37;
              }
              if (0x7ffffffffffffff7 < (ulong)((long)puVar38 - (long)puVar8)) {
                uVar19 = 0x1fffffffffffffff;
              }
              if (uVar19 >> 0x3d != 0) goto LAB_007f71a0;
                    /* try { // try from 007f5358 to 007f535b has its CatchHandler @ 007f73dc */
              lVar9 = FUN_00860984(uVar19 << 3);
              puVar20 = (ulong *)(lVar9 + sVar40);
              puVar38 = (ulong *)(lVar9 + uVar19 * 8);
              unaff_x27 = puVar20 + 1;
              *puVar20 = uVar35;
              memcpy(puVar20 + -((long)sVar40 >> 3),puVar8,sVar40);
              if (puVar8 != (ulong *)0x0) {
                free(puVar8);
              }
              puVar8 = puVar20 + -((long)sVar40 >> 3);
            }
          }
          uVar35 = uVar35 + 1;
          puVar20 = unaff_x27;
        } while (uVar35 < *(ulong *)(param_1 + 0x28));
        uVar34 = 0;
        local_e0 = puVar8;
        puStack_d8 = unaff_x27;
        local_d0 = puVar38;
        if (unaff_x27 != puVar8) {
          uVar35 = 0;
LAB_007f53d4:
          if ((((char *)*param_4 != (char *)0x0) &&
              (iVar1 = *(int *)(param_4 + 1), *(int *)(param_4 + 1) = iVar1 + -1, iVar1 + -1 == 0))
             && (*(undefined4 *)(param_4 + 1) = 0x100, *(char *)*param_4 == '\x01'))
          goto LAB_007f7244;
          lVar9 = *(long *)(*(long *)(param_1 + 0x20) + puVar8[uVar35] * 8);
          if (lVar9 != 0) {
            if (*(int *)(lVar9 + 8) == DAT_00880ee8) {
              uVar37 = *(ulong *)(lVar9 + 0x28);
              if (1 < uVar37) {
                if (uVar37 <= uVar35) {
                  if (*(long *)(lVar9 + 0x38) == 0) goto LAB_007f53c4;
                  local_80 = 1.0;
                  puVar8 = (ulong *)(long)(float)uVar37;
                  puStack_98 = (ulong *)0x0;
                  local_a0 = (void *)0x0;
                  local_88 = 0;
                  local_90 = (undefined8 *)0x0;
                  if ((undefined1 *)((long)puVar8 + -1) == (undefined1 *)0x0) {
                    puVar8 = (ulong *)0x2;
LAB_007f54f8:
                    FUN_00590830(&local_a0,puVar8);
                  }
                  else {
                    if (((ulong)puVar8 & (ulong)((long)puVar8 + -1)) == 0) {
                      bVar6 = true;
                      if (puVar8 == (ulong *)0x0) goto LAB_007f5498;
                      goto LAB_007f54f8;
                    }
                    /* try { // try from 007f5470 to 007f5503 has its CatchHandler @ 007f7378 */
                    puVar8 = (ulong *)FUN_00819c08(puVar8);
                    bVar6 = puStack_98 <= puVar8;
                    if (puStack_98 < puVar8) goto LAB_007f54f8;
LAB_007f5498:
                    puVar38 = puStack_98;
                    if (!bVar6) {
                      puVar20 = (ulong *)(long)((float)local_88 / local_80);
                      if ((puStack_98 < (ulong *)0x3) ||
                         (((ulong)puStack_98 & (ulong)((long)puStack_98 + -1)) != 0)) {
                        puVar20 = (ulong *)FUN_00819c08();
                      }
                      else if ((ulong *)0x1 < puVar20) {
                        puVar20 = (ulong *)(1L << (-LZCOUNT((undefined1 *)((long)puVar20 + -1)) &
                                                  0x3fU));
                      }
                      if (puVar8 <= puVar20) {
                        puVar8 = puVar20;
                      }
                      if (puVar8 < puVar38) goto LAB_007f54f8;
                    }
                  }
                  local_110 = (ulong **)0x0;
                  ppuStack_108 = (ulong **)0x0;
                  local_100 = (ulong **)0x0;
                  if (uVar37 >> 0x3d == 0) {
                    /* try { // try from 007f5518 to 007f551f has its CatchHandler @ 007f7374 */
                    local_110 = (ulong **)FUN_00860984();
                    uVar19 = 0;
                    local_100 = local_110 + uVar37;
                    ppuStack_108 = local_110;
                    do {
                      lVar18 = *(long *)(*(long *)(param_1 + 0x20) +
                                        local_e0[(uVar35 - uVar37) + uVar19] * 8);
                    /* try { // try from 007f55a4 to 007f5777 has its CatchHandler @ 007f73a0 */
                      if (((lVar18 == 0) || (*(int *)(lVar18 + 8) != DAT_00880eb8)) ||
                         (((*(byte *)(lVar18 + 0x40) & 1) != 0 ||
                          (((((*(byte *)(lVar18 + 0x41) & 1) != 0 || (*(long *)(lVar18 + 0x28) != 1)
                             ) || (*(long *)(lVar18 + 0x38) != 0)) ||
                           ((local_b8 = (ulong *)**(undefined8 **)(lVar18 + 0x20),
                            local_b8 == (ulong *)0x0 ||
                            (uVar10 = FUN_007fef2c(local_b8,param_5), (uVar10 & 1) != 0))))))))
                      goto LAB_007f59b0;
                      lVar18 = *(long *)(*(long *)(lVar9 + 0x20) + uVar19 * 8);
                      while( true ) {
                        if (lVar18 == 0) goto LAB_007f59b0;
                        if (*(int *)(lVar18 + 8) != DAT_00880d08) break;
                        lVar18 = *(long *)(lVar18 + 0x20);
                      }
                      if ((*(int *)(lVar18 + 8) != DAT_00880d58) ||
                         (puVar8 = *(ulong **)(lVar18 + 0x20), puVar8 != local_b8))
                      goto LAB_007f59b0;
                      if (puStack_98 != (ulong *)0x0) {
                        puVar30 = (undefined1 *)((long)puStack_98 + -1);
                        uVar10 = ((ulong)(uint)((int)puVar8 << 3) + 8 ^ (ulong)puVar8 >> 0x20) *
                                 -0x622015f714c7d297;
                        uVar10 = ((ulong)puVar8 >> 0x20 ^ uVar10 >> 0x2f ^ uVar10) *
                                 -0x622015f714c7d297;
                        puVar38 = (ulong *)((uVar10 ^ uVar10 >> 0x2f) * -0x622015f714c7d297);
                        if (((ulong)puStack_98 & (ulong)puVar30) == 0) {
                          puVar20 = (ulong *)((ulong)puVar30 & (ulong)puVar38);
                          plVar25 = *(long **)((long)local_a0 + (long)puVar20 * 8);
                        }
                        else {
                          puVar20 = puVar38;
                          if (puStack_98 <= puVar38) {
                            uVar10 = 0;
                            if (puStack_98 != (ulong *)0x0) {
                              uVar10 = (ulong)puVar38 / (ulong)puStack_98;
                            }
                            puVar20 = (ulong *)((long)puVar38 - uVar10 * (long)puStack_98);
                          }
                          plVar25 = *(long **)((long)local_a0 + (long)puVar20 * 8);
                        }
                        if ((plVar25 != (long *)0x0) &&
                           (plVar25 = (long *)*plVar25, plVar25 != (long *)0x0)) {
                          if (((ulong)puStack_98 & (ulong)puVar30) == 0) {
                            do {
                              if (puVar38 == (ulong *)plVar25[1]) {
                                if ((ulong *)plVar25[2] == puVar8) goto LAB_007f59b0;
                              }
                              else if ((ulong *)((ulong)plVar25[1] & (ulong)puVar30) != puVar20)
                              break;
                              plVar25 = (long *)*plVar25;
                            } while (plVar25 != (long *)0x0);
                          }
                          else {
                            do {
                              puVar41 = (ulong *)plVar25[1];
                              if (puVar38 == puVar41) {
                                if ((ulong *)plVar25[2] == puVar8) goto LAB_007f59b0;
                              }
                              else {
                                if (puStack_98 <= puVar41) {
                                  uVar10 = 0;
                                  if (puStack_98 != (ulong *)0x0) {
                                    uVar10 = (ulong)puVar41 / (ulong)puStack_98;
                                  }
                                  puVar41 = (ulong *)((long)puVar41 - uVar10 * (long)puStack_98);
                                }
                                if (puVar41 != puVar20) break;
                              }
                              plVar25 = (long *)*plVar25;
                            } while (plVar25 != (long *)0x0);
                          }
                        }
                      }
                      FUN_005909d8(&local_a0,&local_b8,&local_b8);
                      ppuVar21 = local_110;
                      if (ppuStack_108 < local_100) {
                        ppuVar28 = ppuStack_108 + 1;
                        *ppuStack_108 = local_b8;
                      }
                      else {
                        sVar40 = (long)ppuStack_108 - (long)local_110;
                        uVar10 = ((long)sVar40 >> 3) + 1;
                        if (uVar10 >> 0x3d != 0) goto LAB_007f72dc;
                        uVar22 = (long)local_100 - (long)local_110 >> 2;
                        if (uVar22 <= uVar10) {
                          uVar22 = uVar10;
                        }
                        if (0x7ffffffffffffff7 < (ulong)((long)local_100 - (long)local_110)) {
                          uVar22 = 0x1fffffffffffffff;
                        }
                        if (uVar22 >> 0x3d != 0) goto LAB_007f72c4;
                        lVar18 = FUN_00860984(uVar22 << 3);
                        puVar42 = (undefined8 *)(lVar18 + sVar40);
                        ppuVar26 = (ulong **)(lVar18 + uVar22 * 8);
                        ppuVar24 = (ulong **)(puVar42 + -((long)sVar40 >> 3));
                        ppuVar28 = (ulong **)(puVar42 + 1);
                        *puVar42 = local_b8;
                        memcpy(ppuVar24,ppuVar21,sVar40);
                        local_110 = ppuVar24;
                        local_100 = ppuVar26;
                        if (ppuVar21 != (ulong **)0x0) {
                          ppuStack_108 = ppuVar28;
                          free(ppuVar21);
                        }
                      }
                      uVar19 = uVar19 + 1;
                      ppuStack_108 = ppuVar28;
                    } while (uVar19 != uVar37);
                    if (*(long *)(lVar9 + 0x38) != 0) {
                      uVar19 = 0;
                      do {
                    /* try { // try from 007f57f0 to 007f57fb has its CatchHandler @ 007f7350 */
                        uVar10 = FUN_00804534(*(undefined8 *)(*(long *)(lVar9 + 0x30) + uVar19 * 8),
                                              &local_a0,0);
                        if ((uVar10 & 1) != 0) goto LAB_007f59b0;
                        uVar19 = uVar19 + 1;
                      } while (uVar19 < *(ulong *)(lVar9 + 0x38));
                    }
                    /* try { // try from 007f5810 to 007f581b has its CatchHandler @ 007f7330 */
                    local_128 = (ulong *)FUN_0043849c(param_3,uVar37 << 3);
                    lVar18 = *(long *)(param_1 + 0x20);
                    uVar19 = 0;
LAB_007f5848:
                    puVar8 = local_110[uVar19];
                    local_128[uVar19] = (ulong)puVar8;
                    *(undefined8 *)(lVar18 + local_e0[(uVar35 - uVar37) + uVar19] * 8) = 0;
                    uVar10 = param_2[1];
                    if (uVar10 != 0) {
                      uVar27 = uVar10 - 1;
                      uVar22 = ((ulong)(uint)((int)puVar8 << 3) + 8 ^ (ulong)puVar8 >> 0x20) *
                               -0x622015f714c7d297;
                      uVar22 = ((ulong)puVar8 >> 0x20 ^ uVar22 >> 0x2f ^ uVar22) *
                               -0x622015f714c7d297;
                      uVar22 = (uVar22 ^ uVar22 >> 0x2f) * -0x622015f714c7d297;
                      if ((uVar10 & uVar27) == 0) {
                        uVar33 = uVar22 & uVar27;
                      }
                      else {
                        uVar33 = uVar22;
                        if (uVar10 <= uVar22) {
                          uVar33 = 0;
                          if (uVar10 != 0) {
                            uVar33 = uVar22 / uVar10;
                          }
                          uVar33 = uVar22 - uVar33 * uVar10;
                        }
                      }
                      plVar25 = *(long **)(*param_2 + uVar33 * 8);
                      if ((plVar25 != (long *)0x0) &&
                         (plVar25 = (long *)*plVar25, plVar25 != (long *)0x0)) {
                        if ((uVar10 & uVar27) == 0) {
                          do {
                            if (plVar25[1] == uVar22) {
                              if ((ulong *)plVar25[2] == puVar8) goto LAB_007f594c;
                            }
                            else if ((plVar25[1] & uVar27) != uVar33) break;
                            plVar25 = (long *)*plVar25;
                          } while (plVar25 != (long *)0x0);
                        }
                        else {
                          do {
                            uVar27 = plVar25[1];
                            if (uVar27 == uVar22) {
                              if ((ulong *)plVar25[2] == puVar8) goto LAB_007f594c;
                            }
                            else {
                              if (uVar10 <= uVar27) {
                                uVar14 = 0;
                                if (uVar10 != 0) {
                                  uVar14 = uVar27 / uVar10;
                                }
                                uVar27 = uVar27 - uVar14 * uVar10;
                              }
                              if (uVar27 != uVar33) break;
                            }
                            plVar25 = (long *)*plVar25;
                          } while (plVar25 != (long *)0x0);
                        }
                      }
                    }
                    goto LAB_007f583c;
                  }
                  goto LAB_007f7270;
                }
              }
            }
          }
          goto LAB_007f53c4;
        }
LAB_007f5a00:
        if (puVar8 != (ulong *)0x0) {
          puStack_d8 = puVar8;
          free(puVar8);
        }
        lVar9 = *(long *)(param_1 + 0x28);
      }
      if (lVar9 != 0) {
        uVar35 = 0;
LAB_007f5a58:
        lVar9 = *(long *)(*(long *)(param_1 + 0x20) + uVar35 * 8);
        if (((lVar9 != 0) && (*(int *)(lVar9 + 8) == DAT_00880eb8)) &&
           (puVar38 = *(ulong **)(lVar9 + 0x28), (ulong *)0x1 < puVar38)) {
          puVar41 = *(ulong **)(lVar9 + 0x38);
          puVar20 = unaff_x27;
          if (puVar41 != (ulong *)0x0) {
            do {
              for (lVar18 = *(long *)(*(long *)(lVar9 + 0x30) + (long)puVar41 * 8 + -8); lVar18 != 0
                  ; lVar18 = *(long *)(lVar18 + 0x20)) {
                iVar1 = *(int *)(lVar18 + 8);
                if (iVar1 != DAT_00880d08) {
                  if (((iVar1 != DAT_00880d18) && (iVar1 != DAT_00880d28)) &&
                     ((iVar1 != DAT_00880d38 && ((iVar1 != DAT_00880d48 && (iVar1 != DAT_00880db8)))
                      ))) goto LAB_007f5b48;
                  break;
                }
              }
              puVar41 = (ulong *)((long)puVar41 + -1);
            } while (puVar41 != (ulong *)0x0);
          }
LAB_007f5b48:
          puVar42 = *(undefined8 **)(*(long *)(lVar9 + 0x20) + (long)puVar38 * 8 + -8);
          unaff_x27 = puVar20;
          if (((param_5 != 0) && (puVar42 != (undefined8 *)0x0)) &&
             (__s = (char *)*puVar42, __s != (char *)0x0)) {
            unaff_x27 = (ulong *)strlen(__s);
            if ((ulong *)0xfffffffffffffff7 < unaff_x27) {
              if (*(long *)(lVar3 + 0x28) != local_70) goto LAB_007f7464;
              FUN_001f3b50(&local_a0);
              goto LAB_007f71a0;
            }
            if (&DAT_00000016 < unaff_x27) {
              uVar37 = 0x19;
              if (((ulong)unaff_x27 | 7) != 0x17) {
                uVar37 = ((ulong)unaff_x27 | 7) + 1;
              }
              puVar39 = (undefined8 *)FUN_00860984(uVar37);
              local_a0 = (void *)(uVar37 | 1);
              puStack_98 = unaff_x27;
              local_90 = puVar39;
LAB_007f5bc0:
              memmove(puVar39,__s,(size_t)unaff_x27);
            }
            else {
              local_a0 = (void *)CONCAT71(local_a0._1_7_,(char)((int)unaff_x27 << 1));
              puVar39 = (undefined8 *)((ulong)&local_a0 | 1);
              if (unaff_x27 != (ulong *)0x0) goto LAB_007f5bc0;
            }
            *(undefined1 *)((long)puVar39 + (long)unaff_x27) = 0;
                    /* try { // try from 007f5bd4 to 007f5bdf has its CatchHandler @ 007f7410 */
            puVar8 = (ulong *)FUN_003f5668(param_5,&local_a0);
            if (((ulong)local_a0 & 1) != 0) {
              free(local_90);
            }
            if (puVar8 != (ulong *)0x0) goto LAB_007f5dc8;
          }
          uVar37 = param_2[1];
          if (uVar37 != 0) {
            uVar10 = uVar37 - 1;
            uVar19 = ((ulong)(uint)((int)puVar42 << 3) + 8 ^ (ulong)puVar42 >> 0x20) *
                     -0x622015f714c7d297;
            uVar19 = ((ulong)puVar42 >> 0x20 ^ uVar19 >> 0x2f ^ uVar19) * -0x622015f714c7d297;
            uVar19 = (uVar19 ^ uVar19 >> 0x2f) * -0x622015f714c7d297;
            if ((uVar37 & uVar10) == 0) {
              uVar22 = uVar10 & uVar19;
              plVar25 = *(long **)(*param_2 + uVar22 * 8);
            }
            else {
              uVar22 = uVar19;
              if (uVar37 <= uVar19) {
                uVar22 = 0;
                if (uVar37 != 0) {
                  uVar22 = uVar19 / uVar37;
                }
                uVar22 = uVar19 - uVar22 * uVar37;
              }
              plVar25 = *(long **)(*param_2 + uVar22 * 8);
            }
            if ((plVar25 != (long *)0x0) && (plVar25 = (long *)*plVar25, plVar25 != (long *)0x0)) {
              if ((uVar37 & uVar10) == 0) {
                do {
                  if (plVar25[1] == uVar19) {
                    if ((undefined8 *)plVar25[2] == puVar42) goto LAB_007f5d04;
                  }
                  else if ((plVar25[1] & uVar10) != uVar22) break;
                  plVar25 = (long *)*plVar25;
                } while (plVar25 != (long *)0x0);
              }
              else {
                do {
                  uVar10 = plVar25[1];
                  if (uVar10 == uVar19) {
                    if ((undefined8 *)plVar25[2] == puVar42) goto LAB_007f5d04;
                  }
                  else {
                    if (uVar37 <= uVar10) {
                      uVar27 = 0;
                      if (uVar37 != 0) {
                        uVar27 = uVar10 / uVar37;
                      }
                      uVar10 = uVar10 - uVar27 * uVar37;
                    }
                    if (uVar10 != uVar22) break;
                  }
                  plVar25 = (long *)*plVar25;
                } while (plVar25 != (long *)0x0);
              }
            }
          }
          goto LAB_007f5d1c;
        }
        goto LAB_007f5a48;
      }
      uVar37 = 0;
      local_b8 = (ulong *)0x0;
      local_b0 = (ulong *)0x0;
      local_a8 = (ulong *)0x0;
      puVar8 = local_b8;
      goto joined_r0x007f6e74;
    }
    goto LAB_007f72f8;
  }
  goto LAB_007f7134;
LAB_007f594c:
  if (plVar25[4] != 0) {
    plVar25[4] = plVar25[4] + -1;
  }
LAB_007f583c:
  uVar19 = uVar19 + 1;
  if (uVar19 == uVar37) goto LAB_007f5960;
  goto LAB_007f5848;
LAB_007f5960:
  uStack_120 = uVar37;
                    /* try { // try from 007f5964 to 007f5997 has its CatchHandler @ 007f733c */
  uVar13 = FUN_0043849c(param_3,0x70);
  local_b8 = (ulong *)0x0;
  local_b0 = (ulong *)0x0;
  local_a8 = (ulong *)CONCAT71(local_a8._1_7_,1);
  FUN_00439b38(uVar13,lVar9 + 0xc,&local_128,lVar9 + 0x30,&local_b8,0);
  *(undefined8 *)(*(long *)(param_1 + 0x20) + local_e0[uVar35] * 8) = uVar13;
  uVar34 = 1;
LAB_007f59b0:
  pvVar5 = local_a0;
  puVar42 = local_90;
  if (local_110 != (ulong **)0x0) {
    ppuStack_108 = local_110;
    free(local_110);
    pvVar5 = local_a0;
    puVar42 = local_90;
  }
  while (puVar42 != (void *)0x0) {
    pvVar36 = (void *)*puVar42;
    local_a0 = pvVar5;
    free(puVar42);
    pvVar5 = local_a0;
    puVar42 = pvVar36;
  }
  local_a0 = (void *)0x0;
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
  puVar8 = local_e0;
  unaff_x27 = puStack_d8;
LAB_007f53c4:
  uVar35 = uVar35 + 1;
  if ((ulong)((long)unaff_x27 - (long)puVar8 >> 3) <= uVar35) goto LAB_007f5a00;
  goto LAB_007f53d4;
LAB_007f71a0:
  local_e0 = puVar8;
  puStack_d8 = puVar20;
  local_d0 = puVar38;
  if (*(long *)(lVar3 + 0x28) != local_70) goto LAB_007f7464;
                    /* try { // try from 007f71bc to 007f71e3 has its CatchHandler @ 007f73f0 */
  FUN_00266a44();
LAB_007f71c0:
  local_e0 = puVar8;
  puStack_d8 = puVar20;
  local_d0 = puVar38;
  if (*(long *)(lVar3 + 0x28) != local_70) goto LAB_007f7464;
  FUN_002f8cb8(&local_e0);
LAB_007f71e4:
  if (*(long *)(lVar3 + 0x28) != local_70) goto LAB_007f7464;
                    /* try { // try from 007f71f8 to 007f7217 has its CatchHandler @ 007f73ec */
  FUN_00266a44();
LAB_007f71fc:
  if (*(long *)(lVar3 + 0x28) != local_70) goto LAB_007f7464;
  FUN_002f8cb8(&local_b8);
LAB_007f7218:
  uVar13 = FUN_0085b1e0(1);
  if (*(long *)(lVar3 + 0x28) != local_70) goto LAB_007f7464;
                    /* try { // try from 007f7234 to 007f7243 has its CatchHandler @ 007f73d0 */
  FUN_0085b3c8(uVar13,&PTR_PTR_0086f068,0);
LAB_007f7244:
  uVar13 = FUN_0085b1e0(1);
  if (*(long *)(lVar3 + 0x28) != local_70) goto LAB_007f7464;
                    /* try { // try from 007f7260 to 007f726f has its CatchHandler @ 007f73c8 */
  FUN_0085b3c8(uVar13,&PTR_PTR_0086f068,0);
LAB_007f7270:
  if (*(long *)(lVar3 + 0x28) != local_70) goto LAB_007f7464;
                    /* try { // try from 007f7284 to 007f728b has its CatchHandler @ 007f7370 */
  FUN_0045c594(&local_110);
LAB_007f728c:
  if (*(long *)(lVar3 + 0x28) != local_70) goto LAB_007f7464;
                    /* try { // try from 007f72a0 to 007f72a7 has its CatchHandler @ 007f7380 */
  FUN_002f8cb8(&local_e0);
LAB_007f72a8:
  if (*(long *)(lVar3 + 0x28) != local_70) goto LAB_007f7464;
                    /* try { // try from 007f72bc to 007f72c3 has its CatchHandler @ 007f7368 */
  FUN_002f8cb8(&local_b8);
LAB_007f72c4:
  if (*(long *)(lVar3 + 0x28) != local_70) goto LAB_007f7464;
                    /* try { // try from 007f72d8 to 007f72f7 has its CatchHandler @ 007f735c */
  FUN_00266a44();
LAB_007f72dc:
  if (*(long *)(lVar3 + 0x28) != local_70) goto LAB_007f7464;
  FUN_0045c594(&local_110);
LAB_007f72f8:
  uVar13 = FUN_0085b1e0(1);
  if (*(long *)(lVar3 + 0x28) == local_70) {
    uVar13 = FUN_0085b3c8(uVar13,&PTR_PTR_0086f068,0);
                    /* catch() { ... } // from try @ 007f6d90 with catch @ 007f7324 */
                    /* catch() { ... } // from try @ 007f64a0 with catch @ 007f7340 */
    FUN_0080489c(&local_110);
    FUN_005907d8(&local_e0);
    FUN_0080489c(&local_a0);
    if (local_b8 != (ulong *)0x0) {
      local_b0 = local_b8;
      free(local_b8);
    }
    if (*(long *)(lVar3 + 0x28) == local_70) {
      FUN_0085cbfc(uVar13);
    }
  }
  goto LAB_007f7464;
LAB_007f5d04:
  if (((plVar25[3] != 0) || (plVar25[4] != 0)) || ((*(byte *)(plVar25 + 5) & 1) != 0))
  goto LAB_007f5dc8;
LAB_007f5d1c:
  if (puVar38 <= *(ulong **)(lVar9 + 0x38)) {
    for (lVar18 = *(long *)(*(long *)(lVar9 + 0x30) + (long)puVar38 * 8 + -8); lVar18 != 0;
        lVar18 = *(long *)(lVar18 + 0x20)) {
      iVar1 = *(int *)(lVar18 + 8);
      if (iVar1 != DAT_00880d08) {
        if ((((iVar1 != DAT_00880d18) && (iVar1 != DAT_00880d28)) && (iVar1 != DAT_00880d38)) &&
           ((iVar1 != DAT_00880d48 && (iVar1 != DAT_00880db8)))) goto LAB_007f5dc8;
        break;
      }
    }
  }
  puVar38 = (ulong *)((long)puVar38 + -1);
  puVar20 = unaff_x27;
  if (puVar38 < (ulong *)0x2) goto LAB_007f5dc4;
  goto LAB_007f5b48;
LAB_007f5dc4:
  puVar38 = (ulong *)0x1;
LAB_007f5dc8:
  if (puVar38 < *(ulong **)(lVar9 + 0x28)) {
    *(ulong **)(lVar9 + 0x28) = puVar38;
    if (puVar38 <= puVar41) {
      puVar38 = puVar41;
    }
    if (puVar38 < *(ulong **)(lVar9 + 0x38)) {
      *(ulong **)(lVar9 + 0x38) = puVar38;
    }
    uVar34 = 1;
  }
LAB_007f5a48:
  uVar37 = *(ulong *)(param_1 + 0x28);
  uVar35 = uVar35 + 1;
  if (uVar37 <= uVar35) goto LAB_007f5df8;
  goto LAB_007f5a58;
LAB_007f5df8:
  local_b8 = (ulong *)0x0;
  local_b0 = (ulong *)0x0;
  local_a8 = (ulong *)0x0;
  puVar8 = local_b8;
  if (uVar37 != 0) {
    if (uVar37 >> 0x3d != 0) goto LAB_007f72a8;
                    /* try { // try from 007f5e10 to 007f5e13 has its CatchHandler @ 007f7368 */
    local_b8 = (ulong *)FUN_00860984(uVar37 << 3);
    local_a8 = local_b8 + uVar37;
    uVar35 = 0;
    puVar38 = local_b8;
    local_b0 = local_b8;
    do {
      while (puVar8 = local_b8, *(long *)(*(long *)(param_1 + 0x20) + uVar35 * 8) != 0) {
        if (puVar38 < local_a8) {
          puVar23 = puVar38 + 1;
          *puVar38 = uVar35;
        }
        else {
          sVar40 = (long)puVar38 - (long)local_b8;
          uVar37 = ((long)sVar40 >> 3) + 1;
          if (uVar37 >> 0x3d != 0) goto LAB_007f71fc;
          uVar19 = (long)local_a8 - (long)local_b8 >> 2;
          if (uVar19 <= uVar37) {
            uVar19 = uVar37;
          }
          if (0x7ffffffffffffff7 < (ulong)((long)local_a8 - (long)local_b8)) {
            uVar19 = 0x1fffffffffffffff;
          }
          if (uVar19 >> 0x3d != 0) goto LAB_007f71e4;
                    /* try { // try from 007f5ea4 to 007f5ea7 has its CatchHandler @ 007f73d4 */
          lVar9 = FUN_00860984(uVar19 << 3);
          puVar38 = (ulong *)(lVar9 + sVar40);
          puVar20 = (ulong *)(lVar9 + uVar19 * 8);
          puVar41 = puVar38 + -((long)sVar40 >> 3);
          puVar23 = puVar38 + 1;
          *puVar38 = uVar35;
          memcpy(puVar41,puVar8,sVar40);
          local_b8 = puVar41;
          local_a8 = puVar20;
          if (puVar8 != (ulong *)0x0) {
            local_b0 = puVar23;
            free(puVar8);
          }
        }
        uVar37 = *(ulong *)(param_1 + 0x28);
        uVar35 = uVar35 + 1;
        puVar38 = puVar23;
        local_b0 = puVar23;
        if (uVar37 <= uVar35) goto LAB_007f5ef8;
      }
      uVar35 = uVar35 + 1;
    } while (uVar35 < uVar37);
LAB_007f5ef8:
    puVar8 = local_b8;
    if (8 < (ulong)((long)puVar38 - (long)local_b8)) {
      uVar35 = 1;
      uVar37 = 0;
LAB_007f5f30:
      uVar19 = uVar35;
      if ((((char *)*param_4 == (char *)0x0) ||
          (iVar1 = *(int *)(param_4 + 1), *(int *)(param_4 + 1) = iVar1 + -1, iVar1 + -1 != 0)) ||
         (*(undefined4 *)(param_4 + 1) = 0x100, *(char *)*param_4 != '\x01')) {
        lVar9 = *(long *)(*(long *)(param_1 + 0x20) + puVar8[uVar37] * 8);
        if (lVar9 != 0) {
          lVar18 = *(long *)(*(long *)(param_1 + 0x20) + puVar8[uVar19] * 8);
          if (lVar18 != 0) {
            if (*(int *)(lVar9 + 8) == DAT_00880eb8) {
              if (*(long *)(lVar9 + 0x28) != 0) {
                if (*(long *)(lVar9 + 0x38) != 0) {
                  uVar35 = 0;
                  local_80 = 1.0;
                  local_c0 = 0x3f800000;
                  puStack_d8 = (ulong *)0x0;
                  local_e0 = (ulong *)0x0;
                  uStack_c8 = 0;
                  local_d0 = (ulong *)0x0;
                  puStack_98 = (ulong *)0x0;
                  local_a0 = (void *)0x0;
                  local_88 = 0;
                  local_90 = (undefined8 *)0x0;
LAB_007f5fcc:
                  local_128 = *(ulong **)(*(long *)(lVar9 + 0x20) + uVar35 * 8);
                  puVar8 = local_e0;
                  puVar38 = local_d0;
                  if (local_128 != (ulong *)0x0) {
                    /* try { // try from 007f5fdc to 007f5fe3 has its CatchHandler @ 007f7388 */
                    uVar10 = FUN_007fef2c(local_128,param_5);
                    puVar8 = local_e0;
                    puVar38 = local_d0;
                    if ((uVar10 & 1) == 0) {
                      uVar10 = ((ulong)(uint)((int)local_128 << 3) + 8 ^ (ulong)local_128 >> 0x20) *
                               -0x622015f714c7d297;
                      uVar10 = ((ulong)local_128 >> 0x20 ^ uVar10 >> 0x2f ^ uVar10) *
                               -0x622015f714c7d297;
                      puVar20 = (ulong *)((uVar10 ^ uVar10 >> 0x2f) * -0x622015f714c7d297);
                      if (puStack_d8 != (ulong *)0x0) {
                        puVar30 = (undefined1 *)((long)puStack_d8 + -1);
                        if (((ulong)puStack_d8 & (ulong)puVar30) == 0) {
                          puVar41 = (ulong *)((ulong)puVar20 & (ulong)puVar30);
                          plVar25 = (long *)local_e0[(long)puVar41];
                        }
                        else {
                          puVar41 = puVar20;
                          if (puStack_d8 <= puVar20) {
                            uVar10 = 0;
                            if (puStack_d8 != (ulong *)0x0) {
                              uVar10 = (ulong)puVar20 / (ulong)puStack_d8;
                            }
                            puVar41 = (ulong *)((long)puVar20 - uVar10 * (long)puStack_d8);
                          }
                          plVar25 = (long *)local_e0[(long)puVar41];
                        }
                        if ((plVar25 != (long *)0x0) &&
                           (plVar25 = (long *)*plVar25, plVar25 != (long *)0x0)) {
                          if (((ulong)puStack_d8 & (ulong)puVar30) == 0) {
                            do {
                              if (puVar20 == (ulong *)plVar25[1]) {
                                if ((ulong *)plVar25[2] == local_128) goto joined_r0x007f6e04;
                              }
                              else if ((ulong *)((ulong)plVar25[1] & (ulong)puVar30) != puVar41)
                              break;
                              plVar25 = (long *)*plVar25;
                            } while (plVar25 != (long *)0x0);
                          }
                          else {
                            do {
                              puVar23 = (ulong *)plVar25[1];
                              if (puVar20 == puVar23) {
                                if ((ulong *)plVar25[2] == local_128) goto joined_r0x007f6e04;
                              }
                              else {
                                if (puStack_d8 <= puVar23) {
                                  uVar10 = 0;
                                  if (puStack_d8 != (ulong *)0x0) {
                                    uVar10 = (ulong)puVar23 / (ulong)puStack_d8;
                                  }
                                  puVar23 = (ulong *)((long)puVar23 - uVar10 * (long)puStack_d8);
                                }
                                if (puVar23 != puVar41) break;
                              }
                              plVar25 = (long *)*plVar25;
                            } while (plVar25 != (long *)0x0);
                          }
                        }
                      }
                      puVar41 = (ulong *)param_2[1];
                      if (puVar41 != (ulong *)0x0) {
                        puVar30 = (undefined1 *)((long)puVar41 + -1);
                        if (((ulong)puVar41 & (ulong)puVar30) == 0) {
                          puVar23 = (ulong *)((ulong)puVar30 & (ulong)puVar20);
                        }
                        else {
                          puVar23 = puVar20;
                          if (puVar41 <= puVar20) {
                            uVar10 = 0;
                            if (puVar41 != (ulong *)0x0) {
                              uVar10 = (ulong)puVar20 / (ulong)puVar41;
                            }
                            puVar23 = (ulong *)((long)puVar20 - uVar10 * (long)puVar41);
                          }
                        }
                        plVar25 = *(long **)(*param_2 + (long)puVar23 * 8);
                        if ((plVar25 != (long *)0x0) &&
                           (plVar25 = (long *)*plVar25, plVar25 != (long *)0x0)) {
                          if (((ulong)puVar41 & (ulong)puVar30) != 0) {
                            do {
                              puVar31 = (ulong *)plVar25[1];
                              if (puVar31 == puVar20) {
                                if ((ulong *)plVar25[2] == local_128) goto LAB_007f61a8;
                              }
                              else {
                                if (puVar41 <= puVar31) {
                                  uVar10 = 0;
                                  if (puVar41 != (ulong *)0x0) {
                                    uVar10 = (ulong)puVar31 / (ulong)puVar41;
                                  }
                                  puVar31 = (ulong *)((long)puVar31 - uVar10 * (long)puVar41);
                                }
                                if (puVar31 != puVar23) goto joined_r0x007f6e04;
                              }
                              plVar25 = (long *)*plVar25;
                              if (plVar25 == (long *)0x0) goto joined_r0x007f6e04;
                            } while( true );
                          }
                          do {
                            if ((ulong *)plVar25[1] == puVar20) {
                              if ((ulong *)plVar25[2] == local_128) goto LAB_007f61a8;
                            }
                            else if ((ulong *)((ulong)plVar25[1] & (ulong)puVar30) != puVar23)
                            break;
                            plVar25 = (long *)*plVar25;
                            if (plVar25 == (long *)0x0) break;
                          } while( true );
                        }
                      }
                    }
                  }
                  goto joined_r0x007f6e04;
                }
              }
            }
          }
        }
        goto LAB_007f5f20;
      }
      goto LAB_007f7218;
    }
  }
  goto joined_r0x007f6e74;
LAB_007f61a8:
  if ((plVar25[4] != 0) || ((*(byte *)(plVar25 + 5) & 1) != 0)) goto joined_r0x007f6e04;
  local_110 = &local_128;
                    /* try { // try from 007f61c0 to 007f61ef has its CatchHandler @ 007f7364 */
  lVar11 = FUN_00804af8(&local_a0,&local_128,&DAT_0015a82d,&local_110,&local_130);
  *(ulong *)(lVar11 + 0x18) = uVar35;
  FUN_005909d8(&local_e0,&local_128,&local_128);
  uVar10 = *(ulong *)(lVar9 + 0x28);
  uVar35 = uVar35 + 1;
  if (uVar10 <= uVar35) goto code_r0x007f6200;
  goto LAB_007f5fcc;
code_r0x007f6200:
  iVar1 = *(int *)(lVar18 + 8);
  puVar8 = local_e0;
  puVar38 = local_d0;
  if (iVar1 == DAT_00880eb8) {
    uVar35 = *(ulong *)(lVar18 + 0x28);
LAB_007f621c:
    plVar25 = (long *)(lVar18 + 0x30);
    bVar6 = true;
    uVar22 = *(ulong *)(lVar18 + 0x38);
  }
  else {
    if (iVar1 == DAT_00880ee8) {
      uVar35 = *(ulong *)(lVar18 + 0x28);
      if (uVar35 != 0) {
        plVar25 = *(long **)(lVar18 + 0x20);
        plVar32 = plVar25 + uVar35;
        do {
          lVar11 = *plVar25;
          while( true ) {
            if (lVar11 == 0) goto joined_r0x007f6e04;
            if (*(int *)(lVar11 + 8) != DAT_00880d08) break;
            lVar11 = *(long *)(lVar11 + 0x20);
          }
          if (*(int *)(lVar11 + 8) != DAT_00880d58) goto joined_r0x007f6e04;
          plVar25 = plVar25 + 1;
        } while (plVar25 != plVar32);
      }
      goto LAB_007f621c;
    }
    if (iVar1 != DAT_00880e98) goto joined_r0x007f6e04;
    uVar35 = *(ulong *)(lVar18 + 0x28);
    bVar6 = false;
    plVar25 = (long *)(lVar18 + 0x20);
    uVar22 = *(ulong *)(lVar18 + 0x28);
  }
  if (uVar22 == 0) goto joined_r0x007f6e04;
  if (*(ulong *)(lVar9 + 0x38) == 1) {
    for (lVar18 = **(long **)(lVar9 + 0x30); lVar18 != 0; lVar18 = *(long *)(lVar18 + 0x20)) {
      iVar1 = *(int *)(lVar18 + 8);
      if (iVar1 != DAT_00880d08) {
        bVar4 = false;
        if (iVar1 == DAT_00880d88 || iVar1 == DAT_00880d78) {
          bVar4 = bVar6;
        }
        if (((bVar4 && uVar22 <= uVar10) && uVar22 == uVar35) && (uVar22 = param_2[1], uVar22 != 0))
        {
          uVar27 = 0;
          uVar33 = uVar22 - 1;
          goto LAB_007f6808;
        }
        break;
      }
    }
  }
LAB_007f633c:
  if (*(ulong *)(lVar9 + 0x38) != uVar10) goto joined_r0x007f6e04;
  local_f0 = 0x3f800000;
  ppuStack_108 = (ulong **)0x0;
  local_110 = (ulong **)0x0;
  local_f8 = 0;
  local_100 = (ulong **)0x0;
  ppuVar21 = local_110;
  ppuVar26 = local_100;
  if (plVar25[1] != 0) {
    uVar35 = 0;
LAB_007f635c:
    local_130 = 0;
    lVar18 = *(long *)(*plVar25 + uVar35 * 8);
    if (lVar18 != 0) {
      lVar11 = lVar18;
      do {
        if (*(int *)(lVar11 + 8) != DAT_00880d08) {
          if ((*(int *)(lVar11 + 8) == DAT_00880d58) &&
             (local_130 = *(ulong *)(lVar11 + 0x20), puStack_d8 != (ulong *)0x0)) {
            puVar30 = (undefined1 *)((long)puStack_d8 + -1);
            uVar10 = ((ulong)(uint)((int)local_130 << 3) + 8 ^ local_130 >> 0x20) *
                     -0x622015f714c7d297;
            uVar10 = (local_130 >> 0x20 ^ uVar10 >> 0x2f ^ uVar10) * -0x622015f714c7d297;
            puVar8 = (ulong *)((uVar10 ^ uVar10 >> 0x2f) * -0x622015f714c7d297);
            if (((ulong)puStack_d8 & (ulong)puVar30) == 0) {
              puVar38 = (ulong *)((ulong)puVar8 & (ulong)puVar30);
            }
            else {
              puVar38 = puVar8;
              if (puStack_d8 <= puVar8) {
                uVar10 = 0;
                if (puStack_d8 != (ulong *)0x0) {
                  uVar10 = (ulong)puVar8 / (ulong)puStack_d8;
                }
                puVar38 = (ulong *)((long)puVar8 - uVar10 * (long)puStack_d8);
              }
            }
            if (((long *)local_e0[(long)puVar38] != (long *)0x0) &&
               (plVar32 = *(long **)local_e0[(long)puVar38], plVar32 != (long *)0x0)) {
              if (((ulong)puStack_d8 & (ulong)puVar30) != 0) goto LAB_007f644c;
              goto LAB_007f6488;
            }
          }
          break;
        }
        lVar11 = *(long *)(lVar11 + 0x20);
      } while (lVar11 != 0);
    }
    goto LAB_007f64a0;
  }
  goto joined_r0x007f6dd0;
LAB_007f6808:
  lVar18 = *(long *)(*plVar25 + uVar27 * 8);
  if (lVar18 != 0) {
    while (*(int *)(lVar18 + 8) == DAT_00880d08) {
      lVar18 = *(long *)(lVar18 + 0x20);
      if (lVar18 == 0) goto LAB_007f633c;
    }
    if (*(int *)(lVar18 + 8) == DAT_00880d58) {
      uVar14 = *(ulong *)(lVar18 + 0x20);
      if (uVar14 == *(ulong *)(*(long *)(lVar9 + 0x20) + uVar27 * 8)) {
        uVar15 = ((ulong)(uint)((int)uVar14 << 3) + 8 ^ uVar14 >> 0x20) * -0x622015f714c7d297;
        uVar15 = (uVar14 >> 0x20 ^ uVar15 >> 0x2f ^ uVar15) * -0x622015f714c7d297;
        uVar15 = (uVar15 ^ uVar15 >> 0x2f) * -0x622015f714c7d297;
        if ((uVar22 & uVar33) == 0) {
          uVar16 = uVar33 & uVar15;
        }
        else {
          uVar16 = uVar15;
          if (uVar22 <= uVar15) {
            uVar16 = 0;
            if (uVar22 != 0) {
              uVar16 = uVar15 / uVar22;
            }
            uVar16 = uVar15 - uVar16 * uVar22;
          }
        }
        plVar32 = *(long **)(*param_2 + uVar16 * 8);
        if ((plVar32 != (long *)0x0) && (plVar32 = (long *)*plVar32, plVar32 != (long *)0x0)) {
          if ((uVar22 & uVar33) == 0) {
            do {
              if (plVar32[1] == uVar15) {
                if (plVar32[2] == uVar14) goto LAB_007f6938;
              }
              else if ((plVar32[1] & uVar33) != uVar16) goto LAB_007f633c;
              plVar32 = (long *)*plVar32;
              if (plVar32 == (long *)0x0) goto LAB_007f633c;
            } while( true );
          }
          do {
            uVar17 = plVar32[1];
            if (uVar17 == uVar15) {
              if (plVar32[2] == uVar14) goto LAB_007f6938;
            }
            else {
              if (uVar22 <= uVar17) {
                uVar2 = 0;
                if (uVar22 != 0) {
                  uVar2 = uVar17 / uVar22;
                }
                uVar17 = uVar17 - uVar2 * uVar22;
              }
              if (uVar17 != uVar16) break;
            }
            plVar32 = (long *)*plVar32;
            if (plVar32 == (long *)0x0) break;
          } while( true );
        }
      }
    }
  }
  goto LAB_007f633c;
LAB_007f6938:
  if (plVar32[3] != 1) goto LAB_007f633c;
  uVar27 = uVar27 + 1;
  if (uVar27 == uVar35) goto code_r0x007f6954;
  goto LAB_007f6808;
code_r0x007f6954:
  if (uVar35 < uVar10) {
LAB_007f695c:
    uVar27 = *(ulong *)(*(long *)(lVar9 + 0x20) + uVar35 * 8);
    uVar14 = ((ulong)(uint)((int)uVar27 << 3) + 8 ^ uVar27 >> 0x20) * -0x622015f714c7d297;
    uVar14 = (uVar27 >> 0x20 ^ uVar14 >> 0x2f ^ uVar14) * -0x622015f714c7d297;
    uVar14 = (uVar14 ^ uVar14 >> 0x2f) * -0x622015f714c7d297;
    if ((uVar22 & uVar33) == 0) {
      uVar15 = uVar14 & uVar33;
    }
    else {
      uVar15 = uVar14;
      if (uVar22 <= uVar14) {
        uVar15 = 0;
        if (uVar22 != 0) {
          uVar15 = uVar14 / uVar22;
        }
        uVar15 = uVar14 - uVar15 * uVar22;
      }
    }
    plVar32 = *(long **)(*param_2 + uVar15 * 8);
    if ((plVar32 != (long *)0x0) && (plVar32 = (long *)*plVar32, plVar32 != (long *)0x0)) {
      if ((uVar22 & uVar33) != 0) {
        do {
          uVar16 = plVar32[1];
          if (uVar16 == uVar14) {
            if (plVar32[2] == uVar27) goto LAB_007f6a58;
          }
          else {
            if (uVar22 <= uVar16) {
              uVar17 = 0;
              if (uVar22 != 0) {
                uVar17 = uVar16 / uVar22;
              }
              uVar16 = uVar16 - uVar17 * uVar22;
            }
            if (uVar16 != uVar15) goto LAB_007f633c;
          }
          plVar32 = (long *)*plVar32;
          if (plVar32 == (long *)0x0) goto LAB_007f633c;
        } while( true );
      }
      do {
        if (plVar32[1] == uVar14) {
          if (plVar32[2] == uVar27) goto LAB_007f6a58;
        }
        else if ((plVar32[1] & uVar33) != uVar15) break;
        plVar32 = (long *)*plVar32;
        if (plVar32 == (long *)0x0) break;
      } while( true );
    }
    goto LAB_007f633c;
  }
LAB_007f6a70:
                    /* try { // try from 007f6a70 to 007f6a7b has its CatchHandler @ 007f7328 */
  puVar42 = (undefined8 *)FUN_0043849c(param_3,8);
  uVar34 = 1;
  *puVar42 = **(undefined8 **)(lVar9 + 0x30);
  *plVar25 = (long)puVar42;
  plVar25[1] = 1;
  *(undefined8 *)(*(long *)(param_1 + 0x20) + local_b8[uVar37] * 8) = 0;
  puVar8 = local_e0;
  puVar38 = local_d0;
  goto joined_r0x007f6e04;
LAB_007f6a58:
  if (plVar32[3] != 0) goto LAB_007f633c;
  uVar35 = uVar35 + 1;
  if (uVar35 == uVar10) goto LAB_007f6a70;
  goto LAB_007f695c;
LAB_007f6488:
  do {
    if (puVar8 == (ulong *)plVar32[1]) {
      if (plVar32[2] == local_130) goto LAB_007f64c4;
    }
    else if ((ulong *)((ulong)plVar32[1] & (ulong)puVar30) != puVar38) break;
    plVar32 = (long *)*plVar32;
  } while (plVar32 != (long *)0x0);
  goto LAB_007f64a0;
  while (plVar32 = (long *)*plVar32, plVar32 != (long *)0x0) {
LAB_007f644c:
    puVar20 = (ulong *)plVar32[1];
    if (puVar8 == puVar20) {
      if (plVar32[2] == local_130) goto LAB_007f64c4;
    }
    else {
      if (puStack_d8 <= puVar20) {
        uVar10 = 0;
        if (puStack_d8 != (ulong *)0x0) {
          uVar10 = (ulong)puVar20 / (ulong)puStack_d8;
        }
        puVar20 = (ulong *)((long)puVar20 - uVar10 * (long)puStack_d8);
      }
      if (puVar20 != puVar38) break;
    }
  }
LAB_007f64a0:
                    /* try { // try from 007f64a0 to 007f64e7 has its CatchHandler @ 007f7340 */
  uVar10 = FUN_00804534(lVar18,&local_e0,0);
  ppuVar21 = local_110;
  ppuVar26 = local_100;
  if ((uVar10 & 1) != 0) goto joined_r0x007f6dd0;
  uVar35 = uVar35 + 1;
  if ((ulong)plVar25[1] <= uVar35) goto LAB_007f6504;
  goto LAB_007f635c;
LAB_007f64c4:
  local_128 = &local_130;
  lVar18 = FUN_00804af8(&local_110,&local_130,&DAT_0015a82d,&local_128,&uStack_111);
  *(long *)(lVar18 + 0x18) = *(long *)(lVar18 + 0x18) + 1;
  uVar35 = uVar35 + 1;
  if ((ulong)plVar25[1] <= uVar35) goto LAB_007f6504;
  goto LAB_007f635c;
LAB_007f6504:
  ppuVar21 = local_110;
  ppuVar26 = local_100;
  if (local_f8 != 0) {
    if (*(long *)(lVar9 + 0x28) != 0) {
      uVar35 = 0;
LAB_007f652c:
      local_130 = *(ulong *)(*(long *)(lVar9 + 0x20) + uVar35 * 8);
      uVar10 = ((ulong)(uint)((int)local_130 << 3) + 8 ^ local_130 >> 0x20) * -0x622015f714c7d297;
      uVar10 = (local_130 >> 0x20 ^ uVar10 >> 0x2f ^ uVar10) * -0x622015f714c7d297;
      ppuVar21 = (ulong **)((uVar10 ^ uVar10 >> 0x2f) * -0x622015f714c7d297);
      ppuVar26 = (ulong **)param_2[1];
      if (ppuVar26 == (ulong **)0x0) {
LAB_007f6630:
        plVar32 = (long *)0x0;
      }
      else {
        uVar10 = (long)ppuVar26 - 1;
        if (((ulong)ppuVar26 & uVar10) == 0) {
          ppuVar24 = (ulong **)((ulong)ppuVar21 & uVar10);
        }
        else {
          ppuVar24 = ppuVar21;
          if (ppuVar26 <= ppuVar21) {
            uVar22 = 0;
            if (ppuVar26 != (ulong **)0x0) {
              uVar22 = (ulong)ppuVar21 / (ulong)ppuVar26;
            }
            ppuVar24 = (ulong **)((long)ppuVar21 - uVar22 * (long)ppuVar26);
          }
        }
        plVar32 = *(long **)(*param_2 + (long)ppuVar24 * 8);
        if (plVar32 == (long *)0x0) goto LAB_007f6630;
        plVar32 = (long *)*plVar32;
        if (plVar32 != (long *)0x0) {
          if (((ulong)ppuVar26 & uVar10) == 0) {
            do {
              if ((ulong **)plVar32[1] == ppuVar21) {
                if (plVar32[2] == local_130) break;
              }
              else if ((ulong **)((ulong)plVar32[1] & uVar10) != ppuVar24) goto LAB_007f6630;
              plVar32 = (long *)*plVar32;
            } while (plVar32 != (long *)0x0);
          }
          else {
            do {
              ppuVar28 = (ulong **)plVar32[1];
              if (ppuVar28 == ppuVar21) {
                if (plVar32[2] == local_130) break;
              }
              else {
                if (ppuVar26 <= ppuVar28) {
                  uVar10 = 0;
                  if (ppuVar26 != (ulong **)0x0) {
                    uVar10 = (ulong)ppuVar28 / (ulong)ppuVar26;
                  }
                  ppuVar28 = (ulong **)((long)ppuVar28 - uVar10 * (long)ppuVar26);
                }
                if (ppuVar28 != ppuVar24) goto LAB_007f6630;
              }
              plVar32 = (long *)*plVar32;
            } while (plVar32 != (long *)0x0);
          }
        }
      }
      if (ppuStack_108 != (ulong **)0x0) {
        uVar10 = (long)ppuStack_108 - 1;
        if (((ulong)ppuStack_108 & uVar10) == 0) {
          ppuVar26 = (ulong **)(uVar10 & (ulong)ppuVar21);
        }
        else {
          ppuVar26 = ppuVar21;
          if (ppuStack_108 <= ppuVar21) {
            uVar22 = 0;
            if (ppuStack_108 != (ulong **)0x0) {
              uVar22 = (ulong)ppuVar21 / (ulong)ppuStack_108;
            }
            ppuVar26 = (ulong **)((long)ppuVar21 - uVar22 * (long)ppuStack_108);
          }
        }
        if ((local_110[(long)ppuVar26] != (ulong *)0x0) &&
           (plVar29 = (long *)*local_110[(long)ppuVar26], plVar29 != (long *)0x0)) {
          if (((ulong)ppuStack_108 & uVar10) == 0) {
            do {
              if (ppuVar21 == (ulong **)plVar29[1]) {
                if (plVar29[2] == local_130) goto LAB_007f67a4;
              }
              else if ((ulong **)((ulong)plVar29[1] & uVar10) != ppuVar26) break;
              plVar29 = (long *)*plVar29;
            } while (plVar29 != (long *)0x0);
          }
          else {
            do {
              ppuVar24 = (ulong **)plVar29[1];
              if (ppuVar21 == ppuVar24) {
                if (plVar29[2] == local_130) goto LAB_007f67a4;
              }
              else {
                if (ppuStack_108 <= ppuVar24) {
                  uVar10 = 0;
                  if (ppuStack_108 != (ulong **)0x0) {
                    uVar10 = (ulong)ppuVar24 / (ulong)ppuStack_108;
                  }
                  ppuVar24 = (ulong **)((long)ppuVar24 - uVar10 * (long)ppuStack_108);
                }
                if (ppuVar24 != ppuVar26) break;
              }
              plVar29 = (long *)*plVar29;
            } while (plVar29 != (long *)0x0);
          }
        }
      }
      uVar10 = 0;
      ppuVar21 = local_110;
      ppuVar26 = local_100;
      if (plVar32 != (long *)0x0) goto LAB_007f66f4;
      goto joined_r0x007f6dd0;
    }
    goto LAB_007f6b64;
  }
  goto joined_r0x007f6dd0;
LAB_007f67a4:
  local_128 = &local_130;
                    /* try { // try from 007f67ac to 007f67c7 has its CatchHandler @ 007f732c */
  lVar18 = FUN_00804af8(&local_110,&local_130,&DAT_0015a82d,&local_128,&uStack_111);
  uVar10 = *(ulong *)(lVar18 + 0x18);
  ppuVar21 = local_110;
  ppuVar26 = local_100;
  if (plVar32 == (long *)0x0) goto joined_r0x007f6dd0;
LAB_007f66f4:
  ppuVar21 = local_110;
  ppuVar26 = local_100;
  if ((1 < uVar10) || (plVar32[3] != uVar10)) goto joined_r0x007f6dd0;
  if (uVar10 == 0) {
    for (lVar18 = *(long *)(*(long *)(lVar9 + 0x30) + uVar35 * 8); lVar18 != 0;
        lVar18 = *(long *)(lVar18 + 0x20)) {
      iVar1 = *(int *)(lVar18 + 8);
      if (iVar1 != DAT_00880d08) {
        if ((((iVar1 != DAT_00880d18) && (iVar1 != DAT_00880d28)) && (iVar1 != DAT_00880d38)) &&
           ((iVar1 != DAT_00880d48 && (iVar1 != DAT_00880db8)))) goto joined_r0x007f6dd0;
        break;
      }
    }
  }
  uVar10 = *(ulong *)(lVar9 + 0x28);
  uVar35 = uVar35 + 1;
  if (uVar10 <= uVar35) goto LAB_007f6aac;
  goto LAB_007f652c;
LAB_007f6aac:
  if (uVar10 == 0) {
LAB_007f6b64:
    uVar35 = plVar25[1];
  }
  else {
    uVar35 = 0;
    bVar6 = true;
    do {
      for (lVar18 = *(long *)(*(long *)(lVar9 + 0x30) + uVar35 * 8); lVar18 != 0;
          lVar18 = *(long *)(lVar18 + 0x20)) {
        iVar1 = *(int *)(lVar18 + 8);
        if (iVar1 != DAT_00880d08) {
          if (((iVar1 != DAT_00880d18) && (iVar1 != DAT_00880d28)) &&
             ((iVar1 != DAT_00880d38 && (iVar1 != DAT_00880d48)))) {
            bVar6 = (bool)(iVar1 == DAT_00880db8 & bVar6);
          }
          break;
        }
      }
      uVar35 = uVar35 + 1;
    } while (uVar35 != uVar10);
    uVar35 = plVar25[1];
    if (!bVar6) {
      if (plVar25[1] == uVar10) {
        uVar35 = 0;
        do {
          lVar18 = *(long *)(*plVar25 + uVar35 * 8);
          while( true ) {
            if (lVar18 == 0) goto joined_r0x007f6dd0;
            if (*(int *)(lVar18 + 8) != DAT_00880d08) break;
            lVar18 = *(long *)(lVar18 + 0x20);
          }
          if ((*(int *)(lVar18 + 8) != DAT_00880d58) ||
             (*(long *)(lVar18 + 0x20) != *(long *)(*(long *)(lVar9 + 0x20) + uVar35 * 8)))
          goto joined_r0x007f6dd0;
          uVar35 = uVar35 + 1;
        } while (uVar35 != uVar10);
        goto LAB_007f6b70;
      }
      goto joined_r0x007f6dd0;
    }
  }
  uVar10 = uVar35;
  if (uVar10 != 0) {
LAB_007f6b70:
    lVar18 = *plVar25;
    uVar35 = 0;
LAB_007f6c14:
    for (lVar11 = *(long *)(lVar18 + uVar35 * 8); lVar11 != 0; lVar11 = *(long *)(lVar11 + 0x20)) {
      if (*(int *)(lVar11 + 8) != DAT_00880d08) {
        if ((*(int *)(lVar11 + 8) == DAT_00880d58) && (puStack_98 != (ulong *)0x0)) {
          uVar22 = *(ulong *)(lVar11 + 0x20);
          puVar30 = (undefined1 *)((long)puStack_98 + -1);
          uVar27 = ((ulong)(uint)((int)uVar22 << 3) + 8 ^ uVar22 >> 0x20) * -0x622015f714c7d297;
          uVar27 = (uVar22 >> 0x20 ^ uVar27 >> 0x2f ^ uVar27) * -0x622015f714c7d297;
          puVar8 = (ulong *)((uVar27 ^ uVar27 >> 0x2f) * -0x622015f714c7d297);
          if (((ulong)puStack_98 & (ulong)puVar30) == 0) {
            puVar38 = (ulong *)((ulong)puVar8 & (ulong)puVar30);
          }
          else {
            puVar38 = puVar8;
            if (puStack_98 <= puVar8) {
              uVar27 = 0;
              if (puStack_98 != (ulong *)0x0) {
                uVar27 = (ulong)puVar8 / (ulong)puStack_98;
              }
              puVar38 = (ulong *)((long)puVar8 - uVar27 * (long)puStack_98);
            }
          }
          plVar32 = *(long **)((long)local_a0 + (long)puVar38 * 8);
          if ((plVar32 != (long *)0x0) && (plVar32 = (long *)*plVar32, plVar32 != (long *)0x0)) {
            if (((ulong)puStack_98 & (ulong)puVar30) != 0) goto LAB_007f6cf4;
            goto LAB_007f6d30;
          }
        }
        break;
      }
    }
    goto LAB_007f6c08;
  }
LAB_007f6db4:
  uVar34 = 1;
  *(undefined8 *)(*(long *)(param_1 + 0x20) + local_b8[uVar37] * 8) = 0;
  ppuVar21 = local_110;
  ppuVar26 = local_100;
joined_r0x007f6dd0:
  while (ppuVar26 != (ulong **)0x0) {
    ppuVar24 = (ulong **)*ppuVar26;
    local_110 = ppuVar21;
    free(ppuVar26);
    ppuVar21 = local_110;
    ppuVar26 = ppuVar24;
  }
  local_110 = (ulong **)0x0;
  puVar8 = local_e0;
  puVar38 = local_d0;
  if (ppuVar21 != (ulong **)0x0) {
    free(ppuVar21);
    puVar8 = local_e0;
    puVar38 = local_d0;
  }
joined_r0x007f6e04:
  while (puVar38 != (ulong *)0x0) {
    puVar20 = (ulong *)*puVar38;
    local_e0 = puVar8;
    free(puVar38);
    puVar8 = local_e0;
    puVar38 = puVar20;
  }
  local_e0 = (ulong *)0x0;
  pvVar5 = local_a0;
  puVar42 = local_90;
  if (puVar8 != (ulong *)0x0) {
    free(puVar8);
    pvVar5 = local_a0;
    puVar42 = local_90;
  }
  while (puVar42 != (undefined8 *)0x0) {
    puVar39 = (undefined8 *)*puVar42;
    local_a0 = pvVar5;
    free(puVar42);
    pvVar5 = local_a0;
    puVar42 = puVar39;
  }
  local_a0 = (void *)0x0;
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
  puVar8 = local_b8;
  puVar38 = local_b0;
LAB_007f5f20:
  uVar35 = uVar19 + 1;
  uVar37 = uVar19;
  if ((ulong)((long)puVar38 - (long)puVar8 >> 3) <= uVar19 + 1) goto LAB_007f6e6c;
  goto LAB_007f5f30;
LAB_007f6d30:
  do {
    if ((ulong *)plVar32[1] == puVar8) {
      if (plVar32[2] == uVar22) goto LAB_007f6d4c;
    }
    else if ((ulong *)((ulong)plVar32[1] & (ulong)puVar30) != puVar38) break;
    plVar32 = (long *)*plVar32;
  } while (plVar32 != (long *)0x0);
  goto LAB_007f6c08;
LAB_007f6cf4:
  do {
    puVar20 = (ulong *)plVar32[1];
    if (puVar20 == puVar8) {
      if (plVar32[2] == uVar22) goto LAB_007f6d4c;
    }
    else {
      if (puStack_98 <= puVar20) {
        uVar27 = 0;
        if (puStack_98 != (ulong *)0x0) {
          uVar27 = (ulong)puVar20 / (ulong)puStack_98;
        }
        puVar20 = (ulong *)((long)puVar20 - uVar27 * (long)puStack_98);
      }
      if (puVar20 != puVar38) break;
    }
    plVar32 = (long *)*plVar32;
  } while (plVar32 != (long *)0x0);
LAB_007f6c08:
  uVar35 = uVar35 + 1;
  if (uVar10 <= uVar35) goto LAB_007f6db4;
  goto LAB_007f6c14;
LAB_007f6d4c:
  lVar11 = *(long *)(*(long *)(lVar9 + 0x30) + plVar32[3] * 8);
  if (lVar11 == 0) {
    lVar12 = 0;
  }
  else if ((*(int *)(lVar11 + 8) == DAT_00880d88) || (*(int *)(lVar11 + 8) == DAT_00880d78)) {
                    /* try { // try from 007f6d90 to 007f6dab has its CatchHandler @ 007f7324 */
    lVar12 = FUN_0043849c(param_3,0x28);
    FUN_004386b4(lVar12,lVar11 + 0xc,lVar11);
    lVar18 = *plVar25;
    uVar10 = plVar25[1];
  }
  else {
    lVar12 = lVar11;
  }
  *(long *)(lVar18 + uVar35 * 8) = lVar12;
  goto LAB_007f6c08;
LAB_007f6e6c:
  uVar37 = *(ulong *)(param_1 + 0x28);
joined_r0x007f6e74:
  if (uVar37 != 0) {
    plVar25 = *(long **)(param_1 + 0x20);
    plVar32 = plVar25 + uVar37;
    do {
      lVar9 = *plVar25;
      if (lVar9 != 0) {
        iVar1 = *(int *)(lVar9 + 8);
        if (iVar1 == DAT_00880e38) {
                    /* try { // try from 007f6ee8 to 007f6f07 has its CatchHandler @ 007f73d8 */
          uVar7 = FUN_007f5228(lVar9,param_2,param_3,param_4,param_5,param_6 & 1,param_7 + 1);
        }
        else {
          if (iVar1 == DAT_00880e48) {
                    /* try { // try from 007f6f40 to 007f6f5b has its CatchHandler @ 007f73cc */
            uVar7 = FUN_007f5228(*(undefined8 *)(lVar9 + 0x28),param_2,param_3,param_4,param_5,
                                 param_6 & 1,param_7 + 1);
            while( true ) {
              lVar9 = *(long *)(lVar9 + 0x30);
              uVar34 = uVar7 | uVar34;
              if (lVar9 == 0) break;
              if (*(int *)(lVar9 + 8) != DAT_00880e48) {
                if (*(int *)(lVar9 + 8) == DAT_00880e38) {
                    /* try { // try from 007f7008 to 007f7027 has its CatchHandler @ 007f7360 */
                  uVar7 = FUN_007f5228(lVar9,param_2,param_3,param_4,param_5,param_6 & 1,param_7 + 1
                                      );
                  goto LAB_007f6f08;
                }
                break;
              }
                    /* try { // try from 007f6f7c to 007f6f97 has its CatchHandler @ 007f742c */
              uVar7 = FUN_007f5228(*(undefined8 *)(lVar9 + 0x28),param_2,param_3,param_4,param_5,
                                   param_6 & 1,param_7 + 1);
            }
            goto LAB_007f6f0c;
          }
          if (iVar1 == DAT_00880e58) {
                    /* try { // try from 007f6fac to 007f6fc7 has its CatchHandler @ 007f7384 */
            uVar7 = FUN_007f5228(*(undefined8 *)(lVar9 + 0x28),param_2,param_3,param_4,param_5,
                                 param_6 & 1,param_7 + 1);
          }
          else if (iVar1 == DAT_00880e68) {
                    /* try { // try from 007f6fdc to 007f6ff7 has its CatchHandler @ 007f736c */
            uVar7 = FUN_007f5228(*(undefined8 *)(lVar9 + 0x28),param_2,param_3,param_4,param_5,
                                 param_6 & 1,param_7 + 1);
          }
          else if (iVar1 == DAT_00880ec8) {
                    /* try { // try from 007f703c to 007f7057 has its CatchHandler @ 007f7358 */
            uVar7 = FUN_007f5228(*(undefined8 *)(lVar9 + 0x40),param_2,param_3,param_4,param_5,
                                 param_6 & 1,param_7 + 1);
          }
          else if (iVar1 == DAT_00880ed8) {
                    /* try { // try from 007f7074 to 007f708f has its CatchHandler @ 007f7354 */
            uVar7 = FUN_007f5228(*(undefined8 *)(lVar9 + 0x40),param_2,param_3,param_4,param_5,
                                 param_6 & 1,param_7 + 1);
          }
          else {
            if ((param_6 & 1) == 0) goto LAB_007f6f0c;
            if (((iVar1 == DAT_00880f08) && (*(long *)(lVar9 + 0x28) != 0)) &&
               (lVar18 = *(long *)(*(long *)(lVar9 + 0x28) + 0x90), lVar18 != 0)) {
                    /* try { // try from 007f70c0 to 007f70d7 has its CatchHandler @ 007f7338 */
              uVar7 = FUN_007f5228(lVar18,param_2,param_3,param_4,param_5,1,param_7 + 1);
            }
            else {
              if (((iVar1 != DAT_00880f18) || (*(long *)(lVar9 + 0x28) == 0)) ||
                 (lVar9 = *(long *)(*(long *)(lVar9 + 0x28) + 0x90), lVar9 == 0)) goto LAB_007f6f0c;
                    /* try { // try from 007f7100 to 007f7117 has its CatchHandler @ 007f7334 */
              uVar7 = FUN_007f5228(lVar9,param_2,param_3,param_4,param_5,1,param_7 + 1);
            }
          }
        }
LAB_007f6f08:
        uVar34 = uVar7 | uVar34;
      }
LAB_007f6f0c:
      plVar25 = plVar25 + 1;
    } while (plVar25 != plVar32);
    puVar8 = local_b8;
  }
  if (puVar8 != (ulong *)0x0) {
    local_b0 = puVar8;
    free(puVar8);
  }
LAB_007f7134:
  if (*(long *)(lVar3 + 0x28) == local_70) {
    return uVar34 & 1;
  }
LAB_007f7464:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

