// function: FUN_0079cde0
// address: 0x79cde0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_0079cde0(uint *param_1,uint *param_2,long *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  bool bVar7;
  bool bVar8;
  uint *puVar9;
  ulong uVar10;
  long lVar11;
  uint *puVar12;
  uint *puVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  long lVar18;
  
  uVar10 = (long)param_2 - (long)param_1 >> 2;
  if ((long)uVar10 < 3) {
    if (uVar10 < 2) {
      return true;
    }
    if (uVar10 == 2) {
      uVar4 = param_2[-1];
      uVar1 = *param_1;
      uVar17 = *(uint *)(*(long *)(*param_3 + 0x130) + (ulong)uVar4 * 0x50 + 0x38);
      uVar2 = *(uint *)(*(long *)(*param_3 + 0x130) + (ulong)uVar1 * 0x50 + 0x38);
      bVar7 = uVar4 < uVar1;
      if (uVar17 != uVar2) {
        bVar7 = uVar2 < uVar17;
      }
      if (bVar7) {
        *param_1 = uVar4;
        param_2[-1] = uVar1;
        return true;
      }
      return true;
    }
  }
  else {
    if (uVar10 == 3) {
      uVar1 = *param_1;
      uVar17 = param_1[1];
      uVar5 = param_2[-1];
      lVar11 = *(long *)(*param_3 + 0x130);
      lVar15 = lVar11 + (ulong)uVar1 * 0x50;
      uVar2 = *(uint *)(lVar11 + (ulong)uVar17 * 0x50 + 0x38);
      uVar4 = *(uint *)(lVar15 + 0x38);
      uVar3 = *(uint *)(lVar11 + (ulong)uVar5 * 0x50 + 0x38);
      bVar7 = uVar17 < uVar1;
      if (uVar2 != uVar4) {
        bVar7 = uVar4 < uVar2;
      }
      bVar8 = uVar5 < uVar17;
      if (uVar3 != uVar2) {
        bVar8 = uVar2 < uVar3;
      }
      if (!bVar7) {
        if (!bVar8) {
          return true;
        }
        param_1[1] = uVar5;
        param_2[-1] = uVar17;
        uVar1 = *param_1;
        uVar17 = param_1[1];
        uVar2 = *(uint *)(lVar11 + (ulong)uVar17 * 0x50 + 0x38);
        uVar4 = *(uint *)(lVar11 + (ulong)uVar1 * 0x50 + 0x38);
        bVar7 = uVar17 < uVar1;
        if (uVar2 != uVar4) {
          bVar7 = uVar4 < uVar2;
        }
        if (bVar7) {
          *param_1 = uVar17;
          param_1[1] = uVar1;
          return true;
        }
        return true;
      }
      if (bVar8) {
        *param_1 = uVar5;
        param_2[-1] = uVar1;
        return true;
      }
      *param_1 = uVar17;
      param_1[1] = uVar1;
      uVar4 = param_2[-1];
      uVar17 = *(uint *)(lVar15 + 0x38);
      uVar2 = *(uint *)(lVar11 + (ulong)uVar4 * 0x50 + 0x38);
      bVar7 = uVar4 < uVar1;
      if (uVar2 != uVar17) {
        bVar7 = uVar17 < uVar2;
      }
      if (bVar7) {
        param_1[1] = uVar4;
        param_2[-1] = uVar1;
        return true;
      }
      return true;
    }
    if (uVar10 == 4) {
      FUN_0079d2d4(param_1,param_1 + 1,param_1 + 2,param_2 + -1,*(undefined8 *)(*param_3 + 0x130));
      return true;
    }
    if (uVar10 == 5) {
      FUN_0079d2d4(param_1,param_1 + 1,param_1 + 2,param_1 + 3,*(undefined8 *)(*param_3 + 0x130));
      uVar4 = param_2[-1];
      uVar1 = param_1[3];
      lVar11 = *(long *)(*param_3 + 0x130);
      uVar17 = *(uint *)(lVar11 + (ulong)uVar4 * 0x50 + 0x38);
      uVar2 = *(uint *)(lVar11 + (ulong)uVar1 * 0x50 + 0x38);
      bVar7 = uVar4 < uVar1;
      if (uVar17 != uVar2) {
        bVar7 = uVar2 < uVar17;
      }
      if (!bVar7) {
        return true;
      }
      param_1[3] = uVar4;
      param_2[-1] = uVar1;
      uVar1 = param_1[2];
      uVar17 = param_1[3];
      lVar15 = lVar11 + (ulong)uVar17 * 0x50;
      uVar2 = *(uint *)(lVar11 + (ulong)uVar1 * 0x50 + 0x38);
      bVar7 = uVar17 < uVar1;
      if (*(uint *)(lVar15 + 0x38) != uVar2) {
        bVar7 = uVar2 < *(uint *)(lVar15 + 0x38);
      }
      if (!bVar7) {
        return true;
      }
      uVar2 = param_1[1];
      param_1[2] = uVar17;
      param_1[3] = uVar1;
      uVar1 = *(uint *)(lVar11 + (ulong)uVar2 * 0x50 + 0x38);
      bVar7 = uVar17 < uVar2;
      if (*(uint *)(lVar15 + 0x38) != uVar1) {
        bVar7 = uVar1 < *(uint *)(lVar15 + 0x38);
      }
      if (!bVar7) {
        return true;
      }
      uVar1 = *param_1;
      param_1[1] = uVar17;
      param_1[2] = uVar2;
      uVar2 = *(uint *)(lVar11 + (ulong)uVar1 * 0x50 + 0x38);
      bVar7 = uVar17 < uVar1;
      if (*(uint *)(lVar15 + 0x38) != uVar2) {
        bVar7 = uVar2 < *(uint *)(lVar15 + 0x38);
      }
      if (bVar7) {
        *param_1 = uVar17;
        param_1[1] = uVar1;
        return true;
      }
      return true;
    }
  }
  uVar1 = *param_1;
  uVar17 = param_1[1];
  uVar4 = param_1[2];
  lVar11 = *(long *)(*param_3 + 0x130);
  lVar15 = lVar11 + (ulong)uVar1 * 0x50;
  lVar16 = lVar11 + (ulong)uVar4 * 0x50;
  uVar2 = *(uint *)(lVar11 + (ulong)uVar17 * 0x50 + 0x38);
  bVar7 = uVar17 < uVar1;
  if (uVar2 != *(uint *)(lVar15 + 0x38)) {
    bVar7 = *(uint *)(lVar15 + 0x38) < uVar2;
  }
  bVar8 = uVar4 < uVar17;
  if (*(uint *)(lVar16 + 0x38) != uVar2) {
    bVar8 = uVar2 < *(uint *)(lVar16 + 0x38);
  }
  if (bVar7) {
    if (bVar8) {
      *param_1 = uVar4;
    }
    else {
      *param_1 = uVar17;
      param_1[1] = uVar1;
      bVar7 = uVar4 < uVar1;
      if (*(uint *)(lVar16 + 0x38) != *(uint *)(lVar15 + 0x38)) {
        bVar7 = *(uint *)(lVar15 + 0x38) < *(uint *)(lVar16 + 0x38);
      }
      if (!bVar7) goto LAB_0079d1dc;
      param_1[1] = uVar4;
    }
    param_1[2] = uVar1;
  }
  else if (bVar8) {
    param_1[1] = uVar4;
    param_1[2] = uVar17;
    bVar7 = uVar4 < uVar1;
    if (*(uint *)(lVar16 + 0x38) != *(uint *)(lVar15 + 0x38)) {
      bVar7 = *(uint *)(lVar15 + 0x38) < *(uint *)(lVar16 + 0x38);
    }
    if (bVar7) {
      *param_1 = uVar4;
      param_1[1] = uVar1;
    }
  }
