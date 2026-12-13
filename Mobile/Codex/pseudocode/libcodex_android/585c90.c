// function: FUN_00585c90
// address: 0x585c90
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00585c90(long param_1,undefined8 *param_2,uint param_3,ulong param_4,undefined1 *param_5)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  long local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (param_1 != 0) {
    uVar7 = param_4;
    if (param_4 < 0x182) {
      uVar7 = 0x181;
    }
    if (param_4 < 0x181) {
LAB_00585d38:
      iVar2 = *(int *)(param_1 + 8);
      if (iVar2 == DAT_00880e38) {
        if (param_4 != 0x180) {
          if (*(long *)(param_1 + 0x28) != 0) {
            uVar7 = 0;
            do {
              FUN_00585c90(*(undefined8 *)(*(long *)(param_1 + 0x20) + uVar7 * 8),param_2,
                           param_3 & 1,param_4 + 2,param_5);
              uVar7 = uVar7 + 1;
            } while (uVar7 < *(ulong *)(param_1 + 0x28));
          }
          goto LAB_00585ce8;
        }
      }
      else {
        if (iVar2 == DAT_00880e48) {
          uVar1 = param_4 + 1;
          FUN_00586318(*(undefined8 *)(param_1 + 0x20),param_2,param_3 & 1,param_4 + 1,param_5);
          lVar10 = *(long *)(param_1 + 0x28);
          if (lVar10 != 0) {
            if (param_4 == 0x180) goto LAB_00585e70;
            if (*(long *)(lVar10 + 0x28) != 0) {
              uVar9 = 0;
              do {
                FUN_00585c90(*(undefined8 *)(*(long *)(lVar10 + 0x20) + uVar9 * 8),param_2,
                             param_3 & 1,param_4 + 2,param_5);
                uVar9 = uVar9 + 1;
              } while (uVar9 < *(ulong *)(lVar10 + 0x28));
            }
          }
          param_1 = *(long *)(param_1 + 0x30);
          if (param_1 != 0) goto code_r0x00585dc0;
          goto LAB_00585ce8;
        }
        if (iVar2 != DAT_00880e58) {
          if (iVar2 == DAT_00880e68) {
            FUN_00583ba0(*(undefined8 *)(param_1 + 0x28),param_2,param_3 & 1,param_4 + 1,param_5);
LAB_00585f84:
            uVar4 = *(undefined8 *)(param_1 + 0x20);
            if (*(long *)(lVar3 + 0x28) == local_68) {
LAB_00585f9c:
              FUN_00586318(uVar4,param_2,param_3 & 1,param_4 + 1,param_5);
              return;
            }
            goto LAB_00586314;
          }
          if (iVar2 == DAT_00880e98) {
            if (*(long *)(param_1 + 0x28) != 0) {
              lVar10 = *(long *)(param_1 + 0x28) << 3;
              puVar6 = *(undefined8 **)(param_1 + 0x20);
              do {
                FUN_00586318(*puVar6,param_2,param_3 & 1,param_4 + 1,param_5);
                lVar10 = lVar10 + -8;
                puVar6 = puVar6 + 1;
              } while (lVar10 != 0);
            }
            goto LAB_00585ce8;
          }
          if (iVar2 == DAT_00880ea8) goto LAB_00585f84;
          if (iVar2 == DAT_00880eb8) {
            if (*(long *)(param_1 + 0x38) != 0) {
              lVar10 = *(long *)(param_1 + 0x38) << 3;
              puVar6 = *(undefined8 **)(param_1 + 0x30);
              do {
                FUN_00586318(*puVar6,param_2,param_3 & 1,param_4 + 1,param_5);
                lVar10 = lVar10 + -8;
                puVar6 = puVar6 + 1;
              } while (lVar10 != 0);
            }
            goto LAB_00585ce8;
          }
          if (iVar2 == DAT_00880ec8) {
            local_70 = *(long *)(param_1 + 0x20);
            if (local_70 != 0) {
              lVar10 = FUN_005857cc(*param_2,&local_70);
              *(undefined1 *)(lVar10 + 0x11) = 1;
            }
            FUN_00586318(*(undefined8 *)(param_1 + 0x28),param_2,param_3 & 1,param_4 + 1,param_5);
            FUN_00586318(*(undefined8 *)(param_1 + 0x30),param_2,param_3 & 1,param_4 + 1,param_5);
            FUN_00586318(*(undefined8 *)(param_1 + 0x38),param_2,param_3 & 1,param_4 + 1,param_5);
            goto LAB_005861f0;
          }
          if (iVar2 == DAT_00880ed8) {
            if (*(long *)(param_1 + 0x28) != 0) {
              plVar8 = *(long **)(param_1 + 0x20);
              lVar10 = *(long *)(param_1 + 0x28) << 3;
              do {
                local_70 = *plVar8;
                if (local_70 != 0) {
                  lVar5 = FUN_005857cc(*param_2,&local_70);
                  *(undefined1 *)(lVar5 + 0x11) = 1;
                }
                lVar10 = lVar10 + -8;
                plVar8 = plVar8 + 1;
              } while (lVar10 != 0);
            }
            if (*(long *)(param_1 + 0x38) != 0) {
              lVar10 = *(long *)(param_1 + 0x38) << 3;
              puVar6 = *(undefined8 **)(param_1 + 0x30);
              do {
                FUN_00586318(*puVar6,param_2,param_3 & 1,param_4 + 1,param_5);
                lVar10 = lVar10 + -8;
                puVar6 = puVar6 + 1;
              } while (lVar10 != 0);
            }
LAB_005861f0:
            uVar4 = *(undefined8 *)(param_1 + 0x40);
            if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_00586314;
            param_3 = param_3 & 1;
          }
          else {
            if (iVar2 == DAT_00880ee8) {
              if (*(long *)(param_1 + 0x28) != 0) {
                lVar10 = *(long *)(param_1 + 0x28) << 3;
                puVar6 = *(undefined8 **)(param_1 + 0x20);
                do {
                  FUN_0058663c(*puVar6,param_2,param_3 & 1,param_4 + 1,param_5);
                  lVar10 = lVar10 + -8;
                  puVar6 = puVar6 + 1;
                } while (lVar10 != 0);
              }
              if (*(long *)(param_1 + 0x38) != 0) {
                lVar10 = *(long *)(param_1 + 0x38) << 3;
                puVar6 = *(undefined8 **)(param_1 + 0x30);
                do {
                  FUN_00586318(*puVar6,param_2,param_3 & 1,param_4 + 1,param_5);
                  lVar10 = lVar10 + -8;
                  puVar6 = puVar6 + 1;
                } while (lVar10 != 0);
              }
              goto LAB_00585ce8;
            }
            if (iVar2 == DAT_00880ef8) {
              FUN_00586318(*(undefined8 *)(param_1 + 0x28),param_2,param_3 & 1,param_4 + 1,param_5);
              FUN_0058663c(*(undefined8 *)(param_1 + 0x28),param_2,param_3 & 1,param_4 + 1,param_5);
              uVar4 = *(undefined8 *)(param_1 + 0x30);
              if (*(long *)(lVar3 + 0x28) == local_68) goto LAB_00585f9c;
              goto LAB_00586314;
            }
            if (iVar2 == DAT_00880f08) {
              FUN_0058663c(*(undefined8 *)(param_1 + 0x20),param_2,param_3 & 1,param_4 + 1,param_5);
              if ((param_3 & 1) == 0) goto LAB_00585ce8;
            }
            else if (((param_3 & 1) == 0) || (iVar2 != DAT_00880f18)) goto LAB_00585ce8;
            if (*(long *)(param_1 + 0x28) == 0) goto LAB_00585ce8;
            uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x28) + 0x90);
            if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_00586314;
            param_3 = 1;
          }
          FUN_00583ba0(uVar4,param_2,param_3,param_4 + 1,param_5);
          return;
        }
        FUN_00586318(*(undefined8 *)(param_1 + 0x20),param_2,param_3 & 1,param_4 + 1,param_5);
        lVar10 = *(long *)(param_1 + 0x28);
        if (lVar10 == 0) goto LAB_00585ce8;
        if (param_4 != 0x180) {
          if (*(long *)(lVar10 + 0x28) != 0) {
            uVar7 = 0;
            do {
              FUN_00585c90(*(undefined8 *)(*(long *)(lVar10 + 0x20) + uVar7 * 8),param_2,param_3 & 1
                           ,param_4 + 2,param_5);
              uVar7 = uVar7 + 1;
            } while (uVar7 < *(ulong *)(lVar10 + 0x28));
          }
          goto LAB_00585ce8;
        }
      }
    }
