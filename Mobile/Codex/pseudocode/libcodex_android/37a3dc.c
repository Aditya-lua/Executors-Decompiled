// function: FUN_0037a3dc
// address: 0x37a3dc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0037a3dc(undefined8 *param_1)

{
  byte *pbVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  
  puVar6 = (undefined8 *)param_1[1];
  puVar7 = (undefined8 *)param_1[2];
  if (puVar7 == puVar6) {
    param_1[5] = 0;
    uVar4 = 0;
  }
  else {
    uVar5 = param_1[4];
    uVar4 = param_1[5] + uVar5;
    puVar8 = puVar6 + uVar5 / 0xaa;
    pbVar1 = (byte *)*puVar8;
    pbVar10 = pbVar1 + (uVar5 % 0xaa) * 0x18;
    pbVar9 = (byte *)(puVar6[uVar4 / 0xaa] + (uVar4 % 0xaa) * 0x18);
    if (pbVar10 != pbVar9) {
      do {
        if ((*pbVar10 & 1) == 0) {
          lVar2 = (long)(pbVar10 + 0x18) - (long)pbVar1;
        }
        else {
          free(*(void **)(pbVar10 + 0x10));
          pbVar1 = (byte *)*puVar8;
          lVar2 = (long)(pbVar10 + 0x18) - (long)pbVar1;
        }
        pbVar10 = pbVar10 + 0x18;
        if (lVar2 == 0xff0) {
          puVar8 = puVar8 + 1;
          pbVar1 = (byte *)*puVar8;
          pbVar10 = pbVar1;
        }
      } while (pbVar10 != pbVar9);
      puVar6 = (undefined8 *)param_1[1];
      puVar7 = (undefined8 *)param_1[2];
    }
    param_1[5] = 0;
    lVar2 = (long)puVar7 - (long)puVar6;
    while (uVar4 = lVar2 >> 3, 2 < uVar4) {
      free((void *)*puVar6);
      puVar7 = (undefined8 *)param_1[2];
      puVar6 = (undefined8 *)(param_1[1] + 8);
      param_1[1] = puVar6;
      lVar2 = (long)puVar7 - (long)puVar6;
    }
  }
  if (uVar4 == 1) {
    uVar3 = 0x55;
  }
  else {
    if (uVar4 != 2) goto LAB_0037a534;
    uVar3 = 0xaa;
  }
  param_1[4] = uVar3;
LAB_0037a534:
  if (puVar6 != puVar7) {
    do {
      puVar8 = puVar6 + 1;
      free((void *)*puVar6);
      puVar6 = puVar8;
    } while (puVar8 != puVar7);
    lVar2 = param_1[1] - param_1[2];
    if (lVar2 != 0) {
      param_1[2] = param_1[2] + (lVar2 + 7U & 0xfffffffffffffff8);
    }
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  free((void *)*param_1);
  return;
}

