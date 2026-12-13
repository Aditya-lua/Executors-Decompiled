// function: FUN_00589cf8
// address: 0x589cf8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00589cf8(long *param_1,long param_2,uint param_3)

{
  undefined8 *puVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  undefined8 *puVar13;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
LAB_00589d68:
  do {
    if (param_2 == 0) goto LAB_0058a090;
    iVar2 = *(int *)(param_2 + 8);
    if (iVar2 == DAT_00880d58) {
      uVar6 = *(ulong *)(param_2 + 0x20);
      if (uVar6 != 0) {
        uVar9 = ((long *)*param_1)[1];
        if (uVar9 != 0) {
          uVar8 = ((ulong)(uint)((int)uVar6 << 3) + 8 ^ uVar6 >> 0x20) * -0x622015f714c7d297;
          uVar11 = uVar9 - 1;
          uVar8 = (uVar6 >> 0x20 ^ uVar8 >> 0x2f ^ uVar8) * -0x622015f714c7d297;
          uVar8 = (uVar8 ^ uVar8 >> 0x2f) * -0x622015f714c7d297;
          if ((uVar9 & uVar11) == 0) {
            uVar10 = uVar11 & uVar8;
          }
          else {
            uVar10 = uVar8;
            if (uVar9 <= uVar8) {
              uVar10 = 0;
              if (uVar9 != 0) {
                uVar10 = uVar8 / uVar9;
              }
              uVar10 = uVar8 - uVar10 * uVar9;
            }
          }
          plVar12 = *(long **)(*(long *)*param_1 + uVar10 * 8);
          if ((plVar12 != (long *)0x0) && (plVar12 = (long *)*plVar12, plVar12 != (long *)0x0)) {
            if ((uVar9 & uVar11) != 0) goto LAB_00589fc0;
            break;
          }
        }
      }
      goto LAB_0058a090;
    }
    if (iVar2 != DAT_00880d08) {
      if (iVar2 == DAT_00880d88) {
        FUN_00589cf8(param_1,*(undefined8 *)(param_2 + 0x20),param_3 & 1);
        if (*(long *)(param_2 + 0x40) != 0) {
          lVar5 = *(long *)(param_2 + 0x40) << 3;
          puVar13 = *(undefined8 **)(param_2 + 0x38);
          do {
            FUN_00589cf8(param_1,*puVar13,param_3 & 1);
            lVar5 = lVar5 + -8;
            puVar13 = puVar13 + 1;
          } while (lVar5 != 0);
        }
        goto LAB_0058a090;
      }
      if (iVar2 == DAT_00880d98) {
        param_2 = *(long *)(param_2 + 0x20);
        goto LAB_00589d68;
      }
      if (iVar2 != DAT_00880da8) {
        if (iVar2 == DAT_00880db8) {
          if (*(long *)(lVar4 + 0x28) == local_68) {
            FUN_0058a9a8(param_1,param_2);
            return;
          }
          goto LAB_0058a13c;
        }
        if (iVar2 == DAT_00880dc8) {
          if (*(long *)(param_2 + 0x28) != 0) {
            lVar5 = *(long *)(param_2 + 0x28) * 0x18;
            puVar13 = (undefined8 *)(*(long *)(param_2 + 0x20) + 0x10);
            do {
              FUN_00589cf8(param_1,puVar13[-1],param_3 & 1);
              FUN_00589cf8(param_1,*puVar13,param_3 & 1);
              lVar5 = lVar5 + -0x18;
              puVar13 = puVar13 + 3;
            } while (lVar5 != 0);
          }
          goto LAB_0058a090;
        }
        if (iVar2 == DAT_00880dd8) {
          param_2 = *(long *)(param_2 + 0x20);
          goto LAB_00589d68;
        }
        if (iVar2 != DAT_00880de8) {
          if (iVar2 == DAT_00880df8) {
            param_2 = *(long *)(param_2 + 0x20);
          }
          else if (iVar2 == DAT_00880e08) {
            FUN_00589cf8(param_1,*(undefined8 *)(param_2 + 0x20),param_3 & 1);
            lVar5 = param_1[4];
            lVar7 = param_1[3];
            FUN_0058a87c(param_1,*(undefined8 *)(param_2 + 0x48));
            FUN_00589cf8(param_1,*(undefined8 *)(param_2 + 0x30),param_3 & 1);
            FUN_0058a97c(param_1 + 3,lVar5 - lVar7 >> 4);
            param_2 = *(long *)(param_2 + 0x40);
          }
          else {
            if (iVar2 == DAT_00880e18) {
              if (*(long *)(param_2 + 0x38) != 0) {
                lVar5 = *(long *)(param_2 + 0x38) << 3;
                puVar13 = *(undefined8 **)(param_2 + 0x30);
                do {
                  FUN_00589cf8(param_1,*puVar13,param_3 & 1);
                  lVar5 = lVar5 + -8;
                  puVar13 = puVar13 + 1;
                } while (lVar5 != 0);
              }
              goto LAB_0058a090;
            }
            if (iVar2 != DAT_00880e28) goto LAB_0058a090;
            param_2 = *(long *)(param_2 + 0x20);
          }
          goto LAB_00589d68;
        }
      }
      FUN_00589cf8(param_1,*(undefined8 *)(param_2 + 0x20),param_3 & 1);
      param_2 = *(long *)(param_2 + 0x28);
      goto LAB_00589d68;
    }
    param_2 = *(long *)(param_2 + 0x20);
  } while( true );
  do {
    if (plVar12[1] == uVar8) {
      if (plVar12[2] == uVar6) goto LAB_0058a0c0;
    }
    else if ((plVar12[1] & uVar11) != uVar10) break;
    plVar12 = (long *)*plVar12;
  } while (plVar12 != (long *)0x0);
  goto LAB_0058a090;
LAB_0058a0c0:
  uVar6 = plVar12[4];
  if ((ulong)plVar12[4] <= (ulong)param_1[2]) {
    uVar6 = param_1[2];
  }
  plVar12[4] = uVar6;
  if ((param_3 & 1) != 0) {
    *(undefined1 *)(plVar12 + 5) = 1;
  }
  puVar1 = (undefined8 *)param_1[4];
  for (puVar13 = (undefined8 *)param_1[3]; puVar13 != puVar1; puVar13 = puVar13 + 2) {
    uStack_78 = puVar13[1];
    local_80 = *puVar13;
    FUN_0058aacc(plVar12 + 6,&local_80,&local_80);
  }
  goto LAB_0058a090;
LAB_00589fc0:
  do {
    uVar11 = plVar12[1];
    if (uVar11 == uVar8) {
      if (plVar12[2] == uVar6) goto LAB_0058a0c0;
    }
    else {
      if (uVar9 <= uVar11) {
        uVar3 = 0;
        if (uVar9 != 0) {
          uVar3 = uVar11 / uVar9;
        }
        uVar11 = uVar11 - uVar3 * uVar9;
      }
      if (uVar11 != uVar10) break;
    }
    plVar12 = (long *)*plVar12;
  } while (plVar12 != (long *)0x0);
LAB_0058a090:
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
LAB_0058a13c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