LAB_00585ce0:
    *param_5 = 1;
  }
LAB_00585ce8:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_00586314:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
code_r0x00585dc0:
  if (param_4 == 0x180) {
    while (*(int *)(param_1 + 8) == DAT_00880e48) {
      FUN_00586318(*(undefined8 *)(param_1 + 0x20),param_2,param_3 & 1,uVar1,param_5);
      if (*(long *)(param_1 + 0x28) != 0) {
LAB_00585e70:
        *param_5 = 1;
      }
      param_1 = *(long *)(param_1 + 0x30);
      if (param_1 == 0) goto LAB_00585ce8;
    }
  }
  else {
    while (*(int *)(param_1 + 8) == DAT_00880e48) {
      FUN_00586318(*(undefined8 *)(param_1 + 0x20),param_2,param_3 & 1,param_4 + 1,param_5);
      lVar10 = *(long *)(param_1 + 0x28);
      if ((lVar10 != 0) && (*(long *)(lVar10 + 0x28) != 0)) {
        uVar9 = 0;
        do {
          FUN_00585c90(*(undefined8 *)(*(long *)(lVar10 + 0x20) + uVar9 * 8),param_2,param_3 & 1,
                       param_4 + 2,param_5);
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(ulong *)(lVar10 + 0x28));
      }
      param_1 = *(long *)(param_1 + 0x30);
      if (param_1 == 0) goto LAB_00585ce8;
    }
  }
  param_4 = uVar1;
  if (uVar1 == uVar7) goto LAB_00585ce0;
  goto LAB_00585d38;
}

