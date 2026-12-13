// function: FUN_005cac44
// address: 0x5cac44
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_005cac44(long *param_1,ulong param_2)

{
  short sVar1;
  ulong uVar2;
  long lVar3;
  byte *pbVar4;
  undefined8 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *extraout_x0;
  byte *extraout_x0_00;
  byte *pbVar9;
  byte *pbVar10;
  ulong uVar11;
  long lVar12;
  int *piVar13;
  ulong uVar14;
  byte *pbVar15;
  ulong uVar16;
  char *pcVar17;
  ulong uVar18;
  long *plVar19;
  byte *pbVar20;
  undefined8 uVar21;
  undefined1 auVar22 [16];
  
  lVar12 = *(long *)(param_1[2] + 0x80);
  if (((lVar12 == 0) ||
      ((ulong)((*(long *)(param_1[2] + 0x88) - lVar12 >> 4) * -0x71c71c71c71c71c7) <=
       (param_2 & 0xffffffff))) ||
     (piVar13 = (int *)(lVar12 + (param_2 & 0xffffffff) * 0x90), *piVar13 != 3)) {
    return &DAT_00174c50;
  }
  uVar14 = (ulong)(uint)piVar13[0xe];
  lVar12 = *(long *)(param_1[1] + 8);
  if ((ulong)((*(long *)(param_1[1] + 0x10) - lVar12 >> 3) * -0x5555555555555555) <= uVar14) {
    return &DAT_00174c50;
  }
  lVar3 = param_1[4];
  pbVar4 = (byte *)(lVar12 + uVar14 * 0x18);
  lVar12 = *param_1;
  pcVar17 = *(char **)(*(long *)(lVar12 + 8) + 0x80);
  uVar14 = (ulong)(*pbVar4 >> 1);
  if ((*pbVar4 & 1) != 0) {
    uVar14 = *(ulong *)(pbVar4 + 8);
  }
  if (((pcVar17 == (char *)0x0) ||
      (sVar1 = *(short *)(lVar12 + 0xda) + -1, *(short *)(lVar12 + 0xda) = sVar1, sVar1 != 0)) ||
     (*(undefined2 *)(lVar12 + 0xda) = 0x100, *pcVar17 != '\x01')) {
    if ((*(byte *)(lVar12 + 0xd8) & 1) != 0) {
      return &DAT_00174c50;
    }
    uVar18 = *(ulong *)(*(long *)(lVar12 + 8) + 0x60);
    uVar16 = *(ulong *)(lVar12 + 0xd0);
    uVar11 = 0;
    if (uVar16 <= uVar18) {
      uVar11 = uVar18 - uVar16;
    }
    if (uVar11 < uVar14) {
      FUN_005e8014(lVar12);
      return &DAT_00174c50;
    }
    *(ulong *)(lVar12 + 0xd0) = uVar16 + uVar14;
    return pbVar4;
  }
  uVar5 = FUN_0085b1e0(1,(int)lVar3);
  auVar22 = FUN_0085b3c8(uVar5,&PTR_PTR_0086f068,0);
  uVar14 = auVar22._8_8_;
  pbVar6 = auVar22._0_8_;
  pbVar4 = *(byte **)pbVar6;
  if (uVar14 <= (ulong)((*(long *)(pbVar6 + 0x10) - (long)pbVar4 >> 4) * -0x5555555555555555)) {
    return pbVar6;
  }
  if (uVar14 < 0x555555555555556) {
    pbVar20 = *(byte **)(pbVar6 + 8);
    pbVar7 = (byte *)FUN_00860984(uVar14 * 0x30);
    lVar12 = (long)pbVar20 - (long)pbVar4;
    pbVar8 = pbVar7;
    if (lVar12 != 0) {
      pbVar9 = pbVar4;
      pbVar15 = pbVar7;
      do {
        uVar21 = *(undefined8 *)(pbVar9 + 8);
        uVar5 = *(undefined8 *)pbVar9;
        *(undefined8 *)(pbVar15 + 0x10) = *(undefined8 *)(pbVar9 + 0x10);
        *(undefined8 *)(pbVar15 + 8) = uVar21;
        *(undefined8 *)pbVar15 = uVar5;
        uVar21 = *(undefined8 *)(pbVar9 + 0x20);
        uVar5 = *(undefined8 *)(pbVar9 + 0x18);
        pbVar9[8] = 0;
        pbVar9[9] = 0;
        pbVar9[10] = 0;
        pbVar9[0xb] = 0;
        pbVar9[0xc] = 0;
        pbVar9[0xd] = 0;
        pbVar9[0xe] = 0;
        pbVar9[0xf] = 0;
        pbVar9[0x10] = 0;
        pbVar9[0x11] = 0;
        pbVar9[0x12] = 0;
        pbVar9[0x13] = 0;
        pbVar9[0x14] = 0;
        pbVar9[0x15] = 0;
        pbVar9[0x16] = 0;
        pbVar9[0x17] = 0;
        pbVar10 = pbVar9 + 0x30;
        pbVar9[0] = 0;
        pbVar9[1] = 0;
        pbVar9[2] = 0;
        pbVar9[3] = 0;
        pbVar9[4] = 0;
        pbVar9[5] = 0;
        pbVar9[6] = 0;
        pbVar9[7] = 0;
        pbVar15[0x28] = pbVar9[0x28];
        *(undefined8 *)(pbVar15 + 0x20) = uVar21;
        *(undefined8 *)(pbVar15 + 0x18) = uVar5;
        pbVar15 = pbVar15 + 0x30;
        pbVar9 = pbVar10;
      } while (pbVar10 != pbVar20);
      do {
        if ((*pbVar4 & 1) != 0) {
          free(*(void **)(pbVar4 + 0x10));
          pbVar8 = extraout_x0;
        }
        pbVar4 = pbVar4 + 0x30;
      } while (pbVar4 != pbVar20);
      pbVar4 = *(byte **)pbVar6;
    }
    *(byte **)pbVar6 = pbVar7;
    *(byte **)(pbVar6 + 8) = pbVar7 + lVar12;
    *(byte **)(pbVar6 + 0x10) = pbVar7 + uVar14 * 0x30;
    if (pbVar4 == (byte *)0x0) {
      return pbVar8;
    }
    free(pbVar4);
    return extraout_x0_00;
  }
  auVar22 = FUN_005e6600(pbVar6);
  plVar19 = auVar22._0_8_;
  uVar14 = plVar19[1];
  if (uVar14 != 0) {
    uVar16 = uVar14 - 1;
    uVar11 = *auVar22._8_8_;
    if ((uVar14 & uVar16) == 0) {
      uVar18 = uVar16 & uVar11;
      plVar19 = *(long **)(*plVar19 + uVar18 * 8);
    }
    else {
      uVar18 = uVar11;
      if (uVar14 <= uVar11) {
        uVar18 = 0;
        if (uVar14 != 0) {
          uVar18 = uVar11 / uVar14;
        }
        uVar18 = uVar11 - uVar18 * uVar14;
      }
      plVar19 = *(long **)(*plVar19 + uVar18 * 8);
    }
    if (plVar19 != (long *)0x0) {
      pbVar4 = (byte *)*plVar19;
      if (pbVar4 == (byte *)0x0) {
        return (byte *)0x0;
      }
      if ((uVar14 & uVar16) == 0) {
        do {
          if (*(ulong *)(pbVar4 + 8) == uVar11) {
            if (*(ulong *)(pbVar4 + 0x10) == uVar11) {
              return pbVar4;
            }
          }
          else if ((*(ulong *)(pbVar4 + 8) & uVar16) != uVar18) {
            return (byte *)0x0;
          }
          pbVar4 = *(byte **)pbVar4;
        } while (pbVar4 != (byte *)0x0);
        return (byte *)0x0;
      }
      do {
        uVar16 = *(ulong *)(pbVar4 + 8);
        if (uVar16 == uVar11) {
          if (*(ulong *)(pbVar4 + 0x10) == uVar11) {
            return pbVar4;
          }
        }
        else {
          if (uVar14 <= uVar16) {
            uVar2 = 0;
            if (uVar14 != 0) {
              uVar2 = uVar16 / uVar14;
            }
            uVar16 = uVar16 - uVar2 * uVar14;
          }
          if (uVar16 != uVar18) {
            return (byte *)0x0;
          }
        }
        pbVar4 = *(byte **)pbVar4;
        if (pbVar4 == (byte *)0x0) {
          return (byte *)0x0;
        }
      } while( true );
    }
  }
  return (byte *)0x0;
}

