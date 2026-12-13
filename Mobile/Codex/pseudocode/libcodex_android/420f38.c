// function: FUN_00420f38
// address: 0x420f38
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00420f38(long param_1,long param_2,long param_3,byte param_4,long param_5)

{
  long lVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  lVar8 = *(long *)(param_1 + 0x48);
  if (*(code **)(lVar8 + 0x648) == (code *)0x0) {
    if (param_3 - 1U < 0x400) goto LAB_00420f6c;
LAB_00420fbc:
    uVar4 = 0xffffffff;
    *(undefined1 *)(param_2 + 1) = 0;
    lVar3 = *(long *)(param_1 + 0x48);
    lVar7 = *(long *)(param_5 + 0x28);
    lVar6 = lVar3 + 0x1e8;
    if (lVar7 == 0) goto LAB_00420fd4;
LAB_00420fe0:
    iVar2 = *(int *)(param_5 + 0x34);
    *(long *)(param_2 + 8) = lVar7;
    *(long *)(param_5 + 0x28) = param_2;
    iVar2 = iVar2 + -1;
    *(int *)(param_5 + 0x34) = iVar2;
  }
  else {
    (**(code **)(lVar8 + 0x648))();
    if (0x3ff < param_3 - 1U) goto LAB_00420fbc;
LAB_00420f6c:
    uVar4 = (uint)(char)(&DAT_00882628)[param_3];
    *(undefined1 *)(param_2 + 1) = 0;
    lVar3 = *(long *)(param_1 + 0x48);
    lVar7 = *(long *)(param_5 + 0x28);
    lVar6 = lVar3 + 0x1e8;
    if (lVar7 != 0) goto LAB_00420fe0;
LAB_00420fd4:
    if (-1 < *(int *)(param_5 + 0x30)) {
      lVar7 = 0;
      goto LAB_00420fe0;
    }
    lVar7 = *(long *)(lVar6 + (long)(int)uVar4 * 8);
    *(long *)(param_5 + 0x18) = lVar7;
    if (lVar7 != 0) {
      *(long *)(lVar7 + 0x10) = param_5;
    }
    *(long *)(lVar6 + (long)(int)uVar4 * 8) = param_5;
    iVar2 = *(int *)(param_5 + 0x34);
    *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_5 + 0x28);
    *(long *)(param_5 + 0x28) = param_2;
    iVar2 = iVar2 + -1;
    *(int *)(param_5 + 0x34) = iVar2;
  }
  if (iVar2 != 0) goto LAB_00421068;
  lVar7 = *(long *)(param_5 + 0x10);
  lVar1 = *(long *)(param_5 + 0x18);
  if (lVar1 != 0) {
    *(long *)(lVar1 + 0x10) = lVar7;
  }
  if (lVar7 == 0) {
    plVar5 = (long *)(lVar6 + (ulong)(uVar4 & 0xff) * 8);
    if (*plVar5 == param_5) goto LAB_0042100c;
  }
  else {
    plVar5 = (long *)(lVar7 + 0x18);
LAB_0042100c:
    *plVar5 = lVar1;
  }
  FUN_00420cf8(param_1,lVar3 + 0x328,param_5);
LAB_00421068:
  lVar6 = lVar8 + (ulong)param_4 * 8;
  lVar3 = *(long *)(lVar6 + 0x3848);
  *(long *)(lVar8 + 8) = *(long *)(lVar8 + 8) - param_3;
  *(long *)(lVar6 + 0x3848) = lVar3 - param_3;
  return;
}

