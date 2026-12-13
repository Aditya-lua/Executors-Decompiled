// function: FUN_006f4128
// address: 0x6f4128
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_006f4128(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long *plVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long *plVar7;
  void *__ptr;
  long *extraout_x0;
  long *extraout_x0_00;
  uint uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 auVar19 [12];
  
  puVar13 = (undefined8 *)param_1[1];
  if (puVar13 < (undefined8 *)param_1[2]) {
    *puVar13 = 0;
    puVar13[1] = 0;
    puVar14 = puVar13 + 4;
    puVar13[2] = 0;
    uVar16 = *param_2;
    puVar13[1] = param_2[1];
    *puVar13 = uVar16;
    uVar16 = param_2[3];
    puVar13[2] = param_2[2];
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    puVar13[3] = uVar16;
    plVar7 = param_1;
LAB_006f4178:
    param_1[1] = (long)puVar14;
    return plVar7;
  }
  lVar15 = (long)puVar13 - *param_1;
  uVar1 = (lVar15 >> 5) + 1;
  if (uVar1 >> 0x3b == 0) {
    uVar10 = param_1[2] - *param_1;
    uVar12 = (long)uVar10 >> 4;
    if (uVar12 <= uVar1) {
      uVar12 = uVar1;
    }
    if (0x7fffffffffffffdf < uVar10) {
      uVar12 = 0x7ffffffffffffff;
    }
    if (uVar12 >> 0x3b == 0) {
      plVar7 = (long *)FUN_00860984(uVar12 * 0x20);
      uVar18 = param_2[1];
      uVar17 = *param_2;
      *param_2 = 0;
      param_2[1] = 0;
      puVar2 = (undefined8 *)((long)plVar7 + lVar15);
      uVar16 = param_2[2];
      uVar5 = param_2[3];
      plVar3 = plVar7 + uVar12 * 4;
      param_2[2] = 0;
      puVar14 = puVar2 + 4;
      puVar13 = (undefined8 *)*param_1;
      puVar6 = (undefined8 *)param_1[1];
      puVar2[1] = uVar18;
      *puVar2 = uVar17;
      puVar2[2] = uVar16;
      puVar2[3] = uVar5;
      puVar2 = (undefined8 *)((long)puVar2 + ((long)puVar13 - (long)puVar6));
      if ((long)puVar13 - (long)puVar6 != 0) {
        puVar9 = puVar13;
        puVar11 = puVar2;
        do {
          uVar16 = *puVar9;
          puVar11[1] = puVar9[1];
          *puVar11 = uVar16;
          uVar16 = puVar9[3];
          puVar11[2] = puVar9[2];
          *puVar9 = 0;
          puVar9[1] = 0;
          puVar9[2] = 0;
          puVar9 = puVar9 + 4;
          puVar11[3] = uVar16;
          puVar11 = puVar11 + 4;
        } while (puVar9 != puVar6);
        do {
          __ptr = (void *)*puVar13;
          plVar7 = (long *)0x0;
          if (__ptr != (void *)0x0) {
            puVar13[1] = __ptr;
            free(__ptr);
            plVar7 = extraout_x0;
          }
          puVar13 = puVar13 + 4;
        } while (puVar13 != puVar6);
        puVar13 = (undefined8 *)*param_1;
      }
      *param_1 = (long)puVar2;
      param_1[1] = (long)puVar14;
      param_1[2] = (long)plVar3;
      if (puVar13 != (undefined8 *)0x0) {
        free(puVar13);
        param_1[1] = (long)puVar14;
        return extraout_x0_00;
      }
      goto LAB_006f4178;
    }
  }
  else {
    FUN_006f53e4();
  }
  auVar19 = FUN_00266a44();
  lVar15 = auVar19._0_8_;
  plVar7 = (long *)0x0;
  if (*(int *)(lVar15 + 8) - 6U < 0x4e) {
    uVar4 = auVar19._8_4_ & 0xff;
    switch(*(int *)(lVar15 + 8)) {
    case 6:
    case 0xf:
    case 0x11:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2f:
    case 0x30:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x49:
    case 0x52:
    case 0x53:
      return (long *)(ulong)(uVar4 == *(byte *)(lVar15 + 0xe));
    case 0xd:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x2d:
    case 0x2e:
    case 0x51:
      uVar8 = (uint)(uVar4 == *(uint *)(lVar15 + 0xc) >> 0x18);
      if (uVar4 == (*(uint *)(lVar15 + 0xc) >> 0x10 & 0xff)) {
        uVar8 = uVar8 + 1;
      }
      return (long *)(ulong)uVar8;
    case 0x19:
    case 0x1a:
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x50:
      return (long *)(ulong)(uVar4 == *(byte *)(lVar15 + 0xd));
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
      uVar8 = (uint)(uVar4 == *(byte *)(lVar15 + 0x10));
      if (uVar4 == *(byte *)(lVar15 + 0xd)) {
        uVar8 = uVar8 + 1;
      }
      plVar7 = (long *)(ulong)uVar8;
      break;
    case 0x31:
      if (uVar4 < (*(uint *)(lVar15 + 0xc) >> 0x10 & 0xff)) {
        return (long *)0x0;
      }
      return (long *)(ulong)(uVar4 <= *(uint *)(lVar15 + 0xc) >> 0x18);
    case 0x47:
    case 0x48:
      return (long *)(ulong)(uVar4 == *(byte *)(lVar15 + 0xf));
    }
  }
  return plVar7;
}

