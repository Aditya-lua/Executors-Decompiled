// function: FUN_0058c410
// address: 0x58c410
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0058c410(long param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  undefined1 auVar7 [16];
  
  if (param_1 != 0) {
    do {
      if ((((char *)*param_3 != (char *)0x0) &&
          (iVar1 = *(int *)(param_3 + 1), *(int *)(param_3 + 1) = iVar1 + -1, iVar1 + -1 == 0)) &&
         (*(undefined4 *)(param_3 + 1) = 0x100, *(char *)*param_3 == '\x01')) {
        uVar2 = FUN_0085b1e0(1);
        auVar7 = FUN_0085b3c8(uVar2,&PTR_PTR_0086f068,0);
        uVar2 = auVar7._8_8_;
        lVar3 = auVar7._0_8_;
        if (lVar3 == 0) {
          return;
        }
        goto LAB_0058c86c;
      }
      iVar1 = *(int *)(param_1 + 8);
      if (iVar1 == DAT_00880e38) {
        if (*(long *)(param_1 + 0x28) == 0) {
          return;
        }
        lVar3 = *(long *)(param_1 + 0x28) << 3;
        puVar4 = *(undefined8 **)(param_1 + 0x20);
        do {
          FUN_0058c410(*puVar4,param_2,param_3);
          lVar3 = lVar3 + -8;
          puVar4 = puVar4 + 1;
        } while (lVar3 != 0);
        return;
      }
      if (iVar1 != DAT_00880e48) {
        if (iVar1 == DAT_00880e58) {
          FUN_0058c7fc(*(undefined8 *)(param_1 + 0x20),param_2);
          lVar3 = *(long *)(param_1 + 0x28);
          if (lVar3 == 0) {
            return;
          }
          if (*(long *)(lVar3 + 0x28) == 0) {
            return;
          }
          lVar6 = *(long *)(lVar3 + 0x28) << 3;
          puVar4 = *(undefined8 **)(lVar3 + 0x20);
          do {
            FUN_0058c410(*puVar4,param_2,param_3);
            lVar6 = lVar6 + -8;
            puVar4 = puVar4 + 1;
          } while (lVar6 != 0);
          return;
        }
        if (iVar1 == DAT_00880e68) {
          lVar6 = *(long *)(param_1 + 0x28);
          if ((lVar6 != 0) && (*(long *)(lVar6 + 0x28) != 0)) {
            lVar5 = *(long *)(lVar6 + 0x28) << 3;
            lVar3 = 0x20;
            puVar4 = *(undefined8 **)(lVar6 + 0x20);
            do {
              FUN_0058c410(*puVar4,param_2,param_3);
              lVar5 = lVar5 + -8;
              puVar4 = puVar4 + 1;
            } while (lVar5 != 0);
LAB_0058c610:
            FUN_0058c7fc(*(undefined8 *)(param_1 + lVar3),param_2);
            return;
          }
        }
        else {
          if (iVar1 == DAT_00880e98) {
            if (*(long *)(param_1 + 0x28) == 0) {
              return;
            }
            lVar3 = *(long *)(param_1 + 0x28) << 3;
            puVar4 = *(undefined8 **)(param_1 + 0x20);
            do {
              FUN_0058c7fc(*puVar4,param_2);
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
                FUN_0058c7fc(*puVar4,param_2);
                lVar3 = lVar3 + -8;
                puVar4 = puVar4 + 1;
              } while (lVar3 != 0);
              return;
            }
            if (iVar1 == DAT_00880ec8) {
              FUN_0058c7fc(*(undefined8 *)(param_1 + 0x28),param_2);
              FUN_0058c7fc(*(undefined8 *)(param_1 + 0x30),param_2);
              FUN_0058c7fc(*(undefined8 *)(param_1 + 0x38),param_2);
              lVar3 = *(long *)(param_1 + 0x40);
              if (lVar3 == 0) {
                return;
              }
              if (*(long *)(lVar3 + 0x28) == 0) {
                return;
              }
              lVar6 = *(long *)(lVar3 + 0x28) << 3;
              puVar4 = *(undefined8 **)(lVar3 + 0x20);
              do {
                FUN_0058c410(*puVar4,param_2,param_3);
                lVar6 = lVar6 + -8;
                puVar4 = puVar4 + 1;
              } while (lVar6 != 0);
              return;
            }
            if (iVar1 == DAT_00880ed8) {
              if (*(long *)(param_1 + 0x38) != 0) {
                lVar3 = *(long *)(param_1 + 0x38) << 3;
                puVar4 = *(undefined8 **)(param_1 + 0x30);
                do {
                  FUN_0058c7fc(*puVar4,param_2);
                  lVar3 = lVar3 + -8;
                  puVar4 = puVar4 + 1;
                } while (lVar3 != 0);
              }
              lVar3 = *(long *)(param_1 + 0x40);
              if (lVar3 == 0) {
                return;
              }
              if (*(long *)(lVar3 + 0x28) == 0) {
                return;
              }
              lVar6 = *(long *)(lVar3 + 0x28) << 3;
              puVar4 = *(undefined8 **)(lVar3 + 0x20);
              do {
                FUN_0058c410(*puVar4,param_2,param_3);
                lVar6 = lVar6 + -8;
                puVar4 = puVar4 + 1;
              } while (lVar6 != 0);
              return;
            }
            if (iVar1 == DAT_00880ee8) {
              if (*(long *)(param_1 + 0x28) != 0) {
                lVar3 = *(long *)(param_1 + 0x28) << 3;
                puVar4 = *(undefined8 **)(param_1 + 0x20);
                do {
                  FUN_0058c7fc(*puVar4,param_2);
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
                FUN_0058c7fc(*puVar4,param_2);
                lVar3 = lVar3 + -8;
                puVar4 = puVar4 + 1;
              } while (lVar3 != 0);
              return;
            }
            if (iVar1 == DAT_00880ef8) {
              FUN_0058c7fc(*(undefined8 *)(param_1 + 0x28),param_2);
              lVar3 = 0x30;
              goto LAB_0058c610;
            }
            if (iVar1 != DAT_00880f08) {
              return;
            }
          }
        }
        lVar3 = 0x20;
        goto LAB_0058c610;
      }
      FUN_0058c7fc(*(undefined8 *)(param_1 + 0x20),param_2);
      lVar3 = *(long *)(param_1 + 0x28);
      if ((lVar3 != 0) && (*(long *)(lVar3 + 0x28) != 0)) {
        lVar6 = *(long *)(lVar3 + 0x28) << 3;
        puVar4 = *(undefined8 **)(lVar3 + 0x20);
        do {
          FUN_0058c410(*puVar4,param_2,param_3);
          lVar6 = lVar6 + -8;
          puVar4 = puVar4 + 1;
        } while (lVar6 != 0);
      }
      param_1 = *(long *)(param_1 + 0x30);
    } while (param_1 != 0);
  }
  return;
LAB_0058c86c:
  iVar1 = *(int *)(lVar3 + 8);
  if (iVar1 == DAT_00880d58) {
    lVar6 = FUN_0058ca44(uVar2,lVar3 + 0x20);
    if (lVar6 == 0) {
      return;
    }
    *(undefined8 *)(lVar3 + 0x20) = *(undefined8 *)(lVar6 + 0x18);
    return;
  }
  if (iVar1 == DAT_00880d08) {
LAB_0058c860:
    lVar3 = *(long *)(lVar3 + 0x20);
  }
  else {
    if (iVar1 == DAT_00880d88) {
      FUN_0058c7fc(*(undefined8 *)(lVar3 + 0x20),uVar2);
      if (*(long *)(lVar3 + 0x40) == 0) {
        return;
      }
      lVar6 = *(long *)(lVar3 + 0x40) << 3;
      puVar4 = *(undefined8 **)(lVar3 + 0x38);
      do {
        FUN_0058c7fc(*puVar4,uVar2);
        lVar6 = lVar6 + -8;
        puVar4 = puVar4 + 1;
      } while (lVar6 != 0);
      return;
    }
    if (iVar1 == DAT_00880d98) goto LAB_0058c860;
    if (iVar1 != DAT_00880da8) {
      if (iVar1 == DAT_00880dc8) {
        if (*(long *)(lVar3 + 0x28) == 0) {
          return;
        }
        lVar6 = *(long *)(lVar3 + 0x28) * 0x18;
        puVar4 = (undefined8 *)(*(long *)(lVar3 + 0x20) + 0x10);
        do {
          FUN_0058c7fc(puVar4[-1],uVar2);
          FUN_0058c7fc(*puVar4,uVar2);
          lVar6 = lVar6 + -0x18;
          puVar4 = puVar4 + 3;
        } while (lVar6 != 0);
        return;
      }
      if (iVar1 != DAT_00880dd8) {
        if (iVar1 == DAT_00880de8) goto LAB_0058c8ac;
        if (iVar1 != DAT_00880df8) {
          if (iVar1 == DAT_00880e08) {
            FUN_0058c7fc(*(undefined8 *)(lVar3 + 0x20),uVar2);
            FUN_0058c7fc(*(undefined8 *)(lVar3 + 0x30),uVar2);
            lVar3 = *(long *)(lVar3 + 0x40);
            goto joined_r0x0058c8c4;
          }
          if (iVar1 == DAT_00880e18) {
            if (*(long *)(lVar3 + 0x38) == 0) {
              return;
            }
            lVar6 = *(long *)(lVar3 + 0x38) << 3;
            puVar4 = *(undefined8 **)(lVar3 + 0x30);
            do {
              FUN_0058c7fc(*puVar4,uVar2);
              lVar6 = lVar6 + -8;
              puVar4 = puVar4 + 1;
            } while (lVar6 != 0);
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
    FUN_0058c7fc(*(undefined8 *)(lVar3 + 0x20),uVar2);
    lVar3 = *(long *)(lVar3 + 0x28);
  }
joined_r0x0058c8c4:
  if (lVar3 == 0) {
    return;
  }
  goto LAB_0058c86c;
}

