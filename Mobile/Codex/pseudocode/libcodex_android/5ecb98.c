// function: FUN_005ecb98
// address: 0x5ecb98
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_005ecb98(undefined8 *param_1,undefined8 param_2,uint param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  byte bVar6;
  uint uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *extraout_x0;
  long *plVar10;
  long lVar11;
  ulong uVar12;
  void *pvVar13;
  ulong uVar14;
  size_t sVar15;
  undefined8 *puVar16;
  long lVar17;
  undefined4 *puVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [12];
  
  puVar9 = (undefined8 *)param_1[1];
  if (puVar9 < (undefined8 *)param_1[2]) {
    puVar16 = puVar9 + 1;
    *puVar9 = param_2;
    puVar9 = param_1;
LAB_005ecc50:
    param_1[1] = puVar16;
    return puVar9;
  }
  pvVar13 = (void *)*param_1;
  sVar15 = (long)puVar9 - (long)pvVar13;
  uVar1 = ((long)sVar15 >> 3) + 1;
  if (uVar1 >> 0x3d == 0) {
    uVar14 = (long)param_1[2] - (long)pvVar13;
    uVar12 = (long)uVar14 >> 2;
    if (uVar12 <= uVar1) {
      uVar12 = uVar1;
    }
    if (0x7ffffffffffffff7 < uVar14) {
      uVar12 = 0x1fffffffffffffff;
    }
    if (uVar12 >> 0x3d == 0) {
      lVar8 = FUN_00860984(uVar12 * 8);
      puVar2 = (undefined8 *)(lVar8 + sVar15);
      puVar16 = puVar2 + 1;
      *puVar2 = param_2;
      puVar9 = memcpy(puVar2 + -((long)sVar15 >> 3),pvVar13,sVar15);
      *param_1 = puVar2 + -((long)sVar15 >> 3);
      param_1[1] = puVar16;
      param_1[2] = lVar8 + uVar12 * 8;
      if (pvVar13 != (void *)0x0) {
        free(pvVar13);
        puVar9 = extraout_x0;
      }
      goto LAB_005ecc50;
    }
  }
  else {
    FUN_005ecfd8();
  }
  auVar19 = FUN_00266a44();
  lVar8 = auVar19._8_8_;
  plVar10 = auVar19._0_8_;
  lVar17 = *plVar10;
  bVar6 = *(byte *)(lVar17 + lVar8);
  uVar4 = (uint)bVar6 & param_3 & 0xff;
  if (uVar4 == 0) {
    if (bVar6 == 0) {
      puVar5 = (undefined4 *)plVar10[4];
      if (puVar5 < (undefined4 *)plVar10[5]) {
        puVar18 = puVar5 + 1;
        *puVar5 = auVar19._8_4_;
      }
      else {
        pvVar13 = (void *)plVar10[3];
        sVar15 = (long)puVar5 - (long)pvVar13;
        uVar1 = ((long)sVar15 >> 2) + 1;
        if (uVar1 >> 0x3e != 0) {
          FUN_00306218(plVar10 + 3);
LAB_005ecd9c:
          auVar20 = FUN_00266a44();
          lVar8 = auVar20._0_8_;
          puVar9 = (undefined8 *)0x0;
          uVar4 = *(int *)(lVar8 + 8) - 0x38;
          if (uVar4 < 0x15) {
            uVar7 = *(uint *)(lVar8 + 0xc) >> 8 & 0xff;
            uVar3 = auVar20._8_4_ & 0xff;
            if ((1 << (ulong)(uVar4 & 0x1f) & 0x100029U) != 0) {
              return (undefined8 *)
                     (ulong)((*(uint *)(lVar8 + 0xc) >> 8 & 0xff) <= (auVar20._8_4_ & 0xff) &&
                            uVar3 <= uVar7 + 2);
            }
            if (uVar4 == 1) {
              return (undefined8 *)(ulong)(uVar7 + 2 == uVar3);
            }
            if (uVar4 == 2) {
              if (uVar7 + 2 == uVar3) {
                return (undefined8 *)0x1;
              }
              if ((*(byte *)(lVar8 + 0x10) == 0) || (uVar3 < uVar7 + 3)) {
                return (undefined8 *)0x0;
              }
              puVar9 = (undefined8 *)(ulong)(uVar3 < (uint)*(byte *)(lVar8 + 0x10) + uVar7 + 3);
            }
          }
          return puVar9;
        }
        uVar14 = plVar10[5] - (long)pvVar13;
        uVar12 = (long)uVar14 >> 1;
        if (uVar12 <= uVar1) {
          uVar12 = uVar1;
        }
        if (0x7ffffffffffffffb < uVar14) {
          uVar12 = 0x3fffffffffffffff;
        }
        if (uVar12 >> 0x3e != 0) goto LAB_005ecd9c;
        lVar11 = FUN_00860984(uVar12 * 4);
        puVar5 = (undefined4 *)(lVar11 + sVar15);
        puVar18 = puVar5 + 1;
        *puVar5 = auVar19._8_4_;
        memcpy(puVar5 + -((long)sVar15 >> 2),pvVar13,sVar15);
        plVar10[3] = (long)(puVar5 + -((long)sVar15 >> 2));
        plVar10[4] = (long)puVar18;
        plVar10[5] = lVar11 + uVar12 * 4;
        if (pvVar13 != (void *)0x0) {
          free(pvVar13);
          lVar17 = *plVar10;
        }
      }
      plVar10[4] = (long)puVar18;
      bVar6 = *(byte *)(lVar17 + lVar8);
    }
    *(byte *)(lVar17 + lVar8) = bVar6 | (byte)param_3;
  }
  return (undefined8 *)(ulong)(uVar4 == 0);
}

