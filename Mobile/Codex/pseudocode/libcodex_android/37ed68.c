// function: FUN_0037ed68
// address: 0x37ed68
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0037ed68(undefined8 *param_1)

{
  long lVar1;
  void *__ptr;
  long *plVar2;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr == (void *)0x0) {
    return;
  }
  if (((*(char *)(param_1 + 2) == '\x01') &&
      (plVar2 = *(long **)((long)__ptr + 0x20), plVar2 != (long *)0x0)) &&
     (lVar1 = FUN_0085c9a0(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_0081a3bc(plVar2);
    free(__ptr);
    return;
  }
  free(__ptr);
  return;
}

