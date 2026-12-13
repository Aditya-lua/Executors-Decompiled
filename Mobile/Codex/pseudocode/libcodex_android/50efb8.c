// function: FUN_0050efb8
// address: 0x50efb8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_0050efb8(undefined8 param_1,long *param_2)

{
  bool bVar1;
  long lVar2;
  void *pvVar3;
  float fVar4;
  long *plVar5;
  ulong uVar6;
  long *plVar7;
  void *pvVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  long *plVar16;
  long *local_80;
  undefined8 *puStack_78;
  undefined1 local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  plVar16 = (long *)param_2[4];
  if (plVar16 == (long *)0x0) {
    uVar6 = 0;
  }
  else {
    uVar15 = 1;
    uVar6 = FUN_0085c940(1,&DAT_0087ccd0);
    if (uVar6 == 0) {
      uVar6 = FUN_0085c940(1,&DAT_0087ccd0);
    }
    plVar7 = (long *)FUN_00860984(0xc0);
    plVar7[2] = 0;
    *plVar7 = (long)&PTR_LAB_0086e300;
    plVar7[1] = 0;
    plVar7[5] = 0;
    plVar7[4] = 0;
    plVar7[7] = 0;
    plVar7[6] = 0;
    plVar7[9] = 0;
    plVar7[8] = 0;
    plVar7[0xb] = 0;
    plVar7[10] = 0;
    plVar7[0xd] = 0;
    plVar7[0xc] = 0;
    plVar7[0xf] = 0;
    plVar7[0xe] = 0;
    plVar7[0x11] = 0;
    plVar7[0x10] = 0;
    plVar7[0x15] = 0;
    plVar7[0x14] = 0;
    plVar7[0x17] = 0;
    plVar7[0x16] = 0;
    plVar7[0x13] = 0;
    plVar7[0x12] = 0;
    *(undefined1 *)(plVar7 + 0x17) = 1;
    if (plVar16 == param_2) {
      lVar9 = *plVar16;
      plVar7[0x14] = (long)(plVar7 + 0x10);
                    /* try { // try from 0050f094 to 0050f09f has its CatchHandler @ 0050f5a0 */
      (**(code **)(lVar9 + 0x18))(plVar16,plVar7 + 0x10);
    }
    else {
      plVar7[0x14] = (long)plVar16;
      param_2[4] = 0;
    }
                    /* try { // try from 0050f0a0 to 0050f0af has its CatchHandler @ 0050f5cc */
    FUN_0081de60(&DAT_00883a98);
    uVar14 = DAT_00883ac8;
    if (DAT_00883ac8 != 0) {
      uVar12 = DAT_00883ac8 - 1;
      if ((DAT_00883ac8 & uVar12) == 0) {
        uVar15 = uVar12 & uVar6;
        plVar16 = *(long **)((long)DAT_00883ac0 + uVar15 * 8);
      }
      else {
        uVar15 = uVar6;
        if (DAT_00883ac8 <= uVar6) {
          uVar15 = 0;
          if (DAT_00883ac8 != 0) {
            uVar15 = uVar6 / DAT_00883ac8;
          }
          uVar15 = uVar6 - uVar15 * DAT_00883ac8;
        }
        plVar16 = *(long **)((long)DAT_00883ac0 + uVar15 * 8);
      }
      if ((plVar16 != (long *)0x0) && (plVar16 = (long *)*plVar16, plVar16 != (long *)0x0)) {
        if ((DAT_00883ac8 & uVar12) == 0) {
          do {
            if (plVar16[1] == uVar6) {
              if (plVar16[2] == uVar6) goto LAB_0050f4bc;
            }
            else if ((plVar16[1] & uVar12) != uVar15) break;
            plVar16 = (long *)*plVar16;
          } while (plVar16 != (long *)0x0);
        }
        else {
          do {
            uVar12 = plVar16[1];
            if (uVar12 == uVar6) {
              if (plVar16[2] == uVar6) goto LAB_0050f4bc;
            }
            else {
              if (DAT_00883ac8 <= uVar12) {
                uVar13 = 0;
                if (DAT_00883ac8 != 0) {
                  uVar13 = uVar12 / DAT_00883ac8;
                }
                uVar12 = uVar12 - uVar13 * DAT_00883ac8;
              }
              if (uVar12 != uVar15) break;
            }
            plVar16 = (long *)*plVar16;
          } while (plVar16 != (long *)0x0);
        }
      }
    }
                    /* try { // try from 0050f180 to 0050f187 has its CatchHandler @ 0050f5b8 */
    plVar16 = (long *)FUN_00860984(0x28);
    fVar4 = DAT_00883ae0;
    uVar12 = DAT_00883ad8;
    puStack_78 = &DAT_00883ad0;
    *plVar16 = 0;
    plVar16[1] = uVar6;
    plVar16[2] = uVar6;
    plVar16[3] = (long)(plVar7 + 4);
    plVar16[4] = (long)plVar7;
    local_70 = 1;
    local_80 = plVar16;
    if ((uVar14 == 0) || (fVar4 * (float)uVar14 < (float)(uVar12 + 1))) {
      if (uVar14 < 3) {
        uVar13 = 1;
      }
      else {
        uVar13 = (ulong)((uVar14 & uVar14 - 1) != 0);
      }
      uVar13 = uVar13 | uVar14 << 1;
      uVar15 = (ulong)((float)(uVar12 + 1) / fVar4);
      if (uVar13 <= uVar15) {
        uVar13 = uVar15;
      }
      if (uVar13 - 1 == 0) {
        uVar13 = 2;
      }
      else if ((uVar13 & uVar13 - 1) != 0) {
                    /* try { // try from 0050f280 to 0050f2ab has its CatchHandler @ 0050f5a4 */
        uVar13 = FUN_00819c08(uVar13);
        uVar14 = DAT_00883ac8;
      }
      if (uVar14 < uVar13) {
LAB_0050f298:
        if (uVar13 >> 0x3d != 0) {
          if (*(long *)(lVar2 + 0x28) == local_68) {
            FUN_00266a44();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0050f094 with catch @ 0050f5a0
                        */
            uVar10 = FUN_002446c0();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0050f280 with catch @ 0050f5a4
                       catch(type#1 @ 00000000) { ... } // from try @ 0050f4f4 with catch @ 0050f5a4
                        */
            FUN_005127bc(&local_80);
            FUN_0081de8c(&DAT_00883a98);
            FUN_0050f5f4(0);
            if (*(long *)(lVar2 + 0x28) == local_68) {
              FUN_0085cbfc(uVar10);
            }
          }
          goto LAB_0050f5f0;
        }
        pvVar8 = (void *)FUN_00860984(uVar13 << 3);
        pvVar3 = DAT_00883ac0;
        bVar1 = DAT_00883ac0 != (void *)0x0;
        DAT_00883ac0 = pvVar8;
        if (bVar1) {
          free(pvVar3);
        }
        pvVar3 = DAT_00883ac0;
        DAT_00883ac8 = uVar13;
        memset(DAT_00883ac0,0,uVar13 << 3);
        plVar7 = DAT_00883ad0;
        if (DAT_00883ad0 != (long *)0x0) {
          uVar14 = uVar13 - 1;
          uVar15 = DAT_00883ad0[1];
          if ((uVar13 & uVar14) == 0) {
            uVar15 = uVar15 & uVar14;
            *(long ***)((long)pvVar3 + uVar15 * 8) = &DAT_00883ad0;
            plVar5 = (long *)*plVar7;
            while (plVar11 = plVar5, plVar11 != (long *)0x0) {
              uVar12 = plVar11[1] & uVar14;
              if (uVar12 != uVar15) {
                if (*(long *)((long)pvVar3 + uVar12 * 8) == 0) {
                  *(long **)((long)pvVar3 + uVar12 * 8) = plVar7;
                  uVar15 = uVar12;
                }
                else {
                  *plVar7 = *plVar11;
                  *plVar11 = **(long **)((long)pvVar3 + uVar12 * 8);
                  **(undefined8 **)((long)pvVar3 + uVar12 * 8) = plVar11;
                  plVar11 = plVar7;
                }
              }
              plVar7 = plVar11;
              plVar5 = (long *)*plVar11;
            }
          }
          else {
            if (uVar13 <= uVar15) {
              uVar14 = 0;
              if (uVar13 != 0) {
                uVar14 = uVar15 / uVar13;
              }
              uVar15 = uVar15 - uVar14 * uVar13;
            }
            *(long ***)((long)pvVar3 + uVar15 * 8) = &DAT_00883ad0;
            plVar5 = (long *)*plVar7;
            while (plVar11 = plVar5, plVar11 != (long *)0x0) {
              uVar14 = plVar11[1];
              if (uVar13 <= uVar14) {
                uVar12 = 0;
                if (uVar13 != 0) {
                  uVar12 = uVar14 / uVar13;
                }
                uVar14 = uVar14 - uVar12 * uVar13;
              }
              if (uVar14 != uVar15) {
                if (*(long *)((long)pvVar3 + uVar14 * 8) == 0) {
                  *(long **)((long)pvVar3 + uVar14 * 8) = plVar7;
                  uVar15 = uVar14;
                }
                else {
                  *plVar7 = *plVar11;
                  *plVar11 = **(long **)((long)pvVar3 + uVar14 * 8);
                  **(undefined8 **)((long)pvVar3 + uVar14 * 8) = plVar11;
                  plVar11 = plVar7;
                }
              }
              plVar7 = plVar11;
              plVar5 = (long *)*plVar11;
            }
          }
        }
        uVar15 = uVar13 - 1;
        if ((uVar13 & uVar15) == 0) goto LAB_0050f408;
LAB_0050f550:
        if (uVar13 <= uVar6) {
          uVar15 = 0;
          if (uVar13 != 0) {
            uVar15 = uVar6 / uVar13;
          }
          uVar15 = uVar6 - uVar15 * uVar13;
          plVar7 = *(long **)((long)DAT_00883ac0 + uVar15 * 8);
          goto joined_r0x0050f1dc;
        }
        plVar7 = *(long **)((long)DAT_00883ac0 + uVar6 * 8);
        uVar15 = uVar6;
      }
      else {
        if (uVar13 < uVar14) {
          uVar15 = (ulong)((float)DAT_00883ad8 / DAT_00883ae0);
          if ((uVar14 < 3) || ((uVar14 & uVar14 - 1) != 0)) {
                    /* try { // try from 0050f4f4 to 0050f59f has its CatchHandler @ 0050f5a4 */
            uVar15 = FUN_00819c08();
          }
          else if (1 < uVar15) {
            uVar15 = 1L << (-LZCOUNT(uVar15 - 1) & 0x3fU);
          }
          pvVar3 = DAT_00883ac0;
          if (uVar13 <= uVar15) {
            uVar13 = uVar15;
          }
          if (uVar13 < uVar14) {
            if (uVar13 != 0) goto LAB_0050f298;
            DAT_00883ac0 = (void *)0x0;
            if (pvVar3 != (void *)0x0) {
              free(pvVar3);
            }
            uVar13 = 0;
            DAT_00883ac8 = 0;
            uVar15 = 0xffffffffffffffff;
            goto LAB_0050f408;
          }
          uVar14 = DAT_00883ac8;
        }
        uVar13 = uVar14;
        uVar15 = uVar13 - 1;
        if ((uVar13 & uVar15) != 0) goto LAB_0050f550;
LAB_0050f408:
        uVar15 = uVar15 & uVar6;
        plVar7 = *(long **)((long)DAT_00883ac0 + uVar15 * 8);
      }
      if (plVar7 != (long *)0x0) goto LAB_0050f1e0;
LAB_0050f41c:
      pvVar3 = DAT_00883ac0;
      plVar7 = plVar16;
      *plVar16 = (long)DAT_00883ad0;
      DAT_00883ad0 = plVar7;
      *(long ***)((long)pvVar3 + uVar15 * 8) = &DAT_00883ad0;
      if (*plVar16 != 0) {
        uVar15 = *(ulong *)(*plVar16 + 8);
        if ((uVar13 & uVar13 - 1) == 0) {
          *(long **)((long)pvVar3 + (uVar15 & uVar13 - 1) * 8) = plVar16;
        }
        else {
          if (uVar13 <= uVar15) {
            uVar14 = 0;
            if (uVar13 != 0) {
              uVar14 = uVar15 / uVar13;
            }
            uVar15 = uVar15 - uVar14 * uVar13;
          }
          *(long **)((long)pvVar3 + uVar15 * 8) = plVar16;
        }
      }
    }
    else {
      plVar7 = *(long **)((long)DAT_00883ac0 + uVar15 * 8);
      uVar13 = uVar14;
joined_r0x0050f1dc:
      if (plVar7 == (long *)0x0) goto LAB_0050f41c;
LAB_0050f1e0:
      *plVar16 = *plVar7;
      *plVar7 = (long)plVar16;
    }
    DAT_00883ad8 = DAT_00883ad8 + 1;
    FUN_0081de8c(&DAT_00883a98);
  }
  goto LAB_0050f200;
LAB_0050f4bc:
  FUN_0081de8c(&DAT_00883a98);
  lVar9 = FUN_0085c9a0(0xffffffffffffffff,plVar7 + 1);
  if (lVar9 == 0) {
    (**(code **)(*plVar7 + 0x10))(plVar7);
    FUN_0081a3bc(plVar7);
  }
LAB_0050f200:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return uVar6;
  }
LAB_0050f5f0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

