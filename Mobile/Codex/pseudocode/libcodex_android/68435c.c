// function: FUN_0068435c
// address: 0x68435c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_0068435c(long *param_1,undefined8 *param_2,undefined4 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 uVar5;
  uint uVar6;
  ulong uVar7;
  long *plVar8;
  void *pvVar9;
  long *extraout_x0;
  long *extraout_x0_00;
  long *plVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 *puVar14;
  ulong uVar15;
  uint uVar16;
  ulong uVar17;
  long *plVar19;
  long *plVar18;
  ulong uVar20;
  ulong uVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  long lVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined1 auVar28 [16];
  
  puVar22 = (undefined8 *)param_1[1];
  if (puVar22 < (undefined8 *)param_1[2]) {
    uVar12 = *param_2;
    puVar22[2] = 0;
    puVar22[3] = 0;
    puVar23 = puVar22 + 5;
    puVar22[1] = 0;
    uVar26 = param_2[2];
    uVar25 = param_2[1];
    *puVar22 = uVar12;
    uVar5 = *(undefined1 *)(param_2 + 4);
    puVar22[2] = uVar26;
    puVar22[1] = uVar25;
    puVar22[3] = param_2[3];
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    *(undefined1 *)(puVar22 + 4) = uVar5;
    plVar8 = param_1;
LAB_006843b8:
    param_1[1] = (long)puVar23;
    return plVar8;
  }
  lVar24 = (long)puVar22 - *param_1;
  uVar17 = (lVar24 >> 3) * -0x3333333333333333 + 1;
  if (uVar17 < 0x666666666666667) {
    lVar13 = param_1[2] - *param_1 >> 3;
    uVar20 = lVar13 * -0x6666666666666666;
    if (uVar20 <= uVar17) {
      uVar20 = uVar17;
    }
    if (0x333333333333332 < (ulong)(lVar13 * -0x3333333333333333)) {
      uVar20 = 0x666666666666666;
    }
    if (uVar20 < 0x666666666666667) {
      plVar8 = (long *)FUN_00860984(uVar20 * 0x28);
      uVar25 = param_2[1];
      uVar12 = *param_2;
      uVar27 = param_2[3];
      uVar26 = param_2[2];
      puVar1 = (undefined8 *)((long)plVar8 + lVar24);
      param_2[1] = 0;
      param_2[2] = 0;
      uVar5 = *(undefined1 *)(param_2 + 4);
      plVar19 = plVar8 + uVar20 * 5;
      param_2[3] = 0;
      puVar23 = puVar1 + 5;
      puVar22 = (undefined8 *)*param_1;
      puVar2 = (undefined8 *)param_1[1];
      puVar1[1] = uVar25;
      *puVar1 = uVar12;
      puVar1[3] = uVar27;
      puVar1[2] = uVar26;
      *(undefined1 *)(puVar1 + 4) = uVar5;
      puVar1 = (undefined8 *)((long)puVar1 + ((long)puVar22 - (long)puVar2));
      if ((long)puVar22 - (long)puVar2 != 0) {
        puVar11 = puVar22;
        puVar14 = puVar1;
        do {
          uVar12 = *puVar11;
          puVar14[2] = 0;
          puVar14[3] = 0;
          uVar26 = puVar11[2];
          uVar25 = puVar11[1];
          *puVar14 = uVar12;
          uVar5 = *(undefined1 *)(puVar11 + 4);
          puVar14[2] = uVar26;
          puVar14[1] = uVar25;
          puVar14[3] = puVar11[3];
          puVar11[1] = 0;
          puVar11[2] = 0;
          puVar11[3] = 0;
          puVar11 = puVar11 + 5;
          *(undefined1 *)(puVar14 + 4) = uVar5;
          puVar14 = puVar14 + 5;
        } while (puVar11 != puVar2);
        do {
          pvVar9 = (void *)puVar22[1];
          plVar8 = (long *)0x0;
          if (pvVar9 != (void *)0x0) {
            puVar22[2] = pvVar9;
            free(pvVar9);
            plVar8 = extraout_x0;
          }
          puVar22 = puVar22 + 5;
        } while (puVar22 != puVar2);
        puVar22 = (undefined8 *)*param_1;
      }
      *param_1 = (long)puVar1;
      param_1[1] = (long)puVar23;
      param_1[2] = (long)plVar19;
      if (puVar22 != (undefined8 *)0x0) {
        free(puVar22);
        param_1[1] = (long)puVar23;
        return extraout_x0_00;
      }
      goto LAB_006843b8;
    }
  }
  else {
    FUN_0068c50c();
  }
  auVar28 = FUN_00266a44();
  uVar17 = auVar28._8_8_;
  plVar8 = auVar28._0_8_;
  *plVar8 = 0;
  plVar8[1] = 0;
  plVar8[2] = 0;
  if (uVar17 == 0) {
    return plVar8;
  }
  if (uVar17 >> 0x3e != 0) {
    uVar12 = FUN_00466110(plVar8);
    pvVar9 = (void *)*plVar8;
    if (pvVar9 != (void *)0x0) {
      plVar8[1] = (long)pvVar9;
      free(pvVar9);
    }
    auVar28 = FUN_0085cbfc(uVar12);
    plVar8 = auVar28._0_8_;
    uVar17 = plVar8[1];
    if (uVar17 != 0) {
      uVar21 = uVar17 - 1;
      uVar4 = *auVar28._8_8_;
      uVar20 = (ulong)uVar4;
      uVar16 = (uint)uVar17;
      if ((uVar17 & uVar21) == 0) {
        uVar15 = (ulong)(uVar16 - 1 & uVar4);
        plVar8 = *(long **)(*plVar8 + uVar15 * 8);
      }
      else {
        uVar15 = uVar20;
        if (uVar17 <= uVar20) {
          uVar6 = 0;
          if (uVar16 != 0) {
            uVar6 = uVar4 / uVar16;
          }
          uVar15 = (ulong)(uVar4 - uVar6 * uVar16);
        }
        plVar8 = *(long **)(*plVar8 + uVar15 * 8);
      }
      if (plVar8 != (long *)0x0) {
        plVar8 = (long *)*plVar8;
        if (plVar8 == (long *)0x0) {
          return (long *)0x0;
        }
        if ((uVar17 & uVar21) == 0) {
          do {
            if (plVar8[1] == uVar20) {
              if (*(uint *)(plVar8 + 2) == uVar4) {
                return plVar8;
              }
            }
            else if ((plVar8[1] & uVar21) != uVar15) {
              return (long *)0x0;
            }
            plVar8 = (long *)*plVar8;
          } while (plVar8 != (long *)0x0);
          return (long *)0x0;
        }
        do {
          uVar21 = plVar8[1];
          if (uVar21 == uVar20) {
            if (*(uint *)(plVar8 + 2) == uVar4) {
              return plVar8;
            }
          }
          else {
            if (uVar17 <= uVar21) {
              uVar7 = 0;
              if (uVar17 != 0) {
                uVar7 = uVar21 / uVar17;
              }
              uVar21 = uVar21 - uVar7 * uVar17;
            }
            if (uVar21 != uVar15) {
              return (long *)0x0;
            }
          }
          plVar8 = (long *)*plVar8;
          if (plVar8 == (long *)0x0) {
            return (long *)0x0;
          }
        } while( true );
      }
    }
    return (long *)0x0;
  }
  lVar24 = uVar17 * 4;
  plVar10 = (long *)FUN_00860984(lVar24);
  uVar3 = *param_3;
  *plVar8 = (long)plVar10;
  plVar8[1] = (long)plVar10;
  plVar8[2] = (long)((long)plVar10 + uVar17 * 4);
  plVar19 = plVar10;
  if (0x1b < lVar24 - 4U) {
    plVar19 = plVar10 + 2;
    uVar17 = (lVar24 - 4U >> 2) + 1;
    uVar20 = uVar17 & 0x7ffffffffffffff8;
    do {
      uVar20 = uVar20 - 8;
      plVar19[-1] = CONCAT44(uVar3,uVar3);
      plVar19[-2] = CONCAT44(uVar3,uVar3);
      plVar19[1] = CONCAT44(uVar3,uVar3);
      *plVar19 = CONCAT44(uVar3,uVar3);
      plVar19 = plVar19 + 4;
    } while (uVar20 != 0);
    plVar19 = (long *)((long)plVar10 + (uVar17 & 0x7ffffffffffffff8) * 4);
    if (uVar17 == (uVar17 & 0x7ffffffffffffff8)) goto LAB_006845c0;
  }
  do {
    plVar18 = (long *)((long)plVar19 + 4);
    *(undefined4 *)plVar19 = uVar3;
    plVar19 = plVar18;
  } while (plVar18 != (long *)((long)plVar10 + lVar24));
LAB_006845c0:
  plVar8[1] = (long)plVar10 + lVar24;
  return plVar10;
}

