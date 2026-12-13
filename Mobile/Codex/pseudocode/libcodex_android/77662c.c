// function: FUN_0077662c
// address: 0x77662c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0077662c(undefined8 *param_1,uint param_2)

{
  ulong uVar1;
  uint *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 extraout_x0;
  long *plVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  void *pvVar9;
  ulong uVar10;
  size_t __n;
  long *plVar11;
  long lVar12;
  
  if (((int)param_2 <= *(int *)*param_1) || (*(int *)param_1[1] < (int)param_2)) {
    return 0;
  }
  lVar12 = param_1[2];
  puVar2 = *(uint **)(lVar12 + 0x10);
  if (*(uint **)(lVar12 + 0x18) <= puVar2) {
    pvVar9 = *(void **)(lVar12 + 8);
    __n = (long)puVar2 - (long)pvVar9;
    uVar1 = ((long)__n >> 2) + 1;
    if (uVar1 >> 0x3e == 0) {
      uVar10 = (long)*(uint **)(lVar12 + 0x18) - (long)pvVar9;
      uVar6 = (long)uVar10 >> 1;
      if (uVar6 <= uVar1) {
        uVar6 = uVar1;
      }
      if (0x7ffffffffffffffb < uVar10) {
        uVar6 = 0x3fffffffffffffff;
      }
      if (uVar6 >> 0x3e == 0) {
        lVar3 = FUN_00860984(uVar6 * 4);
        puVar2 = (uint *)(lVar3 + __n);
        *puVar2 = param_2;
        memcpy(puVar2 + -((long)__n >> 2),pvVar9,__n);
        *(uint **)(lVar12 + 8) = puVar2 + -((long)__n >> 2);
        *(uint **)(lVar12 + 0x10) = puVar2 + 1;
        *(ulong *)(lVar12 + 0x18) = lVar3 + uVar6 * 4;
        if (pvVar9 != (void *)0x0) {
          free(pvVar9);
        }
        plVar8 = (long *)param_1[3];
        *(uint **)(lVar12 + 0x10) = puVar2 + 1;
        plVar7 = plVar8 + 1;
        plVar5 = (long *)*plVar7;
        goto joined_r0x00776738;
      }
    }
    else {
      FUN_00306218(lVar12 + 8);
    }
    lVar12 = FUN_00266a44();
    pvVar9 = *(void **)(lVar12 + 0x40);
    if (pvVar9 != (void *)0x0) {
      *(void **)(lVar12 + 0x48) = pvVar9;
      free(pvVar9);
    }
    pvVar9 = *(void **)(lVar12 + 8);
    if (pvVar9 == (void *)0x0) {
      return 0;
    }
    *(void **)(lVar12 + 0x10) = pvVar9;
    free(pvVar9);
    return extraout_x0;
  }
  *puVar2 = param_2;
  plVar8 = (long *)param_1[3];
  *(uint **)(lVar12 + 0x10) = puVar2 + 1;
  plVar7 = plVar8 + 1;
  plVar5 = (long *)*plVar7;
joined_r0x00776738:
  if (plVar5 == (long *)0x0) {
    plVar11 = plVar7;
  }
  else {
    do {
      while (plVar7 = plVar5, *(uint *)((long)plVar7 + 0x1c) <= param_2) {
        if (param_2 <= *(uint *)((long)plVar7 + 0x1c)) {
          return 1;
        }
        plVar5 = (long *)plVar7[1];
        if ((long *)plVar7[1] == (long *)0x0) {
          plVar11 = plVar7 + 1;
          goto LAB_00776774;
        }
      }
      plVar5 = (long *)*plVar7;
      plVar11 = plVar7;
    } while ((long *)*plVar7 != (long *)0x0);
  }
LAB_00776774:
  puVar4 = (undefined8 *)FUN_00860984(0x20);
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = plVar7;
  plVar7 = (long *)*plVar8;
  *plVar11 = (long)puVar4;
  *(uint *)((long)puVar4 + 0x1c) = param_2;
  if (*plVar7 != 0) {
    *plVar8 = *plVar7;
  }
  FUN_006bea84(plVar8[1],puVar4);
  plVar8[2] = plVar8[2] + 1;
  return 1;
}

