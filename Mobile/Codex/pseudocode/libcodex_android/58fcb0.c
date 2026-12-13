// function: FUN_0058fcb0
// address: 0x58fcb0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0058fcb0(long param_1,long param_2,long param_3,ulong param_4)

{
  ulong uVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  
  if (param_1 != 0) {
    uVar4 = param_4;
    if (param_4 < 0x182) {
      uVar4 = 0x181;
    }
    if (param_4 < 0x181) {
      do {
        iVar2 = *(int *)(param_1 + 8);
        if (iVar2 == DAT_00880e38) {
          if (param_4 != 0x180) {
            if (*(long *)(param_1 + 0x28) == 0) {
              return;
            }
            lVar5 = *(long *)(param_1 + 0x28) << 3;
            puVar6 = *(undefined8 **)(param_1 + 0x20);
            do {
              FUN_0058fcb0(*puVar6,param_2,param_3,param_4 + 2);
              lVar5 = lVar5 + -8;
              puVar6 = puVar6 + 1;
            } while (lVar5 != 0);
            return;
          }
          break;
        }
        if (iVar2 != DAT_00880e48) {
          if (iVar2 == DAT_00880e58) {
            FUN_005902b8(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4 + 1);
            lVar5 = *(long *)(param_1 + 0x28);
            if (lVar5 == 0) {
              return;
            }
            if (param_4 != 0x180) {
              if (*(long *)(lVar5 + 0x28) == 0) {
                return;
              }
              lVar8 = *(long *)(lVar5 + 0x28) << 3;
              puVar6 = *(undefined8 **)(lVar5 + 0x20);
              do {
                FUN_0058fcb0(*puVar6,param_2,param_3,param_4 + 2);
                lVar8 = lVar8 + -8;
                puVar6 = puVar6 + 1;
              } while (lVar8 != 0);
              return;
            }
            break;
          }
          if (iVar2 == DAT_00880e68) {
            FUN_0058ed28(*(undefined8 *)(param_1 + 0x28),param_2,param_3,param_4 + 1);
          }
          else {
            if (iVar2 == DAT_00880e98) {
              if (*(long *)(param_1 + 0x28) == 0) {
                return;
              }
              lVar5 = *(long *)(param_1 + 0x28) << 3;
              puVar6 = *(undefined8 **)(param_1 + 0x20);
              do {
                FUN_005902b8(*puVar6,param_2,param_3,param_4 + 1);
                lVar5 = lVar5 + -8;
                puVar6 = puVar6 + 1;
              } while (lVar5 != 0);
              return;
            }
            if (iVar2 != DAT_00880ea8) {
              if (iVar2 == DAT_00880eb8) {
                if (*(long *)(param_1 + 0x28) != 0) {
                  plVar7 = *(long **)(param_1 + 0x20);
                  lVar5 = *(long *)(param_1 + 0x28) << 3;
                  do {
                    if (((*plVar7 != 0) && (*plVar7 != param_2)) &&
                       (uVar4 = FUN_0058ed9c(), (uVar4 & 1) != 0)) {
                      *(undefined1 *)(param_3 + 0x10) = 1;
                    }
                    lVar5 = lVar5 + -8;
                    plVar7 = plVar7 + 1;
                  } while (lVar5 != 0);
                }
                if (*(long *)(param_1 + 0x38) == 0) {
                  return;
                }
                lVar5 = *(long *)(param_1 + 0x38) << 3;
                puVar6 = *(undefined8 **)(param_1 + 0x30);
                do {
                  FUN_005902b8(*puVar6,param_2,param_3,param_4 + 1);
                  lVar5 = lVar5 + -8;
                  puVar6 = puVar6 + 1;
                } while (lVar5 != 0);
                return;
              }
              if (iVar2 == DAT_00880ec8) {
                if (((*(long *)(param_1 + 0x20) != 0) && (*(long *)(param_1 + 0x20) != param_2)) &&
                   (uVar4 = FUN_0058ed9c(), (uVar4 & 1) != 0)) {
                  *(undefined1 *)(param_3 + 0x10) = 1;
                }
                FUN_005902b8(*(undefined8 *)(param_1 + 0x28),param_2,param_3,param_4 + 1);
                FUN_005902b8(*(undefined8 *)(param_1 + 0x30),param_2,param_3,param_4 + 1);
                FUN_005902b8(*(undefined8 *)(param_1 + 0x38),param_2,param_3,param_4 + 1);
                goto LAB_005901a4;
              }
              if (iVar2 == DAT_00880ed8) {
                if (*(long *)(param_1 + 0x28) != 0) {
                  plVar7 = *(long **)(param_1 + 0x20);
                  lVar5 = *(long *)(param_1 + 0x28) << 3;
                  do {
                    if (((*plVar7 != 0) && (*plVar7 != param_2)) &&
                       (uVar4 = FUN_0058ed9c(), (uVar4 & 1) != 0)) {
                      *(undefined1 *)(param_3 + 0x10) = 1;
                    }
                    lVar5 = lVar5 + -8;
                    plVar7 = plVar7 + 1;
                  } while (lVar5 != 0);
                }
                if (*(long *)(param_1 + 0x38) != 0) {
                  lVar5 = *(long *)(param_1 + 0x38) << 3;
                  puVar6 = *(undefined8 **)(param_1 + 0x30);
                  do {
                    FUN_005902b8(*puVar6,param_2,param_3,param_4 + 1);
                    lVar5 = lVar5 + -8;
                    puVar6 = puVar6 + 1;
                  } while (lVar5 != 0);
                }
LAB_005901a4:
                FUN_0058ed28(*(undefined8 *)(param_1 + 0x40),param_2,param_3,param_4 + 1);
                return;
              }
              if (iVar2 == DAT_00880ee8) {
                if (*(long *)(param_1 + 0x28) != 0) {
                  lVar5 = *(long *)(param_1 + 0x28) << 3;
                  puVar6 = *(undefined8 **)(param_1 + 0x20);
                  do {
                    FUN_005902b8(*puVar6,param_2,param_3,param_4 + 1);
                    lVar5 = lVar5 + -8;
                    puVar6 = puVar6 + 1;
                  } while (lVar5 != 0);
                }
                if (*(long *)(param_1 + 0x38) == 0) {
                  return;
                }
                lVar5 = *(long *)(param_1 + 0x38) << 3;
                puVar6 = *(undefined8 **)(param_1 + 0x30);
                do {
                  FUN_005902b8(*puVar6,param_2,param_3,param_4 + 1);
                  lVar5 = lVar5 + -8;
                  puVar6 = puVar6 + 1;
                } while (lVar5 != 0);
                return;
              }
              if (iVar2 == DAT_00880ef8) {
                FUN_005902b8(*(undefined8 *)(param_1 + 0x28),param_2,param_3,param_4 + 1);
                uVar3 = *(undefined8 *)(param_1 + 0x30);
                goto LAB_0058ff34;
              }
              if (iVar2 == DAT_00880f08) {
                FUN_005902b8(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4 + 1);
              }
              else {
                if (iVar2 != DAT_00880f18) {
                  if (iVar2 == DAT_00880e78) {
                    return;
                  }
                  if (iVar2 == DAT_00880e88) {
                    return;
                  }
                  break;
                }
                if (((*(long *)(param_1 + 0x20) != 0) && (*(long *)(param_1 + 0x20) != param_2)) &&
                   (uVar4 = FUN_0058ed9c(), (uVar4 & 1) != 0)) {
                  *(undefined1 *)(param_3 + 0x10) = 1;
                }
              }
              FUN_005906e4(*(undefined8 *)(param_1 + 0x28),param_2,param_3,param_4 + 1);
              return;
            }
          }
          uVar3 = *(undefined8 *)(param_1 + 0x20);
LAB_0058ff34:
          FUN_005902b8(uVar3,param_2,param_3,param_4 + 1);
          return;
        }
        uVar1 = param_4 + 1;
        FUN_005902b8(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4 + 1);
        lVar5 = *(long *)(param_1 + 0x28);
        if (lVar5 == 0) {
LAB_0058fda4:
          param_1 = *(long *)(param_1 + 0x30);
          if (param_1 == 0) {
            return;
          }
          if (param_4 == 0x180) goto LAB_0058fdc0;
          while (*(int *)(param_1 + 8) == DAT_00880e48) {
            FUN_005902b8(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4 + 1);
            lVar5 = *(long *)(param_1 + 0x28);
            if ((lVar5 != 0) && (*(long *)(lVar5 + 0x28) != 0)) {
              lVar8 = *(long *)(lVar5 + 0x28) << 3;
              puVar6 = *(undefined8 **)(lVar5 + 0x20);
              do {
                FUN_0058fcb0(*puVar6,param_2,param_3,param_4 + 2);
                lVar8 = lVar8 + -8;
                puVar6 = puVar6 + 1;
              } while (lVar8 != 0);
            }
            param_1 = *(long *)(param_1 + 0x30);
            if (param_1 == 0) {
              return;
            }
          }
        }
        else {
          if (param_4 != 0x180) {
            if (*(long *)(lVar5 + 0x28) != 0) {
              lVar8 = *(long *)(lVar5 + 0x28) << 3;
              puVar6 = *(undefined8 **)(lVar5 + 0x20);
              do {
                FUN_0058fcb0(*puVar6,param_2,param_3,param_4 + 2);
                lVar8 = lVar8 + -8;
                puVar6 = puVar6 + 1;
              } while (lVar8 != 0);
            }
            goto LAB_0058fda4;
          }
          param_1 = *(long *)(param_1 + 0x30);
          *(undefined1 *)(param_3 + 0x11) = 0;
          while( true ) {
            if (param_1 == 0) {
              return;
            }
LAB_0058fdc0:
            if (*(int *)(param_1 + 8) != DAT_00880e48) break;
            FUN_005902b8(*(undefined8 *)(param_1 + 0x20),param_2,param_3,uVar1);
            if (*(long *)(param_1 + 0x28) != 0) {
              *(undefined1 *)(param_3 + 0x11) = 0;
            }
            param_1 = *(long *)(param_1 + 0x30);
          }
        }
        param_4 = uVar1;
      } while (uVar1 != uVar4);
    }
    *(undefined1 *)(param_3 + 0x11) = 0;
  }
  return;
}

