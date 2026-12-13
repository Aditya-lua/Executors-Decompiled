// function: FUN_00837ec0
// address: 0x837ec0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00837ec0(undefined8 *param_1,long param_2,undefined1 param_3,long param_4)

{
  param_1[1] = param_4 + -1;
  param_1[2] = param_2;
  *(undefined1 *)(param_1 + 3) = param_3;
  *param_1 = &PTR_FUN_00871508;
  if (param_2 == 0) {
    param_1[2] = &DAT_00194640;
    return;
  }
  return;
}

