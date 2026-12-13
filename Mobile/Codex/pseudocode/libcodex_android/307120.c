// function: FUN_00307120
// address: 0x307120
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_00307120(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  void *pvVar2;
  long *extraout_x0;
  long *plVar3;
  void *__ptr;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  
  if (param_2 == 0) {
    pvVar2 = (void *)*param_1;
    *param_1 = 0;
    plVar4 = (long *)0x0;
    if (pvVar2 != (void *)0x0) {
      free(pvVar2);
      plVar4 = extraout_x0;
    }
    param_1[1] = 0;
    return plVar4;
  }
  if (param_2 >> 0x3d == 0) {
    pvVar2 = (void *)FUN_00860984(param_2 << 3);
    __ptr = (void *)*param_1;
    *param_1 = pvVar2;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      pvVar2 = (void *)*param_1;
    }
    param_1[1] = param_2;
    plVar3 = memset(pvVar2,0,param_2 << 3);
    param_1 = param_1 + 2;
    plVar4 = (long *)*param_1;
    if (plVar4 != (long *)0x0) {
      uVar6 = param_2 - 1;
      uVar5 = plVar4[1];
      if ((param_2 & uVar6) == 0) {
        *(undefined8 **)((long)pvVar2 + (uVar5 & uVar6) * 8) = param_1;
        uVar5 = uVar5 & uVar6;
        while (plVar7 = (long *)*plVar4, plVar7 != (long *)0x0) {
          uVar9 = plVar7[1] & uVar6;
          if (uVar9 == uVar5) {
            plVar4 = plVar7;
          }
          else if (*(long *)((long)pvVar2 + uVar9 * 8) == 0) {
            *(long **)((long)pvVar2 + uVar9 * 8) = plVar4;
            plVar4 = plVar7;
            uVar5 = uVar9;
          }
          else {
            *plVar4 = *plVar7;
            *plVar7 = **(long **)((long)pvVar2 + uVar9 * 8);
            **(undefined8 **)((long)pvVar2 + uVar9 * 8) = plVar7;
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
        *(undefined8 **)((long)pvVar2 + uVar5 * 8) = param_1;
        for (plVar7 = (long *)*plVar4; plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
          uVar6 = plVar7[1];
          if (param_2 <= uVar6) {
            uVar9 = 0;
            if (param_2 != 0) {
              uVar9 = uVar6 / param_2;
            }
            uVar6 = uVar6 - uVar9 * param_2;
          }
          if (uVar6 != uVar5) {
            if (*(long *)((long)pvVar2 + uVar6 * 8) == 0) {
              *(long **)((long)pvVar2 + uVar6 * 8) = plVar4;
              uVar5 = uVar6;
            }
            else {
              *plVar4 = *plVar7;
              *plVar7 = **(undefined8 **)((long)pvVar2 + uVar6 * 8);
              **(long **)((long)pvVar2 + uVar6 * 8) = (long)plVar7;
              plVar7 = plVar4;
            }
          }
          plVar4 = plVar7;
        }
      }
    }
    return plVar3;
  }
  auVar11 = FUN_00266a44();
  plVar4 = auVar11._0_8_;
  uVar5 = plVar4[1];
  if (uVar5 != 0) {
    uVar6 = *auVar11._8_8_;
    uVar9 = ((ulong)(uint)((int)uVar6 << 3) + 8 ^ uVar6 >> 0x20) * -0x622015f714c7d297;
    uVar9 = (uVar6 >> 0x20 ^ uVar9 >> 0x2f ^ uVar9) * -0x622015f714c7d297;
    uVar9 = (uVar9 ^ uVar9 >> 0x2f) * -0x622015f714c7d297;
    uVar10 = uVar5 - 1;
    if ((uVar5 & uVar10) == 0) {
      uVar8 = uVar9 & uVar10;
      plVar4 = *(long **)(*plVar4 + uVar8 * 8);
    }
    else {
      uVar8 = uVar9;
      if (uVar5 <= uVar9) {
        uVar8 = 0;
        if (uVar5 != 0) {
          uVar8 = uVar9 / uVar5;
        }
        uVar8 = uVar9 - uVar8 * uVar5;
      }
      plVar4 = *(long **)(*plVar4 + uVar8 * 8);
    }
    if (plVar4 != (long *)0x0) {
      plVar4 = (long *)*plVar4;
      if (plVar4 == (long *)0x0) {
        return (long *)0x0;
      }
      if ((uVar5 & uVar10) == 0) {
        do {
          if (plVar4[1] == uVar9) {
            if (plVar4[2] == uVar6) {
              return plVar4;
            }
          }
          else if ((plVar4[1] & uVar10) != uVar8) {
            return (long *)0x0;
          }
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
        return (long *)0x0;
      }
      do {
        uVar10 = plVar4[1];
        if (uVar10 == uVar9) {
          if (plVar4[2] == uVar6) {
            return plVar4;
          }
        }
        else {
          if (uVar5 <= uVar10) {
            uVar1 = 0;
            if (uVar5 != 0) {
              uVar1 = uVar10 / uVar5;
            }
            uVar10 = uVar10 - uVar1 * uVar5;
          }
          if (uVar10 != uVar8) {
            return (long *)0x0;
          }
        }
        plVar4 = (long *)*plVar4;
        if (plVar4 == (long *)0x0) {
          return (long *)0x0;
        }
      } while( true );
    }
  }
  return (long *)0x0;
}

