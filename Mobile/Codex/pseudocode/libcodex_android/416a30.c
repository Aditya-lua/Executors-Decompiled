// function: FUN_00416a30
// address: 0x416a30
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined4 FUN_00416a30(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  long lVar1;
  int iVar2;
  int local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  iVar2 = FUN_00412de0();
  if ((iVar2 < 1) || (param_3 = FUN_00413338(param_1,param_2,&local_3c), local_3c != 0)) {
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return param_3;
    }
  }
  else if (*(long *)(lVar1 + 0x28) == local_38) {
    FUN_004167e0(param_1,param_2,3);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

