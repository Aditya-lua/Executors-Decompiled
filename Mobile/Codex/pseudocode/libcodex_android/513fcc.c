// function: FUN_00513fcc
// address: 0x513fcc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00513fcc(long param_1,undefined4 param_2)

{
  long lVar1;
  undefined4 local_1c;
  long local_18;
  
  lVar1 = tpidr_el0;
  local_18 = *(long *)(lVar1 + 0x28);
  local_1c = param_2;
  FUN_00514020(param_1 + 8,*(undefined8 *)(param_1 + 0x10),&local_1c,&local_18);
  if (*(long *)(lVar1 + 0x28) != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

