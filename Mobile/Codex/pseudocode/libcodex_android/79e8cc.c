// function: FUN_0079e8cc
// address: 0x79e8cc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0079e8cc(void)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined8 *extraout_x0;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  
  auVar17 = FUN_001f47d0(&DAT_008805ae);
  puVar12 = auVar17._8_8_;
  plVar3 = auVar17._0_8_;
  lVar1 = *plVar3;
  lVar2 = plVar3[1];
  lVar14 = lVar2 - lVar1;
  uVar7 = (lVar14 >> 3) * -0x5555555555555555 + 1;
  if (uVar7 < 0xaaaaaaaaaaaaaab) {
    lVar10 = plVar3[2] - lVar1 >> 3;
    uVar11 = lVar10 * 0x5555555555555556;
    if (uVar11 <= uVar7) {
      uVar11 = uVar7;
    }
    if (0x555555555555554 < (ulong)(lVar10 * -0x5555555555555555)) {
      uVar11 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar11 < 0xaaaaaaaaaaaaaab) {
      lVar10 = FUN_00860984(uVar11 * 0x18);
      uVar16 = puVar12[1];
      uVar15 = *puVar12;
      *puVar12 = 0;
      puVar12[1] = 0;
      puVar13 = (undefined8 *)(lVar10 + lVar14);
      uVar8 = puVar12[2];
      puVar12[2] = 0;
      puVar12 = (undefined8 *)*plVar3;
      puVar5 = (undefined8 *)plVar3[1];
      puVar13[1] = uVar16;
      *puVar13 = uVar15;
      puVar13[2] = uVar8;
      lVar14 = (long)puVar5 - (long)puVar12;
      if ((long)puVar5 - (long)puVar12 != 0) {
        puVar6 = (undefined8 *)
                 (((lVar2 + ((long)puVar5 - (long)puVar12 >> 3) * -8) - lVar1) + lVar10 + 0x10);
        puVar9 = puVar12;
        do {
          *puVar6 = 0;
          uVar8 = *puVar9;
          puVar6[-1] = puVar9[1];
          puVar6[-2] = uVar8;
          *puVar6 = puVar9[2];
          *puVar9 = 0;
          puVar9[1] = 0;
          puVar9[2] = 0;
          puVar9 = puVar9 + 3;
          puVar6 = puVar6 + 3;
        } while (puVar9 != puVar5);
        do {
          pvVar4 = (void *)*puVar12;
          if (pvVar4 != (void *)0x0) {
            puVar12[1] = pvVar4;
            free(pvVar4);
          }
          puVar12 = puVar12 + 3;
        } while (puVar12 != puVar5);
        puVar12 = (undefined8 *)*plVar3;
      }
      *plVar3 = (long)puVar13 - lVar14;
      plVar3[1] = (long)(puVar13 + 3);
      plVar3[2] = lVar10 + uVar11 * 0x18;
      if (puVar12 != (undefined8 *)0x0) {
        free(puVar12);
      }
      return puVar13 + 3;
    }
  }
  else {
    FUN_0079b7a0(plVar3);
  }
  puVar12 = (undefined8 *)FUN_00266a44();
  puVar13 = (undefined8 *)*puVar12;
  if (puVar13 == (undefined8 *)0x0) {
    return puVar12;
  }
  puVar5 = puVar13;
  if (puVar13 != (undefined8 *)puVar12[1]) {
    puVar5 = (undefined8 *)puVar12[1];
    do {
      puVar9 = puVar5 + -3;
      pvVar4 = (void *)*puVar9;
      if (pvVar4 != (void *)0x0) {
        puVar5[-2] = pvVar4;
        free(pvVar4);
      }
      puVar5 = puVar9;
    } while (puVar9 != puVar13);
    puVar5 = (undefined8 *)*puVar12;
  }
  puVar12[1] = puVar13;
  free(puVar5);
  return extraout_x0;
}

