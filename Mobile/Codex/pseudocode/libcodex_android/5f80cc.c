// function: FUN_005f80cc
// address: 0x5f80cc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_005f80cc(undefined8 *param_1,ulong param_2,undefined1 *param_3)

{
  uint uVar1;
  void *pvVar2;
  long *extraout_x0;
  long *plVar3;
  void *__ptr;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  ulong unaff_x24;
  float fVar14;
  undefined1 auVar15 [16];
  
  if (param_2 == 0) {
    pvVar2 = (void *)*param_1;
    *param_1 = 0;
    plVar4 = (long *)0x0;
    if (pvVar2 != (void *)0x0) {
      free(pvVar2);
      plVar4 = extraout_x0;
    }
    param_1[1] = 0;
    return plVar4;
  }
  if (param_2 >> 0x3d == 0) {
    pvVar2 = (void *)FUN_00860984(param_2 << 3);
    __ptr = (void *)*param_1;
    *param_1 = pvVar2;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      pvVar2 = (void *)*param_1;
    }
    param_1[1] = param_2;
    plVar3 = memset(pvVar2,0,param_2 << 3);
    param_1 = param_1 + 2;
    plVar4 = (long *)*param_1;
    if (plVar4 != (long *)0x0) {
      uVar7 = param_2 - 1;
      uVar6 = plVar4[1];
      if ((param_2 & uVar7) == 0) {
        *(undefined8 **)((long)pvVar2 + (uVar6 & uVar7) * 8) = param_1;
        uVar6 = uVar6 & uVar7;
        while (plVar10 = (long *)*plVar4, plVar10 != (long *)0x0) {
          uVar11 = plVar10[1] & uVar7;
          if (uVar11 == uVar6) {
            plVar4 = plVar10;
          }
          else if (*(long *)((long)pvVar2 + uVar11 * 8) == 0) {
            *(long **)((long)pvVar2 + uVar11 * 8) = plVar4;
            plVar4 = plVar10;
            uVar6 = uVar11;
          }
          else {
            *plVar4 = *plVar10;
            *plVar10 = **(long **)((long)pvVar2 + uVar11 * 8);
            **(undefined8 **)((long)pvVar2 + uVar11 * 8) = plVar10;
          }
        }
      }
      else {
        if (param_2 <= uVar6) {
          uVar7 = 0;
          if (param_2 != 0) {
            uVar7 = uVar6 / param_2;
          }
          uVar6 = uVar6 - uVar7 * param_2;
        }
        *(undefined8 **)((long)pvVar2 + uVar6 * 8) = param_1;
        for (plVar10 = (long *)*plVar4; plVar10 != (long *)0x0; plVar10 = (long *)*plVar10) {
          uVar7 = plVar10[1];
          if (param_2 <= uVar7) {
            uVar11 = 0;
            if (param_2 != 0) {
              uVar11 = uVar7 / param_2;
            }
            uVar7 = uVar7 - uVar11 * param_2;
          }
          if (uVar7 != uVar6) {
            if (*(long *)((long)pvVar2 + uVar7 * 8) == 0) {
              *(long **)((long)pvVar2 + uVar7 * 8) = plVar4;
              uVar6 = uVar7;
            }
            else {
              *plVar4 = *plVar10;
              *plVar10 = **(undefined8 **)((long)pvVar2 + uVar7 * 8);
              **(long **)((long)pvVar2 + uVar7 * 8) = (long)plVar10;
              plVar10 = plVar4;
            }
          }
          plVar4 = plVar10;
        }
      }
    }
    return plVar3;
  }
  auVar15 = FUN_00266a44();
  plVar4 = auVar15._0_8_;
  uVar6 = plVar4[1];
  uVar7 = (ulong)*auVar15._8_8_;
  if (uVar6 != 0) {
    uVar11 = uVar6 - 1;
    uVar13 = (uint)uVar6;
    uVar12 = (uint)*auVar15._8_8_;
    if ((uVar6 & uVar11) == 0) {
      unaff_x24 = uVar13 - 1 & uVar7;
      plVar3 = *(long **)(*plVar4 + unaff_x24 * 8);
    }
    else {
      unaff_x24 = uVar7;
      if (uVar6 <= uVar7) {
        uVar1 = 0;
        if (uVar13 != 0) {
          uVar1 = uVar12 / uVar13;
        }
        unaff_x24 = (ulong)(uVar12 - uVar1 * uVar13);
      }
      plVar3 = *(long **)(*plVar4 + unaff_x24 * 8);
    }
    if ((plVar3 != (long *)0x0) && (plVar3 = (long *)*plVar3, plVar3 != (long *)0x0)) {
      if ((uVar6 & uVar11) == 0) {
        do {
          if (plVar3[1] == uVar7) {
            if (*(byte *)(plVar3 + 2) == uVar12) {
              return plVar3;
            }
          }
          else if ((plVar3[1] & uVar11) != unaff_x24) break;
          plVar3 = (long *)*plVar3;
        } while (plVar3 != (long *)0x0);
      }
      else {
        do {
          uVar11 = plVar3[1];
          if (uVar11 == uVar7) {
            if (*(byte *)(plVar3 + 2) == uVar12) {
              return plVar3;
            }
          }
          else {
            if (uVar6 <= uVar11) {
              uVar9 = 0;
              if (uVar6 != 0) {
                uVar9 = uVar11 / uVar6;
              }
              uVar11 = uVar11 - uVar9 * uVar6;
            }
            if (uVar11 != unaff_x24) break;
          }
          plVar3 = (long *)*plVar3;
        } while (plVar3 != (long *)0x0);
      }
    }
  }
  plVar3 = (long *)FUN_00860984(0x18);
  lVar5 = plVar4[3];
  fVar14 = *(float *)(plVar4 + 4);
  *plVar3 = 0;
  plVar3[1] = uVar7;
  *(undefined1 *)(plVar3 + 2) = *param_3;
  if ((uVar6 != 0) && ((float)(lVar5 + 1) <= fVar14 * (float)uVar6)) {
    lVar5 = *plVar4;
    plVar10 = *(long **)(lVar5 + unaff_x24 * 8);
    goto joined_r0x005f8560;
  }
  if (uVar6 < 3) {
    uVar11 = 1;
  }
  else {
    uVar11 = (ulong)((uVar6 & uVar6 - 1) != 0);
  }
  uVar11 = uVar11 | uVar6 << 1;
  uVar9 = (ulong)((float)(lVar5 + 1) / fVar14);
  if (uVar11 <= uVar9) {
    uVar11 = uVar9;
  }
  if (uVar11 - 1 == 0) {
    uVar11 = 2;
  }
  else if ((uVar11 & uVar11 - 1) != 0) {
    uVar11 = FUN_00819c08(uVar11);
    uVar6 = plVar4[1];
  }
  if (uVar6 < uVar11) {
LAB_005f8474:
    FUN_005f80cc(plVar4,uVar11);
  }
  else if (uVar11 < uVar6) {
    uVar9 = (ulong)((float)(ulong)plVar4[3] / *(float *)(plVar4 + 4));
    if ((uVar6 < 3) || ((uVar6 & uVar6 - 1) != 0)) {
      uVar9 = FUN_00819c08();
    }
    else if (1 < uVar9) {
      uVar9 = 1L << (-LZCOUNT(uVar9 - 1) & 0x3fU);
    }
    if (uVar11 <= uVar9) {
      uVar11 = uVar9;
    }
    if (uVar11 < uVar6) goto LAB_005f8474;
  }
  uVar6 = plVar4[1];
  if ((uVar6 & uVar6 - 1) == 0) {
    unaff_x24 = (int)uVar6 - 1 & uVar7;
    lVar5 = *plVar4;
    plVar10 = *(long **)(lVar5 + unaff_x24 * 8);
  }
  else {
    if (uVar6 <= uVar7) {
      uVar11 = 0;
      if (uVar6 != 0) {
        uVar11 = uVar7 / uVar6;
      }
      uVar7 = uVar7 - uVar11 * uVar6;
    }
    lVar5 = *plVar4;
    plVar10 = *(long **)(lVar5 + uVar7 * 8);
    unaff_x24 = uVar7;
  }
joined_r0x005f8560:
  if (plVar10 == (long *)0x0) {
    plVar10 = plVar4 + 2;
    lVar8 = *plVar10;
    *plVar10 = (long)plVar3;
    *plVar3 = lVar8;
    *(long **)(lVar5 + unaff_x24 * 8) = plVar10;
    if (*plVar3 != 0) {
      uVar7 = *(ulong *)(*plVar3 + 8);
      if ((uVar6 & uVar6 - 1) == 0) {
        *(long **)(lVar5 + (uVar7 & uVar6 - 1) * 8) = plVar3;
      }
      else {
        if (uVar6 <= uVar7) {
          uVar11 = 0;
          if (uVar6 != 0) {
            uVar11 = uVar7 / uVar6;
          }
          uVar7 = uVar7 - uVar11 * uVar6;
        }
        *(long **)(lVar5 + uVar7 * 8) = plVar3;
      }
    }
  }
  else {
    *plVar3 = *plVar10;
    *plVar10 = (long)plVar3;
  }
  plVar4[3] = plVar4[3] + 1;
  return plVar3;
}

