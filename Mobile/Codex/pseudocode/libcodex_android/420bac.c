// function: FUN_00420bac
// address: 0x420bac
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00420bac(long param_1,long param_2,long param_3,byte param_4,long param_5)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  
  lVar8 = *(long *)(param_1 + 0x48);
  if (*(code **)(lVar8 + 0x648) != (code *)0x0) {
    (**(code **)(lVar8 + 0x648))();
  }
  lVar4 = lVar8;
  if ((param_3 - 1U < 0x400) && (lVar5 = (long)(char)(&DAT_00882628)[param_3], -1 < lVar5)) {
    *(undefined1 *)(param_2 + 1) = 0;
    lVar4 = *(long *)(param_1 + 0x48);
    lVar7 = *(long *)(param_5 + 0x28);
    lVar1 = lVar4 + 0x1e8;
    if (lVar7 == 0) {
      if (-1 < *(int *)(param_5 + 0x30)) {
        lVar7 = 0;
        goto LAB_00420c14;
      }
      lVar7 = *(long *)(lVar1 + lVar5 * 8);
      *(long *)(param_5 + 0x18) = lVar7;
      if (lVar7 != 0) {
        *(long *)(lVar7 + 0x10) = param_5;
      }
      *(long *)(lVar1 + lVar5 * 8) = param_5;
      iVar3 = *(int *)(param_5 + 0x34);
      *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_5 + 0x28);
      *(long *)(param_5 + 0x28) = param_2;
      iVar3 = iVar3 + -1;
      *(int *)(param_5 + 0x34) = iVar3;
    }
    else {
LAB_00420c14:
      iVar3 = *(int *)(param_5 + 0x34);
      *(long *)(param_2 + 8) = lVar7;
      *(long *)(param_5 + 0x28) = param_2;
      iVar3 = iVar3 + -1;
      *(int *)(param_5 + 0x34) = iVar3;
    }
    if (iVar3 != 0) goto LAB_00420cc8;
    lVar7 = *(long *)(param_5 + 0x10);
    lVar2 = *(long *)(param_5 + 0x18);
    if (lVar2 != 0) {
      *(long *)(lVar2 + 0x10) = lVar7;
    }
    if (lVar7 == 0) {
      plVar6 = (long *)(lVar1 + lVar5 * 8);
      if (*plVar6 != param_5) goto LAB_00420cc0;
    }
    else {
      plVar6 = (long *)(lVar7 + 0x18);
    }
    *plVar6 = lVar2;
  }
LAB_00420cc0:
  FUN_00420cf8(param_1,lVar4 + 0x328,param_5);
LAB_00420cc8:
  lVar4 = lVar8 + (ulong)param_4 * 8;
  lVar5 = *(long *)(lVar4 + 0x3848);
  *(long *)(lVar8 + 8) = *(long *)(lVar8 + 8) - param_3;
  *(long *)(lVar4 + 0x3848) = lVar5 - param_3;
  return;
}

