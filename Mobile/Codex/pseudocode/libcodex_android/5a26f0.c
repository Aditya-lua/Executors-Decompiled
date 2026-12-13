// function: FUN_005a26f0
// address: 0x5a26f0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_005a26f0(undefined8 param_1,char *param_2,undefined8 param_3)

{
  char *__s;
  size_t sVar1;
  long lVar2;
  size_t __n;
  undefined8 uVar3;
  void *local_58;
  size_t sStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  __s = "_";
  if (param_2 != (char *)0x0) {
    __s = param_2;
  }
  __n = strlen(__s);
  sVar1 = __n;
  if (__n < 2) {
    sVar1 = 1;
  }
  local_58 = (void *)FUN_0043849c(param_1,sVar1);
  if (__n != 0) {
    memcpy(local_58,__s,__n);
  }
  sStack_50 = __n;
  uVar3 = FUN_0043849c(param_1,0x38);
  FUN_00438850(uVar3,param_3,&local_58,3);
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}

