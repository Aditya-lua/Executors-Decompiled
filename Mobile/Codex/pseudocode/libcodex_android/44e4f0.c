// function: FUN_0044e4f0
// address: 0x44e4f0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_0044e4f0(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  void *pvVar5;
  long *plVar6;
  long *extraout_x0;
  long *plVar7;
  long *extraout_x0_00;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  void *pvVar12;
  undefined8 *puVar13;
  undefined1 auVar14 [16];
  
  puVar11 = (undefined8 *)*param_1;
  puVar4 = (undefined8 *)puVar11[1];
  if (puVar4 < (undefined8 *)puVar11[2]) {
    puVar13 = puVar4 + 1;
    *puVar4 = *param_2;
    plVar6 = param_1;
    goto LAB_0044e5bc;
  }
  pvVar12 = (void *)*puVar11;
  lVar9 = (long)puVar4 - (long)pvVar12 >> 3;
  uVar1 = lVar9 + 1;
  if (uVar1 >> 0x3d == 0) {
    uVar8 = (long)puVar11[2] - (long)pvVar12;
    uVar10 = (long)uVar8 >> 2;
    if (uVar10 <= uVar1) {
      uVar10 = uVar1;
    }
    if (0x7ffffffffffffff7 < uVar8) {
      uVar10 = 0x1fffffffffffffff;
    }
    if (uVar10 == 0) {
      pvVar5 = (void *)0x0;
    }
    else {
      if (uVar10 >> 0x3d != 0) goto LAB_0044e5ec;
      pvVar5 = (void *)FUN_00860984(uVar10 << 3);
    }
    puVar2 = (undefined8 *)((long)pvVar5 + lVar9 * 8);
    puVar13 = puVar2 + 1;
    *puVar2 = *param_2;
    plVar6 = memcpy(pvVar5,pvVar12,(long)puVar4 - (long)pvVar12);
    *puVar11 = pvVar5;
    puVar11[1] = puVar13;
    puVar11[2] = (void *)((long)pvVar5 + uVar10 * 8);
    if (pvVar12 != (void *)0x0) {
      free(pvVar12);
      plVar6 = extraout_x0;
    }
LAB_0044e5bc:
    lVar9 = param_1[2];
    puVar11[1] = puVar13;
    param_1[2] = lVar9 + 1;
    return plVar6;
  }
  FUN_0045d854(puVar11);
LAB_0044e5ec:
  auVar14 = FUN_00266a44();
  plVar6 = auVar14._0_8_;
  puVar11 = (undefined8 *)*plVar6;
  puVar4 = (undefined8 *)puVar11[1];
  if (puVar4 < (undefined8 *)puVar11[2]) {
    puVar13 = puVar4 + 1;
    *puVar4 = *auVar14._8_8_;
    plVar7 = plVar6;
  }
  else {
    pvVar12 = (void *)*puVar11;
    lVar9 = (long)puVar4 - (long)pvVar12 >> 3;
    uVar1 = lVar9 + 1;
    if (uVar1 >> 0x3d != 0) {
      FUN_0045d868(puVar11);
LAB_0044e6ec:
      auVar14 = FUN_00266a44();
      lVar9 = auVar14._0_8_;
      uVar3 = auVar14._8_4_ & 0xff;
      if (*(uint *)(lVar9 + 0x90) == uVar3) {
        FUN_00443ca4();
        return (long *)0x1;
      }
      FUN_00458104(lVar9,uVar3);
      plVar6 = (long *)FUN_0045b228(lVar9,auVar14._8_8_ & 0xffffffff);
      return plVar6;
    }
    uVar8 = (long)puVar11[2] - (long)pvVar12;
    uVar10 = (long)uVar8 >> 2;
    if (uVar10 <= uVar1) {
      uVar10 = uVar1;
    }
    if (0x7ffffffffffffff7 < uVar8) {
      uVar10 = 0x1fffffffffffffff;
    }
    if (uVar10 == 0) {
      pvVar5 = (void *)0x0;
    }
    else {
      if (uVar10 >> 0x3d != 0) goto LAB_0044e6ec;
      pvVar5 = (void *)FUN_00860984(uVar10 << 3);
    }
    puVar2 = (undefined8 *)((long)pvVar5 + lVar9 * 8);
    puVar13 = puVar2 + 1;
    *puVar2 = *auVar14._8_8_;
    plVar7 = memcpy(pvVar5,pvVar12,(long)puVar4 - (long)pvVar12);
    *puVar11 = pvVar5;
    puVar11[1] = puVar13;
    puVar11[2] = (void *)((long)pvVar5 + uVar10 * 8);
    if (pvVar12 != (void *)0x0) {
      free(pvVar12);
      plVar7 = extraout_x0_00;
    }
  }
  lVar9 = plVar6[2];
  puVar11[1] = puVar13;
  plVar6[2] = lVar9 + 1;
  return plVar7;
}

