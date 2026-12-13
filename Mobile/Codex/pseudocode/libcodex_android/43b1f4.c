// function: FUN_0043b1f4
// address: 0x43b1f4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_0043b1f4(long param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if ((iVar1 == DAT_00880d18 || iVar1 == DAT_00880d28) || iVar1 == DAT_00880d38) {
    return true;
  }
  return iVar1 == DAT_00880d48;
}

