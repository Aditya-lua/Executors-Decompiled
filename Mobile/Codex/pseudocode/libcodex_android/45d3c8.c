// function: FUN_0045d3c8
// address: 0x45d3c8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0045d3c8(void)

{
  ulong uVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined8 *__ptr;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  
  auVar16 = FUN_001f47d0("vector");
  puVar4 = auVar16._8_8_;
  plVar3 = auVar16._0_8_;
  lVar5 = plVar3[1] - *plVar3 >> 4;
  uVar1 = lVar5 * -0x5555555555555555 + 1;
  if (0x555555555555555 < uVar1) {
    FUN_0045d560(plVar3);
LAB_0045d55c:
    FUN_00266a44();
    puVar4 = (undefined8 *)FUN_001f47d0("vector");
    return puVar4;
  }
  lVar9 = plVar3[2] - *plVar3 >> 4;
  uVar11 = lVar9 * 0x5555555555555556;
  if (uVar11 <= uVar1) {
    uVar11 = uVar1;
  }
  if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar9 * -0x5555555555555555)) {
    uVar11 = 0x555555555555555;
  }
  if (uVar11 == 0) {
    lVar9 = 0;
  }
  else {
    if (0x555555555555555 < uVar11) goto LAB_0045d55c;
    lVar9 = FUN_00860984(uVar11 * 0x30);
  }
  uVar10 = puVar4[5];
  uVar15 = puVar4[4];
  uVar14 = puVar4[3];
  puVar7 = (undefined8 *)(lVar9 + lVar5 * 0x10);
  puVar4[3] = 0;
  uVar13 = *puVar4;
  puVar4[4] = 0;
  puVar4[5] = 0;
  uVar2 = *(undefined4 *)(puVar4 + 2);
  puVar12 = (undefined8 *)*plVar3;
  __ptr = (undefined8 *)plVar3[1];
  puVar7[1] = puVar4[1];
  *puVar7 = uVar13;
  puVar4 = (undefined8 *)((long)puVar7 + ((long)puVar12 - (long)__ptr));
  *(undefined4 *)(puVar7 + 2) = uVar2;
  puVar7[4] = uVar15;
  puVar7[3] = uVar14;
  puVar7[5] = uVar10;
  if ((long)puVar12 - (long)__ptr != 0) {
    puVar6 = puVar12;
    puVar8 = puVar4;
    do {
      uVar13 = puVar6[1];
      uVar10 = *puVar6;
      *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(puVar6 + 2);
      puVar8[1] = uVar13;
      *puVar8 = uVar10;
      uVar13 = puVar6[4];
      uVar10 = puVar6[3];
      puVar8[5] = puVar6[5];
      puVar8[4] = uVar13;
      puVar8[3] = uVar10;
      puVar8 = puVar8 + 6;
      puVar6[4] = 0;
      puVar6[5] = 0;
      puVar6[3] = 0;
      puVar6 = puVar6 + 6;
    } while (puVar6 != __ptr);
    do {
      if ((*(byte *)(puVar12 + 3) & 1) != 0) {
        free((void *)puVar12[5]);
      }
      puVar12 = puVar12 + 6;
    } while (puVar12 != __ptr);
    __ptr = (undefined8 *)*plVar3;
  }
  *plVar3 = (long)puVar4;
  plVar3[1] = (long)(puVar7 + 6);
  plVar3[2] = lVar9 + uVar11 * 0x30;
  if (__ptr != (undefined8 *)0x0) {
    free(__ptr);
  }
  return puVar7 + 6;
}

