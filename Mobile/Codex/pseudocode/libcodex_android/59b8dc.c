// function: FUN_0059b8dc
// address: 0x59b8dc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_0059b8dc(long param_1)

{
  int iVar1;
  
  while( true ) {
    if (param_1 == 0) {
      return false;
    }
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 != DAT_00880d08) break;
    param_1 = *(long *)(param_1 + 0x20);
  }
  if (iVar1 == DAT_00880d18) {
    return true;
  }
  if (iVar1 == DAT_00880d28) {
    return true;
  }
  if (iVar1 == DAT_00880d38) {
    return true;
  }
  return iVar1 == DAT_00880d48;
}

