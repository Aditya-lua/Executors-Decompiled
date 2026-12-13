// function: FUN_005f40ec
// address: 0x5f40ec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_005f40ec(undefined8 *param_1,ulong param_2,undefined8 param_3,undefined8 *param_4)

{
  void *pvVar1;
  long *extraout_x0;
  long *plVar2;
  void *__ptr;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  ulong unaff_x24;
  float fVar11;
  undefined1 auVar12 [16];
  
  if (param_2 == 0) {
    pvVar1 = (void *)*param_1;
    *param_1 = 0;
    plVar3 = (long *)0x0;
    if (pvVar1 != (void *)0x0) {
      free(pvVar1);
      plVar3 = extraout_x0;
    }
    param_1[1] = 0;
    return plVar3;
  }
  if (param_2 >> 0x3d == 0) {
    pvVar1 = (void *)FUN_00860984(param_2 << 3);
    __ptr = (void *)*param_1;
    *param_1 = pvVar1;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      pvVar1 = (void *)*param_1;
    }
    param_1[1] = param_2;
    plVar2 = memset(pvVar1,0,param_2 << 3);
    param_1 = param_1 + 2;
    plVar3 = (long *)*param_1;
    if (plVar3 != (long *)0x0) {
      uVar7 = param_2 - 1;
      uVar5 = plVar3[1];
      if ((param_2 & uVar7) == 0) {
        *(undefined8 **)((long)pvVar1 + (uVar5 & uVar7) * 8) = param_1;
        uVar5 = uVar5 & uVar7;
        while (plVar9 = (long *)*plVar3, plVar9 != (long *)0x0) {
          uVar10 = plVar9[1] & uVar7;
          if (uVar10 == uVar5) {
            plVar3 = plVar9;
          }
          else if (*(long *)((long)pvVar1 + uVar10 * 8) == 0) {
            *(long **)((long)pvVar1 + uVar10 * 8) = plVar3;
            plVar3 = plVar9;
            uVar5 = uVar10;
          }
          else {
            *plVar3 = *plVar9;
            *plVar9 = **(long **)((long)pvVar1 + uVar10 * 8);
            **(undefined8 **)((long)pvVar1 + uVar10 * 8) = plVar9;
          }
        }
      }
      else {
        if (param_2 <= uVar5) {
          uVar7 = 0;
          if (param_2 != 0) {
            uVar7 = uVar5 / param_2;
          }
          uVar5 = uVar5 - uVar7 * param_2;
        }
        *(undefined8 **)((long)pvVar1 + uVar5 * 8) = param_1;
        for (plVar9 = (long *)*plVar3; plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
          uVar7 = plVar9[1];
          if (param_2 <= uVar7) {
            uVar10 = 0;
            if (param_2 != 0) {
              uVar10 = uVar7 / param_2;
            }
            uVar7 = uVar7 - uVar10 * param_2;
          }
          if (uVar7 != uVar5) {
            if (*(long *)((long)pvVar1 + uVar7 * 8) == 0) {
              *(long **)((long)pvVar1 + uVar7 * 8) = plVar3;
              uVar5 = uVar7;
            }
            else {
              *plVar3 = *plVar9;
              *plVar9 = **(undefined8 **)((long)pvVar1 + uVar7 * 8);
              **(long **)((long)pvVar1 + uVar7 * 8) = (long)plVar9;
              plVar9 = plVar3;
            }
          }
          plVar3 = plVar9;
        }
      }
    }
    return plVar2;
  }
  auVar12 = FUN_00266a44();
  plVar3 = auVar12._0_8_;
  uVar5 = plVar3[1];
  uVar7 = *auVar12._8_8_;
  if (uVar5 != 0) {
    uVar10 = uVar5 - 1;
    if ((uVar5 & uVar10) == 0) {
      unaff_x24 = uVar10 & uVar7;
      plVar2 = *(long **)(*plVar3 + unaff_x24 * 8);
    }
    else {
      unaff_x24 = uVar7;
      if (uVar5 <= uVar7) {
        uVar8 = 0;
        if (uVar5 != 0) {
          uVar8 = uVar7 / uVar5;
        }
        unaff_x24 = uVar7 - uVar8 * uVar5;
      }
      plVar2 = *(long **)(*plVar3 + unaff_x24 * 8);
    }
    if ((plVar2 != (long *)0x0) && (plVar2 = (long *)*plVar2, plVar2 != (long *)0x0)) {
      if ((uVar5 & uVar10) == 0) {
        do {
          if (plVar2[1] == uVar7) {
            if (plVar2[2] == uVar7) {
              return plVar2;
            }
          }
          else if ((plVar2[1] & uVar10) != unaff_x24) break;
          plVar2 = (long *)*plVar2;
        } while (plVar2 != (long *)0x0);
      }
      else {
        do {
          uVar10 = plVar2[1];
          if (uVar10 == uVar7) {
            if (plVar2[2] == uVar7) {
              return plVar2;
            }
          }
          else {
            if (uVar5 <= uVar10) {
              uVar8 = 0;
              if (uVar5 != 0) {
                uVar8 = uVar10 / uVar5;
              }
              uVar10 = uVar10 - uVar8 * uVar5;
            }
            if (uVar10 != unaff_x24) break;
          }
          plVar2 = (long *)*plVar2;
        } while (plVar2 != (long *)0x0);
      }
    }
  }
  plVar2 = (long *)FUN_00860984(0x20);
  lVar4 = plVar3[3];
  plVar9 = (long *)*param_4;
  plVar2[1] = uVar7;
  fVar11 = *(float *)(plVar3 + 4);
  lVar6 = *plVar9;
  *plVar2 = 0;
  *(undefined4 *)(plVar2 + 3) = 0;
  plVar2[2] = lVar6;
  if ((uVar5 != 0) && ((float)(lVar4 + 1) <= fVar11 * (float)uVar5)) {
    lVar4 = *plVar3;
    plVar9 = *(long **)(lVar4 + unaff_x24 * 8);
    goto joined_r0x005f4588;
  }
  if (uVar5 < 3) {
    uVar10 = 1;
  }
  else {
    uVar10 = (ulong)((uVar5 & uVar5 - 1) != 0);
  }
  uVar10 = uVar10 | uVar5 << 1;
  uVar8 = (ulong)((float)(lVar4 + 1) / fVar11);
  if (uVar10 <= uVar8) {
    uVar10 = uVar8;
  }
  if (uVar10 - 1 == 0) {
    uVar10 = 2;
  }
  else if ((uVar10 & uVar10 - 1) != 0) {
    uVar10 = FUN_00819c08(uVar10);
    uVar5 = plVar3[1];
  }
  if (uVar5 < uVar10) {
LAB_005f4488:
    FUN_005f45b4(plVar3,uVar10);
  }
  else if (uVar10 < uVar5) {
    uVar8 = (ulong)((float)(ulong)plVar3[3] / *(float *)(plVar3 + 4));
    if ((uVar5 < 3) || ((uVar5 & uVar5 - 1) != 0)) {
      uVar8 = FUN_00819c08();
    }
    else if (1 < uVar8) {
      uVar8 = 1L << (-LZCOUNT(uVar8 - 1) & 0x3fU);
    }
    if (uVar10 <= uVar8) {
      uVar10 = uVar8;
    }
    if (uVar10 < uVar5) goto LAB_005f4488;
  }
  uVar5 = plVar3[1];
  if ((uVar5 & uVar5 - 1) == 0) {
    unaff_x24 = uVar5 - 1 & uVar7;
    lVar4 = *plVar3;
    plVar9 = *(long **)(lVar4 + unaff_x24 * 8);
  }
  else if (uVar7 < uVar5) {
    lVar4 = *plVar3;
    plVar9 = *(long **)(lVar4 + uVar7 * 8);
    unaff_x24 = uVar7;
  }
  else {
    uVar10 = 0;
    if (uVar5 != 0) {
      uVar10 = uVar7 / uVar5;
    }
    unaff_x24 = uVar7 - uVar10 * uVar5;
    lVar4 = *plVar3;
    plVar9 = *(long **)(lVar4 + unaff_x24 * 8);
  }
joined_r0x005f4588:
  if (plVar9 == (long *)0x0) {
    plVar9 = plVar3 + 2;
    lVar6 = *plVar9;
    *plVar9 = (long)plVar2;
    *plVar2 = lVar6;
    *(long **)(lVar4 + unaff_x24 * 8) = plVar9;
    if (*plVar2 != 0) {
      uVar7 = *(ulong *)(*plVar2 + 8);
      if ((uVar5 & uVar5 - 1) == 0) {
        *(long **)(lVar4 + (uVar7 & uVar5 - 1) * 8) = plVar2;
      }
      else {
        if (uVar5 <= uVar7) {
          uVar10 = 0;
          if (uVar5 != 0) {
            uVar10 = uVar7 / uVar5;
          }
          uVar7 = uVar7 - uVar10 * uVar5;
        }
        *(long **)(lVar4 + uVar7 * 8) = plVar2;
      }
    }
  }
  else {
    *plVar2 = *plVar9;
    *plVar9 = (long)plVar2;
  }
  plVar3[3] = plVar3[3] + 1;
  return plVar2;
}

