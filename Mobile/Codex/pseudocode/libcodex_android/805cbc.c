// function: FUN_00805cbc
// address: 0x805cbc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00805cbc(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  if ((param_1 == 0) || (lVar3 = *(long *)(param_1 + 0x28), lVar3 == 0)) {
    return 0;
  }
  lVar12 = lVar3 * 8 + 0x10;
  lVar3 = -lVar3;
  while (lVar11 = *(long *)(*(long *)(param_1 + 0x20) + lVar12 + -0x18), lVar11 == 0) {
    bVar2 = lVar3 == -1;
    lVar3 = lVar3 + 1;
    lVar12 = lVar12 + -8;
    if (bVar2) {
      return 0;
    }
  }
  if (*(int *)(lVar11 + 8) != DAT_00880e48) {
    return 0;
  }
  lVar4 = *(long *)(lVar11 + 0x28);
  if (lVar4 == 0) {
    return 0;
  }
  lVar13 = *(long *)(lVar11 + 0x30);
  if (lVar13 == 0) {
    return 0;
  }
  if (*(int *)(lVar13 + 8) != DAT_00880e38) {
    return 0;
  }
  lVar6 = *(long *)(lVar4 + 0x28);
  if (lVar6 == 0) {
    return 0;
  }
  uVar14 = -lVar3;
  while (lVar5 = *(long *)(*(long *)(lVar4 + 0x20) + -8 + lVar6 * 8), lVar5 == 0) {
    lVar6 = lVar6 + -1;
    if (lVar6 == 0) {
      return 0;
    }
  }
  if (*(int *)(lVar5 + 8) != DAT_00880e98) {
    return 0;
  }
  lVar5 = *(long *)(lVar13 + 0x28) - lVar3;
  lVar4 = FUN_0043849c(param_2,lVar5 * 8);
  lVar6 = *(long *)(param_1 + 0x20);
  uVar7 = 0;
  if (uVar14 < 4) goto LAB_00805e3c;
  if ((ulong)(lVar4 - lVar6) < 0x20) goto LAB_00805e3c;
  uVar7 = uVar14 & 0xfffffffffffffffc;
  puVar8 = (undefined8 *)(lVar4 + 0x10);
  puVar9 = (undefined8 *)(lVar6 + 0x10);
  uVar14 = uVar14 & 0xfffffffffffffffc;
  do {
    puVar1 = puVar9 + -1;
    uVar15 = puVar9[-2];
    uVar17 = puVar9[1];
    uVar16 = *puVar9;
    uVar14 = uVar14 - 4;
    puVar9 = puVar9 + 4;
    puVar8[-1] = *puVar1;
    puVar8[-2] = uVar15;
    puVar8[1] = uVar17;
    *puVar8 = uVar16;
    puVar8 = puVar8 + 4;
  } while (uVar14 != 0);
  for (; -uVar7 != lVar3; uVar7 = uVar7 + 1) {
LAB_00805e3c:
    *(undefined8 *)(lVar4 + uVar7 * 8) = *(undefined8 *)(lVar6 + uVar7 * 8);
  }
  uVar14 = *(ulong *)(lVar13 + 0x28);
  if (uVar14 != 0) {
    lVar3 = *(long *)(lVar13 + 0x20);
    if ((uVar14 < 10) || (((lVar4 - lVar3) + lVar12) - 0x10U < 0x20)) {
      uVar7 = 0;
    }
    else {
      uVar7 = uVar14 & 0xfffffffffffffffc;
      puVar9 = (undefined8 *)(lVar4 + lVar12);
      puVar8 = (undefined8 *)(lVar3 + 0x10);
      uVar10 = uVar14 & 0xfffffffffffffffc;
      do {
        puVar1 = puVar8 + -1;
        uVar15 = puVar8[-2];
        uVar17 = puVar8[1];
        uVar16 = *puVar8;
        uVar10 = uVar10 - 4;
        puVar8 = puVar8 + 4;
        puVar9[-1] = *puVar1;
        puVar9[-2] = uVar15;
        puVar9[1] = uVar17;
        *puVar9 = uVar16;
        puVar9 = puVar9 + 4;
      } while (uVar10 != 0);
      if (uVar14 == uVar7) goto LAB_00805ea0;
    }
    lVar13 = uVar14 - uVar7;
    puVar8 = (undefined8 *)(lVar3 + uVar7 * 8);
    puVar9 = (undefined8 *)(lVar4 + lVar12 + uVar7 * 8 + -0x10);
    do {
      lVar13 = lVar13 + -1;
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    } while (lVar13 != 0);
  }
LAB_00805ea0:
  *(undefined8 *)(lVar11 + 0x30) = 0;
  *(long *)(param_1 + 0x20) = lVar4;
  *(long *)(param_1 + 0x28) = lVar5;
  return 1;
}

