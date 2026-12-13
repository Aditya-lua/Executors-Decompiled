// function: FUN_007f415c
// address: 0x7f415c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8
FUN_007f415c(undefined8 *param_1,long param_2,undefined8 param_3,ulong param_4,undefined8 param_5)

{
  undefined8 *puVar1;
  long *plVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  void *pvVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  undefined8 *puVar14;
  void *pvVar15;
  long *plVar16;
  uint uVar17;
  undefined8 uVar18;
  long *plVar19;
  ulong uVar20;
  int iVar21;
  int iVar22;
  size_t sVar23;
  long *plVar24;
  long *__dest;
  long *plVar25;
  long local_1e0;
  long local_1d8;
  char local_1cc [4];
  char local_1c8 [48];
  byte local_198;
  void *local_188;
  long *local_180;
  long *local_178;
  long *local_170;
  long *local_168;
  undefined1 **ppuStack_160;
  undefined1 *local_158;
  void **ppvStack_150;
  undefined1 *local_148;
  long *plStack_140;
  undefined8 *local_138;
  void **ppvStack_130;
  undefined1 *local_128;
  undefined8 *puStack_120;
  undefined1 local_118 [4];
  undefined1 local_114 [4];
  long local_110;
  undefined8 local_108;
  long local_100;
  void *local_f8;
  long local_f0;
  undefined8 *local_e8;
  long local_e0;
  void *local_d0;
  undefined8 uStack_c8;
  long *local_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  void *local_a0;
  undefined8 uStack_98;
  undefined8 *local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  long local_70;
  
  plVar2 = (long *)tpidr_el0;
  uVar18 = 0;
  local_70 = plVar2[5];
  local_108 = param_5;
  local_100 = param_2;
  if ((param_2 != 0) && (param_4 < 0x181)) {
    uVar20 = *(ulong *)(param_2 + 0x28);
    local_110 = 0;
    lVar5 = uVar20 << 3;
    if (uVar20 != 0) {
      lVar8 = 0;
      plVar10 = *(long **)(param_2 + 0x20);
      do {
        lVar11 = *plVar10;
        if (lVar11 != 0) {
          if (*(int *)(lVar11 + 8) == DAT_00880eb8) {
            lVar11 = *(long *)(lVar11 + 0x28);
          }
          else {
            if (*(int *)(lVar11 + 8) != DAT_00880f18) goto LAB_007f41f0;
            lVar11 = 1;
          }
          lVar8 = lVar8 + lVar11;
          local_110 = lVar8;
        }
LAB_007f41f0:
        lVar5 = lVar5 + -8;
        plVar10 = plVar10 + 1;
      } while (lVar5 != 0);
    }
    plStack_140 = &local_100;
    local_80 = 0x3f800000;
    local_148 = local_114;
    puStack_120 = &local_108;
    local_158 = local_118;
    ppvStack_150 = &local_a0;
    local_168 = &local_110;
    ppuStack_160 = &local_148;
    local_114[0] = 0;
    local_118[0] = 0;
    uStack_98 = 0;
    local_a0 = (void *)0x0;
    uStack_88 = 0;
    local_90 = (undefined8 *)0x0;
    local_180 = (long *)0x0;
    local_178 = (long *)0x0;
    local_170 = (long *)0x0;
    local_138 = param_1;
    ppvStack_130 = ppvStack_150;
    local_128 = local_158;
    if (uVar20 == 0) {
      uVar18 = 0;
    }
    else {
      plVar10 = plVar2;
      if (uVar20 >> 0x3d != 0) {
LAB_007f4dd0:
        if (plVar10[5] == local_70) {
                    /* try { // try from 007f4de0 to 007f4de7 has its CatchHandler @ 007f4f0c */
          FUN_0045c5bc(&local_180);
LAB_007f4de8:
          if (plVar2[5] == local_70) {
                    /* try { // try from 007f4dfc to 007f4e1b has its CatchHandler @ 007f4ea0 */
            FUN_00266a44();
LAB_007f4e00:
            if (plVar2[5] == local_70) {
              FUN_0045c5bc(&local_180);
LAB_007f4e1c:
              if (plVar2[5] == local_70) {
                    /* try { // try from 007f4e30 to 007f4e4f has its CatchHandler @ 007f4e9c */
                FUN_00266a44();
LAB_007f4e34:
                if (plVar2[5] == local_70) {
                  FUN_0045c5bc(&local_180);
LAB_007f4e50:
                  if (plVar2[5] == local_70) {
                    /* try { // try from 007f4e64 to 007f4e83 has its CatchHandler @ 007f4e90 */
                    FUN_00266a44();
LAB_007f4e68:
                    if (plVar2[5] == local_70) {
                      uVar18 = FUN_0045c5bc(&local_180);
                    /* catch() { ... } // from try @ 007f4b88 with catch @ 007f4e84 */
                    /* catch() { ... } // from try @ 007f4678 with catch @ 007f4eac
                       catch() { ... } // from try @ 007f4958 with catch @ 007f4eac */
                      if ((local_198 & 1) != 0) {
                        free(local_188);
                      }
                      FUN_007f4f8c(&local_f8);
                      FUN_005907d8(&local_d0);
                      if (local_180 != (long *)0x0) {
                        local_178 = local_180;
                        free(local_180);
                      }
                      FUN_007fe750(&local_a0);
                      if (plVar2[5] == local_70) {
                        FUN_0085cbfc(uVar18);
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_007f4f88;
      }
                    /* try { // try from 007f4280 to 007f4283 has its CatchHandler @ 007f4f0c */
      local_180 = (long *)FUN_00860984();
      local_170 = local_180 + uVar20;
      uVar17 = 0;
      uVar20 = 0;
      local_178 = local_180;
      do {
        if ((((char *)param_1[1] != (char *)0x0) &&
            (iVar21 = *(int *)(param_1 + 2), *(int *)(param_1 + 2) = iVar21 + -1, iVar21 + -1 == 0))
           && (*(undefined4 *)(param_1 + 2) = 0x100, *(char *)param_1[1] == '\x01')) {
          uVar18 = FUN_0085b1e0(1);
          if (plVar2[5] != local_70) goto LAB_007f4f88;
                    /* try { // try from 007f4d58 to 007f4d67 has its CatchHandler @ 007f4f38 */
          FUN_0085b3c8(uVar18,&PTR_PTR_0086f068,0);
LAB_007f4d68:
          if (plVar2[5] != local_70) goto LAB_007f4f88;
                    /* try { // try from 007f4d7c to 007f4d9b has its CatchHandler @ 007f4f44 */
          FUN_00266a44();
LAB_007f4d80:
          if (plVar2[5] != local_70) goto LAB_007f4f88;
          FUN_0045c5bc(&local_180);
LAB_007f4d9c:
          if (plVar2[5] != local_70) goto LAB_007f4f88;
                    /* try { // try from 007f4db0 to 007f4dcf has its CatchHandler @ 007f4f10 */
          FUN_00266a44();
LAB_007f4db4:
          if (plVar2[5] != local_70) goto LAB_007f4f88;
          FUN_0045c5bc(&local_180);
          goto LAB_007f4dd0;
        }
        plVar19 = *(long **)(*(long *)(param_2 + 0x20) + uVar20 * 8);
        if (plVar19 != (long *)0x0) {
          iVar21 = (int)plVar19[1];
          if (iVar21 == DAT_00880e48) {
                    /* try { // try from 007f4318 to 007f4333 has its CatchHandler @ 007f4f40 */
            uVar4 = FUN_007f963c(param_1,plVar19 + 4,param_3,1,param_4 + 1,1);
                    /* try { // try from 007f433c to 007f434b has its CatchHandler @ 007f4f3c */
            FUN_007fa39c(local_1c8,plVar19[4],param_3,param_4 + 1);
            uVar17 = uVar4 | uVar17;
                    /* try { // try from 007f435c to 007f4367 has its CatchHandler @ 007f4f18 */
            if ((local_1c8[0] == '\0') ||
               (uVar6 = FUN_007fb408(plVar19[4],param_3,param_4 + 1), (uVar6 & 1) == 0)) {
              iVar22 = 0;
              iVar21 = 0;
              bVar3 = true;
            }
            else {
              *(undefined1 *)((long)param_1 + 0x29) = 1;
              lVar5 = 0x28;
              if (local_1c8[0] != '\x01') {
                lVar5 = 0x30;
              }
              lVar5 = *(long *)((long)plVar19 + lVar5);
              if (lVar5 != 0) {
                if (*(int *)(lVar5 + 8) == DAT_00880e38) {
                    /* try { // try from 007f43a8 to 007f43bf has its CatchHandler @ 007f4ed4 */
                  FUN_007f415c(param_1,lVar5,param_3,param_4 + 1,0);
                  if (*(long *)(lVar5 + 0x28) != 0) {
                    local_d0 = (void *)0x0;
                    /* try { // try from 007f43cc to 007f43df has its CatchHandler @ 007f4e98 */
                    uVar6 = FUN_007fb8c0(&local_168,uVar20,lVar5,&local_d0);
                    plVar16 = local_180;
                    if ((uVar6 & 1) == 0) {
                      if (local_178 < local_170) goto LAB_007f4a64;
                      sVar23 = (long)local_178 - (long)local_180;
                      lVar8 = (long)sVar23 >> 3;
                      uVar6 = lVar8 + 1;
                      if (uVar6 >> 0x3d == 0) {
                        uVar9 = (long)local_170 - (long)local_180 >> 2;
                        if (uVar9 <= uVar6) {
                          uVar9 = uVar6;
                        }
                        if (0x7ffffffffffffff7 < (ulong)((long)local_170 - (long)local_180)) {
                          uVar9 = 0x1fffffffffffffff;
                        }
                        if (uVar9 >> 0x3d == 0) {
                    /* try { // try from 007f4b10 to 007f4b13 has its CatchHandler @ 007f4e8c */
                          lVar11 = FUN_00860984(uVar9 << 3);
                          goto LAB_007f4b14;
                        }
                        goto LAB_007f4e50;
                      }
                      goto LAB_007f4e68;
                    }
                    if (*(long *)(lVar5 + 0x28) != 0) {
                      plVar16 = *(long **)(lVar5 + 0x20);
                      plVar10 = (long *)(*(long *)(lVar5 + 0x28) << 3);
                      do {
                        plVar13 = local_180;
                        lVar8 = *plVar16;
                        if (lVar8 != 0) {
                          if (local_178 < local_170) {
                            plVar12 = local_178 + 1;
                            *local_178 = lVar8;
                          }
                          else {
                            sVar23 = (long)local_178 - (long)local_180;
                            uVar6 = ((long)sVar23 >> 3) + 1;
                            if (uVar6 >> 0x3d != 0) goto LAB_007f4db4;
                            uVar9 = (long)local_170 - (long)local_180 >> 2;
                            if (uVar9 <= uVar6) {
                              uVar9 = uVar6;
                            }
                            if (0x7ffffffffffffff7 < (ulong)((long)local_170 - (long)local_180)) {
                              uVar9 = 0x1fffffffffffffff;
                            }
                            if (uVar9 >> 0x3d != 0) goto LAB_007f4d9c;
                    /* try { // try from 007f45dc to 007f45df has its CatchHandler @ 007f4ecc */
                            lVar11 = FUN_00860984(uVar9 << 3);
                            plVar25 = (long *)(lVar11 + sVar23);
                            plVar24 = (long *)(lVar11 + uVar9 * 8);
                            __dest = plVar25 + -((long)sVar23 >> 3);
                            plVar12 = plVar25 + 1;
                            *plVar25 = lVar8;
                            memcpy(__dest,plVar13,sVar23);
                            local_180 = __dest;
                            local_170 = plVar24;
                            if (plVar13 != (long *)0x0) {
                              local_178 = plVar12;
                              free(plVar13);
                            }
                          }
                          local_178 = plVar12;
                        }
                        plVar10 = plVar10 + -1;
                        plVar16 = plVar16 + 1;
                      } while (plVar10 != (long *)0x0);
                    }
                    local_110 = local_110 + (long)local_d0;
                  }
                  uVar6 = FUN_007fbce8(lVar5,0);
                }
                else {
                    /* try { // try from 007f48e8 to 007f494f has its CatchHandler @ 007f4ed4 */
                  FUN_007fbe00(param_1,lVar5,param_3,param_4 + 1);
                  plVar16 = local_180;
                  if (local_178 < local_170) {
LAB_007f4a64:
                    *local_178 = lVar5;
                    local_178 = local_178 + 1;
                    uVar6 = FUN_007fbce8(lVar5,0);
                  }
                  else {
                    sVar23 = (long)local_178 - (long)local_180;
                    lVar8 = (long)sVar23 >> 3;
                    uVar6 = lVar8 + 1;
                    if (uVar6 >> 0x3d != 0) goto LAB_007f4e00;
                    uVar9 = (long)local_170 - (long)local_180 >> 2;
                    if (uVar9 <= uVar6) {
                      uVar9 = uVar6;
                    }
                    if (0x7ffffffffffffff7 < (ulong)((long)local_170 - (long)local_180)) {
                      uVar9 = 0x1fffffffffffffff;
                    }
                    if (uVar9 >> 0x3d != 0) goto LAB_007f4de8;
                    lVar11 = FUN_00860984(uVar9 << 3);
LAB_007f4b14:
                    plVar13 = (long *)(lVar11 + sVar23);
                    plVar10 = (long *)(lVar11 + uVar9 * 8);
                    plVar12 = plVar13 + -lVar8;
                    *plVar13 = lVar5;
                    memcpy(plVar12,plVar16,sVar23);
                    local_180 = plVar12;
                    local_170 = plVar10;
                    if (plVar16 != (long *)0x0) {
                      local_178 = plVar13 + 1;
                      free(plVar16);
                    }
                    local_178 = plVar13 + 1;
                    uVar6 = FUN_007fbce8(lVar5,0);
                  }
                }
                if ((uVar6 & 1) != 0) {
                  bVar3 = false;
                  iVar22 = 4;
                  iVar21 = 4;
                  uVar17 = 1;
                  goto joined_r0x007f4470;
                }
              }
              bVar3 = false;
              iVar22 = 6;
              iVar21 = 6;
              uVar17 = 1;
            }
joined_r0x007f4470:
            if ((local_198 & 1) != 0) {
              free(local_188);
              iVar21 = iVar22;
            }
            if (bVar3) {
LAB_007f4714:
                    /* try { // try from 007f4714 to 007f4727 has its CatchHandler @ 007f4f48 */
              uVar4 = FUN_007fbe00(param_1,plVar19,param_3,param_4 + 1);
              if ((int)plVar19[1] == DAT_00880e48) {
                if (plVar19[5] == 0) {
                  bVar3 = true;
                  lVar5 = plVar19[6];
                }
                else {
                  bVar3 = *(long *)(plVar19[5] + 0x28) == 0;
                  lVar5 = plVar19[6];
                }
                if (lVar5 != 0) {
                  if (*(int *)(lVar5 + 8) != DAT_00880e38) goto LAB_007f480c;
                  bVar3 = (bool)(bVar3 & *(long *)(lVar5 + 0x28) == 0);
                }
                    /* try { // try from 007f47ec to 007f47f7 has its CatchHandler @ 007f4ed0 */
                if ((bVar3) &&
                   (uVar6 = FUN_007fb408(plVar19[4],param_3,param_4 + 1), (uVar6 & 1) != 0)) {
                  uVar17 = 1;
                  *(undefined1 *)((long)param_1 + 0x29) = 1;
                  goto LAB_007f42b0;
                }
              }
LAB_007f480c:
              plVar16 = local_180;
              if (local_178 < local_170) {
                plVar12 = local_178 + 1;
                *local_178 = (long)plVar19;
                local_178 = plVar12;
                uVar6 = FUN_007fbce8(plVar19,0);
              }
              else {
                sVar23 = (long)local_178 - (long)local_180;
                uVar6 = ((long)sVar23 >> 3) + 1;
                if (uVar6 >> 0x3d != 0) goto LAB_007f4d80;
                uVar9 = (long)local_170 - (long)local_180 >> 2;
                if (uVar9 <= uVar6) {
                  uVar9 = uVar6;
                }
                if (0x7ffffffffffffff7 < (ulong)((long)local_170 - (long)local_180)) {
                  uVar9 = 0x1fffffffffffffff;
                }
                plVar10 = plVar19;
                if (uVar9 >> 0x3d != 0) goto LAB_007f4d68;
                    /* try { // try from 007f4880 to 007f4883 has its CatchHandler @ 007f4f48 */
                lVar5 = FUN_00860984(uVar9 << 3);
                puVar1 = (undefined8 *)(lVar5 + sVar23);
                plVar13 = (long *)(lVar5 + uVar9 * 8);
                plVar25 = puVar1 + -((long)sVar23 >> 3);
                plVar12 = puVar1 + 1;
                *puVar1 = plVar19;
                memcpy(plVar25,plVar16,sVar23);
                local_180 = plVar25;
                local_170 = plVar13;
                if (plVar16 != (long *)0x0) {
                  local_178 = plVar12;
                  free(plVar16);
                }
                local_178 = plVar12;
                uVar6 = FUN_007fbce8(plVar19,0);
              }
              if ((uVar6 & 1) == 0) {
                uVar17 = uVar4 | uVar17;
                goto LAB_007f42b0;
              }
              uVar6 = *(ulong *)(local_100 + 0x28);
              if (uVar6 <= uVar20 + 1) {
                if (((uVar4 | uVar17) & 1) != 0) goto LAB_007f4bfc;
                goto LAB_007f4c28;
              }
              *(undefined1 *)((long)param_1 + 0x29) = 1;
              goto LAB_007f4bfc;
            }
          }
          else {
            if (iVar21 == DAT_00880e58) {
                    /* try { // try from 007f4414 to 007f4423 has its CatchHandler @ 007f4f14 */
              FUN_007fa39c(local_1c8,plVar19[4],param_3,param_4 + 1);
              if (local_1c8[0] == '\x02') {
                    /* try { // try from 007f4434 to 007f443f has its CatchHandler @ 007f4ed8 */
                uVar6 = FUN_007fb408(plVar19[4],param_3,param_4 + 1);
                bVar3 = true;
                if ((uVar6 & 1) == 0) {
                  iVar22 = 0;
                  iVar21 = 0;
                }
                else {
                  *(undefined1 *)((long)param_1 + 0x29) = 1;
                  iVar22 = 6;
                  iVar21 = 6;
                  uVar17 = 1;
                  bVar3 = false;
                }
              }
              else {
                iVar22 = 0;
                iVar21 = 0;
                bVar3 = true;
              }
              if ((local_198 & 1) != 0) {
                free(local_188);
                iVar21 = iVar22;
              }
            }
            else {
              if (iVar21 != DAT_00880e68) goto LAB_007f4714;
              local_b0 = 0x3f800000;
              local_1cc[0] = '\0';
              uStack_c8 = 0;
              local_d0 = (void *)0x0;
              uStack_b8 = 0;
              local_c0 = (long *)0x0;
                    /* try { // try from 007f44b8 to 007f44c7 has its CatchHandler @ 007f4efc */
              FUN_007fdd40(plVar19[5],&local_d0,local_1cc,param_4 + 1);
                    /* try { // try from 007f44c8 to 007f44d3 has its CatchHandler @ 007f4ef8 */
              FUN_007fe12c(&local_f8,param_3);
              plVar16 = local_c0;
              if (local_1cc[0] == '\x01') {
                puVar1 = local_e8;
                if (local_e0 != 0) {
                  while (puVar1 != (void *)0x0) {
                    pvVar7 = (void *)*puVar1;
                    if ((*(byte *)(puVar1 + 9) & 1) != 0) {
                      free((void *)puVar1[0xb]);
                    }
                    free(puVar1);
                    puVar1 = pvVar7;
                  }
                  local_e8 = (undefined8 *)0x0;
                  if (local_f0 != 0) {
                    memset(local_f8,0,local_f0 << 3);
                  }
                  local_e0 = 0;
                }
              }
              else {
                for (; plVar16 != (long *)0x0; plVar16 = (long *)*plVar16) {
                  FUN_007fe510(&local_f8,plVar16[2]);
                }
              }
                    /* try { // try from 007f4654 to 007f4663 has its CatchHandler @ 007f4ee8 */
              FUN_007fa39c(local_1c8,plVar19[4],&local_f8,param_4 + 1);
                    /* try { // try from 007f4678 to 007f4683 has its CatchHandler @ 007f4eac */
              if ((local_1c8[0] == '\x01') &&
                 (uVar6 = FUN_007fb408(plVar19[4],&local_f8,param_4 + 1), (uVar6 & 1) != 0)) {
                lVar5 = plVar19[5];
                uVar6 = FUN_007fe614(lVar5,param_4 + 1);
                if ((uVar6 & 1) != 0) goto LAB_007f469c;
                    /* try { // try from 007f4958 to 007f496b has its CatchHandler @ 007f4eac */
                FUN_007f415c(param_1,lVar5,param_3,param_4 + 1,plVar19[4]);
                lVar5 = plVar19[5];
                if (lVar5 == 0) {
                  *(undefined1 *)((long)param_1 + 0x29) = 1;
LAB_007f4bd8:
                  iVar21 = 6;
                }
                else {
                  if (*(long *)(lVar5 + 0x28) == 0) {
                    *(undefined1 *)((long)param_1 + 0x29) = 1;
                  }
                  else {
                    local_1d8 = 0;
                    /* try { // try from 007f4980 to 007f498f has its CatchHandler @ 007f4e88 */
                    uVar6 = FUN_007fb8c0(&local_168,uVar20,lVar5,&local_1d8);
                    if ((uVar6 & 1) == 0) {
                      local_1e0 = plVar19[5];
                    /* try { // try from 007f4b88 to 007f4b93 has its CatchHandler @ 007f4e84 */
                      FUN_007fbc00(&local_180,&local_1e0);
                    }
                    else {
                      lVar5 = *(long *)(plVar19[5] + 0x28);
                      if (lVar5 != 0) {
                        plVar16 = *(long **)(plVar19[5] + 0x20);
                        lVar5 = lVar5 << 3;
                        do {
                          plVar10 = local_180;
                          lVar8 = *plVar16;
                          if (lVar8 != 0) {
                            if (local_178 < local_170) {
                              plVar13 = local_178 + 1;
                              *local_178 = lVar8;
                            }
                            else {
                              sVar23 = (long)local_178 - (long)local_180;
                              uVar6 = ((long)sVar23 >> 3) + 1;
                              if (uVar6 >> 0x3d != 0) goto LAB_007f4e34;
                              uVar9 = (long)local_170 - (long)local_180 >> 2;
                              if (uVar9 <= uVar6) {
                                uVar9 = uVar6;
                              }
                              if (0x7ffffffffffffff7 < (ulong)((long)local_170 - (long)local_180)) {
                                uVar9 = 0x1fffffffffffffff;
                              }
                              if (uVar9 >> 0x3d != 0) goto LAB_007f4e1c;
                    /* try { // try from 007f4a18 to 007f4a1b has its CatchHandler @ 007f4e94 */
                              lVar11 = FUN_00860984(uVar9 << 3);
                              plVar12 = (long *)(lVar11 + sVar23);
                              plVar25 = (long *)(lVar11 + uVar9 * 8);
                              plVar24 = plVar12 + -((long)sVar23 >> 3);
                              plVar13 = plVar12 + 1;
                              *plVar12 = lVar8;
                              memcpy(plVar24,plVar10,sVar23);
                              local_180 = plVar24;
                              local_170 = plVar25;
                              if (plVar10 != (long *)0x0) {
                                local_178 = plVar13;
                                free(plVar10);
                              }
                            }
                            local_178 = plVar13;
                          }
                          lVar5 = lVar5 + -8;
                          plVar16 = plVar16 + 1;
                          plVar10 = (long *)0x0;
                        } while (lVar5 != 0);
                      }
                      local_110 = local_110 + local_1d8;
                    }
                    lVar5 = plVar19[5];
                    *(undefined1 *)((long)param_1 + 0x29) = 1;
                    if (lVar5 == 0) goto LAB_007f4bd8;
                  }
                  uVar6 = FUN_007fbce8(lVar5,0);
                  if ((uVar6 & 1) == 0) goto LAB_007f4bd8;
                  iVar21 = 4;
                }
                bVar3 = false;
                uVar17 = 1;
              }
              else {
LAB_007f469c:
                iVar21 = 0;
                bVar3 = true;
              }
              pvVar7 = local_f8;
              puVar1 = local_e8;
              if ((local_198 & 1) != 0) {
                free(local_188);
                pvVar7 = local_f8;
                puVar1 = local_e8;
              }
              while (puVar1 != (undefined8 *)0x0) {
                puVar14 = (undefined8 *)*puVar1;
                local_f8 = pvVar7;
                if ((*(byte *)(puVar1 + 9) & 1) != 0) {
                  free((void *)puVar1[0xb]);
                }
                free(puVar1);
                pvVar7 = local_f8;
                puVar1 = puVar14;
              }
              local_f8 = (void *)0x0;
              pvVar15 = local_d0;
              plVar16 = local_c0;
              if (pvVar7 != (void *)0x0) {
                free(pvVar7);
                pvVar15 = local_d0;
                plVar16 = local_c0;
              }
              while (plVar16 != (long *)0x0) {
                plVar13 = (long *)*plVar16;
                local_d0 = pvVar15;
                free(plVar16);
                pvVar15 = local_d0;
                plVar16 = plVar13;
              }
              local_d0 = (void *)0x0;
              if (pvVar15 != (void *)0x0) {
                free(pvVar15);
              }
            }
            if (bVar3) goto LAB_007f4714;
          }
          if (iVar21 != 6) break;
        }
LAB_007f42b0:
        uVar20 = uVar20 + 1;
        param_2 = local_100;
      } while (uVar20 < *(ulong *)(local_100 + 0x28));
      plVar12 = local_178;
      if ((uVar17 & 1) == 0) {
        uVar6 = *(ulong *)(local_100 + 0x28);
LAB_007f4c28:
        uVar18 = 0;
        if (uVar6 == (long)plVar12 - (long)local_180 >> 3) goto LAB_007f4c94;
      }
      else {
LAB_007f4bfc:
        uVar18 = 1;
      }
      if (local_180 == plVar12) {
        *(undefined8 *)(local_100 + 0x20) = 0;
        *(undefined8 *)(local_100 + 0x28) = 0;
      }
      else {
                    /* try { // try from 007f4c54 to 007f4c5b has its CatchHandler @ 007f4ea4 */
        pvVar7 = (void *)FUN_0043849c(*param_1,(long)plVar12 - (long)local_180);
        memcpy(pvVar7,local_180,(long)local_178 - (long)local_180);
        *(void **)(local_100 + 0x20) = pvVar7;
        *(long *)(local_100 + 0x28) = (long)local_178 - (long)local_180 >> 3;
      }
      *(undefined1 *)((long)param_1 + 0x29) = 1;
    }
LAB_007f4c94:
    pvVar7 = local_a0;
    puVar1 = local_90;
    if (local_180 != (long *)0x0) {
      local_178 = local_180;
      free(local_180);
      pvVar7 = local_a0;
      puVar1 = local_90;
    }
    while (puVar1 != (void *)0x0) {
      pvVar15 = (void *)*puVar1;
      local_a0 = pvVar7;
      free(puVar1);
      pvVar7 = local_a0;
      puVar1 = pvVar15;
    }
    local_a0 = (void *)0x0;
    if (pvVar7 != (void *)0x0) {
      free(pvVar7);
    }
  }
  if (plVar2[5] == local_70) {
    return uVar18;
  }
LAB_007f4f88:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

