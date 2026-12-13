// function: FUN_0026b0c8
// address: 0x26b0c8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0026b0c8(undefined8 *param_1,undefined8 param_2,undefined8 param_3,int *param_4)

{
  long lVar1;
  byte local_68 [16];
  void *local_58;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_008406a0(local_50,param_2,param_4);
  if (*param_4 == 0) {
                    /* try { // try from 0026b114 to 0026b123 has its CatchHandler @ 0026b1e4 */
    FUN_008406a0(local_68,param_3,param_4);
    if (*param_4 == 0) {
                    /* try { // try from 0026b138 to 0026b147 has its CatchHandler @ 0026b19c */
      FUN_00818cd0(param_1,local_50,local_68);
    }
    else {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if ((local_68[0] & 1) != 0) {
      free(local_58);
    }
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if ((local_50[0] & 1) != 0) {
    free(local_40);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

