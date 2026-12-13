// function: FUN_0044cee0
// address: 0x44cee0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0044cee0(long param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = FUN_0044b900(param_1,0);
  FUN_004519dc(param_2,&local_40);
  if (*(int *)(param_1 + 0x90) == 0x2c) {
    if (param_3 == 0) {
      do {
        FUN_00443ca4(param_1);
        if (*(int *)(param_1 + 0x90) == 0x29) goto LAB_0044cfbc;
        local_40 = FUN_0044b900(param_1,0);
        FUN_004519dc(param_2,&local_40);
      } while (*(int *)(param_1 + 0x90) == 0x2c);
    }
    else {
      do {
        FUN_0044e5f0(param_3,param_1 + 0x94);
        FUN_00443ca4(param_1);
        if (*(int *)(param_1 + 0x90) == 0x29) goto LAB_0044cfbc;
        local_40 = FUN_0044b900(param_1,0);
        FUN_004519dc(param_2,&local_40);
      } while (*(int *)(param_1 + 0x90) == 0x2c);
    }
  }
LAB_0044cfd0:
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_0044cfbc:
  FUN_0044c204(param_1,param_1 + 0x94,"Expected expression after \',\' but got \')\' instead");
  goto LAB_0044cfd0;
}

