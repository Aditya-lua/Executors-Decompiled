// function: FUN_00364e88
// address: 0x364e88
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_00364e88(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  undefined8 *puVar15;
  ulong uVar16;
  undefined8 *puVar17;
  uint uVar18;
  uint uVar19;
  long lVar20;
  ulong uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  undefined8 *__ptr;
  undefined8 *puVar29;
  long lVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  byte bStack_c0;
  byte bStack_bf;
  byte bStack_be;
  byte bStack_bd;
  byte bStack_bc;
  byte bStack_bb;
  undefined1 uStack_ba;
  long lStack_b8;
  undefined1 *puStack_b0;
  code *pcStack_a8;
  
  __ptr = (undefined8 *)*param_1;
  puVar29 = (undefined8 *)param_1[1];
  lVar30 = (long)puVar29 - (long)__ptr;
  uVar16 = (lVar30 >> 3) * -0x5555555555555555 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar16) {
    FUN_00365004(param_1);
LAB_00365000:
    FUN_00266a44();
    pcStack_a8 = FUN_00365004;
    lVar30 = tpidr_el0;
    lStack_b8 = *(long *)(lVar30 + 0x28);
    uVar19 = 0xbbe22926;
    uVar22 = 0x4bee3988;
    uVar23 = 0x1238e50e;
    uVar24 = 0x93ad20e9;
    uVar25 = 0xc25665ba;
    uVar26 = 0x7b03ee4a;
    uVar7 = 0x754a8186;
    uVar8 = 0xf4dac623;
    uVar18 = 0;
    uStack_ba = 0;
    uVar9 = 0x17;
    uVar10 = 0x6b206574;
    uVar11 = 0xbe1e75a2;
    uVar27 = 0x79622d32;
    uVar12 = 0x8700d5b9;
    iVar6 = 10;
    uVar28 = 0x61707865;
    uVar13 = 0x3320646e;
    do {
      uVar18 = uVar18 ^ uVar28 + uVar19;
      uVar12 = uVar12 ^ uVar13 + uVar22;
      uVar11 = uVar11 ^ uVar27 + uVar23;
      uVar2 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar9 = uVar9 ^ uVar10 + uVar24;
      uVar3 = uVar12 >> 0x10 | uVar12 << 0x10;
      uVar4 = uVar11 >> 0x10 | uVar11 << 0x10;
      uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
      uVar25 = uVar2 + uVar25;
      iVar6 = iVar6 + -1;
      uVar26 = uVar3 + uVar26;
      uVar7 = uVar4 + uVar7;
      uVar18 = uVar25 ^ uVar19;
      uVar12 = uVar26 ^ uVar22;
      uVar11 = uVar7 ^ uVar23;
      uVar8 = uVar9 + uVar8;
      uVar5 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar12 = uVar12 >> 0x14 | uVar12 << 0xc;
      uVar18 = uVar8 ^ uVar24;
      uVar11 = uVar11 >> 0x14 | uVar11 << 0xc;
      uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar28 = uVar5 + uVar28 + uVar19;
      uVar13 = uVar12 + uVar13 + uVar22;
      uVar27 = uVar11 + uVar27 + uVar23;
      uVar10 = uVar18 + uVar10 + uVar24;
      uVar2 = uVar28 ^ uVar2;
      uVar3 = uVar13 ^ uVar3;
      uVar4 = uVar27 ^ uVar4;
      uVar24 = uVar2 >> 0x18 | uVar2 << 8;
      uVar9 = uVar10 ^ uVar9;
      uVar22 = uVar3 >> 0x18 | uVar3 << 8;
      uVar19 = uVar4 >> 0x18 | uVar4 << 8;
      uVar23 = uVar9 >> 0x18 | uVar9 << 8;
      uVar25 = uVar24 + uVar25;
      uVar26 = uVar22 + uVar26;
      uVar7 = uVar19 + uVar7;
      uVar5 = uVar25 ^ uVar5;
      uVar12 = uVar26 ^ uVar12;
      uVar11 = uVar7 ^ uVar11;
      uVar8 = uVar23 + uVar8;
      uVar12 = uVar12 >> 0x19 | uVar12 << 7;
      uVar11 = uVar11 >> 0x19 | uVar11 << 7;
      uVar18 = uVar8 ^ uVar18;
      uVar9 = uVar5 >> 0x19 | uVar5 << 7;
      uVar18 = uVar18 >> 0x19 | uVar18 << 7;
      uVar28 = uVar12 + uVar28;
      uVar13 = uVar11 + uVar13;
      uVar27 = uVar18 + uVar27;
      uVar10 = uVar10 + uVar9;
      uVar23 = uVar23 ^ uVar28;
      uVar24 = uVar13 ^ uVar24;
      uVar22 = uVar27 ^ uVar22;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar19 = uVar10 ^ uVar19;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar7 = uVar23 + uVar7;
      uVar8 = uVar24 + uVar8;
      uVar25 = uVar22 + uVar25;
      uVar12 = uVar7 ^ uVar12;
      uVar26 = uVar19 + uVar26;
      uVar11 = uVar8 ^ uVar11;
      uVar18 = uVar25 ^ uVar18;
      uVar2 = uVar12 >> 0x14 | uVar12 << 0xc;
      uVar9 = uVar26 ^ uVar9;
      uVar3 = uVar11 >> 0x14 | uVar11 << 0xc;
      uVar4 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar5 = uVar9 >> 0x14 | uVar9 << 0xc;
      uVar28 = uVar2 + uVar28;
      uVar13 = uVar3 + uVar13;
      uVar27 = uVar4 + uVar27;
      uVar10 = uVar5 + uVar10;
      uVar23 = uVar28 ^ uVar23;
      uVar24 = uVar13 ^ uVar24;
      uVar22 = uVar27 ^ uVar22;
      uVar9 = uVar23 >> 0x18 | uVar23 << 8;
      uVar19 = uVar10 ^ uVar19;
      uVar18 = uVar24 >> 0x18 | uVar24 << 8;
      uVar12 = uVar22 >> 0x18 | uVar22 << 8;
      uVar11 = uVar19 >> 0x18 | uVar19 << 8;
      uVar7 = uVar9 + uVar7;
      uVar8 = uVar18 + uVar8;
      uVar25 = uVar12 + uVar25;
      uVar2 = uVar7 ^ uVar2;
      uVar26 = uVar11 + uVar26;
      uVar3 = uVar8 ^ uVar3;
      uVar4 = uVar25 ^ uVar4;
      uVar22 = uVar2 >> 0x19 | uVar2 << 7;
      uVar5 = uVar26 ^ uVar5;
      uVar23 = uVar3 >> 0x19 | uVar3 << 7;
      uVar24 = uVar4 >> 0x19 | uVar4 << 7;
      uVar19 = uVar5 >> 0x19 | uVar5 << 7;
    } while (iVar6 != 0);
    iVar6 = uVar28 + 0x61707865;
    bStack_bf = (byte)((uint)iVar6 >> 8) ^ 0x47;
    bStack_c0 = (byte)iVar6 ^ 3;
    bStack_be = (byte)((uint)iVar6 >> 0x10) ^ 0x2f;
    bStack_bd = (byte)((uint)iVar6 >> 0x18) ^ 0xbb;
    bStack_bc = (byte)(uVar13 + 0x646e) ^ 0xd5;
    bStack_bb = (byte)(uVar13 + 0x646e >> 8) ^ 0x6f;
    puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
    if (*(long *)(lVar30 + 0x28) == lStack_b8) {
      puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
      FUN_001f47d0(&bStack_c0);
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  lVar20 = param_1[2] - (long)__ptr >> 3;
  uVar21 = lVar20 * 0x5555555555555556;
  if (uVar21 <= uVar16) {
    uVar21 = uVar16;
  }
  if (0x555555555555554 < (ulong)(lVar20 * -0x5555555555555555)) {
    uVar21 = 0xaaaaaaaaaaaaaaa;
  }
  if (uVar21 == 0) {
    lVar20 = 0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar21) goto LAB_00365000;
    lVar20 = FUN_00860984(uVar21 * 0x18);
  }
  lVar14 = param_3[1];
  puVar1 = (undefined8 *)(lVar20 + lVar30);
  uVar32 = param_3[1];
  uVar31 = *param_3;
  *puVar1 = *param_2;
  puVar1[2] = uVar32;
  puVar1[1] = uVar31;
  if (lVar14 != 0) {
    FUN_0085c940(1,lVar14 + 0x10);
    __ptr = (undefined8 *)*param_1;
    puVar29 = (undefined8 *)param_1[1];
    lVar30 = (long)puVar29 - (long)__ptr;
  }
  if (__ptr != puVar29) {
    puVar15 = __ptr;
    puVar17 = (undefined8 *)((long)puVar1 - lVar30);
    do {
      uVar31 = *puVar15;
      puVar17[1] = puVar15[1];
      *puVar17 = uVar31;
      puVar17[2] = puVar15[2];
      puVar17 = puVar17 + 3;
      puVar15[1] = 0;
      puVar15[2] = 0;
      puVar15 = puVar15 + 3;
    } while (puVar15 != puVar29);
    do {
      if (__ptr[2] != 0) {
        FUN_0081a3bc();
      }
      __ptr = __ptr + 3;
    } while (__ptr != puVar29);
    __ptr = (undefined8 *)*param_1;
  }
  *param_1 = (long)puVar1 - lVar30;
  param_1[1] = (long)(puVar1 + 3);
  param_1[2] = lVar20 + uVar21 * 0x18;
  if (__ptr != (undefined8 *)0x0) {
    free(__ptr);
  }
  return puVar1 + 3;
}

