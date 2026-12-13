// function: FUN_005b68e4
// address: 0x5b68e4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005b68e4(undefined8 param_1,undefined8 *param_2,ulong param_3)

{
  size_t sVar1;
  char *__s;
  
  if (param_2 == (undefined8 *)0x0) {
    FUN_005b61c0(param_1,&DAT_00152959,1);
    return;
  }
  __s = (char *)*param_2;
  if ((__s == (char *)0x0) || (*__s == '\0')) {
    __s = "_";
  }
  sVar1 = strlen(__s);
  FUN_005b61c0(param_1,__s,sVar1);
  if (((param_3 & 1) == 0) || (param_2[7] == 0)) {
    return;
  }
  FUN_005b61c0(param_1,&DAT_001581b9,2);
  FUN_005b8b44(param_1,param_2[7],0);
  return;
}

