// function: FUN_006ba070
// address: 0x6ba070
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006ba070(long *param_1,undefined8 param_2)

{
  void *pvVar1;
  bool bVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  void *__ptr;
  long *plVar8;
  void *pvVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined1 auVar13 [16];
  
  uVar10 = param_1[1];
  if (uVar10 < (ulong)param_1[2]) {
    FUN_006bd494(uVar10);
    lVar12 = uVar10 + 0x80;
    goto LAB_006ba184;
  }
  lVar7 = uVar10 - *param_1;
  uVar10 = (lVar7 >> 7) + 1;
  if (uVar10 >> 0x39 == 0) {
    uVar5 = param_1[2] - *param_1;
    uVar6 = (long)uVar5 >> 6;
    if (uVar6 <= uVar10) {
      uVar6 = uVar10;
    }
    if (0x7fffffffffffff7f < uVar5) {
      uVar6 = 0x1ffffffffffffff;
    }
    if (uVar6 == 0) {
      lVar3 = 0;
    }
    else {
      if (uVar6 >> 0x39 != 0) goto LAB_006ba1a4;
      lVar3 = FUN_00860984(uVar6 << 7);
    }
    lVar7 = lVar3 + lVar7;
    FUN_006bd494(lVar7,param_2);
    __ptr = (void *)*param_1;
    pvVar1 = (void *)param_1[1];
    lVar12 = lVar7 + 0x80;
    lVar7 = (long)__ptr + (lVar7 - (long)pvVar1);
    if (pvVar1 != __ptr) {
      pvVar9 = __ptr;
      lVar11 = lVar7;
      do {
        FUN_006bd494(lVar11,pvVar9);
        pvVar9 = (void *)((long)pvVar9 + 0x80);
        lVar11 = lVar11 + 0x80;
      } while (pvVar9 != pvVar1);
      do {
        FUN_006ba2d8(__ptr);
        __ptr = (void *)((long)__ptr + 0x80);
      } while (__ptr != pvVar1);
      __ptr = (void *)*param_1;
    }
    *param_1 = lVar7;
    param_1[1] = lVar12;
    param_1[2] = lVar3 + uVar6 * 0x80;
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
LAB_006ba184:
    param_1[1] = lVar12;
    return;
  }
  FUN_006bd5ec();
LAB_006ba1a4:
  auVar13 = FUN_00266a44();
  lVar12 = auVar13._8_8_;
  puVar4 = auVar13._0_8_;
  puVar4[1] = 0;
  *puVar4 = 0;
  puVar4[3] = 0;
  puVar4[2] = 0;
  *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(lVar12 + 0x20);
  uVar10 = *(ulong *)(lVar12 + 8);
  if (uVar10 - 1 == 0) {
    uVar10 = 2;
  }
  else if ((uVar10 & uVar10 - 1) == 0) {
    uVar6 = 0;
    bVar2 = true;
    if (uVar10 == 0) goto LAB_006ba214;
  }
  else {
    uVar10 = FUN_00819c08(uVar10);
    uVar6 = puVar4[1];
    bVar2 = uVar6 <= uVar10;
    if (!bVar2 || uVar10 == uVar6) {
LAB_006ba214:
      if (bVar2) goto LAB_006ba280;
      uVar5 = (ulong)((float)(ulong)puVar4[3] / *(float *)(puVar4 + 4));
      if ((uVar6 < 3) || ((uVar6 & uVar6 - 1) != 0)) {
        uVar5 = FUN_00819c08();
      }
      else if (1 < uVar5) {
        uVar5 = 1L << (-LZCOUNT(uVar5 - 1) & 0x3fU);
      }
      if (uVar10 <= uVar5) {
        uVar10 = uVar5;
      }
      if (uVar6 <= uVar10) goto LAB_006ba280;
    }
  }
  FUN_005246d0(puVar4,uVar10);
LAB_006ba280:
  for (plVar8 = *(long **)(lVar12 + 0x10); plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
    FUN_005243c4(puVar4,plVar8 + 2,plVar8 + 2);
  }
  return;
}

