// function: FUN_0077c5d4
// address: 0x77c5d4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0077c5d4(undefined8 *param_1,undefined8 param_2,undefined1 *param_3)

{
  ulong uVar1;
  uint *puVar2;
  undefined8 *puVar3;
  int *piVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  long lVar9;
  undefined8 *extraout_x0;
  undefined8 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  ulong uVar13;
  undefined8 uVar14;
  void *pvVar15;
  ulong uVar16;
  size_t sVar17;
  uint *puVar18;
  int *piVar19;
  undefined4 *puVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined1 auVar23 [12];
  undefined1 auVar24 [16];
  
  uVar6 = *(uint *)(*(long *)*param_1 + 4);
  if (*(uint *)param_1[1] <= uVar6) {
    return param_1;
  }
  puVar10 = (undefined8 *)param_1[2];
  puVar5 = (undefined1 *)param_1[3];
  puVar2 = (uint *)puVar10[1];
  if (puVar2 < (uint *)puVar10[2]) {
    *puVar2 = uVar6;
    puVar18 = puVar2 + 2;
    *(undefined1 *)(puVar2 + 1) = *puVar5;
LAB_0077c6b8:
    puVar10[1] = puVar18;
    return param_1;
  }
  pvVar15 = (void *)*puVar10;
  sVar17 = (long)puVar2 - (long)pvVar15;
  uVar1 = ((long)sVar17 >> 3) + 1;
  if (uVar1 >> 0x3d == 0) {
    uVar16 = (long)puVar10[2] - (long)pvVar15;
    uVar13 = (long)uVar16 >> 2;
    if (uVar13 <= uVar1) {
      uVar13 = uVar1;
    }
    if (0x7ffffffffffffff7 < uVar16) {
      uVar13 = 0x1fffffffffffffff;
    }
    if (uVar13 >> 0x3d == 0) {
      lVar9 = FUN_00860984(uVar13 * 8);
      puVar2 = (uint *)(lVar9 + sVar17);
      *puVar2 = uVar6;
      puVar18 = puVar2 + 2;
      *(undefined1 *)(puVar2 + 1) = *puVar5;
      param_1 = memcpy(puVar2 + ((long)sVar17 >> 3) * -2,pvVar15,sVar17);
      *puVar10 = puVar2 + ((long)sVar17 >> 3) * -2;
      puVar10[1] = puVar18;
      puVar10[2] = lVar9 + uVar13 * 8;
      if (pvVar15 != (void *)0x0) {
        free(pvVar15);
        param_1 = extraout_x0;
      }
      goto LAB_0077c6b8;
    }
  }
  else {
    FUN_0067e464(puVar10);
  }
  auVar24 = FUN_00266a44();
  puVar10 = auVar24._0_8_;
  puVar12 = (undefined4 *)puVar10[1];
  if (puVar12 < (undefined4 *)puVar10[2]) {
    puVar20 = puVar12 + 2;
    *puVar12 = *auVar24._8_8_;
    *(undefined1 *)(puVar12 + 1) = *param_3;
LAB_0077c7bc:
    puVar10[1] = puVar20;
    return (undefined8 *)(puVar20 + -2);
  }
  pvVar15 = (void *)*puVar10;
  sVar17 = (long)puVar12 - (long)pvVar15;
  uVar1 = ((long)sVar17 >> 3) + 1;
  if (uVar1 >> 0x3d == 0) {
    uVar16 = (long)puVar10[2] - (long)pvVar15;
    uVar13 = (long)uVar16 >> 2;
    if (uVar13 <= uVar1) {
      uVar13 = uVar1;
    }
    if (0x7ffffffffffffff7 < uVar16) {
      uVar13 = 0x1fffffffffffffff;
    }
    if (uVar13 >> 0x3d == 0) {
      lVar9 = FUN_00860984(uVar13 * 8);
      puVar12 = (undefined4 *)(lVar9 + sVar17);
      uVar8 = *param_3;
      *puVar12 = *auVar24._8_8_;
      puVar20 = puVar12 + 2;
      *(undefined1 *)(puVar12 + 1) = uVar8;
      memcpy(puVar12 + ((long)sVar17 >> 3) * -2,pvVar15,sVar17);
      *puVar10 = puVar12 + ((long)sVar17 >> 3) * -2;
      puVar10[1] = puVar20;
      puVar10[2] = lVar9 + uVar13 * 8;
      if (pvVar15 != (void *)0x0) {
        free(pvVar15);
      }
      goto LAB_0077c7bc;
    }
  }
  else {
    FUN_0067e464(puVar10);
  }
  auVar23 = FUN_00266a44();
  iVar11 = auVar23._8_4_;
  puVar10 = auVar23._0_8_;
  if (((iVar11 < 0) || (*(int *)*puVar10 <= iVar11)) || (iVar11 < *(int *)puVar10[1])) {
    return (undefined8 *)0x0;
  }
  puVar3 = (undefined8 *)puVar10[2];
  puVar5 = (undefined1 *)puVar10[3];
  piVar4 = (int *)puVar3[1];
  if (piVar4 < (int *)puVar3[2]) {
    *piVar4 = iVar11;
    piVar19 = piVar4 + 2;
    *(undefined1 *)(piVar4 + 1) = *puVar5;
LAB_0077c8f8:
    puVar3[1] = piVar19;
    return (undefined8 *)0x1;
  }
  pvVar15 = (void *)*puVar3;
  sVar17 = (long)piVar4 - (long)pvVar15;
  uVar1 = ((long)sVar17 >> 3) + 1;
  if (uVar1 >> 0x3d == 0) {
    uVar16 = (long)puVar3[2] - (long)pvVar15;
    uVar13 = (long)uVar16 >> 2;
    if (uVar13 <= uVar1) {
      uVar13 = uVar1;
    }
    if (0x7ffffffffffffff7 < uVar16) {
      uVar13 = 0x1fffffffffffffff;
    }
    if (uVar13 >> 0x3d == 0) {
      lVar9 = FUN_00860984(uVar13 * 8);
      piVar4 = (int *)(lVar9 + sVar17);
      *piVar4 = iVar11;
      piVar19 = piVar4 + 2;
      *(undefined1 *)(piVar4 + 1) = *puVar5;
      memcpy(piVar4 + ((long)sVar17 >> 3) * -2,pvVar15,sVar17);
      *puVar3 = piVar4 + ((long)sVar17 >> 3) * -2;
      puVar3[1] = piVar19;
      puVar3[2] = lVar9 + uVar13 * 8;
      if (pvVar15 != (void *)0x0) {
        free(pvVar15);
      }
      goto LAB_0077c8f8;
    }
  }
  else {
    FUN_0067e464(puVar3);
  }
  auVar24 = FUN_00266a44();
  puVar12 = auVar24._8_8_;
  puVar10 = auVar24._0_8_;
  *(undefined1 *)puVar10 = 0;
  *(undefined1 *)(puVar10 + 0x22) = 0;
  if (*(char *)(puVar12 + 0x44) == '\x01') {
    *(undefined4 *)puVar10 = *puVar12;
    uVar21 = *(undefined8 *)(puVar12 + 4);
    uVar14 = *(undefined8 *)(puVar12 + 2);
    puVar10[3] = *(undefined8 *)(puVar12 + 6);
    puVar10[2] = uVar21;
    puVar10[1] = uVar14;
    uVar21 = *(undefined8 *)(puVar12 + 10);
    uVar14 = *(undefined8 *)(puVar12 + 8);
    *(undefined8 *)(puVar12 + 4) = 0;
    *(undefined8 *)(puVar12 + 6) = 0;
    *(undefined8 *)(puVar12 + 2) = 0;
    puVar10[6] = *(undefined8 *)(puVar12 + 0xc);
    puVar10[5] = uVar21;
    puVar10[4] = uVar14;
    uVar7 = puVar12[0xe];
    *(undefined8 *)(puVar12 + 10) = 0;
    *(undefined8 *)(puVar12 + 0xc) = 0;
    *(undefined8 *)(puVar12 + 8) = 0;
    *(undefined2 *)((long)puVar10 + 0x3c) = *(undefined2 *)(puVar12 + 0xf);
    *(undefined4 *)(puVar10 + 7) = uVar7;
    puVar10[9] = 0;
    puVar10[10] = 0;
    puVar10[8] = 0;
    uVar14 = *(undefined8 *)(puVar12 + 0x10);
    puVar10[9] = *(undefined8 *)(puVar12 + 0x12);
    puVar10[8] = uVar14;
    puVar10[10] = *(undefined8 *)(puVar12 + 0x14);
    uVar21 = *(undefined8 *)(puVar12 + 0x18);
    uVar14 = *(undefined8 *)(puVar12 + 0x16);
    *(undefined8 *)(puVar12 + 0x10) = 0;
    *(undefined8 *)(puVar12 + 0x12) = 0;
    *(undefined8 *)(puVar12 + 0x14) = 0;
    puVar10[0xd] = *(undefined8 *)(puVar12 + 0x1a);
    puVar10[0xc] = uVar21;
    puVar10[0xb] = uVar14;
    *(undefined8 *)(puVar12 + 0x18) = 0;
    *(undefined8 *)(puVar12 + 0x1a) = 0;
    *(undefined8 *)(puVar12 + 0x16) = 0;
    *(undefined2 *)(puVar10 + 0xe) = *(undefined2 *)(puVar12 + 0x1c);
    uVar14 = *(undefined8 *)(puVar12 + 0x1e);
    puVar10[0x10] = *(undefined8 *)(puVar12 + 0x20);
    puVar10[0xf] = uVar14;
    uVar14 = *(undefined8 *)(puVar12 + 0x22);
    *(undefined8 *)(puVar12 + 0x1e) = 0;
    *(undefined8 *)(puVar12 + 0x20) = 0;
    puVar10[0x12] = *(undefined8 *)(puVar12 + 0x24);
    puVar10[0x11] = uVar14;
    uVar14 = *(undefined8 *)(puVar12 + 0x26);
    *(undefined8 *)(puVar12 + 0x22) = 0;
    *(undefined8 *)(puVar12 + 0x24) = 0;
    puVar10[0x14] = *(undefined8 *)(puVar12 + 0x28);
    puVar10[0x13] = uVar14;
    uVar14 = *(undefined8 *)(puVar12 + 0x2a);
    *(undefined8 *)(puVar12 + 0x26) = 0;
    *(undefined8 *)(puVar12 + 0x28) = 0;
    puVar10[0x16] = *(undefined8 *)(puVar12 + 0x2c);
    puVar10[0x15] = uVar14;
    uVar14 = *(undefined8 *)((long)puVar12 + 0xc6);
    uVar22 = *(undefined8 *)(puVar12 + 0x30);
    uVar21 = *(undefined8 *)(puVar12 + 0x2e);
    *(undefined8 *)(puVar12 + 0x2a) = 0;
    *(undefined8 *)(puVar12 + 0x2c) = 0;
    puVar10[0x1b] = 0;
    puVar10[0x1c] = 0;
    *(undefined8 *)((long)puVar10 + 0xc6) = uVar14;
    puVar10[0x18] = uVar22;
    puVar10[0x17] = uVar21;
    puVar10[0x1a] = 0;
    uVar14 = *(undefined8 *)(puVar12 + 0x34);
    puVar10[0x1b] = *(undefined8 *)(puVar12 + 0x36);
    puVar10[0x1a] = uVar14;
    puVar10[0x1c] = *(undefined8 *)(puVar12 + 0x38);
    *(undefined8 *)(puVar12 + 0x34) = 0;
    *(undefined8 *)(puVar12 + 0x36) = 0;
    *(undefined8 *)(puVar12 + 0x38) = 0;
    puVar10[0x1d] = 0;
    puVar10[0x1e] = 0;
    puVar10[0x1f] = 0;
    uVar14 = *(undefined8 *)(puVar12 + 0x3a);
    puVar10[0x1e] = *(undefined8 *)(puVar12 + 0x3c);
    puVar10[0x1d] = uVar14;
    puVar10[0x1f] = *(undefined8 *)(puVar12 + 0x3e);
    *(undefined8 *)(puVar12 + 0x3a) = 0;
    *(undefined8 *)(puVar12 + 0x3c) = 0;
    *(undefined8 *)(puVar12 + 0x3e) = 0;
    puVar10[0x20] = *(undefined8 *)(puVar12 + 0x40);
    puVar10[0x21] = *(undefined8 *)(puVar12 + 0x42);
    *(undefined1 *)(puVar10 + 0x22) = 1;
  }
  return puVar10;
}

