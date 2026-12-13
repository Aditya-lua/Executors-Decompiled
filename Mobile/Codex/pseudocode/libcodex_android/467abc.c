// function: FUN_00467abc
// address: 0x467abc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_00467abc(undefined1 (*param_1) [16],undefined1 (*param_2) [16])

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  long lVar5;
  ulong uVar6;
  undefined1 (*pauVar7) [16];
  undefined8 uVar8;
  ulong uVar9;
  undefined1 (*pauVar10) [16];
  undefined8 uVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  undefined1 auVar15 [16];
  
  uVar6 = (long)param_2 - (long)param_1 >> 3;
  if ((long)uVar6 < 3) {
    if (uVar6 < 2) {
      return true;
    }
    if (uVar6 == 2) {
      if (*(uint *)(param_2[-1] + 8) < *(uint *)*param_1) {
        uVar8 = *(undefined8 *)*param_1;
        *(undefined8 *)*param_1 = *(undefined8 *)(param_2[-1] + 8);
        *(undefined8 *)(param_2[-1] + 8) = uVar8;
        return true;
      }
      return true;
    }
  }
  else {
    if (uVar6 == 3) {
      uVar1 = *(uint *)(*param_1 + 8);
      if (*(uint *)*param_1 <= uVar1) {
        if (uVar1 <= *(uint *)(param_2[-1] + 8)) {
          return true;
        }
        uVar8 = *(undefined8 *)(*param_1 + 8);
        *(undefined8 *)(*param_1 + 8) = *(undefined8 *)(param_2[-1] + 8);
        *(undefined8 *)(param_2[-1] + 8) = uVar8;
        if (*(uint *)(*param_1 + 8) < *(uint *)*param_1) {
          auVar15 = NEON_ext(*param_1,*param_1,8,1);
          *(long *)(*param_1 + 8) = auVar15._8_8_;
          *(long *)*param_1 = auVar15._0_8_;
          return true;
        }
        return true;
      }
      uVar8 = *(undefined8 *)*param_1;
      if (*(uint *)(param_2[-1] + 8) < uVar1) {
        *(undefined8 *)*param_1 = *(undefined8 *)(param_2[-1] + 8);
        *(undefined8 *)(param_2[-1] + 8) = uVar8;
        return true;
      }
      *(undefined8 *)*param_1 = *(undefined8 *)(*param_1 + 8);
      *(undefined8 *)(*param_1 + 8) = uVar8;
      if (*(uint *)(param_2[-1] + 8) < (uint)uVar8) {
        *(undefined8 *)(*param_1 + 8) = *(undefined8 *)(param_2[-1] + 8);
        *(undefined8 *)(param_2[-1] + 8) = uVar8;
        return true;
      }
      return true;
    }
    if (uVar6 == 4) {
      uVar1 = *(uint *)(*param_1 + 8);
      uVar2 = *(uint *)*param_1;
      uVar3 = *(uint *)param_1[1];
      uVar6 = (ulong)uVar3;
      if (uVar1 < uVar2) {
        uVar9 = *(ulong *)*param_1;
        if (uVar3 < uVar1) {
          uVar8 = *(undefined8 *)param_1[1];
          *(ulong *)param_1[1] = uVar9;
          *(undefined8 *)*param_1 = uVar8;
        }
        else {
          *(undefined8 *)*param_1 = *(undefined8 *)(*param_1 + 8);
          *(ulong *)(*param_1 + 8) = uVar9;
          if ((uint)uVar9 <= uVar3) goto LAB_00467d70;
          *(undefined8 *)(*param_1 + 8) = *(undefined8 *)param_1[1];
          *(ulong *)param_1[1] = uVar9;
        }
        uVar6 = uVar9 & 0xffffffff;
      }
      else if (uVar3 < uVar1) {
        uVar6 = *(ulong *)(*param_1 + 8);
        uVar8 = *(undefined8 *)param_1[1];
        *(undefined8 *)(*param_1 + 8) = uVar8;
        *(ulong *)param_1[1] = uVar6;
        if ((uint)uVar8 < uVar2) {
          uVar11 = *(undefined8 *)*param_1;
          *(undefined8 *)*param_1 = uVar8;
          *(undefined8 *)(*param_1 + 8) = uVar11;
        }
      }
LAB_00467d70:
      if ((uint)uVar6 <= *(uint *)(param_2[-1] + 8)) {
        return true;
      }
      uVar8 = *(undefined8 *)param_1[1];
      *(undefined8 *)param_1[1] = *(undefined8 *)(param_2[-1] + 8);
      *(undefined8 *)(param_2[-1] + 8) = uVar8;
      if (*(uint *)(*param_1 + 8) <= *(uint *)param_1[1]) {
        return true;
      }
      uVar8 = *(undefined8 *)(*param_1 + 8);
      uVar11 = *(undefined8 *)param_1[1];
      uVar1 = *(uint *)*param_1;
      *(undefined8 *)(*param_1 + 8) = uVar11;
      *(undefined8 *)param_1[1] = uVar8;
      if ((uint)uVar11 < uVar1) {
        uVar8 = *(undefined8 *)*param_1;
        *(undefined8 *)*param_1 = uVar11;
        *(undefined8 *)(*param_1 + 8) = uVar8;
        return true;
      }
      return true;
    }
    if (uVar6 == 5) {
      FUN_00467948(param_1,*param_1 + 8,param_1 + 1,param_1[1] + 8,param_2[-1] + 8);
      return true;
    }
  }
  uVar1 = *(uint *)(*param_1 + 8);
  uVar2 = *(uint *)*param_1;
  uVar3 = *(uint *)param_1[1];
  if (uVar1 < uVar2) {
    uVar8 = *(undefined8 *)*param_1;
    if (uVar3 < uVar1) {
      uVar11 = *(undefined8 *)param_1[1];
      *(undefined8 *)param_1[1] = uVar8;
      *(undefined8 *)*param_1 = uVar11;
    }
    else {
      *(undefined8 *)*param_1 = *(undefined8 *)(*param_1 + 8);
      *(undefined8 *)(*param_1 + 8) = uVar8;
      if (uVar3 < (uint)uVar8) {
        *(undefined8 *)(*param_1 + 8) = *(undefined8 *)param_1[1];
        *(undefined8 *)param_1[1] = uVar8;
      }
    }
  }
  else if (uVar3 < uVar1) {
    uVar8 = *(undefined8 *)(*param_1 + 8);
    uVar11 = *(undefined8 *)param_1[1];
    *(undefined8 *)(*param_1 + 8) = uVar11;
    *(undefined8 *)param_1[1] = uVar8;
    if ((uint)uVar11 < uVar2) {
      uVar8 = *(undefined8 *)*param_1;
      *(undefined8 *)*param_1 = uVar11;
      *(undefined8 *)(*param_1 + 8) = uVar8;
    }
  }
  if ((undefined1 (*) [16])(param_1[1] + 8) != param_2) {
    lVar12 = 0;
    iVar13 = 0;
    pauVar4 = (undefined1 (*) [16])(param_1[1] + 8);
    pauVar10 = param_1 + 1;
    do {
      pauVar7 = pauVar4;
      if (*(uint *)*pauVar7 < *(uint *)*pauVar10) {
        uVar8 = *(undefined8 *)*pauVar7;
        lVar5 = lVar12;
        do {
          lVar14 = lVar5;
          *(undefined8 *)(param_1[1] + lVar14 + 8) = *(undefined8 *)(param_1[1] + lVar14);
          if (lVar14 == -0x10) {
            *(undefined8 *)*param_1 = uVar8;
            goto joined_r0x00467ce0;
          }
          lVar5 = lVar14 + -8;
        } while ((uint)uVar8 < *(uint *)(*param_1 + lVar14 + 8));
        *(undefined8 *)(param_1[1] + lVar14) = uVar8;
joined_r0x00467ce0:
        iVar13 = iVar13 + 1;
        if (iVar13 == 8) {
          return (undefined1 (*) [16])(*pauVar7 + 8) == param_2;
        }
      }
      lVar12 = lVar12 + 8;
      pauVar4 = (undefined1 (*) [16])(*pauVar7 + 8);
      pauVar10 = pauVar7;
    } while ((undefined1 (*) [16])(*pauVar7 + 8) != param_2);
  }
  return true;
}

