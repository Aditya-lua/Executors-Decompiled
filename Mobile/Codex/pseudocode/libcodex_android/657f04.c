// function: FUN_00657f04
// address: 0x657f04
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00657f04(undefined8 *param_1)

{
  long lVar1;
  void *__ptr;
  long *plVar2;
  undefined8 *puVar3;
  void *pvVar4;
  void *pvVar5;
  
  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    puVar3 = (undefined8 *)*param_1;
    pvVar4 = (void *)*puVar3;
    if (pvVar4 != (void *)0x0) {
      pvVar5 = (void *)puVar3[1];
      __ptr = pvVar4;
      if (pvVar4 != pvVar5) {
        do {
          plVar2 = *(long **)((long)pvVar5 + -0x10);
          if ((plVar2 == (long *)0x0) ||
             (lVar1 = FUN_0085c9a0(0xffffffffffffffff,plVar2 + 1), lVar1 != 0)) {
            plVar2 = *(long **)((long)pvVar5 + -0x20);
          }
          else {
            (**(code **)(*plVar2 + 0x10))(plVar2);
            FUN_0081a3bc(plVar2);
            plVar2 = *(long **)((long)pvVar5 + -0x20);
          }
          if ((plVar2 != (long *)0x0) &&
             (lVar1 = FUN_0085c9a0(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)) {
            (**(code **)(*plVar2 + 0x10))(plVar2);
            FUN_0081a3bc(plVar2);
          }
          pvVar5 = (void *)((long)pvVar5 + -0x28);
        } while (pvVar5 != pvVar4);
        __ptr = *(void **)*param_1;
      }
      puVar3[1] = pvVar4;
      free(__ptr);
      return;
    }
  }
  return;
}

