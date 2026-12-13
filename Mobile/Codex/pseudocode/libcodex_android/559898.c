// function: FUN_00559898
// address: 0x559898
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00559898(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  void *__src;
  ulong uVar7;
  size_t __n;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  
  puVar2 = (undefined8 *)param_1[1];
  if (puVar2 < (undefined8 *)param_1[2]) {
    puVar8 = puVar2 + 1;
    *puVar2 = *param_2;
LAB_00559958:
    param_1[1] = puVar8;
    return;
  }
  __src = (void *)*param_1;
  __n = (long)puVar2 - (long)__src;
  uVar1 = ((long)__n >> 3) + 1;
  if (uVar1 >> 0x3d == 0) {
    uVar7 = (long)param_1[2] - (long)__src;
    uVar6 = (long)uVar7 >> 2;
    if (uVar6 <= uVar1) {
      uVar6 = uVar1;
    }
    if (0x7ffffffffffffff7 < uVar7) {
      uVar6 = 0x1fffffffffffffff;
    }
    if (uVar6 >> 0x3d == 0) {
      lVar4 = FUN_00860984(uVar6 * 8);
      puVar2 = (undefined8 *)(lVar4 + __n);
      puVar8 = puVar2 + 1;
      *puVar2 = *param_2;
      memcpy(puVar2 + -((long)__n >> 3),__src,__n);
      *param_1 = puVar2 + -((long)__n >> 3);
      param_1[1] = puVar8;
      param_1[2] = lVar4 + uVar6 * 8;
      if (__src != (void *)0x0) {
        free(__src);
      }
      goto LAB_00559958;
    }
  }
  else {
    FUN_00559a48(param_1);
  }
  auVar16 = FUN_00266a44();
  puVar8 = auVar16._8_8_;
  lVar4 = auVar16._0_8_;
  puVar2 = *(undefined8 **)(lVar4 + 8);
  if (puVar2 < *(undefined8 **)(lVar4 + 0x10)) {
    uVar15 = puVar8[3];
    uVar14 = puVar8[2];
    uVar11 = puVar8[5];
    uVar10 = puVar8[4];
    uVar9 = *(undefined8 *)((long)puVar8 + 0x34);
    uVar5 = *(undefined8 *)((long)puVar8 + 0x2c);
    uVar13 = puVar8[1];
    uVar12 = *puVar8;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[8] = 0;
    *(undefined8 *)((long)puVar2 + 0x34) = uVar9;
    *(undefined8 *)((long)puVar2 + 0x2c) = uVar5;
    puVar2[3] = uVar15;
    puVar2[2] = uVar14;
    puVar2[5] = uVar11;
    puVar2[4] = uVar10;
    puVar2[1] = uVar13;
    *puVar2 = uVar12;
    uVar5 = puVar8[8];
    puVar2[9] = puVar8[9];
    puVar2[8] = uVar5;
    puVar2[10] = puVar8[10];
    uVar3 = *(undefined4 *)(puVar8 + 0xb);
    puVar8[9] = 0;
    puVar8[10] = 0;
    puVar8[8] = 0;
    puVar2[0xd] = 0;
    puVar2[0xe] = 0;
    puVar2[0xc] = 0;
    uVar9 = puVar8[0xd];
    uVar5 = puVar8[0xc];
    *(undefined4 *)(puVar2 + 0xb) = uVar3;
    puVar2[0xd] = uVar9;
    puVar2[0xc] = uVar5;
    puVar2[0xe] = puVar8[0xe];
    puVar8[0xc] = 0;
    puVar8[0xd] = 0;
    puVar8[0xe] = 0;
    puVar2[0xf] = 0;
    puVar2[0x10] = 0;
    puVar2[0x11] = 0;
    uVar5 = puVar8[0xf];
    puVar2[0x10] = puVar8[0x10];
    puVar2[0xf] = uVar5;
    puVar2[0x11] = puVar8[0x11];
    puVar8[0xf] = 0;
    puVar8[0x10] = 0;
    puVar8[0x11] = 0;
    *(undefined8 **)(lVar4 + 8) = puVar2 + 0x12;
    return;
  }
  uVar5 = FUN_0055a62c(lVar4);
  *(undefined8 *)(lVar4 + 8) = uVar5;
  return;
}

