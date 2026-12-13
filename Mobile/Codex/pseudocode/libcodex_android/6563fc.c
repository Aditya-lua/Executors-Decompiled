// function: FUN_006563fc
// address: 0x6563fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006563fc(undefined8 *param_1)

{
  long lVar1;
  void *__ptr;
  long *plVar2;
  void *pvVar3;
  void *pvVar4;
  
  pvVar3 = (void *)*param_1;
  if (pvVar3 == (void *)0x0) {
    return;
  }
  pvVar4 = (void *)param_1[1];
  __ptr = pvVar3;
  if (pvVar3 != pvVar4) {
    do {
      plVar2 = *(long **)((long)pvVar4 + -0x10);
      if ((plVar2 == (long *)0x0) ||
         (lVar1 = FUN_0085c9a0(0xffffffffffffffff,plVar2 + 1), lVar1 != 0)) {
        plVar2 = *(long **)((long)pvVar4 + -0x20);
      }
      else {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_0081a3bc(plVar2);
        plVar2 = *(long **)((long)pvVar4 + -0x20);
      }
      if ((plVar2 != (long *)0x0) &&
         (lVar1 = FUN_0085c9a0(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_0081a3bc(plVar2);
      }
      pvVar4 = (void *)((long)pvVar4 + -0x28);
    } while (pvVar4 != pvVar3);
    __ptr = (void *)*param_1;
  }
  param_1[1] = pvVar3;
  free(__ptr);
  return;
}

