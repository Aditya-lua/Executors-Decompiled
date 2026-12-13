// function: FUN_00421098
// address: 0x421098
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00421098(long param_1,long param_2,long param_3,byte param_4,long param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  
  lVar9 = *(long *)(param_1 + 0x48);
  if (*(code **)(lVar9 + 0x648) == (code *)0x0) {
    if (0x3ff < param_3 - 1U) goto LAB_004211d0;
LAB_004210cc:
    lVar6 = (long)(char)(&DAT_00882628)[param_3];
    if (lVar6 < 0) goto LAB_004211d0;
    *(undefined1 *)(param_2 + 1) = 0;
    lVar8 = *(long *)(param_5 + 0x28);
    lVar5 = *(long *)(param_1 + 0x48);
    lVar1 = 0x4c0;
    if (DAT_00882548 != '\0') {
      lVar1 = 0x3450;
    }
    lVar1 = lVar5 + lVar1;
    lVar2 = 0x4b0;
    if (DAT_00882548 != '\0') {
      lVar2 = 0x3590;
    }
    if (lVar8 == 0) {
      if (-1 < *(int *)(param_5 + 0x30)) {
        lVar8 = 0;
        goto LAB_00421128;
      }
      lVar8 = *(long *)(lVar1 + lVar6 * 8);
      *(long *)(param_5 + 0x18) = lVar8;
      if (lVar8 != 0) {
        *(long *)(lVar8 + 0x10) = param_5;
      }
      *(long *)(lVar1 + lVar6 * 8) = param_5;
      iVar4 = *(int *)(param_5 + 0x34);
      *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_5 + 0x28);
      *(long *)(param_5 + 0x28) = param_2;
      iVar4 = iVar4 + -1;
      *(int *)(param_5 + 0x34) = iVar4;
    }
    else {
LAB_00421128:
      iVar4 = *(int *)(param_5 + 0x34);
      *(long *)(param_2 + 8) = lVar8;
      *(long *)(param_5 + 0x28) = param_2;
      iVar4 = iVar4 + -1;
      *(int *)(param_5 + 0x34) = iVar4;
    }
    if (iVar4 != 0) goto LAB_004211dc;
    lVar8 = *(long *)(param_5 + 0x10);
    lVar3 = *(long *)(param_5 + 0x18);
    if (lVar3 != 0) {
      *(long *)(lVar3 + 0x10) = lVar8;
    }
    if (lVar8 == 0) {
      plVar7 = (long *)(lVar1 + lVar6 * 8);
      if (*plVar7 == param_5) goto LAB_00421154;
    }
    else {
      plVar7 = (long *)(lVar8 + 0x18);
LAB_00421154:
      *plVar7 = lVar3;
    }
    lVar5 = lVar5 + lVar2;
  }
  else {
    (**(code **)(lVar9 + 0x648))();
    if (param_3 - 1U < 0x400) goto LAB_004210cc;
LAB_004211d0:
    lVar5 = lVar9 + 0x4b0;
  }
  FUN_0042120c(param_1,lVar5,param_5);
LAB_004211dc:
  lVar6 = lVar9 + (ulong)param_4 * 8;
  lVar5 = *(long *)(lVar6 + 0x3848);
  *(long *)(lVar9 + 8) = *(long *)(lVar9 + 8) - param_3;
  *(long *)(lVar6 + 0x3848) = lVar5 - param_3;
  return;
}

