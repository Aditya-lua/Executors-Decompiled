// function: FUN_0077c7e8
// address: 0x77c7e8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined4 * FUN_0077c7e8(undefined8 *param_1,int param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  int *piVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ulong uVar9;
  undefined8 uVar10;
  void *__src;
  ulong uVar11;
  size_t __n;
  int *piVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  
  if (((param_2 < 0) || (*(int *)*param_1 <= param_2)) || (param_2 < *(int *)param_1[1])) {
    return (undefined4 *)0x0;
  }
  puVar2 = (undefined8 *)param_1[2];
  puVar4 = (undefined1 *)param_1[3];
  piVar3 = (int *)puVar2[1];
  if (piVar3 < (int *)puVar2[2]) {
    *piVar3 = param_2;
    piVar12 = piVar3 + 2;
    *(undefined1 *)(piVar3 + 1) = *puVar4;
LAB_0077c8f8:
    puVar2[1] = piVar12;
    return (undefined4 *)0x1;
  }
  __src = (void *)*puVar2;
  __n = (long)piVar3 - (long)__src;
  uVar1 = ((long)__n >> 3) + 1;
  if (uVar1 >> 0x3d == 0) {
    uVar11 = (long)puVar2[2] - (long)__src;
    uVar9 = (long)uVar11 >> 2;
    if (uVar9 <= uVar1) {
      uVar9 = uVar1;
    }
    if (0x7ffffffffffffff7 < uVar11) {
      uVar9 = 0x1fffffffffffffff;
    }
    if (uVar9 >> 0x3d == 0) {
      lVar6 = FUN_00860984(uVar9 * 8);
      piVar3 = (int *)(lVar6 + __n);
      *piVar3 = param_2;
      piVar12 = piVar3 + 2;
      *(undefined1 *)(piVar3 + 1) = *puVar4;
      memcpy(piVar3 + ((long)__n >> 3) * -2,__src,__n);
      *puVar2 = piVar3 + ((long)__n >> 3) * -2;
      puVar2[1] = piVar12;
      puVar2[2] = lVar6 + uVar9 * 8;
      if (__src != (void *)0x0) {
        free(__src);
      }
      goto LAB_0077c8f8;
    }
  }
  else {
    FUN_0067e464(puVar2);
  }
  auVar15 = FUN_00266a44();
  puVar8 = auVar15._8_8_;
  puVar7 = auVar15._0_8_;
  *(undefined1 *)puVar7 = 0;
  *(undefined1 *)(puVar7 + 0x44) = 0;
  if (*(char *)(puVar8 + 0x44) == '\x01') {
    *puVar7 = *puVar8;
    uVar13 = *(undefined8 *)(puVar8 + 4);
    uVar10 = *(undefined8 *)(puVar8 + 2);
    *(undefined8 *)(puVar7 + 6) = *(undefined8 *)(puVar8 + 6);
    *(undefined8 *)(puVar7 + 4) = uVar13;
    *(undefined8 *)(puVar7 + 2) = uVar10;
    uVar13 = *(undefined8 *)(puVar8 + 10);
    uVar10 = *(undefined8 *)(puVar8 + 8);
    *(undefined8 *)(puVar8 + 4) = 0;
    *(undefined8 *)(puVar8 + 6) = 0;
    *(undefined8 *)(puVar8 + 2) = 0;
    *(undefined8 *)(puVar7 + 0xc) = *(undefined8 *)(puVar8 + 0xc);
    *(undefined8 *)(puVar7 + 10) = uVar13;
    *(undefined8 *)(puVar7 + 8) = uVar10;
    uVar5 = puVar8[0xe];
    *(undefined8 *)(puVar8 + 10) = 0;
    *(undefined8 *)(puVar8 + 0xc) = 0;
    *(undefined8 *)(puVar8 + 8) = 0;
    *(undefined2 *)(puVar7 + 0xf) = *(undefined2 *)(puVar8 + 0xf);
    puVar7[0xe] = uVar5;
    *(undefined8 *)(puVar7 + 0x12) = 0;
    *(undefined8 *)(puVar7 + 0x14) = 0;
    *(undefined8 *)(puVar7 + 0x10) = 0;
    uVar10 = *(undefined8 *)(puVar8 + 0x10);
    *(undefined8 *)(puVar7 + 0x12) = *(undefined8 *)(puVar8 + 0x12);
    *(undefined8 *)(puVar7 + 0x10) = uVar10;
    *(undefined8 *)(puVar7 + 0x14) = *(undefined8 *)(puVar8 + 0x14);
    uVar13 = *(undefined8 *)(puVar8 + 0x18);
    uVar10 = *(undefined8 *)(puVar8 + 0x16);
    *(undefined8 *)(puVar8 + 0x10) = 0;
    *(undefined8 *)(puVar8 + 0x12) = 0;
    *(undefined8 *)(puVar8 + 0x14) = 0;
    *(undefined8 *)(puVar7 + 0x1a) = *(undefined8 *)(puVar8 + 0x1a);
    *(undefined8 *)(puVar7 + 0x18) = uVar13;
    *(undefined8 *)(puVar7 + 0x16) = uVar10;
    *(undefined8 *)(puVar8 + 0x18) = 0;
    *(undefined8 *)(puVar8 + 0x1a) = 0;
    *(undefined8 *)(puVar8 + 0x16) = 0;
    *(undefined2 *)(puVar7 + 0x1c) = *(undefined2 *)(puVar8 + 0x1c);
    uVar10 = *(undefined8 *)(puVar8 + 0x1e);
    *(undefined8 *)(puVar7 + 0x20) = *(undefined8 *)(puVar8 + 0x20);
    *(undefined8 *)(puVar7 + 0x1e) = uVar10;
    uVar10 = *(undefined8 *)(puVar8 + 0x22);
    *(undefined8 *)(puVar8 + 0x1e) = 0;
    *(undefined8 *)(puVar8 + 0x20) = 0;
    *(undefined8 *)(puVar7 + 0x24) = *(undefined8 *)(puVar8 + 0x24);
    *(undefined8 *)(puVar7 + 0x22) = uVar10;
    uVar10 = *(undefined8 *)(puVar8 + 0x26);
    *(undefined8 *)(puVar8 + 0x22) = 0;
    *(undefined8 *)(puVar8 + 0x24) = 0;
    *(undefined8 *)(puVar7 + 0x28) = *(undefined8 *)(puVar8 + 0x28);
    *(undefined8 *)(puVar7 + 0x26) = uVar10;
    uVar10 = *(undefined8 *)(puVar8 + 0x2a);
    *(undefined8 *)(puVar8 + 0x26) = 0;
    *(undefined8 *)(puVar8 + 0x28) = 0;
    *(undefined8 *)(puVar7 + 0x2c) = *(undefined8 *)(puVar8 + 0x2c);
    *(undefined8 *)(puVar7 + 0x2a) = uVar10;
    uVar10 = *(undefined8 *)((long)puVar8 + 0xc6);
    uVar14 = *(undefined8 *)(puVar8 + 0x30);
    uVar13 = *(undefined8 *)(puVar8 + 0x2e);
    *(undefined8 *)(puVar8 + 0x2a) = 0;
    *(undefined8 *)(puVar8 + 0x2c) = 0;
    *(undefined8 *)(puVar7 + 0x36) = 0;
    *(undefined8 *)(puVar7 + 0x38) = 0;
    *(undefined8 *)((long)puVar7 + 0xc6) = uVar10;
    *(undefined8 *)(puVar7 + 0x30) = uVar14;
    *(undefined8 *)(puVar7 + 0x2e) = uVar13;
    *(undefined8 *)(puVar7 + 0x34) = 0;
    uVar10 = *(undefined8 *)(puVar8 + 0x34);
    *(undefined8 *)(puVar7 + 0x36) = *(undefined8 *)(puVar8 + 0x36);
    *(undefined8 *)(puVar7 + 0x34) = uVar10;
    *(undefined8 *)(puVar7 + 0x38) = *(undefined8 *)(puVar8 + 0x38);
    *(undefined8 *)(puVar8 + 0x34) = 0;
    *(undefined8 *)(puVar8 + 0x36) = 0;
    *(undefined8 *)(puVar8 + 0x38) = 0;
    *(undefined8 *)(puVar7 + 0x3a) = 0;
    *(undefined8 *)(puVar7 + 0x3c) = 0;
    *(undefined8 *)(puVar7 + 0x3e) = 0;
    uVar10 = *(undefined8 *)(puVar8 + 0x3a);
    *(undefined8 *)(puVar7 + 0x3c) = *(undefined8 *)(puVar8 + 0x3c);
    *(undefined8 *)(puVar7 + 0x3a) = uVar10;
    *(undefined8 *)(puVar7 + 0x3e) = *(undefined8 *)(puVar8 + 0x3e);
    *(undefined8 *)(puVar8 + 0x3a) = 0;
    *(undefined8 *)(puVar8 + 0x3c) = 0;
    *(undefined8 *)(puVar8 + 0x3e) = 0;
    *(undefined8 *)(puVar7 + 0x40) = *(undefined8 *)(puVar8 + 0x40);
    *(undefined8 *)(puVar7 + 0x42) = *(undefined8 *)(puVar8 + 0x42);
    *(undefined1 *)(puVar7 + 0x44) = 1;
  }
  return puVar7;
}

