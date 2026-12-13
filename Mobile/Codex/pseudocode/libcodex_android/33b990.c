// function: FUN_0033b990
// address: 0x33b990
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0033b990(long param_1)

{
  long lVar1;
  __pid_t _Var2;
  long lVar3;
  ulong uVar4;
  ulong local_60;
  ulong local_58;
  ulong local_50;
  ulong local_48 [2];
  ulong *local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = &local_50;
  uStack_30 = 8;
  local_48[0] = param_1 + 0xb8;
  local_58 = 0;
  local_50 = 0;
  local_60 = 0;
  local_48[1] = 8;
  _Var2 = getpid();
  lVar3 = process_vm_readv(_Var2,&local_38,1,local_48,1,0);
  uVar4 = 0;
  if ((lVar3 == 8) && (0xffff < local_50)) {
    local_38 = &local_58;
    uStack_30 = 8;
    local_48[0] = local_50;
    local_48[1] = 8;
    _Var2 = getpid();
    lVar3 = process_vm_readv(_Var2,&local_38,1,local_48,1,0);
    uVar4 = 0;
    if ((lVar3 == 8) && (0xffff < local_58)) {
      local_48[0] = local_58 + 0x20;
      uStack_30 = 8;
      local_48[1] = 8;
      local_38 = &local_60;
      _Var2 = getpid();
      lVar3 = process_vm_readv(_Var2,&local_38,1,local_48,1,0);
      uVar4 = 0;
      if ((lVar3 == 8) && (0xffff < local_60)) {
        uVar4 = local_50;
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}

