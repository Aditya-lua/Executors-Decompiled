// function: FUN_00800fe0
// address: 0x800fe0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00800fe0(undefined8 *param_1,ulong param_2)

{
  void *pvVar1;
  undefined8 *puVar2;
  void *__ptr;
  long *plVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  
  if (param_2 - 1 == 0) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = FUN_00819c08(param_2);
  }
  uVar7 = param_1[1];
  if (uVar7 > param_2 || param_2 == uVar7) {
    if (uVar7 <= param_2) {
      return;
    }
    uVar4 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
    if ((uVar7 < 3) || ((uVar7 & uVar7 - 1) != 0)) {
      uVar4 = FUN_00819c08();
      if (param_2 <= uVar4) {
        param_2 = uVar4;
      }
    }
    else {
      if (1 < uVar4) {
        uVar4 = 1L << (-LZCOUNT(uVar4 - 1) & 0x3fU);
      }
      if (param_2 <= uVar4) {
        param_2 = uVar4;
      }
    }
    if (uVar7 <= param_2) {
      return;
    }
    if (param_2 == 0) {
      pvVar1 = (void *)*param_1;
      *param_1 = 0;
      if (pvVar1 != (void *)0x0) {
        free(pvVar1);
      }
      param_1[1] = 0;
      return;
    }
  }
  if (param_2 >> 0x3d == 0) {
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
    plVar3 = (long *)*param_1;
    if (plVar3 != (long *)0x0) {
      uVar4 = param_2 - 1;
      uVar7 = plVar3[1];
      if ((param_2 & uVar4) == 0) {
        *(undefined8 **)((long)pvVar1 + (uVar7 & uVar4) * 8) = param_1;
        uVar7 = uVar7 & uVar4;
        while (plVar5 = (long *)*plVar3, plVar5 != (long *)0x0) {
          uVar6 = plVar5[1] & uVar4;
          if (uVar6 == uVar7) {
            plVar3 = plVar5;
          }
          else if (*(long *)((long)pvVar1 + uVar6 * 8) == 0) {
            *(long **)((long)pvVar1 + uVar6 * 8) = plVar3;
            plVar3 = plVar5;
            uVar7 = uVar6;
          }
          else {
            *plVar3 = *plVar5;
            *plVar5 = **(long **)((long)pvVar1 + uVar6 * 8);
            **(undefined8 **)((long)pvVar1 + uVar6 * 8) = plVar5;
          }
        }
      }
      else {
        if (param_2 <= uVar7) {
          uVar4 = 0;
          if (param_2 != 0) {
            uVar4 = uVar7 / param_2;
          }
          uVar7 = uVar7 - uVar4 * param_2;
        }
        *(undefined8 **)((long)pvVar1 + uVar7 * 8) = param_1;
        for (plVar5 = (long *)*plVar3; plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
          uVar4 = plVar5[1];
          if (param_2 <= uVar4) {
            uVar6 = 0;
            if (param_2 != 0) {
              uVar6 = uVar4 / param_2;
            }
            uVar4 = uVar4 - uVar6 * param_2;
          }
          if (uVar4 != uVar7) {
            if (*(long *)((long)pvVar1 + uVar4 * 8) == 0) {
              *(long **)((long)pvVar1 + uVar4 * 8) = plVar3;
              uVar7 = uVar4;
            }
            else {
              *plVar3 = *plVar5;
              *plVar5 = **(undefined8 **)((long)pvVar1 + uVar4 * 8);
              **(long **)((long)pvVar1 + uVar4 * 8) = (long)plVar5;
              plVar5 = plVar3;
            }
          }
          plVar3 = plVar5;
        }
      }
    }
    return;
  }
  puVar2 = (undefined8 *)FUN_00266a44();
  pvVar1 = (void *)*puVar2;
  *puVar2 = 0;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  if ((*(char *)(puVar2 + 2) == '\x01') && ((*(byte *)((long)pvVar1 + 0x48) & 1) != 0)) {
    free(*(void **)((long)pvVar1 + 0x58));
  }
  free(pvVar1);
  return;
}

