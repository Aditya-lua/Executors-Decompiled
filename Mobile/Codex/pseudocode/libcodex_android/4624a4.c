// function: FUN_004624a4
// address: 0x4624a4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004624a4(long param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  void *pvVar1;
  undefined4 *puVar2;
  void *pvVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  void *pvVar7;
  ulong uVar8;
  ulong uVar9;
  void *pvVar10;
  size_t __n;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined4 *puVar14;
  uint *puVar15;
  uint *puVar16;
  undefined1 auVar17 [12];
  
  puVar4 = *(uint **)(param_1 + 0x38);
  uVar6 = param_2 | (param_3 & 0xff) << 8 | (param_4 & 0xff) << 0x10 | param_5 << 0x18;
  if (puVar4 < *(uint **)(param_1 + 0x40)) {
    puVar15 = puVar4 + 1;
    *puVar4 = uVar6;
LAB_00462570:
    puVar5 = *(undefined4 **)(param_1 + 0x50);
    *(uint **)(param_1 + 0x38) = puVar15;
    if (puVar5 < *(undefined4 **)(param_1 + 0x58)) {
      puVar14 = puVar5 + 1;
      *puVar5 = *(undefined4 *)(param_1 + 0x1a0);
      goto LAB_00462618;
    }
    pvVar10 = *(void **)(param_1 + 0x48);
    lVar12 = (long)puVar5 - (long)pvVar10 >> 2;
    uVar11 = lVar12 + 1;
    if (uVar11 >> 0x3e == 0) {
      uVar8 = (long)*(undefined4 **)(param_1 + 0x58) - (long)pvVar10;
      uVar9 = (long)uVar8 >> 1;
      if (uVar9 <= uVar11) {
        uVar9 = uVar11;
      }
      if (0x7ffffffffffffffb < uVar8) {
        uVar9 = 0x3fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar7 = (void *)0x0;
      }
      else {
        if (uVar9 >> 0x3e != 0) goto LAB_00462634;
        pvVar7 = (void *)FUN_00860984(uVar9 << 2);
      }
      puVar2 = (undefined4 *)((long)pvVar7 + lVar12 * 4);
      puVar14 = puVar2 + 1;
      *puVar2 = *(undefined4 *)(param_1 + 0x1a0);
      memcpy(pvVar7,pvVar10,(long)puVar5 - (long)pvVar10);
      *(void **)(param_1 + 0x48) = pvVar7;
      *(undefined4 **)(param_1 + 0x50) = puVar14;
      *(void **)(param_1 + 0x58) = (void *)((long)pvVar7 + uVar9 * 4);
      if (pvVar10 != (void *)0x0) {
        free(pvVar10);
      }
LAB_00462618:
      *(undefined4 **)(param_1 + 0x50) = puVar14;
      return;
    }
  }
  else {
    pvVar10 = *(void **)(param_1 + 0x30);
    __n = (long)puVar4 - (long)pvVar10;
    uVar11 = ((long)__n >> 2) + 1;
    if (uVar11 >> 0x3e == 0) {
      uVar8 = (long)*(uint **)(param_1 + 0x40) - (long)pvVar10;
      uVar9 = (long)uVar8 >> 1;
      if (uVar9 <= uVar11) {
        uVar9 = uVar11;
      }
      if (0x7ffffffffffffffb < uVar8) {
        uVar9 = 0x3fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar7 = (void *)0x0;
LAB_00462540:
        puVar4 = (uint *)((long)pvVar7 + ((long)__n >> 2) * 4);
        puVar15 = puVar4 + 1;
        *puVar4 = uVar6;
        memcpy(pvVar7,pvVar10,__n);
        param_3 = (uint)__n;
        *(void **)(param_1 + 0x30) = pvVar7;
        *(uint **)(param_1 + 0x38) = puVar15;
        *(void **)(param_1 + 0x40) = (void *)((long)pvVar7 + uVar9 * 4);
        if (pvVar10 != (void *)0x0) {
          free(pvVar10);
        }
        goto LAB_00462570;
      }
      if (uVar9 >> 0x3e == 0) {
        pvVar7 = (void *)FUN_00860984(uVar9 << 2);
        goto LAB_00462540;
      }
LAB_00462634:
      FUN_00266a44();
    }
    FUN_00306218(param_1 + 0x30);
  }
  auVar17 = FUN_00466110(param_1 + 0x48);
  lVar12 = auVar17._0_8_;
  puVar4 = *(uint **)(lVar12 + 0x38);
  uVar6 = auVar17._8_4_ | (param_3 & 0xff) << 8 | param_4 << 0x10;
  if (puVar4 < *(uint **)(lVar12 + 0x40)) {
    puVar16 = puVar4 + 1;
    *puVar4 = uVar6;
LAB_0046270c:
    puVar5 = *(undefined4 **)(lVar12 + 0x50);
    *(uint **)(lVar12 + 0x38) = puVar16;
    if (puVar5 < *(undefined4 **)(lVar12 + 0x58)) {
      puVar14 = puVar5 + 1;
      *puVar5 = *(undefined4 *)(lVar12 + 0x1a0);
      goto LAB_004627b4;
    }
    pvVar10 = *(void **)(lVar12 + 0x48);
    lVar13 = (long)puVar5 - (long)pvVar10 >> 2;
    uVar11 = lVar13 + 1;
    if (uVar11 >> 0x3e == 0) {
      uVar8 = (long)*(undefined4 **)(lVar12 + 0x58) - (long)pvVar10;
      uVar9 = (long)uVar8 >> 1;
      if (uVar9 <= uVar11) {
        uVar9 = uVar11;
      }
      if (0x7ffffffffffffffb < uVar8) {
        uVar9 = 0x3fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar7 = (void *)0x0;
      }
      else {
        if (uVar9 >> 0x3e != 0) goto LAB_004627d0;
        pvVar7 = (void *)FUN_00860984(uVar9 << 2);
      }
      puVar2 = (undefined4 *)((long)pvVar7 + lVar13 * 4);
      puVar14 = puVar2 + 1;
      *puVar2 = *(undefined4 *)(lVar12 + 0x1a0);
      memcpy(pvVar7,pvVar10,(long)puVar5 - (long)pvVar10);
      *(void **)(lVar12 + 0x48) = pvVar7;
      *(undefined4 **)(lVar12 + 0x50) = puVar14;
      *(void **)(lVar12 + 0x58) = (void *)((long)pvVar7 + uVar9 * 4);
      if (pvVar10 != (void *)0x0) {
        free(pvVar10);
      }
LAB_004627b4:
      *(undefined4 **)(lVar12 + 0x50) = puVar14;
      return;
    }
  }
  else {
    pvVar10 = *(void **)(lVar12 + 0x30);
    lVar13 = (long)puVar4 - (long)pvVar10 >> 2;
    uVar11 = lVar13 + 1;
    if (uVar11 >> 0x3e == 0) {
      uVar8 = (long)*(uint **)(lVar12 + 0x40) - (long)pvVar10;
      uVar9 = (long)uVar8 >> 1;
      if (uVar9 <= uVar11) {
        uVar9 = uVar11;
      }
      if (0x7ffffffffffffffb < uVar8) {
        uVar9 = 0x3fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar7 = (void *)0x0;
LAB_004626dc:
        puVar15 = (uint *)((long)pvVar7 + lVar13 * 4);
        puVar16 = puVar15 + 1;
        *puVar15 = uVar6;
        memcpy(pvVar7,pvVar10,(long)puVar4 - (long)pvVar10);
        *(void **)(lVar12 + 0x30) = pvVar7;
        *(uint **)(lVar12 + 0x38) = puVar16;
        *(void **)(lVar12 + 0x40) = (void *)((long)pvVar7 + uVar9 * 4);
        if (pvVar10 != (void *)0x0) {
          free(pvVar10);
        }
        goto LAB_0046270c;
      }
      if (uVar9 >> 0x3e == 0) {
        pvVar7 = (void *)FUN_00860984(uVar9 << 2);
        goto LAB_004626dc;
      }
LAB_004627d0:
      FUN_00266a44();
    }
    FUN_00306218(lVar12 + 0x30);
  }
  auVar17 = FUN_00466110(lVar12 + 0x48);
  lVar12 = auVar17._0_8_;
  puVar5 = *(undefined4 **)(lVar12 + 0x38);
  if (puVar5 < *(undefined4 **)(lVar12 + 0x40)) {
    puVar14 = puVar5 + 1;
    *puVar5 = auVar17._8_4_;
LAB_004628a4:
    puVar5 = *(undefined4 **)(lVar12 + 0x50);
    *(undefined4 **)(lVar12 + 0x38) = puVar14;
    if (puVar5 < *(undefined4 **)(lVar12 + 0x58)) {
      puVar14 = puVar5 + 1;
      *puVar5 = *(undefined4 *)(lVar12 + 0x1a0);
      goto LAB_0046294c;
    }
    pvVar10 = *(void **)(lVar12 + 0x48);
    lVar13 = (long)puVar5 - (long)pvVar10 >> 2;
    uVar11 = lVar13 + 1;
    if (uVar11 >> 0x3e != 0) goto LAB_00462974;
    uVar8 = (long)*(undefined4 **)(lVar12 + 0x58) - (long)pvVar10;
    uVar9 = (long)uVar8 >> 1;
    if (uVar9 <= uVar11) {
      uVar9 = uVar11;
    }
    if (0x7ffffffffffffffb < uVar8) {
      uVar9 = 0x3fffffffffffffff;
    }
    if (uVar9 == 0) {
      pvVar7 = (void *)0x0;
    }
    else {
      if (uVar9 >> 0x3e != 0) goto LAB_00462968;
      pvVar7 = (void *)FUN_00860984(uVar9 << 2);
    }
    puVar2 = (undefined4 *)((long)pvVar7 + lVar13 * 4);
    puVar14 = puVar2 + 1;
    *puVar2 = *(undefined4 *)(lVar12 + 0x1a0);
    memcpy(pvVar7,pvVar10,(long)puVar5 - (long)pvVar10);
    *(void **)(lVar12 + 0x48) = pvVar7;
    *(undefined4 **)(lVar12 + 0x50) = puVar14;
    *(void **)(lVar12 + 0x58) = (void *)((long)pvVar7 + uVar9 * 4);
    if (pvVar10 != (void *)0x0) {
      free(pvVar10);
    }
LAB_0046294c:
    *(undefined4 **)(lVar12 + 0x50) = puVar14;
    return;
  }
  pvVar10 = *(void **)(lVar12 + 0x30);
  lVar13 = (long)puVar5 - (long)pvVar10 >> 2;
  uVar11 = lVar13 + 1;
  if (uVar11 >> 0x3e == 0) {
    uVar8 = (long)*(undefined4 **)(lVar12 + 0x40) - (long)pvVar10;
    uVar9 = (long)uVar8 >> 1;
    if (uVar9 <= uVar11) {
      uVar9 = uVar11;
    }
    if (0x7ffffffffffffffb < uVar8) {
      uVar9 = 0x3fffffffffffffff;
    }
    if (uVar9 == 0) {
      pvVar7 = (void *)0x0;
LAB_00462874:
      puVar2 = (undefined4 *)((long)pvVar7 + lVar13 * 4);
      puVar14 = puVar2 + 1;
      *puVar2 = auVar17._8_4_;
      memcpy(pvVar7,pvVar10,(long)puVar5 - (long)pvVar10);
      *(void **)(lVar12 + 0x30) = pvVar7;
      *(undefined4 **)(lVar12 + 0x38) = puVar14;
      *(void **)(lVar12 + 0x40) = (void *)((long)pvVar7 + uVar9 * 4);
      if (pvVar10 != (void *)0x0) {
        free(pvVar10);
      }
      goto LAB_004628a4;
    }
    if (uVar9 >> 0x3e == 0) {
      pvVar7 = (void *)FUN_00860984(uVar9 << 2);
      goto LAB_00462874;
    }
LAB_00462968:
    FUN_00266a44();
  }
  FUN_00306218(lVar12 + 0x30);
