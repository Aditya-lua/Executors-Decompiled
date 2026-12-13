// function: FUN_00722af0
// address: 0x722af0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_00722af0(long *param_1,long param_2,ulong param_3)

{
  ulong *puVar1;
  uint uVar2;
  long lVar3;
  void *__dest;
  undefined8 *extraout_x0;
  undefined8 *puVar4;
  undefined8 *extraout_x0_00;
  ulong *puVar5;
  long *plVar6;
  ulong uVar7;
  undefined8 *puVar8;
  void *pvVar9;
  ulong *__src;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  size_t sVar14;
  ulong uVar15;
  long *plVar16;
  undefined1 auVar17 [16];
  
  lVar3 = *(long *)(*param_1 + 0xa8);
  if ((ulong)(*(long *)(*param_1 + 0xb0) - lVar3 >> 2) <= (param_3 & 0xffffffff)) {
    return (undefined8 *)0x0;
  }
  uVar2 = *(uint *)(lVar3 + (param_3 & 0xffffffff) * 4);
  uVar15 = (ulong)uVar2;
  if (uVar2 == 0xffffffff) {
    return (undefined8 *)0x0;
  }
  puVar8 = (undefined8 *)(*(long *)param_1[1] + param_2 * 0x18);
  __src = (ulong *)*puVar8;
  puVar1 = (ulong *)puVar8[1];
  if (__src != puVar1) {
    puVar5 = __src;
    do {
      if (*puVar5 == uVar15) {
        if (puVar5 != puVar1) {
          return (undefined8 *)0x1;
        }
        break;
      }
      puVar5 = puVar5 + 1;
    } while (puVar5 != puVar1);
  }
  if (puVar1 < (ulong *)puVar8[2]) {
    puVar5 = puVar1 + 1;
    *puVar1 = uVar15;
LAB_00722c24:
    plVar6 = (long *)param_1[2];
    puVar8[1] = puVar5;
    __src = (ulong *)(*plVar6 + (ulong)uVar2 * 0x18);
    plVar6 = (long *)__src[1];
    if (plVar6 < (long *)__src[2]) {
      plVar16 = plVar6 + 1;
      *plVar6 = param_2;
LAB_00722cd8:
      __src[1] = (ulong)plVar16;
      return (undefined8 *)0x1;
    }
    puVar8 = (undefined8 *)*__src;
    sVar14 = (long)plVar6 - (long)puVar8;
    uVar15 = ((long)sVar14 >> 3) + 1;
    if (uVar15 >> 0x3d != 0) goto LAB_00722d08;
    uVar12 = (long)__src[2] - (long)puVar8;
    uVar7 = (long)uVar12 >> 2;
    if (uVar7 <= uVar15) {
      uVar7 = uVar15;
    }
    if (0x7ffffffffffffff7 < uVar12) {
      uVar7 = 0x1fffffffffffffff;
    }
    if (uVar7 >> 0x3d == 0) {
      lVar3 = FUN_00860984(uVar7 * 8);
      plVar6 = (long *)(lVar3 + sVar14);
      plVar16 = plVar6 + 1;
      *plVar6 = param_2;
      memcpy(plVar6 + -((long)sVar14 >> 3),puVar8,sVar14);
      *__src = (ulong)(plVar6 + -((long)sVar14 >> 3));
      __src[1] = (ulong)plVar16;
      __src[2] = lVar3 + uVar7 * 8;
      if (puVar8 != (undefined8 *)0x0) {
        free(puVar8);
      }
      goto LAB_00722cd8;
    }
LAB_00722cfc:
    FUN_00266a44();
  }
  else {
    sVar14 = (long)puVar1 - (long)__src;
    uVar7 = ((long)sVar14 >> 3) + 1;
    if (uVar7 >> 0x3d == 0) {
      uVar11 = (long)puVar8[2] - (long)__src;
      uVar12 = (long)uVar11 >> 2;
      if (uVar12 <= uVar7) {
        uVar12 = uVar7;
      }
      if (0x7ffffffffffffff7 < uVar11) {
        uVar12 = 0x1fffffffffffffff;
      }
      if (uVar12 >> 0x3d == 0) {
        lVar3 = FUN_00860984(uVar12 * 8);
        puVar1 = (ulong *)(lVar3 + sVar14);
        puVar5 = puVar1 + 1;
        *puVar1 = uVar15;
        memcpy(puVar1 + -((long)sVar14 >> 3),__src,sVar14);
        *puVar8 = puVar1 + -((long)sVar14 >> 3);
        puVar8[1] = puVar5;
        puVar8[2] = lVar3 + uVar12 * 8;
        if (__src != (ulong *)0x0) {
          free(__src);
        }
        goto LAB_00722c24;
      }
      goto LAB_00722cfc;
    }
  }
  FUN_002f8cb8(puVar8);
LAB_00722d08:
  auVar17 = FUN_002f8cb8(__src);
  uVar15 = auVar17._8_8_;
  puVar10 = auVar17._0_8_;
  pvVar9 = (void *)*puVar10;
  puVar8 = puVar10;
  if ((ulong)(puVar10[2] - (long)pvVar9 >> 3) < uVar15) {
    if (uVar15 >> 0x3d != 0) {
      puVar8 = (undefined8 *)FUN_002f8cb8();
      puVar10 = (undefined8 *)*puVar8;
      if (puVar10 == (undefined8 *)0x0) {
        return puVar8;
      }
      puVar4 = puVar10;
      if (puVar10 != (undefined8 *)puVar8[1]) {
        puVar4 = (undefined8 *)puVar8[1];
        do {
          puVar13 = puVar4 + -3;
          pvVar9 = (void *)*puVar13;
          if (pvVar9 != (void *)0x0) {
            puVar4[-2] = pvVar9;
            free(pvVar9);
          }
          puVar4 = puVar13;
        } while (puVar13 != puVar10);
        puVar4 = (undefined8 *)*puVar8;
      }
      puVar8[1] = puVar10;
      free(puVar4);
      return extraout_x0_00;
    }
    lVar3 = puVar10[1];
    __dest = (void *)FUN_00860984(uVar15 * 8);
    puVar8 = memcpy(__dest,pvVar9,lVar3 - (long)pvVar9);
    *puVar10 = __dest;
    puVar10[1] = (long)__dest + (lVar3 - (long)pvVar9);
    puVar10[2] = (void *)((long)__dest + uVar15 * 8);
    if (pvVar9 != (void *)0x0) {
      free(pvVar9);
      return extraout_x0;
    }
  }
  return puVar8;
}

