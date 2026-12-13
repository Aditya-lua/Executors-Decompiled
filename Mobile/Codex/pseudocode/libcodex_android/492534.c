// function: FUN_00492534
// address: 0x492534
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_00492534(long param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  while( true ) {
    if ((param_1 != 0) && (iVar1 == DAT_00880db8)) {
      return param_1;
    }
    if ((iVar1 != DAT_00880d08) && (iVar1 != DAT_00880df8)) break;
    param_1 = *(long *)(param_1 + 0x20);
    iVar1 = *(int *)(param_1 + 8);
  }
  return 0;
}

