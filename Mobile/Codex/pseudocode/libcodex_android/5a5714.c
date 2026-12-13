// function: FUN_005a5714
// address: 0x5a5714
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005a5714(long param_1,long *param_2,ulong param_3)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  
  if ((param_1 == 0) || (0x180 < param_3)) {
    return;
  }
  while( true ) {
    param_3 = param_3 + 1;
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 == DAT_00880d58) break;
    if (iVar1 == DAT_00880d08) {
LAB_005a57b0:
      plVar6 = (long *)(param_1 + 0x20);
    }
    else {
      if (iVar1 == DAT_00880d88) {
        FUN_005a5714(*(undefined8 *)(param_1 + 0x20),param_2,param_3);
        if (*(long *)(param_1 + 0x40) == 0) {
          return;
        }
        lVar11 = *(long *)(param_1 + 0x40) << 3;
        puVar10 = *(undefined8 **)(param_1 + 0x38);
        do {
          FUN_005a5714(*puVar10,param_2,param_3);
          lVar11 = lVar11 + -8;
          puVar10 = puVar10 + 1;
        } while (lVar11 != 0);
        return;
      }
      if (iVar1 == DAT_00880d98) goto LAB_005a57b0;
      if (iVar1 != DAT_00880da8) {
        if (iVar1 == DAT_00880db8) {
          FUN_005a5b18(*(undefined8 *)(param_1 + 0x90),param_2,param_3);
          return;
        }
        if (iVar1 == DAT_00880dc8) {
          if (*(long *)(param_1 + 0x28) == 0) {
            return;
          }
          lVar11 = *(long *)(param_1 + 0x28) * 0x18;
          puVar10 = (undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
          do {
            FUN_005a5714(puVar10[-1],param_2,param_3);
            FUN_005a5714(*puVar10,param_2,param_3);
            lVar11 = lVar11 + -0x18;
            puVar10 = puVar10 + 3;
          } while (lVar11 != 0);
          return;
        }
        if (iVar1 != DAT_00880dd8) {
          if (iVar1 == DAT_00880de8) goto LAB_005a57dc;
          if (iVar1 != DAT_00880df8) {
            if (iVar1 == DAT_00880e08) {
              FUN_005a5714(*(undefined8 *)(param_1 + 0x20),param_2,param_3);
              FUN_005a5714(*(undefined8 *)(param_1 + 0x30),param_2,param_3);
              plVar6 = (long *)(param_1 + 0x40);
              goto LAB_005a57b8;
            }
            if (iVar1 == DAT_00880e18) {
              if (*(long *)(param_1 + 0x38) == 0) {
                return;
              }
              lVar11 = *(long *)(param_1 + 0x38) << 3;
              puVar10 = *(undefined8 **)(param_1 + 0x30);
              do {
                FUN_005a5714(*puVar10,param_2,param_3);
                lVar11 = lVar11 + -8;
                puVar10 = puVar10 + 1;
              } while (lVar11 != 0);
              return;
            }
            if (iVar1 != DAT_00880e28) {
              return;
            }
          }
        }
        goto LAB_005a57b0;
      }
LAB_005a57dc:
      FUN_005a5714(*(undefined8 *)(param_1 + 0x20),param_2,param_3);
      plVar6 = (long *)(param_1 + 0x28);
    }
LAB_005a57b8:
    param_1 = *plVar6;
    if (param_1 == 0) {
      return;
    }
    if (0x180 < param_3) {
      return;
    }
  }
  uVar2 = *(uint *)(param_2 + 1);
  uVar4 = *(ulong *)(param_1 + 0x20);
  if (uVar4 == 0) {
    return;
  }
  uVar7 = ((long *)*param_2)[1];
  if (uVar7 == 0) {
    return;
  }
  uVar9 = uVar7 - 1;
  uVar5 = ((ulong)(uint)((int)uVar4 << 3) + 8 ^ uVar4 >> 0x20) * -0x622015f714c7d297;
  lVar11 = *(long *)*param_2;
  uVar5 = (uVar4 >> 0x20 ^ uVar5 >> 0x2f ^ uVar5) * -0x622015f714c7d297;
  uVar5 = (uVar5 ^ uVar5 >> 0x2f) * -0x622015f714c7d297;
  if ((uVar7 & uVar9) == 0) {
    uVar8 = uVar9 & uVar5;
    plVar6 = *(long **)(lVar11 + uVar8 * 8);
  }
  else {
    uVar8 = uVar5;
    if (uVar7 <= uVar5) {
      uVar8 = 0;
      if (uVar7 != 0) {
        uVar8 = uVar5 / uVar7;
      }
      uVar8 = uVar5 - uVar8 * uVar7;
    }
    plVar6 = *(long **)(lVar11 + uVar8 * 8);
  }
  if (plVar6 == (long *)0x0) {
    return;
  }
  plVar6 = (long *)*plVar6;
  if (plVar6 == (long *)0x0) {
    return;
  }
  if ((uVar7 & uVar9) == 0) {
    do {
      if (plVar6[1] == uVar5) {
        if (plVar6[2] == uVar4) goto LAB_005a5ae0;
      }
      else if ((plVar6[1] & uVar9) != uVar8) {
        return;
      }
      plVar6 = (long *)*plVar6;
      if (plVar6 == (long *)0x0) {
        return;
      }
    } while( true );
  }
  do {
    uVar9 = plVar6[1];
    if (uVar9 == uVar5) {
      if (plVar6[2] == uVar4) {
LAB_005a5ae0:
        if (0 < (int)uVar2) {
          plVar6[3] = plVar6[3] + (ulong)uVar2;
          return;
        }
        if ((ulong)plVar6[3] < (ulong)-uVar2) {
          plVar6[3] = 0;
          return;
        }
        plVar6[3] = plVar6[3] - (ulong)-uVar2;
        return;
      }
    }
    else {
      if (uVar7 <= uVar9) {
        uVar3 = 0;
        if (uVar7 != 0) {
          uVar3 = uVar9 / uVar7;
        }
        uVar9 = uVar9 - uVar3 * uVar7;
      }
      if (uVar9 != uVar8) {
        return;
      }
    }
    plVar6 = (long *)*plVar6;
    if (plVar6 == (long *)0x0) {
      return;
    }
  } while( true );
}

