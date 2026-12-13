// function: FUN_00719cc0
// address: 0x719cc0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00719cc0(undefined8 *param_1,long param_2,long param_3)

{
  *(undefined4 *)(param_1 + 4) = 0x3f800000;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  if (param_2 != param_3) {
    do {
                    /* try { // try from 00719cf4 to 00719d03 has its CatchHandler @ 00719d20 */
      FUN_0033ef58(param_1,param_2,param_2);
      param_2 = param_2 + 0x18;
    } while (param_2 != param_3);
  }
  return;
}

