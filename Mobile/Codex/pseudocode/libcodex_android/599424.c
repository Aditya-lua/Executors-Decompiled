// function: FUN_00599424
// address: 0x599424
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte FUN_00599424(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  byte bVar20;
  ulong uVar21;
  long lVar22;
  undefined8 *puVar23;
  
  iVar18 = DAT_00880e08;
  iVar17 = DAT_00880df8;
  iVar16 = DAT_00880de8;
  iVar15 = DAT_00880dd8;
  iVar14 = DAT_00880dc8;
  iVar13 = DAT_00880db8;
  iVar12 = DAT_00880da8;
  iVar11 = DAT_00880d98;
  iVar10 = DAT_00880d88;
  iVar9 = DAT_00880d78;
  iVar8 = DAT_00880d68;
  iVar7 = DAT_00880d58;
  iVar6 = DAT_00880d48;
  iVar5 = DAT_00880d38;
  iVar4 = DAT_00880d28;
  iVar3 = DAT_00880d18;
  iVar2 = DAT_00880d08;
  if (param_1 == 0) {
    return 1;
  }
LAB_0059953c:
  iVar19 = DAT_00880e28;
  iVar1 = *(int *)(param_1 + 8);
  bVar20 = 1;
  if (((((iVar1 == iVar7) || (iVar1 == iVar8)) || (iVar1 == iVar3)) ||
      ((iVar1 == iVar4 || (iVar1 == iVar5)))) || ((iVar1 == iVar6 || (iVar1 == iVar9))))
  goto LAB_0059970c;
  if (iVar1 == iVar2) goto LAB_00599530;
  if (iVar1 == iVar10) {
    uVar21 = FUN_00599424(*(undefined8 *)(param_1 + 0x20));
    if ((uVar21 & 1) == 0) goto LAB_00599708;
    if (*(long *)(param_1 + 0x40) != 0) {
      lVar22 = *(long *)(param_1 + 0x40) * 8;
      puVar23 = *(undefined8 **)(param_1 + 0x38);
      goto LAB_005996a4;
    }
    goto LAB_005996c0;
  }
  if (iVar1 != iVar11) {
    if (iVar1 == iVar12) {
LAB_0059959c:
      uVar21 = FUN_00599424(*(undefined8 *)(param_1 + 0x20));
      if ((uVar21 & 1) == 0) goto LAB_00599708;
      lVar22 = 0x28;
      goto LAB_00599534;
    }
    if (iVar1 == iVar13) goto LAB_00599708;
    if (iVar1 == iVar14) {
      if (*(long *)(param_1 + 0x28) == 0) goto LAB_0059970c;
      lVar22 = *(long *)(param_1 + 0x28) * 0x18;
      puVar23 = (undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
      goto LAB_005996e0;
    }
    if (iVar1 != iVar15) {
      if (iVar1 == iVar16) goto LAB_0059959c;
      if (iVar1 == iVar17) goto LAB_00599530;
      if (iVar1 == iVar18) {
        uVar21 = FUN_00599424(*(undefined8 *)(param_1 + 0x20));
        if (((uVar21 & 1) != 0) &&
           (uVar21 = FUN_00599424(*(undefined8 *)(param_1 + 0x30)), (uVar21 & 1) != 0)) {
          lVar22 = 0x40;
          goto LAB_00599534;
        }
        goto LAB_00599708;
      }
      if (iVar1 == DAT_00880e18) {
        if (*(long *)(param_1 + 0x38) == 0) goto LAB_0059970c;
        lVar22 = *(long *)(param_1 + 0x38) * 8;
        puVar23 = *(undefined8 **)(param_1 + 0x30);
        goto LAB_00599758;
      }
      if (iVar1 == DAT_00880e28) {
        bVar20 = FUN_00599424(*(undefined8 *)(param_1 + 0x20));
      }
      bVar20 = iVar1 == iVar19 & bVar20;
      goto LAB_0059970c;
    }
  }
LAB_00599530:
  lVar22 = 0x20;
LAB_00599534:
  param_1 = *(long *)(param_1 + lVar22);
  if (param_1 == 0) goto LAB_005996c0;
  goto LAB_0059953c;
  while (puVar23 = puVar23 + 1, lVar22 != 0) {
LAB_005996a4:
    lVar22 = lVar22 + -8;
    bVar20 = FUN_00599424(*puVar23);
    if ((bVar20 & 1) == 0) break;
  }
  goto LAB_0059970c;
  while( true ) {
    uVar21 = FUN_00599424(*puVar23);
    if ((uVar21 & 1) == 0) goto LAB_00599708;
    lVar22 = lVar22 + -0x18;
    bVar20 = 1;
    puVar23 = puVar23 + 3;
    if (lVar22 == 0) break;
LAB_005996e0:
    uVar21 = FUN_00599424(puVar23[-1]);
    if ((uVar21 & 1) == 0) goto LAB_00599708;
  }
  goto LAB_0059970c;
LAB_00599708:
  bVar20 = 0;
  goto LAB_0059970c;
LAB_005996c0:
  bVar20 = 1;
  goto LAB_0059970c;
  while (puVar23 = puVar23 + 1, lVar22 != 0) {
LAB_00599758:
    lVar22 = lVar22 + -8;
    bVar20 = FUN_00599424(*puVar23);
    if ((bVar20 & 1) == 0) break;
  }
LAB_0059970c:
  return bVar20 & 1;
}

