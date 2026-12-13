// function: FUN_00530784
// address: 0x530784
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00530784(long param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar2 = *(void **)(param_1 + 0x390);
  if (pvVar2 != (void *)0x0) {
    pvVar3 = *(void **)(param_1 + 0x398);
    pvVar1 = pvVar2;
    if (pvVar2 != pvVar3) {
      do {
        if ((*(byte *)((long)pvVar3 + -0x28) & 1) != 0) {
          free(*(void **)((long)pvVar3 + -0x18));
        }
        pvVar3 = (void *)((long)pvVar3 + -0x30);
      } while (pvVar3 != pvVar2);
      pvVar1 = *(void **)(param_1 + 0x390);
    }
    *(void **)(param_1 + 0x398) = pvVar2;
    free(pvVar1);
  }
  pvVar2 = *(void **)(param_1 + 0x378);
  if (pvVar2 != (void *)0x0) {
    pvVar3 = *(void **)(param_1 + 0x380);
    pvVar1 = pvVar2;
    if (pvVar2 != pvVar3) {
      do {
        pvVar1 = *(void **)((long)pvVar3 + -0x18);
        if (pvVar1 != (void *)0x0) {
          *(void **)((long)pvVar3 + -0x10) = pvVar1;
          free(pvVar1);
        }
        pvVar3 = (void *)((long)pvVar3 + -0x38);
      } while (pvVar3 != pvVar2);
      pvVar1 = *(void **)(param_1 + 0x378);
    }
    *(void **)(param_1 + 0x380) = pvVar2;
    free(pvVar1);
  }
  FUN_00526b98(param_1 + 0x38);
  return;
}

