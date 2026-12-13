// function: FUN_0031899c
// address: 0x31899c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0031899c(undefined8 *param_1,ulong param_2)

{
  undefined8 *__ptr;
  void *pvVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  void *pvVar10;
  
  if (param_2 == 0) {
    pvVar1 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar1 != (void *)0x0) {
      free(pvVar1);
    }
    param_1[1] = 0;
    return;
  }
  if (param_2 >> 0x3d != 0) {
    lVar2 = FUN_00266a44();
    pvVar1 = *(void **)(lVar2 + 0x30);
    if (pvVar1 != (void *)0x0) {
      pvVar10 = *(void **)(lVar2 + 0x38);
      pvVar4 = pvVar1;
      if (pvVar1 != pvVar10) {
        do {
          plVar5 = *(long **)((long)pvVar10 + -8);
          if ((plVar5 != (long *)0x0) &&
             (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar5 + 1), lVar3 == 0)) {
            (**(code **)(*plVar5 + 0x10))(plVar5);
            FUN_0081a3bc(plVar5);
          }
          pvVar10 = (void *)((long)pvVar10 + -0x10);
        } while (pvVar10 != pvVar1);
        pvVar4 = *(void **)(lVar2 + 0x30);
      }
      *(void **)(lVar2 + 0x38) = pvVar1;
      free(pvVar4);
    }
    __ptr = *(void **)(lVar2 + 0x18);
    while (__ptr != (void *)0x0) {
      pvVar1 = (void *)*__ptr;
      free(__ptr);
      __ptr = pvVar1;
    }
    pvVar1 = *(void **)(lVar2 + 8);
    *(undefined8 *)(lVar2 + 8) = 0;
    if (pvVar1 == (void *)0x0) {
      return;
    }
    free(pvVar1);
    return;
  }
  pvVar1 = (void *)FUN_00860984(param_2 << 3);
  pvVar4 = (void *)*param_1;
  *param_1 = pvVar1;
  if (pvVar4 != (void *)0x0) {
    free(pvVar4);
    pvVar1 = (void *)*param_1;
  }
  param_1[1] = param_2;
  memset(pvVar1,0,param_2 << 3);
  param_1 = param_1 + 2;
  plVar5 = (long *)*param_1;
  if (plVar5 != (long *)0x0) {
    uVar7 = param_2 - 1;
    uVar6 = plVar5[1];
    if ((param_2 & uVar7) == 0) {
      *(undefined8 **)((long)pvVar1 + (uVar6 & uVar7) * 8) = param_1;
      uVar6 = uVar6 & uVar7;
      while (plVar8 = (long *)*plVar5, plVar8 != (long *)0x0) {
        uVar9 = plVar8[1] & uVar7;
        if (uVar9 == uVar6) {
          plVar5 = plVar8;
        }
        else if (*(long *)((long)pvVar1 + uVar9 * 8) == 0) {
          *(long **)((long)pvVar1 + uVar9 * 8) = plVar5;
          plVar5 = plVar8;
          uVar6 = uVar9;
        }
        else {
          *plVar5 = *plVar8;
          *plVar8 = **(long **)((long)pvVar1 + uVar9 * 8);
          **(undefined8 **)((long)pvVar1 + uVar9 * 8) = plVar8;
        }
      }
    }
    else {
      if (param_2 <= uVar6) {
        uVar7 = 0;
        if (param_2 != 0) {
          uVar7 = uVar6 / param_2;
        }
        uVar6 = uVar6 - uVar7 * param_2;
      }
      *(undefined8 **)((long)pvVar1 + uVar6 * 8) = param_1;
      for (plVar8 = (long *)*plVar5; plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
        uVar7 = plVar8[1];
        if (param_2 <= uVar7) {
          uVar9 = 0;
          if (param_2 != 0) {
            uVar9 = uVar7 / param_2;
          }
          uVar7 = uVar7 - uVar9 * param_2;
        }
        if (uVar7 != uVar6) {
          if (*(long *)((long)pvVar1 + uVar7 * 8) == 0) {
            *(long **)((long)pvVar1 + uVar7 * 8) = plVar5;
            uVar6 = uVar7;
          }
          else {
            *plVar5 = *plVar8;
            *plVar8 = **(undefined8 **)((long)pvVar1 + uVar7 * 8);
            **(long **)((long)pvVar1 + uVar7 * 8) = (long)plVar8;
            plVar8 = plVar5;
          }
        }
        plVar5 = plVar8;
      }
    }
  }
  return;
}

