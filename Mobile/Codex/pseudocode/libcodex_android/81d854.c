// function: FUN_0081d854
// address: 0x81d854
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0081d854(undefined8 *param_1,undefined8 param_2,undefined8 param_3,ulong *param_4)

{
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  byte local_48 [16];
  void *local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_30 = param_2;
  uStack_28 = param_3;
  if ((*param_4 & 1) == 0) {
    uStack_58 = param_4[1];
    local_60 = *param_4;
    local_50 = (void *)param_4[2];
  }
  else {
    FUN_0024a7cc(&local_60,param_4[2],param_4[1]);
  }
                    /* try { // try from 0081d898 to 0081d8a7 has its CatchHandler @ 0081d930 */
  FUN_0081d94c(local_48,&local_30,&local_60);
                    /* try { // try from 0081d8a8 to 0081d8b3 has its CatchHandler @ 0081d900 */
  FUN_0081bc84(param_1,local_48);
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  *param_1 = &PTR_thunk_FUN_00841614_00870ec8;
  param_1[3] = uStack_28;
  param_1[2] = local_30;
  return;
}

