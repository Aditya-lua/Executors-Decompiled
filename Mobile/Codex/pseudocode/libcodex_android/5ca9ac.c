// function: FUN_005ca9ac
// address: 0x5ca9ac
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_005ca9ac(undefined8 *param_1,ulong param_2)

{
  uint *puVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 *extraout_x0;
  undefined8 *puVar4;
  undefined8 *extraout_x0_00;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  uint *puVar9;
  ulong uVar10;
  ulong uVar11;
  void *pvVar12;
  undefined8 *puVar13;
  size_t __n;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  
  pvVar12 = (void *)*param_1;
  puVar3 = param_1;
  if ((ulong)((param_1[2] - (long)pvVar12 >> 3) * -0x5555555555555555) < param_2) {
    if (0xaaaaaaaaaaaaaaa < param_2) {
      auVar15 = FUN_005e4668();
      puVar5 = auVar15._8_8_;
      puVar4 = auVar15._0_8_;
      puVar3 = (undefined8 *)puVar4[1];
      if (puVar3 < (undefined8 *)puVar4[2]) {
        uVar14 = puVar5[1];
        uVar6 = *puVar5;
        puVar13 = puVar3 + 3;
        puVar3[2] = puVar5[2];
        puVar3[1] = uVar14;
        *puVar3 = uVar6;
        puVar3 = puVar4;
LAB_005cab68:
        puVar4[1] = puVar13;
        return puVar3;
      }
      pvVar12 = (void *)*puVar4;
      __n = (long)puVar3 - (long)pvVar12;
      uVar8 = ((long)__n >> 3) * -0x5555555555555555 + 1;
      if (uVar8 < 0xaaaaaaaaaaaaaab) {
        lVar7 = (long)puVar4[2] - (long)pvVar12 >> 3;
        uVar10 = lVar7 * 0x5555555555555556;
        if (uVar10 <= uVar8) {
          uVar10 = uVar8;
        }
        if (0x555555555555554 < (ulong)(lVar7 * -0x5555555555555555)) {
          uVar10 = 0xaaaaaaaaaaaaaaa;
        }
        if (uVar10 < 0xaaaaaaaaaaaaaab) {
          pvVar2 = (void *)FUN_00860984(uVar10 * 0x18);
          uVar14 = *puVar5;
          uVar6 = puVar5[2];
          puVar3 = (undefined8 *)((long)pvVar2 + __n);
          puVar3[1] = puVar5[1];
          *puVar3 = uVar14;
          puVar13 = puVar3 + 3;
          puVar3[2] = uVar6;
          puVar3 = memcpy(pvVar2,pvVar12,__n);
          *puVar4 = pvVar2;
          puVar4[1] = puVar13;
          puVar4[2] = (void *)((long)pvVar2 + uVar10 * 0x18);
          if (pvVar12 != (void *)0x0) {
            free(pvVar12);
            puVar3 = extraout_x0_00;
          }
          goto LAB_005cab68;
        }
      }
      else {
        FUN_005e4668(puVar4);
      }
      auVar15 = FUN_00266a44();
      lVar7 = auVar15._0_8_;
      if (*(int *)(lVar7 + 0x20) != *(int *)(*(long *)(lVar7 + 8) + 0x338)) {
        return (undefined8 *)0x1;
      }
      puVar1 = *(uint **)(lVar7 + 0x108);
      puVar9 = *(uint **)(lVar7 + 0x110);
      if ((long)puVar9 - (long)puVar1 != 0) {
        uVar8 = (long)puVar9 - (long)puVar1 >> 3;
        puVar9 = puVar1;
        do {
          uVar11 = uVar8 >> 1;
          uVar10 = uVar8 + ~uVar11;
          uVar8 = uVar11;
          if (puVar9[uVar11 * 2] <= *auVar15._8_8_) {
            puVar9 = puVar9 + uVar11 * 2 + 2;
            uVar8 = uVar10;
          }
        } while (uVar8 != 0);
      }
      if (puVar9 == puVar1) {
        return (undefined8 *)0x0;
      }
      return (undefined8 *)(ulong)(*auVar15._8_8_ <= puVar9[-1]);
    }
    lVar7 = param_1[1];
    pvVar2 = (void *)FUN_00860984(param_2 * 0x18);
    puVar3 = memcpy(pvVar2,pvVar12,lVar7 - (long)pvVar12);
    *param_1 = pvVar2;
    param_1[1] = (long)pvVar2 + (lVar7 - (long)pvVar12);
    param_1[2] = (void *)((long)pvVar2 + param_2 * 0x18);
    if (pvVar12 != (void *)0x0) {
      free(pvVar12);
      return extraout_x0;
    }
  }
  return puVar3;
}

