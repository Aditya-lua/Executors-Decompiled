// function: FUN_003d455c
// address: 0x3d455c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003d455c(long param_1)

{
  byte bVar1;
  void *__ptr;
  void *pvVar2;
  void *pvVar3;
  
  if ((*(byte *)(param_1 + 0x50) & 1) != 0) {
    free(*(void **)(param_1 + 0x60));
  }
  pvVar2 = *(void **)(param_1 + 0x38);
  if (pvVar2 != (void *)0x0) {
    pvVar3 = *(void **)(param_1 + 0x40);
    __ptr = pvVar2;
    if (pvVar2 != pvVar3) {
      do {
        if ((*(byte *)((long)pvVar3 + -0x18) & 1) == 0) {
          bVar1 = *(byte *)((long)pvVar3 + -0x30);
        }
        else {
          free(*(void **)((long)pvVar3 + -8));
          bVar1 = *(byte *)((long)pvVar3 + -0x30);
        }
        if ((bVar1 & 1) != 0) {
          free(*(void **)((long)pvVar3 + -0x20));
        }
        pvVar3 = (void *)((long)pvVar3 + -0x30);
      } while (pvVar3 != pvVar2);
      __ptr = *(void **)(param_1 + 0x38);
    }
    *(void **)(param_1 + 0x40) = pvVar2;
    free(__ptr);
  }
  if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
    free(*(void **)(param_1 + 0x30));
  }
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x18));
  return;
}

