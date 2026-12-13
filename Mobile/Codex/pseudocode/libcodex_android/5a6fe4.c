// function: FUN_005a6fe4
// address: 0x5a6fe4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005a6fe4(undefined8 *param_1,ulong param_2,ulong param_3,undefined1 *param_4)

{
  int iVar1;
  void *pvVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  void *__ptr;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined1 auVar13 [16];
  
  if (param_2 == 0) {
    pvVar2 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar2 != (void *)0x0) {
      free(pvVar2);
    }
    param_1[1] = 0;
    return;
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
    memset(pvVar2,0,param_2 << 3);
    param_1 = param_1 + 2;
    plVar5 = (long *)*param_1;
    if (plVar5 != (long *)0x0) {
      uVar7 = param_2 - 1;
      uVar6 = plVar5[1];
      if ((param_2 & uVar7) == 0) {
        *(undefined8 **)((long)pvVar2 + (uVar6 & uVar7) * 8) = param_1;
        uVar6 = uVar6 & uVar7;
        while (plVar8 = (long *)*plVar5, plVar8 != (long *)0x0) {
          uVar9 = plVar8[1] & uVar7;
          if (uVar9 == uVar6) {
            plVar5 = plVar8;
          }
          else if (*(long *)((long)pvVar2 + uVar9 * 8) == 0) {
            *(long **)((long)pvVar2 + uVar9 * 8) = plVar5;
            plVar5 = plVar8;
            uVar6 = uVar9;
          }
          else {
            *plVar5 = *plVar8;
            *plVar8 = **(long **)((long)pvVar2 + uVar9 * 8);
            **(undefined8 **)((long)pvVar2 + uVar9 * 8) = plVar8;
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
        for (plVar8 = (long *)*plVar5; plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
          uVar7 = plVar8[1];
          if (param_2 <= uVar7) {
            uVar9 = 0;
            if (param_2 != 0) {
              uVar9 = uVar7 / param_2;
            }
            uVar7 = uVar7 - uVar9 * param_2;
          }
          if (uVar7 != uVar6) {
            if (*(long *)((long)pvVar2 + uVar7 * 8) == 0) {
              *(long **)((long)pvVar2 + uVar7 * 8) = plVar5;
              uVar6 = uVar7;
            }
            else {
              *plVar5 = *plVar8;
              *plVar8 = **(undefined8 **)((long)pvVar2 + uVar7 * 8);
              **(long **)((long)pvVar2 + uVar7 * 8) = (long)plVar8;
              plVar8 = plVar5;
            }
          }
          plVar5 = plVar8;
        }
      }
    }
    return;
  }
  auVar13 = FUN_00266a44();
  uVar4 = auVar13._8_8_;
  lVar10 = auVar13._0_8_;
  if (lVar10 != 0) {
    uVar6 = param_3;
    if (param_3 < 0x182) {
      uVar6 = 0x181;
    }
    if (param_3 < 0x181) {
      do {
        iVar1 = *(int *)(lVar10 + 8);
        if (iVar1 == DAT_00880e38) {
          if (param_3 != 0x180) {
            if (*(long *)(lVar10 + 0x28) == 0) {
              return;
            }
            uVar6 = 0;
            do {
              FUN_005a718c(*(undefined8 *)(*(long *)(lVar10 + 0x20) + uVar6 * 8),uVar4,param_3 + 2,
                           param_4);
              uVar6 = uVar6 + 1;
            } while (uVar6 < *(ulong *)(lVar10 + 0x28));
            return;
          }
          break;
        }
        if (iVar1 != DAT_00880e48) {
          if (iVar1 != DAT_00880e58) {
            if (iVar1 == DAT_00880e68) {
              FUN_005a6c14(*(undefined8 *)(lVar10 + 0x28),uVar4,param_3 + 1,param_4);
            }
            else {
              if (iVar1 == DAT_00880e98) {
                if (*(long *)(lVar10 + 0x28) == 0) {
                  return;
                }
                lVar12 = *(long *)(lVar10 + 0x28) << 3;
                puVar11 = *(undefined8 **)(lVar10 + 0x20);
                do {
                  FUN_005a6930(*puVar11,uVar4,param_3 + 1,param_4);
                  lVar12 = lVar12 + -8;
                  puVar11 = puVar11 + 1;
                } while (lVar12 != 0);
                return;
              }
              if (iVar1 != DAT_00880ea8) {
                if (iVar1 == DAT_00880eb8) {
                  if (*(long *)(lVar10 + 0x38) == 0) {
                    return;
                  }
                  lVar12 = *(long *)(lVar10 + 0x38) << 3;
                  puVar11 = *(undefined8 **)(lVar10 + 0x30);
                  do {
                    FUN_005a6930(*puVar11,uVar4,param_3 + 1,param_4);
                    lVar12 = lVar12 + -8;
                    puVar11 = puVar11 + 1;
                  } while (lVar12 != 0);
                  return;
                }
                if (iVar1 == DAT_00880ec8) {
                  FUN_005a6930(*(undefined8 *)(lVar10 + 0x28),uVar4,param_3 + 1,param_4);
                  FUN_005a6930(*(undefined8 *)(lVar10 + 0x30),uVar4,param_3 + 1,param_4);
                  FUN_005a6930(*(undefined8 *)(lVar10 + 0x38),uVar4,param_3 + 1,param_4);
                  goto LAB_005a7594;
                }
                if (iVar1 == DAT_00880ed8) {
                  if (*(long *)(lVar10 + 0x38) != 0) {
                    lVar12 = *(long *)(lVar10 + 0x38) << 3;
                    puVar11 = *(undefined8 **)(lVar10 + 0x30);
                    do {
                      FUN_005a6930(*puVar11,uVar4,param_3 + 1,param_4);
                      lVar12 = lVar12 + -8;
                      puVar11 = puVar11 + 1;
                    } while (lVar12 != 0);
                  }
LAB_005a7594:
                  uVar3 = *(undefined8 *)(lVar10 + 0x40);
                }
                else {
                  if (iVar1 == DAT_00880ee8) {
                    if (*(long *)(lVar10 + 0x28) != 0) {
                      lVar12 = *(long *)(lVar10 + 0x28) << 3;
                      puVar11 = *(undefined8 **)(lVar10 + 0x20);
                      do {
                        FUN_005a76c4(*puVar11,uVar4,param_3 + 1,param_4);
                        lVar12 = lVar12 + -8;
                        puVar11 = puVar11 + 1;
                      } while (lVar12 != 0);
                    }
                    if (*(long *)(lVar10 + 0x38) == 0) {
                      return;
                    }
                    lVar12 = *(long *)(lVar10 + 0x38) << 3;
                    puVar11 = *(undefined8 **)(lVar10 + 0x30);
                    do {
                      FUN_005a6930(*puVar11,uVar4,param_3 + 1,param_4);
                      lVar12 = lVar12 + -8;
                      puVar11 = puVar11 + 1;
                    } while (lVar12 != 0);
                    return;
                  }
                  if (iVar1 == DAT_00880ef8) {
                    FUN_005a6930(*(undefined8 *)(lVar10 + 0x28),uVar4,param_3 + 1,param_4);
                    FUN_005a76c4(*(undefined8 *)(lVar10 + 0x28),uVar4,param_3 + 1,param_4);
                    uVar3 = *(undefined8 *)(lVar10 + 0x30);
                    goto LAB_005a743c;
                  }
                  if (iVar1 == DAT_00880f08) {
                    FUN_005a76c4(*(undefined8 *)(lVar10 + 0x20),uVar4,param_3 + 1,param_4);
                  }
                  else if (iVar1 != DAT_00880f18) {
                    return;
                  }
                  if (*(long *)(lVar10 + 0x28) == 0) {
                    return;
                  }
                  uVar3 = *(undefined8 *)(*(long *)(lVar10 + 0x28) + 0x90);
                }
                FUN_005a6c14(uVar3,uVar4,param_3 + 1,param_4);
                return;
              }
            }
            uVar3 = *(undefined8 *)(lVar10 + 0x20);
LAB_005a743c:
            FUN_005a6930(uVar3,uVar4,param_3 + 1,param_4);
            return;
          }
          FUN_005a6930(*(undefined8 *)(lVar10 + 0x20),uVar4,param_3 + 1,param_4);
          lVar10 = *(long *)(lVar10 + 0x28);
          if (lVar10 == 0) {
            return;
          }
          if (param_3 != 0x180) {
            if (*(long *)(lVar10 + 0x28) == 0) {
              return;
            }
            uVar6 = 0;
            do {
              FUN_005a718c(*(undefined8 *)(*(long *)(lVar10 + 0x20) + uVar6 * 8),uVar4,param_3 + 2,
                           param_4);
              uVar6 = uVar6 + 1;
            } while (uVar6 < *(ulong *)(lVar10 + 0x28));
            return;
          }
          break;
        }
        uVar7 = param_3 + 1;
        FUN_005a6930(*(undefined8 *)(lVar10 + 0x20),uVar4,param_3 + 1,param_4);
        lVar12 = *(long *)(lVar10 + 0x28);
        if (lVar12 == 0) {
LAB_005a7290:
          lVar10 = *(long *)(lVar10 + 0x30);
          if (lVar10 == 0) {
            return;
          }
          if (param_3 == 0x180) goto LAB_005a72ac;
          while (*(int *)(lVar10 + 8) == DAT_00880e48) {
            FUN_005a6930(*(undefined8 *)(lVar10 + 0x20),uVar4,param_3 + 1,param_4);
            lVar12 = *(long *)(lVar10 + 0x28);
            if ((lVar12 != 0) && (*(long *)(lVar12 + 0x28) != 0)) {
              uVar9 = 0;
              do {
                FUN_005a718c(*(undefined8 *)(*(long *)(lVar12 + 0x20) + uVar9 * 8),uVar4,param_3 + 2
                             ,param_4);
                uVar9 = uVar9 + 1;
              } while (uVar9 < *(ulong *)(lVar12 + 0x28));
            }
            lVar10 = *(long *)(lVar10 + 0x30);
            if (lVar10 == 0) {
              return;
            }
          }
        }
        else {
          if (param_3 != 0x180) {
            if (*(long *)(lVar12 + 0x28) != 0) {
              uVar9 = 0;
              do {
                FUN_005a718c(*(undefined8 *)(*(long *)(lVar12 + 0x20) + uVar9 * 8),uVar4,param_3 + 2
                             ,param_4);
                uVar9 = uVar9 + 1;
              } while (uVar9 < *(ulong *)(lVar12 + 0x28));
            }
            goto LAB_005a7290;
          }
          lVar10 = *(long *)(lVar10 + 0x30);
          *param_4 = 1;
          while( true ) {
            if (lVar10 == 0) {
              return;
            }
LAB_005a72ac:
            if (*(int *)(lVar10 + 8) != DAT_00880e48) break;
            FUN_005a6930(*(undefined8 *)(lVar10 + 0x20),uVar4,uVar7,param_4);
            if (*(long *)(lVar10 + 0x28) != 0) {
              *param_4 = 1;
            }
            lVar10 = *(long *)(lVar10 + 0x30);
          }
        }
        param_3 = uVar7;
      } while (uVar7 != uVar6);
    }
    *param_4 = 1;
  }
  return;
}

