// function: FUN_00318b44
// address: 0x318b44
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00318b44(long param_1)

{
  undefined8 *__ptr;
  long lVar1;
  void *__ptr_00;
  long *plVar2;
  void *pvVar3;
  void *pvVar4;
  
  pvVar3 = *(void **)(param_1 + 0x30);
  if (pvVar3 != (void *)0x0) {
    pvVar4 = *(void **)(param_1 + 0x38);
    __ptr_00 = pvVar3;
    if (pvVar3 != pvVar4) {
      do {
        plVar2 = *(long **)((long)pvVar4 + -8);
        if ((plVar2 != (long *)0x0) &&
           (lVar1 = FUN_0085c9a0(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)) {
          (**(code **)(*plVar2 + 0x10))(plVar2);
          FUN_0081a3bc(plVar2);
        }
        pvVar4 = (void *)((long)pvVar4 + -0x10);
      } while (pvVar4 != pvVar3);
      __ptr_00 = *(void **)(param_1 + 0x30);
    }
    *(void **)(param_1 + 0x38) = pvVar3;
    free(__ptr_00);
  }
  __ptr = *(void **)(param_1 + 0x18);
  while (__ptr != (void *)0x0) {
    pvVar3 = (void *)*__ptr;
    free(__ptr);
    __ptr = pvVar3;
  }
  pvVar3 = *(void **)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = 0;
  if (pvVar3 == (void *)0x0) {
    return;
  }
  free(pvVar3);
  return;
}