LAB_00462974:
  lVar12 = FUN_00466110(lVar12 + 0x48);
  pvVar7 = *(void **)(lVar12 + 0x1a8);
  pvVar10 = *(void **)(lVar12 + 0x1b0);
  if (pvVar10 != pvVar7) {
    uVar11 = 0;
    do {
      while( true ) {
        pvVar3 = (void *)((long)pvVar7 + uVar11 * 0x10);
        uVar9 = *(long *)(lVar12 + 0x38) - *(long *)(lVar12 + 0x30) >> 2;
        if (uVar9 != *(uint *)((long)pvVar3 + 8)) break;
        pvVar1 = (void *)((long)pvVar3 + 0x10);
        if (pvVar10 != pvVar1) {
          memmove(pvVar3,pvVar1,(long)pvVar10 - (long)pvVar1);
          pvVar7 = *(void **)(lVar12 + 0x1a8);
        }
        pvVar10 = (void *)((long)pvVar3 + ((long)pvVar10 - (long)pvVar1));
        *(void **)(lVar12 + 0x1b0) = pvVar10;
        if ((ulong)((long)pvVar10 - (long)pvVar7 >> 4) <= uVar11) goto LAB_00462a20;
      }
      if (uVar9 == *(uint *)((long)pvVar3 + 0xc)) {
        *(uint *)((long)pvVar3 + 0xc) = *(uint *)((long)pvVar3 + 0xc) - 1;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < (ulong)((long)pvVar10 - (long)pvVar7 >> 4));
  }
LAB_00462a20:
  pvVar7 = *(void **)(lVar12 + 0x1d8);
  pvVar10 = *(void **)(lVar12 + 0x1e0);
  if (pvVar10 != pvVar7) {
    uVar11 = 0;
    do {
      while( true ) {
        pvVar3 = (void *)((long)pvVar7 + uVar11 * 0x10);
        uVar9 = *(long *)(lVar12 + 0x38) - *(long *)(lVar12 + 0x30) >> 2;
        if (uVar9 != *(uint *)((long)pvVar3 + 8)) break;
        pvVar1 = (void *)((long)pvVar3 + 0x10);
        if (pvVar10 != pvVar1) {
          memmove(pvVar3,pvVar1,(long)pvVar10 - (long)pvVar1);
          pvVar7 = *(void **)(lVar12 + 0x1d8);
        }
        pvVar10 = (void *)((long)pvVar3 + ((long)pvVar10 - (long)pvVar1));
        *(void **)(lVar12 + 0x1e0) = pvVar10;
        if ((ulong)((long)pvVar10 - (long)pvVar7 >> 4) <= uVar11) goto LAB_00462ab0;
      }
      if (uVar9 == *(uint *)((long)pvVar3 + 0xc)) {
        *(uint *)((long)pvVar3 + 0xc) = *(uint *)((long)pvVar3 + 0xc) - 1;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < (ulong)((long)pvVar10 - (long)pvVar7 >> 4));
  }
LAB_00462ab0:
  *(long *)(lVar12 + 0x38) = *(long *)(lVar12 + 0x38) + -4;
  *(long *)(lVar12 + 0x50) = *(long *)(lVar12 + 0x50) + -4;
  return;
}

