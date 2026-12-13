// function: FUN_0083fa6c
// address: 0x83fa6c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_0083fa6c(long param_1,long param_2,ulong *param_3)

{
  uint uVar1;
  ssize_t sVar2;
  ulong uVar3;
  uint *puVar4;
  size_t __count;
  
  __count = *(size_t *)(param_1 + 0x40);
  do {
    sVar2 = sendfile(*(int *)(param_2 + 8),*(int *)(param_1 + 8),(off_t *)0x0,__count);
    if (sVar2 == -1) {
      puVar4 = (uint *)__errno();
      uVar1 = *puVar4;
      uVar3 = FUN_0081d71c();
      *param_3 = (ulong)uVar1;
      goto LAB_0083fad8;
    }
    __count = __count - sVar2;
  } while (__count != 0);
  *(undefined4 *)param_3 = 0;
  uVar3 = FUN_0081d804();
LAB_0083fad8:
  param_3[1] = uVar3;
  return sVar2 != -1;
}

