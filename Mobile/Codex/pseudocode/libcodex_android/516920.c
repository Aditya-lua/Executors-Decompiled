// function: FUN_00516920
// address: 0x516920
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00516920(long *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar8;
  undefined8 *puVar7;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  puVar5 = (undefined8 *)param_1[2];
  if (puVar5 != (undefined8 *)param_1[1]) {
    *(undefined8 *)param_1[1] = *param_2;
    param_1[1] = param_1[1] + 8;
    return;
  }
  puVar12 = (undefined8 *)*param_1;
  puVar4 = param_2 + 1;
  if ((param_2 < puVar12) || (puVar5 < puVar4)) {
    lVar13 = (long)puVar5 - (long)puVar12;
    lVar1 = (lVar13 >> 3) + 1;
    uVar14 = (ulong)(lVar1 * 3) >> 1;
    if ((puVar5 < puVar12 + lVar1 && puVar5 <= puVar12 + uVar14) &&
        (puVar12 + lVar1 <= puVar5 || puVar12 + uVar14 != puVar5)) {
      puVar12 = (undefined8 *)FUN_00860984(uVar14 << 3);
      puVar5 = (undefined8 *)*param_1;
      puVar3 = (undefined8 *)param_1[1];
      if (puVar5 != puVar3) {
        uVar9 = (long)puVar3 + (-8 - (long)puVar5);
        puVar2 = puVar12;
        puVar6 = puVar5;
        if ((0x17 < uVar9) && (0x1f < (ulong)((long)puVar12 - (long)puVar5))) {
          puVar2 = puVar5 + 2;
          puVar6 = puVar12 + 2;
          uVar9 = (uVar9 >> 3) + 1;
          uVar11 = uVar9 & 0x3ffffffffffffffc;
          uVar10 = uVar11;
          do {
            puVar7 = puVar2 + -1;
            uVar15 = puVar2[-2];
            uVar17 = puVar2[1];
            uVar16 = *puVar2;
            uVar10 = uVar10 - 4;
            puVar2 = puVar2 + 4;
            puVar6[-1] = *puVar7;
            puVar6[-2] = uVar15;
            puVar6[1] = uVar17;
            *puVar6 = uVar16;
            puVar6 = puVar6 + 4;
          } while (uVar10 != 0);
          puVar2 = puVar12 + uVar11;
          puVar6 = puVar5 + uVar11;
          if (uVar9 == uVar11) goto LAB_00516d64;
        }
        do {
          puVar7 = puVar6 + 1;
          *puVar2 = *puVar6;
          puVar2 = puVar2 + 1;
          puVar6 = puVar7;
        } while (puVar7 != puVar3);
      }
LAB_00516d64:
      free(puVar5);
      *param_1 = (long)puVar12;
      param_1[1] = (long)puVar12 + lVar13;
      param_1[2] = (long)(puVar12 + uVar14);
      puVar3 = (undefined8 *)((long)puVar12 + lVar13);
    }
    else {
      puVar3 = (undefined8 *)((long)puVar12 + lVar13);
      if (puVar3 != puVar5) {
        puVar12 = puVar5 + 1;
        if ((puVar5 < puVar5 + 1) || (puVar2 = puVar5 + -1, puVar2 < puVar5)) {
          do {
            puVar12 = puVar12 + -1;
            puVar5 = puVar5 + -1;
            *puVar12 = *puVar5;
          } while (puVar5 != puVar3);
        }
        else {
          lVar13 = 0x2000000000000000;
          puVar5 = puVar5 + -2;
          do {
            puVar12 = puVar5 + -1;
            uVar17 = puVar5[-2];
            uVar16 = puVar5[1];
            uVar15 = *puVar5;
            lVar13 = lVar13 + -4;
            puVar5 = puVar5 + -4;
            puVar2[-1] = *puVar12;
            puVar2[-2] = uVar17;
            puVar2[1] = uVar16;
            *puVar2 = uVar15;
            puVar2 = puVar2 + -4;
          } while (lVar13 != 0);
        }
        puVar12 = (undefined8 *)*param_1;
      }
    }
    param_1[1] = (long)(puVar12 + lVar1);
    uVar14 = (long)puVar4 + (-8 - (long)param_2);
    goto joined_r0x00516b6c;
  }
  lVar13 = (long)puVar5 - (long)puVar12;
  lVar1 = (lVar13 >> 3) + 1;
  puVar4 = puVar5;
  puVar2 = puVar12;
  if ((puVar5 < puVar12 + lVar1) && (uVar14 = (ulong)(lVar1 * 3) >> 1, puVar5 < puVar12 + uVar14)) {
    puVar2 = (undefined8 *)FUN_00860984(uVar14 << 3);
    puVar4 = (undefined8 *)*param_1;
    puVar3 = (undefined8 *)param_1[1];
    if (puVar4 != puVar3) {
      uVar9 = (long)puVar3 + (-8 - (long)puVar4);
      puVar6 = puVar2;
      puVar7 = puVar4;
      if ((0x17 < uVar9) && (0x1f < (ulong)((long)puVar2 - (long)puVar4))) {
        puVar6 = puVar4 + 2;
        puVar7 = puVar2 + 2;
        uVar9 = (uVar9 >> 3) + 1;
        uVar11 = uVar9 & 0x3ffffffffffffffc;
        uVar10 = uVar11;
        do {
          puVar8 = puVar6 + -1;
          uVar15 = puVar6[-2];
          uVar17 = puVar6[1];
          uVar16 = *puVar6;
          uVar10 = uVar10 - 4;
          puVar6 = puVar6 + 4;
          puVar7[-1] = *puVar8;
          puVar7[-2] = uVar15;
          puVar7[1] = uVar17;
          *puVar7 = uVar16;
          puVar7 = puVar7 + 4;
        } while (uVar10 != 0);
        puVar6 = puVar2 + uVar11;
        puVar7 = puVar4 + uVar11;
        if (uVar9 == uVar11) goto LAB_00516a60;
      }
      do {
        puVar8 = puVar7 + 1;
        *puVar6 = *puVar7;
        puVar6 = puVar6 + 1;
        puVar7 = puVar8;
      } while (puVar8 != puVar3);
    }
LAB_00516a60:
    free(puVar4);
    puVar4 = (undefined8 *)((long)puVar2 + lVar13);
    *param_1 = (long)puVar2;
    param_1[1] = (long)puVar4;
    param_1[2] = (long)(puVar2 + uVar14);
  }
  puVar3 = (undefined8 *)((long)puVar2 + lVar13);
  if (puVar3 != puVar4) {
    uVar14 = (((long)puVar4 + (long)puVar12) - ((long)puVar2 + (long)puVar5)) - 8;
    puVar5 = puVar4 + 1;
    if (((uVar14 < 0x128) || (puVar4 < (undefined8 *)((long)puVar4 - (uVar14 & 0xfffffffffffffff8)))
        ) || (puVar2 = puVar4 + -1,
             puVar2 < (undefined8 *)((long)puVar2 - (uVar14 & 0xfffffffffffffff8)))) {
LAB_00516ab4:
      do {
        puVar5 = puVar5 + -1;
        puVar4 = puVar4 + -1;
        *puVar5 = *puVar4;
      } while (puVar4 != puVar3);
    }
    else {
      uVar14 = (uVar14 >> 3) + 1;
      uVar10 = uVar14 & 0x3ffffffffffffffc;
      puVar5 = puVar5 + -uVar10;
      puVar6 = puVar4 + -2;
      uVar9 = uVar10;
      do {
        puVar7 = puVar6 + -1;
        uVar17 = puVar6[-2];
        uVar16 = puVar6[1];
        uVar15 = *puVar6;
        uVar9 = uVar9 - 4;
        puVar6 = puVar6 + -4;
        puVar2[-1] = *puVar7;
        puVar2[-2] = uVar17;
        puVar2[1] = uVar16;
        *puVar2 = uVar15;
        puVar2 = puVar2 + -4;
      } while (uVar9 != 0);
      puVar4 = puVar4 + -uVar10;
      if (uVar14 != uVar10) goto LAB_00516ab4;
    }
    puVar2 = (undefined8 *)*param_1;
  }
  param_2 = (undefined8 *)((long)puVar2 + ((long)param_2 - (long)puVar12));
  puVar4 = param_2 + 1;
  param_1[1] = (long)(puVar2 + lVar1);
  uVar14 = (long)puVar4 + (-8 - (long)param_2);
joined_r0x00516b6c:
  if ((uVar14 < 0x18) || ((ulong)((long)puVar3 - (long)param_2) < 0x20)) {
    puVar12 = puVar3;
  }
  else {
    puVar5 = param_2 + 2;
    uVar14 = (uVar14 >> 3) + 1;
    uVar10 = uVar14 & 0x3ffffffffffffffc;
    puVar12 = puVar3 + uVar10;
    param_2 = param_2 + uVar10;
    puVar3 = puVar3 + 2;
    uVar9 = uVar10;
    do {
      puVar2 = puVar5 + -1;
      uVar15 = puVar5[-2];
      uVar17 = puVar5[1];
      uVar16 = *puVar5;
      uVar9 = uVar9 - 4;
      puVar5 = puVar5 + 4;
      puVar3[-1] = *puVar2;
      puVar3[-2] = uVar15;
      puVar3[1] = uVar17;
      *puVar3 = uVar16;
      puVar3 = puVar3 + 4;
    } while (uVar9 != 0);
    if (uVar14 == uVar10) {
      return;
    }
  }
  do {
    puVar5 = param_2 + 1;
    *puVar12 = *param_2;
    puVar12 = puVar12 + 1;
    param_2 = puVar5;
  } while (puVar5 != puVar4);
  return;
}

