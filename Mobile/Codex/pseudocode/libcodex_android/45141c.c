// function: FUN_0045141c
// address: 0x45141c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0045141c(long *param_1,long param_2,long *param_3)

{
  ulong uVar1;
  byte bVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined4 uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined1 *puVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  uVar15 = *(undefined8 *)(param_2 + 0xa8);
  uVar5 = FUN_0043c360(param_2 + 0x90);
  FUN_002446d0(param_2 + 0x498,uVar15,uVar5);
  if (param_3 != (long *)0x0) {
    bVar2 = *(byte *)(param_2 + 0x498);
    uVar8 = *(ulong *)(param_2 + 0x4a0);
    uVar10 = (ulong)(bVar2 >> 1);
    uVar7 = uVar10;
    lVar4 = param_2 + 0x499;
    if ((bVar2 & 1) != 0) {
      uVar7 = uVar8;
      lVar4 = *(long *)(param_2 + 0x4a8);
    }
    uVar1 = uVar7 + 1;
    if (uVar7 == 0xffffffffffffffff) {
      lVar6 = 0;
    }
    else {
      lVar6 = FUN_0043849c(*(undefined8 *)(param_2 + 0xe8),uVar1);
      uVar10 = 0;
      if ((uVar1 < 8) || ((ulong)(lVar6 - lVar4) < 0x20)) {
LAB_00451524:
        lVar14 = (uVar7 - uVar10) + 1;
        puVar9 = (undefined1 *)(lVar6 + uVar10);
        puVar13 = (undefined1 *)(lVar4 + uVar10);
        do {
          lVar14 = lVar14 + -1;
          *puVar9 = *puVar13;
          puVar9 = puVar9 + 1;
          puVar13 = puVar13 + 1;
        } while (lVar14 != 0);
      }
      else if (uVar1 < 0x20) {
        uVar8 = 0;
LAB_004514f8:
        uVar10 = uVar1 & 0xfffffffffffffff8;
        lVar14 = uVar8 - uVar10;
        puVar11 = (undefined8 *)(lVar6 + uVar8);
        puVar12 = (undefined8 *)(lVar4 + uVar8);
        do {
          lVar14 = lVar14 + 8;
          *puVar11 = *puVar12;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
        } while (lVar14 != 0);
        if (uVar1 != uVar10) goto LAB_00451524;
      }
      else {
        uVar10 = uVar1 & 0xffffffffffffffe0;
        puVar11 = (undefined8 *)(lVar6 + 0x10);
        puVar12 = (undefined8 *)(lVar4 + 0x10);
        uVar8 = uVar10;
        do {
          puVar3 = puVar12 + -1;
          uVar15 = puVar12[-2];
          uVar17 = puVar12[1];
          uVar16 = *puVar12;
          uVar8 = uVar8 - 0x20;
          puVar12 = puVar12 + 4;
          puVar11[-1] = *puVar3;
          puVar11[-2] = uVar15;
          puVar11[1] = uVar17;
          *puVar11 = uVar16;
          puVar11 = puVar11 + 4;
        } while (uVar8 != 0);
        if (uVar1 != uVar10) {
          uVar8 = uVar10;
          if ((uVar1 & 0x18) == 0) goto LAB_00451524;
          goto LAB_004514f8;
        }
      }
      bVar2 = *(byte *)(param_2 + 0x498);
      uVar8 = *(ulong *)(param_2 + 0x4a0);
      uVar10 = (ulong)(bVar2 >> 1);
    }
    if ((bVar2 & 1) != 0) {
      uVar10 = uVar8;
    }
    *param_3 = lVar6;
    param_3[1] = uVar10;
  }
  if ((*(int *)(param_2 + 0x90) == 0x117) || (*(int *)(param_2 + 0x90) == 0x10d)) {
    uVar7 = FUN_0043f6b8(param_2 + 0x498);
    if ((uVar7 & 1) == 0) {
      FUN_00443ca4(param_2);
      *(undefined1 *)param_1 = 0;
      *(undefined1 *)(param_1 + 2) = 0;
      return;
    }
  }
  else {
    FUN_00440018(param_2 + 0x498);
  }
  bVar2 = *(byte *)(param_2 + 0x498);
  uVar8 = *(ulong *)(param_2 + 0x4a0);
  uVar10 = (ulong)(bVar2 >> 1);
  uVar7 = uVar10;
  lVar4 = param_2 + 0x499;
  if ((bVar2 & 1) != 0) {
    uVar7 = uVar8;
    lVar4 = *(long *)(param_2 + 0x4a8);
  }
  uVar1 = uVar7 + 1;
  if (uVar7 == 0xffffffffffffffff) {
    lVar6 = 0;
    goto LAB_004516a8;
  }
  lVar6 = FUN_0043849c(*(undefined8 *)(param_2 + 0xe8),uVar1);
  uVar10 = 0;
  if ((uVar1 < 8) || ((ulong)(lVar6 - lVar4) < 0x20)) {
LAB_00451678:
    lVar14 = (uVar7 - uVar10) + 1;
    puVar9 = (undefined1 *)(lVar6 + uVar10);
    puVar13 = (undefined1 *)(lVar4 + uVar10);
    do {
      lVar14 = lVar14 + -1;
      *puVar9 = *puVar13;
      puVar9 = puVar9 + 1;
      puVar13 = puVar13 + 1;
    } while (lVar14 != 0);
  }
  else if (uVar1 < 0x20) {
    uVar8 = 0;
LAB_0045164c:
    uVar10 = uVar1 & 0xfffffffffffffff8;
    lVar14 = uVar8 - uVar10;
    puVar11 = (undefined8 *)(lVar6 + uVar8);
    puVar12 = (undefined8 *)(lVar4 + uVar8);
    do {
      lVar14 = lVar14 + 8;
      *puVar11 = *puVar12;
      puVar11 = puVar11 + 1;
      puVar12 = puVar12 + 1;
    } while (lVar14 != 0);
    if (uVar1 != uVar10) goto LAB_00451678;
  }
  else {
    uVar10 = uVar1 & 0xffffffffffffffe0;
    puVar11 = (undefined8 *)(lVar6 + 0x10);
    puVar12 = (undefined8 *)(lVar4 + 0x10);
    uVar8 = uVar10;
    do {
      puVar3 = puVar12 + -1;
      uVar15 = puVar12[-2];
      uVar17 = puVar12[1];
      uVar16 = *puVar12;
      uVar8 = uVar8 - 0x20;
      puVar12 = puVar12 + 4;
      puVar11[-1] = *puVar3;
      puVar11[-2] = uVar15;
      puVar11[1] = uVar17;
      *puVar11 = uVar16;
      puVar11 = puVar11 + 4;
    } while (uVar8 != 0);
    if (uVar1 != uVar10) {
      uVar8 = uVar10;
      if ((uVar1 & 0x18) == 0) goto LAB_00451678;
      goto LAB_0045164c;
    }
  }
  bVar2 = *(byte *)(param_2 + 0x498);
  uVar8 = *(ulong *)(param_2 + 0x4a0);
  uVar10 = (ulong)(bVar2 >> 1);
LAB_004516a8:
  if ((bVar2 & 1) != 0) {
    uVar10 = uVar8;
  }
  FUN_00443ca4(param_2);
  *param_1 = lVar6;
  param_1[1] = uVar10;
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}

