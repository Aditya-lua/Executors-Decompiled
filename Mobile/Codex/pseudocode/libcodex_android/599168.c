// function: FUN_00599168
// address: 0x599168
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_00599168(long *param_1,long param_2,ulong param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  
  iVar12 = DAT_00880e28;
  iVar11 = DAT_00880e18;
  iVar10 = DAT_00880e08;
  iVar9 = DAT_00880df8;
  iVar8 = DAT_00880de8;
  iVar7 = DAT_00880dd8;
  iVar6 = DAT_00880dc8;
  iVar5 = DAT_00880da8;
  iVar4 = DAT_00880d98;
  iVar3 = DAT_00880d88;
  iVar2 = DAT_00880d08;
  if (0x180 < param_3) {
    return (long *)0x0;
  }
  lVar15 = *param_1;
  do {
    if (lVar15 == 0) {
      return (long *)0x0;
    }
    if (lVar15 == param_2) {
      return param_1;
    }
    param_3 = param_3 + 1;
    iVar1 = *(int *)(lVar15 + 8);
    if (iVar1 == iVar2) {
LAB_00599268:
      param_1 = (long *)(lVar15 + 0x20);
    }
    else {
      if (iVar1 == iVar3) {
        plVar13 = (long *)FUN_00599168(lVar15 + 0x20,param_2,param_3);
        if (plVar13 != (long *)0x0) {
          return plVar13;
        }
        lVar14 = *(long *)(lVar15 + 0x40);
        if (lVar14 == 0) {
          return (long *)0x0;
        }
        lVar15 = *(long *)(lVar15 + 0x38);
        do {
          plVar13 = (long *)FUN_00599168(lVar15,param_2,param_3);
          if (plVar13 != (long *)0x0) {
            return plVar13;
          }
          lVar14 = lVar14 + -1;
          lVar15 = lVar15 + 8;
        } while (lVar14 != 0);
        return (long *)0x0;
      }
      if (iVar1 == iVar4) goto LAB_00599268;
      if (iVar1 != iVar5) {
        if (iVar1 == iVar6) {
          lVar14 = *(long *)(lVar15 + 0x28);
          if (lVar14 == 0) {
            return (long *)0x0;
          }
          lVar15 = *(long *)(lVar15 + 0x20) + 0x10;
          while( true ) {
            plVar13 = (long *)FUN_00599168(lVar15 + -8,param_2,param_3);
            if (plVar13 != (long *)0x0) {
              return plVar13;
            }
            plVar13 = (long *)FUN_00599168(lVar15,param_2,param_3);
            if (plVar13 != (long *)0x0) break;
            lVar14 = lVar14 + -1;
            lVar15 = lVar15 + 0x18;
            if (lVar14 == 0) {
              return (long *)0x0;
            }
          }
          return plVar13;
        }
        if (iVar1 != iVar7) {
          if (iVar1 == iVar8) goto LAB_005992a0;
          if (iVar1 != iVar9) {
            if (iVar1 == iVar10) {
              plVar13 = (long *)FUN_00599168(lVar15 + 0x20,param_2,param_3);
              if (plVar13 != (long *)0x0) {
                return plVar13;
              }
              plVar13 = (long *)FUN_00599168(lVar15 + 0x30,param_2,param_3);
              if (plVar13 != (long *)0x0) {
                return plVar13;
              }
              param_1 = (long *)(lVar15 + 0x40);
              goto LAB_00599270;
            }
            if (iVar1 == iVar11) {
              lVar14 = *(long *)(lVar15 + 0x38);
              if (lVar14 == 0) {
                return (long *)0x0;
              }
              lVar15 = *(long *)(lVar15 + 0x30);
              do {
                plVar13 = (long *)FUN_00599168(lVar15,param_2,param_3);
                if (plVar13 != (long *)0x0) {
                  return plVar13;
                }
                lVar14 = lVar14 + -1;
                lVar15 = lVar15 + 8;
              } while (lVar14 != 0);
              return (long *)0x0;
            }
            if (iVar1 != iVar12) {
              return (long *)0x0;
            }
          }
        }
        goto LAB_00599268;
      }
LAB_005992a0:
      plVar13 = (long *)FUN_00599168(lVar15 + 0x20,param_2,param_3);
      if (plVar13 != (long *)0x0) {
        return plVar13;
      }
      param_1 = (long *)(lVar15 + 0x28);
    }
LAB_00599270:
    if (0x180 < param_3) {
      return (long *)0x0;
    }
    lVar15 = *param_1;
  } while( true );
}

