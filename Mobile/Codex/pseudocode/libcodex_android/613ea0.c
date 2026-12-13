// function: FUN_00613ea0
// address: 0x613ea0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00613ea0(undefined8 *param_1,long param_2,long param_3)

{
  *(undefined4 *)(param_1 + 4) = 0x3f800000;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  if (param_3 != 0) {
    param_3 = param_3 << 5;
    do {
                    /* try { // try from 00613ed0 to 00613edf has its CatchHandler @ 00613efc */
      FUN_0065715c(param_1,param_2,param_2);
      param_3 = param_3 + -0x20;
      param_2 = param_2 + 0x20;
    } while (param_3 != 0);
  }
  return;
}

