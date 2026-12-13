// function: FUN_005a87a0
// address: 0x5a87a0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005a87a0(undefined8 *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_30 = param_2;
  if ((param_2 != 0) && (lVar2 = FUN_005a8898(*param_1,&local_30), lVar2 != 0)) {
    *(undefined1 *)param_1[1] = 1;
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

