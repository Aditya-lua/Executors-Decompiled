// function: FUN_005168b0
// address: 0x5168b0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_005168b0(long *param_1,long param_2)

{
  long *plVar1;
  
  plVar1 = (long *)*param_1;
  while( true ) {
    if (plVar1 == (long *)param_1[1]) {
      return 0;
    }
    if (*(long *)(*plVar1 + 0x10) == param_2) break;
    plVar1 = plVar1 + 1;
  }
  return *plVar1;
}

