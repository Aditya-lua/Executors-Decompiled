// function: FUN_0071a930
// address: 0x71a930
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0071a930(long *param_1,uint param_2)

{
  uint uVar1;
  ulong uVar2;
  long *plVar3;
  undefined8 *puVar4;
  long *__ptr;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  
  uVar8 = param_1[1];
  if (uVar8 != 0) {
    uVar9 = uVar8 - 1;
    lVar5 = *param_1;
    uVar6 = (ulong)param_2;
    uVar7 = (uint)uVar8;
    if ((uVar8 & uVar9) == 0) {
      uVar10 = (ulong)(uVar7 - 1 & param_2);
      puVar4 = *(undefined8 **)(lVar5 + uVar10 * 8);
    }
    else {
      uVar10 = uVar6;
      if (uVar8 <= uVar6) {
        uVar1 = 0;
        if (uVar7 != 0) {
          uVar1 = param_2 / uVar7;
        }
        uVar10 = (ulong)(param_2 - uVar1 * uVar7);
      }
      puVar4 = *(undefined8 **)(lVar5 + uVar10 * 8);
    }
    if ((puVar4 != (undefined8 *)0x0) && (__ptr = (long *)*puVar4, __ptr != (long *)0x0)) {
      if ((uVar8 & uVar9) == 0) {
        do {
          if (__ptr[1] == uVar6) {
            if (*(uint *)(__ptr + 2) == param_2) goto LAB_0071a9fc;
          }
          else if ((__ptr[1] & uVar9) != uVar10) {
            return;
          }
          __ptr = (long *)*__ptr;
        } while (__ptr != (long *)0x0);
      }
      else {
        do {
          uVar13 = __ptr[1];
          if (uVar13 == uVar6) {
            if (*(uint *)(__ptr + 2) == param_2) goto LAB_0071a9fc;
          }
          else {
            if (uVar8 <= uVar13) {
              uVar2 = 0;
              if (uVar8 != 0) {
                uVar2 = uVar13 / uVar8;
              }
              uVar13 = uVar13 - uVar2 * uVar8;
            }
            if (uVar13 != uVar10) {
              return;
            }
          }
          __ptr = (long *)*__ptr;
        } while (__ptr != (long *)0x0);
      }
    }
  }
  return;
LAB_0071a9fc:
  lVar11 = *__ptr;
  if ((uVar8 & uVar9) == 0) {
    uVar6 = uVar9 & uVar6;
  }
  else if (uVar8 <= uVar6) {
    uVar10 = 0;
    if (uVar8 != 0) {
      uVar10 = uVar6 / uVar8;
    }
    uVar6 = uVar6 - uVar10 * uVar8;
  }
  plVar3 = *(long **)(lVar5 + uVar6 * 8);
  do {
    plVar12 = plVar3;
    plVar3 = (long *)*plVar12;
  } while ((long *)*plVar12 != __ptr);
  if (plVar12 == param_1 + 2) {
LAB_0071aa6c:
    if (lVar11 == 0) {
LAB_0071aaa0:
      *(undefined8 *)(lVar5 + uVar6 * 8) = 0;
      lVar11 = *__ptr;
      goto LAB_0071aaa8;
    }
    uVar10 = *(ulong *)(lVar11 + 8);
    if ((uVar8 & uVar9) == 0) {
      uVar13 = uVar10 & uVar9;
    }
    else {
      uVar13 = uVar10;
      if (uVar8 <= uVar10) {
        uVar13 = 0;
        if (uVar8 != 0) {
          uVar13 = uVar10 / uVar8;
        }
        uVar13 = uVar10 - uVar13 * uVar8;
      }
    }
    if (uVar13 != uVar6) goto LAB_0071aaa0;
  }
  else {
    uVar10 = plVar12[1];
    if ((uVar8 & uVar9) == 0) {
      uVar10 = uVar10 & uVar9;
    }
    else if (uVar8 <= uVar10) {
      uVar13 = 0;
      if (uVar8 != 0) {
        uVar13 = uVar10 / uVar8;
      }
      uVar10 = uVar10 - uVar13 * uVar8;
    }
    if (uVar10 != uVar6) goto LAB_0071aa6c;
LAB_0071aaa8:
    if (lVar11 == 0) goto LAB_0071aae0;
    uVar10 = *(ulong *)(lVar11 + 8);
  }
  if ((uVar8 & uVar9) == 0) {
    uVar10 = uVar10 & uVar9;
  }
  else if (uVar8 <= uVar10) {
    uVar9 = 0;
    if (uVar8 != 0) {
      uVar9 = uVar10 / uVar8;
    }
    uVar10 = uVar10 - uVar9 * uVar8;
  }
  if (uVar10 != uVar6) {
    *(long **)(lVar5 + uVar10 * 8) = plVar12;
    lVar11 = *__ptr;
  }
LAB_0071aae0:
  lVar5 = param_1[3];
  *plVar12 = lVar11;
  *__ptr = 0;
  param_1[3] = lVar5 + -1;
  free(__ptr);
  return;
}

