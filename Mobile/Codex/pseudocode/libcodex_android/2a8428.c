// function: FUN_002a8428
// address: 0x2a8428
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void * FUN_002a8428(undefined8 *param_1,void *param_2,void *param_3,long param_4,size_t param_5)

{
  undefined1 *puVar1;
  long lVar2;
  void *__dest;
  undefined1 *__dest_00;
  ulong uVar3;
  undefined8 *puVar4;
  long *plVar5;
  void *pvVar6;
  long *plVar7;
  long *__ptr;
  size_t sVar8;
  undefined1 *puVar9;
  ulong uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  ulong uVar16;
  undefined1 *puVar17;
  long lVar18;
  undefined1 *puVar19;
  long *plVar20;
  ulong uVar21;
  undefined8 *puVar22;
  void *pvVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined1 auVar27 [16];
  
  if ((long)param_5 < 1) {
    return param_2;
  }
  __dest_00 = (undefined1 *)param_1[1];
  if ((long)param_5 <= param_1[2] - (long)__dest_00) {
    lVar18 = (long)__dest_00 - (long)param_2;
    if (lVar18 < (long)param_5) {
      lVar2 = (long)param_3 + lVar18;
      sVar8 = param_4 - lVar2;
      if (sVar8 != 0) {
        memmove(__dest_00,(void *)((long)param_3 + lVar18),sVar8);
      }
      puVar1 = __dest_00 + sVar8;
      param_1[1] = puVar1;
      if (lVar18 < 1) {
        return param_2;
      }
      puVar9 = puVar1 + -param_5;
    }
    else {
      lVar2 = (long)param_3 + param_5;
      puVar9 = __dest_00 + -param_5;
      puVar1 = __dest_00;
    }
    puVar12 = puVar1;
    if (puVar9 < __dest_00) {
      puVar17 = __dest_00 + (param_5 - (long)puVar1);
      puVar11 = puVar1;
      if (puVar17 < (undefined1 *)0x20) {
        puVar15 = puVar9;
      }
      else {
        puVar15 = puVar9;
        if (0x1f < param_5) {
          puVar19 = (undefined1 *)((ulong)puVar17 & 0xffffffffffffffe0);
          puVar22 = (undefined8 *)(puVar1 + 0x10);
          uVar13 = (ulong)puVar17 & 0xffffffffffffffe0;
          puVar15 = puVar9 + (long)puVar19;
          puVar11 = puVar1 + (long)puVar19;
          puVar14 = (undefined8 *)(puVar9 + 0x10);
          do {
            puVar4 = puVar14 + -1;
            uVar24 = puVar14[-2];
            uVar26 = puVar14[1];
            uVar25 = *puVar14;
            uVar13 = uVar13 - 0x20;
            puVar14 = puVar14 + 4;
            puVar22[-1] = *puVar4;
            puVar22[-2] = uVar24;
            puVar22[1] = uVar26;
            *puVar22 = uVar25;
            puVar22 = puVar22 + 4;
          } while (uVar13 != 0);
          puVar12 = puVar11;
          if (puVar17 == puVar19) goto LAB_002a8610;
        }
      }
      do {
        puVar9 = puVar15 + 1;
        *puVar11 = *puVar15;
        puVar12 = puVar11 + 1;
        puVar11 = puVar11 + 1;
        puVar15 = puVar9;
      } while (puVar9 != __dest_00);
    }
LAB_002a8610:
    param_1[1] = puVar12;
    if (puVar1 != (undefined1 *)((long)param_2 + param_5)) {
      sVar8 = (long)puVar1 - (long)((long)param_2 + param_5);
      memmove(puVar1 + -sVar8,param_2,sVar8);
    }
    if (lVar2 - (long)param_3 != 0) {
      memmove(param_2,param_3,lVar2 - (long)param_3);
    }
    return param_2;
  }
  pvVar23 = (void *)*param_1;
  puVar1 = __dest_00 + (param_5 - (long)pvVar23);
  if (-1 < (long)puVar1) {
    uVar13 = param_1[2] - (long)pvVar23;
    puVar9 = (undefined1 *)(uVar13 * 2);
    if (puVar9 <= puVar1) {
      puVar9 = puVar1;
    }
    if (0x3ffffffffffffffe < uVar13) {
      puVar9 = (undefined1 *)0x7fffffffffffffff;
    }
    if (puVar9 == (undefined1 *)0x0) {
      pvVar6 = (void *)0x0;
    }
    else {
      pvVar6 = (void *)FUN_00860984(puVar9);
    }
    __dest = (void *)((long)pvVar6 + ((long)param_2 - (long)pvVar23));
    memcpy(__dest,param_3,param_5);
    memcpy((void *)((long)__dest + param_5),param_2,(long)__dest_00 - (long)param_2);
    param_1[1] = param_2;
    memcpy(pvVar6,pvVar23,(long)param_2 - (long)pvVar23);
    *param_1 = pvVar6;
    param_1[1] = (long)((long)__dest + param_5) + ((long)__dest_00 - (long)param_2);
    param_1[2] = (undefined1 *)((long)pvVar6 + (long)puVar9);
    if (pvVar23 != (void *)0x0) {
      free(pvVar23);
    }
    return __dest;
  }
  auVar27 = FUN_0024ab84(param_1);
  __ptr = auVar27._8_8_;
  plVar7 = auVar27._0_8_;
  uVar10 = plVar7[1];
  pvVar23 = (void *)*__ptr;
  uVar13 = __ptr[1];
  uVar16 = uVar10 - 1;
  if ((uVar10 & uVar16) == 0) {
    uVar13 = uVar16 & uVar13;
  }
  else if (uVar10 <= uVar13) {
    uVar21 = 0;
    if (uVar10 != 0) {
      uVar21 = uVar13 / uVar10;
    }
    uVar13 = uVar13 - uVar21 * uVar10;
  }
  lVar18 = *plVar7;
  plVar5 = *(long **)(lVar18 + uVar13 * 8);
  do {
    plVar20 = plVar5;
    plVar5 = (long *)*plVar20;
  } while ((long *)*plVar20 != __ptr);
  pvVar6 = pvVar23;
  if (plVar20 == plVar7 + 2) {
LAB_002a8708:
    if (pvVar23 == (void *)0x0) {
LAB_002a8748:
      *(undefined8 *)(lVar18 + uVar13 * 8) = 0;
      pvVar6 = (void *)*__ptr;
      goto joined_r0x002a86f0;
    }
    uVar21 = *(ulong *)((long)pvVar23 + 8);
    if ((uVar10 & uVar16) == 0) {
      uVar21 = uVar21 & uVar16;
    }
    else if (uVar10 <= uVar21) {
      uVar3 = 0;
      if (uVar10 != 0) {
        uVar3 = uVar21 / uVar10;
      }
      uVar21 = uVar21 - uVar3 * uVar10;
    }
    if (uVar21 != uVar13) goto LAB_002a8748;
  }
  else {
    uVar21 = plVar20[1];
    if ((uVar10 & uVar16) == 0) {
      uVar21 = uVar21 & uVar16;
    }
    else if (uVar10 <= uVar21) {
      uVar3 = 0;
      if (uVar10 != 0) {
        uVar3 = uVar21 / uVar10;
      }
      uVar21 = uVar21 - uVar3 * uVar10;
    }
    if (uVar21 != uVar13) goto LAB_002a8708;
joined_r0x002a86f0:
    if (pvVar6 == (void *)0x0) goto LAB_002a8780;
  }
  uVar21 = *(ulong *)((long)pvVar6 + 8);
  if ((uVar10 & uVar16) == 0) {
    uVar21 = uVar21 & uVar16;
  }
  else if (uVar10 <= uVar21) {
    uVar16 = 0;
    if (uVar10 != 0) {
      uVar16 = uVar21 / uVar10;
    }
    uVar21 = uVar21 - uVar16 * uVar10;
  }
  if (uVar21 != uVar13) {
    *(long **)(lVar18 + uVar21 * 8) = plVar20;
    pvVar6 = (void *)*__ptr;
  }
LAB_002a8780:
  lVar18 = plVar7[3];
  *plVar20 = (long)pvVar6;
  *__ptr = 0;
  plVar7[3] = lVar18 + -1;
  free(__ptr);
  return pvVar23;
}

