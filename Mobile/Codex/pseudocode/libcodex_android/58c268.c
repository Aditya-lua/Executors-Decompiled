// function: FUN_0058c268
// address: 0x58c268
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0058c268(undefined8 *param_1,ulong param_2,undefined8 *param_3)

{
  int iVar1;
  void *pvVar2;
  undefined8 uVar3;
  void *__ptr;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined1 auVar14 [16];
  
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
    plVar4 = (long *)*param_1;
    if (plVar4 != (long *)0x0) {
      uVar7 = param_2 - 1;
      uVar6 = plVar4[1];
      if ((param_2 & uVar7) == 0) {
        *(undefined8 **)((long)pvVar2 + (uVar6 & uVar7) * 8) = param_1;
        uVar6 = uVar6 & uVar7;
        while (plVar8 = (long *)*plVar4, plVar8 != (long *)0x0) {
          uVar9 = plVar8[1] & uVar7;
          if (uVar9 == uVar6) {
            plVar4 = plVar8;
          }
          else if (*(long *)((long)pvVar2 + uVar9 * 8) == 0) {
            *(long **)((long)pvVar2 + uVar9 * 8) = plVar4;
            plVar4 = plVar8;
            uVar6 = uVar9;
          }
          else {
            *plVar4 = *plVar8;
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
        for (plVar8 = (long *)*plVar4; plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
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
              *(long **)((long)pvVar2 + uVar7 * 8) = plVar4;
              uVar6 = uVar7;
            }
            else {
              *plVar4 = *plVar8;
              *plVar8 = **(undefined8 **)((long)pvVar2 + uVar7 * 8);
              **(long **)((long)pvVar2 + uVar7 * 8) = (long)plVar8;
              plVar8 = plVar4;
            }
          }
          plVar4 = plVar8;
        }
      }
    }
    return;
  }
  auVar14 = FUN_00266a44();
  uVar3 = auVar14._8_8_;
  lVar11 = auVar14._0_8_;
  if (lVar11 != 0) {
    do {
      if ((((char *)*param_3 != (char *)0x0) &&
          (iVar1 = *(int *)(param_3 + 1), *(int *)(param_3 + 1) = iVar1 + -1, iVar1 + -1 == 0)) &&
         (*(undefined4 *)(param_3 + 1) = 0x100, *(char *)*param_3 == '\x01')) {
        uVar3 = FUN_0085b1e0(1);
        auVar14 = FUN_0085b3c8(uVar3,&PTR_PTR_0086f068,0);
        uVar3 = auVar14._8_8_;
        lVar11 = auVar14._0_8_;
        if (lVar11 == 0) {
          return;
        }
        goto LAB_0058c86c;
      }
      iVar1 = *(int *)(lVar11 + 8);
      if (iVar1 == DAT_00880e38) {
        if (*(long *)(lVar11 + 0x28) == 0) {
          return;
        }
        lVar5 = *(long *)(lVar11 + 0x28) << 3;
        puVar10 = *(undefined8 **)(lVar11 + 0x20);
        do {
          FUN_0058c410(*puVar10,uVar3,param_3);
          lVar5 = lVar5 + -8;
          puVar10 = puVar10 + 1;
        } while (lVar5 != 0);
        return;
      }
      if (iVar1 != DAT_00880e48) {
        if (iVar1 == DAT_00880e58) {
          FUN_0058c7fc(*(undefined8 *)(lVar11 + 0x20),uVar3);
          lVar11 = *(long *)(lVar11 + 0x28);
          if (lVar11 == 0) {
            return;
          }
          if (*(long *)(lVar11 + 0x28) == 0) {
            return;
          }
          lVar5 = *(long *)(lVar11 + 0x28) << 3;
          puVar10 = *(undefined8 **)(lVar11 + 0x20);
          do {
            FUN_0058c410(*puVar10,uVar3,param_3);
            lVar5 = lVar5 + -8;
            puVar10 = puVar10 + 1;
          } while (lVar5 != 0);
          return;
        }
        if (iVar1 == DAT_00880e68) {
          lVar13 = *(long *)(lVar11 + 0x28);
          if ((lVar13 != 0) && (*(long *)(lVar13 + 0x28) != 0)) {
            lVar12 = *(long *)(lVar13 + 0x28) << 3;
            lVar5 = 0x20;
            puVar10 = *(undefined8 **)(lVar13 + 0x20);
            do {
              FUN_0058c410(*puVar10,uVar3,param_3);
              lVar12 = lVar12 + -8;
              puVar10 = puVar10 + 1;
            } while (lVar12 != 0);
LAB_0058c610:
            FUN_0058c7fc(*(undefined8 *)(lVar11 + lVar5),uVar3);
            return;
          }
        }
        else {
          if (iVar1 == DAT_00880e98) {
            if (*(long *)(lVar11 + 0x28) == 0) {
              return;
            }
            lVar5 = *(long *)(lVar11 + 0x28) << 3;
            puVar10 = *(undefined8 **)(lVar11 + 0x20);
            do {
              FUN_0058c7fc(*puVar10,uVar3);
              lVar5 = lVar5 + -8;
              puVar10 = puVar10 + 1;
            } while (lVar5 != 0);
            return;
          }
          if (iVar1 != DAT_00880ea8) {
            if (iVar1 == DAT_00880eb8) {
              if (*(long *)(lVar11 + 0x38) == 0) {
                return;
              }
              lVar5 = *(long *)(lVar11 + 0x38) << 3;
              puVar10 = *(undefined8 **)(lVar11 + 0x30);
              do {
                FUN_0058c7fc(*puVar10,uVar3);
                lVar5 = lVar5 + -8;
                puVar10 = puVar10 + 1;
              } while (lVar5 != 0);
              return;
            }
            if (iVar1 == DAT_00880ec8) {
              FUN_0058c7fc(*(undefined8 *)(lVar11 + 0x28),uVar3);
              FUN_0058c7fc(*(undefined8 *)(lVar11 + 0x30),uVar3);
              FUN_0058c7fc(*(undefined8 *)(lVar11 + 0x38),uVar3);
              lVar11 = *(long *)(lVar11 + 0x40);
              if (lVar11 == 0) {
                return;
              }
              if (*(long *)(lVar11 + 0x28) == 0) {
                return;
              }
              lVar5 = *(long *)(lVar11 + 0x28) << 3;
              puVar10 = *(undefined8 **)(lVar11 + 0x20);
              do {
                FUN_0058c410(*puVar10,uVar3,param_3);
                lVar5 = lVar5 + -8;
                puVar10 = puVar10 + 1;
              } while (lVar5 != 0);
              return;
            }
            if (iVar1 == DAT_00880ed8) {
              if (*(long *)(lVar11 + 0x38) != 0) {
                lVar5 = *(long *)(lVar11 + 0x38) << 3;
                puVar10 = *(undefined8 **)(lVar11 + 0x30);
                do {
                  FUN_0058c7fc(*puVar10,uVar3);
                  lVar5 = lVar5 + -8;
                  puVar10 = puVar10 + 1;
                } while (lVar5 != 0);
              }
              lVar11 = *(long *)(lVar11 + 0x40);
              if (lVar11 == 0) {
                return;
              }
              if (*(long *)(lVar11 + 0x28) == 0) {
                return;
              }
              lVar5 = *(long *)(lVar11 + 0x28) << 3;
              puVar10 = *(undefined8 **)(lVar11 + 0x20);
              do {
                FUN_0058c410(*puVar10,uVar3,param_3);
                lVar5 = lVar5 + -8;
                puVar10 = puVar10 + 1;
              } while (lVar5 != 0);
              return;
            }
            if (iVar1 == DAT_00880ee8) {
              if (*(long *)(lVar11 + 0x28) != 0) {
                lVar5 = *(long *)(lVar11 + 0x28) << 3;
                puVar10 = *(undefined8 **)(lVar11 + 0x20);
                do {
                  FUN_0058c7fc(*puVar10,uVar3);
                  lVar5 = lVar5 + -8;
                  puVar10 = puVar10 + 1;
                } while (lVar5 != 0);
              }
              if (*(long *)(lVar11 + 0x38) == 0) {
                return;
              }
              lVar5 = *(long *)(lVar11 + 0x38) << 3;
              puVar10 = *(undefined8 **)(lVar11 + 0x30);
              do {
                FUN_0058c7fc(*puVar10,uVar3);
                lVar5 = lVar5 + -8;
                puVar10 = puVar10 + 1;
              } while (lVar5 != 0);
              return;
            }
            if (iVar1 == DAT_00880ef8) {
              FUN_0058c7fc(*(undefined8 *)(lVar11 + 0x28),uVar3);
              lVar5 = 0x30;
              goto LAB_0058c610;
            }
            if (iVar1 != DAT_00880f08) {
              return;
            }
          }
        }
        lVar5 = 0x20;
        goto LAB_0058c610;
      }
      FUN_0058c7fc(*(undefined8 *)(lVar11 + 0x20),uVar3);
      lVar5 = *(long *)(lVar11 + 0x28);
      if ((lVar5 != 0) && (*(long *)(lVar5 + 0x28) != 0)) {
        lVar13 = *(long *)(lVar5 + 0x28) << 3;
        puVar10 = *(undefined8 **)(lVar5 + 0x20);
        do {
          FUN_0058c410(*puVar10,uVar3,param_3);
          lVar13 = lVar13 + -8;
          puVar10 = puVar10 + 1;
        } while (lVar13 != 0);
      }
      lVar11 = *(long *)(lVar11 + 0x30);
    } while (lVar11 != 0);
  }
  return;
