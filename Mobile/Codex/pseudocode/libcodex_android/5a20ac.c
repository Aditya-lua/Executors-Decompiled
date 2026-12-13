// function: FUN_005a20ac
// address: 0x5a20ac
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_005a20ac(long param_1,ulong param_2,ulong param_3)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong *local_58;
  ulong *local_50;
  ulong local_48;
  ulong local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_40 = param_2;
  if (param_1 == 0) {
    param_3 = 0;
    goto LAB_005a2134;
  }
  if (param_2 < param_3) goto LAB_005a2134;
  local_58 = &local_48;
  local_50 = &local_40;
  iVar1 = *(int *)(param_1 + 8);
  local_48 = param_3;
  if (iVar1 == DAT_00880d08) {
LAB_005a2108:
    if (*(long *)(param_1 + 0x20) != 0) {
      uVar3 = FUN_005a20ac(*(long *)(param_1 + 0x20),param_2,param_3 + 1);
      if (local_48 <= uVar3) {
        local_48 = uVar3;
      }
    }
  }
  else if (iVar1 == DAT_00880d88) {
    if (*(long *)(param_1 + 0x20) != 0) {
      uVar3 = FUN_005a20ac(*(long *)(param_1 + 0x20),param_2,param_3 + 1);
      if (local_48 <= uVar3) {
        local_48 = uVar3;
      }
    }
    if (*(long *)(param_1 + 0x40) != 0) {
      plVar6 = *(long **)(param_1 + 0x38);
      lVar8 = *(long *)(param_1 + 0x40) << 3;
      uVar3 = local_48;
      do {
        if ((*plVar6 != 0) && (uVar3 <= local_40)) {
          uVar4 = FUN_005a20ac(*plVar6,local_40,param_3 + 1);
          uVar3 = local_48;
          if (local_48 <= uVar4) {
            uVar3 = uVar4;
          }
          local_48 = uVar3;
        }
        lVar8 = lVar8 + -8;
        plVar6 = plVar6 + 1;
      } while (lVar8 != 0);
    }
  }
  else {
    if (iVar1 == DAT_00880d98) goto LAB_005a2108;
    if (iVar1 == DAT_00880da8) {
LAB_005a221c:
      FUN_005a2414(&local_58,*(undefined8 *)(param_1 + 0x20),param_3 + 1);
      uVar5 = *(undefined8 *)(param_1 + 0x28);
    }
    else {
      if (iVar1 == DAT_00880dc8) {
        if (*(long *)(param_1 + 0x28) != 0) {
          lVar8 = *(long *)(param_1 + 0x28) * 0x18;
          plVar6 = (long *)(*(long *)(param_1 + 0x20) + 0x10);
          uVar3 = param_3;
          do {
            if ((plVar6[-1] != 0) && (uVar3 <= local_40)) {
              uVar4 = FUN_005a20ac(plVar6[-1],local_40,param_3 + 1);
              uVar3 = local_48;
              if (local_48 <= uVar4) {
                uVar3 = uVar4;
              }
              local_48 = uVar3;
            }
            if ((*plVar6 != 0) && (uVar3 <= local_40)) {
              uVar4 = FUN_005a20ac(*plVar6,local_40,param_3 + 1);
              uVar3 = local_48;
              if (local_48 <= uVar4) {
                uVar3 = uVar4;
              }
              local_48 = uVar3;
            }
            lVar8 = lVar8 + -0x18;
            plVar6 = plVar6 + 3;
          } while (lVar8 != 0);
        }
        goto LAB_005a2128;
      }
      if (iVar1 != DAT_00880dd8) {
        if (iVar1 == DAT_00880de8) goto LAB_005a221c;
        if (iVar1 != DAT_00880df8) {
          if (iVar1 != DAT_00880e08) {
            if (iVar1 == DAT_00880e18) {
              if (*(long *)(param_1 + 0x38) != 0) {
                lVar8 = *(long *)(param_1 + 0x38) << 3;
                puVar7 = *(undefined8 **)(param_1 + 0x30);
                do {
                  FUN_005a2414(&local_58,*puVar7,param_3 + 1);
                  lVar8 = lVar8 + -8;
                  puVar7 = puVar7 + 1;
                } while (lVar8 != 0);
              }
            }
            else if (iVar1 == DAT_00880e28) goto LAB_005a22e8;
            goto LAB_005a2128;
          }
          FUN_005a2414(&local_58,*(undefined8 *)(param_1 + 0x20),param_3 + 1);
          FUN_005a2414(&local_58,*(undefined8 *)(param_1 + 0x30),param_3 + 1);
          uVar5 = *(undefined8 *)(param_1 + 0x40);
          goto LAB_005a22ec;
        }
      }
LAB_005a22e8:
      uVar5 = *(undefined8 *)(param_1 + 0x20);
    }
LAB_005a22ec:
    FUN_005a2414(&local_58,uVar5,param_3 + 1);
  }
LAB_005a2128:
  param_3 = local_48;
LAB_005a2134:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_3;
}

