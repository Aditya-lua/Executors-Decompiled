// function: FUN_0079ec30
// address: 0x79ec30
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0079ec30(undefined8 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  void *pvVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  size_t __n;
  undefined8 *puVar12;
  int *piVar13;
  
  if (((param_2 == -1) || (param_2 == *(int *)*param_1)) ||
     (uVar5 = (ulong)param_2,
     (*(ulong *)(*(long *)param_1[1] + (uVar5 >> 6) * 8) >> (uVar5 & 0x3f) & 1) == 0)) {
    iVar2 = *(int *)(*(long *)param_1[3] + (long)*(int *)param_1[2] * 4);
  }
  else {
    iVar2 = *(int *)(*(long *)param_1[3] + uVar5 * 4);
  }
  if (iVar2 < 0) {
    return;
  }
  puVar7 = (undefined8 *)(*(long *)param_1[4] + (long)*(int *)param_1[5] * 0x18);
  piVar1 = (int *)puVar7[1];
  if (piVar1 < (int *)puVar7[2]) {
    piVar13 = piVar1 + 1;
    *piVar1 = iVar2;
LAB_0079ed68:
    puVar7[1] = piVar13;
    return;
  }
  pvVar8 = (void *)*puVar7;
  __n = (long)piVar1 - (long)pvVar8;
  uVar5 = ((long)__n >> 2) + 1;
  if (uVar5 >> 0x3e == 0) {
    uVar10 = (long)puVar7[2] - (long)pvVar8;
    uVar6 = (long)uVar10 >> 1;
    if (uVar6 <= uVar5) {
      uVar6 = uVar5;
    }
    if (0x7ffffffffffffffb < uVar10) {
      uVar6 = 0x3fffffffffffffff;
    }
    if (uVar6 >> 0x3e == 0) {
      lVar3 = FUN_00860984(uVar6 * 4);
      piVar1 = (int *)(lVar3 + __n);
      piVar13 = piVar1 + 1;
      *piVar1 = iVar2;
      memcpy(piVar1 + -((long)__n >> 2),pvVar8,__n);
      *puVar7 = piVar1 + -((long)__n >> 2);
      puVar7[1] = piVar13;
      puVar7[2] = lVar3 + uVar6 * 4;
      if (pvVar8 != (void *)0x0) {
        free(pvVar8);
      }
      goto LAB_0079ed68;
    }
  }
  else {
    FUN_00466110(puVar7);
  }
  puVar7 = (undefined8 *)FUN_00266a44();
  if ((*(byte *)(puVar7 + 1) & 1) == 0) {
    puVar9 = (undefined8 *)*puVar7;
    puVar11 = (undefined8 *)*puVar9;
    if (puVar11 != (undefined8 *)0x0) {
      puVar4 = puVar11;
      if (puVar11 != (undefined8 *)puVar9[1]) {
        puVar4 = (undefined8 *)puVar9[1];
        do {
          puVar12 = puVar4 + -3;
          pvVar8 = (void *)*puVar12;
          if (pvVar8 != (void *)0x0) {
            puVar4[-2] = pvVar8;
            free(pvVar8);
          }
          puVar4 = puVar12;
        } while (puVar12 != puVar11);
        puVar4 = *(undefined8 **)*puVar7;
      }
      puVar9[1] = puVar11;
      free(puVar4);
      return;
    }
  }
  return;
}

