// function: FUN_00585a48
// address: 0x585a48
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00585a48(undefined8 *param_1,ulong param_2,ulong param_3,ulong param_4,undefined1 *param_5)

{
  int iVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  uint uVar7;
  void *__ptr;
  long *plVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  undefined1 auVar16 [16];
  long lStack_a0;
  long lStack_98;
  undefined1 *puStack_90;
  code *pcStack_88;
  
  if (param_2 - 1 == 0) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = FUN_00819c08(param_2);
  }
  uVar12 = param_1[1];
  if (uVar12 > param_2 || param_2 == uVar12) {
    if (uVar12 <= param_2) {
      return;
    }
    uVar9 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
    if ((uVar12 < 3) || ((uVar12 & uVar12 - 1) != 0)) {
      uVar9 = FUN_00819c08();
      if (param_2 <= uVar9) {
        param_2 = uVar9;
      }
    }
    else {
      if (1 < uVar9) {
        uVar9 = 1L << (-LZCOUNT(uVar9 - 1) & 0x3fU);
      }
      if (param_2 <= uVar9) {
        param_2 = uVar9;
      }
    }
    if (uVar12 <= param_2) {
      return;
    }
    if (param_2 == 0) {
      pvVar3 = (void *)*param_1;
      *param_1 = 0;
      if (pvVar3 != (void *)0x0) {
        free(pvVar3);
      }
      param_1[1] = 0;
      return;
    }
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
    memset(pvVar3,0,param_2 << 3);
    param_1 = param_1 + 2;
    plVar8 = (long *)*param_1;
    if (plVar8 != (long *)0x0) {
      uVar9 = param_2 - 1;
      uVar12 = plVar8[1];
      if ((param_2 & uVar9) == 0) {
        *(undefined8 **)((long)pvVar3 + (uVar12 & uVar9) * 8) = param_1;
        uVar12 = uVar12 & uVar9;
        while (plVar10 = (long *)*plVar8, plVar10 != (long *)0x0) {
          uVar11 = plVar10[1] & uVar9;
          if (uVar11 == uVar12) {
            plVar8 = plVar10;
          }
          else if (*(long *)((long)pvVar3 + uVar11 * 8) == 0) {
            *(long **)((long)pvVar3 + uVar11 * 8) = plVar8;
            plVar8 = plVar10;
            uVar12 = uVar11;
          }
          else {
            *plVar8 = *plVar10;
            *plVar10 = **(long **)((long)pvVar3 + uVar11 * 8);
            **(undefined8 **)((long)pvVar3 + uVar11 * 8) = plVar10;
          }
        }
      }
      else {
        if (param_2 <= uVar12) {
          uVar9 = 0;
          if (param_2 != 0) {
            uVar9 = uVar12 / param_2;
          }
          uVar12 = uVar12 - uVar9 * param_2;
        }
        *(undefined8 **)((long)pvVar3 + uVar12 * 8) = param_1;
        for (plVar10 = (long *)*plVar8; plVar10 != (long *)0x0; plVar10 = (long *)*plVar10) {
          uVar9 = plVar10[1];
          if (param_2 <= uVar9) {
            uVar11 = 0;
            if (param_2 != 0) {
              uVar11 = uVar9 / param_2;
            }
            uVar9 = uVar9 - uVar11 * param_2;
          }
          if (uVar9 != uVar12) {
            if (*(long *)((long)pvVar3 + uVar9 * 8) == 0) {
              *(long **)((long)pvVar3 + uVar9 * 8) = plVar8;
              uVar12 = uVar9;
            }
            else {
              *plVar8 = *plVar10;
              *plVar10 = **(undefined8 **)((long)pvVar3 + uVar9 * 8);
              **(long **)((long)pvVar3 + uVar9 * 8) = (long)plVar10;
              plVar10 = plVar8;
            }
          }
          plVar8 = plVar10;
        }
      }
    }
    return;
  }
  auVar16 = FUN_00266a44();
  puVar6 = auVar16._8_8_;
  lVar13 = auVar16._0_8_;
  pcStack_88 = FUN_00585c90;
  lVar2 = tpidr_el0;
  lStack_98 = *(long *)(lVar2 + 0x28);
  puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
  if (lVar13 != 0) {
    uVar12 = param_4;
    if (param_4 < 0x182) {
      uVar12 = 0x181;
    }
    puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
    if (param_4 < 0x181) {
      uVar7 = (uint)param_3;
      puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
LAB_00585d38:
      iVar1 = *(int *)(lVar13 + 8);
      if (iVar1 == DAT_00880e38) {
        if (param_4 != 0x180) {
          if (*(long *)(lVar13 + 0x28) != 0) {
            uVar12 = 0;
            do {
              FUN_00585c90(*(undefined8 *)(*(long *)(lVar13 + 0x20) + uVar12 * 8),puVar6,uVar7 & 1,
                           param_4 + 2,param_5);
              uVar12 = uVar12 + 1;
            } while (uVar12 < *(ulong *)(lVar13 + 0x28));
          }
          goto LAB_00585ce8;
        }
      }
      else {
        if (iVar1 == DAT_00880e48) {
          uVar9 = param_4 + 1;
          FUN_00586318(*(undefined8 *)(lVar13 + 0x20),puVar6,uVar7 & 1,param_4 + 1,param_5);
          lVar15 = *(long *)(lVar13 + 0x28);
          if (lVar15 != 0) {
            if (param_4 == 0x180) goto LAB_00585e70;
            if (*(long *)(lVar15 + 0x28) != 0) {
              uVar11 = 0;
              do {
                FUN_00585c90(*(undefined8 *)(*(long *)(lVar15 + 0x20) + uVar11 * 8),puVar6,uVar7 & 1
                             ,param_4 + 2,param_5);
                uVar11 = uVar11 + 1;
              } while (uVar11 < *(ulong *)(lVar15 + 0x28));
            }
          }
          lVar13 = *(long *)(lVar13 + 0x30);
          if (lVar13 != 0) goto code_r0x00585dc0;
          goto LAB_00585ce8;
        }
        if (iVar1 != DAT_00880e58) {
          if (iVar1 == DAT_00880e68) {
            FUN_00583ba0(*(undefined8 *)(lVar13 + 0x28),puVar6,uVar7 & 1,param_4 + 1,param_5);
LAB_00585f84:
            uVar4 = *(undefined8 *)(lVar13 + 0x20);
            if (*(long *)(lVar2 + 0x28) == lStack_98) {
LAB_00585f9c:
              FUN_00586318(uVar4,puVar6,uVar7 & 1,param_4 + 1,param_5);
              return;
            }
            goto LAB_00586314;
          }
          if (iVar1 == DAT_00880e98) {
            if (*(long *)(lVar13 + 0x28) != 0) {
              lVar15 = *(long *)(lVar13 + 0x28) << 3;
              puVar14 = *(undefined8 **)(lVar13 + 0x20);
              do {
                FUN_00586318(*puVar14,puVar6,uVar7 & 1,param_4 + 1,param_5);
                lVar15 = lVar15 + -8;
                puVar14 = puVar14 + 1;
              } while (lVar15 != 0);
            }
            goto LAB_00585ce8;
          }
          if (iVar1 == DAT_00880ea8) goto LAB_00585f84;
          if (iVar1 == DAT_00880eb8) {
            if (*(long *)(lVar13 + 0x38) != 0) {
              lVar15 = *(long *)(lVar13 + 0x38) << 3;
              puVar14 = *(undefined8 **)(lVar13 + 0x30);
              do {
                FUN_00586318(*puVar14,puVar6,uVar7 & 1,param_4 + 1,param_5);
                lVar15 = lVar15 + -8;
                puVar14 = puVar14 + 1;
              } while (lVar15 != 0);
            }
            goto LAB_00585ce8;
          }
          if (iVar1 == DAT_00880ec8) {
            lStack_a0 = *(long *)(lVar13 + 0x20);
            if (lStack_a0 != 0) {
              lVar15 = FUN_005857cc(*puVar6,&lStack_a0);
              *(undefined1 *)(lVar15 + 0x11) = 1;
            }
            FUN_00586318(*(undefined8 *)(lVar13 + 0x28),puVar6,uVar7 & 1,param_4 + 1,param_5);
            FUN_00586318(*(undefined8 *)(lVar13 + 0x30),puVar6,uVar7 & 1,param_4 + 1,param_5);
            FUN_00586318(*(undefined8 *)(lVar13 + 0x38),puVar6,uVar7 & 1,param_4 + 1,param_5);
            goto LAB_005861f0;
          }
          if (iVar1 == DAT_00880ed8) {
            if (*(long *)(lVar13 + 0x28) != 0) {
              plVar8 = *(long **)(lVar13 + 0x20);
              lVar15 = *(long *)(lVar13 + 0x28) << 3;
              do {
                lStack_a0 = *plVar8;
                if (lStack_a0 != 0) {
                  lVar5 = FUN_005857cc(*puVar6,&lStack_a0);
                  *(undefined1 *)(lVar5 + 0x11) = 1;
                }
                lVar15 = lVar15 + -8;
                plVar8 = plVar8 + 1;
              } while (lVar15 != 0);
            }
            if (*(long *)(lVar13 + 0x38) != 0) {
              lVar15 = *(long *)(lVar13 + 0x38) << 3;
              puVar14 = *(undefined8 **)(lVar13 + 0x30);
              do {
                FUN_00586318(*puVar14,puVar6,uVar7 & 1,param_4 + 1,param_5);
                lVar15 = lVar15 + -8;
                puVar14 = puVar14 + 1;
              } while (lVar15 != 0);
            }
LAB_005861f0:
            uVar4 = *(undefined8 *)(lVar13 + 0x40);
            if (*(long *)(lVar2 + 0x28) != lStack_98) goto LAB_00586314;
            uVar7 = uVar7 & 1;
          }
          else {
            if (iVar1 == DAT_00880ee8) {
              if (*(long *)(lVar13 + 0x28) != 0) {
                lVar15 = *(long *)(lVar13 + 0x28) << 3;
                puVar14 = *(undefined8 **)(lVar13 + 0x20);
                do {
                  FUN_0058663c(*puVar14,puVar6,uVar7 & 1,param_4 + 1,param_5);
                  lVar15 = lVar15 + -8;
                  puVar14 = puVar14 + 1;
                } while (lVar15 != 0);
              }
              if (*(long *)(lVar13 + 0x38) != 0) {
                lVar15 = *(long *)(lVar13 + 0x38) << 3;
                puVar14 = *(undefined8 **)(lVar13 + 0x30);
                do {
                  FUN_00586318(*puVar14,puVar6,uVar7 & 1,param_4 + 1,param_5);
                  lVar15 = lVar15 + -8;
                  puVar14 = puVar14 + 1;
                } while (lVar15 != 0);
              }
              goto LAB_00585ce8;
            }
            if (iVar1 == DAT_00880ef8) {
              FUN_00586318(*(undefined8 *)(lVar13 + 0x28),puVar6,uVar7 & 1,param_4 + 1,param_5);
              FUN_0058663c(*(undefined8 *)(lVar13 + 0x28),puVar6,uVar7 & 1,param_4 + 1,param_5);
              uVar4 = *(undefined8 *)(lVar13 + 0x30);
              if (*(long *)(lVar2 + 0x28) == lStack_98) goto LAB_00585f9c;
              goto LAB_00586314;
            }
            if (iVar1 == DAT_00880f08) {
              FUN_0058663c(*(undefined8 *)(lVar13 + 0x20),puVar6,uVar7 & 1,param_4 + 1,param_5);
              if ((param_3 & 1) == 0) goto LAB_00585ce8;
            }
            else if (((param_3 & 1) == 0) || (iVar1 != DAT_00880f18)) goto LAB_00585ce8;
            if (*(long *)(lVar13 + 0x28) == 0) goto LAB_00585ce8;
            uVar4 = *(undefined8 *)(*(long *)(lVar13 + 0x28) + 0x90);
            if (*(long *)(lVar2 + 0x28) != lStack_98) goto LAB_00586314;
            uVar7 = 1;
          }
          FUN_00583ba0(uVar4,puVar6,uVar7,param_4 + 1,param_5);
          return;
        }
        FUN_00586318(*(undefined8 *)(lVar13 + 0x20),puVar6,uVar7 & 1,param_4 + 1,param_5);
        lVar13 = *(long *)(lVar13 + 0x28);
        if (lVar13 == 0) goto LAB_00585ce8;
        if (param_4 != 0x180) {
          if (*(long *)(lVar13 + 0x28) != 0) {
            uVar12 = 0;
            do {
              FUN_00585c90(*(undefined8 *)(*(long *)(lVar13 + 0x20) + uVar12 * 8),puVar6,uVar7 & 1,
                           param_4 + 2,param_5);
              uVar12 = uVar12 + 1;
            } while (uVar12 < *(ulong *)(lVar13 + 0x28));
          }
          goto LAB_00585ce8;
        }
      }
    }
LAB_00585ce0:
    *param_5 = 1;
  }
