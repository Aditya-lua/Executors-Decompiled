// function: FUN_00657b74
// address: 0x657b74
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_00657b74(long *param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  
  uVar5 = param_1[1];
  lVar1 = *param_2;
  uVar4 = param_2[1];
  uVar6 = uVar5 - 1;
  if ((uVar5 & uVar6) == 0) {
    uVar4 = uVar6 & uVar4;
  }
  else if (uVar5 <= uVar4) {
    uVar9 = 0;
    if (uVar5 != 0) {
      uVar9 = uVar4 / uVar5;
    }
    uVar4 = uVar4 - uVar9 * uVar5;
  }
  lVar7 = *param_1;
  plVar3 = *(long **)(lVar7 + uVar4 * 8);
  do {
    plVar8 = plVar3;
    plVar3 = (long *)*plVar8;
  } while ((long *)*plVar8 != param_2);
  lVar10 = lVar1;
  if (plVar8 == param_1 + 2) {
LAB_00657c14:
    if (lVar1 == 0) {
LAB_00657c54:
      *(undefined8 *)(lVar7 + uVar4 * 8) = 0;
      lVar10 = *param_2;
      goto joined_r0x00657bfc;
    }
    uVar9 = *(ulong *)(lVar1 + 8);
    if ((uVar5 & uVar6) == 0) {
      uVar9 = uVar9 & uVar6;
    }
    else if (uVar5 <= uVar9) {
      uVar2 = 0;
      if (uVar5 != 0) {
        uVar2 = uVar9 / uVar5;
      }
      uVar9 = uVar9 - uVar2 * uVar5;
    }
    if (uVar9 != uVar4) goto LAB_00657c54;
  }
  else {
    uVar9 = plVar8[1];
    if ((uVar5 & uVar6) == 0) {
      uVar9 = uVar9 & uVar6;
    }
    else if (uVar5 <= uVar9) {
      uVar2 = 0;
      if (uVar5 != 0) {
        uVar2 = uVar9 / uVar5;
      }
      uVar9 = uVar9 - uVar2 * uVar5;
    }
    if (uVar9 != uVar4) goto LAB_00657c14;
joined_r0x00657bfc:
    if (lVar10 == 0) goto LAB_00657c8c;
  }
  uVar9 = *(ulong *)(lVar10 + 8);
  if ((uVar5 & uVar6) == 0) {
    uVar9 = uVar9 & uVar6;
  }
  else if (uVar5 <= uVar9) {
    uVar6 = 0;
    if (uVar5 != 0) {
      uVar6 = uVar9 / uVar5;
    }
    uVar9 = uVar9 - uVar6 * uVar5;
  }
  if (uVar9 != uVar4) {
    *(long **)(lVar7 + uVar9 * 8) = plVar8;
    lVar10 = *param_2;
  }
LAB_00657c8c:
  lVar7 = param_1[3];
  *plVar8 = lVar10;
  *param_2 = 0;
  param_1[3] = lVar7 + -1;
  if ((*(byte *)(param_2 + 3) & 1) != 0) {
    free((void *)param_2[5]);
  }
  free(param_2);
  return lVar1;
}

