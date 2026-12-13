// function: FUN_0049c6d4
// address: 0x49c6d4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0049c6d4(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined1 auStack_2c [4];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_0049b0e8(auStack_2c,param_1,param_2);
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

