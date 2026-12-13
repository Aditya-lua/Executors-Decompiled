// function: FUN_00525bac
// address: 0x525bac
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00525bac(long param_1)

{
  byte bVar1;
  long lVar2;
  byte *pbVar3;
  void *pvVar4;
  void *pvVar5;
  long *plVar6;
  byte *pbVar7;
  undefined8 *puVar8;
  void *pvVar9;
  byte *pbVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  
  FUN_005266a8(param_1 + 0x5e0);
  puVar11 = *(undefined8 **)(param_1 + 0x5e8);
  puVar8 = *(undefined8 **)(param_1 + 0x5f0);
  if (puVar11 != puVar8) {
    do {
      puVar12 = puVar11 + 1;
      free((void *)*puVar11);
      puVar11 = puVar12;
    } while (puVar12 != puVar8);
    puVar11 = *(undefined8 **)(param_1 + 0x5e8);
    puVar8 = *(undefined8 **)(param_1 + 0x5f0);
  }
  if ((long)puVar11 - (long)puVar8 != 0) {
    *(ulong *)(param_1 + 0x5f0) =
         (long)puVar8 + (((long)puVar11 - (long)puVar8) + 7U & 0xfffffffffffffff8);
  }
  if (*(void **)(param_1 + 0x5e0) != (void *)0x0) {
    free(*(void **)(param_1 + 0x5e0));
  }
  pvVar5 = *(void **)(param_1 + 0x5c8);
  if (pvVar5 != (void *)0x0) {
    pvVar9 = *(void **)(param_1 + 0x5d0);
    pvVar4 = pvVar5;
    if (pvVar5 != pvVar9) {
      do {
        if ((*(byte *)((long)pvVar9 + -0x20) & 1) != 0) {
          free(*(void **)((long)pvVar9 + -0x10));
        }
        pvVar9 = (void *)((long)pvVar9 + -0x28);
      } while (pvVar9 != pvVar5);
      pvVar4 = *(void **)(param_1 + 0x5c8);
    }
    *(void **)(param_1 + 0x5d0) = pvVar5;
    free(pvVar4);
  }
  puVar11 = *(void **)(param_1 + 0x5b0);
  while (puVar11 != (void *)0x0) {
    pvVar5 = (void *)*puVar11;
    free(puVar11);
    puVar11 = pvVar5;
  }
  pvVar5 = *(void **)(param_1 + 0x5a0);
  *(undefined8 *)(param_1 + 0x5a0) = 0;
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
  puVar11 = *(void **)(param_1 + 0x570);
  while (puVar11 != (void *)0x0) {
    pvVar5 = (void *)*puVar11;
    FUN_00526810(puVar11 + 3);
    free(puVar11);
    puVar11 = pvVar5;
  }
  pvVar5 = *(void **)(param_1 + 0x560);
  *(undefined8 *)(param_1 + 0x560) = 0;
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
  puVar11 = *(void **)(param_1 + 0x540);
  while (puVar11 != (void *)0x0) {
    pvVar5 = (void *)*puVar11;
    free(puVar11);
    puVar11 = pvVar5;
  }
  pvVar5 = *(void **)(param_1 + 0x530);
  *(undefined8 *)(param_1 + 0x530) = 0;
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
  if ((*(char *)(param_1 + 0x528) == '\x01') && ((*(byte *)(param_1 + 0x510) & 1) != 0)) {
    free(*(void **)(param_1 + 0x520));
  }
  if (*(char *)(param_1 + 0x500) == '\x01') {
    plVar6 = *(long **)(param_1 + 0x4f8);
    if ((plVar6 != (long *)0x0) && (lVar2 = FUN_0085c9a0(0xffffffffffffffff,plVar6 + 1), lVar2 == 0)
       ) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_0081a3bc(plVar6);
    }
    if ((*(byte *)(param_1 + 0x4d8) & 1) != 0) {
      free(*(void **)(param_1 + 0x4e8));
    }
  }
  plVar6 = *(long **)(param_1 + 0x4c8);
  if ((plVar6 != (long *)0x0) && (lVar2 = FUN_0085c9a0(0xffffffffffffffff,plVar6 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_0081a3bc(plVar6);
  }
  pvVar5 = *(void **)(param_1 + 0x4a8);
  if (pvVar5 != (void *)0x0) {
    *(void **)(param_1 + 0x4b0) = pvVar5;
    free(pvVar5);
  }
  puVar11 = *(void **)(param_1 + 0x490);
  while (puVar11 != (void *)0x0) {
    pvVar5 = (void *)*puVar11;
    free(puVar11);
    puVar11 = pvVar5;
  }
  pvVar5 = *(void **)(param_1 + 0x480);
  *(undefined8 *)(param_1 + 0x480) = 0;
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
  puVar11 = *(void **)(param_1 + 0x468);
  while (puVar11 != (void *)0x0) {
    pvVar5 = (void *)*puVar11;
    free(puVar11);
    puVar11 = pvVar5;
  }
  pvVar5 = *(void **)(param_1 + 0x458);
  *(undefined8 *)(param_1 + 0x458) = 0;
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
  puVar11 = *(void **)(param_1 + 0x440);
  while (puVar11 != (void *)0x0) {
    pvVar5 = (void *)*puVar11;
    free(puVar11);
    puVar11 = pvVar5;
  }
  pvVar5 = *(void **)(param_1 + 0x430);
  *(undefined8 *)(param_1 + 0x430) = 0;
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
  puVar11 = *(void **)(param_1 + 0x418);
  while (puVar11 != (void *)0x0) {
    pvVar5 = (void *)*puVar11;
    free(puVar11);
    puVar11 = pvVar5;
  }
  pvVar5 = *(void **)(param_1 + 0x408);
  *(undefined8 *)(param_1 + 0x408) = 0;
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
  puVar11 = *(void **)(param_1 + 1000);
  while (puVar11 != (void *)0x0) {
    pvVar5 = (void *)*puVar11;
    free(puVar11);
    puVar11 = pvVar5;
  }
  pvVar5 = *(void **)(param_1 + 0x3d8);
  *(undefined8 *)(param_1 + 0x3d8) = 0;
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
  puVar11 = *(void **)(param_1 + 0x3c0);
  while (puVar11 != (void *)0x0) {
    pvVar5 = (void *)*puVar11;
    free(puVar11);
    puVar11 = pvVar5;
  }
  pvVar5 = *(void **)(param_1 + 0x3b0);
  *(undefined8 *)(param_1 + 0x3b0) = 0;
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
  puVar11 = *(void **)(param_1 + 0x398);
  while (puVar11 != (void *)0x0) {
    pvVar5 = (void *)*puVar11;
    free(puVar11);
    puVar11 = pvVar5;
  }
  pvVar5 = *(void **)(param_1 + 0x388);
  *(undefined8 *)(param_1 + 0x388) = 0;
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
  puVar11 = *(void **)(param_1 + 0x370);
  while (puVar11 != (void *)0x0) {
    pvVar5 = (void *)*puVar11;
    if ((*(byte *)(puVar11 + 3) & 1) != 0) {
      free((void *)puVar11[5]);
    }
    free(puVar11);
    puVar11 = pvVar5;
  }
  pvVar5 = *(void **)(param_1 + 0x360);
  *(undefined8 *)(param_1 + 0x360) = 0;
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
  puVar11 = *(void **)(param_1 + 0x348);
  while (puVar11 != (void *)0x0) {
    pvVar5 = (void *)*puVar11;
    free(puVar11);
    puVar11 = pvVar5;
  }
  pvVar5 = *(void **)(param_1 + 0x338);
  *(undefined8 *)(param_1 + 0x338) = 0;
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
  puVar11 = *(void **)(param_1 + 800);
  while (puVar11 != (void *)0x0) {
    pvVar5 = (void *)*puVar11;
    free(puVar11);
    puVar11 = pvVar5;
  }
  pvVar5 = *(void **)(param_1 + 0x310);
  *(undefined8 *)(param_1 + 0x310) = 0;
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
  puVar11 = *(void **)(param_1 + 0x2f8);
  while (puVar11 != (void *)0x0) {
    pvVar5 = (void *)*puVar11;
    free(puVar11);
    puVar11 = pvVar5;
  }
  pvVar5 = *(void **)(param_1 + 0x2e8);
  *(undefined8 *)(param_1 + 0x2e8) = 0;
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
  puVar11 = *(void **)(param_1 + 0x2d0);
  while (puVar11 != (void *)0x0) {
    pvVar5 = (void *)*puVar11;
    free(puVar11);
    puVar11 = pvVar5;
  }
  pvVar5 = *(void **)(param_1 + 0x2c0);
  *(undefined8 *)(param_1 + 0x2c0) = 0;
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
  FUN_005269c8(param_1 + 0x298);
  puVar11 = *(void **)(param_1 + 0x280);
  while (puVar11 != (void *)0x0) {
    pvVar5 = (void *)*puVar11;
    if ((*(byte *)(puVar11 + 3) & 1) != 0) {
      free((void *)puVar11[5]);
    }
    free(puVar11);
    puVar11 = pvVar5;
  }
  pvVar5 = *(void **)(param_1 + 0x270);
  *(undefined8 *)(param_1 + 0x270) = 0;
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
  FUN_005265a4(param_1 + 0x1e0);
  pbVar7 = *(byte **)(param_1 + 0x1c8);
  if (pbVar7 != (byte *)0x0) {
    pbVar3 = pbVar7;
    if (pbVar7 != *(byte **)(param_1 + 0x1d0)) {
      pbVar3 = *(byte **)(param_1 + 0x1d0);
      do {
        pbVar10 = pbVar3 + -0x18;
        if ((*pbVar10 & 1) != 0) {
          free(*(void **)(pbVar3 + -8));
        }
        pbVar3 = pbVar10;
      } while (pbVar10 != pbVar7);
      pbVar3 = *(byte **)(param_1 + 0x1c8);
    }
    *(byte **)(param_1 + 0x1d0) = pbVar7;
    free(pbVar3);
  }
  pbVar7 = *(byte **)(param_1 + 0x1b0);
  if (pbVar7 != (byte *)0x0) {
    pbVar3 = pbVar7;
    if (pbVar7 != *(byte **)(param_1 + 0x1b8)) {
      pbVar3 = *(byte **)(param_1 + 0x1b8);
      do {
        pbVar10 = pbVar3 + -0x18;
        if ((*pbVar10 & 1) != 0) {
          free(*(void **)(pbVar3 + -8));
        }
        pbVar3 = pbVar10;
      } while (pbVar10 != pbVar7);
      pbVar3 = *(byte **)(param_1 + 0x1b0);
    }
    *(byte **)(param_1 + 0x1b8) = pbVar7;
    free(pbVar3);
  }
  pvVar5 = *(void **)(param_1 + 0x198);
  if (pvVar5 != (void *)0x0) {
    pvVar9 = *(void **)(param_1 + 0x1a0);
    pvVar4 = pvVar5;
    if (pvVar5 != pvVar9) {
      do {
        if ((*(byte *)((long)pvVar9 + -0x20) & 1) == 0) {
          bVar1 = *(byte *)((long)pvVar9 + -0x48);
        }
        else {
          free(*(void **)((long)pvVar9 + -0x10));
          bVar1 = *(byte *)((long)pvVar9 + -0x48);
        }
        if ((bVar1 & 1) != 0) {
          free(*(void **)((long)pvVar9 + -0x38));
        }
        pvVar9 = (void *)((long)pvVar9 + -0x48);
      } while (pvVar9 != pvVar5);
      pvVar4 = *(void **)(param_1 + 0x198);
    }
    *(void **)(param_1 + 0x1a0) = pvVar5;
    free(pvVar4);
  }
  puVar11 = *(void **)(param_1 + 0x180);
  while (puVar11 != (void *)0x0) {
    pvVar5 = (void *)*puVar11;
    free(puVar11);
    puVar11 = pvVar5;
  }
  pvVar5 = *(void **)(param_1 + 0x170);
  *(undefined8 *)(param_1 + 0x170) = 0;
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
  puVar11 = *(void **)(param_1 + 0x158);
  while (puVar11 != (void *)0x0) {
    pvVar5 = (void *)*puVar11;
    free(puVar11);
    puVar11 = pvVar5;
  }
  pvVar5 = *(void **)(param_1 + 0x148);
  *(undefined8 *)(param_1 + 0x148) = 0;
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
  puVar11 = *(void **)(param_1 + 0x130);
  while (puVar11 != (void *)0x0) {
    pvVar5 = (void *)*puVar11;
    FUN_00526a98(puVar11 + 3);
    free(puVar11);
    puVar11 = pvVar5;
  }
  pvVar5 = *(void **)(param_1 + 0x120);
  *(undefined8 *)(param_1 + 0x120) = 0;
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
  pvVar5 = *(void **)(param_1 + 0x108);
  if (pvVar5 != (void *)0x0) {
    *(void **)(param_1 + 0x110) = pvVar5;
    free(pvVar5);
  }
  pvVar5 = *(void **)(param_1 + 0xf0);
  if (pvVar5 != (void *)0x0) {
    *(void **)(param_1 + 0xf8) = pvVar5;
    free(pvVar5);
  }
  pvVar5 = *(void **)(param_1 + 0xd8);
  if (pvVar5 != (void *)0x0) {
    *(void **)(param_1 + 0xe0) = pvVar5;
    free(pvVar5);
  }
  pvVar5 = *(void **)(param_1 + 0xc0);
  if (pvVar5 != (void *)0x0) {
    *(void **)(param_1 + 200) = pvVar5;
    free(pvVar5);
  }
  pvVar5 = *(void **)(param_1 + 0xa8);
  if (pvVar5 != (void *)0x0) {
    *(void **)(param_1 + 0xb0) = pvVar5;
    free(pvVar5);
  }
  pvVar5 = *(void **)(param_1 + 0x90);
  if (pvVar5 != (void *)0x0) {
    *(void **)(param_1 + 0x98) = pvVar5;
    free(pvVar5);
  }
  pbVar7 = *(byte **)(param_1 + 0x70);
  if (pbVar7 != (byte *)0x0) {
    pbVar3 = pbVar7;
    if (pbVar7 != *(byte **)(param_1 + 0x78)) {
      pbVar3 = *(byte **)(param_1 + 0x78);
      do {
        pbVar10 = pbVar3 + -0x18;
        if ((*pbVar10 & 1) != 0) {
          free(*(void **)(pbVar3 + -8));
        }
        pbVar3 = pbVar10;
      } while (pbVar10 != pbVar7);
      pbVar3 = *(byte **)(param_1 + 0x70);
    }
    *(byte **)(param_1 + 0x78) = pbVar7;
    free(pbVar3);
  }
  pvVar5 = *(void **)(param_1 + 0x58);
  if (pvVar5 != (void *)0x0) {
    *(void **)(param_1 + 0x60) = pvVar5;
    free(pvVar5);
  }
  if ((*(byte *)(param_1 + 0x40) & 1) != 0) {
    free(*(void **)(param_1 + 0x50));
  }
  pbVar7 = *(byte **)(param_1 + 0x28);
  if (pbVar7 == (byte *)0x0) {
    return;
  }
  pbVar3 = pbVar7;
  if (pbVar7 != *(byte **)(param_1 + 0x30)) {
    pbVar3 = *(byte **)(param_1 + 0x30);
    do {
      pbVar10 = pbVar3 + -0x18;
      if ((*pbVar10 & 1) != 0) {
        free(*(void **)(pbVar3 + -8));
      }
      pbVar3 = pbVar10;
    } while (pbVar10 != pbVar7);
    pbVar3 = *(byte **)(param_1 + 0x28);
  }
  *(byte **)(param_1 + 0x30) = pbVar7;
  free(pbVar3);
  return;
}

