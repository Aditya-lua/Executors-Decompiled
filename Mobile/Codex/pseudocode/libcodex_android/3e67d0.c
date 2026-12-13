// function: FUN_003e67d0
// address: 0x3e67d0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003e67d0(long param_1)

{
  byte bVar1;
  void *__ptr;
  long lVar2;
  long *plVar3;
  void *pvVar4;
  void *pvVar5;
  
  if ((*(byte *)(param_1 + 0x58) & 1) != 0) {
    free(*(void **)(param_1 + 0x68));
  }
  pvVar4 = *(void **)(param_1 + 0x40);
  if (pvVar4 != (void *)0x0) {
    pvVar5 = *(void **)(param_1 + 0x48);
    __ptr = pvVar4;
    if (pvVar4 != pvVar5) {
      do {
        if ((*(byte *)((long)pvVar5 + -0x18) & 1) == 0) {
          bVar1 = *(byte *)((long)pvVar5 + -0x30);
        }
        else {
          free(*(void **)((long)pvVar5 + -8));
          bVar1 = *(byte *)((long)pvVar5 + -0x30);
        }
        if ((bVar1 & 1) != 0) {
          free(*(void **)((long)pvVar5 + -0x20));
        }
        pvVar5 = (void *)((long)pvVar5 + -0x30);
      } while (pvVar5 != pvVar4);
      __ptr = *(void **)(param_1 + 0x40);
    }
    *(void **)(param_1 + 0x48) = pvVar4;
    free(__ptr);
  }
  if ((*(byte *)(param_1 + 0x28) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x10);
  }
  else {
    free(*(void **)(param_1 + 0x38));
    bVar1 = *(byte *)(param_1 + 0x10);
  }
  if ((bVar1 & 1) == 0) {
    plVar3 = *(long **)(param_1 + 8);
  }
  else {
    free(*(void **)(param_1 + 0x20));
    plVar3 = *(long **)(param_1 + 8);
  }
  if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0085c9a0(0xffffffffffffffff,plVar3 + 1), lVar2 != 0))
  {
    return;
  }
  (**(code **)(*plVar3 + 0x10))(plVar3);
  FUN_0081a3bc(plVar3);
  return;
}

