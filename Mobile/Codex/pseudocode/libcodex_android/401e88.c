// function: FUN_00401e88
// address: 0x401e88
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00401e88(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  byte *pbVar9;
  byte *pbVar10;
  
  puVar5 = (undefined8 *)param_1[1];
  puVar7 = (undefined8 *)param_1[2];
  if (puVar7 == puVar5) {
    param_1[5] = 0;
    uVar3 = 0;
  }
  else {
    uVar4 = param_1[4];
    uVar3 = param_1[5] + uVar4;
    plVar8 = puVar5 + uVar4 / 0x55;
    pbVar10 = (byte *)(*plVar8 + (uVar4 % 0x55) * 0x30);
    pbVar9 = (byte *)(puVar5[uVar3 / 0x55] + (uVar3 % 0x55) * 0x30);
    if (pbVar10 != pbVar9) {
      do {
        if ((pbVar10[0x18] & 1) == 0) {
          if ((*pbVar10 & 1) == 0) goto LAB_00401f28;
LAB_00401f58:
          free(*(void **)(pbVar10 + 0x10));
          lVar1 = (long)(pbVar10 + 0x30) - *plVar8;
        }
        else {
          free(*(void **)(pbVar10 + 0x28));
          if ((*pbVar10 & 1) != 0) goto LAB_00401f58;
LAB_00401f28:
          lVar1 = (long)(pbVar10 + 0x30) - *plVar8;
        }
        pbVar10 = pbVar10 + 0x30;
        if (lVar1 == 0xff0) {
          plVar8 = plVar8 + 1;
          pbVar10 = (byte *)*plVar8;
        }
      } while (pbVar10 != pbVar9);
      puVar5 = (undefined8 *)param_1[1];
      puVar7 = (undefined8 *)param_1[2];
    }
    param_1[5] = 0;
    lVar1 = (long)puVar7 - (long)puVar5;
    while (uVar3 = lVar1 >> 3, 2 < uVar3) {
      free((void *)*puVar5);
      puVar7 = (undefined8 *)param_1[2];
      puVar5 = (undefined8 *)(param_1[1] + 8);
      param_1[1] = puVar5;
      lVar1 = (long)puVar7 - (long)puVar5;
    }
  }
  if (uVar3 == 1) {
    uVar2 = 0x2a;
  }
  else {
    if (uVar3 != 2) goto LAB_00402000;
    uVar2 = 0x55;
  }
  param_1[4] = uVar2;
LAB_00402000:
  if (puVar5 != puVar7) {
    do {
      puVar6 = puVar5 + 1;
      free((void *)*puVar5);
      puVar5 = puVar6;
    } while (puVar6 != puVar7);
    lVar1 = param_1[1] - param_1[2];
    if (lVar1 != 0) {
      param_1[2] = param_1[2] + (lVar1 + 7U & 0xfffffffffffffff8);
    }
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  free((void *)*param_1);
  return;
}

