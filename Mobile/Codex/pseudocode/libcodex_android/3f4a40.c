// function: FUN_003f4a40
// address: 0x3f4a40
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003f4a40(undefined8 *param_1)

{
  undefined8 *puVar1;
  void *pvVar2;
  
  puVar1 = (void *)param_1[7];
  while (puVar1 != (void *)0x0) {
    pvVar2 = (void *)*puVar1;
    FUN_003f5190(puVar1 + 2);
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
    if ((*(byte *)(puVar1 + 2) & 1) != 0) {
      free((void *)puVar1[4]);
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

