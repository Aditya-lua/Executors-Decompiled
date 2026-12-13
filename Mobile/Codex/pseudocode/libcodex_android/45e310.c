// function: FUN_0045e310
// address: 0x45e310
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0045e310(long param_1)

{
  void *pvVar1;
  undefined8 *__ptr;
  undefined8 *puVar2;
  undefined8 *puVar3;
  void *pvVar4;
  
  if (*(void **)(param_1 + 0x58) != (void *)0x0) {
    free(*(void **)(param_1 + 0x58));
    *(undefined8 *)(param_1 + 0x58) = 0;
    free(*(void **)(param_1 + 0x70));
    *(undefined8 *)(param_1 + 0x60) = 0;
    *(undefined8 *)(param_1 + 0x68) = 0;
    *(undefined8 *)(param_1 + 0x70) = 0;
    free((void *)0x0);
    *(undefined8 *)(param_1 + 0x78) = 0;
    *(undefined1 *)(param_1 + 0x88) = 0x40;
  }
  free(*(void **)(param_1 + 0x70));
  pvVar1 = *(void **)(param_1 + 0x40);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x48) = pvVar1;
    free(pvVar1);
  }
  puVar3 = *(undefined8 **)(param_1 + 0x28);
  if (puVar3 != (undefined8 *)0x0) {
    puVar2 = *(undefined8 **)(param_1 + 0x30);
    __ptr = puVar3;
    if (puVar2 != puVar3) {
      do {
        puVar2 = puVar2 + -6;
        (**(code **)*puVar2)(puVar2);
      } while (puVar2 != puVar3);
      __ptr = *(undefined8 **)(param_1 + 0x28);
    }
    *(undefined8 **)(param_1 + 0x30) = puVar3;
    free(__ptr);
  }
  pvVar1 = *(void **)(param_1 + 0x10);
  if (pvVar1 == (void *)0x0) {
    return;
  }
  pvVar4 = *(void **)(param_1 + 0x18);
  if (pvVar4 == pvVar1) {
    *(void **)(param_1 + 0x18) = pvVar1;
    free(pvVar1);
    return;
  }
  do {
    if ((*(byte *)((long)pvVar4 + -0x18) & 1) != 0) {
      free(*(void **)((long)pvVar4 + -8));
    }
    pvVar4 = (void *)((long)pvVar4 + -0x30);
  } while (pvVar4 != pvVar1);
  *(void **)(param_1 + 0x18) = pvVar1;
  free(*(void **)(param_1 + 0x10));
  return;
}

