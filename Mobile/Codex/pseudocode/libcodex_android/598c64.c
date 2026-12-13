// function: FUN_00598c64
// address: 0x598c64
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00598c64(long param_1,undefined8 param_2,undefined8 param_3)

{
  long *plVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long *plVar7;
  
  if ((param_1 == 0) || (*(long *)(param_1 + 0x28) == 0)) {
    return 1;
  }
  plVar7 = *(long **)(param_1 + 0x20);
  plVar1 = plVar7 + *(long *)(param_1 + 0x28);
  do {
    lVar4 = *plVar7;
    if (lVar4 == 0) goto LAB_00598ccc;
    iVar2 = *(int *)(lVar4 + 8);
    if (iVar2 == DAT_00880e38) {
      uVar3 = FUN_00598c64(lVar4,param_2,param_3);
joined_r0x00598cc8:
      if ((uVar3 & 1) == 0) {
        return 0;
      }
    }
    else {
      if (iVar2 == DAT_00880e48) {
        uVar3 = FUN_005997a0(*(undefined8 *)(lVar4 + 0x20),param_2,param_3);
        if ((uVar3 & 1) == 0) {
          return 0;
        }
        uVar3 = FUN_00598c64(*(undefined8 *)(lVar4 + 0x28),param_2,param_3);
        if ((uVar3 & 1) == 0) {
          return 0;
        }
        lVar4 = *(long *)(lVar4 + 0x30);
        if (lVar4 == 0) goto LAB_00598ccc;
        if (*(int *)(lVar4 + 8) != DAT_00880e38) {
          return 0;
        }
        uVar3 = FUN_00598c64(lVar4,param_2,param_3);
        goto joined_r0x00598cc8;
      }
      if (iVar2 == DAT_00880e58) {
        uVar3 = FUN_005997a0(*(undefined8 *)(lVar4 + 0x20),param_2,param_3);
        if ((uVar3 & 1) == 0) {
          return 0;
        }
        uVar3 = FUN_00598c64(*(undefined8 *)(lVar4 + 0x28),param_2,param_3);
        goto joined_r0x00598cc8;
      }
      if (iVar2 == DAT_00880e68) {
        uVar3 = FUN_00598c64(*(undefined8 *)(lVar4 + 0x28),param_2,param_3);
        if ((uVar3 & 1) == 0) {
          return 0;
        }
LAB_00598e0c:
        uVar3 = FUN_005997a0(*(undefined8 *)(lVar4 + 0x20),param_2,param_3);
        goto joined_r0x00598cc8;
      }
      if (iVar2 == DAT_00880e98) {
        if (*(long *)(lVar4 + 0x28) != 0) {
          lVar6 = *(long *)(lVar4 + 0x28) << 3;
          puVar5 = *(undefined8 **)(lVar4 + 0x20);
          do {
            uVar3 = FUN_005997a0(*puVar5,param_2,param_3);
            if ((uVar3 & 1) == 0) {
              return 0;
            }
            lVar6 = lVar6 + -8;
            puVar5 = puVar5 + 1;
          } while (lVar6 != 0);
        }
      }
      else {
        if (iVar2 == DAT_00880ea8) goto LAB_00598e0c;
        if (iVar2 != DAT_00880eb8) {
          if (iVar2 == DAT_00880ec8) {
            uVar3 = FUN_005997a0(*(undefined8 *)(lVar4 + 0x28),param_2,param_3);
            if ((uVar3 & 1) == 0) {
              return 0;
            }
            uVar3 = FUN_005997a0(*(undefined8 *)(lVar4 + 0x30),param_2,param_3);
            if ((uVar3 & 1) == 0) {
              return 0;
            }
            uVar3 = FUN_005997a0(*(undefined8 *)(lVar4 + 0x38),param_2,param_3);
            if ((uVar3 & 1) == 0) {
              return 0;
            }
          }
          else {
            if (iVar2 != DAT_00880ed8) {
              if (iVar2 == DAT_00880ee8) {
                if (*(long *)(lVar4 + 0x28) != 0) {
                  lVar6 = *(long *)(lVar4 + 0x28) << 3;
                  puVar5 = *(undefined8 **)(lVar4 + 0x20);
                  do {
                    uVar3 = FUN_005997a0(*puVar5,param_2,param_3);
                    if ((uVar3 & 1) == 0) {
                      return 0;
                    }
                    lVar6 = lVar6 + -8;
                    puVar5 = puVar5 + 1;
                  } while (lVar6 != 0);
                }
                if (*(long *)(lVar4 + 0x38) != 0) {
                  lVar6 = *(long *)(lVar4 + 0x38) << 3;
                  puVar5 = *(undefined8 **)(lVar4 + 0x30);
                  do {
                    uVar3 = FUN_005997a0(*puVar5,param_2,param_3);
                    if ((uVar3 & 1) == 0) {
                      return 0;
                    }
                    lVar6 = lVar6 + -8;
                    puVar5 = puVar5 + 1;
                  } while (lVar6 != 0);
                }
              }
              else {
                if (iVar2 == DAT_00880ef8) {
                  uVar3 = FUN_005997a0(*(undefined8 *)(lVar4 + 0x28),param_2,param_3);
                  if ((uVar3 & 1) == 0) {
                    return 0;
                  }
                  uVar3 = FUN_005997a0(*(undefined8 *)(lVar4 + 0x30),param_2,param_3);
                  goto joined_r0x00598cc8;
                }
                if ((iVar2 != DAT_00880e78) && (iVar2 != DAT_00880e88)) {
                  return 0;
                }
              }
              goto LAB_00598ccc;
            }
            if (*(long *)(lVar4 + 0x38) != 0) {
              lVar6 = *(long *)(lVar4 + 0x38) << 3;
              puVar5 = *(undefined8 **)(lVar4 + 0x30);
              do {
                uVar3 = FUN_005997a0(*puVar5,param_2,param_3);
                if ((uVar3 & 1) == 0) {
                  return 0;
                }
                lVar6 = lVar6 + -8;
                puVar5 = puVar5 + 1;
              } while (lVar6 != 0);
            }
          }
          uVar3 = FUN_00598c64(*(undefined8 *)(lVar4 + 0x40),param_2,param_3);
          goto joined_r0x00598cc8;
        }
        if (*(long *)(lVar4 + 0x38) != 0) {
          lVar6 = *(long *)(lVar4 + 0x38) << 3;
          puVar5 = *(undefined8 **)(lVar4 + 0x30);
          do {
            uVar3 = FUN_005997a0(*puVar5,param_2,param_3);
            if ((uVar3 & 1) == 0) {
              return 0;
            }
            lVar6 = lVar6 + -8;
            puVar5 = puVar5 + 1;
          } while (lVar6 != 0);
        }
      }
    }
LAB_00598ccc:
    plVar7 = plVar7 + 1;
    if (plVar7 == plVar1) {
      return 1;
    }
  } while( true );
}

