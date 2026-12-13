// function: FUN_0035391c
// address: 0x35391c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0035391c(long *param_1)

{
  long lVar1;
  bool bVar2;
  __pid_t _Var3;
  ulong uVar4;
  long lVar5;
  long local_68;
  long lStack_60;
  long local_58 [2];
  long *local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  bVar2 = false;
  if (param_1 != (long *)0x0) {
    if (((*param_1 != 0) && ((*(byte *)((long)param_1 + 0x42) & 1) == 0)) &&
       (uVar4 = FUN_003527f0(), (uVar4 & 1) == 0)) {
      local_68 = 0;
      lStack_60 = 0;
      if (0xffff80000000ffff < *param_1 - 0x7fffffffffe0U) {
        local_48 = &lStack_60;
        local_58[0] = *param_1 + 0x20;
        uStack_40 = 8;
        local_58[1] = 8;
        _Var3 = getpid();
        lVar5 = process_vm_readv(_Var3,&local_48,1,local_58,1,0);
        if ((lVar5 == 8) && (0xffff80000000ffff < *param_1 - 0x7ffffffffff8U)) {
          local_48 = &local_68;
          local_58[0] = *param_1 + 8;
          uStack_40 = 8;
          local_58[1] = 8;
          _Var3 = getpid();
          lVar5 = process_vm_readv(_Var3,&local_48,1,local_58,1,0);
          if (lVar5 == 8) {
            bVar2 = lStack_60 != 0 && local_68 != 0;
            goto LAB_00353a1c;
          }
        }
      }
    }
    bVar2 = false;
  }
LAB_00353a1c:
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  return;
}

