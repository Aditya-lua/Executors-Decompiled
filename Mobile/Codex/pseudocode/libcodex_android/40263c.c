// function: FUN_0040263c
// address: 0x40263c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0040263c(ulong *param_1)

{
  long lVar1;
  long lVar2;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  long local_28;
  
  lVar2 = DAT_00880940;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (DAT_00880940 != 0) {
    uStack_38 = param_1[1];
    local_40 = *param_1;
    local_30 = (void *)param_1[2];
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
                    /* try { // try from 0040267c to 00402687 has its CatchHandler @ 004026c0 */
    FUN_00511100(lVar2,&local_40);
    if ((local_40 & 1) != 0) {
      free(local_30);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