LAB_0058c86c:
  iVar1 = *(int *)(lVar11 + 8);
  if (iVar1 == DAT_00880d58) {
    lVar5 = FUN_0058ca44(uVar3,lVar11 + 0x20);
    if (lVar5 == 0) {
      return;
    }
    *(undefined8 *)(lVar11 + 0x20) = *(undefined8 *)(lVar5 + 0x18);
    return;
  }
  if (iVar1 == DAT_00880d08) {
LAB_0058c860:
    lVar11 = *(long *)(lVar11 + 0x20);
  }
  else {
    if (iVar1 == DAT_00880d88) {
      FUN_0058c7fc(*(undefined8 *)(lVar11 + 0x20),uVar3);
      if (*(long *)(lVar11 + 0x40) == 0) {
        return;
      }
      lVar5 = *(long *)(lVar11 + 0x40) << 3;
      puVar10 = *(undefined8 **)(lVar11 + 0x38);
      do {
        FUN_0058c7fc(*puVar10,uVar3);
        lVar5 = lVar5 + -8;
        puVar10 = puVar10 + 1;
      } while (lVar5 != 0);
      return;
    }
    if (iVar1 == DAT_00880d98) goto LAB_0058c860;
    if (iVar1 != DAT_00880da8) {
      if (iVar1 == DAT_00880dc8) {
        if (*(long *)(lVar11 + 0x28) == 0) {
          return;
        }
        lVar5 = *(long *)(lVar11 + 0x28) * 0x18;
        puVar10 = (undefined8 *)(*(long *)(lVar11 + 0x20) + 0x10);
        do {
          FUN_0058c7fc(puVar10[-1],uVar3);
          FUN_0058c7fc(*puVar10,uVar3);
          lVar5 = lVar5 + -0x18;
          puVar10 = puVar10 + 3;
        } while (lVar5 != 0);
        return;
      }
      if (iVar1 != DAT_00880dd8) {
        if (iVar1 == DAT_00880de8) goto LAB_0058c8ac;
        if (iVar1 != DAT_00880df8) {
          if (iVar1 == DAT_00880e08) {
            FUN_0058c7fc(*(undefined8 *)(lVar11 + 0x20),uVar3);
            FUN_0058c7fc(*(undefined8 *)(lVar11 + 0x30),uVar3);
            lVar11 = *(long *)(lVar11 + 0x40);
            goto joined_r0x0058c8c4;
          }
          if (iVar1 == DAT_00880e18) {
            if (*(long *)(lVar11 + 0x38) == 0) {
              return;
            }
            lVar5 = *(long *)(lVar11 + 0x38) << 3;
            puVar10 = *(undefined8 **)(lVar11 + 0x30);
            do {
              FUN_0058c7fc(*puVar10,uVar3);
              lVar5 = lVar5 + -8;
              puVar10 = puVar10 + 1;
            } while (lVar5 != 0);
            return;
          }
          if (iVar1 != DAT_00880e28) {
            return;
          }
        }
      }
      goto LAB_0058c860;
    }
LAB_0058c8ac:
    FUN_0058c7fc(*(undefined8 *)(lVar11 + 0x20),uVar3);
    lVar11 = *(long *)(lVar11 + 0x28);
  }
joined_r0x0058c8c4:
  if (lVar11 == 0) {
    return;
  }
  goto LAB_0058c86c;
}

