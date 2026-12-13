// function: FUN_003527f0
// address: 0x3527f0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003527f0(long *param_1)

{
  long lVar1;
  bool bVar2;
  __pid_t _Var3;
  ulong uVar4;
  long lVar5;
  long local_60;
  long local_58 [2];
  int *local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((((param_1[1] != 0) && (param_1[1] == param_1[2])) && (lVar5 = *param_1, lVar5 != 0)) &&
     (local_60 = 0, 0xffff80000000ffff < lVar5 - 0x800000000000U)) {
    uStack_40 = 8;
    local_58[1] = 8;
    local_58[0] = lVar5;
    local_48 = (int *)&local_60;
    _Var3 = getpid();
    lVar5 = process_vm_readv(_Var3,&local_48,1,local_58,1,0);
    bVar2 = true;
    if (lVar5 != 8) goto LAB_0035284c;
    if ((local_60 != 0) && (0x7ffffffefffe < local_60 - 0x10000U)) goto LAB_00352848;
    if ((*(char *)((long)param_1 + 0x42) == '\x01') && ((*(byte *)((long)param_1 + 0x43) & 1) != 0))
    {
      local_48 = (int *)param_1[9];
      if (local_48 == (int *)0x0) goto LAB_003528f4;
    }
    else {
      local_48 = (int *)0x0;
LAB_003528f4:
      uVar4 = FUN_0035267c(*param_1 + 0x20,&local_48);
      bVar2 = true;
      if (((uVar4 & 1) == 0) || (local_48 == (int *)0x0)) goto LAB_0035284c;
    }
    if (local_48 + -0x4000 < (int *)0x7ffffffeffff) {
      bVar2 = *local_48 == 0;
      goto LAB_0035284c;
    }
  }
LAB_00352848:
  bVar2 = true;
LAB_0035284c:
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  return;
}

