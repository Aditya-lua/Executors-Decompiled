// function: FUN_0077c6e0
// address: 0x77c6e0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined4 * FUN_0077c6e0(undefined8 *param_1,undefined4 *param_2,undefined1 *param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  int *piVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined8 uVar11;
  ulong uVar12;
  void *pvVar13;
  ulong uVar14;
  size_t sVar15;
  int *piVar16;
  undefined4 *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auVar20 [12];
  undefined1 auVar21 [16];
  
  puVar9 = (undefined4 *)param_1[1];
  if (puVar9 < (undefined4 *)param_1[2]) {
    puVar17 = puVar9 + 2;
    *puVar9 = *param_2;
    *(undefined1 *)(puVar9 + 1) = *param_3;
LAB_0077c7bc:
    param_1[1] = puVar17;
    return puVar17 + -2;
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
      lVar7 = FUN_00860984(uVar12 * 8);
      puVar9 = (undefined4 *)(lVar7 + sVar15);
      uVar6 = *param_3;
      *puVar9 = *param_2;
      puVar17 = puVar9 + 2;
      *(undefined1 *)(puVar9 + 1) = uVar6;
      memcpy(puVar9 + ((long)sVar15 >> 3) * -2,pvVar13,sVar15);
      *param_1 = puVar9 + ((long)sVar15 >> 3) * -2;
      param_1[1] = puVar17;
      param_1[2] = lVar7 + uVar12 * 8;
      if (pvVar13 != (void *)0x0) {
        free(pvVar13);
      }
      goto LAB_0077c7bc;
    }
  }
  else {
    FUN_0067e464(param_1);
  }
  auVar20 = FUN_00266a44();
  iVar10 = auVar20._8_4_;
  puVar8 = auVar20._0_8_;
  if (((iVar10 < 0) || (*(int *)*puVar8 <= iVar10)) || (iVar10 < *(int *)puVar8[1])) {
    return (undefined4 *)0x0;
  }
  puVar2 = (undefined8 *)puVar8[2];
  puVar4 = (undefined1 *)puVar8[3];
  piVar3 = (int *)puVar2[1];
  if (piVar3 < (int *)puVar2[2]) {
    *piVar3 = iVar10;
    piVar16 = piVar3 + 2;
    *(undefined1 *)(piVar3 + 1) = *puVar4;
LAB_0077c8f8:
    puVar2[1] = piVar16;
    return (undefined4 *)0x1;
  }
  pvVar13 = (void *)*puVar2;
  sVar15 = (long)piVar3 - (long)pvVar13;
  uVar1 = ((long)sVar15 >> 3) + 1;
  if (uVar1 >> 0x3d == 0) {
    uVar14 = (long)puVar2[2] - (long)pvVar13;
    uVar12 = (long)uVar14 >> 2;
    if (uVar12 <= uVar1) {
      uVar12 = uVar1;
    }
    if (0x7ffffffffffffff7 < uVar14) {
      uVar12 = 0x1fffffffffffffff;
    }
    if (uVar12 >> 0x3d == 0) {
      lVar7 = FUN_00860984(uVar12 * 8);
      piVar3 = (int *)(lVar7 + sVar15);
      *piVar3 = iVar10;
      piVar16 = piVar3 + 2;
      *(undefined1 *)(piVar3 + 1) = *puVar4;
      memcpy(piVar3 + ((long)sVar15 >> 3) * -2,pvVar13,sVar15);
      *puVar2 = piVar3 + ((long)sVar15 >> 3) * -2;
      puVar2[1] = piVar16;
      puVar2[2] = lVar7 + uVar12 * 8;
      if (pvVar13 != (void *)0x0) {
        free(pvVar13);
      }
      goto LAB_0077c8f8;
    }
  }
  else {
    FUN_0067e464(puVar2);
  }
  auVar21 = FUN_00266a44();
  puVar17 = auVar21._8_8_;
  puVar9 = auVar21._0_8_;
  *(undefined1 *)puVar9 = 0;
  *(undefined1 *)(puVar9 + 0x44) = 0;
  if (*(char *)(puVar17 + 0x44) == '\x01') {
    *puVar9 = *puVar17;
    uVar18 = *(undefined8 *)(puVar17 + 4);
    uVar11 = *(undefined8 *)(puVar17 + 2);
    *(undefined8 *)(puVar9 + 6) = *(undefined8 *)(puVar17 + 6);
    *(undefined8 *)(puVar9 + 4) = uVar18;
    *(undefined8 *)(puVar9 + 2) = uVar11;
    uVar18 = *(undefined8 *)(puVar17 + 10);
    uVar11 = *(undefined8 *)(puVar17 + 8);
    *(undefined8 *)(puVar17 + 4) = 0;
    *(undefined8 *)(puVar17 + 6) = 0;
    *(undefined8 *)(puVar17 + 2) = 0;
    *(undefined8 *)(puVar9 + 0xc) = *(undefined8 *)(puVar17 + 0xc);
    *(undefined8 *)(puVar9 + 10) = uVar18;
    *(undefined8 *)(puVar9 + 8) = uVar11;
    uVar5 = puVar17[0xe];
    *(undefined8 *)(puVar17 + 10) = 0;
    *(undefined8 *)(puVar17 + 0xc) = 0;
    *(undefined8 *)(puVar17 + 8) = 0;
    *(undefined2 *)(puVar9 + 0xf) = *(undefined2 *)(puVar17 + 0xf);
    puVar9[0xe] = uVar5;
    *(undefined8 *)(puVar9 + 0x12) = 0;
    *(undefined8 *)(puVar9 + 0x14) = 0;
    *(undefined8 *)(puVar9 + 0x10) = 0;
    uVar11 = *(undefined8 *)(puVar17 + 0x10);
    *(undefined8 *)(puVar9 + 0x12) = *(undefined8 *)(puVar17 + 0x12);
    *(undefined8 *)(puVar9 + 0x10) = uVar11;
    *(undefined8 *)(puVar9 + 0x14) = *(undefined8 *)(puVar17 + 0x14);
    uVar18 = *(undefined8 *)(puVar17 + 0x18);
    uVar11 = *(undefined8 *)(puVar17 + 0x16);
    *(undefined8 *)(puVar17 + 0x10) = 0;
    *(undefined8 *)(puVar17 + 0x12) = 0;
    *(undefined8 *)(puVar17 + 0x14) = 0;
    *(undefined8 *)(puVar9 + 0x1a) = *(undefined8 *)(puVar17 + 0x1a);
    *(undefined8 *)(puVar9 + 0x18) = uVar18;
    *(undefined8 *)(puVar9 + 0x16) = uVar11;
    *(undefined8 *)(puVar17 + 0x18) = 0;
    *(undefined8 *)(puVar17 + 0x1a) = 0;
    *(undefined8 *)(puVar17 + 0x16) = 0;
    *(undefined2 *)(puVar9 + 0x1c) = *(undefined2 *)(puVar17 + 0x1c);
    uVar11 = *(undefined8 *)(puVar17 + 0x1e);
    *(undefined8 *)(puVar9 + 0x20) = *(undefined8 *)(puVar17 + 0x20);
    *(undefined8 *)(puVar9 + 0x1e) = uVar11;
    uVar11 = *(undefined8 *)(puVar17 + 0x22);
    *(undefined8 *)(puVar17 + 0x1e) = 0;
    *(undefined8 *)(puVar17 + 0x20) = 0;
    *(undefined8 *)(puVar9 + 0x24) = *(undefined8 *)(puVar17 + 0x24);
    *(undefined8 *)(puVar9 + 0x22) = uVar11;
    uVar11 = *(undefined8 *)(puVar17 + 0x26);
    *(undefined8 *)(puVar17 + 0x22) = 0;
    *(undefined8 *)(puVar17 + 0x24) = 0;
    *(undefined8 *)(puVar9 + 0x28) = *(undefined8 *)(puVar17 + 0x28);
    *(undefined8 *)(puVar9 + 0x26) = uVar11;
    uVar11 = *(undefined8 *)(puVar17 + 0x2a);
    *(undefined8 *)(puVar17 + 0x26) = 0;
    *(undefined8 *)(puVar17 + 0x28) = 0;
    *(undefined8 *)(puVar9 + 0x2c) = *(undefined8 *)(puVar17 + 0x2c);
    *(undefined8 *)(puVar9 + 0x2a) = uVar11;
    uVar11 = *(undefined8 *)((long)puVar17 + 0xc6);
    uVar19 = *(undefined8 *)(puVar17 + 0x30);
    uVar18 = *(undefined8 *)(puVar17 + 0x2e);
    *(undefined8 *)(puVar17 + 0x2a) = 0;
    *(undefined8 *)(puVar17 + 0x2c) = 0;
    *(undefined8 *)(puVar9 + 0x36) = 0;
    *(undefined8 *)(puVar9 + 0x38) = 0;
    *(undefined8 *)((long)puVar9 + 0xc6) = uVar11;
    *(undefined8 *)(puVar9 + 0x30) = uVar19;
    *(undefined8 *)(puVar9 + 0x2e) = uVar18;
    *(undefined8 *)(puVar9 + 0x34) = 0;
    uVar11 = *(undefined8 *)(puVar17 + 0x34);
    *(undefined8 *)(puVar9 + 0x36) = *(undefined8 *)(puVar17 + 0x36);
    *(undefined8 *)(puVar9 + 0x34) = uVar11;
    *(undefined8 *)(puVar9 + 0x38) = *(undefined8 *)(puVar17 + 0x38);
    *(undefined8 *)(puVar17 + 0x34) = 0;
    *(undefined8 *)(puVar17 + 0x36) = 0;
    *(undefined8 *)(puVar17 + 0x38) = 0;
    *(undefined8 *)(puVar9 + 0x3a) = 0;
    *(undefined8 *)(puVar9 + 0x3c) = 0;
    *(undefined8 *)(puVar9 + 0x3e) = 0;
    uVar11 = *(undefined8 *)(puVar17 + 0x3a);
    *(undefined8 *)(puVar9 + 0x3c) = *(undefined8 *)(puVar17 + 0x3c);
    *(undefined8 *)(puVar9 + 0x3a) = uVar11;
    *(undefined8 *)(puVar9 + 0x3e) = *(undefined8 *)(puVar17 + 0x3e);
    *(undefined8 *)(puVar17 + 0x3a) = 0;
    *(undefined8 *)(puVar17 + 0x3c) = 0;
    *(undefined8 *)(puVar17 + 0x3e) = 0;
    *(undefined8 *)(puVar9 + 0x40) = *(undefined8 *)(puVar17 + 0x40);
    *(undefined8 *)(puVar9 + 0x42) = *(undefined8 *)(puVar17 + 0x42);
    *(undefined1 *)(puVar9 + 0x44) = 1;
  }
  return puVar9;
}

