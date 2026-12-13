// function: FUN_002e3f7c
// address: 0x2e3f7c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002e3f7c(undefined8 *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)param_1[1];
  *param_1 = &DAT_008677e0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))(plVar1);
  }
  free(param_1);
  return;
}

