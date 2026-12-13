// function: FUN_00516e88
// address: 0x516e88
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_00516e88(void *param_1,size_t param_2,int param_3)

{
  int iVar1;
  
  iVar1 = mprotect(param_1,param_2,*(int *)(&DAT_00173f70 + (long)param_3 * 4));
  return iVar1 == 0;
}

