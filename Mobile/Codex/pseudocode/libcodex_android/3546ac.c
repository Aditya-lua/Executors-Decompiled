// function: FUN_003546ac
// address: 0x3546ac
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_003546ac(void)

{
  undefined8 *puVar1;
  long lVar2;
  __pid_t _Var3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *local_58;
  undefined8 uStack_50;
  long *local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  plVar4 = (long *)FUN_00353a44();
  if ((((plVar4 != (long *)0x0) && (*plVar4 != 0)) &&
      (uVar5 = FUN_003527f0(plVar4), (uVar5 & 1) == 0)) && (*plVar4 - 0xffe0U < 0x7ffffffeffff)) {
    puVar1 = (undefined8 *)(*plVar4 + 0x20);
    if ((*(byte *)((long)plVar4 + 0x43) & 1) == 0) {
      uStack_40 = 8;
      uStack_50 = 8;
      local_58 = puVar1;
      local_48 = plVar4 + 9;
      _Var3 = getpid();
      lVar6 = process_vm_readv(_Var3,&local_48,1,&local_58,1,0);
      if ((lVar6 != 8) || (plVar4[9] == 0)) goto LAB_00354764;
      *(undefined1 *)((long)plVar4 + 0x43) = 1;
    }
    *puVar1 = 0;
    *(undefined1 *)((long)plVar4 + 0x42) = 1;
  }
LAB_00354764:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

