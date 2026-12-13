// function: FUN_00801d60
// address: 0x801d60
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00801d60(long param_1,undefined8 param_2,undefined8 param_3,byte *param_4,ulong param_5)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  
  if ((param_1 == 0) || ((*param_4 & 1) != 0)) {
    return;
  }
  do {
    if (0x180 < param_5) {
LAB_0080217c:
      *param_4 = 1;
      return;
    }
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 == DAT_00880e38) {
      if (*(long *)(param_1 + 0x28) == 0) {
        return;
      }
      lVar3 = *(long *)(param_1 + 0x28) << 3;
      puVar4 = *(undefined8 **)(param_1 + 0x20);
      do {
        FUN_00801d60(*puVar4,param_2,param_3,param_4,param_5 + 1);
        lVar3 = lVar3 + -8;
        puVar4 = puVar4 + 1;
      } while (lVar3 != 0);
      return;
    }
    if (iVar1 == DAT_00880e48) {
      FUN_00802344(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4,param_5 + 1);
      FUN_00801d60(*(undefined8 *)(param_1 + 0x28),param_2,param_3,param_4,param_5 + 1);
      param_1 = *(long *)(param_1 + 0x30);
      if (param_1 == 0) {
        return;
      }
      lVar3 = param_5 + 2;
      while (*(int *)(param_1 + 8) == DAT_00880e48) {
        if (lVar3 == 0x182) goto LAB_0080217c;
        FUN_00802344(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4,lVar3);
        FUN_00801d60(*(undefined8 *)(param_1 + 0x28),param_2,param_3,param_4,lVar3);
        param_1 = *(long *)(param_1 + 0x30);
        lVar3 = lVar3 + 1;
        if (param_1 == 0) {
          return;
        }
      }
      param_5 = lVar3 - 1;
    }
    else {
      if (iVar1 != DAT_00880e58) {
        if (iVar1 == DAT_00880e68) {
          FUN_00801d60(*(undefined8 *)(param_1 + 0x28),param_2,param_3,param_4,param_5 + 1);
        }
        else {
          if (iVar1 == DAT_00880e98) {
            if (*(long *)(param_1 + 0x28) == 0) {
              return;
            }
            lVar3 = *(long *)(param_1 + 0x28) << 3;
            puVar4 = *(undefined8 **)(param_1 + 0x20);
            do {
              FUN_00802344(*puVar4,param_2,param_3,param_4,param_5 + 1);
              lVar3 = lVar3 + -8;
              puVar4 = puVar4 + 1;
            } while (lVar3 != 0);
            return;
          }
          if (iVar1 != DAT_00880ea8) {
            if (iVar1 == DAT_00880eb8) {
              if (*(long *)(param_1 + 0x28) != 0) {
                puVar4 = *(undefined8 **)(param_1 + 0x20);
                lVar3 = *(long *)(param_1 + 0x28) << 3;
                do {
                  if ((undefined8 *)*puVar4 != (undefined8 *)0x0) {
                    FUN_008027f0(*(undefined8 *)*puVar4,param_2,param_3);
                  }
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
                FUN_00802344(*puVar4,param_2,param_3,param_4,param_5 + 1);
                lVar3 = lVar3 + -8;
                puVar4 = puVar4 + 1;
              } while (lVar3 != 0);
              return;
            }
            if (iVar1 == DAT_00880ec8) {
              if (*(undefined8 **)(param_1 + 0x20) != (undefined8 *)0x0) {
                FUN_008027f0(**(undefined8 **)(param_1 + 0x20),param_2,param_3);
              }
              param_5 = param_5 + 1;
              FUN_00802344(*(undefined8 *)(param_1 + 0x28),param_2,param_3,param_4,param_5);
              FUN_00802344(*(undefined8 *)(param_1 + 0x30),param_2,param_3,param_4,param_5);
              FUN_00802344(*(undefined8 *)(param_1 + 0x38),param_2,param_3,param_4,param_5);
              param_1 = *(long *)(param_1 + 0x40);
            }
            else if (iVar1 == DAT_00880ed8) {
              if (*(long *)(param_1 + 0x28) != 0) {
                puVar4 = *(undefined8 **)(param_1 + 0x20);
                lVar3 = *(long *)(param_1 + 0x28) << 3;
                do {
                  if ((undefined8 *)*puVar4 != (undefined8 *)0x0) {
                    FUN_008027f0(*(undefined8 *)*puVar4,param_2,param_3);
                  }
                  lVar3 = lVar3 + -8;
                  puVar4 = puVar4 + 1;
                } while (lVar3 != 0);
              }
              param_5 = param_5 + 1;
              if (*(long *)(param_1 + 0x38) != 0) {
                lVar3 = *(long *)(param_1 + 0x38) << 3;
                puVar4 = *(undefined8 **)(param_1 + 0x30);
                do {
                  FUN_00802344(*puVar4,param_2,param_3,param_4,param_5);
                  lVar3 = lVar3 + -8;
                  puVar4 = puVar4 + 1;
                } while (lVar3 != 0);
              }
              param_1 = *(long *)(param_1 + 0x40);
            }
            else {
              if (iVar1 == DAT_00880ee8) {
                if (*(long *)(param_1 + 0x28) != 0) {
                  lVar3 = *(long *)(param_1 + 0x28) << 3;
                  puVar4 = *(undefined8 **)(param_1 + 0x20);
                  do {
                    FUN_00802344(*puVar4,param_2,param_3,param_4,param_5 + 1);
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
                  FUN_00802344(*puVar4,param_2,param_3,param_4,param_5 + 1);
                  lVar3 = lVar3 + -8;
                  puVar4 = puVar4 + 1;
                } while (lVar3 != 0);
                return;
              }
              if (iVar1 == DAT_00880ef8) {
                FUN_00802344(*(undefined8 *)(param_1 + 0x28),param_2,param_3,param_4,param_5 + 1);
                uVar2 = *(undefined8 *)(param_1 + 0x30);
                goto LAB_008021f0;
              }
              if (iVar1 == DAT_00880f08) {
                param_5 = param_5 + 1;
                FUN_00802344(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4,param_5);
                lVar3 = *(long *)(param_1 + 0x28);
                if (lVar3 == 0) {
                  return;
                }
                if (*(long *)(lVar3 + 0x60) != 0) {
                  puVar4 = *(undefined8 **)(lVar3 + 0x58);
                  lVar3 = *(long *)(lVar3 + 0x60) << 3;
                  do {
                    if ((undefined8 *)*puVar4 != (undefined8 *)0x0) {
                      FUN_008027f0(*(undefined8 *)*puVar4,param_2,param_3);
                    }
                    lVar3 = lVar3 + -8;
                    puVar4 = puVar4 + 1;
                  } while (lVar3 != 0);
                  lVar3 = *(long *)(param_1 + 0x28);
                }
                param_1 = *(long *)(lVar3 + 0x90);
              }
              else {
                if (iVar1 != DAT_00880f18) {
                  return;
                }
                if (*(undefined8 **)(param_1 + 0x20) != (undefined8 *)0x0) {
                  FUN_008027f0(**(undefined8 **)(param_1 + 0x20),param_2,param_3);
                }
                lVar3 = *(long *)(param_1 + 0x28);
                if (lVar3 == 0) {
                  return;
                }
                if (*(long *)(lVar3 + 0x60) != 0) {
                  puVar4 = *(undefined8 **)(lVar3 + 0x58);
                  lVar3 = *(long *)(lVar3 + 0x60) << 3;
                  do {
                    if ((undefined8 *)*puVar4 != (undefined8 *)0x0) {
                      FUN_008027f0(*(undefined8 *)*puVar4,param_2,param_3);
                    }
                    lVar3 = lVar3 + -8;
                    puVar4 = puVar4 + 1;
                  } while (lVar3 != 0);
                  lVar3 = *(long *)(param_1 + 0x28);
                }
                param_1 = *(long *)(lVar3 + 0x90);
                param_5 = param_5 + 1;
              }
            }
            goto LAB_0080216c;
          }
        }
        uVar2 = *(undefined8 *)(param_1 + 0x20);
LAB_008021f0:
        FUN_00802344(uVar2,param_2,param_3,param_4,param_5 + 1);
        return;
      }
      param_5 = param_5 + 1;
      FUN_00802344(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4,param_5);
      param_1 = *(long *)(param_1 + 0x28);
    }
LAB_0080216c:
    if (param_1 == 0) {
      return;
    }
    if ((*param_4 & 1) != 0) {
      return;
    }
  } while( true );
}

