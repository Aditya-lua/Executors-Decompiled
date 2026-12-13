// function: FUN_00802344
// address: 0x802344
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00802344(long param_1,ulong param_2,undefined8 param_3,byte *param_4,ulong param_5)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  char *__s;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  undefined1 auVar8 [16];
  char *local_80;
  size_t local_78;
  ulong local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if ((param_1 != 0) && ((*param_4 & 1) == 0)) {
    while( true ) {
      if (0x180 < param_5) {
        *param_4 = 1;
        goto LAB_00802674;
      }
      iVar2 = *(int *)(param_1 + 8);
      if (iVar2 == DAT_00880d58) break;
      if (iVar2 == DAT_00880d68) {
        __s = *(char **)(param_1 + 0x20);
        goto joined_r0x008025cc;
      }
      if (iVar2 == DAT_00880d08) {
LAB_00802404:
        plVar6 = (long *)(param_1 + 0x20);
      }
      else {
        if (iVar2 == DAT_00880d88) {
          FUN_00802344(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4,param_5 + 1);
          if (*(long *)(param_1 + 0x40) != 0) {
            lVar7 = *(long *)(param_1 + 0x40) << 3;
            puVar5 = *(undefined8 **)(param_1 + 0x38);
            do {
              FUN_00802344(*puVar5,param_2,param_3,param_4,param_5 + 1);
              lVar7 = lVar7 + -8;
              puVar5 = puVar5 + 1;
            } while (lVar7 != 0);
          }
          goto LAB_00802674;
        }
        if (iVar2 == DAT_00880d98) goto LAB_00802404;
        if (iVar2 == DAT_00880da8) {
          FUN_00802344(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4,param_5 + 1);
          plVar6 = (long *)(param_1 + 0x28);
          goto LAB_00802408;
        }
        if (iVar2 == DAT_00880dc8) {
          lVar7 = *(long *)(param_1 + 0x28);
          if (lVar7 != 0) {
            lVar4 = *(long *)(param_1 + 0x20);
            puVar5 = (undefined8 *)(lVar4 + 8);
            do {
              if (*(int *)(puVar5 + -1) == 2) {
                FUN_00802344(*puVar5,param_2,param_3,param_4,param_5 + 1);
              }
              FUN_00802344(puVar5[1],param_2,param_3,param_4,param_5 + 1);
              puVar1 = puVar5 + 2;
              puVar5 = puVar5 + 3;
            } while (puVar1 != (undefined8 *)(lVar4 + lVar7 * 0x18));
          }
          goto LAB_00802674;
        }
        if (iVar2 == DAT_00880dd8) goto LAB_00802404;
        if (iVar2 == DAT_00880de8) {
          FUN_00802344(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4,param_5 + 1);
          plVar6 = (long *)(param_1 + 0x28);
        }
        else {
          if (iVar2 != DAT_00880df8) {
            if (iVar2 == DAT_00880e08) {
              FUN_00802344(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4,param_5 + 1);
              FUN_00802344(*(undefined8 *)(param_1 + 0x30),param_2,param_3,param_4,param_5 + 1);
              plVar6 = (long *)(param_1 + 0x40);
              goto LAB_00802408;
            }
            if (iVar2 == DAT_00880e18) {
              if (*(long *)(param_1 + 0x38) != 0) {
                lVar7 = *(long *)(param_1 + 0x38) << 3;
                puVar5 = *(undefined8 **)(param_1 + 0x30);
                do {
                  FUN_00802344(*puVar5,param_2,param_3,param_4,param_5 + 1);
                  lVar7 = lVar7 + -8;
                  puVar5 = puVar5 + 1;
                } while (lVar7 != 0);
              }
              goto LAB_00802674;
            }
            if (iVar2 != DAT_00880e28) {
              if (iVar2 == DAT_00880db8) {
                if (*(long *)(param_1 + 0x60) != 0) {
                  plVar6 = *(long **)(param_1 + 0x58);
                  lVar7 = *(long *)(param_1 + 0x60) << 3;
                  do {
                    if ((undefined8 *)*plVar6 != (undefined8 *)0x0) {
                      FUN_008027f0(*(undefined8 *)*plVar6,param_2,param_3);
                    }
                    lVar7 = lVar7 + -8;
                    plVar6 = plVar6 + 1;
                  } while (lVar7 != 0);
                }
                if (*(long *)(lVar3 + 0x28) == local_68) {
                  FUN_00801d60(*(undefined8 *)(param_1 + 0x90),param_2,param_3,param_4,param_5 + 1);
                  return;
                }
                goto LAB_008027ec;
              }
              goto LAB_00802674;
            }
          }
          plVar6 = (long *)(param_1 + 0x20);
        }
      }
LAB_00802408:
      param_1 = *plVar6;
      if ((param_1 == 0) || (param_5 = param_5 + 1, (*param_4 & 1) != 0)) goto LAB_00802674;
    }
    if (*(undefined8 **)(param_1 + 0x20) != (undefined8 *)0x0) {
      __s = (char *)**(undefined8 **)(param_1 + 0x20);
joined_r0x008025cc:
      local_70 = param_2;
      if ((__s != (char *)0x0) && (*__s != '\0')) {
        local_80 = __s;
        local_78 = strlen(__s);
        auVar8 = FUN_0080287c(param_3,&local_80,&local_80,&local_70);
        if (((auVar8._8_8_ & 1) == 0) && (*(ulong *)(auVar8._0_8_ + 0x20) < local_70)) {
          *(ulong *)(auVar8._0_8_ + 0x20) = local_70;
        }
      }
    }
  }
LAB_00802674:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_008027ec:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

