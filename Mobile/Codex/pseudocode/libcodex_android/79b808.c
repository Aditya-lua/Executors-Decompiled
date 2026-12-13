// function: FUN_0079b808
// address: 0x79b808
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0079b808(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  undefined8 local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  lVar1 = 0;
  if (param_2 != param_1) {
    lVar1 = LZCOUNT(param_2 - param_1 >> 2) * -2 + 0x7e;
  }
  local_30 = param_3;
  FUN_0079bdb8(param_1,param_2,&local_30,lVar1,1);
  if (*(long *)(lVar2 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

