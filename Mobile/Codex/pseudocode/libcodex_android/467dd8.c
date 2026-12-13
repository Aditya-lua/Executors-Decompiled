// function: FUN_00467dd8
// address: 0x467dd8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00467dd8(undefined8 *param_1,ulong param_2,undefined4 *param_3)

{
  void *__s;
  undefined4 uVar1;
  void *pvVar2;
  void *__dest;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  ulong uVar6;
  undefined4 *puVar8;
  undefined4 *puVar7;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  void *pvVar12;
  long lVar13;
  undefined1 auVar14 [16];
  
  puVar4 = (undefined4 *)param_1[1];
  if (param_2 <= (ulong)(param_1[2] - (long)puVar4 >> 2)) {
    puVar5 = puVar4;
    if (param_2 != 0) {
      uVar1 = *param_3;
      uVar10 = param_2 - 1 & 0x3fffffffffffffff;
      puVar5 = puVar4 + param_2;
      if (6 < uVar10) {
        uVar10 = uVar10 + 1;
        uVar6 = uVar10 & 0x7ffffffffffffff8;
        puVar3 = (undefined8 *)(puVar4 + 4);
        uVar9 = uVar6;
        do {
          uVar9 = uVar9 - 8;
          puVar3[-1] = CONCAT44(uVar1,uVar1);
          puVar3[-2] = CONCAT44(uVar1,uVar1);
          puVar3[1] = CONCAT44(uVar1,uVar1);
          *puVar3 = CONCAT44(uVar1,uVar1);
          puVar3 = puVar3 + 4;
        } while (uVar9 != 0);
        puVar4 = puVar4 + uVar6;
        if (uVar10 == uVar6) goto LAB_00467ec8;
      }
      do {
        puVar7 = puVar4 + 1;
        *puVar4 = uVar1;
        puVar4 = puVar7;
      } while (puVar7 != puVar5);
    }
LAB_00467ec8:
    param_1[1] = puVar5;
    return;
  }
  pvVar12 = (void *)*param_1;
  lVar13 = (long)puVar4 - (long)pvVar12 >> 2;
  uVar10 = lVar13 + param_2;
  if (uVar10 >> 0x3e != 0) {
    FUN_00306218(param_1);
LAB_00467f8c:
    auVar14 = FUN_00266a44();
    uVar10 = auVar14._8_8_;
    puVar3 = auVar14._0_8_;
    pvVar12 = (void *)puVar3[1];
    if ((ulong)(puVar3[2] - (long)pvVar12 >> 4) < uVar10) {
      pvVar2 = (void *)*puVar3;
      lVar13 = (long)pvVar12 - (long)pvVar2 >> 4;
      uVar9 = lVar13 + uVar10;
      if (uVar9 >> 0x3c != 0) {
        FUN_004680bc(puVar3);
LAB_004680b8:
        FUN_00266a44();
        auVar14 = FUN_001f47d0("vector");
        puVar3 = auVar14._0_8_;
        if (puVar3[5] != 0) {
          if (auVar14._8_8_ < (ulong)puVar3[4]) {
            free((void *)*puVar3);
            *puVar3 = 0;
            free((void *)puVar3[3]);
            puVar3[1] = 0;
            puVar3[2] = 0;
            puVar3[3] = 0;
            free((void *)0x0);
            puVar3[4] = 0;
            *(undefined1 *)(puVar3 + 6) = 0x40;
          }
          else if (puVar3[2] != 0) {
            memset((void *)puVar3[3],0,puVar3[2] << 3);
          }
          puVar3[5] = 0;
        }
        return;
      }
      uVar11 = puVar3[2] - (long)pvVar2;
      uVar6 = (long)uVar11 >> 3;
      if (uVar6 <= uVar9) {
        uVar6 = uVar9;
      }
      if (0x7fffffffffffffef < uVar11) {
        uVar6 = 0xfffffffffffffff;
      }
      if (uVar6 == 0) {
        __dest = (void *)0x0;
      }
      else {
        if (uVar6 >> 0x3c != 0) goto LAB_004680b8;
        __dest = (void *)FUN_00860984(uVar6 << 4);
      }
      __s = (void *)((long)__dest + lVar13 * 0x10);
      memset(__s,0,uVar10 * 0x10);
      memcpy(__dest,pvVar2,(long)pvVar12 - (long)pvVar2);
      *puVar3 = __dest;
      puVar3[1] = (void *)((long)__s + uVar10 * 0x10);
      puVar3[2] = (void *)((long)__dest + uVar6 * 0x10);
      if (pvVar2 != (void *)0x0) {
        free(pvVar2);
        return;
      }
    }
    else {
      if (uVar10 != 0) {
        memset(pvVar12,0,uVar10 * 0x10);
        pvVar12 = (void *)((long)pvVar12 + uVar10 * 0x10);
      }
      puVar3[1] = pvVar12;
    }
    return;
  }
  uVar6 = param_1[2] - (long)pvVar12;
  uVar9 = (long)uVar6 >> 1;
  if (uVar9 <= uVar10) {
    uVar9 = uVar10;
  }
  if (0x7ffffffffffffffb < uVar6) {
    uVar9 = 0x3fffffffffffffff;
  }
  if (uVar9 == 0) {
    pvVar2 = (void *)0x0;
  }
  else {
    if (uVar9 >> 0x3e != 0) goto LAB_00467f8c;
    pvVar2 = (void *)FUN_00860984(uVar9 << 2);
  }
  puVar5 = (undefined4 *)((long)pvVar2 + lVar13 * 4);
  uVar10 = param_2 - 1 & 0x3fffffffffffffff;
  uVar1 = *param_3;
  puVar7 = puVar5;
  if (6 < uVar10) {
    uVar10 = uVar10 + 1;
    uVar11 = uVar10 & 0x7ffffffffffffff8;
    puVar3 = (undefined8 *)(puVar5 + 4);
    uVar6 = uVar11;
    do {
      uVar6 = uVar6 - 8;
      puVar3[-1] = CONCAT44(uVar1,uVar1);
      puVar3[-2] = CONCAT44(uVar1,uVar1);
      puVar3[1] = CONCAT44(uVar1,uVar1);
      *puVar3 = CONCAT44(uVar1,uVar1);
      puVar3 = puVar3 + 4;
    } while (uVar6 != 0);
    puVar7 = puVar5 + uVar11;
    if (uVar10 == uVar11) goto LAB_00467f30;
  }
  do {
    puVar8 = puVar7 + 1;
    *puVar7 = uVar1;
    puVar7 = puVar8;
  } while (puVar8 != puVar5 + param_2);
LAB_00467f30:
  memcpy(pvVar2,pvVar12,(long)puVar4 - (long)pvVar12);
  *param_1 = pvVar2;
  param_1[1] = puVar5 + param_2;
  param_1[2] = (void *)((long)pvVar2 + uVar9 * 4);
  if (pvVar12 == (void *)0x0) {
    return;
  }
  free(pvVar12);
  return;
}

