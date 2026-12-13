// function: FUN_005f7b28
// address: 0x5f7b28
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005f7b28(undefined8 *param_1,ulong param_2,undefined1 *param_3)

{
  long *plVar1;
  byte bVar2;
  undefined1 uVar3;
  uint uVar4;
  void *pvVar5;
  ulong uVar6;
  undefined8 uVar7;
  void *__ptr;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  undefined8 *puVar13;
  long *plVar14;
  ulong uVar15;
  long *plVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  ulong unaff_x25;
  long lVar20;
  undefined1 auVar21 [16];
  
  if (param_2 == 0) {
    pvVar5 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar5 != (void *)0x0) {
      free(pvVar5);
    }
    param_1[1] = 0;
    return;
  }
  if (param_2 >> 0x3d == 0) {
    pvVar5 = (void *)FUN_00860984(param_2 << 3);
    __ptr = (void *)*param_1;
    *param_1 = pvVar5;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      pvVar5 = (void *)*param_1;
    }
    param_1[1] = param_2;
    memset(pvVar5,0,param_2 << 3);
    param_1 = param_1 + 2;
    plVar8 = (long *)*param_1;
    if (plVar8 != (long *)0x0) {
      uVar15 = param_2 - 1;
      uVar12 = plVar8[1];
      if ((param_2 & uVar15) == 0) {
        *(undefined8 **)((long)pvVar5 + (uVar12 & uVar15) * 8) = param_1;
        uVar12 = uVar12 & uVar15;
        while (plVar16 = (long *)*plVar8, plVar16 != (long *)0x0) {
          uVar17 = plVar16[1] & uVar15;
          if (uVar17 == uVar12) {
            plVar8 = plVar16;
          }
          else if (*(long *)((long)pvVar5 + uVar17 * 8) == 0) {
            *(long **)((long)pvVar5 + uVar17 * 8) = plVar8;
            plVar8 = plVar16;
            uVar12 = uVar17;
          }
          else {
            *plVar8 = *plVar16;
            *plVar16 = **(long **)((long)pvVar5 + uVar17 * 8);
            **(undefined8 **)((long)pvVar5 + uVar17 * 8) = plVar16;
          }
        }
      }
      else {
        if (param_2 <= uVar12) {
          uVar15 = 0;
          if (param_2 != 0) {
            uVar15 = uVar12 / param_2;
          }
          uVar12 = uVar12 - uVar15 * param_2;
        }
        *(undefined8 **)((long)pvVar5 + uVar12 * 8) = param_1;
        for (plVar16 = (long *)*plVar8; plVar16 != (long *)0x0; plVar16 = (long *)*plVar16) {
          uVar15 = plVar16[1];
          if (param_2 <= uVar15) {
            uVar17 = 0;
            if (param_2 != 0) {
              uVar17 = uVar15 / param_2;
            }
            uVar15 = uVar15 - uVar17 * param_2;
          }
          if (uVar15 != uVar12) {
            if (*(long *)((long)pvVar5 + uVar15 * 8) == 0) {
              *(long **)((long)pvVar5 + uVar15 * 8) = plVar8;
              uVar12 = uVar15;
            }
            else {
              *plVar8 = *plVar16;
              *plVar16 = **(undefined8 **)((long)pvVar5 + uVar15 * 8);
              **(long **)((long)pvVar5 + uVar15 * 8) = (long)plVar16;
              plVar16 = plVar8;
            }
          }
          plVar8 = plVar16;
        }
      }
    }
    return;
  }
  auVar21 = FUN_00266a44();
  plVar8 = auVar21._0_8_;
  lVar11 = tpidr_el0;
  lVar9 = *(long *)(lVar11 + 0x28);
  uVar12 = plVar8[1];
  uVar15 = (ulong)*auVar21._8_8_;
  if (uVar12 != 0) {
    uVar17 = uVar12 - 1;
    uVar19 = (uint)uVar12;
    uVar18 = (uint)*auVar21._8_8_;
    if ((uVar12 & uVar17) == 0) {
      unaff_x25 = uVar19 - 1 & uVar15;
      puVar13 = *(undefined8 **)(*plVar8 + unaff_x25 * 8);
    }
    else {
      unaff_x25 = uVar15;
      if (uVar12 <= uVar15) {
        uVar4 = 0;
        if (uVar19 != 0) {
          uVar4 = uVar18 / uVar19;
        }
        unaff_x25 = (ulong)(uVar18 - uVar4 * uVar19);
      }
      puVar13 = *(undefined8 **)(*plVar8 + unaff_x25 * 8);
    }
    if ((puVar13 != (undefined8 *)0x0) && (plVar16 = (long *)*puVar13, plVar16 != (long *)0x0)) {
      if ((uVar12 & uVar17) == 0) {
        do {
          if (plVar16[1] == uVar15) {
            if (*(byte *)(plVar16 + 2) == uVar18) goto LAB_005f7dd4;
          }
          else if ((plVar16[1] & uVar17) != unaff_x25) break;
          plVar16 = (long *)*plVar16;
        } while (plVar16 != (long *)0x0);
      }
      else {
        do {
          uVar17 = plVar16[1];
          if (uVar17 == uVar15) {
            if (*(byte *)(plVar16 + 2) == uVar18) goto LAB_005f7dd4;
          }
          else {
            if (uVar12 <= uVar17) {
              uVar6 = 0;
              if (uVar12 != 0) {
                uVar6 = uVar17 / uVar12;
              }
              uVar17 = uVar17 - uVar6 * uVar12;
            }
            if (uVar17 != unaff_x25) break;
          }
          plVar16 = (long *)*plVar16;
        } while (plVar16 != (long *)0x0);
      }
    }
  }
  plVar1 = plVar8 + 2;
  plVar16 = (long *)FUN_00860984(0x30);
  uVar3 = *param_3;
  bVar2 = param_3[8];
  *plVar16 = 0;
  plVar16[1] = uVar15;
  *(undefined1 *)(plVar16 + 2) = uVar3;
  if ((bVar2 & 1) == 0) {
    lVar20 = *(long *)(param_3 + 8);
    lVar10 = *(long *)(param_3 + 0x18);
    plVar16[4] = *(long *)(param_3 + 0x10);
    plVar16[3] = lVar20;
    plVar16[5] = lVar10;
  }
  else {
    FUN_0024a7cc(plVar16 + 3,*(undefined8 *)(param_3 + 0x18),*(undefined8 *)(param_3 + 0x10));
  }
  if ((uVar12 == 0) || (*(float *)(plVar8 + 4) * (float)uVar12 < (float)(plVar8[3] + 1))) {
    if (uVar12 < 3) {
      uVar17 = 1;
    }
    else {
      uVar17 = (ulong)((uVar12 & uVar12 - 1) != 0);
    }
    uVar17 = uVar17 | uVar12 << 1;
    uVar12 = (ulong)((float)(plVar8[3] + 1) / *(float *)(plVar8 + 4));
    if (uVar17 <= uVar12) {
      uVar17 = uVar12;
    }
    if (uVar17 - 1 == 0) {
      uVar17 = 2;
    }
    else if ((uVar17 & uVar17 - 1) != 0) {
      uVar17 = FUN_00819c08(uVar17);
    }
    uVar12 = plVar8[1];
    if (uVar12 < uVar17) {
LAB_005f7f20:
      FUN_005f7b28(plVar8,uVar17);
    }
    else if (uVar17 < uVar12) {
      uVar6 = (ulong)((float)(ulong)plVar8[3] / *(float *)(plVar8 + 4));
      if ((uVar12 < 3) || ((uVar12 & uVar12 - 1) != 0)) {
        uVar6 = FUN_00819c08();
      }
      else if (1 < uVar6) {
        uVar6 = 1L << (-LZCOUNT(uVar6 - 1) & 0x3fU);
      }
      if (uVar17 <= uVar6) {
        uVar17 = uVar6;
      }
      if (uVar17 < uVar12) goto LAB_005f7f20;
    }
    uVar12 = plVar8[1];
    if ((uVar12 & uVar12 - 1) == 0) {
      uVar15 = (int)uVar12 - 1 & uVar15;
      lVar10 = *plVar8;
      plVar14 = *(long **)(lVar10 + uVar15 * 8);
      goto joined_r0x005f802c;
    }
    if (uVar12 <= uVar15) {
      uVar17 = 0;
      if (uVar12 != 0) {
        uVar17 = uVar15 / uVar12;
      }
      uVar15 = uVar15 - uVar17 * uVar12;
      lVar10 = *plVar8;
      plVar14 = *(long **)(lVar10 + uVar15 * 8);
      goto joined_r0x005f802c;
    }
    lVar10 = *plVar8;
    plVar14 = *(long **)(lVar10 + uVar15 * 8);
    if (plVar14 == (long *)0x0) goto LAB_005f7fd8;
LAB_005f7e74:
    *plVar16 = *plVar14;
    *plVar14 = (long)plVar16;
  }
  else {
    lVar10 = *plVar8;
    plVar14 = *(long **)(lVar10 + unaff_x25 * 8);
    uVar15 = unaff_x25;
joined_r0x005f802c:
    if (plVar14 != (long *)0x0) goto LAB_005f7e74;
LAB_005f7fd8:
    *plVar16 = *plVar1;
    *plVar1 = (long)plVar16;
    *(long **)(lVar10 + uVar15 * 8) = plVar1;
    if (*plVar16 != 0) {
      uVar15 = *(ulong *)(*plVar16 + 8);
      if ((uVar12 & uVar12 - 1) == 0) {
        *(long **)(lVar10 + (uVar15 & uVar12 - 1) * 8) = plVar16;
      }
      else {
        if (uVar12 <= uVar15) {
          uVar17 = 0;
          if (uVar12 != 0) {
            uVar17 = uVar15 / uVar12;
          }
          uVar15 = uVar15 - uVar17 * uVar12;
        }
        *(long **)(lVar10 + uVar15 * 8) = plVar16;
      }
    }
  }
  uVar7 = 1;
  plVar8[3] = plVar8[3] + 1;
  lVar11 = *(long *)(lVar11 + 0x28);
joined_r0x005f7de4:
  if (lVar11 != lVar9) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar16,uVar7);
  }
  return;
LAB_005f7dd4:
  uVar7 = 0;
  lVar11 = *(long *)(lVar11 + 0x28);
  goto joined_r0x005f7de4;
}

