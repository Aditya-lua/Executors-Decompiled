// function: FUN_0077cc44
// address: 0x77cc44
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_0077cc44(int *param_1)

{
  size_t __n;
  void *__s;
  byte bVar1;
  void *pvVar2;
  
  if (*param_1 == 9) {
    return true;
  }
  if (*param_1 == 6) {
    bVar1 = *(byte *)(param_1 + 2);
    __n = (ulong)(bVar1 >> 1);
    if ((bVar1 & 1) != 0) {
      __n = *(size_t *)(param_1 + 4);
    }
    if (__n != 0) {
      __s = (void *)((long)param_1 + 9);
      if ((bVar1 & 1) != 0) {
        __s = *(void **)(param_1 + 6);
      }
      pvVar2 = memchr(__s,0x2e,__n);
      return pvVar2 != (void *)0x0 && (long)pvVar2 - (long)__s != -1;
    }
  }
  return false;
}

