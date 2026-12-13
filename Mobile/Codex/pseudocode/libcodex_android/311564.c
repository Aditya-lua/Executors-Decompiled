// function: FUN_00311564
// address: 0x311564
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00311564(long *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  
  uVar3 = DAT_00881760;
  lVar2 = DAT_00881758;
  lVar4 = *param_1;
  uVar5 = param_1[1];
  uVar6 = DAT_00881760 - 1;
  if ((DAT_00881760 & uVar6) == 0) {
    uVar5 = uVar6 & uVar5;
  }
  else if (DAT_00881760 <= uVar5) {
    uVar8 = 0;
    if (DAT_00881760 != 0) {
      uVar8 = uVar5 / DAT_00881760;
    }
    uVar5 = uVar5 - uVar8 * DAT_00881760;
  }
  plVar9 = *(long **)(DAT_00881758 + uVar5 * 8);
  do {
    plVar7 = plVar9;
    plVar9 = (long *)*plVar7;
  } while ((long *)*plVar7 != param_1);
  if (plVar7 == &DAT_00881768) {
LAB_00311608:
    if (lVar4 == 0) {
LAB_00311640:
      *(undefined8 *)(DAT_00881758 + uVar5 * 8) = 0;
      lVar4 = *param_1;
      goto joined_r0x003115f4;
    }
    uVar8 = *(ulong *)(lVar4 + 8);
    if ((DAT_00881760 & uVar6) == 0) {
      uVar8 = uVar8 & uVar6;
    }
    else if (DAT_00881760 <= uVar8) {
      uVar1 = 0;
      if (DAT_00881760 != 0) {
        uVar1 = uVar8 / DAT_00881760;
      }
      uVar8 = uVar8 - uVar1 * DAT_00881760;
    }
    if (uVar8 != uVar5) goto LAB_00311640;
  }
  else {
    uVar8 = plVar7[1];
    if ((DAT_00881760 & uVar6) == 0) {
      uVar8 = uVar8 & uVar6;
    }
    else if (DAT_00881760 <= uVar8) {
      uVar1 = 0;
      if (DAT_00881760 != 0) {
        uVar1 = uVar8 / DAT_00881760;
      }
      uVar8 = uVar8 - uVar1 * DAT_00881760;
    }
    if (uVar8 != uVar5) goto LAB_00311608;
joined_r0x003115f4:
    if (lVar4 == 0) goto LAB_00311678;
  }
  uVar8 = *(ulong *)(lVar4 + 8);
  if ((uVar3 & uVar6) == 0) {
    uVar8 = uVar8 & uVar6;
  }
  else if (uVar3 <= uVar8) {
    uVar6 = 0;
    if (uVar3 != 0) {
      uVar6 = uVar8 / uVar3;
    }
    uVar8 = uVar8 - uVar6 * uVar3;
  }
  if (uVar8 != uVar5) {
    *(long **)(lVar2 + uVar8 * 8) = plVar7;
    lVar4 = *param_1;
  }
LAB_00311678:
  plVar9 = (long *)param_1[4];
  *plVar7 = lVar4;
  *param_1 = 0;
  DAT_00881770 = DAT_00881770 + -1;
  if ((plVar9 == (long *)0x0) || (lVar4 = FUN_0085c9a0(0xffffffffffffffff,plVar9 + 1), lVar4 != 0))
  {
    free(param_1);
    return;
  }
  (**(code **)(*plVar9 + 0x10))(plVar9);
  FUN_0081a3bc(plVar9);
  free(param_1);
  return;
}

