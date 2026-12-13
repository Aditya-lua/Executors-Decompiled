// function: FUN_0041b884
// address: 0x41b884
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0041b884(undefined8 param_1,code *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  
  if (DAT_008823a0 == (code *)0x0) {
                    /* try { // try from 0041b8b4 to 0041b8c3 has its CatchHandler @ 0041b8d8 */
    (*param_2)(param_1,param_3);
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0041b8b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_008823a0)();
  return uVar1;
}

