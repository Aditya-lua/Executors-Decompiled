// function: FUN_00817258
// address: 0x817258
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_00817258(uint *param_1,uint *param_2)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  long lVar9;
  uint *puVar10;
  uint *puVar11;
  long lVar12;
  uint *puVar13;
  
  uVar5 = (long)param_2 - (long)param_1 >> 2;
  if ((long)uVar5 < 3) {
    if (uVar5 < 2) {
      return true;
    }
    if (uVar5 == 2) {
      uVar4 = *param_1;
      if (uVar4 <= param_2[-1]) {
        return true;
      }
      *param_1 = param_2[-1];
LAB_008174cc:
      param_2[-1] = uVar4;
      return true;
    }
  }
  else {
    if (uVar5 == 3) {
      uVar4 = *param_1;
      uVar7 = param_1[1];
      uVar1 = param_2[-1];
      if (uVar4 <= uVar7) {
        if (uVar7 <= uVar1) {
          return true;
        }
        param_1[1] = uVar1;
        param_2[-1] = uVar7;
        uVar4 = *param_1;
        if (param_1[1] < uVar4) {
          *param_1 = param_1[1];
          param_1[1] = uVar4;
          return true;
        }
        return true;
      }
      if (uVar1 < uVar7) {
        *param_1 = uVar1;
      }
      else {
        *param_1 = uVar7;
        param_1[1] = uVar4;
        if (uVar4 <= param_2[-1]) {
          return true;
        }
        param_1[1] = param_2[-1];
      }
      goto LAB_008174cc;
    }
    if (uVar5 == 4) {
      uVar4 = *param_1;
      puVar11 = param_1 + 1;
      uVar7 = *puVar11;
      puVar8 = param_1 + 2;
      uVar1 = *puVar8;
      puVar10 = param_1;
      if (uVar7 < uVar4) {
        puVar13 = puVar8;
        uVar3 = uVar4;
        if (uVar7 <= uVar1) {
          *param_1 = uVar7;
          param_1[1] = uVar4;
          puVar10 = puVar11;
          if (uVar4 <= uVar1) goto LAB_00817478;
        }
      }
      else {
        if (uVar7 <= uVar1) {
LAB_00817478:
          uVar7 = uVar1;
          goto LAB_0081747c;
        }
        *puVar11 = uVar1;
        *puVar8 = uVar7;
        puVar13 = puVar11;
        uVar3 = uVar7;
        if (uVar4 <= uVar1) goto LAB_0081747c;
      }
      uVar7 = uVar3;
      *puVar10 = uVar1;
      *puVar13 = uVar4;
LAB_0081747c:
      if (uVar7 <= param_2[-1]) {
        return true;
      }
      *puVar8 = param_2[-1];
      param_2[-1] = uVar7;
      uVar4 = *puVar8;
      uVar7 = *puVar11;
      if (uVar7 <= uVar4) {
        return true;
      }
      uVar1 = *param_1;
      param_1[1] = uVar4;
      param_1[2] = uVar7;
      if (uVar4 < uVar1) {
        *param_1 = uVar4;
        param_1[1] = uVar1;
        return true;
      }
      return true;
    }
    if (uVar5 == 5) {
      FUN_008174f8(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
      return true;
    }
  }
  uVar4 = *param_1;
  puVar8 = param_1 + 1;
  uVar7 = *puVar8;
  puVar11 = param_1 + 2;
  uVar1 = *puVar11;
  puVar10 = param_1;
  if (uVar7 < uVar4) {
    puVar13 = puVar11;
    if (uVar7 <= uVar1) {
      *param_1 = uVar7;
      param_1[1] = uVar4;
      puVar10 = puVar8;
      goto joined_r0x008173b8;
    }
  }
  else {
    if (uVar7 <= uVar1) goto LAB_008173c4;
    *puVar8 = uVar1;
    *puVar11 = uVar7;
    puVar13 = puVar8;
joined_r0x008173b8:
    if (uVar4 <= uVar1) goto LAB_008173c4;
  }
  *puVar10 = uVar1;
  *puVar13 = uVar4;
LAB_008173c4:
  if (param_1 + 3 != param_2) {
    iVar6 = 0;
    lVar9 = 0xc;
    puVar10 = param_1 + 3;
    do {
      puVar8 = puVar10;
      uVar4 = *puVar8;
      uVar7 = *puVar11;
      if (uVar4 < uVar7) {
        lVar12 = lVar9;
        do {
          lVar2 = lVar12 + -4;
          *(uint *)((long)param_1 + lVar12) = uVar7;
          if (lVar2 == 0) {
            puVar10 = param_1;
            goto LAB_008173e0;
          }
          uVar7 = *(uint *)((long)param_1 + lVar12 + -8);
          lVar12 = lVar2;
        } while (uVar4 < uVar7);
        puVar10 = (uint *)((long)param_1 + lVar2);
LAB_008173e0:
        iVar6 = iVar6 + 1;
        *puVar10 = uVar4;
        if (iVar6 == 8) {
          return puVar8 + 1 == param_2;
        }
      }
      lVar9 = lVar9 + 4;
      puVar10 = puVar8 + 1;
      puVar11 = puVar8;
    } while (puVar8 + 1 != param_2);
  }
  return true;
}

