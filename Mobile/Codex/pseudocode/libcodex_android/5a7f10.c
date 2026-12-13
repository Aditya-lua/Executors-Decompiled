// function: FUN_005a7f10
// address: 0x5a7f10
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005a7f10(long param_1,undefined8 param_2,long param_3,undefined1 *param_4)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  
  if (param_1 != 0) {
    if (param_3 != 0x181) {
      do {
        iVar1 = *(int *)(param_1 + 8);
        if (iVar1 == DAT_00880e38) {
          if (param_3 != 0x180) {
            if (*(long *)(param_1 + 0x28) == 0) {
              return;
            }
            uVar6 = 0;
            do {
              FUN_005a7f10(*(undefined8 *)(*(long *)(param_1 + 0x20) + uVar6 * 8),param_2,
                           param_3 + 2,param_4);
              uVar6 = uVar6 + 1;
            } while (uVar6 < *(ulong *)(param_1 + 0x28));
            return;
          }
          break;
        }
        if (iVar1 != DAT_00880e48) {
          if (iVar1 != DAT_00880e58) {
            if (iVar1 == DAT_00880e68) {
              FUN_005a8468(*(undefined8 *)(param_1 + 0x28),param_2,param_3 + 1,param_4);
            }
            else {
              if (iVar1 == DAT_00880e98) {
                if (*(long *)(param_1 + 0x28) == 0) {
                  return;
                }
                lVar3 = *(long *)(param_1 + 0x28) << 3;
                puVar4 = *(undefined8 **)(param_1 + 0x20);
                do {
                  FUN_005a84ec(*puVar4,param_2,param_3 + 1,param_4);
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
                    FUN_005a84ec(*puVar4,param_2,param_3 + 1,param_4);
                    lVar3 = lVar3 + -8;
                    puVar4 = puVar4 + 1;
                  } while (lVar3 != 0);
                  return;
                }
                if (iVar1 == DAT_00880ec8) {
                  FUN_005a87a0(param_2,*(undefined8 *)(param_1 + 0x20));
                  FUN_005a84ec(*(undefined8 *)(param_1 + 0x28),param_2,param_3 + 1,param_4);
                  FUN_005a84ec(*(undefined8 *)(param_1 + 0x30),param_2,param_3 + 1,param_4);
                  FUN_005a84ec(*(undefined8 *)(param_1 + 0x38),param_2,param_3 + 1,param_4);
                  goto LAB_005a8338;
                }
                if (iVar1 == DAT_00880ed8) {
                  if (*(long *)(param_1 + 0x28) != 0) {
                    lVar3 = *(long *)(param_1 + 0x28) << 3;
                    puVar4 = *(undefined8 **)(param_1 + 0x20);
                    do {
                      FUN_005a87a0(param_2,*puVar4);
                      lVar3 = lVar3 + -8;
                      puVar4 = puVar4 + 1;
                    } while (lVar3 != 0);
                  }
                  if (*(long *)(param_1 + 0x38) != 0) {
                    lVar3 = *(long *)(param_1 + 0x38) << 3;
                    puVar4 = *(undefined8 **)(param_1 + 0x30);
                    do {
                      FUN_005a84ec(*puVar4,param_2,param_3 + 1,param_4);
                      lVar3 = lVar3 + -8;
                      puVar4 = puVar4 + 1;
                    } while (lVar3 != 0);
                  }
LAB_005a8338:
                  uVar2 = *(undefined8 *)(param_1 + 0x40);
                }
                else {
                  if (iVar1 == DAT_00880ee8) {
                    if (*(long *)(param_1 + 0x28) != 0) {
                      lVar3 = *(long *)(param_1 + 0x28) << 3;
                      puVar4 = *(undefined8 **)(param_1 + 0x20);
                      do {
                        FUN_005a8808(*puVar4,param_2,param_3 + 1,param_4);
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
                      FUN_005a84ec(*puVar4,param_2,param_3 + 1,param_4);
                      lVar3 = lVar3 + -8;
                      puVar4 = puVar4 + 1;
                    } while (lVar3 != 0);
                    return;
                  }
                  if (iVar1 == DAT_00880ef8) {
                    FUN_005a84ec(*(undefined8 *)(param_1 + 0x28),param_2,param_3 + 1,param_4);
                    FUN_005a8808(*(undefined8 *)(param_1 + 0x28),param_2,param_3 + 1,param_4);
                    uVar2 = *(undefined8 *)(param_1 + 0x30);
                    goto LAB_005a81b0;
                  }
                  if (iVar1 == DAT_00880f08) {
                    FUN_005a8808(*(undefined8 *)(param_1 + 0x20),param_2,param_3 + 1,param_4);
                  }
                  else if (iVar1 != DAT_00880f18) {
                    return;
                  }
                  if (*(long *)(param_1 + 0x28) == 0) {
                    return;
                  }
                  uVar2 = *(undefined8 *)(*(long *)(param_1 + 0x28) + 0x90);
                }
                FUN_005a8468(uVar2,param_2,param_3 + 1,param_4);
                return;
              }
            }
            uVar2 = *(undefined8 *)(param_1 + 0x20);
LAB_005a81b0:
            FUN_005a84ec(uVar2,param_2,param_3 + 1,param_4);
            return;
          }
          FUN_005a84ec(*(undefined8 *)(param_1 + 0x20),param_2,param_3 + 1,param_4);
          lVar3 = *(long *)(param_1 + 0x28);
          if (lVar3 == 0) {
            return;
          }
          if (param_3 != 0x180) {
            if (*(long *)(lVar3 + 0x28) == 0) {
              return;
            }
            uVar6 = 0;
            do {
              FUN_005a7f10(*(undefined8 *)(*(long *)(lVar3 + 0x20) + uVar6 * 8),param_2,param_3 + 2,
                           param_4);
              uVar6 = uVar6 + 1;
            } while (uVar6 < *(ulong *)(lVar3 + 0x28));
            return;
          }
          break;
        }
        lVar3 = param_3 + 1;
        FUN_005a84ec(*(undefined8 *)(param_1 + 0x20),param_2,param_3 + 1,param_4);
        lVar5 = *(long *)(param_1 + 0x28);
        if (lVar5 == 0) {
LAB_005a8008:
          param_1 = *(long *)(param_1 + 0x30);
          if (param_1 == 0) {
            return;
          }
          if (param_3 == 0x180) goto LAB_005a8024;
          while (*(int *)(param_1 + 8) == DAT_00880e48) {
            FUN_005a84ec(*(undefined8 *)(param_1 + 0x20),param_2,param_3 + 1,param_4);
            lVar5 = *(long *)(param_1 + 0x28);
            if ((lVar5 != 0) && (*(long *)(lVar5 + 0x28) != 0)) {
              uVar6 = 0;
              do {
                FUN_005a7f10(*(undefined8 *)(*(long *)(lVar5 + 0x20) + uVar6 * 8),param_2,
                             param_3 + 2,param_4);
                uVar6 = uVar6 + 1;
              } while (uVar6 < *(ulong *)(lVar5 + 0x28));
            }
            param_1 = *(long *)(param_1 + 0x30);
            if (param_1 == 0) {
              return;
            }
          }
        }
        else {
          if (param_3 != 0x180) {
            if (*(long *)(lVar5 + 0x28) != 0) {
              uVar6 = 0;
              do {
                FUN_005a7f10(*(undefined8 *)(*(long *)(lVar5 + 0x20) + uVar6 * 8),param_2,
                             param_3 + 2,param_4);
                uVar6 = uVar6 + 1;
              } while (uVar6 < *(ulong *)(lVar5 + 0x28));
            }
            goto LAB_005a8008;
          }
          param_1 = *(long *)(param_1 + 0x30);
          *param_4 = 1;
          while( true ) {
            if (param_1 == 0) {
              return;
            }
LAB_005a8024:
            if (*(int *)(param_1 + 8) != DAT_00880e48) break;
            FUN_005a84ec(*(undefined8 *)(param_1 + 0x20),param_2,lVar3,param_4);
            if (*(long *)(param_1 + 0x28) != 0) {
              *param_4 = 1;
            }
            param_1 = *(long *)(param_1 + 0x30);
          }
        }
        param_3 = lVar3;
      } while (lVar3 != 0x181);
    }
    *param_4 = 1;
  }
  return;
}

