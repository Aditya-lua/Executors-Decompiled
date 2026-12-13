// function: FUN_005a7f0c
// address: 0x5a7f0c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005a7f0c(undefined8 param_1,undefined8 param_2,long param_3,undefined1 *param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 005a7bb4 with catch @ 005a7f0c
                        */
  auVar9 = FUN_002446c0();
  uVar3 = auVar9._8_8_;
  lVar4 = auVar9._0_8_;
  if (lVar4 != 0) {
    if (param_3 != 0x181) {
      do {
        iVar1 = *(int *)(lVar4 + 8);
        if (iVar1 == DAT_00880e38) {
          if (param_3 != 0x180) {
            if (*(long *)(lVar4 + 0x28) == 0) {
              return;
            }
            uVar8 = 0;
            do {
              FUN_005a7f10(*(undefined8 *)(*(long *)(lVar4 + 0x20) + uVar8 * 8),uVar3,param_3 + 2,
                           param_4);
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(ulong *)(lVar4 + 0x28));
            return;
          }
          break;
        }
        if (iVar1 != DAT_00880e48) {
          if (iVar1 != DAT_00880e58) {
            if (iVar1 == DAT_00880e68) {
              FUN_005a8468(*(undefined8 *)(lVar4 + 0x28),uVar3,param_3 + 1,param_4);
            }
            else {
              if (iVar1 == DAT_00880e98) {
                if (*(long *)(lVar4 + 0x28) == 0) {
                  return;
                }
                lVar6 = *(long *)(lVar4 + 0x28) << 3;
                puVar5 = *(undefined8 **)(lVar4 + 0x20);
                do {
                  FUN_005a84ec(*puVar5,uVar3,param_3 + 1,param_4);
                  lVar6 = lVar6 + -8;
                  puVar5 = puVar5 + 1;
                } while (lVar6 != 0);
                return;
              }
              if (iVar1 != DAT_00880ea8) {
                if (iVar1 == DAT_00880eb8) {
                  if (*(long *)(lVar4 + 0x38) == 0) {
                    return;
                  }
                  lVar6 = *(long *)(lVar4 + 0x38) << 3;
                  puVar5 = *(undefined8 **)(lVar4 + 0x30);
                  do {
                    FUN_005a84ec(*puVar5,uVar3,param_3 + 1,param_4);
                    lVar6 = lVar6 + -8;
                    puVar5 = puVar5 + 1;
                  } while (lVar6 != 0);
                  return;
                }
                if (iVar1 == DAT_00880ec8) {
                  FUN_005a87a0(uVar3,*(undefined8 *)(lVar4 + 0x20));
                  FUN_005a84ec(*(undefined8 *)(lVar4 + 0x28),uVar3,param_3 + 1,param_4);
                  FUN_005a84ec(*(undefined8 *)(lVar4 + 0x30),uVar3,param_3 + 1,param_4);
                  FUN_005a84ec(*(undefined8 *)(lVar4 + 0x38),uVar3,param_3 + 1,param_4);
                  goto LAB_005a8338;
                }
                if (iVar1 == DAT_00880ed8) {
                  if (*(long *)(lVar4 + 0x28) != 0) {
                    lVar6 = *(long *)(lVar4 + 0x28) << 3;
                    puVar5 = *(undefined8 **)(lVar4 + 0x20);
                    do {
                      FUN_005a87a0(uVar3,*puVar5);
                      lVar6 = lVar6 + -8;
                      puVar5 = puVar5 + 1;
                    } while (lVar6 != 0);
                  }
                  if (*(long *)(lVar4 + 0x38) != 0) {
                    lVar6 = *(long *)(lVar4 + 0x38) << 3;
                    puVar5 = *(undefined8 **)(lVar4 + 0x30);
                    do {
                      FUN_005a84ec(*puVar5,uVar3,param_3 + 1,param_4);
                      lVar6 = lVar6 + -8;
                      puVar5 = puVar5 + 1;
                    } while (lVar6 != 0);
                  }
LAB_005a8338:
                  uVar2 = *(undefined8 *)(lVar4 + 0x40);
                }
                else {
                  if (iVar1 == DAT_00880ee8) {
                    if (*(long *)(lVar4 + 0x28) != 0) {
                      lVar6 = *(long *)(lVar4 + 0x28) << 3;
                      puVar5 = *(undefined8 **)(lVar4 + 0x20);
                      do {
                        FUN_005a8808(*puVar5,uVar3,param_3 + 1,param_4);
                        lVar6 = lVar6 + -8;
                        puVar5 = puVar5 + 1;
                      } while (lVar6 != 0);
                    }
                    if (*(long *)(lVar4 + 0x38) == 0) {
                      return;
                    }
                    lVar6 = *(long *)(lVar4 + 0x38) << 3;
                    puVar5 = *(undefined8 **)(lVar4 + 0x30);
                    do {
                      FUN_005a84ec(*puVar5,uVar3,param_3 + 1,param_4);
                      lVar6 = lVar6 + -8;
                      puVar5 = puVar5 + 1;
                    } while (lVar6 != 0);
                    return;
                  }
                  if (iVar1 == DAT_00880ef8) {
                    FUN_005a84ec(*(undefined8 *)(lVar4 + 0x28),uVar3,param_3 + 1,param_4);
                    FUN_005a8808(*(undefined8 *)(lVar4 + 0x28),uVar3,param_3 + 1,param_4);
                    uVar2 = *(undefined8 *)(lVar4 + 0x30);
                    goto LAB_005a81b0;
                  }
                  if (iVar1 == DAT_00880f08) {
                    FUN_005a8808(*(undefined8 *)(lVar4 + 0x20),uVar3,param_3 + 1,param_4);
                  }
                  else if (iVar1 != DAT_00880f18) {
                    return;
                  }
                  if (*(long *)(lVar4 + 0x28) == 0) {
                    return;
                  }
                  uVar2 = *(undefined8 *)(*(long *)(lVar4 + 0x28) + 0x90);
                }
                FUN_005a8468(uVar2,uVar3,param_3 + 1,param_4);
                return;
              }
            }
            uVar2 = *(undefined8 *)(lVar4 + 0x20);
LAB_005a81b0:
            FUN_005a84ec(uVar2,uVar3,param_3 + 1,param_4);
            return;
          }
          FUN_005a84ec(*(undefined8 *)(lVar4 + 0x20),uVar3,param_3 + 1,param_4);
          lVar4 = *(long *)(lVar4 + 0x28);
          if (lVar4 == 0) {
            return;
          }
          if (param_3 != 0x180) {
            if (*(long *)(lVar4 + 0x28) == 0) {
              return;
            }
            uVar8 = 0;
            do {
              FUN_005a7f10(*(undefined8 *)(*(long *)(lVar4 + 0x20) + uVar8 * 8),uVar3,param_3 + 2,
                           param_4);
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(ulong *)(lVar4 + 0x28));
            return;
          }
          break;
        }
        lVar6 = param_3 + 1;
        FUN_005a84ec(*(undefined8 *)(lVar4 + 0x20),uVar3,param_3 + 1,param_4);
        lVar7 = *(long *)(lVar4 + 0x28);
        if (lVar7 == 0) {
LAB_005a8008:
          lVar4 = *(long *)(lVar4 + 0x30);
          if (lVar4 == 0) {
            return;
          }
          if (param_3 == 0x180) goto LAB_005a8024;
          while (*(int *)(lVar4 + 8) == DAT_00880e48) {
            FUN_005a84ec(*(undefined8 *)(lVar4 + 0x20),uVar3,param_3 + 1,param_4);
            lVar7 = *(long *)(lVar4 + 0x28);
            if ((lVar7 != 0) && (*(long *)(lVar7 + 0x28) != 0)) {
              uVar8 = 0;
              do {
                FUN_005a7f10(*(undefined8 *)(*(long *)(lVar7 + 0x20) + uVar8 * 8),uVar3,param_3 + 2,
                             param_4);
                uVar8 = uVar8 + 1;
              } while (uVar8 < *(ulong *)(lVar7 + 0x28));
            }
            lVar4 = *(long *)(lVar4 + 0x30);
            if (lVar4 == 0) {
              return;
            }
          }
        }
        else {
          if (param_3 != 0x180) {
            if (*(long *)(lVar7 + 0x28) != 0) {
              uVar8 = 0;
              do {
                FUN_005a7f10(*(undefined8 *)(*(long *)(lVar7 + 0x20) + uVar8 * 8),uVar3,param_3 + 2,
                             param_4);
                uVar8 = uVar8 + 1;
              } while (uVar8 < *(ulong *)(lVar7 + 0x28));
            }
            goto LAB_005a8008;
          }
          lVar4 = *(long *)(lVar4 + 0x30);
          *param_4 = 1;
          while( true ) {
            if (lVar4 == 0) {
              return;
            }
LAB_005a8024:
            if (*(int *)(lVar4 + 8) != DAT_00880e48) break;
            FUN_005a84ec(*(undefined8 *)(lVar4 + 0x20),uVar3,lVar6,param_4);
            if (*(long *)(lVar4 + 0x28) != 0) {
              *param_4 = 1;
            }
            lVar4 = *(long *)(lVar4 + 0x30);
          }
        }
        param_3 = lVar6;
      } while (lVar6 != 0x181);
    }
    *param_4 = 1;
  }
  return;
}

