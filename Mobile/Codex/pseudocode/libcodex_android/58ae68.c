// function: FUN_0058ae68
// address: 0x58ae68
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0058ae68(undefined8 *param_1,ulong param_2)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  void *__ptr;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  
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
    puVar2 = (undefined8 *)FUN_00266a44();
    if ((*(byte *)(puVar2 + 1) & 1) == 0) {
      puVar9 = (undefined8 *)*puVar2;
      puVar10 = (undefined8 *)*puVar9;
      if (puVar10 != (undefined8 *)0x0) {
        puVar3 = puVar10;
        if (puVar10 != (undefined8 *)puVar9[1]) {
          puVar3 = (undefined8 *)puVar9[1];
          do {
            puVar11 = puVar3 + -3;
            pvVar1 = (void *)*puVar11;
            if (pvVar1 != (void *)0x0) {
              puVar3[-2] = pvVar1;
              free(pvVar1);
            }
            puVar3 = puVar11;
          } while (puVar11 != puVar10);
          puVar3 = *(undefined8 **)*puVar2;
        }
        puVar9[1] = puVar10;
        free(puVar3);
        return;
      }
    }
    return;
  }
  pvVar1 = (void *)FUN_00860984(param_2 << 3);
  __ptr = (void *)*param_1;
  *param_1 = pvVar1;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    pvVar1 = (void *)*param_1;
  }
  param_1[1] = param_2;
  memset(pvVar1,0,param_2 << 3);
  param_1 = param_1 + 2;
  plVar4 = (long *)*param_1;
  if (plVar4 != (long *)0x0) {
    uVar6 = param_2 - 1;
    uVar5 = plVar4[1];
    if ((param_2 & uVar6) == 0) {
      *(undefined8 **)((long)pvVar1 + (uVar5 & uVar6) * 8) = param_1;
      uVar5 = uVar5 & uVar6;
      while (plVar7 = (long *)*plVar4, plVar7 != (long *)0x0) {
        uVar8 = plVar7[1] & uVar6;
        if (uVar8 == uVar5) {
          plVar4 = plVar7;
        }
        else if (*(long *)((long)pvVar1 + uVar8 * 8) == 0) {
          *(long **)((long)pvVar1 + uVar8 * 8) = plVar4;
          plVar4 = plVar7;
          uVar5 = uVar8;
        }
        else {
          *plVar4 = *plVar7;
          *plVar7 = **(long **)((long)pvVar1 + uVar8 * 8);
          **(undefined8 **)((long)pvVar1 + uVar8 * 8) = plVar7;
        }
      }
    }
    else {
      if (param_2 <= uVar5) {
        uVar6 = 0;
        if (param_2 != 0) {
          uVar6 = uVar5 / param_2;
        }
        uVar5 = uVar5 - uVar6 * param_2;
      }
      *(undefined8 **)((long)pvVar1 + uVar5 * 8) = param_1;
      for (plVar7 = (long *)*plVar4; plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
        uVar6 = plVar7[1];
        if (param_2 <= uVar6) {
          uVar8 = 0;
          if (param_2 != 0) {
            uVar8 = uVar6 / param_2;
          }
          uVar6 = uVar6 - uVar8 * param_2;
        }
        if (uVar6 != uVar5) {
          if (*(long *)((long)pvVar1 + uVar6 * 8) == 0) {
            *(long **)((long)pvVar1 + uVar6 * 8) = plVar4;
            uVar5 = uVar6;
          }
          else {
            *plVar4 = *plVar7;
            *plVar7 = **(undefined8 **)((long)pvVar1 + uVar6 * 8);
            **(long **)((long)pvVar1 + uVar6 * 8) = (long)plVar7;
            plVar7 = plVar4;
          }
        }
        plVar4 = plVar7;
      }
    }
  }
  return;
}

