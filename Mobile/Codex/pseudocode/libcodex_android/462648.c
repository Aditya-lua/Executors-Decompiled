// function: FUN_00462648
// address: 0x462648
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00462648(long param_1,uint param_2,uint param_3,int param_4)

{
  void *pvVar1;
  uint *puVar2;
  undefined4 *puVar3;
  void *pvVar4;
  uint *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  void *pvVar8;
  ulong uVar9;
  ulong uVar10;
  void *pvVar11;
  ulong uVar12;
  long lVar13;
  undefined4 *puVar14;
  long lVar15;
  uint *puVar16;
  undefined1 auVar17 [12];
  
  puVar5 = *(uint **)(param_1 + 0x38);
  uVar7 = param_2 | (param_3 & 0xff) << 8 | param_4 << 0x10;
  if (puVar5 < *(uint **)(param_1 + 0x40)) {
    puVar16 = puVar5 + 1;
    *puVar5 = uVar7;
LAB_0046270c:
    puVar6 = *(undefined4 **)(param_1 + 0x50);
    *(uint **)(param_1 + 0x38) = puVar16;
    if (puVar6 < *(undefined4 **)(param_1 + 0x58)) {
      puVar14 = puVar6 + 1;
      *puVar6 = *(undefined4 *)(param_1 + 0x1a0);
      goto LAB_004627b4;
    }
    pvVar11 = *(void **)(param_1 + 0x48);
    lVar13 = (long)puVar6 - (long)pvVar11 >> 2;
    uVar12 = lVar13 + 1;
    if (uVar12 >> 0x3e == 0) {
      uVar9 = (long)*(undefined4 **)(param_1 + 0x58) - (long)pvVar11;
      uVar10 = (long)uVar9 >> 1;
      if (uVar10 <= uVar12) {
        uVar10 = uVar12;
      }
      if (0x7ffffffffffffffb < uVar9) {
        uVar10 = 0x3fffffffffffffff;
      }
      if (uVar10 == 0) {
        pvVar8 = (void *)0x0;
      }
      else {
        if (uVar10 >> 0x3e != 0) goto LAB_004627d0;
        pvVar8 = (void *)FUN_00860984(uVar10 << 2);
      }
      puVar3 = (undefined4 *)((long)pvVar8 + lVar13 * 4);
      puVar14 = puVar3 + 1;
      *puVar3 = *(undefined4 *)(param_1 + 0x1a0);
      memcpy(pvVar8,pvVar11,(long)puVar6 - (long)pvVar11);
      *(void **)(param_1 + 0x48) = pvVar8;
      *(undefined4 **)(param_1 + 0x50) = puVar14;
      *(void **)(param_1 + 0x58) = (void *)((long)pvVar8 + uVar10 * 4);
      if (pvVar11 != (void *)0x0) {
        free(pvVar11);
      }
LAB_004627b4:
      *(undefined4 **)(param_1 + 0x50) = puVar14;
      return;
    }
  }
  else {
    pvVar11 = *(void **)(param_1 + 0x30);
    lVar13 = (long)puVar5 - (long)pvVar11 >> 2;
    uVar12 = lVar13 + 1;
    if (uVar12 >> 0x3e == 0) {
      uVar9 = (long)*(uint **)(param_1 + 0x40) - (long)pvVar11;
      uVar10 = (long)uVar9 >> 1;
      if (uVar10 <= uVar12) {
        uVar10 = uVar12;
      }
      if (0x7ffffffffffffffb < uVar9) {
        uVar10 = 0x3fffffffffffffff;
      }
      if (uVar10 == 0) {
        pvVar8 = (void *)0x0;
LAB_004626dc:
        puVar2 = (uint *)((long)pvVar8 + lVar13 * 4);
        puVar16 = puVar2 + 1;
        *puVar2 = uVar7;
        memcpy(pvVar8,pvVar11,(long)puVar5 - (long)pvVar11);
        *(void **)(param_1 + 0x30) = pvVar8;
        *(uint **)(param_1 + 0x38) = puVar16;
        *(void **)(param_1 + 0x40) = (void *)((long)pvVar8 + uVar10 * 4);
        if (pvVar11 != (void *)0x0) {
          free(pvVar11);
        }
        goto LAB_0046270c;
      }
      if (uVar10 >> 0x3e == 0) {
        pvVar8 = (void *)FUN_00860984(uVar10 << 2);
        goto LAB_004626dc;
      }
LAB_004627d0:
      FUN_00266a44();
    }
    FUN_00306218(param_1 + 0x30);
  }
  auVar17 = FUN_00466110(param_1 + 0x48);
  lVar13 = auVar17._0_8_;
  puVar6 = *(undefined4 **)(lVar13 + 0x38);
  if (puVar6 < *(undefined4 **)(lVar13 + 0x40)) {
    puVar14 = puVar6 + 1;
    *puVar6 = auVar17._8_4_;
LAB_004628a4:
    puVar6 = *(undefined4 **)(lVar13 + 0x50);
    *(undefined4 **)(lVar13 + 0x38) = puVar14;
    if (puVar6 < *(undefined4 **)(lVar13 + 0x58)) {
      puVar14 = puVar6 + 1;
      *puVar6 = *(undefined4 *)(lVar13 + 0x1a0);
      goto LAB_0046294c;
    }
    pvVar11 = *(void **)(lVar13 + 0x48);
    lVar15 = (long)puVar6 - (long)pvVar11 >> 2;
    uVar12 = lVar15 + 1;
    if (uVar12 >> 0x3e != 0) goto LAB_00462974;
    uVar9 = (long)*(undefined4 **)(lVar13 + 0x58) - (long)pvVar11;
    uVar10 = (long)uVar9 >> 1;
    if (uVar10 <= uVar12) {
      uVar10 = uVar12;
    }
    if (0x7ffffffffffffffb < uVar9) {
      uVar10 = 0x3fffffffffffffff;
    }
    if (uVar10 == 0) {
      pvVar8 = (void *)0x0;
    }
    else {
      if (uVar10 >> 0x3e != 0) goto LAB_00462968;
      pvVar8 = (void *)FUN_00860984(uVar10 << 2);
    }
    puVar3 = (undefined4 *)((long)pvVar8 + lVar15 * 4);
    puVar14 = puVar3 + 1;
    *puVar3 = *(undefined4 *)(lVar13 + 0x1a0);
    memcpy(pvVar8,pvVar11,(long)puVar6 - (long)pvVar11);
    *(void **)(lVar13 + 0x48) = pvVar8;
    *(undefined4 **)(lVar13 + 0x50) = puVar14;
    *(void **)(lVar13 + 0x58) = (void *)((long)pvVar8 + uVar10 * 4);
    if (pvVar11 != (void *)0x0) {
      free(pvVar11);
    }
LAB_0046294c:
    *(undefined4 **)(lVar13 + 0x50) = puVar14;
    return;
  }
  pvVar11 = *(void **)(lVar13 + 0x30);
  lVar15 = (long)puVar6 - (long)pvVar11 >> 2;
  uVar12 = lVar15 + 1;
  if (uVar12 >> 0x3e == 0) {
    uVar9 = (long)*(undefined4 **)(lVar13 + 0x40) - (long)pvVar11;
    uVar10 = (long)uVar9 >> 1;
    if (uVar10 <= uVar12) {
      uVar10 = uVar12;
    }
    if (0x7ffffffffffffffb < uVar9) {
      uVar10 = 0x3fffffffffffffff;
    }
    if (uVar10 == 0) {
      pvVar8 = (void *)0x0;
LAB_00462874:
      puVar3 = (undefined4 *)((long)pvVar8 + lVar15 * 4);
      puVar14 = puVar3 + 1;
      *puVar3 = auVar17._8_4_;
      memcpy(pvVar8,pvVar11,(long)puVar6 - (long)pvVar11);
      *(void **)(lVar13 + 0x30) = pvVar8;
      *(undefined4 **)(lVar13 + 0x38) = puVar14;
      *(void **)(lVar13 + 0x40) = (void *)((long)pvVar8 + uVar10 * 4);
      if (pvVar11 != (void *)0x0) {
        free(pvVar11);
      }
      goto LAB_004628a4;
    }
    if (uVar10 >> 0x3e == 0) {
      pvVar8 = (void *)FUN_00860984(uVar10 << 2);
      goto LAB_00462874;
    }
LAB_00462968:
    FUN_00266a44();
  }
  FUN_00306218(lVar13 + 0x30);
LAB_00462974:
  lVar13 = FUN_00466110(lVar13 + 0x48);
  pvVar8 = *(void **)(lVar13 + 0x1a8);
  pvVar11 = *(void **)(lVar13 + 0x1b0);
  if (pvVar11 != pvVar8) {
    uVar12 = 0;
    do {
      while( true ) {
        pvVar4 = (void *)((long)pvVar8 + uVar12 * 0x10);
        uVar10 = *(long *)(lVar13 + 0x38) - *(long *)(lVar13 + 0x30) >> 2;
        if (uVar10 != *(uint *)((long)pvVar4 + 8)) break;
        pvVar1 = (void *)((long)pvVar4 + 0x10);
        if (pvVar11 != pvVar1) {
          memmove(pvVar4,pvVar1,(long)pvVar11 - (long)pvVar1);
          pvVar8 = *(void **)(lVar13 + 0x1a8);
        }
        pvVar11 = (void *)((long)pvVar4 + ((long)pvVar11 - (long)pvVar1));
        *(void **)(lVar13 + 0x1b0) = pvVar11;
        if ((ulong)((long)pvVar11 - (long)pvVar8 >> 4) <= uVar12) goto LAB_00462a20;
      }
      if (uVar10 == *(uint *)((long)pvVar4 + 0xc)) {
        *(uint *)((long)pvVar4 + 0xc) = *(uint *)((long)pvVar4 + 0xc) - 1;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < (ulong)((long)pvVar11 - (long)pvVar8 >> 4));
  }
LAB_00462a20:
  pvVar8 = *(void **)(lVar13 + 0x1d8);
  pvVar11 = *(void **)(lVar13 + 0x1e0);
  if (pvVar11 != pvVar8) {
    uVar12 = 0;
    do {
      while( true ) {
        pvVar4 = (void *)((long)pvVar8 + uVar12 * 0x10);
        uVar10 = *(long *)(lVar13 + 0x38) - *(long *)(lVar13 + 0x30) >> 2;
        if (uVar10 != *(uint *)((long)pvVar4 + 8)) break;
        pvVar1 = (void *)((long)pvVar4 + 0x10);
        if (pvVar11 != pvVar1) {
          memmove(pvVar4,pvVar1,(long)pvVar11 - (long)pvVar1);
          pvVar8 = *(void **)(lVar13 + 0x1d8);
        }
        pvVar11 = (void *)((long)pvVar4 + ((long)pvVar11 - (long)pvVar1));
        *(void **)(lVar13 + 0x1e0) = pvVar11;
        if ((ulong)((long)pvVar11 - (long)pvVar8 >> 4) <= uVar12) goto LAB_00462ab0;
      }
      if (uVar10 == *(uint *)((long)pvVar4 + 0xc)) {
        *(uint *)((long)pvVar4 + 0xc) = *(uint *)((long)pvVar4 + 0xc) - 1;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < (ulong)((long)pvVar11 - (long)pvVar8 >> 4));
  }
LAB_00462ab0:
  *(long *)(lVar13 + 0x38) = *(long *)(lVar13 + 0x38) + -4;
  *(long *)(lVar13 + 0x50) = *(long *)(lVar13 + 0x50) + -4;
  return;
}

