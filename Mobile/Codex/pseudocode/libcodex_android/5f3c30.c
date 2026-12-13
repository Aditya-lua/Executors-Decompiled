// function: FUN_005f3c30
// address: 0x5f3c30
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_005f3c30(undefined8 *param_1,ulong param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined1 uVar1;
  uint uVar2;
  void *pvVar3;
  long *extraout_x0;
  long *plVar4;
  void *__ptr;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  undefined1 *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  ulong unaff_x24;
  float fVar16;
  undefined1 auVar17 [16];
  
  if (param_2 == 0) {
    pvVar3 = (void *)*param_1;
    *param_1 = 0;
    plVar5 = (long *)0x0;
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
      plVar5 = extraout_x0;
    }
    param_1[1] = 0;
    return plVar5;
  }
  if (param_2 >> 0x3d == 0) {
    pvVar3 = (void *)FUN_00860984(param_2 << 3);
    __ptr = (void *)*param_1;
    *param_1 = pvVar3;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      pvVar3 = (void *)*param_1;
    }
    param_1[1] = param_2;
    plVar4 = memset(pvVar3,0,param_2 << 3);
    param_1 = param_1 + 2;
    plVar5 = (long *)*param_1;
    if (plVar5 != (long *)0x0) {
      uVar9 = param_2 - 1;
      uVar7 = plVar5[1];
      if ((param_2 & uVar9) == 0) {
        *(undefined8 **)((long)pvVar3 + (uVar7 & uVar9) * 8) = param_1;
        uVar7 = uVar7 & uVar9;
        while (plVar12 = (long *)*plVar5, plVar12 != (long *)0x0) {
          uVar13 = plVar12[1] & uVar9;
          if (uVar13 == uVar7) {
            plVar5 = plVar12;
          }
          else if (*(long *)((long)pvVar3 + uVar13 * 8) == 0) {
            *(long **)((long)pvVar3 + uVar13 * 8) = plVar5;
            plVar5 = plVar12;
            uVar7 = uVar13;
          }
          else {
            *plVar5 = *plVar12;
            *plVar12 = **(long **)((long)pvVar3 + uVar13 * 8);
            **(undefined8 **)((long)pvVar3 + uVar13 * 8) = plVar12;
          }
        }
      }
      else {
        if (param_2 <= uVar7) {
          uVar9 = 0;
          if (param_2 != 0) {
            uVar9 = uVar7 / param_2;
          }
          uVar7 = uVar7 - uVar9 * param_2;
        }
        *(undefined8 **)((long)pvVar3 + uVar7 * 8) = param_1;
        for (plVar12 = (long *)*plVar5; plVar12 != (long *)0x0; plVar12 = (long *)*plVar12) {
          uVar9 = plVar12[1];
          if (param_2 <= uVar9) {
            uVar13 = 0;
            if (param_2 != 0) {
              uVar13 = uVar9 / param_2;
            }
            uVar9 = uVar9 - uVar13 * param_2;
          }
          if (uVar9 != uVar7) {
            if (*(long *)((long)pvVar3 + uVar9 * 8) == 0) {
              *(long **)((long)pvVar3 + uVar9 * 8) = plVar5;
              uVar7 = uVar9;
            }
            else {
              *plVar5 = *plVar12;
              *plVar12 = **(undefined8 **)((long)pvVar3 + uVar9 * 8);
              **(long **)((long)pvVar3 + uVar9 * 8) = (long)plVar12;
              plVar12 = plVar5;
            }
          }
          plVar5 = plVar12;
        }
      }
    }
    return plVar4;
  }
  auVar17 = FUN_00266a44();
  plVar5 = auVar17._0_8_;
  uVar7 = plVar5[1];
  uVar9 = (ulong)*auVar17._8_8_;
  if (uVar7 != 0) {
    uVar13 = uVar7 - 1;
    uVar15 = (uint)uVar7;
    uVar14 = (uint)*auVar17._8_8_;
    if ((uVar7 & uVar13) == 0) {
      unaff_x24 = uVar15 - 1 & uVar9;
      plVar4 = *(long **)(*plVar5 + unaff_x24 * 8);
    }
    else {
      unaff_x24 = uVar9;
      if (uVar7 <= uVar9) {
        uVar2 = 0;
        if (uVar15 != 0) {
          uVar2 = uVar14 / uVar15;
        }
        unaff_x24 = (ulong)(uVar14 - uVar2 * uVar15);
      }
      plVar4 = *(long **)(*plVar5 + unaff_x24 * 8);
    }
    if ((plVar4 != (long *)0x0) && (plVar4 = (long *)*plVar4, plVar4 != (long *)0x0)) {
      if ((uVar7 & uVar13) == 0) {
        do {
          if (plVar4[1] == uVar9) {
            if (*(byte *)(plVar4 + 2) == uVar14) {
              return plVar4;
            }
          }
          else if ((plVar4[1] & uVar13) != unaff_x24) break;
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
      else {
        do {
          uVar13 = plVar4[1];
          if (uVar13 == uVar9) {
            if (*(byte *)(plVar4 + 2) == uVar14) {
              return plVar4;
            }
          }
          else {
            if (uVar7 <= uVar13) {
              uVar11 = 0;
              if (uVar7 != 0) {
                uVar11 = uVar13 / uVar7;
              }
              uVar13 = uVar13 - uVar11 * uVar7;
            }
            if (uVar13 != unaff_x24) break;
          }
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
    }
  }
  plVar4 = (long *)FUN_00860984(0x18);
  lVar6 = plVar5[3];
  puVar8 = (undefined1 *)*param_4;
  *plVar4 = 0;
  plVar4[1] = uVar9;
  fVar16 = *(float *)(plVar5 + 4);
  uVar1 = *puVar8;
  *(undefined4 *)((long)plVar4 + 0x14) = 0;
  *(undefined1 *)(plVar4 + 2) = uVar1;
  if ((uVar7 != 0) && ((float)(lVar6 + 1) <= fVar16 * (float)uVar7)) {
    lVar6 = *plVar5;
    plVar12 = *(long **)(lVar6 + unaff_x24 * 8);
    goto joined_r0x005f40cc;
  }
  if (uVar7 < 3) {
    uVar13 = 1;
  }
  else {
    uVar13 = (ulong)((uVar7 & uVar7 - 1) != 0);
  }
  uVar13 = uVar13 | uVar7 << 1;
  uVar11 = (ulong)((float)(lVar6 + 1) / fVar16);
  if (uVar13 <= uVar11) {
    uVar13 = uVar11;
  }
  if (uVar13 - 1 == 0) {
    uVar13 = 2;
  }
  else if ((uVar13 & uVar13 - 1) != 0) {
    uVar13 = FUN_00819c08(uVar13);
    uVar7 = plVar5[1];
  }
  if (uVar7 < uVar13) {
LAB_005f3fe0:
    FUN_005f40ec(plVar5,uVar13);
  }
  else if (uVar13 < uVar7) {
    uVar11 = (ulong)((float)(ulong)plVar5[3] / *(float *)(plVar5 + 4));
    if ((uVar7 < 3) || ((uVar7 & uVar7 - 1) != 0)) {
      uVar11 = FUN_00819c08();
    }
    else if (1 < uVar11) {
      uVar11 = 1L << (-LZCOUNT(uVar11 - 1) & 0x3fU);
    }
    if (uVar13 <= uVar11) {
      uVar13 = uVar11;
    }
    if (uVar13 < uVar7) goto LAB_005f3fe0;
  }
  uVar7 = plVar5[1];
  if ((uVar7 & uVar7 - 1) == 0) {
    unaff_x24 = (int)uVar7 - 1 & uVar9;
    lVar6 = *plVar5;
    plVar12 = *(long **)(lVar6 + unaff_x24 * 8);
  }
  else {
    if (uVar7 <= uVar9) {
      uVar13 = 0;
      if (uVar7 != 0) {
        uVar13 = uVar9 / uVar7;
      }
      uVar9 = uVar9 - uVar13 * uVar7;
    }
    lVar6 = *plVar5;
    plVar12 = *(long **)(lVar6 + uVar9 * 8);
    unaff_x24 = uVar9;
  }
joined_r0x005f40cc:
  if (plVar12 == (long *)0x0) {
    plVar12 = plVar5 + 2;
    lVar10 = *plVar12;
    *plVar12 = (long)plVar4;
    *plVar4 = lVar10;
    *(long **)(lVar6 + unaff_x24 * 8) = plVar12;
    if (*plVar4 != 0) {
      uVar9 = *(ulong *)(*plVar4 + 8);
      if ((uVar7 & uVar7 - 1) == 0) {
        *(long **)(lVar6 + (uVar9 & uVar7 - 1) * 8) = plVar4;
      }
      else {
        if (uVar7 <= uVar9) {
          uVar13 = 0;
          if (uVar7 != 0) {
            uVar13 = uVar9 / uVar7;
          }
          uVar9 = uVar9 - uVar13 * uVar7;
        }
        *(long **)(lVar6 + uVar9 * 8) = plVar4;
      }
    }
  }
  else {
    *plVar4 = *plVar12;
    *plVar12 = (long)plVar4;
  }
  plVar5[3] = plVar5[3] + 1;
  return plVar4;
}

