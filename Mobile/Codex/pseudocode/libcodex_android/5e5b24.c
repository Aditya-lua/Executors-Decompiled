// function: FUN_005e5b24
// address: 0x5e5b24
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_005e5b24(uint *param_1,uint *param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  long lVar7;
  bool bVar8;
  ulong uVar9;
  uint *puVar10;
  long lVar11;
  int iVar12;
  undefined8 uVar13;
  uint uVar14;
  long lVar15;
  uint *puVar16;
  
  uVar9 = (long)param_2 - (long)param_1 >> 3;
  if ((long)uVar9 < 3) {
    if (uVar9 < 2) {
      return true;
    }
    if (uVar9 == 2) {
      uVar14 = *param_1;
      uVar1 = param_2[-2];
      bVar8 = param_2[-1] < param_1[1];
      if (uVar1 != uVar14) {
        bVar8 = uVar1 < uVar14;
      }
      if (bVar8) {
        *param_1 = uVar1;
        param_2[-2] = uVar14;
        uVar14 = param_1[1];
        param_1[1] = param_2[-1];
        param_2[-1] = uVar14;
        return true;
      }
      return true;
    }
  }
  else {
    if (uVar9 == 3) {
      FUN_005e5790(param_1,param_1 + 2,param_2 + -2,param_3);
      return true;
    }
    if (uVar9 == 4) {
      FUN_005e5790(param_1,param_1 + 2,param_1 + 4,param_3);
      uVar14 = param_1[4];
      uVar1 = param_2[-2];
      bVar8 = param_2[-1] < param_1[5];
      if (uVar1 != uVar14) {
        bVar8 = uVar1 < uVar14;
      }
      if (!bVar8) {
        return true;
      }
      param_1[4] = uVar1;
      param_2[-2] = uVar14;
      uVar14 = param_1[5];
      param_1[5] = param_2[-1];
      param_2[-1] = uVar14;
      uVar14 = param_1[3];
      uVar1 = param_1[4];
      uVar4 = param_1[5];
      uVar5 = param_1[2];
      bVar8 = uVar4 < uVar14;
      if (uVar1 != uVar5) {
        bVar8 = uVar1 < uVar5;
      }
      if (!bVar8) {
        return true;
      }
      uVar2 = *param_1;
      uVar3 = param_1[1];
      param_1[2] = uVar1;
      param_1[3] = uVar4;
      param_1[4] = uVar5;
      param_1[5] = uVar14;
      bVar8 = uVar4 < uVar3;
      if (uVar1 != uVar2) {
        bVar8 = uVar1 < uVar2;
      }
      if (bVar8) {
        param_1[1] = uVar4;
        param_1[2] = uVar2;
        *param_1 = uVar1;
        param_1[3] = uVar3;
        return true;
      }
      return true;
    }
    if (uVar9 == 5) {
      FUN_005e5ddc(param_1,param_1 + 2,param_1 + 4,param_1 + 6,param_2 + -2);
      return true;
    }
  }
  FUN_005e5790(param_1,param_1 + 2,param_1 + 4,param_3);
  if (param_1 + 6 != param_2) {
    lVar11 = 0;
    iVar12 = 0;
    puVar6 = param_1 + 6;
    puVar16 = param_1 + 4;
    do {
      puVar10 = puVar6;
      uVar14 = *puVar16;
      bVar8 = puVar10[1] < puVar16[1];
      if (*puVar10 != uVar14) {
        bVar8 = *puVar10 < uVar14;
      }
      if (bVar8) {
        uVar13 = *(undefined8 *)puVar10;
        lVar7 = lVar11;
        do {
          lVar15 = lVar7;
          *(uint *)((long)param_1 + lVar15 + 0x18) = uVar14;
          *(undefined4 *)((long)param_1 + lVar15 + 0x1c) =
               *(undefined4 *)((long)param_1 + lVar15 + 0x14);
          if (lVar15 == -0x10) {
            *(undefined8 *)param_1 = uVar13;
            goto joined_r0x005e5c4c;
          }
          uVar14 = *(uint *)((long)param_1 + lVar15 + 8);
          bVar8 = (uint)((ulong)uVar13 >> 0x20) < *(uint *)((long)param_1 + lVar15 + 0xc);
          if (uVar14 != (uint)uVar13) {
            bVar8 = (uint)uVar13 < uVar14;
          }
          lVar7 = lVar15 + -8;
        } while (bVar8);
        *(undefined8 *)((long)param_1 + lVar15 + 0x10) = uVar13;
joined_r0x005e5c4c:
        iVar12 = iVar12 + 1;
        if (iVar12 == 8) {
          return puVar10 + 2 == param_2;
        }
      }
      lVar11 = lVar11 + 8;
      puVar6 = puVar10 + 2;
      puVar16 = puVar10;
    } while (puVar10 + 2 != param_2);
  }
  return true;
}

