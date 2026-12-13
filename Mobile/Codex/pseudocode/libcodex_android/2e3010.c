// function: FUN_002e3010
// address: 0x2e3010
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002e3010(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  long local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = 0;
  lVar2 = FUN_00416694(param_1,1,&local_40);
                    /* try { // try from 002e3058 to 002e3067 has its CatchHandler @ 002e308c */
  FUN_002e319c(param_2,lVar2,lVar2 + local_40,0);
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

