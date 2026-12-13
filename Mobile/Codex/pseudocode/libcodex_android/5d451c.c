// function: FUN_005d451c
// address: 0x5d451c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005d451c(undefined8 param_1,undefined8 param_2,ulong *param_3)

{
  long lVar1;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uStack_68 = param_3[1];
  local_70 = *param_3;
  local_60 = (void *)param_3[2];
  param_3[1] = 0;
  param_3[2] = 0;
  *param_3 = 0;
                    /* try { // try from 005d455c to 005d4567 has its CatchHandler @ 005d4630 */
  FUN_007e972c(local_50,&local_70);
                    /* try { // try from 005d4568 to 005d4577 has its CatchHandler @ 005d45e8 */
  FUN_005e9400(param_1,param_2,local_50);
  if ((local_50[0] & 1) != 0) {
    free(local_40);
  }
  if ((local_70 & 1) == 0) {
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return;
    }
  }
  else {
    free(local_60);
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

