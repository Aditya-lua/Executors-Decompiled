// function: FUN_005265a4
// address: 0x5265a4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005265a4(undefined8 *param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  void *pvVar3;
  long lVar4;
  
  plVar2 = (long *)param_1[0x10];
  if (plVar2 == param_1 + 0xc) {
    lVar4 = 0x20;
  }
  else {
    if (plVar2 == (long *)0x0) goto LAB_005265e4;
    lVar4 = 0x28;
  }
  (**(code **)(*plVar2 + lVar4))();
LAB_005265e4:
  puVar1 = (void *)param_1[7];
  while (puVar1 != (void *)0x0) {
    pvVar3 = (void *)*puVar1;
    if ((*(byte *)(puVar1 + 2) & 1) != 0) {
      free((void *)puVar1[4]);
    }
    free(puVar1);
    puVar1 = pvVar3;
  }
  pvVar3 = (void *)param_1[5];
  param_1[5] = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  puVar1 = (void *)param_1[2];
  while (puVar1 != (void *)0x0) {
    pvVar3 = (void *)*puVar1;
    if ((*(byte *)(puVar1 + 2) & 1) != 0) {
      free((void *)puVar1[4]);
    }
    free(puVar1);
    puVar1 = pvVar3;
  }
  pvVar3 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar3 == (void *)0x0) {
    return;
  }
  free(pvVar3);
  return;
}

