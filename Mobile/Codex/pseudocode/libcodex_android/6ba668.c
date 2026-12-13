// function: FUN_006ba668
// address: 0x6ba668
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006ba668(long param_1,long param_2)

{
  byte *pbVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  byte *pbVar9;
  uint uVar10;
  ulong uVar11;
  
  pbVar9 = *(byte **)(param_2 + 0x110);
  pbVar1 = *(byte **)(param_2 + 0x118);
  if (pbVar9 == pbVar1) {
    return;
  }
LAB_006ba6b8:
  uVar6 = *(ulong *)(param_1 + 0x340);
  uVar11 = (ulong)*pbVar9;
  uVar10 = (uint)*pbVar9;
  if (uVar6 != 0) {
    uVar7 = uVar6 - 1;
    uVar5 = (uint)uVar6;
    if ((uVar6 & uVar7) == 0) {
      uVar4 = uVar5 - 1 & uVar11;
      plVar8 = *(long **)(*(long *)(param_1 + 0x338) + uVar4 * 8);
    }
    else {
      uVar4 = uVar11;
      if (uVar6 <= uVar11) {
        uVar2 = 0;
        if (uVar5 != 0) {
          uVar2 = uVar10 / uVar5;
        }
        uVar4 = (ulong)(uVar10 - uVar2 * uVar5);
      }
      plVar8 = *(long **)(*(long *)(param_1 + 0x338) + uVar4 * 8);
    }
    if ((plVar8 != (long *)0x0) && (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0)) {
      if ((uVar6 & uVar7) == 0) {
        do {
          if (plVar8[1] == uVar11) {
            if (*(byte *)(plVar8 + 2) == uVar10) goto LAB_006ba788;
          }
          else if ((plVar8[1] & uVar7) != uVar4) break;
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar8[1];
          if (uVar7 == uVar11) {
            if (*(byte *)(plVar8 + 2) == uVar10) goto LAB_006ba788;
          }
          else {
            if (uVar6 <= uVar7) {
              uVar3 = 0;
              if (uVar6 != 0) {
                uVar3 = uVar7 / uVar6;
              }
              uVar7 = uVar7 - uVar3 * uVar6;
            }
            if (uVar7 != uVar4) break;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
  goto LAB_006ba790;
LAB_006ba788:
  FUN_005f888c(param_1 + 0x338);
LAB_006ba790:
  uVar6 = *(ulong *)(param_1 + 0x318);
  if (uVar6 != 0) {
    uVar7 = uVar6 - 1;
    uVar5 = (uint)uVar6;
    if ((uVar6 & uVar7) == 0) {
      uVar4 = uVar5 - 1 & uVar11;
      plVar8 = *(long **)(*(long *)(param_1 + 0x310) + uVar4 * 8);
    }
    else {
      uVar4 = uVar11;
      if (uVar6 <= uVar11) {
        uVar2 = 0;
        if (uVar5 != 0) {
          uVar2 = uVar10 / uVar5;
        }
        uVar4 = (ulong)(uVar10 - uVar2 * uVar5);
      }
      plVar8 = *(long **)(*(long *)(param_1 + 0x310) + uVar4 * 8);
    }
    if ((plVar8 != (long *)0x0) && (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0)) {
      if ((uVar6 & uVar7) == 0) {
        do {
          if (plVar8[1] == uVar11) {
            if (*(byte *)(plVar8 + 2) == uVar10) goto LAB_006ba85c;
          }
          else if ((plVar8[1] & uVar7) != uVar4) break;
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar8[1];
          if (uVar7 == uVar11) {
            if (*(byte *)(plVar8 + 2) == uVar10) goto LAB_006ba85c;
          }
          else {
            if (uVar6 <= uVar7) {
              uVar3 = 0;
              if (uVar6 != 0) {
                uVar3 = uVar7 / uVar6;
              }
              uVar7 = uVar7 - uVar3 * uVar6;
            }
            if (uVar7 != uVar4) break;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
LAB_006ba864:
  uVar6 = *(ulong *)(param_1 + 0x2f0);
  if (uVar6 != 0) {
    uVar7 = uVar6 - 1;
    uVar5 = (uint)uVar6;
    if ((uVar6 & uVar7) == 0) {
      uVar4 = uVar5 - 1 & uVar11;
      plVar8 = *(long **)(*(long *)(param_1 + 0x2e8) + uVar4 * 8);
    }
    else {
      uVar4 = uVar11;
      if (uVar6 <= uVar11) {
        uVar2 = 0;
        if (uVar5 != 0) {
          uVar2 = uVar10 / uVar5;
        }
        uVar4 = (ulong)(uVar10 - uVar2 * uVar5);
      }
      plVar8 = *(long **)(*(long *)(param_1 + 0x2e8) + uVar4 * 8);
    }
    if ((plVar8 != (long *)0x0) && (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0)) {
      if ((uVar6 & uVar7) == 0) {
        do {
          if (plVar8[1] == uVar11) {
            if (*(byte *)(plVar8 + 2) == uVar10) goto LAB_006ba930;
          }
          else if ((plVar8[1] & uVar7) != uVar4) break;
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar8[1];
          if (uVar7 == uVar11) {
            if (*(byte *)(plVar8 + 2) == uVar10) goto LAB_006ba930;
          }
          else {
            if (uVar6 <= uVar7) {
              uVar3 = 0;
              if (uVar6 != 0) {
                uVar3 = uVar7 / uVar6;
              }
              uVar7 = uVar7 - uVar3 * uVar6;
            }
            if (uVar7 != uVar4) break;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
LAB_006ba938:
  uVar6 = *(ulong *)(param_1 + 0x278);
  if (uVar6 != 0) {
    uVar7 = uVar6 - 1;
    uVar5 = (uint)uVar6;
    if ((uVar6 & uVar7) == 0) {
      uVar4 = uVar5 - 1 & uVar11;
      plVar8 = *(long **)(*(long *)(param_1 + 0x270) + uVar4 * 8);
    }
    else {
      uVar4 = uVar11;
      if (uVar6 <= uVar11) {
        uVar2 = 0;
        if (uVar5 != 0) {
          uVar2 = uVar10 / uVar5;
        }
        uVar4 = (ulong)(uVar10 - uVar2 * uVar5);
      }
      plVar8 = *(long **)(*(long *)(param_1 + 0x270) + uVar4 * 8);
    }
    if ((plVar8 != (long *)0x0) && (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0)) {
      if ((uVar6 & uVar7) == 0) {
        do {
          if (plVar8[1] == uVar11) {
            if (*(byte *)(plVar8 + 2) == uVar10) goto LAB_006ba6a4;
          }
          else if ((plVar8[1] & uVar7) != uVar4) break;
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar8[1];
          if (uVar7 == uVar11) {
            if (*(byte *)(plVar8 + 2) == uVar10) goto LAB_006ba6a4;
          }
          else {
            if (uVar6 <= uVar7) {
              uVar3 = 0;
              if (uVar6 != 0) {
                uVar3 = uVar7 / uVar6;
              }
              uVar7 = uVar7 - uVar3 * uVar6;
            }
            if (uVar7 != uVar4) break;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
LAB_006ba6ac:
  pbVar9 = pbVar9 + 1;
  if (pbVar9 == pbVar1) {
    return;
  }
  goto LAB_006ba6b8;
LAB_006ba85c:
  FUN_00657a20(param_1 + 0x310);
  goto LAB_006ba864;
LAB_006ba930:
  FUN_00657a20(param_1 + 0x2e8);
  goto LAB_006ba938;
LAB_006ba6a4:
  FUN_00657b74(param_1 + 0x270);
  goto LAB_006ba6ac;
}

