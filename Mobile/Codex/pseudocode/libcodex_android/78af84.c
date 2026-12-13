// function: FUN_0078af84
// address: 0x78af84
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0078af84(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  FUN_0078af84(param_1,*param_2);
  FUN_0078af84(param_1,param_2[1]);
  free(param_2);
  return;
}

