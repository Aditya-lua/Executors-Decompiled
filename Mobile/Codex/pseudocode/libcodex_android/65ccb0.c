// function: FUN_0065ccb0
// address: 0x65ccb0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0065ccb0(ulong param_1,long *param_2,undefined8 param_3,int param_4,undefined4 *param_5,
                 uint param_6,uint param_7,long param_8,ulong param_9)

{
  size_t sVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  void *__dest;
  ulong *puVar12;
  long lVar13;
  undefined8 uVar14;
  uint uVar15;
  uint uVar16;
  ulong extraout_x1;
  ulong extraout_x1_00;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  byte bVar22;
  ulong uVar23;
  ulong uVar24;
  uint uVar25;
  byte *pbVar26;
  ulong uVar27;
  uint uVar28;
  byte *pbVar29;
  long *plVar30;
  uint uVar31;
  long *plVar32;
  ulong uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  ulong uVar39;
  int *__src;
  byte *pbVar40;
  int *piVar41;
  size_t sVar42;
  byte *pbVar43;
  int *__dest_00;
  ulong uVar44;
  int *piVar45;
  undefined1 auVar46 [16];
  int *local_3c8;
  uint local_174;
  ulong local_118;
  size_t local_110;
  void *local_108;
  ulong local_100;
  size_t sStack_f8;
  byte *local_f0;
  ulong local_e0;
  undefined4 **ppuStack_d8;
  byte *local_d0;
  ulong *local_c8;
  long *plStack_c0;
  byte local_b4 [4];
  int *local_b0;
  int *local_a8;
  int *local_a0;
  ulong local_98;
  undefined4 *local_90 [2];
  uint local_80;
  undefined1 local_7c;
  long local_70;
  
  lVar8 = tpidr_el0;
  local_70 = *(long *)(lVar8 + 0x28);
  local_90[0] = param_5;
  if ((*(byte *)(param_1 + 0x59d) & 1) == 0) {
    *(undefined1 *)(param_1 + 0x59d) = 1;
    local_98 = (param_2[1] - *param_2 >> 3) * 0x34f72c234f72c235;
    local_b0 = (int *)0x0;
    local_a8 = (int *)0x0;
    if (**(byte **)(param_1 + 0x10) <= local_98) {
      local_98 = (ulong)**(byte **)(param_1 + 0x10);
    }
    local_a0 = (int *)0x0;
    if (local_98 == 0) {
      piVar45 = (int *)0x0;
      __src = (int *)0x0;
    }
    else {
      __src = (int *)0x0;
      piVar45 = (int *)0x0;
      uVar44 = 0;
      local_3c8 = (int *)0x0;
      do {
        uVar15 = (uint)uVar44;
        if ((((param_6 >> 8 & 1) == 0) || ((param_6 & 0xff) != (uVar15 & 0xff))) &&
           ((param_8 == 0 ||
            ((*(ulong *)(param_8 + (uVar44 >> 6 & 3) * 8) >> (uVar44 & 0x3f) & 1) == 0)))) {
          uVar39 = uVar44 & 0xff;
          piVar41 = (int *)(*param_2 + uVar39 * 0xe8);
          if ((((*piVar41 == 0xc) && (*(long *)(piVar41 + 0x1e) != 0)) &&
              ((*(byte *)((long)piVar41 + 0x3d) & 1) == 0)) &&
             ((((param_9 >> 0x20 & 1) == 0 || (piVar41[0x32] == 0xffffffff)) ||
              ((uint)piVar41[0x32] <= (uint)param_9)))) {
                    /* try { // try from 0065e7e0 to 0065e7f3 has its CatchHandler @ 0065ea0c */
            FUN_005d58d4(param_1,uVar44 & 0xffffffff,param_4,0);
            if ((extraout_x1_00 & 1) == 0) {
              uVar27 = *(ulong *)(param_1 + 0x2f0);
              if (uVar27 != 0) {
                uVar33 = uVar27 - 1;
                if ((uVar27 & uVar33) == 0) {
                  uVar24 = (uint)uVar27 - 1 & uVar39;
                  plVar30 = *(long **)(*(long *)(param_1 + 0x2e8) + uVar24 * 8);
                }
                else {
                  uVar24 = uVar44 & 0xff;
                  if (uVar27 <= uVar39) {
                    uVar37 = (uint)uVar27 & 0xff;
                    uVar16 = 0;
                    if ((uVar27 & 0xff) != 0) {
                      uVar16 = (uVar15 & 0xff) / uVar37;
                    }
                    uVar24 = (ulong)((uVar15 & 0xff) - uVar16 * uVar37);
                  }
                  plVar30 = *(long **)(*(long *)(param_1 + 0x2e8) + uVar24 * 8);
                }
                if ((plVar30 != (long *)0x0) && (plVar30 = (long *)*plVar30, plVar30 != (long *)0x0)
                   ) {
                  if ((uVar27 & uVar33) == 0) {
                    do {
                      if (plVar30[1] == uVar39) {
                        if ((uint)*(byte *)(plVar30 + 2) == (uVar15 & 0xff)) goto LAB_0065e778;
                      }
                      else if ((plVar30[1] & uVar33) != uVar24) break;
                      plVar30 = (long *)*plVar30;
                    } while (plVar30 != (long *)0x0);
                  }
                  else {
                    do {
                      uVar33 = plVar30[1];
                      if (uVar33 == uVar39) {
                        if ((uint)*(byte *)(plVar30 + 2) == (uVar15 & 0xff)) goto LAB_0065e778;
                      }
                      else {
                        if (uVar27 <= uVar33) {
                          uVar23 = 0;
                          if (uVar27 != 0) {
                            uVar23 = uVar33 / uVar27;
                          }
                          uVar33 = uVar33 - uVar23 * uVar27;
                        }
                        if (uVar33 != uVar24) break;
                      }
                      plVar30 = (long *)*plVar30;
                    } while (plVar30 != (long *)0x0);
                  }
                }
              }
              iVar10 = 0;
              if (piVar41[0x32] != -1) {
                iVar10 = piVar41[0x32];
              }
              if (piVar45 < local_3c8) {
                *piVar45 = iVar10;
                *(char *)(piVar45 + 1) = (char)uVar44;
                piVar45 = piVar45 + 2;
              }
              else {
                sVar42 = (long)piVar45 - (long)__src;
                uVar39 = ((long)sVar42 >> 3) + 1;
                if (uVar39 >> 0x3d != 0) goto LAB_0065e9d4;
                uVar27 = (long)local_3c8 - (long)__src >> 2;
                if (uVar27 <= uVar39) {
                  uVar27 = uVar39;
                }
                if (0x7ffffffffffffff7 < (ulong)((long)local_3c8 - (long)__src)) {
                  uVar27 = 0x1fffffffffffffff;
                }
                if (uVar27 >> 0x3d != 0) goto LAB_0065e9bc;
                    /* try { // try from 0065e948 to 0065e94b has its CatchHandler @ 0065e9fc */
                lVar13 = FUN_00860984(uVar27 << 3);
                piVar41 = (int *)(lVar13 + sVar42);
                local_3c8 = (int *)(lVar13 + uVar27 * 8);
                *piVar41 = iVar10;
                __dest_00 = piVar41 + ((long)sVar42 >> 3) * -2;
                piVar45 = piVar41 + 2;
                *(char *)(piVar41 + 1) = (char)uVar44;
                memcpy(__dest_00,__src,sVar42);
                local_b0 = __dest_00;
                local_a0 = local_3c8;
                if (__src != (int *)0x0) {
                  local_a8 = piVar45;
                  free(__src);
                }
                __src = __dest_00;
              }
              local_a8 = piVar45;
            }
          }
        }
LAB_0065e778:
        uVar44 = uVar44 + 1;
      } while (uVar44 < local_98);
    }
    local_e0 = local_e0 & 0xffffffffffffff00;
    lVar13 = 0;
    if (piVar45 != __src) {
      lVar13 = LZCOUNT((long)piVar45 - (long)__src >> 3) * -2 + 0x7e;
    }
                    /* try { // try from 0065d1f0 to 0065d203 has its CatchHandler @ 0065ea10 */
    FUN_0067b700(__src,piVar45,&local_e0,lVar13,1);
    if (local_a8 != local_b0) {
      uVar44 = 0;
      do {
        local_b4[0] = *(byte *)(local_b0 + uVar44 * 2 + 1);
        piVar45 = (int *)(*param_2 + (ulong)local_b4[0] * 0xe8);
                    /* try { // try from 0065dcc8 to 0065dcd7 has its CatchHandler @ 0065ea64 */
        if ((((*piVar45 != 0xc) || (*(long *)(piVar45 + 0x1e) == 0)) ||
            ((*(byte *)((long)piVar45 + 0x3d) & 1) != 0)) ||
           (FUN_005d58d4(param_1,(ulong)local_b4[0],param_4,0), (extraout_x1 & 1) != 0))
        goto LAB_0065dc80;
        uVar27 = *(ulong *)(param_1 + 0x2f0);
        uVar39 = (ulong)local_b4[0];
        uVar15 = (uint)local_b4[0];
        if (uVar27 != 0) {
          uVar33 = uVar27 - 1;
          if ((uVar27 & uVar33) == 0) {
            uVar24 = (uint)uVar27 - 1 & uVar39;
            plVar30 = *(long **)(*(long *)(param_1 + 0x2e8) + uVar24 * 8);
          }
          else {
            uVar24 = uVar39;
            if (uVar27 <= uVar39) {
              uVar37 = (uint)uVar27 & 0xff;
              uVar16 = 0;
              if ((uVar27 & 0xff) != 0) {
                uVar16 = uVar15 / uVar37;
              }
              uVar24 = (ulong)(uVar15 - uVar16 * uVar37);
            }
            plVar30 = *(long **)(*(long *)(param_1 + 0x2e8) + uVar24 * 8);
          }
          if ((plVar30 != (long *)0x0) && (plVar30 = (long *)*plVar30, plVar30 != (long *)0x0)) {
            if ((uVar27 & uVar33) == 0) {
              do {
                if (plVar30[1] == uVar39) {
                  if (*(byte *)(plVar30 + 2) == uVar15) goto LAB_0065dc80;
                }
                else if ((plVar30[1] & uVar33) != uVar24) break;
                plVar30 = (long *)*plVar30;
              } while (plVar30 != (long *)0x0);
            }
            else {
              do {
                uVar33 = plVar30[1];
                if (uVar33 == uVar39) {
                  if (*(byte *)(plVar30 + 2) == uVar15) goto LAB_0065dc80;
                }
                else {
                  if (uVar27 <= uVar33) {
                    uVar23 = 0;
                    if (uVar27 != 0) {
                      uVar23 = uVar33 / uVar27;
                    }
                    uVar33 = uVar33 - uVar23 * uVar27;
                  }
                  if (uVar33 != uVar24) break;
                }
                plVar30 = (long *)*plVar30;
              } while (plVar30 != (long *)0x0);
            }
          }
        }
        if ((char)piVar45[0xf] == '\x01') {
          bVar22 = *(byte *)(*(long *)(piVar45 + 0x1e) + 0x3a);
          if (local_90[0] != (undefined4 *)0x0) goto LAB_0065ddfc;
          if ((bVar22 & 1) != 0) goto LAB_0065ded8;
          if ((param_7 & 1) != 0) {
            iVar10 = param_4;
            if (piVar45[0x32] != -1) {
              iVar10 = piVar45[0x32];
            }
                    /* try { // try from 0065dde0 to 0065dde7 has its CatchHandler @ 0065e9f4 */
            iVar10 = FUN_005fbe7c(param_1,uVar39,iVar10);
            if (iVar10 != 0) goto LAB_0065ded8;
          }
        }
        else {
          if (local_90[0] == (undefined4 *)0x0) goto LAB_0065ded8;
          bVar22 = 1;
LAB_0065ddfc:
          ppuStack_d8 = local_90;
          local_d0 = local_b4;
          local_c8 = &local_98;
          local_e0 = param_1;
          plStack_c0 = param_2;
          switch(local_90[0][2]) {
          case 8:
          case 10:
          case 0xd:
          case 0xf:
          case 0x11:
          case 0x14:
          case 0x15:
          case 0x53:
          case 0x55:
          case 0x57:
            local_174 = 0;
            if (bVar22 != 0) {
LAB_0065de40:
                    /* try { // try from 0065de40 to 0065debb has its CatchHandler @ 0065ea04 */
              local_174 = FUN_00662904(&local_e0);
              break;
            }
            goto code_r0x0065de70;
          default:
            if ((local_90[0][2] == 0x16 & bVar22) != 0) goto LAB_0065de40;
LAB_0065dec0:
            local_174 = 0;
            goto LAB_0065de78;
          case 0xe:
          case 0x10:
          case 0x12:
          case 0x54:
            if ((uVar15 != *(byte *)((long)local_90[0] + 0xe) & bVar22) != 1) goto LAB_0065dec0;
            local_174 = FUN_00662904(&local_e0);
            break;
          case 0x37:
            if ((uVar15 != *(byte *)((long)local_90[0] + 0xd) & bVar22) != 1) goto LAB_0065dec0;
            local_174 = FUN_00662904(&local_e0);
          }
          local_174 = local_174 ^ 1;
code_r0x0065de70:
          if ((local_174 & 1) == 0) {
LAB_0065de78:
            if (local_98 != 0) {
              uVar39 = 0;
LAB_0065e33c:
                    /* try { // try from 0065e340 to 0065e34b has its CatchHandler @ 0065ea6c */
              uVar27 = FUN_005fbab8(param_1,local_90[0],uVar39 & 0xffffffff);
              if ((uVar27 & 1) == 0) goto LAB_0065e32c;
              uVar27 = *(ulong *)(param_1 + 0x3b8);
              uVar33 = uVar39 & 0xff;
              uVar15 = (uint)uVar39;
              if (uVar27 != 0) {
                uVar24 = uVar27 - 1;
                if ((uVar27 & uVar24) == 0) {
                  uVar23 = (uint)uVar27 - 1 & uVar33;
                  plVar30 = *(long **)(*(long *)(param_1 + 0x3b0) + uVar23 * 8);
                }
                else {
                  uVar23 = uVar39 & 0xff;
                  if (uVar27 <= uVar33) {
                    uVar37 = (uint)uVar27 & 0xff;
                    uVar16 = 0;
                    if ((uVar27 & 0xff) != 0) {
                      uVar16 = (uVar15 & 0xff) / uVar37;
                    }
                    uVar23 = (ulong)((uVar15 & 0xff) - uVar16 * uVar37);
                  }
                  plVar30 = *(long **)(*(long *)(param_1 + 0x3b0) + uVar23 * 8);
                }
                if ((plVar30 != (long *)0x0) && (plVar30 = (long *)*plVar30, plVar30 != (long *)0x0)
                   ) {
                  if ((uVar27 & uVar24) == 0) {
                    do {
                      if (plVar30[1] == uVar33) {
                        if ((uint)*(byte *)(plVar30 + 2) == (uVar15 & 0xff)) goto LAB_0065ded8;
                      }
                      else if ((plVar30[1] & uVar24) != uVar23) break;
                      plVar30 = (long *)*plVar30;
                    } while (plVar30 != (long *)0x0);
                  }
                  else {
                    do {
                      uVar24 = plVar30[1];
                      if (uVar24 == uVar33) {
                        if ((uint)*(byte *)(plVar30 + 2) == (uVar15 & 0xff)) goto LAB_0065ded8;
                      }
                      else {
                        if (uVar27 <= uVar24) {
                          uVar7 = 0;
                          if (uVar27 != 0) {
                            uVar7 = uVar24 / uVar27;
                          }
                          uVar24 = uVar24 - uVar7 * uVar27;
                        }
                        if (uVar24 != uVar23) break;
                      }
                      plVar30 = (long *)*plVar30;
                    } while (plVar30 != (long *)0x0);
                  }
                }
              }
                    /* try { // try from 0065e42c to 0065e43b has its CatchHandler @ 0065ea68 */
              auVar46 = FUN_005d58d4(param_1,uVar39 & 0xffffffff,*local_90[0],0);
              if ((auVar46._8_8_ & 1) != 0) {
                pbVar40 = *(byte **)(piVar45 + 0x10);
                pbVar2 = *(byte **)(piVar45 + 0x12);
                if (pbVar40 == pbVar2) {
LAB_0065e4e0:
                  if (pbVar40 != pbVar2) goto LAB_0065ded8;
                }
                else {
                  pbVar43 = pbVar40 + 1;
                  lVar13 = *(long *)(param_1 + 0x198) + auVar46._0_8_ * 0x48;
                  pbVar9 = (byte *)(lVar13 + 0x29);
                  sVar42 = (ulong)(*(byte *)(lVar13 + 0x28) >> 1);
                  if ((*(byte *)(lVar13 + 0x28) & 1) != 0) {
                    pbVar9 = *(byte **)(lVar13 + 0x38);
                    sVar42 = *(size_t *)(lVar13 + 0x30);
                  }
                  do {
                    bVar22 = *pbVar40;
                    uVar27 = (ulong)(bVar22 >> 1);
                    sVar1 = uVar27;
                    if ((bVar22 & 1) != 0) {
                      sVar1 = *(size_t *)(pbVar40 + 8);
                    }
                    if (sVar1 == sVar42) {
                      if ((bVar22 & 1) == 0) {
                        if (bVar22 >> 1 == 0) goto LAB_0065e4e0;
                        pbVar26 = pbVar43;
                        pbVar29 = pbVar9;
                        while( true ) {
                          if (*pbVar26 != *pbVar29) break;
                          uVar27 = uVar27 - 1;
                          pbVar26 = pbVar26 + 1;
                          pbVar29 = pbVar29 + 1;
                          if (uVar27 == 0) goto LAB_0065e4e0;
                        }
                      }
                      else {
                        iVar10 = memcmp(*(void **)(pbVar40 + 0x10),pbVar9,*(size_t *)(pbVar40 + 8));
                        if (iVar10 == 0) goto LAB_0065e4e0;
                      }
                    }
                    pbVar40 = pbVar40 + 0x18;
                    pbVar43 = pbVar43 + 0x18;
                  } while (pbVar40 != pbVar2);
                }
              }
              uVar27 = *(ulong *)(param_1 + 0x278);
              if (uVar27 != 0) {
                uVar24 = uVar27 - 1;
                if ((uVar27 & uVar24) == 0) {
                  uVar23 = (uint)uVar27 - 1 & uVar33;
                  plVar30 = *(long **)(*(long *)(param_1 + 0x270) + uVar23 * 8);
                }
                else {
                  uVar23 = uVar39 & 0xff;
                  if (uVar27 <= uVar33) {
                    uVar37 = (uint)uVar27 & 0xff;
                    uVar16 = 0;
                    if ((uVar27 & 0xff) != 0) {
                      uVar16 = (uVar15 & 0xff) / uVar37;
                    }
                    uVar23 = (ulong)((uVar15 & 0xff) - uVar16 * uVar37);
                  }
                  plVar30 = *(long **)(*(long *)(param_1 + 0x270) + uVar23 * 8);
                }
                if ((plVar30 != (long *)0x0) && (plVar30 = (long *)*plVar30, plVar30 != (long *)0x0)
                   ) {
                  if ((uVar27 & uVar24) == 0) {
                    do {
                      if (plVar30[1] == uVar33) {
                        if ((uint)*(byte *)(plVar30 + 2) == (uVar15 & 0xff)) goto LAB_0065e5bc;
                      }
                      else if ((plVar30[1] & uVar24) != uVar23) break;
                      plVar30 = (long *)*plVar30;
                    } while (plVar30 != (long *)0x0);
                  }
                  else {
                    do {
                      uVar24 = plVar30[1];
                      if (uVar24 == uVar33) {
                        if ((uint)*(byte *)(plVar30 + 2) == (uVar15 & 0xff)) goto LAB_0065e5bc;
                      }
                      else {
                        if (uVar27 <= uVar24) {
                          uVar7 = 0;
                          if (uVar27 != 0) {
                            uVar7 = uVar24 / uVar27;
                          }
                          uVar24 = uVar24 - uVar7 * uVar27;
                        }
                        if (uVar24 != uVar23) break;
                      }
                      plVar30 = (long *)*plVar30;
                    } while (plVar30 != (long *)0x0);
                  }
                }
              }
              goto LAB_0065e32c;
            }
          }
LAB_0065dec8:
          if ((local_174 & 1) == 0) {
            if (local_90[0][2] == 10) {
                    /* try { // try from 0065e240 to 0065e243 has its CatchHandler @ 0065e9f0 */
              if (((ulong)*(byte *)((long)local_90[0] + 0xe) <
                   (ulong)((*(long *)(param_1 + 0x1d0) - *(long *)(param_1 + 0x1c8) >> 3) *
                          -0x5555555555555555)) &&
                 (lVar13 = FUN_00662ac4(*(undefined8 *)(piVar45 + 0x10),
                                        *(undefined8 *)(piVar45 + 0x12),
                                        *(long *)(param_1 + 0x1c8) +
                                        (ulong)*(byte *)((long)local_90[0] + 0xe) * 0x18),
                 *(long *)(piVar45 + 0x12) != lVar13)) goto LAB_0065ded8;
            }
            else if (local_90[0][2] == 8) {
                    /* try { // try from 0065e1dc to 0065e1e3 has its CatchHandler @ 0065e9f8 */
              puVar12 = (ulong *)FUN_005cac44(param_1,local_90[0][4]);
              if ((*puVar12 & 1) == 0) {
                local_f0 = (byte *)puVar12[2];
                sStack_f8 = puVar12[1];
                local_100 = *puVar12;
              }
              else {
                    /* try { // try from 0065e258 to 0065e25f has its CatchHandler @ 0065e9f8 */
                FUN_0024a7cc(&local_100,puVar12[2],puVar12[1]);
              }
              uVar39 = local_100;
              pbVar40 = *(byte **)(piVar45 + 0x10);
              pbVar2 = *(byte **)(piVar45 + 0x12);
              if (pbVar40 != pbVar2) {
                pbVar43 = pbVar40 + 1;
                sVar42 = local_100 >> 1 & 0x7f;
                pbVar9 = (byte *)((ulong)&local_100 | 1);
                if ((local_100 & 1) != 0) {
                  sVar42 = sStack_f8;
                  pbVar9 = local_f0;
                }
                do {
                  bVar22 = *pbVar40;
                  uVar27 = (ulong)(bVar22 >> 1);
                  sVar1 = uVar27;
                  if ((bVar22 & 1) != 0) {
                    sVar1 = *(size_t *)(pbVar40 + 8);
                  }
                  if (sVar1 == sVar42) {
                    if ((bVar22 & 1) == 0) {
                      if (bVar22 >> 1 == 0) goto LAB_0065e2fc;
                      pbVar26 = pbVar43;
                      pbVar29 = pbVar9;
                      while( true ) {
                        if (*pbVar26 != *pbVar29) break;
                        uVar27 = uVar27 - 1;
                        pbVar26 = pbVar26 + 1;
                        pbVar29 = pbVar29 + 1;
                        if (uVar27 == 0) goto LAB_0065e2fc;
                      }
                    }
                    else {
                      iVar10 = memcmp(*(void **)(pbVar40 + 0x10),pbVar9,*(size_t *)(pbVar40 + 8));
                      if (iVar10 == 0) goto LAB_0065e2fc;
                    }
                  }
                  pbVar40 = pbVar40 + 0x18;
                  pbVar43 = pbVar43 + 0x18;
                } while (pbVar40 != pbVar2);
                pbVar40 = pbVar2;
              }
LAB_0065e2fc:
              if ((uVar39 & 1) != 0) {
                free(local_f0);
              }
              if (pbVar40 != pbVar2) goto LAB_0065ded8;
            }
          }
          else {
LAB_0065ded8:
            bVar22 = local_b4[0];
            uVar25 = 0;
            uVar28 = 0xd;
            uVar31 = 0x6b206574;
            uVar34 = 0xd173aee7;
            uVar36 = 0x79622d32;
            uVar35 = 0xef136830;
            uVar19 = 0x3320646e;
            iVar10 = 10;
            uVar21 = 0x61707865;
            local_7c = 0;
            uVar18 = 0x7b03ee4a;
            uVar37 = 0xc25665ba;
            uVar16 = 0xf4dac623;
            uVar15 = 0x754a8186;
            uVar11 = 0xbbe22926;
            uVar38 = 0x4bee3988;
            uVar17 = 0x1238e50e;
            uVar20 = 0x93ad20e9;
            do {
              uVar25 = uVar25 ^ uVar21 + uVar11;
              uVar35 = uVar35 ^ uVar19 + uVar38;
              uVar34 = uVar34 ^ uVar36 + uVar17;
              uVar3 = uVar25 >> 0x10 | uVar25 << 0x10;
              uVar28 = uVar28 ^ uVar31 + uVar20;
              uVar4 = uVar35 >> 0x10 | uVar35 << 0x10;
              uVar5 = uVar34 >> 0x10 | uVar34 << 0x10;
              uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
              uVar37 = uVar3 + uVar37;
              iVar10 = iVar10 + -1;
              uVar18 = uVar4 + uVar18;
              uVar15 = uVar5 + uVar15;
              uVar25 = uVar37 ^ uVar11;
              uVar35 = uVar18 ^ uVar38;
              uVar16 = uVar28 + uVar16;
              uVar34 = uVar15 ^ uVar17;
              uVar6 = uVar25 >> 0x14 | uVar25 << 0xc;
              uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
              uVar25 = uVar16 ^ uVar20;
              uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
              uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
              uVar21 = uVar6 + uVar21 + uVar11;
              uVar19 = uVar35 + uVar19 + uVar38;
              uVar31 = uVar25 + uVar31 + uVar20;
              uVar3 = uVar21 ^ uVar3;
              uVar4 = uVar19 ^ uVar4;
              uVar36 = uVar34 + uVar36 + uVar17;
              uVar17 = uVar3 >> 0x18 | uVar3 << 8;
              uVar28 = uVar31 ^ uVar28;
              uVar38 = uVar4 >> 0x18 | uVar4 << 8;
              uVar5 = uVar36 ^ uVar5;
              uVar28 = uVar28 >> 0x18 | uVar28 << 8;
              uVar20 = uVar5 >> 0x18 | uVar5 << 8;
              uVar37 = uVar17 + uVar37;
              uVar18 = uVar38 + uVar18;
              uVar6 = uVar37 ^ uVar6;
              uVar35 = uVar18 ^ uVar35;
              uVar16 = uVar28 + uVar16;
              uVar15 = uVar20 + uVar15;
              uVar25 = uVar16 ^ uVar25;
              uVar34 = uVar15 ^ uVar34;
              uVar35 = uVar35 >> 0x19 | uVar35 << 7;
              uVar25 = uVar25 >> 0x19 | uVar25 << 7;
              uVar34 = uVar34 >> 0x19 | uVar34 << 7;
              uVar11 = uVar6 >> 0x19 | uVar6 << 7;
              uVar21 = uVar35 + uVar21;
              uVar36 = uVar25 + uVar36;
              uVar19 = uVar34 + uVar19;
              uVar31 = uVar31 + uVar11;
              uVar28 = uVar28 ^ uVar21;
              uVar38 = uVar36 ^ uVar38;
              uVar17 = uVar19 ^ uVar17;
              uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
              uVar20 = uVar31 ^ uVar20;
              uVar3 = uVar38 >> 0x10 | uVar38 << 0x10;
              uVar38 = uVar17 >> 0x10 | uVar17 << 0x10;
              uVar17 = uVar20 >> 0x10 | uVar20 << 0x10;
              uVar15 = uVar28 + uVar15;
              uVar37 = uVar3 + uVar37;
              uVar16 = uVar38 + uVar16;
              uVar35 = uVar15 ^ uVar35;
              uVar25 = uVar37 ^ uVar25;
              uVar18 = uVar17 + uVar18;
              uVar34 = uVar16 ^ uVar34;
              uVar20 = uVar35 >> 0x14 | uVar35 << 0xc;
              uVar11 = uVar18 ^ uVar11;
              uVar4 = uVar34 >> 0x14 | uVar34 << 0xc;
              uVar5 = uVar25 >> 0x14 | uVar25 << 0xc;
              uVar11 = uVar11 >> 0x14 | uVar11 << 0xc;
              uVar21 = uVar20 + uVar21;
              uVar19 = uVar4 + uVar19;
              uVar36 = uVar5 + uVar36;
              uVar28 = uVar21 ^ uVar28;
              uVar31 = uVar11 + uVar31;
              uVar38 = uVar19 ^ uVar38;
              uVar3 = uVar36 ^ uVar3;
              uVar17 = uVar31 ^ uVar17;
              uVar28 = uVar28 >> 0x18 | uVar28 << 8;
              uVar25 = uVar38 >> 0x18 | uVar38 << 8;
              uVar35 = uVar3 >> 0x18 | uVar3 << 8;
              uVar34 = uVar17 >> 0x18 | uVar17 << 8;
              uVar15 = uVar28 + uVar15;
              uVar16 = uVar25 + uVar16;
              uVar37 = uVar35 + uVar37;
              uVar18 = uVar34 + uVar18;
              uVar20 = uVar15 ^ uVar20;
              uVar4 = uVar16 ^ uVar4;
              uVar5 = uVar37 ^ uVar5;
              uVar11 = uVar18 ^ uVar11;
              uVar38 = uVar20 >> 0x19 | uVar20 << 7;
              uVar17 = uVar4 >> 0x19 | uVar4 << 7;
              uVar20 = uVar5 >> 0x19 | uVar5 << 7;
              uVar11 = uVar11 >> 0x19 | uVar11 << 7;
            } while (iVar10 != 0);
            iVar10 = uVar21 + 0x61707865;
            auVar46[4] = (char)iVar10;
            auVar46._0_4_ = iVar10;
            auVar46[5] = (char)((uint)iVar10 >> 8);
            auVar46[6] = (char)((uint)iVar10 >> 0x10);
            auVar46[7] = (char)((uint)iVar10 >> 0x18);
            auVar46._8_4_ = iVar10;
            auVar46._12_4_ = iVar10;
            auVar46 = NEON_ushl(auVar46,ZEXT816(0xffffffe8fffffff0),4);
            local_80 = CONCAT13(auVar46[4],CONCAT12(auVar46[0],(short)iVar10)) ^ 0xb49277b6;
            sVar42 = strlen((char *)&local_80);
            if (0xfffffffffffffff7 < sVar42) {
              if (*(long *)(lVar8 + 0x28) == local_70) {
                    /* try { // try from 0065e9b4 to 0065e9bb has its CatchHandler @ 0065ea14 */
                FUN_001f3b50(&local_118);
LAB_0065e9bc:
                if (*(long *)(lVar8 + 0x28) == local_70) {
                    /* try { // try from 0065e9d0 to 0065e9ef has its CatchHandler @ 0065ea00 */
                  FUN_00266a44();
LAB_0065e9d4:
                  if (*(long *)(lVar8 + 0x28) == local_70) {
                    uVar14 = FUN_0067ab1c(&local_b0);
                    /* catch() { ... } // from try @ 0065e340 with catch @ 0065ea6c */
                    /* catch() { ... } // from try @ 0065e240 with catch @ 0065e9f0 */
                    if (local_b0 == (int *)0x0) goto LAB_0065ea2c;
                    while( true ) {
                      local_a8 = local_b0;
                      free(local_b0);
                      if (*(long *)(lVar8 + 0x28) != local_70) break;
                      while( true ) {
                        FUN_0085cbfc(uVar14);
                        free(local_108);
                        if (local_b0 != (int *)0x0) break;
LAB_0065ea2c:
                        if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_0065ea9c;
                      }
                    }
                  }
                }
              }
              goto LAB_0065ea9c;
            }
            if (sVar42 < 0x17) {
              local_118 = CONCAT71(local_118._1_7_,(char)((int)sVar42 << 1));
              __dest = (void *)((ulong)&local_118 | 1);
              if (sVar42 != 0) goto LAB_0065e160;
            }
            else {
              uVar39 = 0x19;
              if ((sVar42 | 7) != 0x17) {
                uVar39 = (sVar42 | 7) + 1;
              }
                    /* try { // try from 0065e148 to 0065e14f has its CatchHandler @ 0065ea08 */
              __dest = (void *)FUN_00860984(uVar39);
              local_118 = uVar39 | 1;
              local_110 = sVar42;
              local_108 = __dest;
LAB_0065e160:
              memcpy(__dest,&local_80,sVar42);
            }
            *(undefined1 *)((long)__dest + sVar42) = 0;
                    /* try { // try from 0065e174 to 0065e18f has its CatchHandler @ 0065ea18 */
            FUN_005db858(param_1,bVar22,param_2,param_3,param_4,&local_118);
            if ((local_118 & 1) != 0) {
              free(local_108);
            }
          }
        }
LAB_0065dc80:
        uVar44 = uVar44 + 1;
      } while (uVar44 < (ulong)((long)local_a8 - (long)local_b0 >> 3));
    }
    *(undefined1 *)(param_1 + 0x59d) = 0;
    if (local_b0 != (int *)0x0) {
      free(local_b0);
    }
  }
  if (*(long *)(lVar8 + 0x28) == local_70) {
    return;
  }
LAB_0065ea9c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_0065e5bc:
  uVar27 = *(ulong *)(param_1 + 0x2f0);
  if (uVar27 != 0) {
    uVar24 = uVar27 - 1;
    if ((uVar27 & uVar24) == 0) {
      uVar23 = (uint)uVar27 - 1 & uVar33;
    }
    else {
      uVar23 = uVar39 & 0xff;
      if (uVar27 <= uVar33) {
        uVar37 = (uint)uVar27 & 0xff;
        uVar16 = 0;
        if ((uVar27 & 0xff) != 0) {
          uVar16 = (uVar15 & 0xff) / uVar37;
        }
        uVar23 = (ulong)((uVar15 & 0xff) - uVar16 * uVar37);
      }
    }
    plVar32 = *(long **)(*(long *)(param_1 + 0x2e8) + uVar23 * 8);
    if ((plVar32 != (long *)0x0) && (plVar32 = (long *)*plVar32, plVar32 != (long *)0x0)) {
      if ((uVar27 & uVar24) == 0) {
        do {
          if (plVar32[1] == uVar33) {
            if ((uint)*(byte *)(plVar32 + 2) == (uVar15 & 0xff)) goto LAB_0065e684;
          }
          else if ((plVar32[1] & uVar24) != uVar23) break;
          plVar32 = (long *)*plVar32;
        } while (plVar32 != (long *)0x0);
      }
      else {
        do {
          uVar24 = plVar32[1];
          if (uVar24 == uVar33) {
            if ((uint)*(byte *)(plVar32 + 2) == (uVar15 & 0xff)) goto LAB_0065e684;
          }
          else {
            if (uVar27 <= uVar24) {
              uVar7 = 0;
              if (uVar27 != 0) {
                uVar7 = uVar24 / uVar27;
              }
              uVar24 = uVar24 - uVar7 * uVar27;
            }
            if (uVar24 != uVar23) break;
          }
          plVar32 = (long *)*plVar32;
        } while (plVar32 != (long *)0x0);
      }
    }
  }
  goto LAB_0065e32c;
LAB_0065e684:
  pbVar40 = *(byte **)(piVar45 + 0x10);
  pbVar2 = *(byte **)(piVar45 + 0x12);
  if (pbVar40 == pbVar2) {
LAB_0065e324:
    if (pbVar40 != pbVar2) goto LAB_0065ded8;
  }
  else {
    pbVar43 = pbVar40 + 1;
    pbVar9 = (byte *)((long)plVar30 + 0x19);
    sVar42 = (ulong)(*(byte *)(plVar30 + 3) >> 1);
    if ((*(byte *)(plVar30 + 3) & 1) != 0) {
      pbVar9 = (byte *)plVar30[5];
      sVar42 = plVar30[4];
    }
    do {
      bVar22 = *pbVar40;
      uVar27 = (ulong)(bVar22 >> 1);
      sVar1 = uVar27;
      if ((bVar22 & 1) != 0) {
        sVar1 = *(size_t *)(pbVar40 + 8);
      }
      if (sVar1 == sVar42) {
        if ((bVar22 & 1) == 0) {
          if (bVar22 >> 1 == 0) goto LAB_0065e324;
          pbVar26 = pbVar43;
          pbVar29 = pbVar9;
          while( true ) {
            if (*pbVar26 != *pbVar29) break;
            uVar27 = uVar27 - 1;
            pbVar26 = pbVar26 + 1;
            pbVar29 = pbVar29 + 1;
            if (uVar27 == 0) goto LAB_0065e324;
          }
        }
        else {
          iVar10 = memcmp(*(void **)(pbVar40 + 0x10),pbVar9,*(size_t *)(pbVar40 + 8));
          if (iVar10 == 0) goto LAB_0065e324;
        }
      }
      pbVar40 = pbVar40 + 0x18;
      pbVar43 = pbVar43 + 0x18;
    } while (pbVar40 != pbVar2);
  }
LAB_0065e32c:
  uVar39 = uVar39 + 1;
  if (local_98 <= uVar39) goto LAB_0065dec8;
  goto LAB_0065e33c;
}

