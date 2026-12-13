// function: FUN_00615184
// address: 0x615184
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00615184(undefined8 *param_1,long param_2,long param_3)

{
  *(undefined4 *)(param_1 + 4) = 0x3f800000;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  if (param_3 != 0) {
    param_3 = param_3 * 0x18;
    do {
                    /* try { // try from 006151b8 to 006151c7 has its CatchHandler @ 006151e4 */
      FUN_0033ef58(param_1,param_2,param_2);
      param_3 = param_3 + -0x18;
      param_2 = param_2 + 0x18;
    } while (param_3 != 0);
  }
  return;
}

