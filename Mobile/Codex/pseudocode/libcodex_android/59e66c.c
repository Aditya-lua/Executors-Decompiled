// function: FUN_0059e66c
// address: 0x59e66c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0059e66c(long param_1,undefined8 *param_2,uint param_3,ulong param_4,undefined1 *param_5)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined1 uStack_71;
  long local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_1 == 0) {
LAB_0059e900:
    if (*(long *)(lVar2 + 0x28) == local_68) {
      return;
    }
LAB_0059ea00:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
LAB_0059e6d8:
  if (0x180 < param_4) {
    *param_5 = 1;
    goto LAB_0059e900;
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == DAT_00880d58) {
    local_70 = param_1 + 0x20;
    uVar4 = *(undefined8 *)param_2[1];
    lVar6 = FUN_0059ead8(*param_2,local_70,&DAT_0015a82d,&local_70,&uStack_71);
    *(undefined8 *)(lVar6 + 0x18) = uVar4;
    goto LAB_0059e900;
  }
  if (iVar1 == DAT_00880d08) goto LAB_0059e714;
  if (iVar1 == DAT_00880d88) {
    FUN_0059e66c(*(undefined8 *)(param_1 + 0x20),param_2,param_3 & 1,param_4 + 1,param_5);
    if (*(long *)(param_1 + 0x40) != 0) {
      lVar6 = *(long *)(param_1 + 0x40) << 3;
      puVar5 = *(undefined8 **)(param_1 + 0x38);
      do {
        FUN_0059e66c(*puVar5,param_2,param_3 & 1,param_4 + 1,param_5);
        lVar6 = lVar6 + -8;
        puVar5 = puVar5 + 1;
      } while (lVar6 != 0);
    }
    goto LAB_0059e900;
  }
  if (iVar1 != DAT_00880d98) {
    if (iVar1 == DAT_00880da8) {
LAB_0059e734:
      FUN_0059e66c(*(undefined8 *)(param_1 + 0x20),param_2,param_3 & 1,param_4 + 1,param_5);
      plVar3 = (long *)(param_1 + 0x28);
      goto LAB_0059e718;
    }
    if (iVar1 == DAT_00880db8) {
      if ((param_3 & 1) != 0) {
        if (*(long *)(lVar2 + 0x28) == local_68) {
          FUN_0059e5e0(*(undefined8 *)(param_1 + 0x90),param_2,1,param_4 + 1,param_5);
          return;
        }
        goto LAB_0059ea00;
      }
      goto LAB_0059e900;
    }
    if (iVar1 == DAT_00880dc8) {
      if (*(long *)(param_1 + 0x28) != 0) {
        lVar6 = *(long *)(param_1 + 0x28) * 0x18;
        puVar5 = (undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
        do {
          FUN_0059e66c(puVar5[-1],param_2,param_3 & 1,param_4 + 1,param_5);
          FUN_0059e66c(*puVar5,param_2,param_3 & 1,param_4 + 1,param_5);
          lVar6 = lVar6 + -0x18;
          puVar5 = puVar5 + 3;
        } while (lVar6 != 0);
      }
      goto LAB_0059e900;
    }
    if (iVar1 != DAT_00880dd8) {
      if (iVar1 == DAT_00880de8) goto LAB_0059e734;
      if (iVar1 == DAT_00880df8) goto LAB_0059e714;
      if (iVar1 == DAT_00880e08) {
        FUN_0059e66c(*(undefined8 *)(param_1 + 0x20),param_2,param_3 & 1,param_4 + 1,param_5);
        FUN_0059e66c(*(undefined8 *)(param_1 + 0x30),param_2,param_3 & 1,param_4 + 1,param_5);
        plVar3 = (long *)(param_1 + 0x40);
        goto LAB_0059e718;
      }
      if (iVar1 == DAT_00880e18) {
        if (*(long *)(param_1 + 0x38) != 0) {
          lVar6 = *(long *)(param_1 + 0x38) << 3;
          puVar5 = *(undefined8 **)(param_1 + 0x30);
          do {
            FUN_0059e66c(*puVar5,param_2,param_3 & 1,param_4 + 1,param_5);
            lVar6 = lVar6 + -8;
            puVar5 = puVar5 + 1;
          } while (lVar6 != 0);
        }
        goto LAB_0059e900;
      }
      if (iVar1 != DAT_00880e28) goto LAB_0059e900;
    }
  }
LAB_0059e714:
  plVar3 = (long *)(param_1 + 0x20);
LAB_0059e718:
  param_1 = *plVar3;
  param_4 = param_4 + 1;
  if (param_1 == 0) goto LAB_0059e900;
  goto LAB_0059e6d8;
}

