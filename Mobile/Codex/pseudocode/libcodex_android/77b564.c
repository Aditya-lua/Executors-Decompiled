// function: FUN_0077b564
// address: 0x77b564
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0077b564(undefined8 *param_1)

{
  long lVar1;
  void *pvVar2;
  long *plVar3;
  void *pvVar4;
  void *pvVar5;
  
  pvVar4 = (void *)*param_1;
  if (pvVar4 == (void *)0x0) {
    return;
  }
  pvVar5 = (void *)param_1[1];
  pvVar2 = pvVar4;
  if (pvVar4 != pvVar5) {
    do {
      plVar3 = *(long **)((long)pvVar5 + -8);
      if ((plVar3 == (long *)0x0) ||
         (lVar1 = FUN_0085c9a0(0xffffffffffffffff,plVar3 + 1), lVar1 != 0)) {
        pvVar2 = *(void **)((long)pvVar5 + -0x30);
      }
      else {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_0081a3bc(plVar3);
        pvVar2 = *(void **)((long)pvVar5 + -0x30);
      }
      if (pvVar2 != (void *)0x0) {
        *(void **)((long)pvVar5 + -0x28) = pvVar2;
        free(pvVar2);
      }
      pvVar2 = *(void **)((long)pvVar5 + -0x48);
      if (pvVar2 != (void *)0x0) {
        *(void **)((long)pvVar5 + -0x40) = pvVar2;
        free(pvVar2);
      }
      pvVar5 = (void *)((long)pvVar5 + -0x50);
    } while (pvVar5 != pvVar4);
    pvVar2 = (void *)*param_1;
  }
  param_1[1] = pvVar4;
  free(pvVar2);
  return;
}

