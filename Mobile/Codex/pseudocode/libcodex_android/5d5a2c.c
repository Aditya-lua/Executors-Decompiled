// function: FUN_005d5a2c
// address: 0x5d5a2c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_005d5a2c(undefined8 *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  uint *puVar9;
  int *piVar10;
  long lVar11;
  ulong uVar12;
  uint *puVar13;
  byte *pbVar14;
  ulong uVar15;
  void *pvVar16;
  long lVar17;
  long lVar18;
  byte *pbVar19;
  ulong uVar20;
  byte *pbVar21;
  ulong uVar22;
  int iVar23;
  undefined1 auVar24 [16];
  ulong local_e8;
  void *local_e0 [3];
  long local_c8;
  long lStack_c0;
  void *local_b0;
  void *local_a8;
  undefined8 local_a0;
  uint local_94;
  byte local_90;
  undefined1 uStack_8f;
  undefined2 uStack_8e;
  int iStack_8c;
  uint uStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  undefined8 uStack_78;
  undefined4 local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  local_90 = (byte)&local_94;
  uStack_8f = (undefined1)((ulong)&local_94 >> 8);
  uStack_8e = (undefined2)((ulong)&local_94 >> 0x10);
  iStack_8c = (int)((ulong)&local_94 >> 0x20);
  local_94 = param_2;
  auVar24 = FUN_005f70e4(param_1 + 0x53,&local_94,&DAT_0015a82d,&local_90,&local_b0);
  lVar8 = auVar24._0_8_;
  if (((auVar24._8_8_ & 1) != 0) && (*(char *)(param_1[3] + 0xb) == '\x01')) {
    lVar11 = *(long *)(param_1[1] + 800);
    if ((ulong)local_94 <
        (ulong)((*(long *)(param_1[1] + 0x328) - lVar11 >> 3) * -0x5075075075075075)) {
      pbVar19 = *(byte **)(lVar8 + 0x20);
      lVar11 = lVar11 + (ulong)local_94 * 0x118;
      lVar17 = (long)pbVar19 - *(long *)(lVar8 + 0x18) >> 3;
      uVar12 = (ulong)*(byte *)(lVar11 + 2);
      bVar6 = uVar12 < (ulong)(lVar17 * -0x5555555555555555);
      lVar17 = uVar12 + lVar17 * 0x5555555555555555;
      if (bVar6 || lVar17 == 0) {
        if (bVar6) {
          pbVar14 = (byte *)(*(long *)(lVar8 + 0x18) + uVar12 * 0x18);
          if (pbVar14 != pbVar19) {
            do {
              pbVar21 = pbVar19 + -0x18;
              if ((*pbVar21 & 1) != 0) {
                free(*(void **)(pbVar19 + -8));
              }
              pbVar19 = pbVar21;
            } while (pbVar21 != pbVar14);
          }
          *(byte **)(lVar8 + 0x20) = pbVar14;
        }
      }
      else {
        FUN_005e926c(lVar8 + 0x18,lVar17);
      }
      if ((ulong)*(byte *)(lVar11 + 2) != 0) {
        if (((*(long *)(lVar11 + 0x68) != *(long *)(lVar11 + 0x70)) &&
            (uVar12 = *(long *)(lVar11 + 0x70) - *(long *)(lVar11 + 0x68) >> 2, uVar12 < 0x101)) &&
           (uVar12 = FUN_00521fd4(*param_1,uVar12 + *(byte *)(lVar11 + 2),
                                  *(undefined4 *)(param_1 + 4)), (uVar12 & 1) != 0)) {
          local_b0 = (void *)0x0;
          local_a8 = (void *)0x0;
          local_a0 = 0;
          uVar12 = *(long *)(lVar11 + 0x70) - *(long *)(lVar11 + 0x68) >> 2;
          if (0x7f < uVar12) {
            uVar12 = 0x80;
          }
                    /* try { // try from 005d5ba8 to 005d5baf has its CatchHandler @ 005d623c */
          FUN_005ca9ac(&local_b0,uVar12);
          lVar17 = *(long *)(lVar11 + 0x68);
          if (*(long *)(lVar11 + 0x70) == lVar17) {
LAB_005d5c78:
                    /* try { // try from 005d5c7c to 005d5c83 has its CatchHandler @ 005d6238 */
            FUN_005d62dc(&local_c8,*(undefined1 *)(lVar11 + 2));
            local_90 = 0;
                    /* try { // try from 005d5c8c to 005d5c97 has its CatchHandler @ 005d6228 */
            FUN_005d47f4(local_e0,*(undefined1 *)(lVar11 + 2),&local_90);
            if ((long)local_a8 - (long)local_b0 != 0) {
              uVar12 = 0;
              uVar22 = 0;
              uVar15 = ((long)local_a8 - (long)local_b0 >> 3) * -0x5555555555555555;
              while( true ) {
                pvVar16 = (void *)((long)local_b0 + uVar12 * 0x18);
                if (*(int *)((long)pvVar16 + 8) != 9) break;
                uVar12 = uVar12 + 1;
LAB_005d5d08:
                if ((uVar15 <= uVar12) ||
                   (puVar13 = (uint *)((long)local_b0 + uVar12 * 0x18), puVar13[2] != 0xf)) {
                  pbVar19 = *(byte **)(lVar8 + 0x18);
                  if (pbVar19 != *(byte **)(lVar8 + 0x20)) {
                    pbVar14 = *(byte **)(lVar8 + 0x20);
                    do {
                      pbVar21 = pbVar14 + -0x18;
                      if ((*pbVar21 & 1) != 0) {
                        free(*(void **)(pbVar14 + -8));
                      }
                      pbVar14 = pbVar21;
                    } while (pbVar21 != pbVar19);
                  }
                  *(byte **)(lVar8 + 0x20) = pbVar19;
                  goto joined_r0x005d5fe4;
                }
                if (((((pvVar16 != (void *)0x0) &&
                      (*(char *)((long)pvVar16 + 0xd) != *(char *)((long)puVar13 + 0xe))) ||
                     (uVar15 <= uVar12 + 1)) ||
                    ((puVar9 = (uint *)((long)local_b0 + (uVar12 + 1) * 0x18), puVar9[2] != 10 ||
                     (uVar2 = puVar9[3], (uint)*(byte *)((long)puVar13 + 0xd) != (uVar2 >> 8 & 0xff)
                     )))) || ((uint)*(byte *)(lVar11 + 2) <= (uVar2 >> 0x10 & 0xff)))
                goto LAB_005d6018;
                lVar17 = *(long *)(lVar11 + 0xd0);
                uVar15 = *(long *)(lVar11 + 0xd8) - lVar17 >> 2;
                if (*puVar13 < uVar15) {
                  iVar23 = *(int *)(lVar17 + (ulong)*puVar13 * 4);
                }
                else {
                  iVar23 = 0;
                }
                if (((*puVar9 < uVar15) && (iVar23 != 0)) &&
                   ((iVar7 = *(int *)(lVar17 + (ulong)*puVar9 * 4), iVar7 != 0 && (iVar23 != iVar7))
                   )) goto LAB_005d6018;
                local_90 = 0;
                uStack_8f = 0;
                uStack_8e = 0;
                iStack_8c = 0;
                uStack_88 = 0;
                uStack_84 = 0;
                uStack_80 = 0;
                uStack_7c = 0;
                if (((ulong)puVar13[4] <
                     (ulong)((*(long *)(lVar11 + 0x88) - *(long *)(lVar11 + 0x80) >> 4) *
                            -0x71c71c71c71c71c7)) &&
                   (piVar10 = (int *)(*(long *)(lVar11 + 0x80) + (ulong)puVar13[4] * 0x90),
                   *piVar10 == 3)) {
                  uVar15 = (ulong)(uint)piVar10[0xe];
                  lVar17 = *(long *)(param_1[1] + 8);
                  if (uVar15 < (ulong)((*(long *)(param_1[1] + 0x10) - lVar17 >> 3) *
                                      -0x5555555555555555)) {
                    pbVar19 = (byte *)(lVar17 + uVar15 * 0x18);
                    bVar4 = *pbVar19;
                    uVar15 = (ulong)(bVar4 >> 1);
                    if ((bVar4 & 1) != 0) {
                      uVar15 = *(ulong *)(pbVar19 + 8);
                    }
                    if (uVar15 < 0x31) {
                      pbVar14 = *(byte **)(pbVar19 + 0x10);
                      if ((bVar4 & 1) == 0) {
                        pbVar14 = pbVar19 + 1;
                      }
                    /* try { // try from 005d5e4c to 005d5e5f has its CatchHandler @ 005d61f4 */
                      uVar15 = FUN_007e2490(pbVar14);
                      if ((uVar15 & 1) != 0) {
                        FUN_0081c768(&local_90,pbVar19);
                      }
                    }
                  }
                }
                uVar20 = (ulong)(uVar2 >> 0x10) & 0xff;
                uVar15 = (ulong)(local_90 >> 1);
                if ((local_90 & 1) != 0) {
                  uVar15 = CONCAT44(uStack_84,uStack_88);
                }
                if (uVar15 == 0) {
LAB_005d5eac:
                  uVar15 = uVar20 >> 3 & 0x18;
                  *(ulong *)((long)local_e0[0] + uVar15) =
                       *(ulong *)((long)local_e0[0] + uVar15) |
                       1L << ((ulong)(uVar2 >> 0x10) & 0x3f);
                }
                else {
                  pbVar19 = (byte *)(local_c8 + uVar20 * 0x18);
                  bVar4 = *pbVar19;
                  uVar15 = (ulong)(bVar4 >> 1);
                  if ((bVar4 & 1) != 0) {
                    uVar15 = *(ulong *)(pbVar19 + 8);
                  }
                  if (uVar15 == 0) {
                    if ((bVar4 & 1) != 0) {
                      free(*(void **)(pbVar19 + 0x10));
                    }
                    *(ulong *)(pbVar19 + 0x10) = CONCAT44(uStack_7c,uStack_80);
                    *(ulong *)(pbVar19 + 8) = CONCAT44(uStack_84,uStack_88);
                    *(ulong *)pbVar19 =
                         CONCAT44(iStack_8c,CONCAT22(uStack_8e,CONCAT11(uStack_8f,local_90)));
                    local_90 = 0;
                    uStack_8f = 0;
                  }
                  else {
                    uVar15 = FUN_0037ec18(pbVar19,&local_90);
                    if ((uVar15 & 1) == 0) goto LAB_005d5eac;
                  }
                }
                if ((local_90 & 1) != 0) {
                  free((void *)CONCAT44(uStack_7c,uStack_80));
                }
                uVar12 = uVar12 + 2;
                uVar22 = uVar22 + 1;
                uVar15 = ((long)local_a8 - (long)local_b0 >> 3) * -0x5555555555555555;
                if (uVar15 <= uVar12) goto LAB_005d6018;
              }
              if (*(int *)((long)pvVar16 + 8) != 0x16) {
                pvVar16 = (void *)0x0;
                goto LAB_005d5d08;
              }
              if ((*(char *)((long)pvVar16 + 0xe) == '\x01' && uVar12 + 1 == uVar15) && (1 < uVar22)
                 ) {
                local_e8 = 0;
                local_70 = 0x3f800000;
                uStack_88 = 0;
                uStack_84 = 0;
                local_90 = 0;
                uStack_8f = 0;
                uStack_8e = 0;
                iStack_8c = 0;
                uStack_78 = 0;
                uStack_80 = 0;
                uStack_7c = 0;
                if (lStack_c0 != local_c8) {
                  do {
                    if ((*(ulong *)((long)local_e0[0] + (local_e8 >> 6) * 8) >> (local_e8 & 0x3f) &
                        1) == 0) {
                      pbVar19 = (byte *)(local_c8 + local_e8 * 0x18);
                      uVar12 = (ulong)(*pbVar19 >> 1);
                      if ((*pbVar19 & 1) != 0) {
                        uVar12 = *(ulong *)(pbVar19 + 8);
                      }
                      if (uVar12 != 0) {
                    /* try { // try from 005d6110 to 005d611f has its CatchHandler @ 005d61e4 */
                        auVar24 = FUN_005f7698(&local_90,pbVar19,pbVar19,&local_e8);
                        if ((auVar24._8_8_ & 1) == 0) {
                          uVar12 = local_e8 >> 3 & 0x1ffffffffffffff8;
                          *(ulong *)((long)local_e0[0] + uVar12) =
                               *(ulong *)((long)local_e0[0] + uVar12) | 1L << (local_e8 & 0x3f);
                          uVar12 = *(ulong *)(auVar24._0_8_ + 0x28);
                          uVar22 = uVar12 >> 3 & 0x1ffffffffffffff8;
                          *(ulong *)((long)local_e0[0] + uVar22) =
                               1L << (uVar12 & 0x3f) | *(ulong *)((long)local_e0[0] + uVar22);
                        }
                      }
                    }
                    local_e8 = local_e8 + 1;
                  } while (local_e8 < (ulong)((lStack_c0 - local_c8 >> 3) * -0x5555555555555555));
                }
                lVar11 = *(long *)(lVar8 + 0x18);
                lVar17 = *(long *)(lVar8 + 0x20);
                if (lVar17 != lVar11) {
                  lVar18 = 0;
                  uVar12 = 0;
                  do {
                    if ((*(ulong *)((long)local_e0[0] + (uVar12 >> 6) * 8) >> (uVar12 & 0x3f) & 1)
                        == 0) {
                      FUN_005caf9c(lVar11 + lVar18,local_c8 + lVar18);
                      lVar11 = *(long *)(lVar8 + 0x18);
                      lVar17 = *(long *)(lVar8 + 0x20);
                    }
                    uVar12 = uVar12 + 1;
                    lVar18 = lVar18 + 0x18;
                  } while (uVar12 < (ulong)((lVar17 - lVar11 >> 3) * -0x5555555555555555));
                }
                FUN_005d63ec(&local_90);
                goto joined_r0x005d5fe4;
              }
            }
LAB_005d6018:
            FUN_005d6278(lVar8 + 0x18);
joined_r0x005d5fe4:
            if (local_e0[0] != (void *)0x0) {
              free(local_e0[0]);
            }
            FUN_002aa7cc(&local_c8);
          }
          else {
            uVar12 = 0;
            iVar23 = 0;
            while( true ) {
              uVar3 = *(uint *)(lVar17 + uVar12 * 4);
              uVar2 = uVar3 & 0xff;
              if (0x5e < uVar2) {
                pbVar19 = *(byte **)(lVar8 + 0x18);
                if (pbVar19 != *(byte **)(lVar8 + 0x20)) {
                  pbVar14 = *(byte **)(lVar8 + 0x20);
                  do {
                    pbVar21 = pbVar14 + -0x18;
                    if ((*pbVar21 & 1) != 0) {
                      free(*(void **)(pbVar14 + -8));
                    }
                    pbVar14 = pbVar21;
                  } while (pbVar21 != pbVar19);
                }
                goto LAB_005d5f98;
              }
              uStack_80 = 0;
              iStack_8c = 0;
              uStack_7c = uStack_7c & 0xffffff00;
              local_90 = (byte)iVar23;
              uStack_8f = (undefined1)((uint)iVar23 >> 8);
              uStack_8e = (undefined2)((uint)iVar23 >> 0x10);
              uStack_88 = uVar2;
              uStack_84 = uVar3;
              iVar7 = FUN_00266610();
              if (iVar7 < 1) break;
              uVar12 = (ulong)(uint)(iVar7 + iVar23);
              if ((ulong)(*(long *)(lVar11 + 0x70) - *(long *)(lVar11 + 0x68) >> 2) < uVar12) break;
              iVar1 = iVar7 + iVar23;
              uStack_7c = CONCAT31(uStack_7c._1_3_,iVar7 == 2);
              if (iVar7 == 2) {
                uStack_80 = *(undefined4 *)(*(long *)(lVar11 + 0x68) + (ulong)(iVar23 + 1) * 4);
              }
              iStack_8c = iVar1;
              if ((uStack_88 != 0) && (uStack_88 != 0x45)) {
                if ((long)local_a8 - (long)local_b0 == 0xc00) {
                  FUN_005d6278(lVar8 + 0x18);
                  goto LAB_005d603c;
                }
                    /* try { // try from 005d5c68 to 005d5c73 has its CatchHandler @ 005d6240 */
                FUN_005caa74(&local_b0,&local_90);
              }
              lVar17 = *(long *)(lVar11 + 0x68);
              iVar23 = iVar1;
              if ((ulong)(*(long *)(lVar11 + 0x70) - lVar17 >> 2) <= uVar12) goto LAB_005d5c78;
            }
            pbVar19 = *(byte **)(lVar8 + 0x18);
            if (pbVar19 != *(byte **)(lVar8 + 0x20)) {
              pbVar14 = *(byte **)(lVar8 + 0x20);
              do {
                pbVar21 = pbVar14 + -0x18;
                if ((*pbVar21 & 1) != 0) {
                  free(*(void **)(pbVar14 + -8));
                }
                pbVar14 = pbVar21;
              } while (pbVar21 != pbVar19);
            }
LAB_005d5f98:
            *(byte **)(lVar8 + 0x20) = pbVar19;
          }
LAB_005d603c:
          if (local_b0 != (void *)0x0) {
            local_a8 = local_b0;
            free(local_b0);
          }
        }
      }
    }
  }
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar8 + 0x18;
}

