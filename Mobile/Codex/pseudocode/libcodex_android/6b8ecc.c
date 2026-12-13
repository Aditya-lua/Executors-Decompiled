// function: FUN_006b8ecc
// address: 0x6b8ecc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_006b8ecc(long *param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  void *pvVar4;
  long **pplVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  ulong uVar11;
  long **__ptr;
  bool bVar12;
  ulong uVar13;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  undefined8 *puVar17;
  long **pplVar18;
  long *plVar19;
  uint uVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  byte *pbVar26;
  undefined8 uVar27;
  uint uVar28;
  size_t sVar29;
  ulong local_100;
  uint local_f4;
  ulong local_c8;
  undefined1 local_bc [3];
  undefined1 uStack_b9;
  undefined1 *local_b8;
  void *local_b0;
  long *plStack_a8;
  long *local_a0;
  long local_98;
  undefined4 local_90;
  undefined8 local_88;
  byte *local_80;
  byte *local_78;
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  lVar21 = *param_2;
  if (param_2[1] != lVar21) {
    lVar24 = *param_1;
    uVar13 = 0;
    do {
      lVar21 = *(long *)(lVar21 + uVar13 * 8);
      if ((*(int *)(lVar21 + 8) == 0x57 || *(int *)(lVar21 + 8) == 0x15) &&
         (uVar1 = *(uint *)(lVar21 + 0xc), (uVar1 & 0xfe0000) != 0)) {
        uVar20 = uVar1 >> 8 & 0xff;
        uVar1 = uVar20 + (uVar1 >> 0x10 & 0xff);
        if (0x100 < uVar1) {
LAB_006b9c34:
          uVar8 = 0;
          goto LAB_006b9c40;
        }
        uVar25 = uVar13;
        do {
          if (uVar25 == 0) goto LAB_006b9448;
          local_100 = uVar25 - 1;
          uVar8 = FUN_005fbab8(lVar24,*(undefined8 *)(*param_2 + uVar25 * 8 + -8),
                               *(uint *)(lVar21 + 0xc) >> 8);
          uVar25 = local_100;
        } while ((uVar8 & 1) == 0);
        if ((int)(uint)local_100 < 0) {
LAB_006b9448:
          uVar25 = FUN_006b8a90(param_1[1],
                                *(long *)param_1[2] +
                                ((ulong)(*(uint *)(lVar21 + 0xc) >> 8) & 0xff) * 0xe8,
                                *(uint *)(lVar21 + 0xc) >> 8);
          if ((uVar25 & 1) == 0) goto LAB_006b9c34;
          uVar20 = uVar20 + 1;
          local_f4 = 0;
          local_100 = 0xffffffff;
          local_c8 = 0xffffffff;
        }
        else {
          local_c8 = local_100 & 0x7fffffff;
          lVar23 = *(long *)(*param_2 + local_c8 * 8);
          iVar6 = *(int *)(lVar23 + 8);
          local_f4 = (uint)(iVar6 == 0x14);
          if (iVar6 == 0x55) {
            local_f4 = 1;
LAB_006b8fe0:
            if (((*(uint *)(lVar21 + 0xc) ^ 0xffffffff) & 0xff00) == 0) goto LAB_006b9c34;
          }
          else if (iVar6 == 0x14) goto LAB_006b8fe0;
          uVar20 = uVar20 + local_f4 + 1;
          if ((iVar6 == 0x14) || (iVar6 == 0x55)) {
            if (local_c8 + 1 == uVar13) {
              do {
                uVar25 = local_c8;
                if (uVar25 == 0) goto LAB_006b9b20;
                local_c8 = uVar25 - 1;
                uVar8 = FUN_005fbab8(lVar24,*(undefined8 *)(*param_2 + uVar25 * 8 + -8),
                                     *(undefined2 *)(lVar23 + 0xe));
              } while ((uVar8 & 1) == 0);
              if ((long)uVar25 < 1) {
LAB_006b9b20:
                uVar25 = FUN_006b8a90(param_1[1],
                                      *(long *)param_1[2] +
                                      ((ulong)(*(uint *)(lVar23 + 0xc) >> 0x10) & 0xff) * 0xe8,
                                      *(uint *)(lVar23 + 0xc) >> 0x10);
                if ((uVar25 & 1) != 0) {
                  local_c8 = 0xffffffff;
                  goto joined_r0x006b9b60;
                }
              }
              else {
                uVar28 = *(uint *)(lVar23 + 0x10) & 0xffff;
                if (*(int *)(lVar23 + 8) != 0x55) {
                  uVar28 = *(uint *)(lVar23 + 0x10);
                }
                pbVar9 = (byte *)FUN_005cac44(lVar24,uVar28);
                uVar8 = *(ulong *)(pbVar9 + 8);
                pbVar10 = *(byte **)(pbVar9 + 0x10);
                if ((*pbVar9 & 1) == 0) {
                  pbVar10 = pbVar9 + 1;
                  uVar8 = (ulong)(*pbVar9 >> 1);
                }
                uVar8 = FUN_007e2490(pbVar10,uVar8);
                if ((uVar8 & 1) != 0) {
                  if ((uint)uVar25 < (uint)local_100) {
                    uVar25 = uVar25 & 0xffffffff;
                    do {
                      uVar27 = *(undefined8 *)(*param_2 + uVar25 * 8);
                      uVar8 = FUN_005fbab8(lVar24,uVar27,*(undefined2 *)(lVar23 + 0xe));
                      if ((((uVar8 & 1) != 0) ||
                          (uVar8 = FUN_005fbab8(lVar24,uVar27,*(uint *)(lVar21 + 0xc) >> 8),
                          (uVar8 & 1) != 0)) ||
                         (uVar8 = FUN_005fbab8(lVar24,uVar27,*(byte *)(lVar21 + 0xd) + 1),
                         (uVar8 & 1) != 0)) goto LAB_006b9c34;
                      uVar25 = uVar25 + 1;
                    } while ((local_100 & 0x7fffffff) != uVar25);
                  }
                  local_88 = (byte *)CONCAT44(1,(undefined4)local_88);
                  local_88 = (byte *)CONCAT71(local_88._1_7_,(char)*(undefined2 *)(lVar23 + 0xe));
                  local_90 = 0x3f800000;
                  plStack_a8 = (long *)0x0;
                  local_b0 = (void *)0x0;
                  local_98 = 0;
                  local_a0 = (long *)0x0;
                    /* try { // try from 006b9130 to 006b913f has its CatchHandler @ 006b9cac */
                  FUN_005f8580(&local_b0,&local_88,&local_88);
                  uVar25 = local_c8 & 0xffffffff;
                  do {
                    uVar27 = *(undefined8 *)(*param_2 + uVar25 * 8);
                    local_80 = (byte *)0x0;
                    local_78 = (byte *)0x0;
                    local_88 = (byte *)0x0;
                    if (**(char **)(lVar24 + 0x10) == '\0') {
LAB_006b936c:
                      iVar6 = 0xd;
                    }
                    else {
                      uVar28 = 0;
                      pbVar10 = (byte *)0x0;
                      do {
                    /* try { // try from 006b91a0 to 006b91fb has its CatchHandler @ 006b9cd8 */
                        uVar8 = FUN_005fbab8(lVar24,uVar27,uVar28);
                        pbVar9 = local_88;
                        pbVar26 = pbVar10;
                        if ((uVar8 & 1) != 0) {
                          if (pbVar10 < local_78) {
                            pbVar26 = pbVar10 + 1;
                            *pbVar10 = (byte)uVar28;
                          }
                          else {
                            sVar29 = (long)pbVar10 - (long)local_88;
                            uVar11 = sVar29 + 1;
                            if ((long)uVar11 < 0) goto LAB_006b9c90;
                            uVar8 = ((long)local_78 - (long)local_88) * 2;
                            if (uVar8 <= uVar11) {
                              uVar8 = uVar11;
                            }
                            if (0x3ffffffffffffffe < (ulong)((long)local_78 - (long)local_88)) {
                              uVar8 = 0x7fffffffffffffff;
                            }
                            if (uVar8 == 0) {
                              pbVar10 = (byte *)0x0;
                            }
                            else {
                              pbVar10 = (byte *)FUN_00860984(uVar8);
                            }
                            pbVar26 = pbVar10 + sVar29 + 1;
                            pbVar10[sVar29] = (byte)uVar28;
                            memcpy(pbVar10,pbVar9,sVar29);
                            local_88 = pbVar10;
                            local_78 = pbVar10 + uVar8;
                            if (pbVar9 != (byte *)0x0) {
                              free(pbVar9);
                            }
                          }
                          local_80 = pbVar26;
                        }
                        uVar28 = uVar28 + 1;
                        pbVar10 = pbVar26;
                      } while (uVar28 < **(byte **)(lVar24 + 0x10));
                      if ((local_88 == pbVar26) || (plStack_a8 == (long *)0x0)) goto LAB_006b936c;
                      bVar12 = false;
                      pbVar10 = local_88;
LAB_006b9270:
                      if (plStack_a8 != (long *)0x0) {
                        uVar8 = (long)plStack_a8 - 1;
                        plVar14 = (long *)(ulong)*pbVar10;
                        uVar28 = (uint)plStack_a8;
                        uVar7 = (uint)*pbVar10;
                        if (((ulong)plStack_a8 & uVar8) == 0) {
                          plVar15 = (long *)((ulong)(uVar28 - 1) & (ulong)plVar14);
                          plVar16 = *(long **)((long)local_b0 + (long)plVar15 * 8);
                        }
                        else {
                          plVar15 = plVar14;
                          if (plStack_a8 <= plVar14) {
                            uVar2 = 0;
                            if (uVar28 != 0) {
                              uVar2 = uVar7 / uVar28;
                            }
                            plVar15 = (long *)(ulong)(uVar7 - uVar2 * uVar28);
                          }
                          plVar16 = *(long **)((long)local_b0 + (long)plVar15 * 8);
                        }
                        if ((plVar16 != (long *)0x0) &&
                           (plVar16 = (long *)*plVar16, plVar16 != (long *)0x0)) {
                          if (((ulong)plStack_a8 & uVar8) == 0) {
                            do {
                              if ((long *)plVar16[1] == plVar14) {
                                if (*(byte *)(plVar16 + 2) == uVar7) goto LAB_006b933c;
                              }
                              else if ((long *)((ulong)plVar16[1] & uVar8) != plVar15) break;
                              plVar16 = (long *)*plVar16;
                            } while (plVar16 != (long *)0x0);
                          }
                          else {
                            do {
                              plVar19 = (long *)plVar16[1];
                              if (plVar19 == plVar14) {
                                if (*(byte *)(plVar16 + 2) == uVar7) goto LAB_006b933c;
                              }
                              else {
                                if (plStack_a8 <= plVar19) {
                                  uVar8 = 0;
                                  if (plStack_a8 != (long *)0x0) {
                                    uVar8 = (ulong)plVar19 / (ulong)plStack_a8;
                                  }
                                  plVar19 = (long *)((long)plVar19 - uVar8 * (long)plStack_a8);
                                }
                                if (plVar19 != plVar15) break;
                              }
                              plVar16 = (long *)*plVar16;
                            } while (plVar16 != (long *)0x0);
                          }
                        }
                      }
                      if (pbVar10 + 1 != pbVar26) goto LAB_006b926c;
                      if (bVar12) {
LAB_006b9398:
                        if (**(char **)(lVar24 + 0x10) != '\0') {
                          uVar28 = 0;
                          do {
                            local_bc[0] = (undefined1)uVar28;
                    /* try { // try from 006b93dc to 006b9413 has its CatchHandler @ 006b9ccc */
                            iVar6 = FUN_006b8368(*(undefined8 *)param_1[3],uVar27,uVar28);
                            if (iVar6 != 0) {
                              local_b8 = local_bc;
                              lVar21 = FUN_005f9420(&local_b0,local_bc,&DAT_0015a82d,&local_b8,
                                                    &uStack_b9);
                              *(int *)(lVar21 + 0x14) = *(int *)(lVar21 + 0x14) + iVar6;
                            }
                            uVar28 = uVar28 + 1;
                          } while (uVar28 < **(byte **)(lVar24 + 0x10));
                        }
                        iVar6 = 0;
                      }
                      else {
                        iVar6 = 0xd;
                      }
                    }
joined_r0x006b9440:
                    if (local_88 != (byte *)0x0) {
                      local_80 = local_88;
                      free(local_88);
                    }
                    if ((iVar6 != 0xd) && (plVar14 = local_a0, iVar6 != 0)) goto joined_r0x006b9bec;
                    bVar12 = uVar25 != 0;
                    uVar25 = uVar25 - 1;
                  } while (bVar12);
                  plVar14 = local_a0;
                  if (local_a0 == (long *)0x0) {
                    iVar6 = 0;
                  }
                  else {
                    do {
                    /* try { // try from 006b9bc0 to 006b9bc3 has its CatchHandler @ 006b9cb0 */
                      if ((*(int *)((long)plVar14 + 0x14) != 1) ||
                         (uVar25 = FUN_006b8a90(param_1[1],
                                                *(long *)param_1[2] +
                                                (ulong)*(byte *)(plVar14 + 2) * 0xe8),
                         (uVar25 & 1) == 0)) {
                        iVar6 = 1;
                        plVar14 = local_a0;
                        goto joined_r0x006b9bec;
                      }
                      plVar14 = (long *)*plVar14;
                    } while (plVar14 != (long *)0x0);
                    iVar6 = 0;
                    plVar14 = local_a0;
joined_r0x006b9bec:
                    while (plVar14 != (long *)0x0) {
                      plVar15 = (long *)*plVar14;
                      free(plVar14);
                      plVar14 = plVar15;
                    }
                  }
                  pvVar4 = local_b0;
                  local_b0 = (void *)0x0;
                  if (pvVar4 != (void *)0x0) {
                    free(pvVar4);
                  }
                  if (iVar6 == 0) goto joined_r0x006b9b60;
                }
              }
            }
            goto LAB_006b9c34;
          }
          local_f4 = 0;
          local_c8 = local_100;
        }
joined_r0x006b9b60:
        if (uVar20 < uVar1) {
          uVar25 = local_c8 & 0xffffffff;
          do {
            while( true ) {
              uVar8 = uVar13;
              do {
                if (uVar8 == 0) goto LAB_006b94a8;
                uVar22 = uVar8 - 1;
                uVar11 = FUN_005fbab8(lVar24,*(undefined8 *)(*param_2 + uVar8 * 8 + -8),uVar20);
                uVar8 = uVar22;
              } while ((uVar11 & 1) == 0);
              iVar6 = (int)uVar22;
              if (iVar6 < 0) break;
              uVar8 = 0;
              uVar28 = 0;
              if ((int)local_100 <= iVar6) {
                uVar28 = local_f4;
              }
              if ((iVar6 <= (int)uVar25) || (uVar28 != 0)) goto LAB_006b9c40;
              local_88 = (byte *)CONCAT44(1,(undefined4)local_88);
              local_88 = (byte *)CONCAT71(local_88._1_7_,(char)uVar20);
              local_90 = 0x3f800000;
              plStack_a8 = (long *)0x0;
              local_b0 = (void *)0x0;
              local_98 = 0;
              local_a0 = (long *)0x0;
                    /* try { // try from 006b9554 to 006b9563 has its CatchHandler @ 006b9cb8 */
              FUN_005f8580(&local_b0,&local_88,&local_88);
              uVar25 = uVar22 & 0x7fffffff;
              do {
                if ((-1 < (int)local_c8) && ((int)uVar25 <= (int)local_c8)) break;
                lVar21 = *(long *)(*param_2 + uVar25 * 8);
                local_80 = (byte *)0x0;
                local_78 = (byte *)0x0;
                local_88 = (byte *)0x0;
                if (**(char **)(lVar24 + 0x10) == '\0') {
                  iVar6 = 0x1e;
                }
                else {
                  uVar28 = 0;
                  pbVar10 = (byte *)0x0;
                  do {
                    /* try { // try from 006b95d8 to 006b9633 has its CatchHandler @ 006b9ce4 */
                    uVar8 = FUN_005fbab8(lVar24,lVar21,uVar28);
                    pbVar9 = local_88;
                    pbVar26 = pbVar10;
                    if ((uVar8 & 1) != 0) {
                      if (pbVar10 < local_78) {
                        pbVar26 = pbVar10 + 1;
                        *pbVar10 = (byte)uVar28;
                      }
                      else {
                        sVar29 = (long)pbVar10 - (long)local_88;
                        uVar11 = sVar29 + 1;
                        if ((long)uVar11 < 0) {
                          if (*(long *)(lVar3 + 0x28) != local_70) goto LAB_006b9d24;
                    /* try { // try from 006b9c88 to 006b9c8f has its CatchHandler @ 006b9ce0 */
                          uVar8 = FUN_0024ab84(&local_88);
                          goto LAB_006b9c90;
                        }
                        uVar8 = ((long)local_78 - (long)local_88) * 2;
                        if (uVar8 <= uVar11) {
                          uVar8 = uVar11;
                        }
                        if (0x3ffffffffffffffe < (ulong)((long)local_78 - (long)local_88)) {
                          uVar8 = 0x7fffffffffffffff;
                        }
                        if (uVar8 == 0) {
                          pbVar10 = (byte *)0x0;
                        }
                        else {
                          pbVar10 = (byte *)FUN_00860984(uVar8);
                        }
                        pbVar26 = pbVar10 + sVar29 + 1;
                        pbVar10[sVar29] = (byte)uVar28;
                        memcpy(pbVar10,pbVar9,sVar29);
                        local_88 = pbVar10;
                        local_78 = pbVar10 + uVar8;
                        if (pbVar9 != (byte *)0x0) {
                          free(pbVar9);
                        }
                      }
                      local_80 = pbVar26;
                    }
                    uVar28 = uVar28 + 1;
                    pbVar10 = pbVar26;
                  } while (uVar28 < **(byte **)(lVar24 + 0x10));
                  iVar6 = 0x1e;
                  if ((local_88 != pbVar26) && (plStack_a8 != (long *)0x0)) {
                    bVar12 = false;
                    pbVar10 = local_88;
LAB_006b96a8:
                    if (plStack_a8 != (long *)0x0) {
                      uVar8 = (long)plStack_a8 - 1;
                      plVar14 = (long *)(ulong)*pbVar10;
                      uVar28 = (uint)plStack_a8;
                      uVar7 = (uint)*pbVar10;
                      if (((ulong)plStack_a8 & uVar8) == 0) {
                        plVar15 = (long *)((ulong)(uVar28 - 1) & (ulong)plVar14);
                        puVar17 = *(undefined8 **)((long)local_b0 + (long)plVar15 * 8);
                      }
                      else {
                        plVar15 = plVar14;
                        if (plStack_a8 <= plVar14) {
                          uVar2 = 0;
                          if (uVar28 != 0) {
                            uVar2 = uVar7 / uVar28;
                          }
                          plVar15 = (long *)(ulong)(uVar7 - uVar2 * uVar28);
                        }
                        puVar17 = *(undefined8 **)((long)local_b0 + (long)plVar15 * 8);
                      }
                      if ((puVar17 != (undefined8 *)0x0) &&
                         (__ptr = (long **)*puVar17, __ptr != (long **)0x0)) {
                        if (((ulong)plStack_a8 & uVar8) == 0) {
                          do {
                            if (__ptr[1] == plVar14) {
                              if (*(byte *)(__ptr + 2) == uVar7) goto LAB_006b9774;
                            }
                            else if ((long *)((ulong)__ptr[1] & uVar8) != plVar15) break;
                            __ptr = (long **)*__ptr;
                          } while (__ptr != (long **)0x0);
                        }
                        else {
                          do {
                            plVar16 = __ptr[1];
                            if (plVar16 == plVar14) {
                              if (*(byte *)(__ptr + 2) == uVar7) goto LAB_006b9774;
                            }
                            else {
                              if (plStack_a8 <= plVar16) {
                                uVar11 = 0;
                                if (plStack_a8 != (long *)0x0) {
                                  uVar11 = (ulong)plVar16 / (ulong)plStack_a8;
                                }
                                plVar16 = (long *)((long)plVar16 - uVar11 * (long)plStack_a8);
                              }
                              if (plVar16 != plVar15) break;
                            }
                            __ptr = (long **)*__ptr;
                          } while (__ptr != (long **)0x0);
                        }
                      }
                    }
                    if (pbVar10 + 1 != pbVar26) goto LAB_006b96a4;
                    if (bVar12) {
LAB_006b98f0:
                      if (**(char **)(lVar24 + 0x10) == '\0') {
                        iVar6 = 0;
                      }
                      else {
                        uVar28 = 0;
                        do {
                          local_bc[0] = (undefined1)uVar28;
                          uVar7 = *(int *)(lVar21 + 8) - 0x1b;
                          if (uVar7 < 0x37) {
                            if ((1L << ((ulong)uVar7 & 0x3f) & 0x400000000c0fc0U) != 0)
                            goto LAB_006b991c;
                            if ((1L << ((ulong)uVar7 & 0x3f) & 0x3fU) == 0) goto LAB_006b9914;
                            uVar7 = (uint)((uVar28 & 0xff) == (uint)*(byte *)(lVar21 + 0x10));
                            if ((uVar28 & 0xff) == (uint)*(byte *)(lVar21 + 0xd)) {
                              uVar7 = uVar7 + 1;
                            }
                          }
                          else {
LAB_006b9914:
                            if (*(int *)(lVar21 + 8) == 0xd) {
LAB_006b991c:
                              uVar7 = (uint)(uVar28 == *(uint *)(lVar21 + 0xc) >> 0x18);
                              if ((uVar28 & 0xff) == (*(uint *)(lVar21 + 0xc) >> 0x10 & 0xff)) {
                                uVar7 = uVar7 + 1;
                              }
                            }
                            else {
                              uVar7 = FUN_005fb648(*(undefined8 *)param_1[3],lVar21,uVar28);
                              uVar7 = uVar7 & 1;
                            }
                          }
                          if (uVar7 != 0) {
                            local_b8 = local_bc;
                    /* try { // try from 006b9944 to 006b99eb has its CatchHandler @ 006b9cdc */
                            lVar23 = FUN_005f9420(&local_b0,local_bc,&DAT_0015a82d,&local_b8,
                                                  &uStack_b9);
                            *(uint *)(lVar23 + 0x14) = *(int *)(lVar23 + 0x14) + uVar7;
                          }
                          uVar28 = uVar28 + 1;
                        } while (uVar28 < **(byte **)(lVar24 + 0x10));
                        iVar6 = 0;
                      }
                    }
                    else {
                      iVar6 = 0x1e;
                    }
                  }
joined_r0x006b9a3c:
                  if (local_88 != (byte *)0x0) {
                    local_80 = local_88;
                    free(local_88);
                  }
                }
                if ((iVar6 != 0x1e) && (plVar14 = local_a0, iVar6 != 0)) goto joined_r0x006b9b18;
                bVar12 = uVar25 != 0;
                uVar25 = uVar25 - 1;
              } while (bVar12);
              plVar15 = local_a0;
              if (local_a0 == (long *)0x0) {
                iVar6 = 0;
              }
              else {
                do {
                  if (*(int *)((long)plVar15 + 0x14) != 1) {
                    iVar6 = 1;
                    plVar14 = local_a0;
                    goto joined_r0x006b9b18;
                  }
                    /* try { // try from 006b9a7c to 006b9a7f has its CatchHandler @ 006b9cd0 */
                  uVar25 = FUN_006b8a90(param_1[1],
                                        *(long *)param_1[2] + (ulong)*(byte *)(plVar15 + 2) * 0xe8);
                  plVar14 = local_a0;
                  if ((uVar25 & 1) == 0) {
                    iVar6 = 1;
                    goto joined_r0x006b9b18;
                  }
                  plVar15 = (long *)*plVar15;
                } while (plVar15 != (long *)0x0);
                iVar6 = 0;
joined_r0x006b9b18:
                while (plVar14 != (long *)0x0) {
                  plVar15 = (long *)*plVar14;
                  free(plVar14);
                  plVar14 = plVar15;
                }
              }
              pvVar4 = local_b0;
              local_b0 = (void *)0x0;
              if (pvVar4 != (void *)0x0) {
                free(pvVar4);
              }
              if (iVar6 != 0) goto LAB_006b9c34;
              uVar25 = uVar22 & 0xffffffff;
              uVar20 = uVar20 + 1;
              if (uVar20 == uVar1) goto LAB_006b8f2c;
            }
LAB_006b94a8:
            uVar8 = FUN_006b8a90(param_1[1],*(long *)param_1[2] + (ulong)(uVar20 & 0xff) * 0xe8,
                                 uVar20);
            if ((uVar8 & 1) == 0) goto LAB_006b9c34;
            uVar20 = uVar20 + 1;
          } while (uVar20 != uVar1);
        }
      }
LAB_006b8f2c:
      lVar21 = *param_2;
      uVar13 = uVar13 + 1;
    } while (uVar13 < (ulong)(param_2[1] - lVar21 >> 3));
  }
  uVar8 = 1;
