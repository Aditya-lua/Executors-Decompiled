// function: FUN_006b84a8
// address: 0x6b84a8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006b84a8(undefined8 *param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  uint *puVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  undefined8 uVar13;
  ulong uVar14;
  undefined4 local_5c;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  lVar6 = *(long *)*param_1;
  if (((long *)*param_1)[1] == lVar6) {
LAB_006b8688:
    uVar13 = 1;
    if (*(long *)(lVar4 + 0x28) == local_58) {
      return;
    }
LAB_006b86cc:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar13);
  }
  uVar13 = param_1[2];
  uVar14 = 0;
LAB_006b8524:
  plVar12 = (long *)param_1[1];
  puVar5 = *(uint **)(lVar6 + uVar14 * 8);
  uVar10 = plVar12[1];
  if (uVar10 != 0) {
    uVar11 = uVar10 - 1;
    uVar1 = *puVar5;
    uVar7 = (ulong)uVar1;
    uVar9 = (uint)uVar10;
    if ((uVar10 & uVar11) == 0) {
      uVar8 = (ulong)(uVar9 - 1 & uVar1);
      plVar12 = *(long **)(*plVar12 + uVar8 * 8);
    }
    else {
      uVar8 = uVar7;
      if (uVar10 <= uVar7) {
        uVar2 = 0;
        if (uVar9 != 0) {
          uVar2 = uVar1 / uVar9;
        }
        uVar8 = (ulong)(uVar1 - uVar2 * uVar9);
      }
      plVar12 = *(long **)(*plVar12 + uVar8 * 8);
    }
    if ((plVar12 != (long *)0x0) && (plVar12 = (long *)*plVar12, plVar12 != (long *)0x0)) {
      if ((uVar10 & uVar11) == 0) {
        do {
          if (plVar12[1] == uVar7) {
            if (*(uint *)(plVar12 + 2) == uVar1) goto LAB_006b862c;
          }
          else if ((plVar12[1] & uVar11) != uVar8) break;
          plVar12 = (long *)*plVar12;
        } while (plVar12 != (long *)0x0);
      }
      else {
        do {
          uVar11 = plVar12[1];
          if (uVar11 == uVar7) {
            if (*(uint *)(plVar12 + 2) == uVar1) goto LAB_006b862c;
          }
          else {
            if (uVar10 <= uVar11) {
              uVar3 = 0;
              if (uVar10 != 0) {
                uVar3 = uVar11 / uVar10;
              }
              uVar11 = uVar11 - uVar3 * uVar10;
            }
            if (uVar11 != uVar8) break;
          }
          plVar12 = (long *)*plVar12;
        } while (plVar12 != (long *)0x0);
      }
    }
  }
  if (puVar5[2] != 0x49) {
    uVar10 = FUN_006431e8(uVar13,puVar5,param_2,0);
    if ((uVar10 & 1) == 0) goto LAB_006b86b8;
    goto LAB_006b850c;
  }
  local_5c = 0;
  uVar10 = FUN_0064e2ac(uVar13,*puVar5,*(undefined4 *)param_1[3],param_2,&local_5c);
  if ((uVar10 & 1) != 0) goto LAB_006b850c;
LAB_006b86b8:
  uVar13 = 0;
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
  goto LAB_006b86cc;
LAB_006b862c:
  FUN_005f20e4(*param_2 + (ulong)*(byte *)((long)plVar12 + 300) * 0xe8,plVar12 + 3);
  lVar6 = *(long *)*param_1;
  uVar11 = ((long *)*param_1)[1] - lVar6 >> 3;
  uVar10 = uVar14 + 1;
  uVar7 = uVar11;
  if (uVar11 <= uVar10) {
    uVar7 = uVar14 + 1;
  }
  uVar14 = uVar7 - 1;
  do {
    uVar7 = uVar10;
    if (uVar11 <= uVar7) goto LAB_006b850c;
    uVar10 = uVar7 + 1;
  } while (**(uint **)(lVar6 + uVar7 * 8) < *(uint *)(plVar12 + 0x25));
  uVar14 = uVar7 - 1;
LAB_006b850c:
  uVar14 = uVar14 + 1;
  lVar6 = *(long *)*param_1;
  if ((ulong)(((long *)*param_1)[1] - lVar6 >> 3) <= uVar14) goto LAB_006b8688;
  goto LAB_006b8524;
}

