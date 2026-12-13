// function: FUN_005902b8
// address: 0x5902b8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005902b8(long param_1,long param_2,long *param_3,ulong param_4)

{
  int iVar1;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  
  if (param_1 != 0) {
    while (param_4 < 0x181) {
      iVar1 = *(int *)(param_1 + 8);
      if (iVar1 == DAT_00880d58) {
        if (*(long *)(param_1 + 0x20) == param_2) {
          param_3[1] = param_3[1] + 1;
          return;
        }
        if (*(long *)(param_1 + 0x20) == 0) {
          return;
        }
        uVar3 = FUN_0058ed9c();
        if ((uVar3 & 1) == 0) {
          return;
        }
        *(undefined1 *)(param_3 + 2) = 1;
        return;
      }
      if (iVar1 == DAT_00880d68) {
        if ((*(byte *)(param_3 + 2) & 1) == 0) {
          bVar2 = FUN_0058ed9c(param_1 + 0x20);
        }
        else {
          bVar2 = 1;
        }
        *(byte *)(param_3 + 2) = bVar2 & 1;
        return;
      }
      if (iVar1 == DAT_00880d08) goto LAB_0059031c;
      if (iVar1 == DAT_00880d88) {
        FUN_005902b8(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4 + 1);
        if (*(long *)(param_1 + 0x40) == 0) {
          return;
        }
        lVar4 = *(long *)(param_1 + 0x40) << 3;
        puVar6 = *(undefined8 **)(param_1 + 0x38);
        do {
          FUN_005902b8(*puVar6,param_2,param_3,param_4 + 1);
          lVar4 = lVar4 + -8;
          puVar6 = puVar6 + 1;
        } while (lVar4 != 0);
        return;
      }
      if (iVar1 == DAT_00880d98) {
        param_1 = *(long *)(param_1 + 0x20);
        if (param_1 != 0) {
          lVar4 = param_1;
          do {
            if (*(int *)(lVar4 + 8) != DAT_00880d08) {
              if ((*(int *)(lVar4 + 8) == DAT_00880d58) && (*(long *)(lVar4 + 0x20) == param_2)) {
                *param_3 = *param_3 + 1;
                return;
              }
              break;
            }
            lVar4 = *(long *)(lVar4 + 0x20);
          } while (lVar4 != 0);
        }
      }
      else if (iVar1 == DAT_00880da8) {
        lVar4 = *(long *)(param_1 + 0x20);
        if (lVar4 != 0) {
          lVar5 = lVar4;
          do {
            if (*(int *)(lVar5 + 8) != DAT_00880d08) {
              if ((*(int *)(lVar5 + 8) == DAT_00880d58) && (*(long *)(lVar5 + 0x20) == param_2)) {
                *param_3 = *param_3 + 1;
                param_1 = *(long *)(param_1 + 0x28);
                goto joined_r0x005904dc;
              }
              break;
            }
            lVar5 = *(long *)(lVar5 + 0x20);
          } while (lVar5 != 0);
        }
LAB_00590448:
        FUN_005902b8(lVar4,param_2,param_3,param_4 + 1);
        param_1 = *(long *)(param_1 + 0x28);
      }
      else {
        if (iVar1 == DAT_00880db8) {
          FUN_005906e4(param_1,param_2,param_3,param_4 + 1);
          return;
        }
        if (iVar1 == DAT_00880dc8) {
          if (*(long *)(param_1 + 0x28) == 0) {
            return;
          }
          lVar4 = *(long *)(param_1 + 0x28) * 0x18;
          puVar6 = (undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
          do {
            FUN_005902b8(puVar6[-1],param_2,param_3,param_4 + 1);
            FUN_005902b8(*puVar6,param_2,param_3,param_4 + 1);
            lVar4 = lVar4 + -0x18;
            puVar6 = puVar6 + 3;
          } while (lVar4 != 0);
          return;
        }
        if (iVar1 != DAT_00880dd8) {
          if (iVar1 == DAT_00880de8) {
            lVar4 = *(long *)(param_1 + 0x20);
            goto LAB_00590448;
          }
          if (iVar1 != DAT_00880df8) {
            if (iVar1 == DAT_00880e08) {
              FUN_005902b8(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4 + 1);
              FUN_005902b8(*(undefined8 *)(param_1 + 0x30),param_2,param_3,param_4 + 1);
              param_1 = *(long *)(param_1 + 0x40);
              goto joined_r0x005904dc;
            }
            if (iVar1 == DAT_00880e18) {
              if (*(long *)(param_1 + 0x38) == 0) {
                return;
              }
              lVar4 = *(long *)(param_1 + 0x38) << 3;
              puVar6 = *(undefined8 **)(param_1 + 0x30);
              do {
                FUN_005902b8(*puVar6,param_2,param_3,param_4 + 1);
                lVar4 = lVar4 + -8;
                puVar6 = puVar6 + 1;
              } while (lVar4 != 0);
              return;
            }
            if (iVar1 != DAT_00880e28) {
              if (iVar1 == DAT_00880d18) {
                return;
              }
              if (iVar1 == DAT_00880d28) {
                return;
              }
              if (iVar1 == DAT_00880d38) {
                return;
              }
              if (iVar1 == DAT_00880d48) {
                return;
              }
              if (iVar1 == DAT_00880d78) {
                return;
              }
              break;
            }
          }
        }
LAB_0059031c:
        param_1 = *(long *)(param_1 + 0x20);
      }
joined_r0x005904dc:
      param_4 = param_4 + 1;
      if (param_1 == 0) {
        return;
      }
    }
    *(undefined1 *)((long)param_3 + 0x11) = 0;
  }
  return;
}

