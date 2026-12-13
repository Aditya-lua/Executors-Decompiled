// function: FUN_00364848
// address: 0x364848
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_00364848(long *param_1)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  
  uVar2 = DAT_00881d70;
  lVar4 = DAT_00881d68;
  lVar1 = *param_1;
  uVar5 = param_1[1];
  uVar6 = DAT_00881d70 - 1;
  if ((DAT_00881d70 & uVar6) == 0) {
    uVar5 = uVar6 & uVar5;
  }
  else if (DAT_00881d70 <= uVar5) {
    uVar8 = 0;
    if (DAT_00881d70 != 0) {
      uVar8 = uVar5 / DAT_00881d70;
    }
    uVar5 = uVar5 - uVar8 * DAT_00881d70;
  }
  plVar3 = *(long **)(DAT_00881d68 + uVar5 * 8);
  do {
    plVar7 = plVar3;
    plVar3 = (long *)*plVar7;
  } while ((long *)*plVar7 != param_1);
  lVar10 = lVar1;
  if (plVar7 == &DAT_00881d78) {
LAB_003648f4:
    if (lVar1 == 0) {
LAB_00364958:
      *(undefined8 *)(DAT_00881d68 + uVar5 * 8) = 0;
      lVar10 = *param_1;
      goto joined_r0x00364960;
    }
    uVar8 = *(ulong *)(lVar1 + 8);
    if ((DAT_00881d70 & uVar6) == 0) {
      uVar9 = uVar8 & uVar6;
    }
    else {
      uVar9 = uVar8;
      if (DAT_00881d70 <= uVar8) {
        uVar9 = 0;
        if (DAT_00881d70 != 0) {
          uVar9 = uVar8 / DAT_00881d70;
        }
        uVar9 = uVar8 - uVar9 * DAT_00881d70;
      }
    }
    if (uVar9 != uVar5) goto LAB_00364958;
    if ((DAT_00881d70 & uVar6) != 0) goto LAB_0036492c;
LAB_00364970:
    uVar8 = uVar8 & uVar6;
  }
  else {
    uVar8 = plVar7[1];
    if ((DAT_00881d70 & uVar6) == 0) {
      uVar8 = uVar8 & uVar6;
    }
    else if (DAT_00881d70 <= uVar8) {
      uVar9 = 0;
      if (DAT_00881d70 != 0) {
        uVar9 = uVar8 / DAT_00881d70;
      }
      uVar8 = uVar8 - uVar9 * DAT_00881d70;
    }
    if (uVar8 != uVar5) goto LAB_003648f4;
joined_r0x00364960:
    if (lVar10 == 0) goto LAB_00364984;
    uVar8 = *(ulong *)(lVar10 + 8);
    if ((uVar2 & uVar6) == 0) goto LAB_00364970;
LAB_0036492c:
    if (uVar2 <= uVar8) {
      uVar6 = 0;
      if (uVar2 != 0) {
        uVar6 = uVar8 / uVar2;
      }
      uVar8 = uVar8 - uVar6 * uVar2;
    }
  }
  if (uVar8 != uVar5) {
    *(long **)(lVar4 + uVar8 * 8) = plVar7;
    lVar10 = *param_1;
  }
LAB_00364984:
  lVar4 = param_1[7];
  *plVar7 = lVar10;
  *param_1 = 0;
  DAT_00881d80 = DAT_00881d80 + -1;
  if (lVar4 != 0) {
    FUN_0081a3bc();
  }
  if (param_1[5] != 0) {
    FUN_0081a3bc();
  }
  free(param_1);
  return lVar1;
}

