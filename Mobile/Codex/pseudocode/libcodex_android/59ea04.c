// function: FUN_0059ea04
// address: 0x59ea04
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0059ea04(long param_1,undefined8 *param_2,uint param_3,ulong param_4,undefined1 *param_5)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 uStack_31;
  long local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_1 != 0) {
    if (param_4 < 0x181) {
      if (*(int *)(param_1 + 8) == DAT_00880d58) {
        local_30 = param_1 + 0x20;
        uVar3 = *(undefined8 *)param_2[1];
        lVar2 = FUN_0059ead8(*param_2,local_30,&DAT_0015a82d,&local_30,&uStack_31);
        *(undefined8 *)(lVar2 + 0x18) = uVar3;
        if (*(long *)(lVar1 + 0x28) == local_28) {
          return;
        }
      }
      else if (*(long *)(lVar1 + 0x28) == local_28) {
        FUN_0059e66c(param_1,param_2,param_3 & 1,param_4 + 1);
        return;
      }
      goto LAB_0059ead4;
    }
    *param_5 = 1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_0059ead4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

