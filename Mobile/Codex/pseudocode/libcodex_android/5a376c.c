// function: FUN_005a376c
// address: 0x5a376c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005a376c(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  
  if (param_1 == 0) {
    return;
  }
  while( true ) {
    if (*(char *)(param_2 + 0x29) != '\x01') {
      return;
    }
    if ((*(byte *)(param_2 + 0x28) & 1) != 0) {
      return;
    }
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 == DAT_00880e38) {
      if (*(long *)(param_1 + 0x28) == 0) {
        return;
      }
      lVar2 = *(long *)(param_1 + 0x28) * 8;
      puVar4 = *(undefined8 **)(param_1 + 0x20);
      while( true ) {
        lVar2 = lVar2 + -8;
        FUN_005a376c(*puVar4,param_2);
        if (*(char *)(param_2 + 0x29) != '\x01') {
          return;
        }
        if ((*(byte *)(param_2 + 0x28) & 1) != 0) break;
        puVar4 = puVar4 + 1;
        if (lVar2 == 0) {
          return;
        }
      }
      return;
    }
    if (iVar1 != DAT_00880e48) break;
    FUN_005a3c24(*(undefined8 *)(param_1 + 0x20),param_2);
    lVar2 = *(long *)(param_1 + 0x28);
    if ((lVar2 != 0) && (*(long *)(lVar2 + 0x28) != 0)) {
      lVar3 = *(long *)(lVar2 + 0x28) * 8;
      puVar4 = *(undefined8 **)(lVar2 + 0x20);
      do {
        lVar3 = lVar3 + -8;
        FUN_005a376c(*puVar4,param_2);
        if ((*(char *)(param_2 + 0x29) != '\x01') || ((*(byte *)(param_2 + 0x28) & 1) != 0)) break;
        puVar4 = puVar4 + 1;
      } while (lVar3 != 0);
    }
    param_1 = *(long *)(param_1 + 0x30);
    if (param_1 == 0) {
      return;
    }
  }
  if (iVar1 == DAT_00880e58) {
    FUN_005a3c24(*(undefined8 *)(param_1 + 0x20),param_2);
    lVar2 = *(long *)(param_1 + 0x28);
    if (lVar2 == 0) {
      return;
    }
    if (*(long *)(lVar2 + 0x28) == 0) {
      return;
    }
    lVar3 = *(long *)(lVar2 + 0x28) * 8;
    puVar4 = *(undefined8 **)(lVar2 + 0x20);
    while( true ) {
      lVar3 = lVar3 + -8;
      FUN_005a376c(*puVar4,param_2);
      if (*(char *)(param_2 + 0x29) != '\x01') {
        return;
      }
      if ((*(byte *)(param_2 + 0x28) & 1) != 0) break;
      puVar4 = puVar4 + 1;
      if (lVar3 == 0) {
        return;
      }
    }
    return;
  }
  if (iVar1 == DAT_00880e68) {
    FUN_005a3bbc(*(undefined8 *)(param_1 + 0x28),param_2);
  }
  else {
    if (iVar1 == DAT_00880e98) {
      if (*(long *)(param_1 + 0x28) == 0) {
        return;
      }
      lVar2 = *(long *)(param_1 + 0x28) << 3;
      puVar4 = *(undefined8 **)(param_1 + 0x20);
      do {
        FUN_005a3c24(*puVar4,param_2);
        lVar2 = lVar2 + -8;
        puVar4 = puVar4 + 1;
      } while (lVar2 != 0);
      return;
    }
    if (iVar1 != DAT_00880ea8) {
      if (iVar1 == DAT_00880eb8) {
        if (*(long *)(param_1 + 0x38) != 0) {
          lVar2 = *(long *)(param_1 + 0x38) << 3;
          puVar4 = *(undefined8 **)(param_1 + 0x30);
          do {
            FUN_005a3c24(*puVar4,param_2);
            lVar2 = lVar2 + -8;
            puVar4 = puVar4 + 1;
          } while (lVar2 != 0);
        }
        if (*(long *)(param_1 + 0x28) == 0) {
          return;
        }
        lVar2 = *(long *)(param_1 + 0x28) << 3;
        puVar4 = *(undefined8 **)(param_1 + 0x20);
        do {
          FUN_005a3fb4(*puVar4,param_2);
          lVar2 = lVar2 + -8;
          puVar4 = puVar4 + 1;
        } while (lVar2 != 0);
        return;
      }
      if (iVar1 == DAT_00880ec8) {
        FUN_005a3c24(*(undefined8 *)(param_1 + 0x28),param_2);
        FUN_005a3c24(*(undefined8 *)(param_1 + 0x30),param_2);
        FUN_005a3c24(*(undefined8 *)(param_1 + 0x38),param_2);
        FUN_005a3fb4(*(undefined8 *)(param_1 + 0x20),param_2);
      }
      else {
        if (iVar1 != DAT_00880ed8) {
          if (iVar1 == DAT_00880ee8) {
            if (*(long *)(param_1 + 0x28) != 0) {
              lVar2 = *(long *)(param_1 + 0x28) << 3;
              puVar4 = *(undefined8 **)(param_1 + 0x20);
              do {
                FUN_005a3c24(*puVar4,param_2);
                lVar2 = lVar2 + -8;
                puVar4 = puVar4 + 1;
              } while (lVar2 != 0);
            }
            if (*(long *)(param_1 + 0x38) == 0) {
              return;
            }
            lVar2 = *(long *)(param_1 + 0x38) << 3;
            puVar4 = *(undefined8 **)(param_1 + 0x30);
            do {
              FUN_005a3c24(*puVar4,param_2);
              lVar2 = lVar2 + -8;
              puVar4 = puVar4 + 1;
            } while (lVar2 != 0);
            return;
          }
          if (iVar1 == DAT_00880ef8) {
            FUN_005a3c24(*(undefined8 *)(param_1 + 0x28),param_2);
            FUN_005a3c24(*(undefined8 *)(param_1 + 0x30),param_2);
            return;
          }
          if (iVar1 != DAT_00880f08) {
            if (iVar1 == DAT_00880f18) {
              FUN_005a3fb4(*(undefined8 *)(param_1 + 0x20),param_2);
              return;
            }
            if (iVar1 == DAT_00880e78) {
              return;
            }
            if (iVar1 == DAT_00880e88) {
              return;
            }
            *(undefined1 *)(param_2 + 0x29) = 0;
            return;
          }
          goto LAB_005a3910;
        }
        if (*(long *)(param_1 + 0x38) != 0) {
          lVar2 = *(long *)(param_1 + 0x38) << 3;
          puVar4 = *(undefined8 **)(param_1 + 0x30);
          do {
            FUN_005a3c24(*puVar4,param_2);
            lVar2 = lVar2 + -8;
            puVar4 = puVar4 + 1;
          } while (lVar2 != 0);
        }
        if (*(long *)(param_1 + 0x28) != 0) {
          lVar2 = *(long *)(param_1 + 0x28) << 3;
          puVar4 = *(undefined8 **)(param_1 + 0x20);
          do {
            FUN_005a3fb4(*puVar4,param_2);
            lVar2 = lVar2 + -8;
            puVar4 = puVar4 + 1;
          } while (lVar2 != 0);
        }
      }
      FUN_005a3bbc(*(undefined8 *)(param_1 + 0x40),param_2);
      return;
    }
  }
LAB_005a3910:
  FUN_005a3c24(*(undefined8 *)(param_1 + 0x20),param_2);
  return;
}

