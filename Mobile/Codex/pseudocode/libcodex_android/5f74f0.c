// function: FUN_005f74f0
// address: 0x5f74f0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005f74f0(undefined8 *param_1,ulong param_2,byte *param_3,long *param_4)

{
  size_t sVar1;
  size_t sVar2;
  byte *pbVar3;
  byte bVar4;
  long lVar5;
  int iVar6;
  void *pvVar7;
  long *plVar8;
  ulong uVar9;
  undefined8 uVar10;
  void *__ptr;
  long *plVar11;
  undefined8 *puVar12;
  long lVar13;
  ulong uVar14;
  byte *pbVar15;
  ulong uVar16;
  byte *pbVar17;
  long *plVar18;
  ulong uVar19;
  ulong unaff_x26;
  long lVar20;
  float fVar21;
  undefined1 auVar22 [16];
  long *plStack_b0;
  long *plStack_a8;
  undefined1 uStack_a0;
  long lStack_98;
  undefined1 *puStack_90;
  code *pcStack_88;
  
  if (param_2 == 0) {
    pvVar7 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar7 != (void *)0x0) {
      free(pvVar7);
    }
    param_1[1] = 0;
    return;
  }
  if (param_2 >> 0x3d == 0) {
    pvVar7 = (void *)FUN_00860984(param_2 << 3);
    __ptr = (void *)*param_1;
    *param_1 = pvVar7;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      pvVar7 = (void *)*param_1;
    }
    param_1[1] = param_2;
    memset(pvVar7,0,param_2 << 3);
    param_1 = param_1 + 2;
    plVar11 = (long *)*param_1;
    if (plVar11 != (long *)0x0) {
      uVar16 = param_2 - 1;
      uVar14 = plVar11[1];
      if ((param_2 & uVar16) == 0) {
        *(undefined8 **)((long)pvVar7 + (uVar14 & uVar16) * 8) = param_1;
        uVar14 = uVar14 & uVar16;
        while (plVar18 = (long *)*plVar11, plVar18 != (long *)0x0) {
          uVar19 = plVar18[1] & uVar16;
          if (uVar19 == uVar14) {
            plVar11 = plVar18;
          }
          else if (*(long *)((long)pvVar7 + uVar19 * 8) == 0) {
            *(long **)((long)pvVar7 + uVar19 * 8) = plVar11;
            plVar11 = plVar18;
            uVar14 = uVar19;
          }
          else {
            *plVar11 = *plVar18;
            *plVar18 = **(long **)((long)pvVar7 + uVar19 * 8);
            **(undefined8 **)((long)pvVar7 + uVar19 * 8) = plVar18;
          }
        }
      }
      else {
        if (param_2 <= uVar14) {
          uVar16 = 0;
          if (param_2 != 0) {
            uVar16 = uVar14 / param_2;
          }
          uVar14 = uVar14 - uVar16 * param_2;
        }
        *(undefined8 **)((long)pvVar7 + uVar14 * 8) = param_1;
        for (plVar18 = (long *)*plVar11; plVar18 != (long *)0x0; plVar18 = (long *)*plVar18) {
          uVar16 = plVar18[1];
          if (param_2 <= uVar16) {
            uVar19 = 0;
            if (param_2 != 0) {
              uVar19 = uVar16 / param_2;
            }
            uVar16 = uVar16 - uVar19 * param_2;
          }
          if (uVar16 != uVar14) {
            if (*(long *)((long)pvVar7 + uVar16 * 8) == 0) {
              *(long **)((long)pvVar7 + uVar16 * 8) = plVar11;
              uVar14 = uVar16;
            }
            else {
              *plVar11 = *plVar18;
              *plVar18 = **(undefined8 **)((long)pvVar7 + uVar16 * 8);
              **(long **)((long)pvVar7 + uVar16 * 8) = (long)plVar18;
              plVar18 = plVar11;
            }
          }
          plVar11 = plVar18;
        }
      }
    }
    return;
  }
  auVar22 = FUN_00266a44();
  pbVar15 = auVar22._8_8_;
  plVar11 = auVar22._0_8_;
  pcStack_88 = FUN_005f7698;
  lVar5 = tpidr_el0;
  lStack_98 = *(long *)(lVar5 + 0x28);
  uVar14 = *(ulong *)(pbVar15 + 8);
  pbVar3 = *(byte **)(pbVar15 + 0x10);
  if ((*pbVar15 & 1) == 0) {
    pbVar3 = pbVar15 + 1;
    uVar14 = (ulong)(*pbVar15 >> 1);
  }
  puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
  uVar16 = FUN_0033bb18(&plStack_b0,pbVar3,uVar14);
  uVar14 = plVar11[1];
  if (uVar14 != 0) {
    uVar19 = uVar14 - 1;
    if ((uVar14 & uVar19) == 0) {
      unaff_x26 = uVar19 & uVar16;
      puVar12 = *(undefined8 **)(*plVar11 + unaff_x26 * 8);
    }
    else {
      unaff_x26 = uVar16;
      if (uVar14 <= uVar16) {
        uVar9 = 0;
        if (uVar14 != 0) {
          uVar9 = uVar16 / uVar14;
        }
        unaff_x26 = uVar16 - uVar9 * uVar14;
      }
      puVar12 = *(undefined8 **)(*plVar11 + unaff_x26 * 8);
    }
    if ((puVar12 != (undefined8 *)0x0) && (plVar18 = (long *)*puVar12, plVar18 != (long *)0x0)) {
      sVar1 = (ulong)(*pbVar15 >> 1);
      pbVar3 = pbVar15 + 1;
      if ((*pbVar15 & 1) != 0) {
        sVar1 = *(size_t *)(pbVar15 + 8);
        pbVar3 = *(byte **)(pbVar15 + 0x10);
      }
      if ((uVar14 & uVar19) == 0) {
        do {
          if (plVar18[1] == uVar16) {
            bVar4 = *(byte *)(plVar18 + 2);
            uVar9 = (ulong)(bVar4 >> 1);
            sVar2 = uVar9;
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar18[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 >> 1 == 0) goto LAB_005f789c;
                pbVar15 = (byte *)((long)plVar18 + 0x11);
                pbVar17 = pbVar3;
                while( true ) {
                  if (*pbVar15 != *pbVar17) break;
                  uVar9 = uVar9 - 1;
                  pbVar15 = pbVar15 + 1;
                  pbVar17 = pbVar17 + 1;
                  if (uVar9 == 0) goto LAB_005f789c;
                }
              }
              else {
                iVar6 = memcmp((void *)plVar18[4],pbVar3,plVar18[3]);
                if (iVar6 == 0) goto LAB_005f789c;
              }
            }
          }
          else if ((plVar18[1] & uVar19) != unaff_x26) break;
          plVar18 = (long *)*plVar18;
        } while (plVar18 != (long *)0x0);
      }
      else {
        do {
          uVar19 = plVar18[1];
          if (uVar19 == uVar16) {
            bVar4 = *(byte *)(plVar18 + 2);
            uVar19 = (ulong)(bVar4 >> 1);
            sVar2 = uVar19;
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar18[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 >> 1 == 0) goto LAB_005f789c;
                pbVar15 = (byte *)((long)plVar18 + 0x11);
                pbVar17 = pbVar3;
                while( true ) {
                  if (*pbVar15 != *pbVar17) break;
                  uVar19 = uVar19 - 1;
                  pbVar15 = pbVar15 + 1;
                  pbVar17 = pbVar17 + 1;
                  if (uVar19 == 0) goto LAB_005f789c;
                }
              }
              else {
                iVar6 = memcmp((void *)plVar18[4],pbVar3,plVar18[3]);
                if (iVar6 == 0) goto LAB_005f789c;
              }
            }
          }
          else {
            if (uVar14 <= uVar19) {
              uVar9 = 0;
              if (uVar14 != 0) {
                uVar9 = uVar19 / uVar14;
              }
              uVar19 = uVar19 - uVar9 * uVar14;
            }
            if (uVar19 != unaff_x26) break;
          }
          plVar18 = (long *)*plVar18;
        } while (plVar18 != (long *)0x0);
      }
    }
  }
  plVar18 = plVar11 + 2;
  plVar8 = (long *)FUN_00860984(0x30);
  bVar4 = *param_3;
  uStack_a0 = 0;
  *plVar8 = 0;
  plVar8[1] = uVar16;
  plStack_b0 = plVar8;
  plStack_a8 = plVar18;
  if ((bVar4 & 1) == 0) {
    lVar20 = *(long *)param_3;
    lVar13 = *(long *)(param_3 + 0x10);
    plVar8[3] = *(long *)(param_3 + 8);
    plVar8[2] = lVar20;
    plVar8[4] = lVar13;
  }
  else {
    FUN_0024a7cc(plVar8 + 2,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
  }
  lVar13 = plVar11[3];
  fVar21 = *(float *)(plVar11 + 4);
  plVar8[5] = *param_4;
  uStack_a0 = 1;
  if ((uVar14 == 0) || (fVar21 * (float)uVar14 < (float)(lVar13 + 1))) {
    if (uVar14 < 3) {
      uVar19 = 1;
    }
    else {
      uVar19 = (ulong)((uVar14 & uVar14 - 1) != 0);
    }
    uVar19 = uVar19 | uVar14 << 1;
    uVar14 = (ulong)((float)(lVar13 + 1) / fVar21);
    if (uVar19 <= uVar14) {
      uVar19 = uVar14;
    }
    if (uVar19 - 1 == 0) {
      uVar19 = 2;
    }
    else if ((uVar19 & uVar19 - 1) != 0) {
      uVar19 = FUN_00819c08(uVar19);
    }
    uVar14 = plVar11[1];
    if (uVar14 < uVar19) {
LAB_005f79dc:
      FUN_005eadb4(plVar11,uVar19);
    }
    else if (uVar19 < uVar14) {
      uVar9 = (ulong)((float)(ulong)plVar11[3] / *(float *)(plVar11 + 4));
      if ((uVar14 < 3) || ((uVar14 & uVar14 - 1) != 0)) {
        uVar9 = FUN_00819c08();
      }
      else if (1 < uVar9) {
        uVar9 = 1L << (-LZCOUNT(uVar9 - 1) & 0x3fU);
      }
      if (uVar19 <= uVar9) {
        uVar19 = uVar9;
      }
      if (uVar19 < uVar14) goto LAB_005f79dc;
    }
    uVar14 = plVar11[1];
    if ((uVar14 & uVar14 - 1) == 0) {
      unaff_x26 = uVar14 - 1 & uVar16;
      lVar13 = *plVar11;
      plVar8 = *(long **)(lVar13 + unaff_x26 * 8);
      goto joined_r0x005f7a74;
    }
    if (uVar16 < uVar14) {
      lVar13 = *plVar11;
      plVar8 = *(long **)(lVar13 + uVar16 * 8);
      unaff_x26 = uVar16;
      goto joined_r0x005f7a74;
    }
    uVar19 = 0;
    if (uVar14 != 0) {
      uVar19 = uVar16 / uVar14;
    }
    unaff_x26 = uVar16 - uVar19 * uVar14;
    lVar13 = *plVar11;
    plVar8 = *(long **)(lVar13 + unaff_x26 * 8);
    if (plVar8 != (long *)0x0) goto LAB_005f792c;
LAB_005f7a90:
    *plStack_b0 = *plVar18;
    *plVar18 = (long)plStack_b0;
    *(long **)(lVar13 + unaff_x26 * 8) = plVar18;
    if (*plStack_b0 != 0) {
      uVar16 = *(ulong *)(*plStack_b0 + 8);
      if ((uVar14 & uVar14 - 1) == 0) {
        *(long **)(lVar13 + (uVar16 & uVar14 - 1) * 8) = plStack_b0;
      }
      else {
        if (uVar14 <= uVar16) {
          uVar19 = 0;
          if (uVar14 != 0) {
            uVar19 = uVar16 / uVar14;
          }
          uVar16 = uVar16 - uVar19 * uVar14;
        }
        *(long **)(lVar13 + uVar16 * 8) = plStack_b0;
      }
    }
  }
  else {
    lVar13 = *plVar11;
    plVar8 = *(long **)(lVar13 + unaff_x26 * 8);
joined_r0x005f7a74:
    if (plVar8 == (long *)0x0) goto LAB_005f7a90;
LAB_005f792c:
    *plStack_b0 = *plVar8;
    *plVar8 = (long)plStack_b0;
  }
  uVar10 = 1;
  plVar11[3] = plVar11[3] + 1;
  plVar18 = plStack_b0;
LAB_005f7948:
  if (*(long *)(lVar5 + 0x28) != lStack_98) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar18,uVar10);
  }
  return;
LAB_005f789c:
  uVar10 = 0;
  goto LAB_005f7948;
}

