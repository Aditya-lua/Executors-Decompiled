// function: FUN_00422b84
// address: 0x422b84
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16] FUN_00422b84(void)

{
  long lVar1;
  int iVar2;
  undefined1 auVar3 [16];
  timespec local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_00882a38 & 1) == 0) && (iVar2 = FUN_00840f6c(&DAT_00882a38), iVar2 != 0)) {
    DAT_00882a30 = 1e-09;
    FUN_008410b0(&DAT_00882a38);
  }
  iVar2 = clock_gettime(1,&local_38);
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  auVar3._0_8_ = ((double)local_38.tv_nsec + (double)local_38.tv_sec * 1000000000.0) * DAT_00882a30;
  auVar3._8_8_ = 0;
  return auVar3;
}