LAB_00585ce8:
  if (*(long *)(lVar2 + 0x28) == lStack_98) {
    return;
  }
LAB_00586314:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
code_r0x00585dc0:
  if (param_4 == 0x180) {
    while (*(int *)(lVar13 + 8) == DAT_00880e48) {
      FUN_00586318(*(undefined8 *)(lVar13 + 0x20),puVar6,uVar7 & 1,uVar9,param_5);
      if (*(long *)(lVar13 + 0x28) != 0) {
LAB_00585e70:
        *param_5 = 1;
      }
      lVar13 = *(long *)(lVar13 + 0x30);
      if (lVar13 == 0) goto LAB_00585ce8;
    }
  }
  else {
    while (*(int *)(lVar13 + 8) == DAT_00880e48) {
      FUN_00586318(*(undefined8 *)(lVar13 + 0x20),puVar6,uVar7 & 1,param_4 + 1,param_5);
      lVar15 = *(long *)(lVar13 + 0x28);
      if ((lVar15 != 0) && (*(long *)(lVar15 + 0x28) != 0)) {
        uVar11 = 0;
        do {
          FUN_00585c90(*(undefined8 *)(*(long *)(lVar15 + 0x20) + uVar11 * 8),puVar6,uVar7 & 1,
                       param_4 + 2,param_5);
          uVar11 = uVar11 + 1;
        } while (uVar11 < *(ulong *)(lVar15 + 0x28));
      }
      lVar13 = *(long *)(lVar13 + 0x30);
      if (lVar13 == 0) goto LAB_00585ce8;
    }
  }
  param_4 = uVar9;
  if (uVar9 == uVar12) goto LAB_00585ce0;
  goto LAB_00585d38;
}

