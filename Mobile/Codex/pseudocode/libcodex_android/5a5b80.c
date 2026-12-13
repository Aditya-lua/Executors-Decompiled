// function: FUN_005a5b80
// address: 0x5a5b80
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005a5b80(long param_1,undefined8 param_2,ulong param_3)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  
  if ((param_1 == 0) || (0x180 < param_3)) {
    return;
  }
  while( true ) {
    iVar2 = *(int *)(param_1 + 8);
    if (iVar2 == DAT_00880e38) {
      if (0x17f < param_3) {
        return;
      }
      if (*(long *)(param_1 + 0x28) == 0) {
        return;
      }
      uVar6 = 0;
      do {
        FUN_005a5b80(*(undefined8 *)(*(long *)(param_1 + 0x20) + uVar6 * 8),param_2,param_3 + 2);
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ulong *)(param_1 + 0x28));
      return;
    }
    if (iVar2 != DAT_00880e48) break;
    FUN_005a5714(*(undefined8 *)(param_1 + 0x20),param_2,param_3 + 1);
    if (((param_3 < 0x180) && (lVar5 = *(long *)(param_1 + 0x28), lVar5 != 0)) &&
       (*(long *)(lVar5 + 0x28) != 0)) {
      uVar6 = 0;
      do {
        FUN_005a5b80(*(undefined8 *)(*(long *)(lVar5 + 0x20) + uVar6 * 8),param_2,param_3 + 2);
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ulong *)(lVar5 + 0x28));
    }
    param_1 = *(long *)(param_1 + 0x30);
    if (param_1 == 0) {
      return;
    }
    if (param_3 < 0x180) {
      while (*(int *)(param_1 + 8) == DAT_00880e48) {
        FUN_005a5714(*(undefined8 *)(param_1 + 0x20),param_2,param_3 + 1);
        lVar5 = *(long *)(param_1 + 0x28);
        if ((lVar5 != 0) && (*(long *)(lVar5 + 0x28) != 0)) {
          uVar6 = 0;
          do {
            FUN_005a5b80(*(undefined8 *)(*(long *)(lVar5 + 0x20) + uVar6 * 8),param_2,param_3 + 2);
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
      while (*(int *)(param_1 + 8) == DAT_00880e48) {
        FUN_005a5714(*(undefined8 *)(param_1 + 0x20),param_2,param_3 + 1);
        param_1 = *(long *)(param_1 + 0x30);
        if (param_1 == 0) {
          return;
        }
      }
    }
    bVar1 = 0x17f < param_3;
    param_3 = param_3 + 1;
    if (bVar1) {
      return;
    }
  }
  if (iVar2 == DAT_00880e58) {
    FUN_005a5714(*(undefined8 *)(param_1 + 0x20),param_2,param_3 + 1);
    if (0x17f < param_3) {
      return;
    }
    lVar5 = *(long *)(param_1 + 0x28);
    if (lVar5 == 0) {
      return;
    }
    if (*(long *)(lVar5 + 0x28) == 0) {
      return;
    }
    uVar6 = 0;
    do {
      FUN_005a5b80(*(undefined8 *)(*(long *)(lVar5 + 0x20) + uVar6 * 8),param_2,param_3 + 2);
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ulong *)(lVar5 + 0x28));
    return;
  }
  if (iVar2 == DAT_00880e68) {
    FUN_005a5b18(*(undefined8 *)(param_1 + 0x28),param_2,param_3 + 1);
  }
  else {
    if (iVar2 == DAT_00880e98) {
      if (*(long *)(param_1 + 0x28) == 0) {
        return;
      }
      lVar5 = *(long *)(param_1 + 0x28) << 3;
      puVar4 = *(undefined8 **)(param_1 + 0x20);
      do {
        FUN_005a5714(*puVar4,param_2,param_3 + 1);
        lVar5 = lVar5 + -8;
        puVar4 = puVar4 + 1;
      } while (lVar5 != 0);
      return;
    }
    if (iVar2 != DAT_00880ea8) {
      if (iVar2 == DAT_00880eb8) {
        if (*(long *)(param_1 + 0x38) == 0) {
          return;
        }
        lVar5 = *(long *)(param_1 + 0x38) << 3;
        puVar4 = *(undefined8 **)(param_1 + 0x30);
        do {
          FUN_005a5714(*puVar4,param_2,param_3 + 1);
          lVar5 = lVar5 + -8;
          puVar4 = puVar4 + 1;
        } while (lVar5 != 0);
        return;
      }
      if (iVar2 == DAT_00880ec8) {
        FUN_005a5714(*(undefined8 *)(param_1 + 0x28),param_2,param_3 + 1);
        FUN_005a5714(*(undefined8 *)(param_1 + 0x30),param_2,param_3 + 1);
        FUN_005a5714(*(undefined8 *)(param_1 + 0x38),param_2,param_3 + 1);
      }
      else {
        if (iVar2 != DAT_00880ed8) {
          if (iVar2 == DAT_00880ee8) {
            if (*(long *)(param_1 + 0x28) != 0) {
              lVar5 = *(long *)(param_1 + 0x28) << 3;
              puVar4 = *(undefined8 **)(param_1 + 0x20);
              do {
                FUN_005a600c(*puVar4,param_2,param_3 + 1);
                lVar5 = lVar5 + -8;
                puVar4 = puVar4 + 1;
              } while (lVar5 != 0);
            }
            if (*(long *)(param_1 + 0x38) == 0) {
              return;
            }
            lVar5 = *(long *)(param_1 + 0x38) << 3;
            puVar4 = *(undefined8 **)(param_1 + 0x30);
            do {
              FUN_005a5714(*puVar4,param_2,param_3 + 1);
              lVar5 = lVar5 + -8;
              puVar4 = puVar4 + 1;
            } while (lVar5 != 0);
            return;
          }
          if (iVar2 != DAT_00880ef8) {
            if (iVar2 == DAT_00880f08) {
              FUN_005a600c(*(undefined8 *)(param_1 + 0x20),param_2,param_3 + 1);
            }
            else if (iVar2 != DAT_00880f18) {
              return;
            }
            if (*(long *)(param_1 + 0x28) == 0) {
              return;
            }
            uVar3 = *(undefined8 *)(*(long *)(param_1 + 0x28) + 0x90);
            goto LAB_005a5efc;
          }
          FUN_005a5714(*(undefined8 *)(param_1 + 0x28),param_2,param_3 + 1);
          FUN_005a600c(*(undefined8 *)(param_1 + 0x28),param_2,param_3 + 1);
          uVar3 = *(undefined8 *)(param_1 + 0x30);
          goto LAB_005a5dac;
        }
        if (*(long *)(param_1 + 0x38) != 0) {
          lVar5 = *(long *)(param_1 + 0x38) << 3;
          puVar4 = *(undefined8 **)(param_1 + 0x30);
          do {
            FUN_005a5714(*puVar4,param_2,param_3 + 1);
            lVar5 = lVar5 + -8;
            puVar4 = puVar4 + 1;
          } while (lVar5 != 0);
        }
      }
      uVar3 = *(undefined8 *)(param_1 + 0x40);
LAB_005a5efc:
      FUN_005a5b18(uVar3,param_2,param_3 + 1);
      return;
    }
  }
  uVar3 = *(undefined8 *)(param_1 + 0x20);
LAB_005a5dac:
  FUN_005a5714(uVar3,param_2,param_3 + 1);
  return;
}

