// function: FUN_0083e4d0
// address: 0x83e4d0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083e4d0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulong local_60 [2];
  void *local_50;
  ulong local_48 [2];
  void *local_38;
  undefined1 uStack_11;
  
  FUN_0081d854(param_1,param_3,param_4,param_2);
  local_48[0] = 0;
  local_48[1] = 0;
  local_38 = (void *)0x0;
  local_60[0] = 0;
  local_60[1] = 0;
  *param_1 = &PTR_FUN_008730c0;
  local_50 = (void *)0x0;
                    /* try { // try from 0083e524 to 0083e537 has its CatchHandler @ 0083e58c */
  FUN_0083e61c(param_1 + 4,&uStack_11,local_48,local_60);
  if ((local_60[0] & 1) != 0) {
    free(local_50);
  }
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
                    /* try { // try from 0083e558 to 0083e563 has its CatchHandler @ 0083e57c */
  FUN_0083ec5c(param_1,0);
  return;
}

