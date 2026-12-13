// function: FUN_006ba2d8
// address: 0x6ba2d8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006ba2d8(long param_1)

{
  undefined8 *puVar1;
  void *pvVar2;
  
  puVar1 = *(void **)(param_1 + 0x68);
  while (puVar1 != (void *)0x0) {
    pvVar2 = (void *)*puVar1;
    free(puVar1);
    puVar1 = pvVar2;
  }
  pvVar2 = *(void **)(param_1 + 0x58);
  *(undefined8 *)(param_1 + 0x58) = 0;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  puVar1 = *(void **)(param_1 + 0x40);
  while (puVar1 != (void *)0x0) {
    pvVar2 = (void *)*puVar1;
    free(puVar1);
    puVar1 = pvVar2;
  }
  pvVar2 = *(void **)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = 0;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  puVar1 = *(void **)(param_1 + 0x18);
  while (puVar1 != (void *)0x0) {
    pvVar2 = (void *)*puVar1;
    free(puVar1);
    puVar1 = pvVar2;
  }
  pvVar2 = *(void **)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = 0;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  free(pvVar2);
  return;
}

