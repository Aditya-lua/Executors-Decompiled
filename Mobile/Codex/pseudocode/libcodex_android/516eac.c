// function: FUN_00516eac
// address: 0x516eac
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00516eac(void *param_1,void *param_2,uint param_3)

{
  long lVar1;
  size_t __len;
  ulong __n;
  void *__addr;
  void *__addr_00;
  
  lVar1 = sysconf(0x27);
  __n = (ulong)param_3;
  __len = (size_t)(int)lVar1;
  __addr_00 = (void *)(-__len & (ulong)param_1);
  __addr = (void *)(__n + (long)param_1 & -__len);
  mprotect(__addr_00,__len,7);
  if (__addr_00 == __addr) {
    memcpy(param_1,param_2,__n);
    __addr = __addr_00;
  }
  else {
    mprotect(__addr,__len,7);
    memcpy(param_1,param_2,__n);
    mprotect(__addr_00,__len,5);
  }
  mprotect(__addr,__len,5);
  FUN_00516f7c(param_1,__n + (long)param_1);
  return 0;
}

