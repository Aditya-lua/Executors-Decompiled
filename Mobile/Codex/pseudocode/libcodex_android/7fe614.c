// function: FUN_007fe614
// address: 0x7fe614
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_007fe614(long param_1,ulong param_2)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  
  iVar6 = DAT_00880e88;
  iVar5 = DAT_00880e78;
  iVar4 = DAT_00880e48;
  iVar3 = DAT_00880e38;
  uVar7 = 0;
  if (param_1 != 0) {
    if (param_2 < 0x181) {
      if (*(long *)(param_1 + 0x28) != 0) {
        plVar10 = *(long **)(param_1 + 0x20);
        plVar1 = plVar10 + *(long *)(param_1 + 0x28);
        do {
          lVar9 = *plVar10;
          if (lVar9 != 0) {
            iVar2 = *(int *)(lVar9 + 8);
            if (iVar2 == iVar5) {
              return 1;
            }
            if (iVar2 == iVar6) {
              return 1;
            }
            if (iVar2 == iVar3) {
LAB_007fe688:
              uVar8 = FUN_007fe614(lVar9,param_2 + 1);
              if ((uVar8 & 1) != 0) goto LAB_007fe63c;
            }
            else if (iVar2 == iVar4) {
              uVar8 = FUN_007fe614(*(undefined8 *)(lVar9 + 0x28),param_2 + 1);
              if ((uVar8 & 1) != 0) goto LAB_007fe63c;
              lVar9 = *(long *)(lVar9 + 0x30);
              if (lVar9 != 0) {
                if (*(int *)(lVar9 + 8) == iVar3) goto LAB_007fe688;
                if (*(int *)(lVar9 + 8) == iVar4) {
                  do {
                    if (*(int *)(lVar9 + 8) != iVar4) {
                      if (*(int *)(lVar9 + 8) == iVar3) goto LAB_007fe688;
                      break;
                    }
                    uVar8 = FUN_007fe614(*(undefined8 *)(lVar9 + 0x28),param_2 + 1);
                    if ((uVar8 & 1) != 0) goto LAB_007fe63c;
                    lVar9 = *(long *)(lVar9 + 0x30);
                  } while (lVar9 != 0);
                }
              }
            }
          }
          plVar10 = plVar10 + 1;
        } while (plVar10 != plVar1);
      }
      uVar7 = 0;
    }
    else {
LAB_007fe63c:
      uVar7 = 1;
    }
  }
  return uVar7;
}

