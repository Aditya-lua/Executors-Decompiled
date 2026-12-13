// function: FUN_00595320
// address: 0x595320
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_00595320(long param_1,long *param_2,undefined8 param_3,long param_4,uint param_5)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  long *plVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  uint uVar18;
  undefined8 *puVar19;
  long lVar20;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (param_1 == 0) {
    uVar18 = 0;
  }
  else {
    if (*(long *)(param_1 + 0x28) == 0) {
      uVar18 = 0;
      if (*(long *)(lVar4 + 0x28) != local_68) goto LAB_00595658;
      goto LAB_00595620;
    }
    lVar20 = *(long *)(param_1 + 0x28) << 3;
    uVar18 = 0;
    puVar19 = *(undefined8 **)(param_1 + 0x20);
    do {
      uVar5 = FUN_0059565c(*puVar19,param_2,param_3,param_4,param_5 & 1);
      lVar20 = lVar20 + -8;
      uVar18 = uVar5 | uVar18;
      puVar19 = puVar19 + 1;
    } while (lVar20 != 0);
    uVar7 = *(ulong *)(param_1 + 0x28);
    if (uVar7 != 0) {
      uVar17 = 0;
      do {
        lVar20 = *(long *)(*(long *)(param_1 + 0x20) + uVar17 * 8);
        if ((lVar20 != 0) && (*(int *)(lVar20 + 8) == DAT_00880f18)) {
          uVar10 = uVar17;
          do {
            uVar1 = uVar10 + 1;
            if (uVar7 <= uVar1) goto LAB_005953dc;
            lVar8 = *(long *)(*(long *)(param_1 + 0x20) + 8 + uVar10 * 8);
            uVar10 = uVar1;
          } while (lVar8 == 0);
          if (((*(int *)(lVar8 + 8) == DAT_00880ee8) && (*(long *)(lVar8 + 0x28) == 1)) &&
             (*(long *)(lVar8 + 0x38) == 1)) {
            lVar9 = **(long **)(lVar8 + 0x20);
            if (((lVar9 != 0) && (*(int *)(lVar9 + 8) == DAT_00880d98)) &&
               ((*(long *)(lVar9 + 0x20) != 0 &&
                (iVar2 = *(int *)(*(long *)(lVar9 + 0x20) + 8), iVar2 == DAT_00880d58)))) {
              lVar9 = **(long **)(lVar8 + 0x30);
              if (lVar9 == 0) {
                lVar9 = 0;
              }
              else if (*(int *)(lVar9 + 8) != iVar2) {
                lVar9 = 0;
              }
              uVar14 = param_2[1];
              uVar10 = *(ulong *)(lVar20 + 0x20);
              if (uVar14 == 0) {
LAB_00595584:
                plVar13 = (long *)0x0;
              }
              else {
                uVar16 = uVar14 - 1;
                uVar11 = ((ulong)(uint)((int)uVar10 << 3) + 8 ^ uVar10 >> 0x20) *
                         -0x622015f714c7d297;
                uVar11 = (uVar10 >> 0x20 ^ uVar11 >> 0x2f ^ uVar11) * -0x622015f714c7d297;
                uVar11 = (uVar11 ^ uVar11 >> 0x2f) * -0x622015f714c7d297;
                if ((uVar14 & uVar16) == 0) {
                  uVar15 = uVar11 & uVar16;
                }
                else {
                  uVar15 = uVar11;
                  if (uVar14 <= uVar11) {
                    uVar15 = 0;
                    if (uVar14 != 0) {
                      uVar15 = uVar11 / uVar14;
                    }
                    uVar15 = uVar11 - uVar15 * uVar14;
                  }
                }
                plVar12 = *(long **)(*param_2 + uVar15 * 8);
                plVar13 = (long *)0x0;
                if ((plVar12 != (long *)0x0) && (plVar13 = (long *)*plVar12, plVar13 != (long *)0x0)
                   ) {
                  if ((uVar14 & uVar16) == 0) {
                    do {
                      if (uVar11 == plVar13[1]) {
                        if (plVar13[2] == uVar10) break;
                      }
                      else if ((plVar13[1] & uVar16) != uVar15) goto LAB_00595584;
                      plVar13 = (long *)*plVar13;
                    } while (plVar13 != (long *)0x0);
                  }
                  else {
                    do {
                      uVar16 = plVar13[1];
                      if (uVar11 == uVar16) {
                        if (plVar13[2] == uVar10) break;
                      }
                      else {
                        if (uVar14 <= uVar16) {
                          uVar3 = 0;
                          if (uVar14 != 0) {
                            uVar3 = uVar16 / uVar14;
                          }
                          uVar16 = uVar16 - uVar3 * uVar14;
                        }
                        if (uVar16 != uVar15) goto LAB_00595584;
                      }
                      plVar13 = (long *)*plVar13;
                    } while (plVar13 != (long *)0x0);
                  }
                }
              }
              if (((((lVar9 != 0) && (plVar13 != (long *)0x0)) &&
                   (*(ulong *)(lVar9 + 0x20) == uVar10)) && ((plVar13[3] == 1 && (plVar13[4] == 0)))
                  ) && ((*(byte *)(plVar13 + 5) & 1) == 0)) {
                local_78 = *(undefined8 *)(lVar20 + 0xc);
                uStack_70 = *(undefined8 *)(lVar8 + 0x14);
                uVar6 = FUN_00595a74(param_3,&local_78,*(long **)(lVar8 + 0x20),lVar20 + 0x28);
                lVar8 = *(long *)(param_4 + 0x18);
                lVar20 = *(long *)(param_1 + 0x20);
                uVar7 = *(ulong *)(param_1 + 0x28);
                uVar18 = 1;
                *(undefined8 *)(lVar20 + uVar17 * 8) = uVar6;
                *(undefined8 *)(lVar20 + uVar1 * 8) = 0;
                *(long *)(param_4 + 0x18) = lVar8 + 1;
              }
            }
          }
        }
LAB_005953dc:
        uVar17 = uVar17 + 1;
      } while (uVar17 < uVar7);
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
LAB_00595658:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
LAB_00595620:
  return uVar18 & 1;
}

