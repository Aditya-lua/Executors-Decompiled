// function: FUN_005a718c
// address: 0x5a718c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005a718c(long param_1,undefined8 param_2,ulong param_3,undefined1 *param_4)

{
  ulong uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  
  if (param_1 != 0) {
    uVar5 = param_3;
    if (param_3 < 0x182) {
      uVar5 = 0x181;
    }
    if (param_3 < 0x181) {
      do {
        iVar2 = *(int *)(param_1 + 8);
        if (iVar2 == DAT_00880e38) {
          if (param_3 != 0x180) {
            if (*(long *)(param_1 + 0x28) == 0) {
              return;
            }
            uVar5 = 0;
            do {
              FUN_005a718c(*(undefined8 *)(*(long *)(param_1 + 0x20) + uVar5 * 8),param_2,
                           param_3 + 2,param_4);
              uVar5 = uVar5 + 1;
            } while (uVar5 < *(ulong *)(param_1 + 0x28));
            return;
          }
          break;
        }
        if (iVar2 != DAT_00880e48) {
          if (iVar2 != DAT_00880e58) {
            if (iVar2 == DAT_00880e68) {
              FUN_005a6c14(*(undefined8 *)(param_1 + 0x28),param_2,param_3 + 1,param_4);
            }
            else {
              if (iVar2 == DAT_00880e98) {
                if (*(long *)(param_1 + 0x28) == 0) {
                  return;
                }
                lVar7 = *(long *)(param_1 + 0x28) << 3;
                puVar4 = *(undefined8 **)(param_1 + 0x20);
                do {
                  FUN_005a6930(*puVar4,param_2,param_3 + 1,param_4);
                  lVar7 = lVar7 + -8;
                  puVar4 = puVar4 + 1;
                } while (lVar7 != 0);
                return;
              }
              if (iVar2 != DAT_00880ea8) {
                if (iVar2 == DAT_00880eb8) {
                  if (*(long *)(param_1 + 0x38) == 0) {
                    return;
                  }
                  lVar7 = *(long *)(param_1 + 0x38) << 3;
                  puVar4 = *(undefined8 **)(param_1 + 0x30);
                  do {
                    FUN_005a6930(*puVar4,param_2,param_3 + 1,param_4);
                    lVar7 = lVar7 + -8;
                    puVar4 = puVar4 + 1;
                  } while (lVar7 != 0);
                  return;
                }
                if (iVar2 == DAT_00880ec8) {
                  FUN_005a6930(*(undefined8 *)(param_1 + 0x28),param_2,param_3 + 1,param_4);
                  FUN_005a6930(*(undefined8 *)(param_1 + 0x30),param_2,param_3 + 1,param_4);
                  FUN_005a6930(*(undefined8 *)(param_1 + 0x38),param_2,param_3 + 1,param_4);
                  goto LAB_005a7594;
                }
                if (iVar2 == DAT_00880ed8) {
                  if (*(long *)(param_1 + 0x38) != 0) {
                    lVar7 = *(long *)(param_1 + 0x38) << 3;
                    puVar4 = *(undefined8 **)(param_1 + 0x30);
                    do {
                      FUN_005a6930(*puVar4,param_2,param_3 + 1,param_4);
                      lVar7 = lVar7 + -8;
                      puVar4 = puVar4 + 1;
                    } while (lVar7 != 0);
                  }
LAB_005a7594:
                  uVar3 = *(undefined8 *)(param_1 + 0x40);
                }
                else {
                  if (iVar2 == DAT_00880ee8) {
                    if (*(long *)(param_1 + 0x28) != 0) {
                      lVar7 = *(long *)(param_1 + 0x28) << 3;
                      puVar4 = *(undefined8 **)(param_1 + 0x20);
                      do {
                        FUN_005a76c4(*puVar4,param_2,param_3 + 1,param_4);
                        lVar7 = lVar7 + -8;
                        puVar4 = puVar4 + 1;
                      } while (lVar7 != 0);
                    }
                    if (*(long *)(param_1 + 0x38) == 0) {
                      return;
                    }
                    lVar7 = *(long *)(param_1 + 0x38) << 3;
                    puVar4 = *(undefined8 **)(param_1 + 0x30);
                    do {
                      FUN_005a6930(*puVar4,param_2,param_3 + 1,param_4);
                      lVar7 = lVar7 + -8;
                      puVar4 = puVar4 + 1;
                    } while (lVar7 != 0);
                    return;
                  }
                  if (iVar2 == DAT_00880ef8) {
                    FUN_005a6930(*(undefined8 *)(param_1 + 0x28),param_2,param_3 + 1,param_4);
                    FUN_005a76c4(*(undefined8 *)(param_1 + 0x28),param_2,param_3 + 1,param_4);
                    uVar3 = *(undefined8 *)(param_1 + 0x30);
                    goto LAB_005a743c;
                  }
                  if (iVar2 == DAT_00880f08) {
                    FUN_005a76c4(*(undefined8 *)(param_1 + 0x20),param_2,param_3 + 1,param_4);
                  }
                  else if (iVar2 != DAT_00880f18) {
                    return;
                  }
                  if (*(long *)(param_1 + 0x28) == 0) {
                    return;
                  }
                  uVar3 = *(undefined8 *)(*(long *)(param_1 + 0x28) + 0x90);
                }
                FUN_005a6c14(uVar3,param_2,param_3 + 1,param_4);
                return;
              }
            }
            uVar3 = *(undefined8 *)(param_1 + 0x20);
LAB_005a743c:
            FUN_005a6930(uVar3,param_2,param_3 + 1,param_4);
            return;
          }
          FUN_005a6930(*(undefined8 *)(param_1 + 0x20),param_2,param_3 + 1,param_4);
          lVar7 = *(long *)(param_1 + 0x28);
          if (lVar7 == 0) {
            return;
          }
          if (param_3 != 0x180) {
            if (*(long *)(lVar7 + 0x28) == 0) {
              return;
            }
            uVar5 = 0;
            do {
              FUN_005a718c(*(undefined8 *)(*(long *)(lVar7 + 0x20) + uVar5 * 8),param_2,param_3 + 2,
                           param_4);
              uVar5 = uVar5 + 1;
            } while (uVar5 < *(ulong *)(lVar7 + 0x28));
            return;
          }
          break;
        }
        uVar1 = param_3 + 1;
        FUN_005a6930(*(undefined8 *)(param_1 + 0x20),param_2,param_3 + 1,param_4);
        lVar7 = *(long *)(param_1 + 0x28);
        if (lVar7 == 0) {
LAB_005a7290:
          param_1 = *(long *)(param_1 + 0x30);
          if (param_1 == 0) {
            return;
          }
          if (param_3 == 0x180) goto LAB_005a72ac;
          while (*(int *)(param_1 + 8) == DAT_00880e48) {
            FUN_005a6930(*(undefined8 *)(param_1 + 0x20),param_2,param_3 + 1,param_4);
            lVar7 = *(long *)(param_1 + 0x28);
            if ((lVar7 != 0) && (*(long *)(lVar7 + 0x28) != 0)) {
              uVar6 = 0;
              do {
                FUN_005a718c(*(undefined8 *)(*(long *)(lVar7 + 0x20) + uVar6 * 8),param_2,
                             param_3 + 2,param_4);
                uVar6 = uVar6 + 1;
              } while (uVar6 < *(ulong *)(lVar7 + 0x28));
            }
            param_1 = *(long *)(param_1 + 0x30);
            if (param_1 == 0) {
              return;
            }
          }
        }
        else {
          if (param_3 != 0x180) {
            if (*(long *)(lVar7 + 0x28) != 0) {
              uVar6 = 0;
              do {
                FUN_005a718c(*(undefined8 *)(*(long *)(lVar7 + 0x20) + uVar6 * 8),param_2,
                             param_3 + 2,param_4);
                uVar6 = uVar6 + 1;
              } while (uVar6 < *(ulong *)(lVar7 + 0x28));
            }
            goto LAB_005a7290;
          }
          param_1 = *(long *)(param_1 + 0x30);
          *param_4 = 1;
          while( true ) {
            if (param_1 == 0) {
              return;
            }
LAB_005a72ac:
            if (*(int *)(param_1 + 8) != DAT_00880e48) break;
            FUN_005a6930(*(undefined8 *)(param_1 + 0x20),param_2,uVar1,param_4);
            if (*(long *)(param_1 + 0x28) != 0) {
              *param_4 = 1;
            }
            param_1 = *(long *)(param_1 + 0x30);
          }
        }
        param_3 = uVar1;
      } while (uVar1 != uVar5);
    }
    *param_4 = 1;
  }
  return;
}

