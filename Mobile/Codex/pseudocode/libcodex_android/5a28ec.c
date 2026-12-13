// function: FUN_005a28ec
// address: 0x5a28ec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_005a28ec(long param_1)

{
  int iVar1;
  
  while( true ) {
    if (param_1 == 0) {
      return true;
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
  if (iVar1 == DAT_00880d48) {
    return true;
  }
  if (iVar1 == DAT_00880d58) {
    return true;
  }
  return iVar1 == DAT_00880db8;
}

