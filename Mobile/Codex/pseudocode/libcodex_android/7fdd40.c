// function: FUN_007fdd40
// address: 0x7fdd40
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007fdd40(long param_1,undefined8 param_2,undefined1 *param_3,ulong param_4)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_1 != 0) {
    do {
      if (0x180 < param_4) {
        *param_3 = 1;
        break;
      }
      iVar4 = *(int *)(param_1 + 8);
      if (iVar4 == DAT_00880e38) {
        if (*(long *)(param_1 + 0x28) != 0) {
          lVar7 = *(long *)(param_1 + 0x28) << 3;
          puVar6 = *(undefined8 **)(param_1 + 0x20);
          do {
            FUN_007fdd40(*puVar6,param_2,param_3,param_4 + 1);
            lVar7 = lVar7 + -8;
            puVar6 = puVar6 + 1;
          } while (lVar7 != 0);
        }
        break;
      }
      if (iVar4 != DAT_00880e48) {
        if ((iVar4 == DAT_00880e58) || (iVar4 == DAT_00880e68)) {
          plVar3 = (long *)(param_1 + 0x28);
          goto LAB_007fddc4;
        }
        if (iVar4 == DAT_00880ec8) {
          plVar3 = (long *)(param_1 + 0x20);
          if (*plVar3 != 0) {
            FUN_005909d8(param_2,plVar3,plVar3);
          }
          plVar3 = (long *)(param_1 + 0x40);
          goto LAB_007fddc4;
        }
        if (iVar4 == DAT_00880ed8) {
          if (*(long *)(param_1 + 0x28) != 0) {
            lVar7 = *(long *)(param_1 + 0x28) << 3;
            puVar6 = *(undefined8 **)(param_1 + 0x20);
            do {
              local_70 = *puVar6;
              FUN_005909d8(param_2,&local_70,&local_70);
              lVar7 = lVar7 + -8;
              puVar6 = puVar6 + 1;
            } while (lVar7 != 0);
          }
          FUN_007fdd40(*(undefined8 *)(param_1 + 0x40),param_2,param_3,param_4 + 1);
          break;
        }
        if (iVar4 == DAT_00880eb8) {
          if (*(long *)(param_1 + 0x28) != 0) {
            lVar7 = *(long *)(param_1 + 0x28) << 3;
            puVar6 = *(undefined8 **)(param_1 + 0x20);
            do {
              local_70 = *puVar6;
              FUN_005909d8(param_2,&local_70,&local_70);
              lVar7 = lVar7 + -8;
              puVar6 = puVar6 + 1;
            } while (lVar7 != 0);
          }
        }
        else {
          if (iVar4 == DAT_00880f08) {
            lVar7 = *(long *)(param_1 + 0x20);
            goto joined_r0x007fdf64;
          }
          if (iVar4 == DAT_00880f18) {
            plVar3 = (long *)(param_1 + 0x20);
            if (*plVar3 != 0) {
              if (*(long *)(lVar2 + 0x28) == local_68) goto LAB_007fe108;
              goto LAB_007fe128;
            }
          }
          else if (iVar4 == DAT_00880ee8) {
            if (*(long *)(param_1 + 0x28) != 0) {
              plVar3 = *(long **)(param_1 + 0x20);
              plVar1 = plVar3 + *(long *)(param_1 + 0x28);
              goto LAB_007fe010;
            }
          }
          else if ((iVar4 == DAT_00880ef8) && (lVar7 = *(long *)(param_1 + 0x28), lVar7 != 0)) {
            lVar5 = lVar7;
            goto LAB_007fe09c;
          }
        }
        break;
      }
      FUN_007fdd40(*(undefined8 *)(param_1 + 0x28),param_2,param_3,param_4 + 1);
      plVar3 = (long *)(param_1 + 0x30);
LAB_007fddc4:
      param_1 = *plVar3;
      param_4 = param_4 + 1;
    } while (param_1 != 0);
  }
  goto LAB_007fde78;
joined_r0x007fdf64:
  if (lVar7 == 0) goto LAB_007fde78;
  iVar4 = *(int *)(lVar7 + 8);
  if (*(int *)(lVar7 + 8) != DAT_00880d08) goto LAB_007fe0d8;
  lVar7 = *(long *)(lVar7 + 0x20);
  goto joined_r0x007fdf64;
  while (lVar7 = *(long *)(lVar7 + 0x20), lVar7 != 0) {
LAB_007fe038:
    iVar4 = *(int *)(lVar7 + 8);
    if (*(int *)(lVar7 + 8) != DAT_00880d08) goto LAB_007fe050;
  }
  iVar4 = _DAT_00000008;
LAB_007fe050:
  if (iVar4 == DAT_00880d58) {
    FUN_005909d8(param_2,lVar7 + 0x20,lVar7 + 0x20);
  }
  while (plVar3 = plVar3 + 1, plVar3 != plVar1) {
LAB_007fe010:
    lVar7 = *plVar3;
    if (lVar7 != 0) {
      lVar5 = lVar7;
      do {
        if (*(int *)(lVar5 + 8) != DAT_00880d08) goto LAB_007fe038;
        lVar5 = *(long *)(lVar5 + 0x20);
      } while (lVar5 != 0);
    }
  }
  goto LAB_007fde78;
  while (lVar5 = *(long *)(lVar5 + 0x20), lVar5 != 0) {
LAB_007fe09c:
    if (*(int *)(lVar5 + 8) != DAT_00880d08) goto LAB_007fe0bc;
  }
  goto LAB_007fde78;
  while (lVar7 = *(long *)(lVar7 + 0x20), lVar7 != 0) {
LAB_007fe0bc:
    iVar4 = *(int *)(lVar7 + 8);
    if (iVar4 != DAT_00880d08) goto LAB_007fe0d8;
  }
  lVar7 = 0;
  iVar4 = _DAT_00000008;
LAB_007fe0d8:
  if (iVar4 == DAT_00880d58) {
    if (*(long *)(lVar2 + 0x28) == local_68) {
      plVar3 = (long *)(lVar7 + 0x20);
LAB_007fe108:
      FUN_005909d8(param_2,plVar3,plVar3);
      return;
    }
    goto LAB_007fe128;
  }
LAB_007fde78:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
LAB_007fe128:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

