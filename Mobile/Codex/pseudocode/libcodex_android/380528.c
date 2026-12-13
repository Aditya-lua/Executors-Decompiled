// function: FUN_00380528
// address: 0x380528
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00380528(long *param_1,undefined8 *param_2)

{
  long lVar1;
  size_t __n;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auVar20 [16];
  
  puVar15 = (undefined8 *)param_1[2];
  if (puVar15 != (undefined8 *)param_1[3]) goto LAB_00380680;
  puVar13 = (undefined8 *)*param_1;
  puVar14 = (undefined8 *)param_1[1];
  if (puVar13 <= puVar14 && (long)puVar14 - (long)puVar13 != 0) {
    __n = (long)puVar15 - (long)puVar14;
    lVar5 = (((long)puVar14 - (long)puVar13 >> 3) + 1) / 2;
    puVar15 = puVar14 + -lVar5;
    if (__n != 0) {
      memmove(puVar15,puVar14,__n);
      puVar14 = (undefined8 *)param_1[1];
    }
    puVar15 = (undefined8 *)((long)puVar15 + __n);
    param_1[1] = (long)(puVar14 + -lVar5);
    goto LAB_00380680;
  }
  uVar6 = (long)puVar15 - (long)puVar13 >> 2;
  if ((long)puVar15 - (long)puVar13 == 0) {
    uVar6 = 1;
  }
  if (uVar6 >> 0x3d == 0) {
    lVar3 = FUN_00860984(uVar6 * 8);
    puVar7 = (undefined8 *)(lVar3 + (uVar6 >> 2) * 8);
    lVar5 = (long)puVar15 - (long)puVar14;
    puVar15 = puVar7;
    if (lVar5 != 0) {
      puVar15 = (undefined8 *)((long)puVar7 + lVar5);
      if (lVar5 - 8U < 0x38) {
        puVar8 = puVar7;
      }
      else {
        lVar1 = (uVar6 >> 2) * 8 + lVar3;
        puVar8 = puVar7;
        if (0x1f < (ulong)(lVar1 - (long)puVar14)) {
          puVar9 = puVar14 + 2;
          puVar11 = (undefined8 *)(lVar1 + 0x10);
          uVar16 = (lVar5 - 8U >> 3) + 1;
          uVar10 = uVar16 & 0x3ffffffffffffffc;
          uVar12 = uVar16 & 0x3ffffffffffffffc;
          puVar8 = puVar7 + uVar10;
          puVar14 = puVar14 + uVar10;
          do {
            puVar2 = puVar9 + -1;
            uVar17 = puVar9[-2];
            uVar19 = puVar9[1];
            uVar18 = *puVar9;
            uVar12 = uVar12 - 4;
            puVar9 = puVar9 + 4;
            puVar11[-1] = *puVar2;
            puVar11[-2] = uVar17;
            puVar11[1] = uVar19;
            *puVar11 = uVar18;
            puVar11 = puVar11 + 4;
          } while (uVar12 != 0);
          if (uVar16 == uVar10) goto LAB_00380664;
        }
      }
      do {
        puVar9 = puVar8 + 1;
        *puVar8 = *puVar14;
        puVar8 = puVar9;
        puVar14 = puVar14 + 1;
      } while (puVar9 != puVar15);
    }
LAB_00380664:
    *param_1 = lVar3;
    param_1[1] = (long)puVar7;
    param_1[2] = (long)puVar15;
    param_1[3] = lVar3 + uVar6 * 8;
    if (puVar13 != (undefined8 *)0x0) {
      free(puVar13);
      puVar15 = (undefined8 *)param_1[2];
    }
LAB_00380680:
    *puVar15 = *param_2;
    param_1[2] = (long)(puVar15 + 1);
    return;
  }
  auVar20 = FUN_00266a44();
  plVar4 = auVar20._0_8_;
  puVar15 = (undefined8 *)*plVar4;
  puVar14 = (undefined8 *)plVar4[1];
  if (puVar14 != puVar15) {
    puVar13 = puVar14;
    goto LAB_00380810;
  }
  uVar6 = plVar4[2];
  uVar16 = plVar4[3];
  if (uVar6 < uVar16) {
    lVar5 = (((long)(uVar16 - uVar6) >> 3) + 1) / 2;
    puVar13 = puVar14 + lVar5;
    if (uVar6 - (long)puVar14 != 0) {
      memmove(puVar13,puVar14,uVar6 - (long)puVar14);
      uVar6 = plVar4[2];
    }
    plVar4[2] = uVar6 + lVar5 * 8;
    goto LAB_00380810;
  }
  uVar12 = (long)(uVar16 - (long)puVar14) >> 2;
  if (uVar16 - (long)puVar14 == 0) {
    uVar12 = 1;
  }
  if (uVar12 >> 0x3d != 0) {
    puVar15 = (undefined8 *)FUN_00266a44();
    lVar5 = puVar15[1] - puVar15[2];
    if (lVar5 != 0) {
      puVar15[2] = puVar15[2] + (lVar5 + 7U & 0xfffffffffffffff8);
    }
    if ((void *)*puVar15 == (void *)0x0) {
      return;
    }
    free((void *)*puVar15);
    return;
  }
  uVar16 = uVar12 + 3 >> 2;
  lVar3 = FUN_00860984(uVar12 * 8);
  puVar13 = (undefined8 *)(lVar3 + uVar16 * 8);
  lVar5 = uVar6 - (long)puVar14;
  puVar7 = puVar13;
  if (lVar5 != 0) {
    puVar7 = (undefined8 *)((long)puVar13 + lVar5);
    puVar8 = puVar13;
    puVar9 = puVar14;
    if ((0x37 < lVar5 - 8U) && (lVar1 = uVar16 * 8 + lVar3, 0x1f < (ulong)(lVar1 - (long)puVar14)))
    {
      puVar8 = puVar14 + 2;
      puVar9 = (undefined8 *)(lVar1 + 0x10);
      uVar6 = (lVar5 - 8U >> 3) + 1;
      uVar10 = uVar6 & 0x3ffffffffffffffc;
      uVar16 = uVar6 & 0x3ffffffffffffffc;
      do {
        puVar11 = puVar8 + -1;
        uVar17 = puVar8[-2];
        uVar19 = puVar8[1];
        uVar18 = *puVar8;
        uVar16 = uVar16 - 4;
        puVar8 = puVar8 + 4;
        puVar9[-1] = *puVar11;
        puVar9[-2] = uVar17;
        puVar9[1] = uVar19;
        *puVar9 = uVar18;
        puVar9 = puVar9 + 4;
      } while (uVar16 != 0);
      puVar8 = puVar13 + uVar10;
      puVar9 = puVar14 + uVar10;
      if (uVar6 == uVar10) goto LAB_003807f4;
    }
    do {
      puVar11 = puVar8 + 1;
      *puVar8 = *puVar9;
      puVar8 = puVar11;
      puVar9 = puVar9 + 1;
    } while (puVar11 != puVar7);
  }
LAB_003807f4:
  *plVar4 = lVar3;
  plVar4[1] = (long)puVar13;
  plVar4[2] = (long)puVar7;
  plVar4[3] = lVar3 + uVar12 * 8;
  if (puVar14 != (undefined8 *)0x0) {
    free(puVar15);
    puVar13 = (undefined8 *)plVar4[1];
  }
LAB_00380810:
  puVar13[-1] = *auVar20._8_8_;
  plVar4[1] = (long)(puVar13 + -1);
  return;
}

