// function: FUN_00588ee8
// address: 0x588ee8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00588ee8(long *param_1,ulong param_2,long *param_3)

{
  long lVar1;
  long *plVar2;
  void *pvVar3;
  void *__ptr;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  ulong unaff_x27;
  long lVar18;
  long lVar19;
  long *local_80;
  long *plStack_78;
  undefined1 local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  uVar8 = ((ulong)(uint)((int)param_2 << 3) + 8 ^ param_2 >> 0x20) * -0x622015f714c7d297;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar9 = (param_2 >> 0x20 ^ uVar8 >> 0x2f ^ uVar8) * -0x622015f714c7d297;
  uVar8 = param_1[1];
  uVar9 = uVar9 ^ uVar9 >> 0x2f;
  uVar17 = uVar9 * -0x622015f714c7d297;
  if (uVar8 != 0) {
    uVar10 = uVar8 - 1;
    if ((uVar8 & uVar10) == 0) {
      unaff_x27 = uVar10 & uVar17;
      plVar5 = *(long **)(*param_1 + unaff_x27 * 8);
    }
    else {
      unaff_x27 = uVar17;
      if (uVar8 <= uVar17) {
        uVar14 = 0;
        if (uVar8 != 0) {
          uVar14 = uVar17 / uVar8;
        }
        unaff_x27 = uVar17 - uVar14 * uVar8;
      }
      plVar5 = *(long **)(*param_1 + unaff_x27 * 8);
    }
    if ((plVar5 != (long *)0x0) && (plVar5 = (long *)*plVar5, plVar5 != (long *)0x0)) {
      if ((uVar8 & uVar10) == 0) {
        do {
          if (plVar5[1] == uVar17) {
            if (plVar5[2] == param_2) goto LAB_005890fc;
          }
          else if ((plVar5[1] & uVar10) != unaff_x27) break;
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
      else {
        do {
          uVar10 = plVar5[1];
          if (uVar10 == uVar17) {
            if (plVar5[2] == param_2) goto LAB_005890fc;
          }
          else {
            if (uVar8 <= uVar10) {
              uVar14 = 0;
              if (uVar8 != 0) {
                uVar14 = uVar10 / uVar8;
              }
              uVar10 = uVar10 - uVar14 * uVar8;
            }
            if (uVar10 != unaff_x27) break;
          }
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
    }
  }
  plVar5 = param_1 + 2;
  plVar2 = (long *)FUN_00860984(0x58);
  lVar19 = param_3[1];
  lVar18 = *param_3;
  lVar13 = param_3[5];
  lVar16 = param_3[6];
  *(short *)(plVar2 + 5) = (short)param_3[2];
  lVar6 = param_3[3];
  uVar10 = param_3[4];
  lVar12 = param_3[7];
  *plVar2 = 0;
  plVar2[1] = uVar17;
  plVar2[2] = param_2;
  plVar2[4] = lVar19;
  plVar2[3] = lVar18;
  param_3[3] = 0;
  param_3[4] = 0;
  plVar2[6] = lVar6;
  plVar2[7] = uVar10;
  plVar2[8] = lVar13;
  plVar2[9] = lVar16;
  *(int *)(plVar2 + 10) = (int)lVar12;
  if (lVar16 != 0) {
    uVar14 = *(ulong *)(lVar13 + 8);
    if ((uVar10 & uVar10 - 1) == 0) {
      uVar14 = uVar14 & uVar10 - 1;
    }
    else if (uVar10 <= uVar14) {
      uVar15 = 0;
      if (uVar10 != 0) {
        uVar15 = uVar14 / uVar10;
      }
      uVar14 = uVar14 - uVar15 * uVar10;
    }
    *(long **)(lVar6 + uVar14 * 8) = plVar2 + 8;
    param_3[5] = 0;
    param_3[6] = 0;
  }
  local_70 = 1;
  local_80 = plVar2;
  plStack_78 = plVar5;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    if (uVar8 < 3) {
      uVar10 = 1;
    }
    else {
      uVar10 = (ulong)((uVar8 & uVar8 - 1) != 0);
    }
    uVar8 = uVar10 | uVar8 << 1;
    uVar10 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar8 <= uVar10) {
      uVar8 = uVar10;
    }
    if (uVar8 - 1 == 0) {
      uVar8 = 2;
    }
    else if ((uVar8 & uVar8 - 1) != 0) {
                    /* try { // try from 00589178 to 005891a3 has its CatchHandler @ 00589438 */
      uVar8 = FUN_00819c08(uVar8);
    }
    uVar10 = param_1[1];
    if (uVar10 < uVar8) {
LAB_00589190:
      if (uVar8 >> 0x3d != 0) {
        if (*(long *)(lVar1 + 0x28) == local_68) {
          uVar4 = FUN_00266a44();
                    /* catch() { ... } // from try @ 00589178 with catch @ 00589438
                       catch() { ... } // from try @ 00589394 with catch @ 00589438 */
          FUN_0058a140(&local_80);
          if (*(long *)(lVar1 + 0x28) == local_68) {
            FUN_0085cbfc(uVar4);
          }
        }
        goto LAB_0058945c;
      }
      pvVar3 = (void *)FUN_00860984(uVar8 << 3);
      __ptr = (void *)*param_1;
      *param_1 = (long)pvVar3;
      if (__ptr != (void *)0x0) {
        free(__ptr);
        pvVar3 = (void *)*param_1;
      }
      param_1[1] = uVar8;
      memset(pvVar3,0,uVar8 << 3);
      plVar11 = (long *)param_1[2];
      if (plVar11 != (long *)0x0) {
        uVar14 = uVar8 - 1;
        uVar10 = plVar11[1];
        if ((uVar8 & uVar14) == 0) {
          uVar10 = uVar10 & uVar14;
          *(long **)((long)pvVar3 + uVar10 * 8) = plVar5;
          for (plVar7 = (long *)*plVar11; plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
            uVar15 = plVar7[1] & uVar14;
            if (uVar15 != uVar10) {
              if (*(long *)((long)pvVar3 + uVar15 * 8) == 0) {
                *(long **)((long)pvVar3 + uVar15 * 8) = plVar11;
                uVar10 = uVar15;
              }
              else {
                *plVar11 = *plVar7;
                *plVar7 = **(undefined8 **)((long)pvVar3 + uVar15 * 8);
                **(long **)((long)pvVar3 + uVar15 * 8) = (long)plVar7;
                plVar7 = plVar11;
              }
            }
            plVar11 = plVar7;
          }
        }
        else {
          if (uVar8 <= uVar10) {
            uVar14 = 0;
            if (uVar8 != 0) {
              uVar14 = uVar10 / uVar8;
            }
            uVar10 = uVar10 - uVar14 * uVar8;
          }
          *(long **)((long)pvVar3 + uVar10 * 8) = plVar5;
          for (plVar7 = (long *)*plVar11; plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
            uVar14 = plVar7[1];
            if (uVar8 <= uVar14) {
              uVar15 = 0;
              if (uVar8 != 0) {
                uVar15 = uVar14 / uVar8;
              }
              uVar14 = uVar14 - uVar15 * uVar8;
            }
            if (uVar14 != uVar10) {
              if (*(long *)((long)pvVar3 + uVar14 * 8) == 0) {
                *(long **)((long)pvVar3 + uVar14 * 8) = plVar11;
                uVar10 = uVar14;
              }
              else {
                *plVar11 = *plVar7;
                *plVar7 = **(long **)((long)pvVar3 + uVar14 * 8);
                **(undefined8 **)((long)pvVar3 + uVar14 * 8) = plVar7;
                plVar7 = plVar11;
              }
            }
            plVar11 = plVar7;
          }
        }
      }
      uVar10 = uVar8 - 1;
      if ((uVar8 & uVar10) == 0) goto LAB_005892e4;
LAB_005893ec:
      if (uVar8 <= uVar17) {
        uVar9 = 0;
        if (uVar8 != 0) {
          uVar9 = uVar17 / uVar8;
        }
        unaff_x27 = uVar17 - uVar9 * uVar8;
        lVar6 = *param_1;
        plVar11 = *(long **)(lVar6 + unaff_x27 * 8);
        goto joined_r0x005890e0;
      }
      lVar6 = *param_1;
      plVar11 = *(long **)(lVar6 + uVar9 * -0x1100afb8a63e94b8);
      unaff_x27 = uVar17;
    }
    else {
      if (uVar8 < uVar10) {
        uVar14 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
        if ((uVar10 < 3) || ((uVar10 & uVar10 - 1) != 0)) {
                    /* try { // try from 00589394 to 00589437 has its CatchHandler @ 00589438 */
          uVar14 = FUN_00819c08();
        }
        else if (1 < uVar14) {
          uVar14 = 1L << (-LZCOUNT(uVar14 - 1) & 0x3fU);
        }
        if (uVar8 <= uVar14) {
          uVar8 = uVar14;
        }
        if (uVar8 < uVar10) {
          if (uVar8 != 0) goto LAB_00589190;
          pvVar3 = (void *)*param_1;
          *param_1 = 0;
          if (pvVar3 != (void *)0x0) {
            free(pvVar3);
          }
          uVar8 = 0;
          param_1[1] = 0;
          uVar10 = 0xffffffffffffffff;
          goto LAB_005892e4;
        }
        uVar10 = param_1[1];
      }
      uVar8 = uVar10;
      uVar10 = uVar8 - 1;
      if ((uVar8 & uVar10) != 0) goto LAB_005893ec;
LAB_005892e4:
      unaff_x27 = uVar10 & uVar17;
      lVar6 = *param_1;
      plVar11 = *(long **)(lVar6 + unaff_x27 * 8);
    }
    if (plVar11 != (long *)0x0) goto LAB_005890e4;
LAB_005892f4:
    lVar12 = *plVar5;
    *plVar5 = (long)plVar2;
    *plVar2 = lVar12;
    *(long **)(lVar6 + unaff_x27 * 8) = plVar5;
    if (*plVar2 != 0) {
      uVar9 = *(ulong *)(*plVar2 + 8);
      if ((uVar8 & uVar8 - 1) == 0) {
        *(long **)(lVar6 + (uVar9 & uVar8 - 1) * 8) = plVar2;
      }
      else {
        if (uVar8 <= uVar9) {
          uVar17 = 0;
          if (uVar8 != 0) {
            uVar17 = uVar9 / uVar8;
          }
          uVar9 = uVar9 - uVar17 * uVar8;
        }
        *(long **)(lVar6 + uVar9 * 8) = plVar2;
      }
    }
  }
  else {
    lVar6 = *param_1;
    plVar11 = *(long **)(lVar6 + unaff_x27 * 8);
joined_r0x005890e0:
    if (plVar11 == (long *)0x0) goto LAB_005892f4;
LAB_005890e4:
    *plVar2 = *plVar11;
    *plVar11 = (long)plVar2;
  }
  param_1[3] = param_1[3] + 1;
LAB_005890fc:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
LAB_0058945c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

