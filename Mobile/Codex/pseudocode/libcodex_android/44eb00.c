// function: FUN_0044eb00
// address: 0x44eb00
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0044eb00(long param_1)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  char *__s1;
  undefined1 auStack_78 [24];
  char *local_60;
  int local_58 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*(int *)(param_1 + 0x90) == 0x119) &&
     (__s1 = *(char **)(param_1 + 0xa8), __s1 != (char *)0x0)) {
    iVar3 = strcmp(__s1,"class");
    if (iVar3 == 0) {
      FUN_0043e5e8(local_58,param_1 + 0x70);
      bVar2 = local_58[0] == 0x119;
    }
    else {
      iVar3 = strcmp(__s1,"open");
      if (((iVar3 != 0) || (FUN_0043e5e8(local_58,param_1 + 0x70), local_58[0] != 0x119)) ||
         (FUN_0043e5e8(auStack_78,param_1 + 0x70), local_60 == (char *)0x0)) goto LAB_0044eba4;
      iVar3 = strcmp(local_60,"class");
      bVar2 = iVar3 == 0;
    }
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return;
    }
  }
  else {
LAB_0044eba4:
    bVar2 = false;
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar2);
}

