// function: FUN_0059de98
// address: 0x59de98
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0059de98(long param_1,undefined8 param_2,uint param_3,long param_4,undefined1 *param_5)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  
  if (param_1 != 0) {
    if (param_4 != 0x181) {
      do {
        iVar1 = *(int *)(param_1 + 8);
        if (iVar1 == DAT_00880e38) {
          if (param_4 != 0x180) {
            if (*(long *)(param_1 + 0x28) == 0) {
              return;
            }
            uVar5 = 0;
            do {
              FUN_0059de98(*(undefined8 *)(*(long *)(param_1 + 0x20) + uVar5 * 8),param_2,
                           param_3 & 1,param_4 + 2,param_5);
              uVar5 = uVar5 + 1;
            } while (uVar5 < *(ulong *)(param_1 + 0x28));
            return;
          }
          break;
        }
        if (iVar1 != DAT_00880e48) {
          if (iVar1 != DAT_00880e58) {
            if (iVar1 == DAT_00880e68) {
              FUN_0059e5e0(*(undefined8 *)(param_1 + 0x28),param_2,param_3 & 1,param_4 + 1,param_5);
            }
            else {
              if (iVar1 == DAT_00880e98) {
                if (*(long *)(param_1 + 0x28) == 0) {
                  return;
                }
                lVar3 = *(long *)(param_1 + 0x28) << 3;
                puVar4 = *(undefined8 **)(param_1 + 0x20);
                do {
                  FUN_0059e66c(*puVar4,param_2,param_3 & 1,param_4 + 1,param_5);
                  lVar3 = lVar3 + -8;
                  puVar4 = puVar4 + 1;
                } while (lVar3 != 0);
                return;
              }
              if (iVar1 != DAT_00880ea8) {
                if (iVar1 == DAT_00880eb8) {
                  if (*(long *)(param_1 + 0x38) == 0) {
                    return;
                  }
                  lVar3 = *(long *)(param_1 + 0x38) << 3;
                  puVar4 = *(undefined8 **)(param_1 + 0x30);
                  do {
                    FUN_0059e66c(*puVar4,param_2,param_3 & 1,param_4 + 1,param_5);
                    lVar3 = lVar3 + -8;
                    puVar4 = puVar4 + 1;
                  } while (lVar3 != 0);
                  return;
                }
                if (iVar1 == DAT_00880ec8) {
                  FUN_0059e66c(*(undefined8 *)(param_1 + 0x28),param_2,param_3 & 1,param_4 + 1,
                               param_5);
                  FUN_0059e66c(*(undefined8 *)(param_1 + 0x30),param_2,param_3 & 1,param_4 + 1,
                               param_5);
                  FUN_0059e66c(*(undefined8 *)(param_1 + 0x38),param_2,param_3 & 1,param_4 + 1,
                               param_5);
                  goto LAB_0059e2dc;
                }
                if (iVar1 == DAT_00880ed8) {
                  if (*(long *)(param_1 + 0x38) != 0) {
                    lVar3 = *(long *)(param_1 + 0x38) << 3;
                    puVar4 = *(undefined8 **)(param_1 + 0x30);
                    do {
                      FUN_0059e66c(*puVar4,param_2,param_3 & 1,param_4 + 1,param_5);
                      lVar3 = lVar3 + -8;
                      puVar4 = puVar4 + 1;
                    } while (lVar3 != 0);
                  }
LAB_0059e2dc:
                  uVar2 = *(undefined8 *)(param_1 + 0x40);
                  param_3 = param_3 & 1;
                }
                else {
                  if (iVar1 == DAT_00880ee8) {
                    if (*(long *)(param_1 + 0x28) != 0) {
                      lVar3 = *(long *)(param_1 + 0x28) << 3;
                      puVar4 = *(undefined8 **)(param_1 + 0x20);
                      do {
                        FUN_0059ea04(*puVar4,param_2,param_3 & 1,param_4 + 1,param_5);
                        lVar3 = lVar3 + -8;
                        puVar4 = puVar4 + 1;
                      } while (lVar3 != 0);
                    }
                    if (*(long *)(param_1 + 0x38) == 0) {
                      return;
                    }
                    lVar3 = *(long *)(param_1 + 0x38) << 3;
                    puVar4 = *(undefined8 **)(param_1 + 0x30);
                    do {
                      FUN_0059e66c(*puVar4,param_2,param_3 & 1,param_4 + 1,param_5);
                      lVar3 = lVar3 + -8;
                      puVar4 = puVar4 + 1;
                    } while (lVar3 != 0);
                    return;
                  }
                  if (iVar1 == DAT_00880ef8) {
                    FUN_0059e66c(*(undefined8 *)(param_1 + 0x28),param_2,param_3 & 1,param_4 + 1,
                                 param_5);
                    FUN_0059ea04(*(undefined8 *)(param_1 + 0x28),param_2,param_3 & 1,param_4 + 1,
                                 param_5);
                    uVar2 = *(undefined8 *)(param_1 + 0x30);
                    goto LAB_0059e168;
                  }
                  if (iVar1 == DAT_00880f08) {
                    FUN_0059ea04(*(undefined8 *)(param_1 + 0x20),param_2,param_3 & 1,param_4 + 1,
                                 param_5);
                    if ((param_3 & 1) == 0) {
                      return;
                    }
                  }
                  else {
                    if ((param_3 & 1) == 0) {
                      return;
                    }
                    if (iVar1 != DAT_00880f18) {
                      return;
                    }
                  }
                  if (*(long *)(param_1 + 0x28) == 0) {
                    return;
                  }
                  uVar2 = *(undefined8 *)(*(long *)(param_1 + 0x28) + 0x90);
                  param_3 = 1;
                }
                FUN_0059e5e0(uVar2,param_2,param_3,param_4 + 1,param_5);
                return;
              }
            }
            uVar2 = *(undefined8 *)(param_1 + 0x20);
LAB_0059e168:
            FUN_0059e66c(uVar2,param_2,param_3 & 1,param_4 + 1,param_5);
            return;
          }
          FUN_0059e66c(*(undefined8 *)(param_1 + 0x20),param_2,param_3 & 1,param_4 + 1,param_5);
          lVar3 = *(long *)(param_1 + 0x28);
          if (lVar3 == 0) {
            return;
          }
          if (param_4 != 0x180) {
            if (*(long *)(lVar3 + 0x28) == 0) {
              return;
            }
            uVar5 = 0;
            do {
              FUN_0059de98(*(undefined8 *)(*(long *)(lVar3 + 0x20) + uVar5 * 8),param_2,param_3 & 1,
                           param_4 + 2,param_5);
              uVar5 = uVar5 + 1;
            } while (uVar5 < *(ulong *)(lVar3 + 0x28));
            return;
          }
          break;
        }
        lVar3 = param_4 + 1;
        FUN_0059e66c(*(undefined8 *)(param_1 + 0x20),param_2,param_3 & 1,param_4 + 1,param_5);
        lVar6 = *(long *)(param_1 + 0x28);
        if (lVar6 == 0) {
LAB_0059df9c:
          param_1 = *(long *)(param_1 + 0x30);
          if (param_1 == 0) {
            return;
          }
          if (param_4 == 0x180) goto LAB_0059dfb8;
          while (*(int *)(param_1 + 8) == DAT_00880e48) {
            FUN_0059e66c(*(undefined8 *)(param_1 + 0x20),param_2,param_3 & 1,param_4 + 1,param_5);
            lVar6 = *(long *)(param_1 + 0x28);
            if ((lVar6 != 0) && (*(long *)(lVar6 + 0x28) != 0)) {
              uVar5 = 0;
              do {
                FUN_0059de98(*(undefined8 *)(*(long *)(lVar6 + 0x20) + uVar5 * 8),param_2,
                             param_3 & 1,param_4 + 2,param_5);
                uVar5 = uVar5 + 1;
              } while (uVar5 < *(ulong *)(lVar6 + 0x28));
            }
            param_1 = *(long *)(param_1 + 0x30);
            if (param_1 == 0) {
              return;
            }
          }
        }
        else {
          if (param_4 != 0x180) {
            if (*(long *)(lVar6 + 0x28) != 0) {
              uVar5 = 0;
              do {
                FUN_0059de98(*(undefined8 *)(*(long *)(lVar6 + 0x20) + uVar5 * 8),param_2,
                             param_3 & 1,param_4 + 2,param_5);
                uVar5 = uVar5 + 1;
              } while (uVar5 < *(ulong *)(lVar6 + 0x28));
            }
            goto LAB_0059df9c;
          }
          param_1 = *(long *)(param_1 + 0x30);
          *param_5 = 1;
          while( true ) {
            if (param_1 == 0) {
              return;
            }
LAB_0059dfb8:
            if (*(int *)(param_1 + 8) != DAT_00880e48) break;
            FUN_0059e66c(*(undefined8 *)(param_1 + 0x20),param_2,param_3 & 1,lVar3,param_5);
            if (*(long *)(param_1 + 0x28) != 0) {
              *param_5 = 1;
            }
            param_1 = *(long *)(param_1 + 0x30);
          }
        }
        param_4 = lVar3;
      } while (lVar3 != 0x181);
    }
    *param_5 = 1;
  }
  return;
}

