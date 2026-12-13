// function: FUN_0083e984
// address: 0x83e984
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083e984(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined1 uStack_31;
  
  FUN_0081d854(param_1,param_5,param_6,param_2);
  *param_1 = &PTR_FUN_008730c0;
                    /* try { // try from 0083e9cc to 0083e9df has its CatchHandler @ 0083ea14 */
  FUN_0083ea28(param_1 + 4,&uStack_31,param_3,param_4);
                    /* try { // try from 0083e9e0 to 0083e9eb has its CatchHandler @ 0083ea04 */
  FUN_0083ec5c(param_1,2);
  return;
}

