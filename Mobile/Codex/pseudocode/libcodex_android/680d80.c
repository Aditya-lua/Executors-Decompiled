// function: FUN_00680d80
// address: 0x680d80
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00680d80(undefined8 *param_1)

{
  undefined8 *puVar1;
  void *pvVar2;
  
  puVar1 = (void *)param_1[0xc];
  while (puVar1 != (void *)0x0) {
    pvVar2 = (void *)*puVar1;
    free(puVar1);
    puVar1 = pvVar2;
  }
  pvVar2 = (void *)param_1[10];
  param_1[10] = 0;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  puVar1 = (void *)param_1[7];
  while (puVar1 != (void *)0x0) {
    pvVar2 = (void *)*puVar1;
    free(puVar1);
    puVar1 = pvVar2;
  }
  pvVar2 = (void *)param_1[5];
  param_1[5] = 0;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  puVar1 = (void *)param_1[2];
  while (puVar1 != (void *)0x0) {
    pvVar2 = (void *)*puVar1;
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

