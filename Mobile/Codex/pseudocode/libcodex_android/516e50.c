// function: FUN_00516e50
// address: 0x516e50
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void * FUN_00516e50(size_t param_1,int param_2)

{
  void *pvVar1;
  void *pvVar2;
  
  pvVar2 = mmap((void *)0x0,param_1,*(int *)(&DAT_00173f70 + (long)param_2 * 4),0x22,-1,0);
  pvVar1 = (void *)0x0;
  if (pvVar2 != (void *)0xffffffffffffffff) {
    pvVar1 = pvVar2;
  }
  return pvVar1;
}

