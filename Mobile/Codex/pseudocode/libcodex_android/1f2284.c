// function: FUN_001f2284
// address: 0x1f2284
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_001f2284(undefined8 *param_1,char *param_2)

{
  size_t sVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  sVar1 = strlen(param_2);
                    /* try { // try from 001f22a8 to 001f22b7 has its CatchHandler @ 001f22c4 */
  FUN_001f3814(param_1,param_2,param_2 + sVar1);
  return;
}

