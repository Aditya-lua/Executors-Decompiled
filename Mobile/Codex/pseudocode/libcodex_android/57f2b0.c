// function: FUN_0057f2b0
// address: 0x57f2b0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0057f2b0(void)

{
  long lVar1;
  undefined *local_38;
  char local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = &DAT_00884460;
  local_30 = '\x01';
                    /* try { // try from 0057f2e0 to 0057f31f has its CatchHandler @ 0057f364 */
  FUN_0081de60();
  DAT_008844b8 = DAT_008844b8 + -1;
  if (DAT_008844b8 == 0) {
    if (DAT_00882e40 != DAT_008844ca) {
      DAT_00882e40 = DAT_008844ca;
    }
    FUN_00580e0c(&local_38);
    FUN_0081dd34(&DAT_00884488);
    if (local_30 != '\x01') goto LAB_0057f340;
  }
  FUN_0081de8c(local_38);
LAB_0057f340:
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

