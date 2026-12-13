// function: FUN_00598884
// address: 0x598884
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00598884(long param_1)

{
  long *plVar1;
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
  int iVar13;
  int iVar14;
  int iVar15;
  ulong uVar16;
  long lVar17;
  undefined8 *puVar18;
  long *plVar19;
  long lVar20;
  
  iVar15 = DAT_00880ef8;
  iVar14 = DAT_00880ee8;
  iVar13 = DAT_00880ed8;
  iVar12 = DAT_00880ec8;
  iVar11 = DAT_00880eb8;
  iVar10 = DAT_00880ea8;
  iVar9 = DAT_00880e98;
  iVar8 = DAT_00880e88;
  iVar7 = DAT_00880e78;
  iVar6 = DAT_00880e68;
  iVar5 = DAT_00880e58;
  iVar4 = DAT_00880e48;
  iVar3 = DAT_00880e38;
  if ((param_1 == 0) || (*(long *)(param_1 + 0x28) == 0)) {
    return 1;
  }
  plVar19 = *(long **)(param_1 + 0x20);
  plVar1 = plVar19 + *(long *)(param_1 + 0x28);
  do {
    lVar17 = *plVar19;
    if (lVar17 == 0) goto LAB_0059897c;
    iVar2 = *(int *)(lVar17 + 8);
    if (iVar2 == iVar3) {
      uVar16 = FUN_00598884(lVar17);
joined_r0x00598978:
      if ((uVar16 & 1) == 0) {
        return 0;
      }
    }
    else {
      if (iVar2 == iVar4) {
        uVar16 = FUN_00599424(*(undefined8 *)(lVar17 + 0x20));
        if ((uVar16 & 1) == 0) {
          return 0;
        }
        uVar16 = FUN_00598884(*(undefined8 *)(lVar17 + 0x28));
        if ((uVar16 & 1) == 0) {
          return 0;
        }
        if (*(long *)(lVar17 + 0x30) == 0) goto LAB_0059897c;
        if (*(int *)(*(long *)(lVar17 + 0x30) + 8) != iVar3) {
          return 0;
        }
        uVar16 = FUN_00598884();
        goto joined_r0x00598978;
      }
      if (iVar2 == iVar5) {
        uVar16 = FUN_00599424(*(undefined8 *)(lVar17 + 0x20));
        if ((uVar16 & 1) == 0) {
          return 0;
        }
        uVar16 = FUN_00598884(*(undefined8 *)(lVar17 + 0x28));
        goto joined_r0x00598978;
      }
      if (iVar2 == iVar6) {
        uVar16 = FUN_00598884(*(undefined8 *)(lVar17 + 0x28));
        if ((uVar16 & 1) == 0) {
          return 0;
        }
LAB_00598a54:
        uVar16 = FUN_00599424(*(undefined8 *)(lVar17 + 0x20));
        goto joined_r0x00598978;
      }
      if (iVar2 == iVar9) {
        if (*(long *)(lVar17 + 0x28) != 0) {
          lVar20 = *(long *)(lVar17 + 0x28) << 3;
          puVar18 = *(undefined8 **)(lVar17 + 0x20);
          do {
            uVar16 = FUN_00599424(*puVar18);
            if ((uVar16 & 1) == 0) {
              return 0;
            }
            lVar20 = lVar20 + -8;
            puVar18 = puVar18 + 1;
          } while (lVar20 != 0);
        }
      }
      else {
        if (iVar2 == iVar10) goto LAB_00598a54;
        if (iVar2 != iVar11) {
          if (iVar2 == iVar12) {
            uVar16 = FUN_00599424(*(undefined8 *)(lVar17 + 0x28));
            if ((uVar16 & 1) == 0) {
              return 0;
            }
            uVar16 = FUN_00599424(*(undefined8 *)(lVar17 + 0x30));
            if ((uVar16 & 1) == 0) {
              return 0;
            }
            uVar16 = FUN_00599424(*(undefined8 *)(lVar17 + 0x38));
            if ((uVar16 & 1) == 0) {
              return 0;
            }
          }
          else {
            if (iVar2 != iVar13) {
              if (iVar2 == iVar14) {
                if (*(long *)(lVar17 + 0x28) != 0) {
                  lVar20 = *(long *)(lVar17 + 0x28) << 3;
                  puVar18 = *(undefined8 **)(lVar17 + 0x20);
                  do {
                    uVar16 = FUN_00599424(*puVar18);
                    if ((uVar16 & 1) == 0) {
                      return 0;
                    }
                    lVar20 = lVar20 + -8;
                    puVar18 = puVar18 + 1;
                  } while (lVar20 != 0);
                }
                if (*(long *)(lVar17 + 0x38) != 0) {
                  lVar20 = *(long *)(lVar17 + 0x38) << 3;
                  puVar18 = *(undefined8 **)(lVar17 + 0x30);
                  do {
                    uVar16 = FUN_00599424(*puVar18);
                    if ((uVar16 & 1) == 0) {
                      return 0;
                    }
                    lVar20 = lVar20 + -8;
                    puVar18 = puVar18 + 1;
                  } while (lVar20 != 0);
                }
              }
              else {
                if (iVar2 == iVar15) {
                  uVar16 = FUN_00599424(*(undefined8 *)(lVar17 + 0x28));
                  if ((uVar16 & 1) == 0) {
                    return 0;
                  }
                  uVar16 = FUN_00599424(*(undefined8 *)(lVar17 + 0x30));
                  goto joined_r0x00598978;
                }
                if ((iVar2 != iVar7) && (iVar2 != iVar8)) {
                  return 0;
                }
              }
              goto LAB_0059897c;
            }
            if (*(long *)(lVar17 + 0x38) != 0) {
              lVar20 = *(long *)(lVar17 + 0x38) << 3;
              puVar18 = *(undefined8 **)(lVar17 + 0x30);
              do {
                uVar16 = FUN_00599424(*puVar18);
                if ((uVar16 & 1) == 0) {
                  return 0;
                }
                lVar20 = lVar20 + -8;
                puVar18 = puVar18 + 1;
              } while (lVar20 != 0);
            }
          }
          uVar16 = FUN_00598884(*(undefined8 *)(lVar17 + 0x40));
          goto joined_r0x00598978;
        }
        if (*(long *)(lVar17 + 0x38) != 0) {
          lVar20 = *(long *)(lVar17 + 0x38) << 3;
          puVar18 = *(undefined8 **)(lVar17 + 0x30);
          do {
            uVar16 = FUN_00599424(*puVar18);
            if ((uVar16 & 1) == 0) {
              return 0;
            }
            lVar20 = lVar20 + -8;
            puVar18 = puVar18 + 1;
          } while (lVar20 != 0);
        }
      }
    }
LAB_0059897c:
    plVar19 = plVar19 + 1;
    if (plVar19 == plVar1) {
      return 1;
    }
  } while( true );
}

