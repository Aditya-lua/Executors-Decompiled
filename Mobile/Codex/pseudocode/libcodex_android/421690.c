// function: FUN_00421690
// address: 0x421690
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00421690(long param_1,long param_2,long param_3,byte param_4,long param_5)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  lVar10 = *(long *)(param_1 + 0x48);
  if (*(code **)(lVar10 + 0x648) == (code *)0x0) {
    uVar5 = *(uint *)(param_5 + 0x24);
    if (0x3ff < uVar5 - 1) goto LAB_004217d4;
LAB_004216c8:
    lVar7 = (long)(char)(&DAT_00882628)[uVar5];
    if (lVar7 < 0) goto LAB_004217d4;
    *(undefined1 *)(param_2 + 1) = 0;
    lVar9 = *(long *)(param_5 + 0x28);
    lVar8 = *(long *)(param_1 + 0x48);
    lVar2 = 0x4c0;
    if (DAT_00882548 != '\0') {
      lVar2 = 0x3450;
    }
    lVar2 = lVar8 + lVar2;
    lVar3 = 0x4b0;
    if (DAT_00882548 != '\0') {
      lVar3 = 0x3590;
    }
    if (lVar9 == 0) {
      if (-1 < *(int *)(param_5 + 0x30)) {
        lVar9 = 0;
        goto LAB_00421724;
      }
      lVar9 = *(long *)(lVar2 + lVar7 * 8);
      *(long *)(param_5 + 0x18) = lVar9;
      if (lVar9 != 0) {
        *(long *)(lVar9 + 0x10) = param_5;
      }
      *(long *)(lVar2 + lVar7 * 8) = param_5;
      iVar6 = *(int *)(param_5 + 0x34);
      *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_5 + 0x28);
      *(long *)(param_5 + 0x28) = param_2;
      iVar6 = iVar6 + -1;
      *(int *)(param_5 + 0x34) = iVar6;
    }
    else {
LAB_00421724:
      iVar6 = *(int *)(param_5 + 0x34);
      *(long *)(param_2 + 8) = lVar9;
      *(long *)(param_5 + 0x28) = param_2;
      iVar6 = iVar6 + -1;
      *(int *)(param_5 + 0x34) = iVar6;
    }
    if (iVar6 != 0) goto LAB_004217fc;
    lVar9 = *(long *)(param_5 + 0x10);
    lVar4 = *(long *)(param_5 + 0x18);
    lVar8 = lVar8 + lVar3;
    if (lVar4 != 0) {
      *(long *)(lVar4 + 0x10) = lVar9;
    }
    if (lVar9 == 0) {
      plVar1 = (long *)(lVar2 + lVar7 * 8);
      if (*plVar1 == param_5) {
        *plVar1 = lVar4;
      }
    }
    else {
      *(long *)(lVar9 + 0x18) = lVar4;
    }
  }
  else {
    (**(code **)(lVar10 + 0x648))();
    uVar5 = *(uint *)(param_5 + 0x24);
    if (uVar5 - 1 < 0x400) goto LAB_004216c8;
LAB_004217d4:
    lVar8 = 0x4b0;
    if (DAT_00882548 != '\0') {
      lVar8 = 0x3590;
    }
    lVar8 = lVar10 + lVar8;
  }
  FUN_0042120c(param_1,lVar8,param_5);
LAB_004217fc:
  lVar7 = lVar10 + (ulong)param_4 * 8;
  lVar8 = *(long *)(lVar7 + 0x3848);
  *(long *)(lVar10 + 8) = *(long *)(lVar10 + 8) - param_3;
  *(long *)(lVar7 + 0x3848) = lVar8 - param_3;
  return;
}

