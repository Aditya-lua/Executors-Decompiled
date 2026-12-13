// function: FUN_003dd500
// address: 0x3dd500
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_003dd500(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  
  cVar1 = (**(code **)(*(long *)*param_1 + 0x720))();
  if (cVar1 != '\0') {
    (**(code **)(*(long *)*param_1 + 0x88))();
    FUN_0024480c(param_2,param_3);
  }
  return cVar1 != '\0';
}

