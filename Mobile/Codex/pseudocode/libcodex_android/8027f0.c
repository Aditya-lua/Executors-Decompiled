// function: FUN_008027f0
// address: 0x8027f0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_008027f0(char *param_1,ulong param_2,undefined8 param_3)

{
  long lVar1;
  undefined1 auVar2 [16];
  char *local_40;
  size_t local_38;
  ulong local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_30 = param_2;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    local_40 = param_1;
    local_38 = strlen(param_1);
    auVar2 = FUN_0080287c(param_3,&local_40,&local_40,&local_30);
    if (((auVar2._8_8_ & 1) == 0) && (*(ulong *)(auVar2._0_8_ + 0x20) < local_30)) {
      *(ulong *)(auVar2._0_8_ + 0x20) = local_30;
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

