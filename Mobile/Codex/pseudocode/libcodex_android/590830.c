// function: FUN_00590830
// address: 0x590830
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_00590830(undefined8 *param_1,ulong param_2,long *param_3)

{
  ulong uVar1;
  void *pvVar2;
  long *extraout_x0;
  long *plVar3;
  void *__ptr;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  ulong uVar11;
  ulong uVar12;
  ulong unaff_x24;
  float fVar13;
  undefined1 auVar14 [16];
  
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
      uVar8 = param_2 - 1;
      uVar6 = plVar4[1];
      if ((param_2 & uVar8) == 0) {
        *(undefined8 **)((long)pvVar2 + (uVar6 & uVar8) * 8) = param_1;
        uVar6 = uVar6 & uVar8;
        while (plVar10 = (long *)*plVar4, plVar10 != (long *)0x0) {
          uVar11 = plVar10[1] & uVar8;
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
          uVar8 = 0;
          if (param_2 != 0) {
            uVar8 = uVar6 / param_2;
          }
          uVar6 = uVar6 - uVar8 * param_2;
        }
        *(undefined8 **)((long)pvVar2 + uVar6 * 8) = param_1;
        for (plVar10 = (long *)*plVar4; plVar10 != (long *)0x0; plVar10 = (long *)*plVar10) {
          uVar8 = plVar10[1];
          if (param_2 <= uVar8) {
            uVar11 = 0;
            if (param_2 != 0) {
              uVar11 = uVar8 / param_2;
            }
            uVar8 = uVar8 - uVar11 * param_2;
          }
          if (uVar8 != uVar6) {
            if (*(long *)((long)pvVar2 + uVar8 * 8) == 0) {
              *(long **)((long)pvVar2 + uVar8 * 8) = plVar4;
              uVar6 = uVar8;
            }
            else {
              *plVar4 = *plVar10;
              *plVar10 = **(undefined8 **)((long)pvVar2 + uVar8 * 8);
              **(long **)((long)pvVar2 + uVar8 * 8) = (long)plVar10;
              plVar10 = plVar4;
            }
          }
          plVar4 = plVar10;
        }
      }
    }
    return plVar3;
  }
  auVar14 = FUN_00266a44();
  plVar4 = auVar14._0_8_;
  uVar8 = *auVar14._8_8_;
  uVar6 = plVar4[1];
  uVar11 = ((ulong)(uint)((int)uVar8 << 3) + 8 ^ uVar8 >> 0x20) * -0x622015f714c7d297;
  uVar11 = (uVar8 >> 0x20 ^ uVar11 >> 0x2f ^ uVar11) * -0x622015f714c7d297;
  uVar11 = uVar11 ^ uVar11 >> 0x2f;
  uVar12 = uVar11 * -0x622015f714c7d297;
  if (uVar6 != 0) {
    uVar7 = uVar6 - 1;
    if ((uVar6 & uVar7) == 0) {
      unaff_x24 = uVar12 & uVar7;
      plVar3 = *(long **)(*plVar4 + unaff_x24 * 8);
    }
    else {
      unaff_x24 = uVar12;
      if (uVar6 <= uVar12) {
        uVar1 = 0;
        if (uVar6 != 0) {
          uVar1 = uVar12 / uVar6;
        }
        unaff_x24 = uVar12 - uVar1 * uVar6;
      }
      plVar3 = *(long **)(*plVar4 + unaff_x24 * 8);
    }
    if ((plVar3 != (long *)0x0) && (plVar3 = (long *)*plVar3, plVar3 != (long *)0x0)) {
      if ((uVar6 & uVar7) == 0) {
        do {
          if (plVar3[1] == uVar12) {
            if (plVar3[2] == uVar8) {
              return plVar3;
            }
          }
          else if ((plVar3[1] & uVar7) != unaff_x24) break;
          plVar3 = (long *)*plVar3;
        } while (plVar3 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar3[1];
          if (uVar7 == uVar12) {
            if (plVar3[2] == uVar8) {
              return plVar3;
            }
          }
          else {
            if (uVar6 <= uVar7) {
              uVar1 = 0;
              if (uVar6 != 0) {
                uVar1 = uVar7 / uVar6;
              }
              uVar7 = uVar7 - uVar1 * uVar6;
            }
            if (uVar7 != unaff_x24) break;
          }
          plVar3 = (long *)*plVar3;
        } while (plVar3 != (long *)0x0);
      }
    }
  }
  plVar3 = (long *)FUN_00860984(0x18);
  lVar5 = plVar4[3];
  fVar13 = *(float *)(plVar4 + 4);
  *plVar3 = 0;
  plVar3[1] = uVar12;
  plVar3[2] = *param_3;
  if ((uVar6 != 0) && ((float)(lVar5 + 1) <= fVar13 * (float)uVar6)) {
    lVar5 = *plVar4;
    plVar10 = *(long **)(lVar5 + unaff_x24 * 8);
    goto joined_r0x00590cf8;
  }
  if (uVar6 < 3) {
    uVar8 = 1;
  }
  else {
    uVar8 = (ulong)((uVar6 & uVar6 - 1) != 0);
  }
  uVar8 = uVar8 | uVar6 << 1;
  uVar7 = (ulong)((float)(lVar5 + 1) / fVar13);
  if (uVar8 <= uVar7) {
    uVar8 = uVar7;
  }
  if (uVar8 - 1 == 0) {
    uVar8 = 2;
  }
  else if ((uVar8 & uVar8 - 1) != 0) {
    uVar8 = FUN_00819c08(uVar8);
    uVar6 = plVar4[1];
  }
  if (uVar6 < uVar8) {
LAB_00590bf8:
    FUN_00590830(plVar4,uVar8);
  }
  else if (uVar8 < uVar6) {
    uVar7 = (ulong)((float)(ulong)plVar4[3] / *(float *)(plVar4 + 4));
    if ((uVar6 < 3) || ((uVar6 & uVar6 - 1) != 0)) {
      uVar7 = FUN_00819c08();
    }
    else if (1 < uVar7) {
      uVar7 = 1L << (-LZCOUNT(uVar7 - 1) & 0x3fU);
    }
    if (uVar8 <= uVar7) {
      uVar8 = uVar7;
    }
    if (uVar8 < uVar6) goto LAB_00590bf8;
  }
  uVar6 = plVar4[1];
  if ((uVar6 & uVar6 - 1) == 0) {
    unaff_x24 = uVar6 - 1 & uVar12;
    lVar5 = *plVar4;
    plVar10 = *(long **)(lVar5 + unaff_x24 * 8);
  }
  else if (uVar12 < uVar6) {
    lVar5 = *plVar4;
    plVar10 = *(long **)(lVar5 + uVar11 * -0x1100afb8a63e94b8);
    unaff_x24 = uVar12;
  }
  else {
    uVar8 = 0;
    if (uVar6 != 0) {
      uVar8 = uVar12 / uVar6;
    }
    unaff_x24 = uVar12 - uVar8 * uVar6;
    lVar5 = *plVar4;
    plVar10 = *(long **)(lVar5 + unaff_x24 * 8);
  }
joined_r0x00590cf8:
  if (plVar10 == (long *)0x0) {
    plVar10 = plVar4 + 2;
    lVar9 = *plVar10;
    *plVar10 = (long)plVar3;
    *plVar3 = lVar9;
    *(long **)(lVar5 + unaff_x24 * 8) = plVar10;
    if (*plVar3 != 0) {
      uVar8 = *(ulong *)(*plVar3 + 8);
      if ((uVar6 & uVar6 - 1) == 0) {
        *(long **)(lVar5 + (uVar8 & uVar6 - 1) * 8) = plVar3;
      }
      else {
        if (uVar6 <= uVar8) {
          uVar11 = 0;
          if (uVar6 != 0) {
            uVar11 = uVar8 / uVar6;
          }
          uVar8 = uVar8 - uVar11 * uVar6;
        }
        *(long **)(lVar5 + uVar8 * 8) = plVar3;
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

