// function: FUN_00793b70
// address: 0x793b70
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_00793b70(long param_1)

{
  byte bVar1;
  undefined8 *puVar2;
  void *pvVar3;
  void *pvVar4;
  undefined8 *puVar5;
  void *pvVar6;
  undefined8 *puVar7;
  
  pvVar4 = *(void **)(param_1 + 400);
  if (pvVar4 != (void *)0x0) {
    pvVar6 = *(void **)(param_1 + 0x198);
    pvVar3 = pvVar4;
    if (pvVar4 != pvVar6) {
      do {
        if ((*(byte *)((long)pvVar6 + -0x18) & 1) != 0) {
          free(*(void **)((long)pvVar6 + -8));
        }
        pvVar6 = (void *)((long)pvVar6 + -0x20);
      } while (pvVar6 != pvVar4);
      pvVar3 = *(void **)(param_1 + 400);
    }
    *(void **)(param_1 + 0x198) = pvVar4;
    free(pvVar3);
  }
  if ((*(byte *)(param_1 + 0x168) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x148);
  }
  else {
    free(*(void **)(param_1 + 0x178));
    bVar1 = *(byte *)(param_1 + 0x148);
  }
  if ((bVar1 & 1) == 0) {
    pvVar4 = *(void **)(param_1 + 0x130);
  }
  else {
    free(*(void **)(param_1 + 0x158));
    pvVar4 = *(void **)(param_1 + 0x130);
  }
  if (pvVar4 == (void *)0x0) {
    pvVar4 = *(void **)(param_1 + 0x118);
  }
  else {
    pvVar6 = *(void **)(param_1 + 0x138);
    pvVar3 = pvVar4;
    if (pvVar4 != pvVar6) {
      do {
        if ((*(byte *)((long)pvVar6 + -0x30) & 1) == 0) {
          bVar1 = *(byte *)((long)pvVar6 + -0x48);
        }
        else {
          free(*(void **)((long)pvVar6 + -0x20));
          bVar1 = *(byte *)((long)pvVar6 + -0x48);
        }
        if ((bVar1 & 1) != 0) {
          free(*(void **)((long)pvVar6 + -0x38));
        }
        pvVar6 = (void *)((long)pvVar6 + -0x50);
      } while (pvVar6 != pvVar4);
      pvVar3 = *(void **)(param_1 + 0x130);
    }
    *(void **)(param_1 + 0x138) = pvVar4;
    free(pvVar3);
    pvVar4 = *(void **)(param_1 + 0x118);
  }
  if (pvVar4 != (void *)0x0) {
    free(pvVar4);
  }
  pvVar4 = *(void **)(param_1 + 0x100);
  if (pvVar4 != (void *)0x0) {
    *(void **)(param_1 + 0x108) = pvVar4;
    free(pvVar4);
  }
  if (*(void **)(param_1 + 0xe8) != (void *)0x0) {
    free(*(void **)(param_1 + 0xe8));
  }
  puVar5 = *(undefined8 **)(param_1 + 0xd0);
  if (puVar5 != (undefined8 *)0x0) {
    puVar2 = puVar5;
    if (puVar5 != *(undefined8 **)(param_1 + 0xd8)) {
      puVar2 = *(undefined8 **)(param_1 + 0xd8);
      do {
        puVar7 = puVar2 + -3;
        pvVar4 = (void *)*puVar7;
        if (pvVar4 != (void *)0x0) {
          puVar2[-2] = pvVar4;
          free(pvVar4);
        }
        puVar2 = puVar7;
      } while (puVar7 != puVar5);
      puVar2 = *(undefined8 **)(param_1 + 0xd0);
    }
    *(undefined8 **)(param_1 + 0xd8) = puVar5;
    free(puVar2);
  }
  pvVar4 = *(void **)(param_1 + 0xb8);
  if (pvVar4 != (void *)0x0) {
    *(void **)(param_1 + 0xc0) = pvVar4;
    free(pvVar4);
  }
  if (*(void **)(param_1 + 0xa0) != (void *)0x0) {
    free(*(void **)(param_1 + 0xa0));
  }
  puVar5 = *(undefined8 **)(param_1 + 0x80);
  if (puVar5 != (undefined8 *)0x0) {
    puVar2 = puVar5;
    if (puVar5 != *(undefined8 **)(param_1 + 0x88)) {
      puVar2 = *(undefined8 **)(param_1 + 0x88);
      do {
        puVar7 = puVar2 + -3;
        pvVar4 = (void *)*puVar7;
        if (pvVar4 != (void *)0x0) {
          puVar2[-2] = pvVar4;
          free(pvVar4);
        }
        puVar2 = puVar7;
      } while (puVar7 != puVar5);
      puVar2 = *(undefined8 **)(param_1 + 0x80);
    }
    *(undefined8 **)(param_1 + 0x88) = puVar5;
    free(puVar2);
  }
  pvVar4 = *(void **)(param_1 + 0x68);
  if (pvVar4 == (void *)0x0) {
    return;
  }
  pvVar6 = *(void **)(param_1 + 0x70);
  pvVar3 = pvVar4;
  if (pvVar4 != pvVar6) {
    do {
      if ((*(byte *)((long)pvVar6 + -0x20) & 1) == 0) {
        bVar1 = *(byte *)((long)pvVar6 + -0x38);
      }
      else {
        free(*(void **)((long)pvVar6 + -0x10));
        bVar1 = *(byte *)((long)pvVar6 + -0x38);
      }
      if ((bVar1 & 1) != 0) {
        free(*(void **)((long)pvVar6 + -0x28));
      }
      pvVar6 = (void *)((long)pvVar6 + -0x60);
    } while (pvVar6 != pvVar4);
    pvVar3 = *(void **)(param_1 + 0x68);
  }
  *(void **)(param_1 + 0x70) = pvVar4;
  free(pvVar3);
  return;
}

