// function: FUN_005a4d7c
// address: 0x5a4d7c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_005a4d7c(long param_1,undefined8 param_2,undefined8 param_3)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  long *plVar10;
  long local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar4 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 8);
    if (iVar2 == DAT_00880e98) {
      if (*(long *)(param_1 + 0x28) == 0) goto LAB_005a511c;
      lVar8 = *(long *)(param_1 + 0x28) * 8;
      puVar9 = *(undefined8 **)(param_1 + 0x20);
      do {
        lVar8 = lVar8 + -8;
        uVar4 = FUN_0059ad6c(*puVar9,param_2,param_3,0);
        if ((uVar4 & 1) == 0) break;
        puVar9 = puVar9 + 1;
      } while (lVar8 != 0);
    }
    else {
      if (iVar2 == DAT_00880ea8) {
LAB_005a4e1c:
        uVar5 = *(undefined8 *)(param_1 + 0x20);
        if (*(long *)(lVar3 + 0x28) == local_68) {
LAB_005a4e30:
          uVar6 = FUN_0059ad6c(uVar5,param_2,param_3,0);
          return uVar6;
        }
        goto LAB_005a5154;
      }
      if (iVar2 == DAT_00880eb8) {
        if (*(long *)(param_1 + 0x38) == 0) goto LAB_005a511c;
        lVar8 = *(long *)(param_1 + 0x38) * 8;
        puVar9 = *(undefined8 **)(param_1 + 0x30);
        do {
          lVar8 = lVar8 + -8;
          uVar4 = FUN_0059ad6c(*puVar9,param_2,param_3,0);
          if ((uVar4 & 1) == 0) break;
          puVar9 = puVar9 + 1;
        } while (lVar8 != 0);
      }
      else {
        if (iVar2 == DAT_00880e48) goto LAB_005a4e1c;
        if (iVar2 == DAT_00880ec8) {
          uVar6 = FUN_0059ad6c(*(undefined8 *)(param_1 + 0x28),param_2,param_3,0);
          if (((uVar6 & 1) != 0) &&
             (uVar6 = FUN_0059ad6c(*(undefined8 *)(param_1 + 0x30),param_2,param_3,0),
             (uVar6 & 1) != 0)) {
            uVar5 = *(undefined8 *)(param_1 + 0x38);
            if (*(long *)(lVar3 + 0x28) == local_68) goto LAB_005a4e30;
            goto LAB_005a5154;
          }
LAB_005a50d0:
          uVar4 = 0;
        }
        else {
          if (iVar2 == DAT_00880ed8) {
            if (*(long *)(param_1 + 0x38) != 0) {
              lVar8 = *(long *)(param_1 + 0x38) * 8;
              puVar9 = *(undefined8 **)(param_1 + 0x30);
              do {
                lVar8 = lVar8 + -8;
                uVar4 = FUN_0059ad6c(*puVar9,param_2,param_3,0);
                if ((uVar4 & 1) == 0) break;
                puVar9 = puVar9 + 1;
              } while (lVar8 != 0);
              goto LAB_005a5120;
            }
          }
          else {
            if (iVar2 != DAT_00880ee8) goto LAB_005a50d0;
            if (*(long *)(param_1 + 0x28) != 0) {
              plVar10 = *(long **)(param_1 + 0x20);
              plVar1 = plVar10 + *(long *)(param_1 + 0x28);
              do {
                lVar8 = *plVar10;
                if (lVar8 != 0) {
                  lVar7 = 1;
                  do {
                    if (lVar7 == 0x182) goto LAB_005a50d0;
                    iVar2 = *(int *)(lVar8 + 8);
                    if ((iVar2 == DAT_00880d58) || (iVar2 == DAT_00880d68)) break;
                    if (iVar2 != DAT_00880d08) {
                      if (iVar2 == DAT_00880d98) {
                        uVar6 = FUN_0059ad6c(*(undefined8 *)(lVar8 + 0x20),param_2,param_3);
                      }
                      else if (iVar2 == DAT_00880da8) {
                        uVar6 = FUN_0059ad6c(*(undefined8 *)(lVar8 + 0x20),param_2,param_3);
                        if ((uVar6 & 1) == 0) goto LAB_005a50d0;
                        uVar6 = FUN_0059ad6c(*(undefined8 *)(lVar8 + 0x28),param_2,param_3,lVar7);
                      }
                      else {
                        uVar6 = FUN_0059ad6c(lVar8,param_2,param_3);
                      }
                      if ((uVar6 & 1) == 0) goto LAB_005a50d0;
                      break;
                    }
                    lVar8 = *(long *)(lVar8 + 0x20);
                    lVar7 = lVar7 + 1;
                  } while (lVar8 != 0);
                }
                plVar10 = plVar10 + 1;
              } while (plVar10 != plVar1);
            }
            if (*(long *)(param_1 + 0x38) != 0) {
              lVar8 = *(long *)(param_1 + 0x38) << 3;
              puVar9 = *(undefined8 **)(param_1 + 0x30);
              do {
                uVar6 = FUN_0059ad6c(*puVar9,param_2,param_3,0);
                if ((uVar6 & 1) == 0) goto LAB_005a50d0;
                lVar8 = lVar8 + -8;
                puVar9 = puVar9 + 1;
              } while (lVar8 != 0);
            }
            local_70 = param_1;
            FUN_0059b7f4(param_2,&local_70);
          }
LAB_005a511c:
          uVar4 = 1;
        }
      }
    }
  }
LAB_005a5120:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return (ulong)(uVar4 & 1);
  }
LAB_005a5154:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

