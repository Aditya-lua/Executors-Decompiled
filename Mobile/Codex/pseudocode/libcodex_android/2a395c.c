// function: FUN_002a395c
// address: 0x2a395c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002a395c(undefined8 *param_1)

{
  byte bVar1;
  byte *pbVar2;
  void *pvVar3;
  void *pvVar4;
  byte *pbVar5;
  void *pvVar6;
  byte *pbVar7;
  
  *param_1 = &PTR_FUN_0086ae30;
  if ((*(byte *)(param_1 + 0x5f) & 1) != 0) {
    free((void *)param_1[0x61]);
  }
  pvVar4 = (void *)param_1[0x5c];
  if (pvVar4 != (void *)0x0) {
    pvVar6 = (void *)param_1[0x5d];
    pvVar3 = pvVar4;
    if (pvVar4 != pvVar6) {
      do {
        if ((*(byte *)((long)pvVar6 + -0x18) & 1) != 0) {
          free(*(void **)((long)pvVar6 + -8));
        }
        pvVar6 = (void *)((long)pvVar6 + -0x20);
      } while (pvVar6 != pvVar4);
      pvVar3 = (void *)param_1[0x5c];
    }
    param_1[0x5d] = pvVar4;
    free(pvVar3);
  }
  pbVar5 = (byte *)param_1[0x59];
  if (pbVar5 != (byte *)0x0) {
    pbVar2 = pbVar5;
    if (pbVar5 != (byte *)param_1[0x5a]) {
      pbVar2 = (byte *)param_1[0x5a];
      do {
        pbVar7 = pbVar2 + -0x18;
        if ((*pbVar7 & 1) != 0) {
          free(*(void **)(pbVar2 + -8));
        }
        pbVar2 = pbVar7;
      } while (pbVar7 != pbVar5);
      pbVar2 = (byte *)param_1[0x59];
    }
    param_1[0x5a] = pbVar5;
    free(pbVar2);
  }
  if ((*(byte *)(param_1 + 0x54) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x51);
  }
  else {
    free((void *)param_1[0x56]);
    bVar1 = *(byte *)(param_1 + 0x51);
  }
  if ((bVar1 & 1) == 0) {
    pvVar4 = (void *)param_1[0x4e];
  }
  else {
    free((void *)param_1[0x53]);
    pvVar4 = (void *)param_1[0x4e];
  }
  if (pvVar4 != (void *)0x0) {
    param_1[0x4f] = pvVar4;
    free(pvVar4);
  }
  pvVar4 = (void *)param_1[0x4b];
  if (pvVar4 != (void *)0x0) {
    param_1[0x4c] = pvVar4;
    free(pvVar4);
  }
  if ((void *)param_1[0x44] != (void *)0x0) {
    free((void *)param_1[0x44]);
    param_1[0x44] = 0;
    free((void *)param_1[0x47]);
    param_1[0x47] = 0;
    param_1[0x46] = 0;
    param_1[0x45] = 0;
    free((void *)0x0);
    param_1[0x48] = 0;
    *(undefined1 *)(param_1 + 0x4a) = 0x40;
  }
  free((void *)param_1[0x47]);
  pbVar5 = (byte *)param_1[0x41];
  if (pbVar5 != (byte *)0x0) {
    pbVar2 = pbVar5;
    if (pbVar5 != (byte *)param_1[0x42]) {
      pbVar2 = (byte *)param_1[0x42];
      do {
        pbVar7 = pbVar2 + -0x20;
        if ((*pbVar7 & 1) != 0) {
          free(*(void **)(pbVar2 + -0x10));
        }
        pbVar2 = pbVar7;
      } while (pbVar7 != pbVar5);
      pbVar2 = (byte *)param_1[0x41];
    }
    param_1[0x42] = pbVar5;
    free(pbVar2);
  }
  pvVar4 = (void *)param_1[0x3e];
  if (pvVar4 != (void *)0x0) {
    param_1[0x3f] = pvVar4;
    free(pvVar4);
  }
  pvVar4 = (void *)param_1[0x3b];
  if (pvVar4 != (void *)0x0) {
    param_1[0x3c] = pvVar4;
    free(pvVar4);
  }
  pvVar4 = (void *)param_1[0x38];
  if (pvVar4 != (void *)0x0) {
    param_1[0x39] = pvVar4;
    free(pvVar4);
  }
  pvVar4 = (void *)param_1[0x35];
  if (pvVar4 != (void *)0x0) {
    param_1[0x36] = pvVar4;
    free(pvVar4);
  }
  if ((void *)param_1[0x2d] != (void *)0x0) {
    free((void *)param_1[0x2d]);
    param_1[0x2d] = 0;
    free((void *)param_1[0x30]);
    param_1[0x2e] = 0;
    param_1[0x2f] = 0;
    param_1[0x30] = 0;
    free((void *)0x0);
    param_1[0x31] = 0;
    *(undefined1 *)(param_1 + 0x33) = 0x40;
  }
  free((void *)param_1[0x30]);
  if ((void *)param_1[0x26] != (void *)0x0) {
    free((void *)param_1[0x26]);
    param_1[0x26] = 0;
    free((void *)param_1[0x29]);
    param_1[0x27] = 0;
    param_1[0x28] = 0;
    param_1[0x29] = 0;
    free((void *)0x0);
    param_1[0x2a] = 0;
    *(undefined1 *)(param_1 + 0x2c) = 0x40;
  }
  free((void *)param_1[0x29]);
  if ((void *)param_1[0x1f] != (void *)0x0) {
    free((void *)param_1[0x1f]);
    param_1[0x1f] = 0;
    free((void *)param_1[0x22]);
    param_1[0x20] = 0;
    param_1[0x21] = 0;
    param_1[0x22] = 0;
    free((void *)0x0);
    param_1[0x23] = 0;
    *(undefined1 *)(param_1 + 0x25) = 0x40;
  }
  free((void *)param_1[0x22]);
  pvVar4 = (void *)param_1[0x1b];
  if (pvVar4 != (void *)0x0) {
    param_1[0x1c] = pvVar4;
    free(pvVar4);
  }
  pvVar4 = (void *)param_1[0x18];
  if (pvVar4 != (void *)0x0) {
    pvVar6 = (void *)param_1[0x19];
    pvVar3 = pvVar4;
    if (pvVar4 != pvVar6) {
      do {
        pvVar3 = *(void **)((long)pvVar6 + -0x18);
        if (pvVar3 != (void *)0x0) {
          *(void **)((long)pvVar6 + -0x10) = pvVar3;
          free(pvVar3);
        }
        pvVar3 = *(void **)((long)pvVar6 + -0x30);
        if (pvVar3 != (void *)0x0) {
          *(void **)((long)pvVar6 + -0x28) = pvVar3;
          free(pvVar3);
        }
        pvVar6 = (void *)((long)pvVar6 + -0x38);
      } while (pvVar6 != pvVar4);
      pvVar3 = (void *)param_1[0x18];
    }
    param_1[0x19] = pvVar4;
    free(pvVar3);
  }
  pvVar4 = (void *)param_1[0x15];
  if (pvVar4 != (void *)0x0) {
    param_1[0x16] = pvVar4;
    free(pvVar4);
  }
  pvVar4 = (void *)param_1[0x12];
  if (pvVar4 != (void *)0x0) {
    param_1[0x13] = pvVar4;
    free(pvVar4);
  }
  pvVar4 = (void *)param_1[0xf];
  if (pvVar4 != (void *)0x0) {
    param_1[0x10] = pvVar4;
    free(pvVar4);
  }
  pvVar4 = (void *)param_1[0xc];
  if (pvVar4 != (void *)0x0) {
    param_1[0xd] = pvVar4;
    free(pvVar4);
  }
  pvVar4 = (void *)param_1[9];
  if (pvVar4 != (void *)0x0) {
    param_1[10] = pvVar4;
    free(pvVar4);
  }
  pvVar4 = (void *)param_1[6];
  if (pvVar4 != (void *)0x0) {
    param_1[7] = pvVar4;
    free(pvVar4);
  }
  pvVar4 = (void *)param_1[1];
  if (pvVar4 == (void *)0x0) {
    return;
  }
  pvVar6 = (void *)param_1[2];
  pvVar3 = pvVar4;
  if (pvVar4 != pvVar6) {
    do {
      pvVar6 = (void *)((long)pvVar6 + -0x88);
      FUN_002a3e54(pvVar6);
    } while (pvVar6 != pvVar4);
    pvVar3 = (void *)param_1[1];
  }
  param_1[2] = pvVar4;
  free(pvVar3);
  return;
}

