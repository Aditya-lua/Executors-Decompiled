// function: FUN_0081dcb4
// address: 0x81dcb4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_0081dcb4(long *param_1,undefined8 param_2,int *param_3)

{
  int iVar1;
  long extraout_x1;
  
  iVar1 = (**(code **)(*param_1 + 0x18))();
  return *(long *)(param_3 + 2) == extraout_x1 && *param_3 == iVar1;
}

