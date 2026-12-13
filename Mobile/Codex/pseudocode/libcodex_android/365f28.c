// function: FUN_00365f28
// address: 0x365f28
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00365f28(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  long lVar2;
  long *plVar3;
  
  __ptr = (void *)param_1[2];
  while (__ptr != (void *)0x0) {
    plVar3 = (long *)__ptr[4];
    pvVar1 = (void *)*__ptr;
    if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0085c9a0(0xffffffffffffffff,plVar3 + 1), lVar2 == 0)
       ) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_0081a3bc(plVar3);
    }
    free(__ptr);
    __ptr = pvVar1;
  }
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  free(pvVar1);
  return;
}