LAB_006b9c40:
  if (*(long *)(lVar3 + 0x28) == local_70) {
    return;
  }
LAB_006b9d24:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar8);
LAB_006b933c:
  if (*(int *)((long)plVar16 + 0x14) != 1) {
    iVar6 = 1;
    goto joined_r0x006b9440;
  }
                    /* try { // try from 006b9348 to 006b934f has its CatchHandler @ 006b9cb4 */
  FUN_005f888c(&local_b0);
  if (pbVar10 + 1 == pbVar26) goto LAB_006b9398;
  bVar12 = true;
LAB_006b926c:
  pbVar10 = pbVar10 + 1;
  goto LAB_006b9270;
LAB_006b9c90:
  if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* try { // try from 006b9ca4 to 006b9cab has its CatchHandler @ 006b9cc8 */
    uVar27 = FUN_0024ab84(&local_88);
                    /* catch() { ... } // from try @ 006b9130 with catch @ 006b9cac */
                    /* catch() { ... } // from try @ 006b9554 with catch @ 006b9cb8 */
    uVar8 = FUN_005f3748(&local_b0);
    if (*(long *)(lVar3 + 0x28) == local_70) {
      uVar8 = FUN_0085cbfc(uVar27);
    }
  }
  goto LAB_006b9d24;
