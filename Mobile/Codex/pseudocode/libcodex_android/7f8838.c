// function: FUN_007f8838
// address: 0x7f8838
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007f8838(long param_1,long param_2,uint param_3,ulong param_4)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_1 != 0) {
    uVar1 = param_4;
    if (param_4 < 0x182) {
      uVar1 = 0x181;
    }
LAB_007f88b0:
    if (param_4 == uVar1) {
LAB_007f89a4:
      *(undefined1 *)(param_2 + 0x28) = 1;
      goto LAB_007f89ac;
    }
    iVar6 = *(int *)(param_1 + 8);
    if (iVar6 == DAT_00880e38) {
      if (param_4 == 0x180) goto LAB_007f89a4;
      if (*(long *)(param_1 + 0x28) != 0) {
        lVar5 = *(long *)(param_1 + 0x28) << 3;
        puVar7 = *(undefined8 **)(param_1 + 0x20);
        do {
          FUN_007f8838(*puVar7,param_2,param_3 & 1,param_4 + 2);
          lVar5 = lVar5 + -8;
          puVar7 = puVar7 + 1;
        } while (lVar5 != 0);
      }
      goto LAB_007f89ac;
    }
    if (iVar6 == DAT_00880e48) goto code_r0x007f88d4;
    if (iVar6 == DAT_00880e58) {
      FUN_007f8e50(*(undefined8 *)(param_1 + 0x20),param_2,0,param_3 & 1,param_4 + 1);
      lVar5 = *(long *)(param_1 + 0x28);
      if (lVar5 != 0) {
        if (param_4 == 0x180) goto LAB_007f89a4;
        if (*(long *)(lVar5 + 0x28) != 0) {
          lVar8 = *(long *)(lVar5 + 0x28) << 3;
          puVar7 = *(undefined8 **)(lVar5 + 0x20);
          do {
            FUN_007f8838(*puVar7,param_2,param_3 & 1,param_4 + 2);
            lVar8 = lVar8 + -8;
            puVar7 = puVar7 + 1;
          } while (lVar8 != 0);
        }
      }
      goto LAB_007f89ac;
    }
    if (iVar6 == DAT_00880e68) {
      FUN_007f3e38(*(undefined8 *)(param_1 + 0x28),param_2,param_3 & 1,param_4 + 1);
LAB_007f8a08:
      uVar3 = *(undefined8 *)(param_1 + 0x20);
      goto LAB_007f8a0c;
    }
    if (iVar6 == DAT_00880e98) {
      if (*(long *)(param_1 + 0x28) != 0) {
        lVar5 = *(long *)(param_1 + 0x28) << 3;
        puVar7 = *(undefined8 **)(param_1 + 0x20);
        do {
          FUN_007f8e50(*puVar7,param_2,0,param_3 & 1,param_4 + 1);
          lVar5 = lVar5 + -8;
          puVar7 = puVar7 + 1;
        } while (lVar5 != 0);
      }
      goto LAB_007f89ac;
    }
    if (iVar6 == DAT_00880ea8) goto LAB_007f8a08;
    if (iVar6 == DAT_00880eb8) {
      if (*(long *)(param_1 + 0x28) != 0) {
        lVar5 = *(long *)(param_1 + 0x28) << 3;
        puVar7 = *(undefined8 **)(param_1 + 0x20);
        do {
          local_70 = *puVar7;
          FUN_007f9180(param_2,&local_70);
          lVar5 = lVar5 + -8;
          puVar7 = puVar7 + 1;
        } while (lVar5 != 0);
      }
      if (*(long *)(param_1 + 0x38) != 0) {
        lVar5 = *(long *)(param_1 + 0x38) << 3;
        puVar7 = *(undefined8 **)(param_1 + 0x30);
        do {
          FUN_007f8e50(*puVar7,param_2,0,param_3 & 1,param_4 + 1);
          lVar5 = lVar5 + -8;
          puVar7 = puVar7 + 1;
        } while (lVar5 != 0);
      }
    }
    else {
      if (iVar6 == DAT_00880ec8) {
        if (*(long *)(param_1 + 0x20) != 0) {
          FUN_007f9180(param_2);
        }
        FUN_007f8e50(*(undefined8 *)(param_1 + 0x28),param_2,0,param_3 & 1,param_4 + 1);
        FUN_007f8e50(*(undefined8 *)(param_1 + 0x30),param_2,0,param_3 & 1,param_4 + 1);
        FUN_007f8e50(*(undefined8 *)(param_1 + 0x38),param_2,0,param_3 & 1,param_4 + 1);
        goto LAB_007f8c34;
      }
      if (iVar6 == DAT_00880ed8) {
        if (*(long *)(param_1 + 0x28) != 0) {
          lVar5 = *(long *)(param_1 + 0x28) << 3;
          puVar7 = *(undefined8 **)(param_1 + 0x20);
          do {
            local_70 = *puVar7;
            FUN_007f9180(param_2,&local_70);
            lVar5 = lVar5 + -8;
            puVar7 = puVar7 + 1;
          } while (lVar5 != 0);
        }
        if (*(long *)(param_1 + 0x38) != 0) {
          lVar5 = *(long *)(param_1 + 0x38) << 3;
          puVar7 = *(undefined8 **)(param_1 + 0x30);
          do {
            FUN_007f8e50(*puVar7,param_2,0,param_3 & 1,param_4 + 1);
            lVar5 = lVar5 + -8;
            puVar7 = puVar7 + 1;
          } while (lVar5 != 0);
        }
LAB_007f8c34:
        uVar3 = *(undefined8 *)(param_1 + 0x40);
        if (*(long *)(lVar2 + 0x28) != local_68) goto LAB_007f8e4c;
        param_3 = param_3 & 1;
LAB_007f8c58:
        FUN_007f3e38(uVar3,param_2,param_3,param_4 + 1);
        return;
      }
      if (iVar6 == DAT_00880ee8) {
        if (*(long *)(param_1 + 0x28) != 0) {
          lVar5 = *(long *)(param_1 + 0x28) << 3;
          puVar7 = *(undefined8 **)(param_1 + 0x20);
          do {
            FUN_007f8e50(*puVar7,param_2,1,param_3 & 1,param_4 + 1);
            lVar5 = lVar5 + -8;
            puVar7 = puVar7 + 1;
          } while (lVar5 != 0);
        }
        if (*(long *)(param_1 + 0x38) != 0) {
          lVar5 = *(long *)(param_1 + 0x38) << 3;
          puVar7 = *(undefined8 **)(param_1 + 0x30);
          do {
            FUN_007f8e50(*puVar7,param_2,0,param_3 & 1,param_4 + 1);
            lVar5 = lVar5 + -8;
            puVar7 = puVar7 + 1;
          } while (lVar5 != 0);
        }
        goto LAB_007f89ac;
      }
      if (iVar6 == DAT_00880ef8) {
        lVar5 = *(long *)(param_1 + 0x28);
        if (lVar5 == 0) goto LAB_007f8e30;
        lVar8 = lVar5;
        goto LAB_007f8d1c;
      }
      if (iVar6 == DAT_00880f08) {
        FUN_007f8e50(*(undefined8 *)(param_1 + 0x20),param_2,1,param_3 & 1,param_4 + 1);
      }
      else {
        if (iVar6 != DAT_00880f18) goto LAB_007f89ac;
        if (*(long *)(param_1 + 0x20) != 0) {
          FUN_007f9180(param_2);
        }
      }
      if (((param_3 & 1) != 0) && (*(long *)(param_1 + 0x28) != 0)) {
        uVar3 = *(undefined8 *)(*(long *)(param_1 + 0x28) + 0x90);
        if (*(long *)(lVar2 + 0x28) != local_68) goto LAB_007f8e4c;
        param_3 = 1;
        goto LAB_007f8c58;
      }
    }
  }
