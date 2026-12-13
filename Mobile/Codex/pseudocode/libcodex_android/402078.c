// function: FUN_00402078
// address: 0x402078
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00402078(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long *plVar11;
  
  puVar8 = (undefined8 *)param_1[1];
  puVar10 = (undefined8 *)param_1[2];
  if (puVar10 == puVar8) {
    param_1[5] = 0;
    uVar5 = 0;
  }
  else {
    uVar6 = param_1[4];
    uVar5 = param_1[5] + uVar6;
    plVar11 = puVar8 + (uVar6 >> 7);
    lVar2 = *plVar11;
    lVar3 = lVar2 + (uVar6 & 0x7f) * 0x20;
    lVar1 = puVar8[uVar5 >> 7] + (uVar5 & 0x7f) * 0x20;
    if (lVar3 != lVar1) {
      do {
        if ((*(byte *)(lVar3 + 8) & 1) == 0) {
          lVar7 = (lVar3 + 0x20) - lVar2;
        }
        else {
          free(*(void **)(lVar3 + 0x18));
          lVar2 = *plVar11;
          lVar7 = (lVar3 + 0x20) - lVar2;
        }
        lVar3 = lVar3 + 0x20;
        if (lVar7 == 0x1000) {
          plVar11 = plVar11 + 1;
          lVar2 = *plVar11;
          lVar3 = lVar2;
        }
      } while (lVar3 != lVar1);
      puVar8 = (undefined8 *)param_1[1];
      puVar10 = (undefined8 *)param_1[2];
    }
    param_1[5] = 0;
    lVar3 = (long)puVar10 - (long)puVar8;
    while (uVar5 = lVar3 >> 3, 2 < uVar5) {
      free((void *)*puVar8);
      puVar10 = (undefined8 *)param_1[2];
      puVar8 = (undefined8 *)(param_1[1] + 8);
      param_1[1] = puVar8;
      lVar3 = (long)puVar10 - (long)puVar8;
    }
  }
  if (uVar5 == 1) {
    uVar4 = 0x40;
  }
  else {
    if (uVar5 != 2) goto LAB_004021b0;
    uVar4 = 0x80;
  }
  param_1[4] = uVar4;
LAB_004021b0:
  if (puVar8 != puVar10) {
    do {
      puVar9 = puVar8 + 1;
      free((void *)*puVar8);
      puVar8 = puVar9;
    } while (puVar9 != puVar10);
    lVar3 = param_1[1] - param_1[2];
    if (lVar3 != 0) {
      param_1[2] = param_1[2] + (lVar3 + 7U & 0xfffffffffffffff8);
    }
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  free((void *)*param_1);
  return;
}

