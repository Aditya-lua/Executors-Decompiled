// function: FUN_004627e4
// address: 0x4627e4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004627e4(long param_1,undefined4 param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 *puVar4;
  void *pvVar5;
  ulong uVar6;
  ulong uVar7;
  void *pvVar8;
  ulong uVar9;
  undefined4 *puVar10;
  long lVar11;
  
  puVar4 = *(undefined4 **)(param_1 + 0x38);
  if (puVar4 < *(undefined4 **)(param_1 + 0x40)) {
    puVar10 = puVar4 + 1;
    *puVar4 = param_2;
LAB_004628a4:
    puVar4 = *(undefined4 **)(param_1 + 0x50);
    *(undefined4 **)(param_1 + 0x38) = puVar10;
    if (puVar4 < *(undefined4 **)(param_1 + 0x58)) {
      puVar10 = puVar4 + 1;
      *puVar4 = *(undefined4 *)(param_1 + 0x1a0);
      goto LAB_0046294c;
    }
    pvVar8 = *(void **)(param_1 + 0x48);
    lVar11 = (long)puVar4 - (long)pvVar8 >> 2;
    uVar9 = lVar11 + 1;
    if (uVar9 >> 0x3e != 0) goto LAB_00462974;
    uVar6 = (long)*(undefined4 **)(param_1 + 0x58) - (long)pvVar8;
    uVar7 = (long)uVar6 >> 1;
    if (uVar7 <= uVar9) {
      uVar7 = uVar9;
    }
    if (0x7ffffffffffffffb < uVar6) {
      uVar7 = 0x3fffffffffffffff;
    }
    if (uVar7 == 0) {
      pvVar5 = (void *)0x0;
    }
    else {
      if (uVar7 >> 0x3e != 0) goto LAB_00462968;
      pvVar5 = (void *)FUN_00860984(uVar7 << 2);
    }
    puVar2 = (undefined4 *)((long)pvVar5 + lVar11 * 4);
    puVar10 = puVar2 + 1;
    *puVar2 = *(undefined4 *)(param_1 + 0x1a0);
    memcpy(pvVar5,pvVar8,(long)puVar4 - (long)pvVar8);
    *(void **)(param_1 + 0x48) = pvVar5;
    *(undefined4 **)(param_1 + 0x50) = puVar10;
    *(void **)(param_1 + 0x58) = (void *)((long)pvVar5 + uVar7 * 4);
    if (pvVar8 != (void *)0x0) {
      free(pvVar8);
    }
LAB_0046294c:
    *(undefined4 **)(param_1 + 0x50) = puVar10;
    return;
  }
  pvVar8 = *(void **)(param_1 + 0x30);
  lVar11 = (long)puVar4 - (long)pvVar8 >> 2;
  uVar9 = lVar11 + 1;
  if (uVar9 >> 0x3e == 0) {
    uVar6 = (long)*(undefined4 **)(param_1 + 0x40) - (long)pvVar8;
    uVar7 = (long)uVar6 >> 1;
    if (uVar7 <= uVar9) {
      uVar7 = uVar9;
    }
    if (0x7ffffffffffffffb < uVar6) {
      uVar7 = 0x3fffffffffffffff;
    }
    if (uVar7 == 0) {
      pvVar5 = (void *)0x0;
LAB_00462874:
      puVar2 = (undefined4 *)((long)pvVar5 + lVar11 * 4);
      puVar10 = puVar2 + 1;
      *puVar2 = param_2;
      memcpy(pvVar5,pvVar8,(long)puVar4 - (long)pvVar8);
      *(void **)(param_1 + 0x30) = pvVar5;
      *(undefined4 **)(param_1 + 0x38) = puVar10;
      *(void **)(param_1 + 0x40) = (void *)((long)pvVar5 + uVar7 * 4);
      if (pvVar8 != (void *)0x0) {
        free(pvVar8);
      }
      goto LAB_004628a4;
    }
    if (uVar7 >> 0x3e == 0) {
      pvVar5 = (void *)FUN_00860984(uVar7 << 2);
      goto LAB_00462874;
    }
LAB_00462968:
    FUN_00266a44();
  }
  FUN_00306218(param_1 + 0x30);
LAB_00462974:
  lVar11 = FUN_00466110(param_1 + 0x48);
  pvVar5 = *(void **)(lVar11 + 0x1a8);
  pvVar8 = *(void **)(lVar11 + 0x1b0);
  if (pvVar8 != pvVar5) {
    uVar9 = 0;
    do {
      while( true ) {
        pvVar3 = (void *)((long)pvVar5 + uVar9 * 0x10);
        uVar7 = *(long *)(lVar11 + 0x38) - *(long *)(lVar11 + 0x30) >> 2;
        if (uVar7 != *(uint *)((long)pvVar3 + 8)) break;
        pvVar1 = (void *)((long)pvVar3 + 0x10);
        if (pvVar8 != pvVar1) {
          memmove(pvVar3,pvVar1,(long)pvVar8 - (long)pvVar1);
          pvVar5 = *(void **)(lVar11 + 0x1a8);
        }
        pvVar8 = (void *)((long)pvVar3 + ((long)pvVar8 - (long)pvVar1));
        *(void **)(lVar11 + 0x1b0) = pvVar8;
        if ((ulong)((long)pvVar8 - (long)pvVar5 >> 4) <= uVar9) goto LAB_00462a20;
      }
      if (uVar7 == *(uint *)((long)pvVar3 + 0xc)) {
        *(uint *)((long)pvVar3 + 0xc) = *(uint *)((long)pvVar3 + 0xc) - 1;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < (ulong)((long)pvVar8 - (long)pvVar5 >> 4));
  }
LAB_00462a20:
  pvVar5 = *(void **)(lVar11 + 0x1d8);
  pvVar8 = *(void **)(lVar11 + 0x1e0);
  if (pvVar8 != pvVar5) {
    uVar9 = 0;
    do {
      while( true ) {
        pvVar3 = (void *)((long)pvVar5 + uVar9 * 0x10);
        uVar7 = *(long *)(lVar11 + 0x38) - *(long *)(lVar11 + 0x30) >> 2;
        if (uVar7 != *(uint *)((long)pvVar3 + 8)) break;
        pvVar1 = (void *)((long)pvVar3 + 0x10);
        if (pvVar8 != pvVar1) {
          memmove(pvVar3,pvVar1,(long)pvVar8 - (long)pvVar1);
          pvVar5 = *(void **)(lVar11 + 0x1d8);
        }
        pvVar8 = (void *)((long)pvVar3 + ((long)pvVar8 - (long)pvVar1));
        *(void **)(lVar11 + 0x1e0) = pvVar8;
        if ((ulong)((long)pvVar8 - (long)pvVar5 >> 4) <= uVar9) goto LAB_00462ab0;
      }
      if (uVar7 == *(uint *)((long)pvVar3 + 0xc)) {
        *(uint *)((long)pvVar3 + 0xc) = *(uint *)((long)pvVar3 + 0xc) - 1;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < (ulong)((long)pvVar8 - (long)pvVar5 >> 4));
  }
LAB_00462ab0:
  *(long *)(lVar11 + 0x38) = *(long *)(lVar11 + 0x38) + -4;
  *(long *)(lVar11 + 0x50) = *(long *)(lVar11 + 0x50) + -4;
  return;
}

