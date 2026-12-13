// function: FUN_0045b1a8
// address: 0x45b1a8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0045b1a8(long param_1,int param_2)

{
  long lVar1;
  int local_58 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_00444210();
  FUN_0043e5e8(local_58,param_1 + 0x70);
  if (local_58[0] == param_2) {
    FUN_00443ca4(param_1);
    FUN_00443ca4(param_1);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

