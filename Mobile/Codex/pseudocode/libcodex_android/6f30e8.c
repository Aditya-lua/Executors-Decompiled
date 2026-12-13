// function: FUN_006f30e8
// address: 0x6f30e8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006f30e8(undefined8 *param_1,long param_2,long param_3)

{
  *(undefined4 *)(param_1 + 4) = 0x3f800000;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  if (param_3 != 0) {
    param_3 = param_3 << 3;
    do {
                    /* try { // try from 006f3118 to 006f3127 has its CatchHandler @ 006f3144 */
      FUN_006f717c(param_1,param_2,param_2);
      param_3 = param_3 + -8;
      param_2 = param_2 + 8;
    } while (param_3 != 0);
  }
  return;
}

