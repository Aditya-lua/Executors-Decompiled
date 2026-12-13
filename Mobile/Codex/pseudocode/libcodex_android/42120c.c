// function: FUN_0042120c
// address: 0x42120c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0042120c(long param_1,undefined8 *param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  lVar4 = *(long *)(param_1 + 0x48);
  if (param_2 != (undefined8 *)0x0) {
    lVar5 = *param_3;
    plVar6 = (long *)param_3[1];
    if (plVar6 != (long *)0x0) {
      *plVar6 = lVar5;
    }
    if (lVar5 == 0) {
      if ((long *)*param_2 != param_3) goto LAB_0042124c;
    }
    else {
      param_2 = (undefined8 *)(lVar5 + 8);
    }
    *param_2 = plVar6;
  }
LAB_0042124c:
  if ((DAT_00882568 == '\0') || ((int)param_3[7] == 0)) {
                    /* WARNING: Could not recover jumptable at 0x00421304. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar4 + 0x4a8))(*(undefined8 *)(lVar4 + 0x600),param_3,(long)(int)param_3[4],0,10);
    return;
  }
  iVar1 = *(int *)((long)param_3 + 0x24);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = ((int)param_3[4] + -0x40) / iVar1;
  }
  (**(code **)(lVar4 + 0x4a8))
            (*(undefined8 *)(lVar4 + 0x600),param_3[8],(long)iVar1 * (long)iVar2,0,10);
  bVar3 = DAT_00882670;
  param_3 = param_3 + -1;
  lVar4 = *param_3;
  lVar5 = (long)(char)DAT_00882670;
  lVar7 = *(long *)(param_1 + 0x48);
  lVar8 = *(long *)(lVar4 + 0x28);
  if (lVar8 == 0) {
    if (*(int *)(lVar4 + 0x30) < 0) {
      lVar8 = lVar7 + 0x80;
      lVar9 = *(long *)(lVar8 + lVar5 * 8);
      *(long *)(lVar4 + 0x18) = lVar9;
      if (lVar9 != 0) {
        *(long *)(lVar9 + 0x10) = lVar4;
      }
      *(long *)(lVar8 + lVar5 * 8) = lVar4;
      iVar1 = *(int *)(lVar4 + 0x34);
      *param_3 = *(long *)(lVar4 + 0x28);
      *(long **)(lVar4 + 0x28) = param_3;
      iVar1 = iVar1 + -1;
      *(int *)(lVar4 + 0x34) = iVar1;
      goto joined_r0x00421338;
    }
    lVar8 = 0;
  }
  iVar1 = *(int *)(lVar4 + 0x34);
  *param_3 = lVar8;
  *(long **)(lVar4 + 0x28) = param_3;
  iVar1 = iVar1 + -1;
  *(int *)(lVar4 + 0x34) = iVar1;
joined_r0x00421338:
  if (iVar1 != 0) {
    return;
  }
  lVar5 = *(long *)(lVar4 + 0x10);
  lVar8 = *(long *)(lVar4 + 0x18);
  if (lVar8 != 0) {
    *(long *)(lVar8 + 0x10) = lVar5;
  }
  if (lVar5 == 0) {
    plVar6 = (long *)(lVar7 + 0x80 + (ulong)bVar3 * 8);
    if (*plVar6 != lVar4) {
      FUN_00420cf8(param_1,0);
      return;
    }
  }
  else {
    plVar6 = (long *)(lVar5 + 0x18);
  }
  *plVar6 = lVar8;
  FUN_00420cf8(param_1,0);
  return;
}

