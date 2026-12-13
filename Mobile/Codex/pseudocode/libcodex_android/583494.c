// function: FUN_00583494
// address: 0x583494
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00583494(long param_1,undefined8 param_2,long param_3)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  undefined1 auStack_b0 [8];
  long local_a8;
  undefined **local_a0;
  long *plStack_98;
  undefined8 local_90;
  undefined ***local_80;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if ((param_1 != 0) && (*(long *)(param_1 + 0x28) != 0)) {
    plVar5 = *(long **)(param_1 + 0x20);
    plVar1 = plVar5 + *(long *)(param_1 + 0x28);
    do {
      lVar4 = *plVar5;
      if (lVar4 != 0) {
        iVar2 = *(int *)(lVar4 + 8);
        if (iVar2 != DAT_00880e38) {
          if (iVar2 == DAT_00880e48) {
            FUN_00583494(*(undefined8 *)(lVar4 + 0x28),param_2,param_3);
            for (lVar4 = *(long *)(lVar4 + 0x30); lVar4 != 0; lVar4 = *(long *)(lVar4 + 0x30)) {
              if (*(int *)(lVar4 + 8) != DAT_00880e48) {
                if (*(int *)(lVar4 + 8) == DAT_00880e38) goto LAB_00583504;
                break;
              }
              FUN_00583494(*(undefined8 *)(lVar4 + 0x28),param_2,param_3);
            }
            goto LAB_00583510;
          }
          if ((iVar2 == DAT_00880e58) || (iVar2 == DAT_00880e68)) {
            lVar4 = *(long *)(lVar4 + 0x28);
          }
          else {
            if ((iVar2 != DAT_00880ec8) && (iVar2 != DAT_00880ed8)) {
              if (iVar2 != DAT_00880f08) {
                lVar4 = 0;
              }
              local_a8 = lVar4;
              if (lVar4 != 0) {
                FUN_00806208(auStack_b0,param_3 + 0x20);
                plStack_98 = &local_a8;
                local_a0 = &PTR_LAB_0086f5e0;
                    /* try { // try from 0058362c to 0058363b has its CatchHandler @ 00583698 */
                local_90 = param_2;
                local_80 = &local_a0;
                FUN_00806210(auStack_b0,0x10,&local_a0);
                if (local_80 == &local_a0) {
                  lVar4 = 0x20;
                }
                else {
                  if (local_80 == (undefined ***)0x0) goto LAB_00583510;
                  lVar4 = 0x28;
                }
                (**(code **)((long)*local_80 + lVar4))();
              }
              goto LAB_00583510;
            }
            lVar4 = *(long *)(lVar4 + 0x40);
          }
        }
LAB_00583504:
        FUN_00583494(lVar4,param_2,param_3);
      }
LAB_00583510:
      plVar5 = plVar5 + 1;
    } while (plVar5 != plVar1);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