LAB_007f89ac:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
  goto LAB_007f8e4c;
code_r0x007f88d4:
  FUN_007f8e50(*(undefined8 *)(param_1 + 0x20),param_2,0,param_3 & 1,param_4 + 1);
  lVar5 = *(long *)(param_1 + 0x28);
  if (lVar5 != 0) {
    if (param_4 == 0x180) {
      *(undefined1 *)(param_2 + 0x28) = 1;
    }
    else if (*(long *)(lVar5 + 0x28) != 0) {
      lVar8 = *(long *)(lVar5 + 0x28) << 3;
      puVar7 = *(undefined8 **)(lVar5 + 0x20);
      do {
        FUN_007f8838(*puVar7,param_2,param_3 & 1,param_4 + 2);
        lVar8 = lVar8 + -8;
        puVar7 = puVar7 + 1;
      } while (lVar8 != 0);
    }
  }
  param_1 = *(long *)(param_1 + 0x30);
  param_4 = param_4 + 1;
  if (param_1 == 0) goto LAB_007f89ac;
  goto LAB_007f88b0;
  while (lVar8 = *(long *)(lVar8 + 0x20), lVar8 != 0) {
LAB_007f8d1c:
    if (*(int *)(lVar8 + 8) != DAT_00880d08) {
      lVar8 = lVar5;
      goto LAB_007f8dc8;
    }
  }
LAB_007f8e30:
  FUN_007f8e50(lVar5,param_2,0,param_3 & 1,param_4 + 1);
LAB_007f8e44:
  uVar3 = *(undefined8 *)(param_1 + 0x30);
  goto LAB_007f8a0c;
  while (lVar8 = *(long *)(lVar8 + 0x20), lVar8 != 0) {
LAB_007f8dc8:
    iVar6 = *(int *)(lVar8 + 8);
    if (*(int *)(lVar8 + 8) != DAT_00880d08) goto LAB_007f8de4;
  }
  iVar6 = _DAT_00000008;
LAB_007f8de4:
  if (iVar6 != DAT_00880d58) goto LAB_007f8e30;
  plVar4 = (long *)FUN_007f9180(param_2,lVar8 + 0x20);
  plVar4[1] = plVar4[1] + 1;
  *plVar4 = *plVar4 + 1;
  if (*(char *)(lVar8 + 0x28) != '\x01') goto LAB_007f8e44;
  *(undefined1 *)(plVar4 + 2) = 1;
  uVar3 = *(undefined8 *)(param_1 + 0x30);
LAB_007f8a0c:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    FUN_007f8e50(uVar3,param_2,0,param_3 & 1,param_4 + 1);
    return;
  }
LAB_007f8e4c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

