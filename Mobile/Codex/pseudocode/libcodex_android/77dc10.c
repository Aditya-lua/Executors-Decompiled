// function: FUN_0077dc10
// address: 0x77dc10
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0077dc10(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  FUN_0077dc10(param_1,*param_2);
  FUN_0077dc10(param_1,param_2[1]);
  free(param_2);
  return;
}

