// function: FUN_003fd6d4
// address: 0x3fd6d4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003fd6d4(void)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar3 = FUN_0049af14();
  uVar4 = 0;
  if (lVar3 == 0) {
LAB_003fd750:
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return;
    }
  }
  else {
    if (DAT_008820d0 == 0) {
      local_40 = 0;
      iVar2 = FUN_00513b58(lVar3,FUN_003fd794,&local_40);
      if (iVar2 == 0) {
        if (local_40 == 0) {
          FUN_00516830(lVar3);
          uVar4 = 0;
          if (*(long *)(lVar1 + 0x28) == local_38) {
            return;
          }
          goto LAB_003fd73c;
        }
        uVar4 = 1;
        DAT_008820d0 = local_40;
        goto LAB_003fd750;
      }
    }
    uVar4 = 0;
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return;
    }
  }
LAB_003fd73c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}

