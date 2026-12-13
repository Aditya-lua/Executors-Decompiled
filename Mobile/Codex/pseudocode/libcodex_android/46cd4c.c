// function: FUN_0046cd4c
// address: 0x46cd4c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_0046cd4c(undefined8 *param_1,char *param_2,char *param_3)

{
  int iVar1;
  
  if ((((char *)*param_1 == (char *)0x0) || (iVar1 = strcmp((char *)*param_1,param_2), iVar1 != 0))
     || ((char *)param_1[1] == (char *)0x0)) {
    return false;
  }
  iVar1 = strcmp((char *)param_1[1],param_3);
  return iVar1 == 0;
}

