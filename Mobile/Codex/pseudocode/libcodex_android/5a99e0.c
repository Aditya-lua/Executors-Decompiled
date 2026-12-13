// function: FUN_005a99e0
// address: 0x5a99e0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void * FUN_005a99e0(undefined8 *param_1,void *param_2,void *param_3,long param_4,long param_5)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *__dest;
  void *__dest_00;
  undefined8 *__dest_01;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  uint uVar21;
  ulong uVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  void *pvVar33;
  void *__dest_02;
  size_t sVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  byte bStack_e0;
  byte bStack_df;
  undefined1 uStack_de;
  byte bStack_dd;
  byte bStack_dc;
  byte bStack_db;
  undefined1 uStack_da;
  long lStack_d8;
  undefined1 *puStack_d0;
  code *pcStack_c8;
  void *pvStack_c0;
  undefined1 auStack_b8 [8];
  
  if (param_5 < 1) {
    return param_2;
  }
  __dest_01 = (undefined8 *)param_1[1];
  if (param_5 <= param_1[2] - (long)__dest_01 >> 3) {
    lVar10 = (long)__dest_01 - (long)param_2 >> 3;
    if (lVar10 < param_5) {
      pvVar33 = (void *)((long)param_3 + ((long)__dest_01 - (long)param_2));
      sVar34 = param_4 - (long)pvVar33;
      if (sVar34 != 0) {
        memmove(__dest_01,pvVar33,sVar34);
      }
      puVar2 = (undefined8 *)((long)__dest_01 + sVar34);
      param_1[1] = puVar2;
      if (lVar10 < 1) {
        return param_2;
      }
      puVar23 = puVar2 + -param_5;
    }
    else {
      pvVar33 = (void *)((long)param_3 + param_5 * 8);
      puVar23 = __dest_01 + -param_5;
      puVar2 = __dest_01;
    }
    puVar8 = (undefined8 *)((long)param_2 + param_5 * 8);
    puVar20 = puVar2;
    if (puVar23 < __dest_01) {
      puVar20 = __dest_01;
      if (__dest_01 <= puVar23 + 1) {
        puVar20 = puVar23 + 1;
      }
      uVar1 = (long)puVar20 + param_5 * 8 + ~(ulong)puVar2;
      if (uVar1 < 0x38) {
        puVar19 = puVar2;
        puVar24 = puVar23;
      }
      else {
        puVar19 = puVar2;
        puVar24 = puVar23;
        if (0x1f < (ulong)(param_5 * 8)) {
          puVar19 = puVar2 + 2;
          uVar1 = (uVar1 >> 3) + 1;
          uVar22 = uVar1 & 0x3ffffffffffffffc;
          uVar18 = uVar1 & 0x3ffffffffffffffc;
          puVar24 = puVar23 + uVar22;
          puVar20 = puVar2 + uVar22;
          puVar23 = puVar23 + 2;
          do {
            puVar7 = puVar23 + -1;
            uVar35 = puVar23[-2];
            uVar37 = puVar23[1];
            uVar36 = *puVar23;
            uVar18 = uVar18 - 4;
            puVar23 = puVar23 + 4;
            puVar19[-1] = *puVar7;
            puVar19[-2] = uVar35;
            puVar19[1] = uVar37;
            *puVar19 = uVar36;
            puVar19 = puVar19 + 4;
          } while (uVar18 != 0);
          puVar19 = puVar20;
          if (uVar1 == uVar22) goto LAB_005a9c1c;
        }
      }
      do {
        puVar23 = puVar24 + 1;
        puVar20 = puVar19 + 1;
        *puVar19 = *puVar24;
        puVar19 = puVar20;
        puVar24 = puVar23;
      } while (puVar23 < __dest_01);
    }
LAB_005a9c1c:
    param_1[1] = puVar20;
    if (puVar2 != puVar8) {
      sVar34 = (long)puVar2 - (long)puVar8;
      memmove((void *)((long)puVar2 - sVar34),param_2,sVar34);
    }
    if ((long)pvVar33 - (long)param_3 != 0) {
      memmove(param_2,param_3,(long)pvVar33 - (long)param_3);
    }
    return param_2;
  }
  pvVar33 = (void *)*param_1;
  uVar1 = param_5 + ((long)__dest_01 - (long)pvVar33 >> 3);
  if (uVar1 >> 0x3d != 0) {
    FUN_0059b95c(param_1);
LAB_005a9c78:
    FUN_00266a44();
    pcStack_c8 = FUN_005a9c7c;
    lVar10 = tpidr_el0;
    lStack_d8 = *(long *)(lVar10 + 0x28);
    uVar25 = 0xbbe22926;
    uVar26 = 0x4bee3988;
    uVar27 = 0x1238e50e;
    uVar28 = 0x93ad20e9;
    uVar30 = 0xc25665ba;
    uVar9 = 0x7b03ee4a;
    uVar11 = 0x754a8186;
    uVar12 = 0xf4dac623;
    uStack_da = 0;
    uVar21 = 0;
    uVar13 = 2;
    uVar14 = 0x6b206574;
    uVar15 = 0xc646a5e6;
    uVar31 = 0x79622d32;
    uVar16 = 0x4e54d154;
    iVar29 = 10;
    uVar32 = 0x61707865;
    uVar17 = 0x3320646e;
    do {
      uVar21 = uVar21 ^ uVar32 + uVar25;
      uVar16 = uVar16 ^ uVar17 + uVar26;
      uVar15 = uVar15 ^ uVar31 + uVar27;
      uVar3 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar13 = uVar13 ^ uVar14 + uVar28;
      uVar4 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar5 = uVar15 >> 0x10 | uVar15 << 0x10;
      uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar30 = uVar3 + uVar30;
      iVar29 = iVar29 + -1;
      uVar9 = uVar4 + uVar9;
      uVar11 = uVar5 + uVar11;
      uVar21 = uVar30 ^ uVar25;
      uVar16 = uVar9 ^ uVar26;
      uVar15 = uVar11 ^ uVar27;
      uVar12 = uVar13 + uVar12;
      uVar6 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar21 = uVar12 ^ uVar28;
      uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
      uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar32 = uVar6 + uVar32 + uVar25;
      uVar17 = uVar16 + uVar17 + uVar26;
      uVar31 = uVar15 + uVar31 + uVar27;
      uVar14 = uVar21 + uVar14 + uVar28;
      uVar3 = uVar32 ^ uVar3;
      uVar4 = uVar17 ^ uVar4;
      uVar5 = uVar31 ^ uVar5;
      uVar26 = uVar3 >> 0x18 | uVar3 << 8;
      uVar13 = uVar14 ^ uVar13;
      uVar27 = uVar4 >> 0x18 | uVar4 << 8;
      uVar28 = uVar5 >> 0x18 | uVar5 << 8;
      uVar13 = uVar13 >> 0x18 | uVar13 << 8;
      uVar30 = uVar26 + uVar30;
      uVar9 = uVar27 + uVar9;
      uVar11 = uVar28 + uVar11;
      uVar6 = uVar30 ^ uVar6;
      uVar16 = uVar9 ^ uVar16;
      uVar15 = uVar11 ^ uVar15;
      uVar12 = uVar13 + uVar12;
      uVar16 = uVar16 >> 0x19 | uVar16 << 7;
      uVar15 = uVar15 >> 0x19 | uVar15 << 7;
      uVar21 = uVar12 ^ uVar21;
      uVar25 = uVar6 >> 0x19 | uVar6 << 7;
      uVar21 = uVar21 >> 0x19 | uVar21 << 7;
      uVar32 = uVar16 + uVar32;
      uVar17 = uVar15 + uVar17;
      uVar31 = uVar21 + uVar31;
      uVar14 = uVar14 + uVar25;
      uVar13 = uVar13 ^ uVar32;
      uVar26 = uVar17 ^ uVar26;
      uVar27 = uVar31 ^ uVar27;
      uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar28 = uVar14 ^ uVar28;
      uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar11 = uVar13 + uVar11;
      uVar12 = uVar26 + uVar12;
      uVar30 = uVar27 + uVar30;
      uVar16 = uVar11 ^ uVar16;
      uVar9 = uVar28 + uVar9;
      uVar15 = uVar12 ^ uVar15;
      uVar21 = uVar30 ^ uVar21;
      uVar3 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar25 = uVar9 ^ uVar25;
      uVar4 = uVar15 >> 0x14 | uVar15 << 0xc;
      uVar5 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar32 = uVar3 + uVar32;
      uVar17 = uVar4 + uVar17;
      uVar31 = uVar5 + uVar31;
      uVar14 = uVar25 + uVar14;
      uVar13 = uVar32 ^ uVar13;
      uVar26 = uVar17 ^ uVar26;
      uVar27 = uVar31 ^ uVar27;
      uVar13 = uVar13 >> 0x18 | uVar13 << 8;
      uVar28 = uVar14 ^ uVar28;
      uVar21 = uVar26 >> 0x18 | uVar26 << 8;
      uVar16 = uVar27 >> 0x18 | uVar27 << 8;
      uVar15 = uVar28 >> 0x18 | uVar28 << 8;
      uVar11 = uVar13 + uVar11;
      uVar12 = uVar21 + uVar12;
      uVar30 = uVar16 + uVar30;
      uVar3 = uVar11 ^ uVar3;
      uVar9 = uVar15 + uVar9;
      uVar4 = uVar12 ^ uVar4;
      uVar5 = uVar30 ^ uVar5;
      uVar26 = uVar3 >> 0x19 | uVar3 << 7;
      uVar25 = uVar9 ^ uVar25;
      uVar27 = uVar4 >> 0x19 | uVar4 << 7;
      uVar28 = uVar5 >> 0x19 | uVar5 << 7;
      uVar25 = uVar25 >> 0x19 | uVar25 << 7;
    } while (iVar29 != 0);
    iVar29 = uVar32 + 0x61707865;
    bStack_df = (byte)((uint)iVar29 >> 8) ^ 0xb9;
    bStack_e0 = (byte)iVar29 ^ 0xae;
    uStack_de = (undefined1)((uint)iVar29 >> 0x10);
    bStack_dd = (byte)((uint)iVar29 >> 0x18) ^ 0x1b;
    bStack_dc = (byte)(uVar17 + 0x646e) ^ 0x61;
    bStack_db = (byte)(uVar17 + 0x646e >> 8) ^ 0x7f;
    puStack_d0 = auStack_b8 + 0x58;
    pvStack_c0 = param_3;
    if (*(long *)(lVar10 + 0x28) == lStack_d8) {
      FUN_001f47d0(&bStack_e0);
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar22 = param_1[2] - (long)pvVar33;
  uVar18 = (long)uVar22 >> 2;
  if (uVar18 <= uVar1) {
    uVar18 = uVar1;
  }
  if (0x7ffffffffffffff7 < uVar22) {
    uVar18 = 0x1fffffffffffffff;
  }
  if (uVar18 == 0) {
    lVar10 = 0;
  }
  else {
    if (uVar18 >> 0x3d != 0) goto LAB_005a9c78;
    lVar10 = FUN_00860984(uVar18 << 3);
  }
  sVar34 = (long)param_2 - (long)pvVar33;
  __dest = (void *)(lVar10 + sVar34);
  memcpy(__dest,param_3,param_5 * 8);
  __dest_00 = (void *)((long)__dest + param_5 * 8);
  memcpy(__dest_00,param_2,(long)__dest_01 - (long)param_2);
  __dest_02 = (void *)((long)__dest + ((long)sVar34 >> 3) * -8);
  param_1[1] = param_2;
  memcpy(__dest_02,pvVar33,sVar34);
  *param_1 = __dest_02;
  param_1[1] = (long)__dest_00 + ((long)__dest_01 - (long)param_2);
  param_1[2] = lVar10 + uVar18 * 8;
  if (pvVar33 != (void *)0x0) {
    free(pvVar33);
  }
  return __dest;
}

