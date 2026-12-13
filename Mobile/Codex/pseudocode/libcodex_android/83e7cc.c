// function: FUN_0083e7cc
// address: 0x83e7cc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083e7cc(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  ulong local_48 [2];
  void *local_38;
  undefined1 uStack_11;
  
  FUN_0081d854(param_1,param_4,param_5,param_2);
  local_48[0] = 0;
  local_48[1] = 0;
  local_38 = (void *)0x0;
  *param_1 = &PTR_FUN_008730c0;
                    /* try { // try from 0083e81c to 0083e82f has its CatchHandler @ 0083e874 */
  FUN_0083e898(param_1 + 4,&uStack_11,param_3,local_48);
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
                    /* try { // try from 0083e840 to 0083e84b has its CatchHandler @ 0083e864 */
  FUN_0083ec5c(param_1,1);
  return;
}

