// function: FUN_0046b304
// address: 0x46b304
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0046b304(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5)

{
  long lVar1;
  undefined1 auStack_168 [304];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_0046b37c(auStack_168,param_1,param_2,param_3,param_4);
  (**(code **)*param_5)(param_5,auStack_168);
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

