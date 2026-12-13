// function: FUN_005bb01c
// address: 0x5bb01c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005bb01c(undefined8 param_1,long param_2,uint param_3)

{
  int iVar1;
  size_t sVar2;
  char *__s;
  
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 8);
    if (iVar1 == DAT_00881058) {
      FUN_005bc458(param_1,param_2 + 0x20,param_3 & 1);
      return;
    }
    if (iVar1 == DAT_00881068) {
      FUN_005b61c0(param_1,&DAT_0014f575,3);
      FUN_005b8b44(param_1,*(undefined8 *)(param_2 + 0x20),0);
      return;
    }
    if (iVar1 == DAT_00881078) {
      __s = *(char **)(param_2 + 0x20);
      if ((__s == (char *)0x0) || (*__s == '\0')) {
        __s = "_";
      }
      sVar2 = strlen(__s);
      FUN_005b61c0(param_1,__s,sVar2);
      FUN_005b61c0(param_1,&DAT_0014f575,3);
      return;
    }
  }
  FUN_005b61c0(param_1,&DAT_0014efe2,3);
  return;
}

