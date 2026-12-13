// function: FUN_005266a8
// address: 0x5266a8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005266a8(long param_1)

{
  ulong uVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar6;
  long lVar5;
  ulong uVar7;
  long *plVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  
  puVar3 = *(undefined8 **)(param_1 + 8);
  puVar6 = *(undefined8 **)(param_1 + 0x10);
  if (puVar6 == puVar3) {
    lVar5 = (long)puVar6 - (long)puVar3;
    *(undefined8 *)(param_1 + 0x28) = 0;
  }
  else {
    uVar7 = *(ulong *)(param_1 + 0x20);
    uVar1 = *(long *)(param_1 + 0x28) + uVar7;
    plVar8 = puVar3 + uVar7 / 0x55;
    puVar10 = (undefined8 *)(*plVar8 + (uVar7 % 0x55) * 0x30);
    puVar9 = (undefined8 *)(puVar3[uVar1 / 0x55] + (uVar1 % 0x55) * 0x30);
    if (puVar10 != puVar9) {
      do {
        pvVar2 = (void *)puVar10[3];
        if (pvVar2 != (void *)0x0) {
          puVar10[4] = pvVar2;
          free(pvVar2);
        }
        pvVar2 = (void *)*puVar10;
        if (pvVar2 != (void *)0x0) {
          puVar10[1] = pvVar2;
          free(pvVar2);
        }
        puVar10 = puVar10 + 6;
        if ((long)puVar10 - *plVar8 == 0xff0) {
          plVar8 = plVar8 + 1;
          puVar10 = (undefined8 *)*plVar8;
        }
      } while (puVar10 != puVar9);
      puVar3 = *(undefined8 **)(param_1 + 8);
      puVar6 = *(undefined8 **)(param_1 + 0x10);
    }
    lVar5 = (long)puVar6 - (long)puVar3;
    *(long *)(param_1 + 0x28) = 0;
  }
  while (uVar1 = lVar5 >> 3, 2 < uVar1) {
    free((void *)*puVar3);
    puVar3 = (undefined8 *)(*(long *)(param_1 + 8) + 8);
    *(undefined8 **)(param_1 + 8) = puVar3;
    lVar5 = *(long *)(param_1 + 0x10) - (long)puVar3;
  }
  if (uVar1 == 1) {
    uVar4 = 0x2a;
  }
  else {
    if (uVar1 != 2) {
      return;
    }
    uVar4 = 0x55;
  }
  *(undefined8 *)(param_1 + 0x20) = uVar4;
  return;
}

