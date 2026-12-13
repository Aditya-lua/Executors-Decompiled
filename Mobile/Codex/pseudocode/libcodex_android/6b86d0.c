// function: FUN_006b86d0
// address: 0x6b86d0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_006b86d0(long param_1,long *param_2,ulong param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 *puVar13;
  undefined8 *puVar12;
  
  uVar6 = *(ulong *)(param_1 + 0x318);
  if (uVar6 == 0) {
    return 0;
  }
  uVar10 = uVar6 - 1;
  uVar7 = param_3 & 0xff;
  uVar5 = (uint)param_3;
  if ((uVar6 & uVar10) == 0) {
    uVar8 = (uint)uVar6 - 1 & uVar7;
  }
  else {
    uVar8 = param_3 & 0xff;
    if (uVar6 <= uVar7) {
      uVar1 = (uint)uVar6 & 0xff;
      uVar3 = 0;
      if ((uVar6 & 0xff) != 0) {
        uVar3 = (uVar5 & 0xff) / uVar1;
      }
      uVar8 = (ulong)((uVar5 & 0xff) - uVar3 * uVar1);
    }
  }
  plVar9 = *(long **)(*(long *)(param_1 + 0x310) + uVar8 * 8);
  if (plVar9 == (long *)0x0) {
    return 0;
  }
  plVar9 = (long *)*plVar9;
  if (plVar9 == (long *)0x0) {
    return 0;
  }
  if ((uVar6 & uVar10) != 0) {
    do {
      uVar10 = plVar9[1];
      if (uVar10 == uVar7) {
        if ((uint)*(byte *)(plVar9 + 2) == (uVar5 & 0xff)) goto LAB_006b87b0;
      }
      else {
        if (uVar6 <= uVar10) {
          uVar4 = 0;
          if (uVar6 != 0) {
            uVar4 = uVar10 / uVar6;
          }
          uVar10 = uVar10 - uVar4 * uVar6;
        }
        if (uVar10 != uVar8) {
          return 0;
        }
      }
      plVar9 = (long *)*plVar9;
      if (plVar9 == (long *)0x0) {
        return 0;
      }
    } while( true );
  }
  do {
    if (plVar9[1] == uVar7) {
      if ((uint)*(byte *)(plVar9 + 2) == (uVar5 & 0xff)) break;
    }
    else if ((plVar9[1] & uVar10) != uVar8) {
      return 0;
    }
    plVar9 = (long *)*plVar9;
    if (plVar9 == (long *)0x0) {
      return 0;
    }
  } while( true );
LAB_006b87b0:
  uVar6 = *(ulong *)(param_1 + 0x2f0);
  if (uVar6 == 0) {
    return 0;
  }
  uVar10 = uVar6 - 1;
  if ((uVar6 & uVar10) == 0) {
    uVar8 = (uint)uVar6 - 1 & uVar7;
  }
  else {
    uVar8 = param_3 & 0xff;
    if (uVar6 <= uVar7) {
      uVar1 = (uint)uVar6 & 0xff;
      uVar3 = 0;
      if ((uVar6 & 0xff) != 0) {
        uVar3 = (uVar5 & 0xff) / uVar1;
      }
      uVar8 = (ulong)((uVar5 & 0xff) - uVar3 * uVar1);
    }
  }
  plVar9 = *(long **)(*(long *)(param_1 + 0x2e8) + uVar8 * 8);
  if (plVar9 == (long *)0x0) {
    return 0;
  }
  plVar9 = (long *)*plVar9;
  if (plVar9 == (long *)0x0) {
    return 0;
  }
  if ((uVar6 & uVar10) != 0) {
    do {
      uVar10 = plVar9[1];
      if (uVar10 == uVar7) {
        if ((uint)*(byte *)(plVar9 + 2) == (uVar5 & 0xff)) goto LAB_006b8880;
      }
      else {
        if (uVar6 <= uVar10) {
          uVar4 = 0;
          if (uVar6 != 0) {
            uVar4 = uVar10 / uVar6;
          }
          uVar10 = uVar10 - uVar4 * uVar6;
        }
        if (uVar10 != uVar8) {
          return 0;
        }
      }
      plVar9 = (long *)*plVar9;
      if (plVar9 == (long *)0x0) {
        return 0;
      }
    } while( true );
  }
  do {
    if (plVar9[1] == uVar7) {
      if ((uint)*(byte *)(plVar9 + 2) == (uVar5 & 0xff)) break;
    }
    else if ((plVar9[1] & uVar10) != uVar8) {
      return 0;
    }
    plVar9 = (long *)*plVar9;
    if (plVar9 == (long *)0x0) {
      return 0;
    }
  } while( true );
