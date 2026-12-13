// function: FUN_0033ee14
// address: 0x33ee14
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0033ee14(long *param_1,undefined8 *param_2,byte *param_3)

{
  size_t sVar1;
  size_t sVar2;
  void *__src;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  byte *pbVar12;
  long *plVar13;
  ulong uVar14;
  byte *pbVar15;
  ulong uVar16;
  void *__dest;
  undefined8 *puVar17;
  long lVar18;
  ulong unaff_x25;
  ulong uVar19;
  long lVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined1 auVar23 [16];
  long *plStack_c0;
  long *plStack_b8;
  undefined1 uStack_b0;
  long lStack_a8;
  undefined1 *puStack_a0;
  code *pcStack_98;
  
  puVar10 = (undefined8 *)param_1[1];
  if (puVar10 < (undefined8 *)param_1[2]) {
    uVar21 = param_2[1];
    uVar9 = *param_2;
    puVar17 = puVar10 + 3;
    puVar10[2] = param_2[2];
    puVar10[1] = uVar21;
    *puVar10 = uVar9;
    param_2[1] = 0;
    param_2[2] = 0;
    *param_2 = 0;
LAB_0033ee58:
    param_1[1] = (long)puVar17;
    return;
  }
  lVar18 = (long)puVar10 - *param_1;
  uVar14 = (lVar18 >> 3) * -0x5555555555555555 + 1;
  if (uVar14 < 0xaaaaaaaaaaaaaab) {
    lVar11 = param_1[2] - *param_1 >> 3;
    uVar16 = lVar11 * 0x5555555555555556;
    if (uVar16 <= uVar14) {
      uVar16 = uVar14;
    }
    if (0x555555555555554 < (ulong)(lVar11 * -0x5555555555555555)) {
      uVar16 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar16 < 0xaaaaaaaaaaaaaab) {
      lVar11 = FUN_00860984(uVar16 * 0x18);
      uVar22 = param_2[1];
      uVar21 = *param_2;
      *param_2 = 0;
      param_2[1] = 0;
      puVar10 = (undefined8 *)(lVar11 + lVar18);
      uVar9 = param_2[2];
      param_2[2] = 0;
      __src = (void *)*param_1;
      lVar18 = param_1[1];
      puVar17 = puVar10 + 3;
      puVar10[1] = uVar22;
      *puVar10 = uVar21;
      puVar10[2] = uVar9;
      __dest = (void *)((long)puVar10 - (lVar18 - (long)__src));
      memcpy(__dest,__src,lVar18 - (long)__src);
      *param_1 = (long)__dest;
      param_1[1] = (long)puVar17;
      param_1[2] = lVar11 + uVar16 * 0x18;
      if (__src != (void *)0x0) {
        free(__src);
        param_1[1] = (long)puVar17;
        return;
      }
      goto LAB_0033ee58;
    }
  }
  else {
    FUN_002ede20(param_1);
  }
  auVar23 = FUN_00266a44();
  pbVar12 = auVar23._8_8_;
  plVar6 = auVar23._0_8_;
  pcStack_98 = FUN_0033ef58;
  lVar18 = tpidr_el0;
  lStack_a8 = *(long *)(lVar18 + 0x28);
  uVar14 = *(ulong *)(pbVar12 + 8);
  pbVar3 = *(byte **)(pbVar12 + 0x10);
  if ((*pbVar12 & 1) == 0) {
    pbVar3 = pbVar12 + 1;
    uVar14 = (ulong)(*pbVar12 >> 1);
  }
  puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x40);
  uVar16 = FUN_0033bb18(&plStack_c0,pbVar3,uVar14);
  uVar14 = plVar6[1];
  if (uVar14 != 0) {
    uVar19 = uVar14 - 1;
    if ((uVar14 & uVar19) == 0) {
      unaff_x25 = uVar19 & uVar16;
      puVar10 = *(undefined8 **)(*plVar6 + unaff_x25 * 8);
    }
    else {
      unaff_x25 = uVar16;
      if (uVar14 <= uVar16) {
        uVar8 = 0;
        if (uVar14 != 0) {
          uVar8 = uVar16 / uVar14;
        }
        unaff_x25 = uVar16 - uVar8 * uVar14;
      }
      puVar10 = *(undefined8 **)(*plVar6 + unaff_x25 * 8);
    }
    if ((puVar10 != (undefined8 *)0x0) && (plVar7 = (long *)*puVar10, plVar7 != (long *)0x0)) {
      sVar1 = (ulong)(*pbVar12 >> 1);
      pbVar3 = pbVar12 + 1;
      if ((*pbVar12 & 1) != 0) {
        sVar1 = *(size_t *)(pbVar12 + 8);
        pbVar3 = *(byte **)(pbVar12 + 0x10);
      }
      if ((uVar14 & uVar19) == 0) {
        do {
          if (plVar7[1] == uVar16) {
            bVar4 = *(byte *)(plVar7 + 2);
            uVar8 = (ulong)(bVar4 >> 1);
            sVar2 = uVar8;
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar7[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 >> 1 == 0) goto LAB_0033f154;
                pbVar12 = (byte *)((long)plVar7 + 0x11);
                pbVar15 = pbVar3;
                while( true ) {
                  if (*pbVar12 != *pbVar15) break;
                  uVar8 = uVar8 - 1;
                  pbVar12 = pbVar12 + 1;
                  pbVar15 = pbVar15 + 1;
                  if (uVar8 == 0) goto LAB_0033f154;
                }
              }
              else {
                iVar5 = memcmp((void *)plVar7[4],pbVar3,plVar7[3]);
                if (iVar5 == 0) goto LAB_0033f154;
              }
            }
          }
          else if ((plVar7[1] & uVar19) != unaff_x25) break;
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      else {
        do {
          uVar19 = plVar7[1];
          if (uVar19 == uVar16) {
            bVar4 = *(byte *)(plVar7 + 2);
            uVar19 = (ulong)(bVar4 >> 1);
            sVar2 = uVar19;
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar7[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 >> 1 == 0) goto LAB_0033f154;
                pbVar12 = (byte *)((long)plVar7 + 0x11);
                pbVar15 = pbVar3;
                while( true ) {
                  if (*pbVar12 != *pbVar15) break;
                  uVar19 = uVar19 - 1;
                  pbVar12 = pbVar12 + 1;
                  pbVar15 = pbVar15 + 1;
                  if (uVar19 == 0) goto LAB_0033f154;
                }
              }
              else {
                iVar5 = memcmp((void *)plVar7[4],pbVar3,plVar7[3]);
                if (iVar5 == 0) goto LAB_0033f154;
              }
            }
          }
          else {
            if (uVar14 <= uVar19) {
              uVar8 = 0;
              if (uVar14 != 0) {
                uVar8 = uVar19 / uVar14;
              }
              uVar19 = uVar19 - uVar8 * uVar14;
            }
            if (uVar19 != unaff_x25) break;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  plVar7 = plVar6 + 2;
  plStack_c0 = (long *)FUN_00860984(0x28);
  bVar4 = *param_3;
  uStack_b0 = 0;
  *plStack_c0 = 0;
  plStack_c0[1] = uVar16;
  plStack_b8 = plVar7;
  if ((bVar4 & 1) == 0) {
    lVar20 = *(long *)param_3;
    lVar11 = *(long *)(param_3 + 0x10);
    plStack_c0[3] = *(long *)(param_3 + 8);
    plStack_c0[2] = lVar20;
    plStack_c0[4] = lVar11;
  }
  else {
    FUN_0024a7cc(plStack_c0 + 2,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
  }
  uStack_b0 = 1;
  if ((uVar14 == 0) || (*(float *)(plVar6 + 4) * (float)uVar14 < (float)(plVar6[3] + 1))) {
    if (uVar14 < 3) {
      uVar19 = 1;
    }
    else {
      uVar19 = (ulong)((uVar14 & uVar14 - 1) != 0);
    }
    uVar19 = uVar19 | uVar14 << 1;
    uVar14 = (ulong)((float)(plVar6[3] + 1) / *(float *)(plVar6 + 4));
    if (uVar19 <= uVar14) {
      uVar19 = uVar14;
    }
    if (uVar19 - 1 == 0) {
      uVar19 = 2;
    }
    else if ((uVar19 & uVar19 - 1) != 0) {
      uVar19 = FUN_00819c08(uVar19);
    }
    uVar14 = plVar6[1];
    if (uVar14 < uVar19) {
LAB_0033f288:
      FUN_0033f434(plVar6,uVar19);
    }
    else if (uVar19 < uVar14) {
      uVar8 = (ulong)((float)(ulong)plVar6[3] / *(float *)(plVar6 + 4));
      if ((uVar14 < 3) || ((uVar14 & uVar14 - 1) != 0)) {
        uVar8 = FUN_00819c08();
      }
      else if (1 < uVar8) {
        uVar8 = 1L << (-LZCOUNT(uVar8 - 1) & 0x3fU);
      }
      if (uVar19 <= uVar8) {
        uVar19 = uVar8;
      }
      if (uVar19 < uVar14) goto LAB_0033f288;
    }
    uVar14 = plVar6[1];
    if ((uVar14 & uVar14 - 1) == 0) {
      unaff_x25 = uVar14 - 1 & uVar16;
      lVar11 = *plVar6;
      plVar13 = *(long **)(lVar11 + unaff_x25 * 8);
      goto joined_r0x0033f320;
    }
    if (uVar16 < uVar14) {
      lVar11 = *plVar6;
      plVar13 = *(long **)(lVar11 + uVar16 * 8);
      unaff_x25 = uVar16;
      goto joined_r0x0033f320;
    }
    uVar19 = 0;
    if (uVar14 != 0) {
      uVar19 = uVar16 / uVar14;
    }
    unaff_x25 = uVar16 - uVar19 * uVar14;
    lVar11 = *plVar6;
    plVar13 = *(long **)(lVar11 + unaff_x25 * 8);
    if (plVar13 != (long *)0x0) goto LAB_0033f1d8;
LAB_0033f33c:
    *plStack_c0 = *plVar7;
    *plVar7 = (long)plStack_c0;
    *(long **)(lVar11 + unaff_x25 * 8) = plVar7;
    if (*plStack_c0 != 0) {
      uVar16 = *(ulong *)(*plStack_c0 + 8);
      if ((uVar14 & uVar14 - 1) == 0) {
        *(long **)(lVar11 + (uVar16 & uVar14 - 1) * 8) = plStack_c0;
      }
      else {
        if (uVar14 <= uVar16) {
          uVar19 = 0;
          if (uVar14 != 0) {
            uVar19 = uVar16 / uVar14;
          }
          uVar16 = uVar16 - uVar19 * uVar14;
        }
        *(long **)(lVar11 + uVar16 * 8) = plStack_c0;
      }
    }
  }
  else {
    lVar11 = *plVar6;
    plVar13 = *(long **)(lVar11 + unaff_x25 * 8);
joined_r0x0033f320:
    if (plVar13 == (long *)0x0) goto LAB_0033f33c;
LAB_0033f1d8:
    *plStack_c0 = *plVar13;
    *plVar13 = (long)plStack_c0;
  }
  uVar9 = 1;
  plVar6[3] = plVar6[3] + 1;
  plVar7 = plStack_c0;
LAB_0033f1f4:
  if (*(long *)(lVar18 + 0x28) != lStack_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar7,uVar9);
  }
  return;
LAB_0033f154:
  uVar9 = 0;
  goto LAB_0033f1f4;
}

