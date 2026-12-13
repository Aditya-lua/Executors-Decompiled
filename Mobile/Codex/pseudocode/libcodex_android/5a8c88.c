// function: FUN_005a8c88
// address: 0x5a8c88
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005a8c88(long *param_1,ulong param_2)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long *__ptr;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  ulong uVar11;
  
  uVar5 = param_1[1];
  if (uVar5 != 0) {
    uVar7 = uVar5 - 1;
    uVar3 = ((ulong)(uint)((int)param_2 << 3) + 8 ^ param_2 >> 0x20) * -0x622015f714c7d297;
    lVar6 = *param_1;
    uVar3 = (param_2 >> 0x20 ^ uVar3 >> 0x2f ^ uVar3) * -0x622015f714c7d297;
    uVar3 = (uVar3 ^ uVar3 >> 0x2f) * -0x622015f714c7d297;
    if ((uVar5 & uVar7) == 0) {
      uVar8 = uVar7 & uVar3;
      puVar4 = *(undefined8 **)(lVar6 + uVar8 * 8);
    }
    else {
      uVar8 = uVar3;
      if (uVar5 <= uVar3) {
        uVar8 = 0;
        if (uVar5 != 0) {
          uVar8 = uVar3 / uVar5;
        }
        uVar8 = uVar3 - uVar8 * uVar5;
      }
      puVar4 = *(undefined8 **)(lVar6 + uVar8 * 8);
    }
    if ((puVar4 != (undefined8 *)0x0) && (__ptr = (long *)*puVar4, __ptr != (long *)0x0)) {
      if ((uVar5 & uVar7) == 0) {
        do {
          if (__ptr[1] == uVar3) {
            if (__ptr[2] == param_2) goto LAB_005a8d84;
          }
          else if ((__ptr[1] & uVar7) != uVar8) {
            return;
          }
          __ptr = (long *)*__ptr;
        } while (__ptr != (long *)0x0);
      }
      else {
        do {
          uVar11 = __ptr[1];
          if (uVar11 == uVar3) {
            if (__ptr[2] == param_2) goto LAB_005a8d84;
          }
          else {
            if (uVar5 <= uVar11) {
              uVar1 = 0;
              if (uVar5 != 0) {
                uVar1 = uVar11 / uVar5;
              }
              uVar11 = uVar11 - uVar1 * uVar5;
            }
            if (uVar11 != uVar8) {
              return;
            }
          }
          __ptr = (long *)*__ptr;
        } while (__ptr != (long *)0x0);
      }
    }
  }
  return;
LAB_005a8d84:
  lVar9 = *__ptr;
  if ((uVar5 & uVar7) == 0) {
    uVar3 = uVar7 & uVar3;
  }
  else if (uVar5 <= uVar3) {
    uVar8 = 0;
    if (uVar5 != 0) {
      uVar8 = uVar3 / uVar5;
    }
    uVar3 = uVar3 - uVar8 * uVar5;
  }
  plVar2 = *(long **)(lVar6 + uVar3 * 8);
  do {
    plVar10 = plVar2;
    plVar2 = (long *)*plVar10;
  } while ((long *)*plVar10 != __ptr);
  if (plVar10 == param_1 + 2) {
LAB_005a8df8:
    if (lVar9 == 0) {
LAB_005a8e2c:
      *(undefined8 *)(lVar6 + uVar3 * 8) = 0;
      lVar9 = *__ptr;
      goto LAB_005a8e34;
    }
    uVar8 = *(ulong *)(lVar9 + 8);
    if ((uVar5 & uVar7) == 0) {
      uVar11 = uVar8 & uVar7;
    }
    else {
      uVar11 = uVar8;
      if (uVar5 <= uVar8) {
        uVar11 = 0;
        if (uVar5 != 0) {
          uVar11 = uVar8 / uVar5;
        }
        uVar11 = uVar8 - uVar11 * uVar5;
      }
    }
    if (uVar11 != uVar3) goto LAB_005a8e2c;
  }
  else {
    uVar8 = plVar10[1];
    if ((uVar5 & uVar7) == 0) {
      uVar8 = uVar8 & uVar7;
    }
    else if (uVar5 <= uVar8) {
      uVar11 = 0;
      if (uVar5 != 0) {
        uVar11 = uVar8 / uVar5;
      }
      uVar8 = uVar8 - uVar11 * uVar5;
    }
    if (uVar8 != uVar3) goto LAB_005a8df8;
LAB_005a8e34:
    if (lVar9 == 0) goto LAB_005a8e6c;
    uVar8 = *(ulong *)(lVar9 + 8);
  }
  if ((uVar5 & uVar7) == 0) {
    uVar8 = uVar8 & uVar7;
  }
  else if (uVar5 <= uVar8) {
    uVar7 = 0;
    if (uVar5 != 0) {
      uVar7 = uVar8 / uVar5;
    }
    uVar8 = uVar8 - uVar7 * uVar5;
  }
  if (uVar8 != uVar3) {
    *(long **)(lVar6 + uVar8 * 8) = plVar10;
    lVar9 = *__ptr;
  }
LAB_005a8e6c:
  lVar6 = param_1[3];
  *plVar10 = lVar9;
  *__ptr = 0;
  param_1[3] = lVar6 + -1;
  free(__ptr);
  return;
}

