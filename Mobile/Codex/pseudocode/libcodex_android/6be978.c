// function: FUN_006be978
// address: 0x6be978
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006be978(long param_1,void *param_2)

{
  void *pvVar1;
  void *__ptr;
  void *pvVar2;
  
  if (*(char *)(param_1 + 8) == '\x01') {
    pvVar1 = *(void **)((long)param_2 + 0x130);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)param_2 + 0x138) = pvVar1;
      free(pvVar1);
    }
    pvVar1 = *(void **)((long)param_2 + 0x100);
    if (pvVar1 != (void *)0x0) {
      pvVar2 = *(void **)((long)param_2 + 0x108);
      __ptr = pvVar1;
      if (pvVar1 != pvVar2) {
        do {
          pvVar2 = (void *)((long)pvVar2 + -0xe8);
          FUN_00526810(pvVar2);
        } while (pvVar2 != pvVar1);
        __ptr = *(void **)((long)param_2 + 0x100);
      }
      *(void **)((long)param_2 + 0x108) = pvVar1;
      free(__ptr);
    }
    FUN_00526810((long)param_2 + 0x18);
    free(param_2);
    return;
  }
  if (param_2 == (void *)0x0) {
    return;
  }
  free(param_2);
  return;
}

