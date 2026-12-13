// function: FUN_006bea3c
// address: 0x6bea3c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006bea3c(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  FUN_006bea3c(param_1,*param_2);
  FUN_006bea3c(param_1,param_2[1]);
  free(param_2);
  return;
}

