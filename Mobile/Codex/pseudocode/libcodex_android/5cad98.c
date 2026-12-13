// function: FUN_005cad98
// address: 0x5cad98
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_005cad98(long *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  long *extraout_x0;
  long *extraout_x0_00;
  byte *pbVar4;
  byte *pbVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  byte *__ptr;
  byte *pbVar12;
  long lVar13;
  long lVar14;
  undefined1 auVar15 [16];
  
  __ptr = (byte *)*param_1;
  if (param_2 <= (ulong)((param_1[2] - (long)__ptr >> 4) * -0x5555555555555555)) {
    return param_1;
  }
  if (param_2 < 0x555555555555556) {
    pbVar12 = (byte *)param_1[1];
    plVar3 = (long *)FUN_00860984(param_2 * 0x30);
    lVar1 = (long)pbVar12 - (long)__ptr;
    plVar11 = plVar3;
    if (lVar1 != 0) {
      pbVar4 = __ptr;
      plVar7 = plVar3;
      do {
        lVar14 = *(long *)(pbVar4 + 8);
        lVar13 = *(long *)pbVar4;
        plVar7[2] = *(long *)(pbVar4 + 0x10);
        plVar7[1] = lVar14;
        *plVar7 = lVar13;
        lVar14 = *(long *)(pbVar4 + 0x20);
        lVar13 = *(long *)(pbVar4 + 0x18);
        pbVar4[8] = 0;
        pbVar4[9] = 0;
        pbVar4[10] = 0;
        pbVar4[0xb] = 0;
        pbVar4[0xc] = 0;
        pbVar4[0xd] = 0;
        pbVar4[0xe] = 0;
        pbVar4[0xf] = 0;
        pbVar4[0x10] = 0;
        pbVar4[0x11] = 0;
        pbVar4[0x12] = 0;
        pbVar4[0x13] = 0;
        pbVar4[0x14] = 0;
        pbVar4[0x15] = 0;
        pbVar4[0x16] = 0;
        pbVar4[0x17] = 0;
        pbVar5 = pbVar4 + 0x30;
        pbVar4[0] = 0;
        pbVar4[1] = 0;
        pbVar4[2] = 0;
        pbVar4[3] = 0;
        pbVar4[4] = 0;
        pbVar4[5] = 0;
        pbVar4[6] = 0;
        pbVar4[7] = 0;
        *(byte *)(plVar7 + 5) = pbVar4[0x28];
        plVar7[4] = lVar14;
        plVar7[3] = lVar13;
        plVar7 = plVar7 + 6;
        pbVar4 = pbVar5;
      } while (pbVar5 != pbVar12);
      do {
        if ((*__ptr & 1) != 0) {
          free(*(void **)(__ptr + 0x10));
          plVar11 = extraout_x0;
        }
        __ptr = __ptr + 0x30;
      } while (__ptr != pbVar12);
      __ptr = (byte *)*param_1;
    }
    *param_1 = (long)plVar3;
    param_1[1] = (long)plVar3 + lVar1;
    param_1[2] = (long)(plVar3 + param_2 * 6);
    if (__ptr == (byte *)0x0) {
      return plVar11;
    }
    free(__ptr);
    return extraout_x0_00;
  }
  auVar15 = FUN_005e6600(param_1);
  plVar11 = auVar15._0_8_;
  uVar9 = plVar11[1];
  if (uVar9 != 0) {
    uVar10 = uVar9 - 1;
    uVar6 = *auVar15._8_8_;
    if ((uVar9 & uVar10) == 0) {
      uVar8 = uVar10 & uVar6;
      plVar11 = *(long **)(*plVar11 + uVar8 * 8);
    }
    else {
      uVar8 = uVar6;
      if (uVar9 <= uVar6) {
        uVar8 = 0;
        if (uVar9 != 0) {
          uVar8 = uVar6 / uVar9;
        }
        uVar8 = uVar6 - uVar8 * uVar9;
      }
      plVar11 = *(long **)(*plVar11 + uVar8 * 8);
    }
    if (plVar11 != (long *)0x0) {
      plVar11 = (long *)*plVar11;
      if (plVar11 == (long *)0x0) {
        return (long *)0x0;
      }
      if ((uVar9 & uVar10) == 0) {
        do {
          if (plVar11[1] == uVar6) {
            if (plVar11[2] == uVar6) {
              return plVar11;
            }
          }
          else if ((plVar11[1] & uVar10) != uVar8) {
            return (long *)0x0;
          }
          plVar11 = (long *)*plVar11;
        } while (plVar11 != (long *)0x0);
        return (long *)0x0;
      }
      do {
        uVar10 = plVar11[1];
        if (uVar10 == uVar6) {
          if (plVar11[2] == uVar6) {
            return plVar11;
          }
        }
        else {
          if (uVar9 <= uVar10) {
            uVar2 = 0;
            if (uVar9 != 0) {
              uVar2 = uVar10 / uVar9;
            }
            uVar10 = uVar10 - uVar2 * uVar9;
          }
          if (uVar10 != uVar8) {
            return (long *)0x0;
          }
        }
        plVar11 = (long *)*plVar11;
        if (plVar11 == (long *)0x0) {
          return (long *)0x0;
        }
      } while( true );
    }
  }
  return (long *)0x0;
}

