// function: FUN_005168e0
// address: 0x5168e0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005168e0(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 local_20;
  long local_18;
  
  lVar1 = tpidr_el0;
  local_18 = *(long *)(lVar1 + 0x28);
  local_20 = param_2;
  FUN_00516920(param_1,&local_20);
  if (*(long *)(lVar1 + 0x28) != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

