// function: FUN_002a9be4
// address: 0x2a9be4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002a9be4(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  FUN_002a9be4(param_1,*param_2);
  FUN_002a9be4(param_1,param_2[1]);
  free(param_2);
  return;
}

