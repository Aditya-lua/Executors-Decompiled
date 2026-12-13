// function: FUN_00420cf8
// address: 0x420cf8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00420cf8(long param_1,undefined8 *param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  lVar4 = *(long *)(param_1 + 0x48);
  if (param_2 != (undefined8 *)0x0) {
    lVar6 = *param_3;
    plVar5 = (long *)param_3[1];
    if (plVar5 != (long *)0x0) {
      *plVar5 = lVar6;
    }
    if (lVar6 == 0) {
      if ((long *)*param_2 != param_3) goto LAB_00420d40;
    }
    else {
      param_2 = (undefined8 *)(lVar6 + 8);
    }
    *param_2 = plVar5;
  }
LAB_00420d40:
  if ((DAT_00882568 == 0) || ((int)param_3[7] == 0)) goto LAB_00420e3c;
  iVar1 = *(int *)((long)param_3 + 0x24);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = ((int)param_3[4] + -0x40) / iVar1;
  }
  (**(code **)(lVar4 + 0x10))(*(undefined8 *)(lVar4 + 0x18),param_3[8],(long)iVar1 * (long)iVar2,0);
  bVar3 = DAT_00882670;
  lVar6 = *(long *)(param_1 + 0x48);
  plVar5 = param_3 + -1;
  param_3 = (long *)*plVar5;
  lVar4 = (long)(char)DAT_00882670;
  lVar7 = param_3[5];
  if (lVar7 == 0) {
    if (-1 < (int)param_3[6]) {
      lVar7 = 0;
      goto LAB_00420da4;
    }
    lVar7 = lVar6 + 0x80;
    lVar8 = *(long *)(lVar7 + lVar4 * 8);
    param_3[3] = lVar8;
    if (lVar8 != 0) {
      *(long **)(lVar8 + 0x10) = param_3;
    }
    *(long **)(lVar7 + lVar4 * 8) = param_3;
    iVar1 = *(int *)((long)param_3 + 0x34);
    *plVar5 = param_3[5];
    param_3[5] = (long)plVar5;
    iVar1 = iVar1 + -1;
    *(int *)((long)param_3 + 0x34) = iVar1;
  }
  else {
LAB_00420da4:
    iVar1 = *(int *)((long)param_3 + 0x34);
    *plVar5 = lVar7;
    param_3[5] = (long)plVar5;
    iVar1 = iVar1 + -1;
    *(int *)((long)param_3 + 0x34) = iVar1;
  }
  if (iVar1 != 0) {
    return;
  }
  lVar4 = param_3[2];
  lVar7 = param_3[3];
  if (lVar7 != 0) {
    *(long *)(lVar7 + 0x10) = lVar4;
  }
  if (lVar4 == 0) {
    plVar5 = (long *)(lVar6 + 0x80 + (ulong)bVar3 * 8);
    if ((long *)*plVar5 == param_3) goto LAB_00420e14;
  }
  else {
    plVar5 = (long *)(lVar4 + 0x18);
LAB_00420e14:
    *plVar5 = lVar7;
  }
  lVar4 = *(long *)(param_1 + 0x48);
  bVar3 = DAT_00882568;
  while ((bVar3 != 0 && ((int)param_3[7] != 0))) {
    iVar1 = *(int *)((long)param_3 + 0x24);
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = ((int)param_3[4] + -0x40) / iVar1;
    }
    (**(code **)(lVar4 + 0x10))
              (*(undefined8 *)(lVar4 + 0x18),param_3[8],(long)iVar1 * (long)iVar2,0);
    bVar3 = DAT_00882670;
    lVar4 = (long)(char)DAT_00882670;
    lVar6 = *(long *)(param_1 + 0x48);
    plVar5 = param_3 + -1;
    param_3 = (long *)*plVar5;
    lVar7 = param_3[5];
    if (lVar7 == 0) {
      if (-1 < (int)param_3[6]) {
        lVar7 = 0;
        goto LAB_00420ec0;
      }
      lVar7 = lVar6 + 0x80;
      lVar8 = *(long *)(lVar7 + lVar4 * 8);
      param_3[3] = lVar8;
      if (lVar8 != 0) {
        *(long **)(lVar8 + 0x10) = param_3;
      }
      *(long **)(lVar7 + lVar4 * 8) = param_3;
      iVar1 = *(int *)((long)param_3 + 0x34);
      *plVar5 = param_3[5];
      param_3[5] = (long)plVar5;
      iVar1 = iVar1 + -1;
      *(int *)((long)param_3 + 0x34) = iVar1;
    }
    else {
LAB_00420ec0:
      iVar1 = *(int *)((long)param_3 + 0x34);
      *plVar5 = lVar7;
      param_3[5] = (long)plVar5;
      iVar1 = iVar1 + -1;
      *(int *)((long)param_3 + 0x34) = iVar1;
    }
    if (iVar1 != 0) {
      return;
    }
    lVar4 = param_3[2];
    lVar7 = param_3[3];
    if (lVar7 != 0) {
      *(long *)(lVar7 + 0x10) = lVar4;
    }
    if (lVar4 == 0) {
      plVar5 = (long *)(lVar6 + 0x80 + (ulong)bVar3 * 8);
      if ((long *)*plVar5 == param_3) goto LAB_00420e60;
    }
    else {
      plVar5 = (long *)(lVar4 + 0x18);
LAB_00420e60:
      *plVar5 = lVar7;
    }
    lVar4 = *(long *)(param_1 + 0x48);
    bVar3 = DAT_00882568 & 1;
  }
LAB_00420e3c:
                    /* WARNING: Could not recover jumptable at 0x00420e58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar4 + 0x10))(*(undefined8 *)(lVar4 + 0x18),param_3,(long)(int)param_3[4],0);
  return;
}

