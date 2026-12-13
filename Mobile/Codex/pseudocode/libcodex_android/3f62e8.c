// function: FUN_003f62e8
// address: 0x3f62e8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003f62e8(undefined8 *param_1,ulong param_2)

{
  void *pvVar1;
  byte *pbVar2;
  void *__ptr;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined1 auVar10 [16];
  
  if (param_2 == 0) {
    pvVar1 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar1 != (void *)0x0) {
      free(pvVar1);
    }
    param_1[1] = 0;
    return;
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
      uVar5 = param_2 - 1;
      uVar4 = plVar3[1];
      if ((param_2 & uVar5) == 0) {
        *(undefined8 **)((long)pvVar1 + (uVar4 & uVar5) * 8) = param_1;
        uVar4 = uVar4 & uVar5;
        while (plVar6 = (long *)*plVar3, plVar6 != (long *)0x0) {
          uVar7 = plVar6[1] & uVar5;
          if (uVar7 == uVar4) {
            plVar3 = plVar6;
          }
          else if (*(long *)((long)pvVar1 + uVar7 * 8) == 0) {
            *(long **)((long)pvVar1 + uVar7 * 8) = plVar3;
            plVar3 = plVar6;
            uVar4 = uVar7;
          }
          else {
            *plVar3 = *plVar6;
            *plVar6 = **(long **)((long)pvVar1 + uVar7 * 8);
            **(undefined8 **)((long)pvVar1 + uVar7 * 8) = plVar6;
          }
        }
      }
      else {
        if (param_2 <= uVar4) {
          uVar5 = 0;
          if (param_2 != 0) {
            uVar5 = uVar4 / param_2;
          }
          uVar4 = uVar4 - uVar5 * param_2;
        }
        *(undefined8 **)((long)pvVar1 + uVar4 * 8) = param_1;
        for (plVar6 = (long *)*plVar3; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
          uVar5 = plVar6[1];
          if (param_2 <= uVar5) {
            uVar7 = 0;
            if (param_2 != 0) {
              uVar7 = uVar5 / param_2;
            }
            uVar5 = uVar5 - uVar7 * param_2;
          }
          if (uVar5 != uVar4) {
            if (*(long *)((long)pvVar1 + uVar5 * 8) == 0) {
              *(long **)((long)pvVar1 + uVar5 * 8) = plVar3;
              uVar4 = uVar5;
            }
            else {
              *plVar3 = *plVar6;
              *plVar6 = **(undefined8 **)((long)pvVar1 + uVar5 * 8);
              **(long **)((long)pvVar1 + uVar5 * 8) = (long)plVar6;
              plVar6 = plVar3;
            }
          }
          plVar3 = plVar6;
        }
      }
    }
    return;
  }
  auVar10 = FUN_00266a44();
  pvVar1 = auVar10._8_8_;
  if (*(char *)(auVar10._0_8_ + 8) == '\x01') {
    pbVar8 = *(byte **)((long)pvVar1 + 0x28);
    if (pbVar8 != (byte *)0x0) {
      pbVar2 = pbVar8;
      if (pbVar8 != *(byte **)((long)pvVar1 + 0x30)) {
        pbVar2 = *(byte **)((long)pvVar1 + 0x30);
        do {
          pbVar9 = pbVar2 + -0x18;
          if ((*pbVar9 & 1) != 0) {
            free(*(void **)(pbVar2 + -8));
          }
          pbVar2 = pbVar9;
        } while (pbVar9 != pbVar8);
        pbVar2 = *(byte **)((long)pvVar1 + 0x28);
      }
      *(byte **)((long)pvVar1 + 0x30) = pbVar8;
      free(pbVar2);
    }
    if ((*(byte *)((long)pvVar1 + 0x10) & 1) != 0) {
      free(*(void **)((long)pvVar1 + 0x20));
      free(pvVar1);
      return;
    }
  }
  else if (pvVar1 == (void *)0x0) {
    return;
  }
  free(pvVar1);
  return;
}

