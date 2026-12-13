// function: FUN_0069bf34
// address: 0x69bf34
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0069bf34(undefined8 *param_1)

{
  byte bVar1;
  undefined8 *puVar2;
  void *pvVar3;
  long lVar4;
  void *__ptr;
  long *plVar5;
  void *pvVar6;
  
  pvVar3 = (void *)param_1[0x2a];
  if (pvVar3 != (void *)0x0) {
    param_1[0x2b] = pvVar3;
    free(pvVar3);
  }
  if ((*(char *)(param_1 + 0x29) == '\x01') && ((*(byte *)(param_1 + 0x26) & 1) != 0)) {
    free((void *)param_1[0x28]);
  }
  if (*(char *)(param_1 + 0x24) == '\x01') {
    plVar5 = (long *)param_1[0x23];
    if ((plVar5 != (long *)0x0) && (lVar4 = FUN_0085c9a0(0xffffffffffffffff,plVar5 + 1), lVar4 == 0)
       ) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_0081a3bc(plVar5);
    }
    if ((*(byte *)(param_1 + 0x1f) & 1) != 0) {
      free((void *)param_1[0x21]);
    }
  }
  plVar5 = (long *)param_1[0x1d];
  if ((plVar5 != (long *)0x0) && (lVar4 = FUN_0085c9a0(0xffffffffffffffff,plVar5 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_0081a3bc(plVar5);
  }
  puVar2 = (void *)param_1[0x19];
  while (puVar2 != (void *)0x0) {
    pvVar3 = (void *)*puVar2;
    free(puVar2);
    puVar2 = pvVar3;
  }
  pvVar3 = (void *)param_1[0x17];
  param_1[0x17] = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  puVar2 = (void *)param_1[0x14];
  while (puVar2 != (void *)0x0) {
    pvVar3 = (void *)*puVar2;
    free(puVar2);
    puVar2 = pvVar3;
  }
  pvVar3 = (void *)param_1[0x12];
  param_1[0x12] = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  puVar2 = (void *)param_1[0xf];
  while (puVar2 != (void *)0x0) {
    pvVar3 = (void *)*puVar2;
    free(puVar2);
    puVar2 = pvVar3;
  }
  pvVar3 = (void *)param_1[0xd];
  param_1[0xd] = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  puVar2 = (void *)param_1[10];
  while (puVar2 != (void *)0x0) {
    pvVar3 = (void *)*puVar2;
    free(puVar2);
    puVar2 = pvVar3;
  }
  pvVar3 = (void *)param_1[8];
  param_1[8] = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  puVar2 = (void *)param_1[5];
  while (puVar2 != (void *)0x0) {
    pvVar3 = (void *)*puVar2;
    if ((*(byte *)(puVar2 + 3) & 1) != 0) {
      free((void *)puVar2[5]);
    }
    free(puVar2);
    puVar2 = pvVar3;
  }
  pvVar3 = (void *)param_1[3];
  param_1[3] = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  pvVar3 = (void *)*param_1;
  if (pvVar3 == (void *)0x0) {
    return;
  }
  pvVar6 = (void *)param_1[1];
  __ptr = pvVar3;
  if (pvVar3 != pvVar6) {
    do {
      if ((*(byte *)((long)pvVar6 + -0x20) & 1) == 0) {
        bVar1 = *(byte *)((long)pvVar6 + -0x48);
      }
      else {
        free(*(void **)((long)pvVar6 + -0x10));
        bVar1 = *(byte *)((long)pvVar6 + -0x48);
      }
      if ((bVar1 & 1) != 0) {
        free(*(void **)((long)pvVar6 + -0x38));
      }
      pvVar6 = (void *)((long)pvVar6 + -0x48);
    } while (pvVar6 != pvVar3);
    __ptr = (void *)*param_1;
  }
  param_1[1] = pvVar3;
  free(__ptr);
  return;
}

