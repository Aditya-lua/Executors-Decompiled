// function: FUN_005f45b4
// address: 0x5f45b4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_005f45b4(undefined8 *param_1,ulong param_2,undefined1 *param_3,undefined4 *param_4)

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
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  ulong unaff_x25;
  float fVar15;
  undefined1 auVar16 [16];
  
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
      uVar8 = param_2 - 1;
      uVar7 = plVar5[1];
      if ((param_2 & uVar8) == 0) {
        *(undefined8 **)((long)pvVar3 + (uVar7 & uVar8) * 8) = param_1;
        uVar7 = uVar7 & uVar8;
        while (plVar11 = (long *)*plVar5, plVar11 != (long *)0x0) {
          uVar12 = plVar11[1] & uVar8;
          if (uVar12 == uVar7) {
            plVar5 = plVar11;
          }
          else if (*(long *)((long)pvVar3 + uVar12 * 8) == 0) {
            *(long **)((long)pvVar3 + uVar12 * 8) = plVar5;
            plVar5 = plVar11;
            uVar7 = uVar12;
          }
          else {
            *plVar5 = *plVar11;
            *plVar11 = **(long **)((long)pvVar3 + uVar12 * 8);
            **(undefined8 **)((long)pvVar3 + uVar12 * 8) = plVar11;
          }
        }
      }
      else {
        if (param_2 <= uVar7) {
          uVar8 = 0;
          if (param_2 != 0) {
            uVar8 = uVar7 / param_2;
          }
          uVar7 = uVar7 - uVar8 * param_2;
        }
        *(undefined8 **)((long)pvVar3 + uVar7 * 8) = param_1;
        for (plVar11 = (long *)*plVar5; plVar11 != (long *)0x0; plVar11 = (long *)*plVar11) {
          uVar8 = plVar11[1];
          if (param_2 <= uVar8) {
            uVar12 = 0;
            if (param_2 != 0) {
              uVar12 = uVar8 / param_2;
            }
            uVar8 = uVar8 - uVar12 * param_2;
          }
          if (uVar8 != uVar7) {
            if (*(long *)((long)pvVar3 + uVar8 * 8) == 0) {
              *(long **)((long)pvVar3 + uVar8 * 8) = plVar5;
              uVar7 = uVar8;
            }
            else {
              *plVar5 = *plVar11;
              *plVar11 = **(undefined8 **)((long)pvVar3 + uVar8 * 8);
              **(long **)((long)pvVar3 + uVar8 * 8) = (long)plVar11;
              plVar11 = plVar5;
            }
          }
          plVar5 = plVar11;
        }
      }
    }
    return plVar4;
  }
  auVar16 = FUN_00266a44();
  plVar5 = auVar16._0_8_;
  uVar7 = plVar5[1];
  uVar8 = (ulong)*auVar16._8_8_;
  if (uVar7 != 0) {
    uVar12 = uVar7 - 1;
    uVar14 = (uint)uVar7;
    uVar13 = (uint)*auVar16._8_8_;
    if ((uVar7 & uVar12) == 0) {
      unaff_x25 = uVar14 - 1 & uVar8;
      plVar4 = *(long **)(*plVar5 + unaff_x25 * 8);
    }
    else {
      unaff_x25 = uVar8;
      if (uVar7 <= uVar8) {
        uVar2 = 0;
        if (uVar14 != 0) {
          uVar2 = uVar13 / uVar14;
        }
        unaff_x25 = (ulong)(uVar13 - uVar2 * uVar14);
      }
      plVar4 = *(long **)(*plVar5 + unaff_x25 * 8);
    }
    if ((plVar4 != (long *)0x0) && (plVar4 = (long *)*plVar4, plVar4 != (long *)0x0)) {
      if ((uVar7 & uVar12) == 0) {
        do {
          if (plVar4[1] == uVar8) {
            if (*(byte *)(plVar4 + 2) == uVar13) {
              return plVar4;
            }
          }
          else if ((plVar4[1] & uVar12) != unaff_x25) break;
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
      else {
        do {
          uVar12 = plVar4[1];
          if (uVar12 == uVar8) {
            if (*(byte *)(plVar4 + 2) == uVar13) {
              return plVar4;
            }
          }
          else {
            if (uVar7 <= uVar12) {
              uVar10 = 0;
              if (uVar7 != 0) {
                uVar10 = uVar12 / uVar7;
              }
              uVar12 = uVar12 - uVar10 * uVar7;
            }
            if (uVar12 != unaff_x25) break;
          }
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
    }
  }
  plVar4 = (long *)FUN_00860984(0x18);
  lVar6 = plVar5[3];
  uVar1 = *param_3;
  fVar15 = *(float *)(plVar5 + 4);
  *plVar4 = 0;
  plVar4[1] = uVar8;
  *(undefined1 *)(plVar4 + 2) = uVar1;
  *(undefined4 *)((long)plVar4 + 0x14) = *param_4;
  if ((uVar7 != 0) && ((float)(lVar6 + 1) <= fVar15 * (float)uVar7)) {
    lVar6 = *plVar5;
    plVar11 = *(long **)(lVar6 + unaff_x25 * 8);
    goto joined_r0x005f49fc;
  }
  if (uVar7 < 3) {
    uVar12 = 1;
  }
  else {
    uVar12 = (ulong)((uVar7 & uVar7 - 1) != 0);
  }
  uVar12 = uVar12 | uVar7 << 1;
  uVar10 = (ulong)((float)(lVar6 + 1) / fVar15);
  if (uVar12 <= uVar10) {
    uVar12 = uVar10;
  }
  if (uVar12 - 1 == 0) {
    uVar12 = 2;
  }
  else if ((uVar12 & uVar12 - 1) != 0) {
    uVar12 = FUN_00819c08(uVar12);
    uVar7 = plVar5[1];
  }
  if (uVar7 < uVar12) {
LAB_005f4958:
    FUN_005f40ec(plVar5,uVar12);
  }
  else if (uVar12 < uVar7) {
    uVar10 = (ulong)((float)(ulong)plVar5[3] / *(float *)(plVar5 + 4));
    if ((uVar7 < 3) || ((uVar7 & uVar7 - 1) != 0)) {
      uVar10 = FUN_00819c08();
    }
    else if (1 < uVar10) {
      uVar10 = 1L << (-LZCOUNT(uVar10 - 1) & 0x3fU);
    }
    if (uVar12 <= uVar10) {
      uVar12 = uVar10;
    }
    if (uVar12 < uVar7) goto LAB_005f4958;
  }
  uVar7 = plVar5[1];
  if ((uVar7 & uVar7 - 1) == 0) {
    unaff_x25 = (int)uVar7 - 1 & uVar8;
    lVar6 = *plVar5;
    plVar11 = *(long **)(lVar6 + unaff_x25 * 8);
  }
  else {
    if (uVar7 <= uVar8) {
      uVar12 = 0;
      if (uVar7 != 0) {
        uVar12 = uVar8 / uVar7;
      }
      uVar8 = uVar8 - uVar12 * uVar7;
    }
    lVar6 = *plVar5;
    plVar11 = *(long **)(lVar6 + uVar8 * 8);
    unaff_x25 = uVar8;
  }
joined_r0x005f49fc:
  if (plVar11 == (long *)0x0) {
    plVar11 = plVar5 + 2;
    lVar9 = *plVar11;
    *plVar11 = (long)plVar4;
    *plVar4 = lVar9;
    *(long **)(lVar6 + unaff_x25 * 8) = plVar11;
    if (*plVar4 != 0) {
      uVar8 = *(ulong *)(*plVar4 + 8);
      if ((uVar7 & uVar7 - 1) == 0) {
        *(long **)(lVar6 + (uVar8 & uVar7 - 1) * 8) = plVar4;
      }
      else {
        if (uVar7 <= uVar8) {
          uVar12 = 0;
          if (uVar7 != 0) {
            uVar12 = uVar8 / uVar7;
          }
          uVar8 = uVar8 - uVar12 * uVar7;
        }
        *(long **)(lVar6 + uVar8 * 8) = plVar4;
      }
    }
  }
  else {
    *plVar4 = *plVar11;
    *plVar11 = (long)plVar4;
  }
  plVar5[3] = plVar5[3] + 1;
  return plVar4;
}

