// function: FUN_00515658
// address: 0x515658
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00515658(long *param_1,long param_2)

{
  ulong *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *__s;
  undefined8 *puVar6;
  undefined8 *puVar8;
  undefined8 *puVar7;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong *puVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  if (*param_1 + 1U <= (ulong)(param_2 * 4)) {
    return;
  }
  puVar2 = (undefined8 *)param_1[1];
  lVar4 = param_1[2];
  lVar15 = lVar4 - (long)puVar2;
  puVar13 = (ulong *)*puVar2;
  param_1[2] = (long)puVar2;
  lVar16 = lVar15 + -7;
  __s = puVar2;
  if (puVar2 + lVar16 <= (undefined8 *)param_1[3]) goto joined_r0x00515760;
  __s = (undefined8 *)FUN_00860984(lVar16 * 8);
  puVar3 = (undefined8 *)param_1[1];
  puVar5 = (undefined8 *)param_1[2];
  if (puVar3 != puVar5) {
    uVar10 = (long)puVar5 + (-8 - (long)puVar3);
    puVar6 = __s;
    puVar7 = puVar3;
    if ((0x17 < uVar10) && (0x1f < (ulong)((long)__s - (long)puVar3))) {
      puVar6 = puVar3 + 2;
      puVar7 = __s + 2;
      uVar10 = (uVar10 >> 3) + 1;
      uVar11 = uVar10 & 0x3ffffffffffffffc;
      uVar9 = uVar11;
      do {
        puVar8 = puVar6 + -1;
        uVar17 = puVar6[-2];
        uVar19 = puVar6[1];
        uVar18 = *puVar6;
        uVar9 = uVar9 - 4;
        puVar6 = puVar6 + 4;
        puVar7[-1] = *puVar8;
        puVar7[-2] = uVar17;
        puVar7[1] = uVar19;
        *puVar7 = uVar18;
        puVar7 = puVar7 + 4;
      } while (uVar9 != 0);
      puVar6 = __s + uVar11;
      puVar7 = puVar3 + uVar11;
      if (uVar10 == uVar11) goto LAB_00515738;
    }
    do {
      puVar8 = puVar7 + 1;
      *puVar6 = *puVar7;
      puVar6 = puVar6 + 1;
      puVar7 = puVar8;
    } while (puVar8 != puVar5);
  }
LAB_00515738:
  free(puVar3);
  param_1[1] = (long)__s;
  param_1[3] = (long)(__s + lVar16);
joined_r0x00515760:
  if (0 < lVar16) {
    puVar3 = __s + lVar4 + (-7 - (long)puVar2);
    if (__s + lVar4 + (-7 - (long)puVar2) <= __s + 1) {
      puVar3 = __s + 1;
    }
    memset(__s,0,((long)puVar3 + ~(ulong)__s & 0xfffffffffffffff8) + 8);
    __s = (undefined8 *)param_1[1];
  }
  param_1[2] = (long)(__s + lVar16);
  if (puVar13 != (ulong *)0x0) {
    do {
      uVar10 = *puVar13;
      puVar14 = (ulong *)puVar13[2];
      puVar13[2] = 0;
      puVar13[3] = 0;
      uVar9 = (((((((uVar10 & 0xff) * 0x1003f + (uVar10 >> 8 & 0xff)) * 0x1003f +
                  (uVar10 >> 0x10 & 0xff)) * 0x1003f + (uVar10 >> 0x18 & 0xff)) * 0x1003f +
                (uVar10 >> 0x20 & 0xff)) * 0x1003f + (uVar10 >> 0x28 & 0xff)) * 0x1003f +
              (uVar10 >> 0x30 & 0xff)) * 0x1003f + (uVar10 >> 0x38) & lVar15 - 9U;
      puVar1 = __s + uVar9;
      uVar11 = puVar1[1];
      puVar13[2] = uVar11;
      uVar10 = uVar9;
      if (uVar11 == 0) {
        for (; (uVar10 != 0 && (__s[uVar10] == 0)); uVar10 = uVar10 - 1) {
        }
        uVar10 = __s[uVar10];
        do {
          uVar12 = uVar10;
          if (uVar12 == 0) {
            puVar13[3] = 0;
            goto LAB_005158a4;
          }
          uVar10 = *(ulong *)(uVar12 + 0x10);
        } while (*(ulong *)(uVar12 + 0x10) != 0);
        puVar13[3] = uVar12;
        *(ulong **)(uVar12 + 0x10) = puVar13;
        if (*puVar1 == 0) goto LAB_005158b0;
      }
      else {
        puVar13[3] = *(ulong *)(uVar11 + 0x18);
        *(ulong **)(uVar11 + 0x18) = puVar13;
        if (puVar13[3] == 0) {
LAB_005158a4:
          uVar10 = *puVar1;
        }
        else {
          *(ulong **)(puVar13[3] + 0x10) = puVar13;
          uVar10 = *puVar1;
        }
        while (uVar11 == uVar10) {
LAB_005158b0:
          __s[uVar9] = puVar13;
          if (uVar9 == 0) break;
          uVar10 = __s[uVar9 - 1];
          uVar9 = uVar9 - 1;
        }
      }
      puVar13 = puVar14;
    } while (puVar14 != (ulong *)0x0);
  }
  return;
}

