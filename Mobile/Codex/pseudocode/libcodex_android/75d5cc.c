// function: FUN_0075d5cc
// address: 0x75d5cc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0075d5cc(undefined8 *param_1,ulong param_2)

{
  void *__dest;
  long lVar1;
  void *__src;
  
  __src = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)__src) * -0x5555555555555555) < param_2) {
    lVar1 = param_1[1];
    __dest = (void *)FUN_00860984(param_2 * 3);
    memcpy(__dest,__src,lVar1 - (long)__src);
    *param_1 = __dest;
    param_1[1] = (long)__dest + (lVar1 - (long)__src);
    param_1[2] = (void *)((long)__dest + param_2 * 3);
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  return;
}

