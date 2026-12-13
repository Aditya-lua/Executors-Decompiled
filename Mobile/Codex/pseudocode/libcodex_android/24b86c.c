// function: FUN_0024b86c
// address: 0x24b86c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * FUN_0024b86c(undefined8 *param_1,void *param_2,void *param_3,long param_4,size_t param_5)

{
  undefined1 *puVar1;
  long lVar2;
  void *__dest;
  undefined1 *__dest_00;
  uint uVar3;
  undefined8 *puVar4;
  void *__dest_01;
  size_t sVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined1 uVar14;
  uint uVar15;
  undefined1 *puVar16;
  uint uVar17;
  undefined8 *puVar18;
  ulong uVar19;
  void *pvVar20;
  long lVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  
  if ((long)param_5 < 1) {
    return param_2;
  }
  __dest_00 = (undefined1 *)param_1[1];
  if (param_1[2] - (long)__dest_00 < (long)param_5) {
    pvVar20 = (void *)*param_1;
    puVar1 = __dest_00 + (param_5 - (long)pvVar20);
    if (-1 < (long)puVar1) {
      uVar9 = param_1[2] - (long)pvVar20;
      puVar6 = (undefined1 *)(uVar9 * 2);
      if (puVar6 <= puVar1) {
        puVar6 = puVar1;
      }
      if (0x3ffffffffffffffe < uVar9) {
        puVar6 = (undefined1 *)0x7fffffffffffffff;
      }
      if (puVar6 == (undefined1 *)0x0) {
        __dest_01 = (void *)0x0;
      }
      else {
        __dest_01 = (void *)FUN_00860984(puVar6);
      }
      __dest = (void *)((long)__dest_01 + ((long)param_2 - (long)pvVar20));
      memcpy(__dest,param_3,param_5);
      memcpy((void *)((long)__dest + param_5),param_2,(long)__dest_00 - (long)param_2);
      param_1[1] = param_2;
      memcpy(__dest_01,pvVar20,(long)param_2 - (long)pvVar20);
      *param_1 = __dest_01;
      param_1[1] = (long)((long)__dest + param_5) + ((long)__dest_00 - (long)param_2);
      param_1[2] = (undefined1 *)((long)__dest_01 + (long)puVar6);
      if (pvVar20 != (void *)0x0) {
        free(pvVar20);
      }
      return __dest;
    }
    pvVar20 = (void *)FUN_0024ab84(param_1);
    uVar9 = 0;
    uRam0000000000880ae0 = 0;
    _DAT_00880ad8 = 0;
    uRam0000000000880af0 = 0;
    _DAT_00880ae8 = 0;
    uRam0000000000880b00 = 0;
    _DAT_00880af8 = 0;
    uRam0000000000880b10 = 0;
    _DAT_00880b08 = 0;
    uRam0000000000880b20 = 0;
    _DAT_00880b18 = 0;
    uRam0000000000880b30 = 0;
    _DAT_00880b28 = 0;
    uRam0000000000880b40 = 0;
    _DAT_00880b38 = 0;
    uRam0000000000880b50 = 0;
    _DAT_00880b48 = 0;
    uRam0000000000880b60 = 0;
    _DAT_00880b58 = 0;
    uRam0000000000880b70 = 0;
    _DAT_00880b68 = 0;
    uRam0000000000880b80 = 0;
    _DAT_00880b78 = 0;
    uRam0000000000880b90 = 0;
    _DAT_00880b88 = 0;
    uRam0000000000880ba0 = 0;
    _DAT_00880b98 = 0;
    uRam0000000000880bb0 = 0;
    _DAT_00880ba8 = 0;
    uRam0000000000880bc0 = 0;
    _DAT_00880bb8 = 0;
    uRam0000000000880bd0 = 0;
    _DAT_00880bc8 = 0;
    uRam0000000000880be0 = 0;
    _DAT_00880bd8 = 0;
    uRam0000000000880bf0 = 0;
    _DAT_00880be8 = 0;
    uRam0000000000880c00 = 0;
    _DAT_00880bf8 = 0;
    uRam0000000000880c10 = 0;
    _DAT_00880c08 = 0;
    uRam0000000000880c20 = 0;
    _DAT_00880c18 = 0;
    uRam0000000000880c30 = 0;
    _DAT_00880c28 = 0;
    uRam0000000000880c40 = 0;
    _DAT_00880c38 = 0;
    uRam0000000000880c50 = 0;
    _DAT_00880c48 = 0;
    uRam0000000000880c60 = 0;
    _DAT_00880c58 = 0;
    uRam0000000000880c70 = 0;
    _DAT_00880c68 = 0;
    uRam0000000000880c80 = 0;
    _DAT_00880c78 = 0;
    uRam0000000000880c90 = 0;
    _DAT_00880c88 = 0;
    uRam0000000000880ca0 = 0;
    _DAT_00880c98 = 0;
    uRam0000000000880cb0 = 0;
    _DAT_00880ca8 = 0;
    uRam0000000000880cc0 = 0;
    _DAT_00880cb8 = 0;
    uRam0000000000880cd0 = 0;
    _DAT_00880cc8 = 0;
    do {
      if (uVar9 == 0) {
        uVar14 = 0;
        uVar12 = 0;
      }
      else {
        uVar12 = 1;
        do {
          uVar15 = 0;
          uVar19 = uVar9 & 0xffffffff;
          uVar17 = uVar12;
          do {
            uVar3 = uVar17 & 1;
            uVar17 = uVar17 >> 1 & 0x7f;
            uVar15 = -uVar3 & (uint)uVar19 ^ uVar15;
            uVar19 = (ulong)((uint)(int)(char)uVar19 >> 7 & 0x1b ^ (uint)uVar19 << 1);
          } while (uVar17 != 0);
          if ((uVar15 & 0xff) == 1) goto LAB_0024bbb4;
          uVar12 = uVar12 + 1;
        } while (uVar12 != 0x100);
        uVar12 = 0;
LAB_0024bbb4:
        uVar14 = (undefined1)uVar9;
      }
      uVar19 = (ulong)((uVar12 >> 7 & 1 | uVar12 << 1) ^ (uVar12 >> 6 & 3 | uVar12 << 2) ^
                       (uVar12 >> 5 & 7 | uVar12 << 3) ^ (uVar12 >> 4 & 0xf | uVar12 << 4) ^ uVar12)
               & 0xff ^ 99;
      (&DAT_00880ad8)[uVar9] = (char)uVar19;
      uVar9 = uVar9 + 1;
      (&DAT_00880bd8)[uVar19] = uVar14;
      if (uVar9 == 0x100) {
        return pvVar20;
      }
    } while( true );
  }
  lVar21 = (long)__dest_00 - (long)param_2;
  if (lVar21 < (long)param_5) {
    lVar2 = (long)param_3 + lVar21;
    sVar5 = param_4 - lVar2;
    if (sVar5 != 0) {
      memmove(__dest_00,(void *)((long)param_3 + lVar21),sVar5);
    }
    puVar1 = __dest_00 + sVar5;
    param_1[1] = puVar1;
    if (lVar21 < 1) {
      return param_2;
    }
    puVar6 = puVar1 + -param_5;
  }
  else {
    lVar2 = (long)param_3 + param_5;
    puVar6 = __dest_00 + -param_5;
    puVar1 = __dest_00;
  }
  puVar8 = puVar1;
  if (puVar6 < __dest_00) {
    puVar13 = __dest_00 + (param_5 - (long)puVar1);
    puVar7 = puVar1;
    if (puVar13 < (undefined1 *)0x20) {
      puVar11 = puVar6;
    }
    else {
      puVar11 = puVar6;
      if (0x1f < param_5) {
        puVar16 = (undefined1 *)((ulong)puVar13 & 0xffffffffffffffe0);
        puVar18 = (undefined8 *)(puVar1 + 0x10);
        uVar9 = (ulong)puVar13 & 0xffffffffffffffe0;
        puVar11 = puVar6 + (long)puVar16;
        puVar7 = puVar1 + (long)puVar16;
        puVar10 = (undefined8 *)(puVar6 + 0x10);
        do {
          puVar4 = puVar10 + -1;
          uVar22 = puVar10[-2];
          uVar24 = puVar10[1];
          uVar23 = *puVar10;
          uVar9 = uVar9 - 0x20;
          puVar10 = puVar10 + 4;
          puVar18[-1] = *puVar4;
          puVar18[-2] = uVar22;
          puVar18[1] = uVar24;
          *puVar18 = uVar23;
          puVar18 = puVar18 + 4;
        } while (uVar9 != 0);
        puVar8 = puVar7;
        if (puVar13 == puVar16) goto LAB_0024ba54;
      }
    }
    do {
      puVar6 = puVar11 + 1;
      *puVar7 = *puVar11;
      puVar8 = puVar7 + 1;
      puVar7 = puVar7 + 1;
      puVar11 = puVar6;
    } while (puVar6 != __dest_00);
  }
LAB_0024ba54:
  param_1[1] = puVar8;
  if (puVar1 != (undefined1 *)((long)param_2 + param_5)) {
    sVar5 = (long)puVar1 - (long)((long)param_2 + param_5);
    memmove(puVar1 + -sVar5,param_2,sVar5);
  }
  if (lVar2 - (long)param_3 != 0) {
    memmove(param_2,param_3,lVar2 - (long)param_3);
  }
  return param_2;
}

