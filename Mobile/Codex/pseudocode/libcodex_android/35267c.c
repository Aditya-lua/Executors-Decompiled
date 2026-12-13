// function: FUN_0035267c
// address: 0x35267c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0035267c(long param_1,undefined8 param_2)

{
  long lVar1;
  bool bVar2;
  __pid_t _Var3;
  long lVar4;
  long local_48 [3];
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_1 - 0x800000000000U < 0xffff800000010000) {
    bVar2 = false;
  }
  else {
    uStack_30 = 8;
    local_48[1] = 8;
    local_48[0] = param_1;
    local_48[2] = param_2;
    _Var3 = getpid();
    lVar4 = process_vm_readv(_Var3,local_48 + 2,1,local_48,1,0);
    bVar2 = lVar4 == 8;
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  return;
}

