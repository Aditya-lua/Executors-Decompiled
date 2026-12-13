// function: FUN_0071a494
// address: 0x71a494
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_0071a494(long *param_1,uint param_2,long param_3)

{
  uint uVar1;
  ulong uVar2;
  void *pvVar3;
  void *__ptr;
  undefined8 uVar4;
  long *extraout_x0;
  long *plVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  long *plVar15;
  uint uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong unaff_x25;
  float fVar19;
  undefined1 auVar20 [16];
  
  uVar17 = param_1[1];
  uVar18 = (ulong)param_2;
  if (uVar17 != 0) {
    uVar9 = uVar17 - 1;
    uVar16 = (uint)uVar17;
    if ((uVar17 & uVar9) == 0) {
      unaff_x25 = (ulong)(uVar16 - 1 & param_2);
      plVar5 = *(long **)(*param_1 + unaff_x25 * 8);
    }
    else {
      unaff_x25 = uVar18;
      if (uVar17 <= uVar18) {
        uVar13 = 0;
        if (uVar16 != 0) {
          uVar13 = param_2 / uVar16;
        }
        unaff_x25 = (ulong)(param_2 - uVar13 * uVar16);
      }
      plVar5 = *(long **)(*param_1 + unaff_x25 * 8);
    }
    if ((plVar5 != (long *)0x0) && (plVar5 = (long *)*plVar5, plVar5 != (long *)0x0)) {
      if ((uVar17 & uVar9) == 0) {
        do {
          if (plVar5[1] == uVar18) {
            if (*(uint *)(plVar5 + 2) == param_2) {
              return (long *)0x0;
            }
          }
          else if ((plVar5[1] & uVar9) != unaff_x25) break;
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
      else {
        do {
          uVar9 = plVar5[1];
          if (uVar9 == uVar18) {
            if (*(uint *)(plVar5 + 2) == param_2) {
              return (long *)0x0;
            }
          }
          else {
            if (uVar17 <= uVar9) {
              uVar12 = 0;
              if (uVar17 != 0) {
                uVar12 = uVar9 / uVar17;
              }
              uVar9 = uVar9 - uVar12 * uVar17;
            }
            if (uVar9 != unaff_x25) break;
          }
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
    }
  }
  plVar5 = (long *)FUN_00860984(0x20);
  lVar6 = param_1[3];
  fVar19 = *(float *)(param_1 + 4);
  *plVar5 = 0;
  plVar5[1] = uVar18;
  *(uint *)(plVar5 + 2) = param_2;
  plVar5[3] = param_3;
  if ((uVar17 != 0) && ((float)(lVar6 + 1) <= fVar19 * (float)uVar17)) {
    lVar6 = *param_1;
    plVar10 = *(long **)(lVar6 + unaff_x25 * 8);
    goto joined_r0x0071a810;
  }
  if (uVar17 < 3) {
    uVar9 = 1;
  }
  else {
    uVar9 = (ulong)((uVar17 & uVar17 - 1) != 0);
  }
  uVar9 = uVar9 | uVar17 << 1;
  uVar12 = (ulong)((float)(lVar6 + 1) / fVar19);
  if (uVar9 <= uVar12) {
    uVar9 = uVar12;
  }
  if (uVar9 - 1 == 0) {
    uVar9 = 2;
  }
  else if ((uVar9 & uVar9 - 1) != 0) {
                    /* try { // try from 0071a684 to 0071a6af has its CatchHandler @ 0071a918 */
    uVar9 = FUN_00819c08(uVar9);
    uVar17 = param_1[1];
  }
  if (uVar17 < uVar9) {
LAB_0071a69c:
    if (uVar9 >> 0x3d != 0) {
      uVar4 = FUN_00266a44();
                    /* catch() { ... } // from try @ 0071a684 with catch @ 0071a918
                       catch() { ... } // from try @ 0071a86c with catch @ 0071a918 */
      free(plVar5);
      auVar20 = FUN_0085cbfc(uVar4);
      plVar5 = auVar20._0_8_;
      uVar17 = plVar5[1];
      if (uVar17 != 0) {
        uVar9 = uVar17 - 1;
        lVar6 = *plVar5;
        uVar18 = auVar20._8_8_ & 0xffffffff;
        uVar13 = (uint)uVar17;
        uVar16 = auVar20._8_4_;
        if ((uVar17 & uVar9) == 0) {
          uVar12 = uVar13 - 1 & uVar18;
          puVar8 = *(undefined8 **)(lVar6 + uVar12 * 8);
        }
        else {
          uVar12 = uVar18;
          if (uVar17 <= uVar18) {
            uVar1 = 0;
            if (uVar13 != 0) {
              uVar1 = uVar16 / uVar13;
            }
            uVar12 = (ulong)(uVar16 - uVar1 * uVar13);
          }
          puVar8 = *(undefined8 **)(lVar6 + uVar12 * 8);
        }
        if ((puVar8 != (undefined8 *)0x0) && (plVar10 = (long *)*puVar8, plVar10 != (long *)0x0)) {
          if ((uVar17 & uVar9) == 0) {
            do {
              if (plVar10[1] == uVar18) {
                if (*(uint *)(plVar10 + 2) == uVar16) goto LAB_0071a9fc;
              }
              else if ((plVar10[1] & uVar9) != uVar12) {
                return plVar5;
              }
              plVar10 = (long *)*plVar10;
            } while (plVar10 != (long *)0x0);
          }
          else {
            do {
              uVar14 = plVar10[1];
              if (uVar14 == uVar18) {
                if (*(uint *)(plVar10 + 2) == uVar16) goto LAB_0071a9fc;
              }
              else {
                if (uVar17 <= uVar14) {
                  uVar2 = 0;
                  if (uVar17 != 0) {
                    uVar2 = uVar14 / uVar17;
                  }
                  uVar14 = uVar14 - uVar2 * uVar17;
                }
                if (uVar14 != uVar12) {
                  return plVar5;
                }
              }
              plVar10 = (long *)*plVar10;
            } while (plVar10 != (long *)0x0);
          }
        }
      }
      return plVar5;
    }
    pvVar3 = (void *)FUN_00860984(uVar9 << 3);
    __ptr = (void *)*param_1;
    *param_1 = (long)pvVar3;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      pvVar3 = (void *)*param_1;
    }
    param_1[1] = uVar9;
    memset(pvVar3,0,uVar9 << 3);
    plVar7 = param_1 + 2;
    plVar10 = (long *)*plVar7;
    if (plVar10 != (long *)0x0) {
      uVar12 = uVar9 - 1;
      uVar17 = plVar10[1];
      if ((uVar9 & uVar12) == 0) {
        uVar17 = uVar17 & uVar12;
        *(long **)((long)pvVar3 + uVar17 * 8) = plVar7;
        for (plVar7 = (long *)*plVar10; plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
          uVar14 = plVar7[1] & uVar12;
          if (uVar14 != uVar17) {
            if (*(long *)((long)pvVar3 + uVar14 * 8) == 0) {
              *(long **)((long)pvVar3 + uVar14 * 8) = plVar10;
              uVar17 = uVar14;
            }
            else {
              *plVar10 = *plVar7;
              *plVar7 = **(undefined8 **)((long)pvVar3 + uVar14 * 8);
              **(long **)((long)pvVar3 + uVar14 * 8) = (long)plVar7;
              plVar7 = plVar10;
            }
          }
          plVar10 = plVar7;
        }
      }
      else {
        if (uVar9 <= uVar17) {
          uVar12 = 0;
          if (uVar9 != 0) {
            uVar12 = uVar17 / uVar9;
          }
          uVar17 = uVar17 - uVar12 * uVar9;
        }
        *(long **)((long)pvVar3 + uVar17 * 8) = plVar7;
        for (plVar7 = (long *)*plVar10; plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
          uVar12 = plVar7[1];
          if (uVar9 <= uVar12) {
            uVar14 = 0;
            if (uVar9 != 0) {
              uVar14 = uVar12 / uVar9;
            }
            uVar12 = uVar12 - uVar14 * uVar9;
          }
          if (uVar12 != uVar17) {
            if (*(long *)((long)pvVar3 + uVar12 * 8) == 0) {
              *(long **)((long)pvVar3 + uVar12 * 8) = plVar10;
              uVar17 = uVar12;
            }
            else {
              *plVar10 = *plVar7;
              *plVar7 = **(long **)((long)pvVar3 + uVar12 * 8);
              **(undefined8 **)((long)pvVar3 + uVar12 * 8) = plVar7;
              plVar7 = plVar10;
            }
          }
          plVar10 = plVar7;
        }
      }
    }
    uVar12 = uVar9 & uVar9 - 1;
joined_r0x0071a8c0:
    if (uVar12 != 0) {
      if (uVar9 <= uVar18) {
        uVar17 = 0;
        if (uVar9 != 0) {
          uVar17 = uVar18 / uVar9;
        }
        uVar18 = uVar18 - uVar17 * uVar9;
      }
      lVar6 = *param_1;
      plVar10 = *(long **)(lVar6 + uVar18 * 8);
      unaff_x25 = uVar18;
      uVar17 = uVar9;
      goto joined_r0x0071a810;
    }
  }
  else {
    if (uVar17 <= uVar9) {
LAB_0071a8b8:
      uVar12 = uVar17 & uVar17 - 1;
      uVar9 = uVar17;
      goto joined_r0x0071a8c0;
    }
    uVar12 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
    if ((uVar17 < 3) || ((uVar17 & uVar17 - 1) != 0)) {
                    /* try { // try from 0071a86c to 0071a917 has its CatchHandler @ 0071a918 */
      uVar12 = FUN_00819c08();
    }
    else if (1 < uVar12) {
      uVar12 = 1L << (-LZCOUNT(uVar12 - 1) & 0x3fU);
    }
    if (uVar9 <= uVar12) {
      uVar9 = uVar12;
    }
    if (uVar17 <= uVar9) {
      uVar17 = param_1[1];
      goto LAB_0071a8b8;
    }
    if (uVar9 != 0) goto LAB_0071a69c;
    pvVar3 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
    }
    uVar9 = 0;
    param_1[1] = 0;
  }
  unaff_x25 = (ulong)((int)uVar9 - 1U & param_2);
  lVar6 = *param_1;
  plVar10 = *(long **)(lVar6 + unaff_x25 * 8);
  uVar17 = uVar9;
joined_r0x0071a810:
  if (plVar10 == (long *)0x0) {
    plVar10 = param_1 + 2;
    lVar11 = *plVar10;
    *plVar10 = (long)plVar5;
    *plVar5 = lVar11;
    *(long **)(lVar6 + unaff_x25 * 8) = plVar10;
    if (*plVar5 != 0) {
      uVar18 = *(ulong *)(*plVar5 + 8);
      if ((uVar17 & uVar17 - 1) == 0) {
        *(long **)(lVar6 + (uVar18 & uVar17 - 1) * 8) = plVar5;
      }
      else {
        if (uVar17 <= uVar18) {
          uVar9 = 0;
          if (uVar17 != 0) {
            uVar9 = uVar18 / uVar17;
          }
          uVar18 = uVar18 - uVar9 * uVar17;
        }
        *(long **)(lVar6 + uVar18 * 8) = plVar5;
      }
    }
  }
  else {
    *plVar5 = *plVar10;
    *plVar10 = (long)plVar5;
  }
  param_1[3] = param_1[3] + 1;
  return (long *)0x1;
LAB_0071a9fc:
  lVar11 = *plVar10;
  if ((uVar17 & uVar9) == 0) {
    uVar18 = uVar9 & uVar18;
  }
  else if (uVar17 <= uVar18) {
    uVar12 = 0;
    if (uVar17 != 0) {
      uVar12 = uVar18 / uVar17;
    }
    uVar18 = uVar18 - uVar12 * uVar17;
  }
  plVar7 = *(long **)(lVar6 + uVar18 * 8);
  do {
    plVar15 = plVar7;
    plVar7 = (long *)*plVar15;
  } while ((long *)*plVar15 != plVar10);
  if (plVar15 == plVar5 + 2) {
LAB_0071aa6c:
    if (lVar11 == 0) {
LAB_0071aaa0:
      *(undefined8 *)(lVar6 + uVar18 * 8) = 0;
      lVar11 = *plVar10;
      goto LAB_0071aaa8;
    }
    uVar12 = *(ulong *)(lVar11 + 8);
    if ((uVar17 & uVar9) == 0) {
      uVar14 = uVar12 & uVar9;
    }
    else {
      uVar14 = uVar12;
      if (uVar17 <= uVar12) {
        uVar14 = 0;
        if (uVar17 != 0) {
          uVar14 = uVar12 / uVar17;
        }
        uVar14 = uVar12 - uVar14 * uVar17;
      }
    }
    if (uVar14 != uVar18) goto LAB_0071aaa0;
  }
  else {
    uVar12 = plVar15[1];
    if ((uVar17 & uVar9) == 0) {
      uVar12 = uVar12 & uVar9;
    }
    else if (uVar17 <= uVar12) {
      uVar14 = 0;
      if (uVar17 != 0) {
        uVar14 = uVar12 / uVar17;
      }
      uVar12 = uVar12 - uVar14 * uVar17;
    }
    if (uVar12 != uVar18) goto LAB_0071aa6c;
LAB_0071aaa8:
    if (lVar11 == 0) goto LAB_0071aae0;
    uVar12 = *(ulong *)(lVar11 + 8);
  }
  if ((uVar17 & uVar9) == 0) {
    uVar12 = uVar12 & uVar9;
  }
  else if (uVar17 <= uVar12) {
    uVar9 = 0;
    if (uVar17 != 0) {
      uVar9 = uVar12 / uVar17;
    }
    uVar12 = uVar12 - uVar9 * uVar17;
  }
  if (uVar12 != uVar18) {
    *(long **)(lVar6 + uVar12 * 8) = plVar15;
    lVar11 = *plVar10;
  }
LAB_0071aae0:
  lVar6 = plVar5[3];
  *plVar15 = lVar11;
  *plVar10 = 0;
  plVar5[3] = lVar6 + -1;
  free(plVar10);
  return extraout_x0;
}