LAB_006b8880:
  uVar6 = *(ulong *)(param_1 + 0x278);
  if (uVar6 == 0) {
    return 0;
  }
  uVar10 = uVar6 - 1;
  if ((uVar6 & uVar10) == 0) {
    uVar8 = (uint)uVar6 - 1 & uVar7;
  }
  else {
    uVar8 = param_3 & 0xff;
    if (uVar6 <= uVar7) {
      uVar1 = (uint)uVar6 & 0xff;
      uVar3 = 0;
      if ((uVar6 & 0xff) != 0) {
        uVar3 = (uVar5 & 0xff) / uVar1;
      }
      uVar8 = (ulong)((uVar5 & 0xff) - uVar3 * uVar1);
    }
  }
  plVar9 = *(long **)(*(long *)(param_1 + 0x270) + uVar8 * 8);
  if (plVar9 == (long *)0x0) {
    return 0;
  }
  plVar9 = (long *)*plVar9;
  if (plVar9 == (long *)0x0) {
    return 0;
  }
  if ((uVar6 & uVar10) != 0) {
    do {
      uVar10 = plVar9[1];
      if (uVar10 == uVar7) {
        if ((uint)*(byte *)(plVar9 + 2) == (uVar5 & 0xff)) goto LAB_006b8950;
      }
      else {
        if (uVar6 <= uVar10) {
          uVar4 = 0;
          if (uVar6 != 0) {
            uVar4 = uVar10 / uVar6;
          }
          uVar10 = uVar10 - uVar4 * uVar6;
        }
        if (uVar10 != uVar8) {
          return 0;
        }
      }
      plVar9 = (long *)*plVar9;
      if (plVar9 == (long *)0x0) {
        return 0;
      }
    } while( true );
  }
  do {
    if (plVar9[1] == uVar7) {
      if ((uint)*(byte *)(plVar9 + 2) == (uVar5 & 0xff)) break;
    }
    else if ((plVar9[1] & uVar10) != uVar8) {
      return 0;
    }
    plVar9 = (long *)*plVar9;
    if (plVar9 == (long *)0x0) {
      return 0;
    }
  } while( true );
LAB_006b8950:
  uVar6 = *(ulong *)(param_1 + 0x3b8);
  if (uVar6 != 0) {
    uVar10 = uVar6 - 1;
    if ((uVar6 & uVar10) == 0) {
      uVar8 = (uint)uVar6 - 1 & uVar7;
    }
    else {
      uVar8 = param_3 & 0xff;
      if (uVar6 <= uVar7) {
        uVar1 = (uint)uVar6 & 0xff;
        uVar3 = 0;
        if ((uVar6 & 0xff) != 0) {
          uVar3 = (uVar5 & 0xff) / uVar1;
        }
        uVar8 = (ulong)((uVar5 & 0xff) - uVar3 * uVar1);
      }
    }
    plVar9 = *(long **)(*(long *)(param_1 + 0x3b0) + uVar8 * 8);
    if ((plVar9 != (long *)0x0) && (plVar9 = (long *)*plVar9, plVar9 != (long *)0x0)) {
      if ((uVar6 & uVar10) == 0) {
        do {
          if (plVar9[1] == uVar7) {
            if ((uint)*(byte *)(plVar9 + 2) == (uVar5 & 0xff)) {
              return 0;
            }
          }
          else if ((plVar9[1] & uVar10) != uVar8) break;
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
      else {
        do {
          uVar10 = plVar9[1];
          if (uVar10 == uVar7) {
            if ((uint)*(byte *)(plVar9 + 2) == (uVar5 & 0xff)) {
              return 0;
            }
          }
          else {
            if (uVar6 <= uVar10) {
              uVar4 = 0;
              if (uVar6 != 0) {
                uVar4 = uVar10 / uVar6;
              }
              uVar10 = uVar10 - uVar4 * uVar6;
            }
            if (uVar10 != uVar8) break;
          }
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
    }
  }
  puVar2 = (undefined8 *)param_2[1];
  puVar12 = (undefined8 *)*param_2;
  if ((undefined8 *)*param_2 != puVar2) {
    while( true ) {
      puVar13 = puVar12 + 1;
      uVar11 = *puVar12;
      uVar6 = FUN_005fb648(param_1,uVar11);
      if ((uVar6 & 1) != 0) break;
      uVar6 = FUN_005fbab8(param_1,uVar11,param_3 & 0xffffffff);
      if ((uVar6 & 1) != 0) {
        return 1;
      }
      puVar12 = puVar13;
      if (puVar13 == puVar2) {
        return 0;
      }
    }
  }
  return 0;
}

