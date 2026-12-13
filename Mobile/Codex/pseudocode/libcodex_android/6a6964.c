// function: FUN_006a6964
// address: 0x6a6964
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_006a6964(long *param_1,long *param_2)

{
  if (param_1 != param_2) {
    FUN_006a73f8(param_1,*param_2,param_2[1],(param_2[1] - *param_2 >> 3) * 0x34f72c234f72c235);
  }
  param_1[3] = param_2[3];
  return param_1;
}

