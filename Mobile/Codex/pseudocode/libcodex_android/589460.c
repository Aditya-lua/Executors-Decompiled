// function: FUN_00589460
// address: 0x589460
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00589460(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  void *pvVar5;
  ulong uVar6;
  size_t __n;
  undefined8 *puVar7;
  
  puVar2 = (undefined8 *)param_1[1];
  if (puVar2 < (undefined8 *)param_1[2]) {
    puVar7 = puVar2 + 1;
    *puVar2 = *param_2;
LAB_00589520:
    param_1[1] = puVar7;
    return;
  }
  pvVar5 = (void *)*param_1;
  __n = (long)puVar2 - (long)pvVar5;
  uVar1 = ((long)__n >> 3) + 1;
  if (uVar1 >> 0x3d == 0) {
    uVar6 = (long)param_1[2] - (long)pvVar5;
    uVar4 = (long)uVar6 >> 2;
    if (uVar4 <= uVar1) {
      uVar4 = uVar1;
    }
    if (0x7ffffffffffffff7 < uVar6) {
      uVar4 = 0x1fffffffffffffff;
    }
    if (uVar4 >> 0x3d == 0) {
      lVar3 = FUN_00860984(uVar4 * 8);
      puVar2 = (undefined8 *)(lVar3 + __n);
      puVar7 = puVar2 + 1;
      *puVar2 = *param_2;
      memcpy(puVar2 + -((long)__n >> 3),pvVar5,__n);
      *param_1 = puVar2 + -((long)__n >> 3);
      param_1[1] = puVar7;
      param_1[2] = lVar3 + uVar4 * 8;
      if (pvVar5 != (void *)0x0) {
        free(pvVar5);
      }
      goto LAB_00589520;
    }
  }
  else {
    FUN_002f8cb8(param_1);
  }
  lVar3 = FUN_00266a44();
  puVar2 = *(void **)(lVar3 + 0x28);
  while (puVar2 != (void *)0x0) {
    pvVar5 = (void *)*puVar2;
    free(puVar2);
    puVar2 = pvVar5;
  }
  pvVar5 = *(void **)(lVar3 + 0x18);
  *(undefined8 *)(lVar3 + 0x18) = 0;
  if (pvVar5 == (void *)0x0) {
    return;
  }
  free(pvVar5);
  return;
}

