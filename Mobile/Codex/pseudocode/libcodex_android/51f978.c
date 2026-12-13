// function: FUN_0051f978
// address: 0x51f978
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0051f978(long param_1)

{
  void *__ptr;
  void *pvVar1;
  void *pvVar2;
  
  pvVar1 = *(void **)(param_1 + 0x348);
  if (pvVar1 != (void *)0x0) {
    pvVar2 = *(void **)(param_1 + 0x350);
    __ptr = pvVar1;
    if (pvVar1 != pvVar2) {
      do {
        if ((*(byte *)((long)pvVar2 + -0x28) & 1) != 0) {
          free(*(void **)((long)pvVar2 + -0x18));
        }
        pvVar2 = (void *)((long)pvVar2 + -0x30);
      } while (pvVar2 != pvVar1);
      __ptr = *(void **)(param_1 + 0x348);
    }
    *(void **)(param_1 + 0x350) = pvVar1;
    free(__ptr);
  }
  if (*(char *)(param_1 + 0x340) == '\x01') {
    FUN_00526b98(param_1);
    return;
  }
  return;
}

