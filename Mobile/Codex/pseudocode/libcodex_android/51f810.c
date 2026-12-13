// function: FUN_0051f810
// address: 0x51f810
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0051f810(long param_1)

{
  undefined8 *puVar1;
  void *pvVar2;
  byte *pbVar3;
  byte *pbVar4;
  void *pvVar5;
  byte *pbVar6;
  
  puVar1 = *(void **)(param_1 + 0x98);
  while (puVar1 != (void *)0x0) {
    pvVar2 = (void *)puVar1[3];
    pvVar5 = (void *)*puVar1;
    if (pvVar2 != (void *)0x0) {
      puVar1[4] = pvVar2;
      free(pvVar2);
    }
    free(puVar1);
    puVar1 = pvVar5;
  }
  pvVar2 = *(void **)(param_1 + 0x88);
  *(undefined8 *)(param_1 + 0x88) = 0;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  puVar1 = *(void **)(param_1 + 0x70);
  while (puVar1 != (void *)0x0) {
    pvVar2 = (void *)*puVar1;
    free(puVar1);
    puVar1 = pvVar2;
  }
  pvVar2 = *(void **)(param_1 + 0x60);
  *(undefined8 *)(param_1 + 0x60) = 0;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  pbVar4 = *(byte **)(param_1 + 0x40);
  if (pbVar4 != (byte *)0x0) {
    pbVar3 = pbVar4;
    if (pbVar4 != *(byte **)(param_1 + 0x48)) {
      pbVar3 = *(byte **)(param_1 + 0x48);
      do {
        pbVar6 = pbVar3 + -0x18;
        if ((*pbVar6 & 1) != 0) {
          free(*(void **)(pbVar3 + -8));
        }
        pbVar3 = pbVar6;
      } while (pbVar6 != pbVar4);
      pbVar3 = *(byte **)(param_1 + 0x40);
    }
    *(byte **)(param_1 + 0x48) = pbVar4;
    free(pbVar3);
  }
  puVar1 = *(void **)(param_1 + 0x28);
  while (puVar1 != (void *)0x0) {
    pvVar2 = (void *)*puVar1;
    if ((*(byte *)(puVar1 + 2) & 1) != 0) {
      free((void *)puVar1[4]);
    }
    free(puVar1);
    puVar1 = pvVar2;
  }
  pvVar2 = *(void **)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  free(pvVar2);
  return;
}