LAB_006b9774:
  if (*(int *)((long)__ptr + 0x14) != 1) {
    iVar6 = 1;
    goto joined_r0x006b9a3c;
  }
  if (((ulong)plStack_a8 & uVar8) == 0) {
    plVar14 = (long *)(uVar8 & (ulong)plVar14);
  }
  else if (plStack_a8 <= plVar14) {
    uVar11 = 0;
    if (plStack_a8 != (long *)0x0) {
      uVar11 = (ulong)plVar14 / (ulong)plStack_a8;
    }
    plVar14 = (long *)((long)plVar14 - uVar11 * (long)plStack_a8);
  }
  plVar15 = *__ptr;
  pplVar5 = *(long ***)((long)local_b0 + (long)plVar14 * 8);
  do {
    pplVar18 = pplVar5;
    pplVar5 = (long **)*pplVar18;
  } while ((long **)*pplVar18 != __ptr);
  if (pplVar18 == &local_a0) {
LAB_006b97fc:
    if (plVar15 == (long *)0x0) {
LAB_006b9858:
      *(undefined8 *)((long)local_b0 + (long)plVar14 * 8) = 0;
      plVar15 = *__ptr;
      goto joined_r0x006b9860;
    }
    plVar16 = (long *)plVar15[1];
    if (((ulong)plStack_a8 & uVar8) == 0) {
      plVar19 = (long *)((ulong)plVar16 & uVar8);
    }
    else {
      plVar19 = plVar16;
      if (plStack_a8 <= plVar16) {
        uVar11 = 0;
        if (plStack_a8 != (long *)0x0) {
          uVar11 = (ulong)plVar16 / (ulong)plStack_a8;
        }
        plVar19 = (long *)((long)plVar16 - uVar11 * (long)plStack_a8);
      }
    }
    if (plVar19 != plVar14) goto LAB_006b9858;
    if (((ulong)plStack_a8 & uVar8) != 0) goto LAB_006b9830;
LAB_006b9870:
    plVar16 = (long *)((ulong)plVar16 & uVar8);
  }
  else {
    plVar16 = pplVar18[1];
    if (((ulong)plStack_a8 & uVar8) == 0) {
      plVar16 = (long *)((ulong)plVar16 & uVar8);
    }
    else if (plStack_a8 <= plVar16) {
      uVar11 = 0;
      if (plStack_a8 != (long *)0x0) {
        uVar11 = (ulong)plVar16 / (ulong)plStack_a8;
      }
      plVar16 = (long *)((long)plVar16 - uVar11 * (long)plStack_a8);
    }
    if (plVar16 != plVar14) goto LAB_006b97fc;
joined_r0x006b9860:
    if (plVar15 == (long *)0x0) goto LAB_006b9884;
    plVar16 = (long *)plVar15[1];
    if (((ulong)plStack_a8 & uVar8) == 0) goto LAB_006b9870;
LAB_006b9830:
    if (plStack_a8 <= plVar16) {
      uVar8 = 0;
      if (plStack_a8 != (long *)0x0) {
        uVar8 = (ulong)plVar16 / (ulong)plStack_a8;
      }
      plVar16 = (long *)((long)plVar16 - uVar8 * (long)plStack_a8);
    }
  }
  if (plVar16 != plVar14) {
    *(long ***)((long)local_b0 + (long)plVar16 * 8) = pplVar18;
    plVar15 = *__ptr;
  }
LAB_006b9884:
  *pplVar18 = plVar15;
  *__ptr = (long *)0x0;
  local_98 = local_98 + -1;
  free(__ptr);
  if (pbVar10 + 1 == pbVar26) goto LAB_006b98f0;
  bVar12 = true;
LAB_006b96a4:
  pbVar10 = pbVar10 + 1;
  goto LAB_006b96a8;
}

