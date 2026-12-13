// function: FUN_00442f44
// address: 0x442f44
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00442f44(long param_1)

{
  void *pvVar1;
  undefined8 *__ptr;
  void *__ptr_00;
  undefined8 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined8 *puVar5;
  void *pvVar6;
  
  if (*(void **)(param_1 + 0x4b0) != (void *)0x0) {
    free(*(void **)(param_1 + 0x4b0));
    *(undefined8 *)(param_1 + 0x4b0) = 0;
    free(*(void **)(param_1 + 0x4c8));
    *(undefined8 *)(param_1 + 0x4c8) = 0;
    *(undefined8 *)(param_1 + 0x4c0) = 0;
    *(undefined8 *)(param_1 + 0x4b8) = 0;
    free((void *)0x0);
    *(undefined8 *)(param_1 + 0x4d0) = 0;
    *(undefined1 *)(param_1 + 0x4e0) = 0x40;
  }
  free(*(void **)(param_1 + 0x4c8));
  if ((*(byte *)(param_1 + 0x498) & 1) != 0) {
    free(*(void **)(param_1 + 0x4a8));
  }
  pvVar1 = *(void **)(param_1 + 0x480);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x488) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x468);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x470) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x450);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x458) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x438);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x440) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x420);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x428) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x408);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x410) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x3f0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x3f8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x3d8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x3e0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x3c0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x3c8) = pvVar1;
    free(pvVar1);
  }
  piVar3 = *(int **)(param_1 + 0x3a8);
  if (piVar3 != (int *)0x0) {
    piVar4 = *(int **)(param_1 + 0x3b0);
    while (piVar4 != piVar3) {
                    /* try { // try from 00443060 to 00443067 has its CatchHandler @ 00443338 */
      (**(code **)(&DAT_0086adb0 + (long)piVar4[-0x16] * 8))(piVar4 + -0x14);
      piVar4 = piVar4 + -0x16;
    }
    *(int **)(param_1 + 0x3b0) = piVar3;
    free(*(void **)(param_1 + 0x3a8));
  }
  pvVar1 = *(void **)(param_1 + 0x390);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x398) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x378);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x380) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x360);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x368) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x348);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x350) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x330);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x338) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x318);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 800) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x300);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x308) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x2e8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x2f0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x2d0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x2d8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x2b8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x2c0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x2a0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x2a8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x288);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x290) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x270);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x278) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 600);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x260) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x240);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x248) = pvVar1;
    free(pvVar1);
  }
  if (*(void **)(param_1 + 0x200) != (void *)0x0) {
    free(*(void **)(param_1 + 0x200));
    *(undefined8 *)(param_1 + 0x200) = 0;
    free(*(void **)(param_1 + 0x218));
    *(undefined8 *)(param_1 + 0x218) = 0;
    *(undefined8 *)(param_1 + 0x210) = 0;
    *(undefined8 *)(param_1 + 0x208) = 0;
    free((void *)0x0);
    *(undefined8 *)(param_1 + 0x220) = 0;
    *(undefined1 *)(param_1 + 0x230) = 0x40;
  }
  free(*(void **)(param_1 + 0x218));
  pvVar1 = *(void **)(param_1 + 0x1e8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1f0) = pvVar1;
    free(pvVar1);
  }
  puVar5 = *(undefined8 **)(param_1 + 0x1d0);
  if (puVar5 != (undefined8 *)0x0) {
    puVar2 = *(undefined8 **)(param_1 + 0x1d8);
    __ptr = puVar5;
    if (puVar2 != puVar5) {
      do {
        puVar2 = puVar2 + -6;
        (**(code **)*puVar2)(puVar2);
      } while (puVar2 != puVar5);
      __ptr = *(undefined8 **)(param_1 + 0x1d0);
    }
    *(undefined8 **)(param_1 + 0x1d8) = puVar5;
    free(__ptr);
  }
  pvVar1 = *(void **)(param_1 + 0x1b8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1c0) = pvVar1;
    free(pvVar1);
  }
  if (*(void **)(param_1 + 0x180) != (void *)0x0) {
    free(*(void **)(param_1 + 0x180));
    *(undefined8 *)(param_1 + 0x180) = 0;
    free(*(void **)(param_1 + 0x198));
    *(undefined8 *)(param_1 + 0x188) = 0;
    *(undefined8 *)(param_1 + 400) = 0;
    *(undefined8 *)(param_1 + 0x198) = 0;
    free((void *)0x0);
    *(undefined8 *)(param_1 + 0x1a0) = 0;
    *(undefined1 *)(param_1 + 0x1b0) = 0x40;
  }
  free(*(void **)(param_1 + 0x198));
  pvVar1 = *(void **)(param_1 + 0x158);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x160) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x108);
  if (pvVar1 != (void *)0x0) {
    pvVar6 = *(void **)(param_1 + 0x110);
    __ptr_00 = pvVar1;
    if (pvVar6 != pvVar1) {
      do {
        if ((*(byte *)((long)pvVar6 + -0x18) & 1) != 0) {
          free(*(void **)((long)pvVar6 + -8));
        }
        pvVar6 = (void *)((long)pvVar6 + -0x30);
      } while (pvVar6 != pvVar1);
      __ptr_00 = *(void **)(param_1 + 0x108);
    }
    *(void **)(param_1 + 0x110) = pvVar1;
    free(__ptr_00);
  }
  pvVar1 = *(void **)(param_1 + 0xf0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xf8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xd0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xd8) = pvVar1;
    free(pvVar1);
  }
  if (*(char *)(param_1 + 0x60) == '\0') {
    return;
  }
  pvVar1 = *(void **)(param_1 + 0x40);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x48) = pvVar1;
    free(pvVar1);
  }
  if (*(void **)(param_1 + 8) != (void *)0x0) {
    free(*(void **)(param_1 + 8));
    *(undefined8 *)(param_1 + 8) = 0;
    free(*(void **)(param_1 + 0x20));
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    free((void *)0x0);
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined1 *)(param_1 + 0x38) = 0x40;
  }
  free(*(void **)(param_1 + 0x20));
  return;
}

