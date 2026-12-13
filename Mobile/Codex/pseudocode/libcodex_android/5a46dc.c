// function: FUN_005a46dc
// address: 0x5a46dc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_005a46dc(long param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  iVar6 = DAT_00880da8;
  iVar5 = DAT_00880d98;
  iVar4 = DAT_00880d68;
  iVar3 = DAT_00880d58;
  iVar2 = DAT_00880d08;
  if (*(int *)(param_1 + 8) != DAT_00880ee8) {
    lVar9 = FUN_0059866c(param_1,param_2);
    return lVar9;
  }
  lVar9 = *(long *)(param_1 + 0x28);
  if (lVar9 != 0) {
    lVar10 = *(long *)(param_1 + 0x20);
    lVar12 = 0;
    do {
      plVar8 = (long *)(lVar10 + lVar12 * 8);
      for (lVar11 = *plVar8; lVar11 != 0; lVar11 = *(long *)(lVar11 + 0x20)) {
        iVar1 = *(int *)(lVar11 + 8);
        if (iVar1 != iVar2) {
          if (iVar1 == iVar5) {
            plVar8 = (long *)(lVar11 + 0x20);
          }
          else if (iVar1 == iVar6) {
            lVar7 = FUN_00599168(lVar11 + 0x20,param_2,0);
            if (lVar7 != 0) {
              return lVar7;
            }
            plVar8 = (long *)(lVar11 + 0x28);
          }
          else if ((iVar1 == iVar3) || (iVar1 == iVar4)) goto LAB_005a47e8;
          break;
        }
      }
      lVar11 = FUN_00599168(plVar8,param_2,0);
      if (lVar11 != 0) {
        return lVar11;
      }
LAB_005a47e8:
      lVar12 = lVar12 + 1;
    } while (lVar12 != lVar9);
  }
  lVar9 = *(long *)(param_1 + 0x38);
  if (lVar9 != 0) {
    lVar12 = *(long *)(param_1 + 0x30);
    do {
      lVar10 = FUN_00599168(lVar12,param_2,0);
      if (lVar10 != 0) {
        return lVar10;
      }
      lVar9 = lVar9 + -1;
      lVar12 = lVar12 + 8;
    } while (lVar9 != 0);
  }
  return 0;
}

