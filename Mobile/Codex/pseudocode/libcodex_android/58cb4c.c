// function: FUN_0058cb4c
// address: 0x58cb4c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0058cb4c(undefined8 *param_1,uint param_2,uint param_3)

{
  long *plVar1;
  ulong *puVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  size_t sVar7;
  long *plVar8;
  long *plVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  void *__s;
  void *__s_00;
  long lVar14;
  ulong *puVar15;
  undefined8 uVar16;
  void *pvVar17;
  ulong uVar18;
  void *pvVar19;
  ulong uVar20;
  ulong uVar21;
  long *plVar22;
  void *pvVar23;
  undefined8 *puVar24;
  long lVar25;
  long lVar26;
  void *pvVar27;
  long lVar28;
  long lVar29;
  ulong uVar30;
  void *unaff_x20;
  ulong uVar31;
  void *pvVar32;
  void *unaff_x26;
  size_t __n;
  void *unaff_x28;
  long lVar33;
  long lVar34;
  long local_168;
  long lStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  void *local_148;
  void *local_140;
  void *local_138;
  void *local_130;
  undefined8 uStack_128;
  long local_120;
  void *local_118;
  void *local_110;
  void *local_108;
  long *local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  void *pvStack_e8;
  void *local_e0;
  undefined8 uStack_d8;
  long local_d0;
  ulong uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  long local_78;
  
  sVar7 = tpidr_el0;
  local_78 = *(long *)(sVar7 + 0x28);
  if (0xaa < (ulong)(*(long *)param_1[1] + *(long *)*param_1)) {
    local_b0 = 0x3f800000;
    uStack_f8 = param_1[2];
    local_88 = 0x3f800000;
    local_100 = &local_d0;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    uStack_a0 = 0;
    local_a8 = 0;
    uStack_90 = 0;
    local_98 = 0;
    uStack_d8 = 0;
    local_e0 = (void *)0x0;
    pvStack_e8 = (void *)0x0;
    local_f0 = 0;
                    /* try { // try from 0058cbdc to 0058cbe7 has its CatchHandler @ 0058d4a0 */
    FUN_005887a0(&local_100,*(undefined8 *)param_1[3],*(undefined8 *)param_1[4]);
    local_118 = (void *)0x0;
    local_110 = (void *)0x0;
    local_108 = (void *)0x0;
    pvVar32 = *(void **)(*(long *)param_1[3] + 0x28);
    if (pvVar32 == (void *)0x0) {
      unaff_x20 = (void *)0x0;
      __s_00 = (void *)0x0;
      __s = (void *)0x0;
      lVar25 = 1;
      local_130 = (void *)0x0;
      uStack_128 = 0;
      local_120 = 0;
      goto LAB_0058d01c;
    }
    __n = sVar7;
    if ((ulong)pvVar32 >> 0x3d == 0) {
      unaff_x26 = (void *)((long)pvVar32 * 8);
                    /* try { // try from 0058cc0c to 0058cc13 has its CatchHandler @ 0058d4bc */
      __s = (void *)FUN_00860984(unaff_x26);
      local_108 = (void *)((long)__s + (long)pvVar32 * 8);
      local_118 = __s;
      memset(__s,0,(size_t)unaff_x26);
      local_110 = (void *)((long)__s + (long)unaff_x26);
                    /* try { // try from 0058cc38 to 0058cc3f has its CatchHandler @ 0058d490 */
      __s_00 = (void *)FUN_00860984(unaff_x26);
      memset(__s_00,0,(size_t)unaff_x26);
                    /* try { // try from 0058cc5c to 0058cc63 has its CatchHandler @ 0058d484 */
      unaff_x20 = (void *)FUN_00860984(unaff_x26);
      memset(unaff_x20,0,(size_t)unaff_x26);
      lVar25 = ((long)pvVar32 - 1U >> 6) + 1;
                    /* try { // try from 0058cc8c to 0058cca7 has its CatchHandler @ 0058d4b0 */
      local_130 = (void *)FUN_00860984(lVar25 * 8);
      uStack_128 = 0;
      local_120 = lVar25;
      FUN_00542904(&local_130,pvVar32,1);
      iVar13 = DAT_00880f18;
      iVar12 = DAT_00880eb8;
      iVar11 = DAT_00880e98;
      iVar10 = DAT_00880e88;
      iVar5 = DAT_00880e78;
      lVar25 = *(long *)(*(long *)param_1[3] + 0x20);
      pvVar23 = (void *)0x0;
LAB_0058cd34:
      lVar14 = *(long *)(lVar25 + (long)pvVar23 * 8);
      if (lVar14 != 0) {
        iVar4 = *(int *)(lVar14 + 8);
        if (((iVar4 == iVar11) || (iVar4 == iVar5)) || (iVar4 == iVar10)) {
          uVar18 = (ulong)pvVar23 >> 3 & 0x1ffffffffffffff8;
          *(ulong *)((long)local_130 + uVar18) =
               *(ulong *)((long)local_130 + uVar18) &
               (1L << ((ulong)pvVar23 & 0x3f) ^ 0xffffffffffffffffU);
        }
        else if (iVar4 == iVar12) {
          if (*(long *)(lVar14 + 0x28) != 0) {
            puVar15 = *(ulong **)(lVar14 + 0x20);
            puVar2 = puVar15 + *(long *)(lVar14 + 0x28);
            uVar18 = uStack_c8 - 1;
LAB_0058ce10:
            uVar20 = *puVar15;
            if ((uVar20 != 0) &&
               (*(long *)((long)__s + (long)pvVar23 * 8) =
                     *(long *)((long)__s + (long)pvVar23 * 8) + 1, uStack_c8 != 0)) {
              uVar21 = ((ulong)(uint)((int)uVar20 << 3) + 8 ^ uVar20 >> 0x20) * -0x622015f714c7d297;
              uVar21 = (uVar20 >> 0x20 ^ uVar21 >> 0x2f ^ uVar21) * -0x622015f714c7d297;
              uVar21 = (uVar21 ^ uVar21 >> 0x2f) * -0x622015f714c7d297;
              if ((uStack_c8 & uVar18) == 0) {
                uVar30 = uVar18 & uVar21;
                plVar22 = *(long **)(local_d0 + uVar30 * 8);
              }
              else {
                uVar30 = uVar21;
                if (uStack_c8 <= uVar21) {
                  uVar30 = 0;
                  if (uStack_c8 != 0) {
                    uVar30 = uVar21 / uStack_c8;
                  }
                  uVar30 = uVar21 - uVar30 * uStack_c8;
                }
                plVar22 = *(long **)(local_d0 + uVar30 * 8);
              }
              if ((plVar22 != (long *)0x0) && (plVar22 = (long *)*plVar22, plVar22 != (long *)0x0))
              {
                if ((uStack_c8 & uVar18) == 0) {
                  do {
                    if (plVar22[1] == uVar21) {
                      if (plVar22[2] == uVar20) goto LAB_0058cf04;
                    }
                    else if ((plVar22[1] & uVar18) != uVar30) break;
                    plVar22 = (long *)*plVar22;
                  } while (plVar22 != (long *)0x0);
                }
                else {
                  do {
                    uVar31 = plVar22[1];
                    if (uVar31 == uVar21) {
                      if (plVar22[2] == uVar20) goto LAB_0058cf04;
                    }
                    else {
                      if (uStack_c8 <= uVar31) {
                        uVar6 = 0;
                        if (uStack_c8 != 0) {
                          uVar6 = uVar31 / uStack_c8;
                        }
                        uVar31 = uVar31 - uVar6 * uStack_c8;
                      }
                      if (uVar31 != uVar30) break;
                    }
                    plVar22 = (long *)*plVar22;
                  } while (plVar22 != (long *)0x0);
                }
              }
            }
            goto LAB_0058ce04;
          }
        }
        else if (((iVar4 == iVar13) && (uVar18 = *(ulong *)(lVar14 + 0x20), uVar18 != 0)) &&
                (*(undefined8 *)((long)__s + (long)pvVar23 * 8) = 1, uStack_c8 != 0)) {
          uVar21 = uStack_c8 - 1;
          uVar20 = ((ulong)(uint)((int)uVar18 << 3) + 8 ^ uVar18 >> 0x20) * -0x622015f714c7d297;
          uVar20 = (uVar18 >> 0x20 ^ uVar20 >> 0x2f ^ uVar20) * -0x622015f714c7d297;
          uVar20 = (uVar20 ^ uVar20 >> 0x2f) * -0x622015f714c7d297;
          if ((uStack_c8 & uVar21) == 0) {
            uVar30 = uVar21 & uVar20;
            plVar22 = *(long **)(local_d0 + uVar30 * 8);
          }
          else {
            uVar30 = uVar20;
            if (uStack_c8 <= uVar20) {
              uVar30 = 0;
              if (uStack_c8 != 0) {
                uVar30 = uVar20 / uStack_c8;
              }
              uVar30 = uVar20 - uVar30 * uStack_c8;
            }
            plVar22 = *(long **)(local_d0 + uVar30 * 8);
          }
          if ((plVar22 != (long *)0x0) && (plVar22 = (long *)*plVar22, plVar22 != (long *)0x0)) {
            if ((uStack_c8 & uVar21) == 0) {
              do {
                if (plVar22[1] == uVar20) {
                  if (plVar22[2] == uVar18) goto LAB_0058cfac;
                }
                else if ((plVar22[1] & uVar21) != uVar30) break;
                plVar22 = (long *)*plVar22;
              } while (plVar22 != (long *)0x0);
            }
            else {
              do {
                uVar21 = plVar22[1];
                if (uVar21 == uVar20) {
                  if (plVar22[2] == uVar18) goto LAB_0058cfac;
                }
                else {
                  if (uStack_c8 <= uVar21) {
                    uVar31 = 0;
                    if (uStack_c8 != 0) {
                      uVar31 = uVar21 / uStack_c8;
                    }
                    uVar21 = uVar21 - uVar31 * uStack_c8;
                  }
                  if (uVar21 != uVar30) break;
                }
                plVar22 = (long *)*plVar22;
              } while (plVar22 != (long *)0x0);
            }
          }
        }
      }
      goto LAB_0058cd28;
    }
LAB_0058d440:
    if (*(long *)(__n + 0x28) != local_78) goto LAB_0058d544;
                    /* try { // try from 0058d450 to 0058d457 has its CatchHandler @ 0058d4bc */
    FUN_002f8cb8(&local_118);
    goto LAB_0058d458;
  }
  goto LAB_0058d3e0;
LAB_0058cf04:
  if ((*(byte *)(plVar22 + 5) & 1) == 0) {
    *(long *)((long)__s_00 + (long)pvVar23 * 8) = *(long *)((long)__s_00 + (long)pvVar23 * 8) + 1;
  }
  uVar20 = *(ulong *)((long)unaff_x20 + (long)pvVar23 * 8);
  if (uVar20 <= (ulong)plVar22[4]) {
    uVar20 = plVar22[4];
  }
  *(ulong *)((long)unaff_x20 + (long)pvVar23 * 8) = uVar20;
LAB_0058ce04:
  puVar15 = puVar15 + 1;
  if (puVar15 == puVar2) goto LAB_0058cd28;
  goto LAB_0058ce10;
LAB_0058cfac:
  if ((*(byte *)(plVar22 + 5) & 1) == 0) {
    *(long *)((long)__s_00 + (long)pvVar23 * 8) = *(long *)((long)__s_00 + (long)pvVar23 * 8) + 1;
  }
  uVar18 = *(ulong *)((long)unaff_x20 + (long)pvVar23 * 8);
  if (uVar18 <= (ulong)plVar22[4]) {
    uVar18 = plVar22[4];
  }
  *(ulong *)((long)unaff_x20 + (long)pvVar23 * 8) = uVar18;
LAB_0058cd28:
  pvVar23 = (void *)((long)pvVar23 + 1);
  if (pvVar23 == pvVar32) goto LAB_0058cfd8;
  goto LAB_0058cd34;
LAB_0058d150:
  uVar18 = uVar18 + 1;
  if ((long)unaff_x28 + uVar18 + (1 - (long)pvVar32) == 0) goto LAB_0058d348;
  goto LAB_0058d160;
LAB_0058cfd8:
  local_148 = (void *)0x0;
  local_140 = (void *)0x0;
  local_138 = (void *)0x0;
  unaff_x28 = __s_00;
  if (pvVar32 == (void *)0x1fffffffffffffff) {
LAB_0058d458:
    if (*(long *)(__n + 0x28) == local_78) {
                    /* try { // try from 0058d46c to 0058d473 has its CatchHandler @ 0058d4cc */
      uVar16 = FUN_002f8cb8(&local_148);
      local_140 = unaff_x26;
      free(unaff_x26);
                    /* catch() { ... } // from try @ 0058d290 with catch @ 0058d474 */
      if (local_130 != (void *)0x0) {
        free(local_130);
      }
      if (unaff_x20 != (void *)0x0) {
        free(unaff_x20);
      }
      if (unaff_x28 != (void *)0x0) {
        free(unaff_x28);
      }
      if (local_118 != (void *)0x0) {
        local_110 = local_118;
        free(local_118);
      }
      if (pvStack_e8 != (void *)0x0) {
        local_e0 = pvStack_e8;
        free(pvStack_e8);
      }
      FUN_00588df4(&local_d0);
      if (*(long *)(sVar7 + 0x28) == local_78) {
        FUN_0085cbfc(uVar16);
      }
    }
    goto LAB_0058d544;
  }
  lVar25 = (long)pvVar32 + 1;
LAB_0058d01c:
  local_138 = (void *)0x0;
  local_140 = (void *)0x0;
  local_148 = (void *)0x0;
  __n = lVar25 * 8;
                    /* try { // try from 0058d024 to 0058d02b has its CatchHandler @ 0058d4cc */
  unaff_x26 = (void *)FUN_00860984(__n);
  local_138 = (void *)((long)unaff_x26 + lVar25 * 8);
  local_148 = unaff_x26;
  memset(unaff_x26,0,__n);
  local_140 = (void *)((long)unaff_x26 + __n);
  if (pvVar32 != (void *)0x0) {
    lVar25 = *(long *)((long)unaff_x26 + (long)pvVar32 * 8);
    pvVar23 = pvVar32;
    do {
      pvVar23 = (void *)((long)pvVar23 - 1);
      lVar25 = *(long *)((long)__s + (long)pvVar23 * 8) + lVar25;
      *(long *)((long)unaff_x26 + (long)pvVar23 * 8) = lVar25;
    } while (pvVar23 != (void *)0x0);
    if (pvVar32 != (void *)0x1) {
      unaff_x28 = (void *)0x0;
      do {
        puVar24 = (undefined8 *)param_1[2];
        if ((((char *)*puVar24 != (char *)0x0) &&
            (iVar5 = *(int *)(puVar24 + 1), *(int *)(puVar24 + 1) = iVar5 + -1, iVar5 + -1 == 0)) &&
           (*(undefined4 *)(puVar24 + 1) = 0x100, *(char *)*puVar24 == '\x01')) {
          uVar16 = FUN_0085b1e0(1);
          if (*(long *)(sVar7 + 0x28) != local_78) goto LAB_0058d544;
                    /* try { // try from 0058d430 to 0058d43f has its CatchHandler @ 0058d4a8 */
          FUN_0085b3c8(uVar16,&PTR_PTR_0086f068,0);
          goto LAB_0058d440;
        }
        if ((ulong)(*(long *)param_1[1] + *(long *)*param_1) < 0xab) break;
        lVar25 = *(long *)(*(long *)param_1[3] + 0x20);
        if ((((*(long *)(lVar25 + (long)unaff_x28 * 8) != 0) &&
             ((*(ulong *)((long)local_130 + ((ulong)unaff_x28 >> 6) * 8) >>
               ((ulong)unaff_x28 & 0x3f) & 1) != 0)) &&
            (*(long *)((long)__s + (long)unaff_x28 * 8) != 0)) &&
           (pvVar23 = (void *)((long)unaff_x28 + 1), pvVar23 < pvVar32)) {
          lVar14 = (long)unaff_x28 * 8;
          uVar18 = 0;
          uVar21 = 0;
          uVar20 = 0;
          pvVar17 = unaff_x28;
          pvVar27 = unaff_x28;
LAB_0058d160:
          pvVar27 = (void *)((long)pvVar27 + 1);
          if (*(long *)(lVar25 + lVar14 + uVar18 * 8) == 0) goto LAB_0058d150;
          pvVar3 = (void *)((long)unaff_x28 + uVar18);
          if ((*(ulong *)((long)local_130 + ((ulong)pvVar3 >> 6) * 8) >> ((ulong)pvVar3 & 0x3f) & 1)
              != 0) {
            pvVar19 = *(void **)((long)unaff_x20 + uVar18 * 8 + lVar14);
            if (pvVar17 <= pvVar19) {
              pvVar17 = pvVar19;
            }
            if (pvVar17 < pvVar32) {
              uVar20 = *(long *)((long)__s + uVar18 * 8 + lVar14) + uVar20;
              if (((param_2 & 1) == 0) || ((uVar18 < 0x40 && (uVar20 < 0x21)))) {
                uVar21 = *(long *)((long)__s_00 + uVar18 * 8 + lVar14) + uVar21;
                uVar30 = uVar21;
                if ((param_3 & 1) == 0) {
                  uVar30 = uVar20;
                }
                if (((pvVar3 < pvVar17) || (uVar30 < 2)) ||
                   (*(long *)((long)unaff_x26 + uVar18 * 8 + lVar14 + 8) == 0)) goto LAB_0058d150;
                pvVar17 = (void *)((long)unaff_x28 + uVar18);
                if (!CARRY8((ulong)unaff_x28,uVar18)) {
                  pvVar3 = pvVar23;
                  if (pvVar23 < (void *)((long)unaff_x28 + uVar18 + 1)) {
                    pvVar3 = (void *)((long)unaff_x28 + uVar18 + 1);
                  }
                  uVar18 = (long)pvVar3 - (long)unaff_x28;
                  if (uVar18 < 4) {
                    lVar14 = 0;
                    pvVar23 = unaff_x28;
                    goto LAB_0058d26c;
                  }
                  lVar14 = 0;
                  lVar33 = 0;
                  lVar28 = 0;
                  lVar26 = 0;
                  if (pvVar27 <= pvVar23) {
                    pvVar27 = pvVar23;
                  }
                  pvVar23 = (void *)((long)unaff_x28 + (uVar18 & 0xfffffffffffffffc));
                  plVar22 = (long *)(lVar25 + (long)unaff_x28 * 8 + 0x10);
                  uVar21 = (long)pvVar27 - (long)unaff_x28 & 0xfffffffffffffffc;
                  do {
                    plVar1 = plVar22 + -2;
                    plVar8 = plVar22 + -1;
                    plVar9 = plVar22 + 1;
                    lVar34 = *plVar22;
                    uVar21 = uVar21 - 4;
                    plVar22 = plVar22 + 4;
                    lVar14 = lVar14 + (ulong)(*plVar1 != 0);
                    lVar33 = lVar33 + (ulong)(*plVar8 != 0);
                    lVar28 = lVar28 + (ulong)(lVar34 != 0);
                    lVar26 = lVar26 + (ulong)(*plVar9 != 0);
                  } while (uVar21 != 0);
                  lVar14 = lVar28 + lVar14 + lVar26 + lVar33;
                  if (uVar18 != (uVar18 & 0xfffffffffffffffc)) {
LAB_0058d26c:
                    do {
                      lVar33 = (long)pvVar23 * 8;
                      pvVar23 = (void *)((long)pvVar23 + 1);
                      if (*(long *)(lVar25 + lVar33) != 0) {
                        lVar14 = lVar14 + 1;
                      }
                    } while (pvVar23 <= pvVar17);
                  }
                  if (lVar14 != 0) {
                    /* try { // try from 0058d290 to 0058d293 has its CatchHandler @ 0058d474 */
                    local_168 = FUN_0043849c(param_1[5],lVar14 << 3);
                    lVar28 = 0;
                    lVar25 = 0;
                    lVar26 = *(long *)(*(long *)param_1[3] + 0x20);
                    lVar33 = 0;
                    pvVar23 = unaff_x28;
                    do {
                      lVar29 = *(long *)(lVar26 + (long)pvVar23 * 8);
                      lVar34 = lVar33;
                      if (lVar29 != 0) {
                        *(long *)(local_168 + lVar25 * 8) = lVar29;
                        lVar25 = lVar25 + 1;
                        lVar34 = lVar29;
                        if (lVar33 != 0) {
                          lVar34 = lVar33;
                        }
                        *(undefined8 *)(lVar26 + (long)pvVar23 * 8) = 0;
                        lVar28 = lVar29;
                      }
                      pvVar23 = (void *)((long)pvVar23 + 1);
                      lVar33 = lVar34;
                    } while (pvVar23 <= pvVar17);
                    local_158 = *(undefined8 *)(lVar34 + 0xc);
                    uStack_150 = *(undefined8 *)(lVar28 + 0x14);
                    lStack_160 = lVar14;
                    /* try { // try from 0058d2f8 to 0058d317 has its CatchHandler @ 0058d47c */
                    uVar16 = FUN_0043849c(param_1[5],0x38);
                    FUN_00439488(uVar16,&local_158,&local_168,1);
                    lVar25 = *(long *)(*(long *)param_1[3] + 0x20);
                    *(long *)param_1[1] = *(long *)param_1[1] - uVar20;
                    *(undefined8 *)(lVar25 + (long)unaff_x28 * 8) = uVar16;
                    unaff_x28 = pvVar17;
                  }
                }
              }
            }
          }
        }
LAB_0058d348:
        pvVar23 = (void *)((long)unaff_x28 + 2);
        unaff_x28 = (void *)((long)unaff_x28 + 1);
      } while (pvVar23 < pvVar32);
    }
  }
  local_140 = unaff_x26;
  free(unaff_x26);
  if (local_130 != (void *)0x0) {
    free(local_130);
  }
  if (unaff_x20 != (void *)0x0) {
    free(unaff_x20);
  }
  if (__s_00 != (void *)0x0) {
    free(__s_00);
  }
  if (__s != (void *)0x0) {
    local_110 = __s;
    free(__s);
  }
  if (pvStack_e8 != (void *)0x0) {
    local_e0 = pvStack_e8;
    free(pvStack_e8);
  }
  FUN_00588df4(&local_d0);
LAB_0058d3e0:
  if (*(long *)(sVar7 + 0x28) == local_78) {
    return;
  }
LAB_0058d544:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

