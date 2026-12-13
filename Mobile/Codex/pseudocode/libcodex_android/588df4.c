// function: FUN_00588df4
// address: 0x588df4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00588df4(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *__ptr;
  void *pvVar2;
  void *pvVar3;
  
  puVar1 = (void *)param_1[7];
  while (puVar1 != (void *)0x0) {
    pvVar2 = (void *)puVar1[4];
    pvVar3 = (void *)*puVar1;
    if (pvVar2 != (void *)0x0) {
      puVar1[5] = pvVar2;
      free(pvVar2);
    }
    free(puVar1);
    puVar1 = pvVar3;
  }
  pvVar2 = (void *)param_1[5];
  param_1[5] = 0;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  puVar1 = (void *)param_1[2];
  while (puVar1 != (void *)0x0) {
    pvVar2 = (void *)*puVar1;
    __ptr = (void *)puVar1[8];
    while (__ptr != (void *)0x0) {
      pvVar3 = (void *)*__ptr;
      free(__ptr);
      __ptr = pvVar3;
    }
    pvVar3 = (void *)puVar1[6];
    puVar1[6] = 0;
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
    }
    free(puVar1);
    puVar1 = pvVar2;
  }
  pvVar2 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  free(pvVar2);
  return;
}