LAB_0079d1dc:
  if (param_1 + 3 != param_2) {
    iVar14 = 0;
    lVar15 = 0xc;
    puVar9 = param_1 + 3;
    puVar13 = param_1 + 2;
    do {
      puVar12 = puVar9;
      uVar1 = *puVar12;
      uVar17 = *puVar13;
      lVar16 = lVar11 + (ulong)uVar1 * 0x50;
      uVar2 = *(uint *)(lVar11 + (ulong)uVar17 * 0x50 + 0x38);
      uVar4 = *(uint *)(lVar16 + 0x38);
      bVar7 = uVar1 < uVar17;
      if (uVar4 != uVar2) {
        bVar7 = uVar2 < uVar4;
      }
      if (bVar7) {
        lVar18 = lVar15;
        do {
          lVar6 = lVar18 + -4;
          *(uint *)((long)param_1 + lVar18) = uVar17;
          if (lVar6 == 0) {
            *param_1 = uVar1;
            goto joined_r0x0079d204;
          }
          uVar2 = *(uint *)(lVar16 + 0x38);
          uVar17 = *(uint *)((long)param_1 + lVar18 + -8);
          uVar4 = *(uint *)(lVar11 + (ulong)uVar17 * 0x50 + 0x38);
          bVar7 = uVar1 < uVar17;
          if (uVar2 != uVar4) {
            bVar7 = uVar4 < uVar2;
          }
          lVar18 = lVar6;
        } while (bVar7);
        *(uint *)((long)param_1 + lVar6) = uVar1;
joined_r0x0079d204:
        iVar14 = iVar14 + 1;
        if (iVar14 == 8) {
          return puVar12 + 1 == param_2;
        }
      }
      lVar15 = lVar15 + 4;
      puVar9 = puVar12 + 1;
      puVar13 = puVar12;
    } while (puVar12 + 1 != param_2);
  }
  return true;
}

