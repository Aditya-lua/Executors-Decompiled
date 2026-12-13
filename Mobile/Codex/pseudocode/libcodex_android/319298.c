// function: FUN_00319298
// address: 0x319298
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_00319298(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  uint uVar21;
  ulong uVar22;
  undefined8 *puVar23;
  uint uVar24;
  ulong uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  uint uVar31;
  undefined8 *__ptr;
  long *plVar32;
  long lVar33;
  undefined8 uVar34;
  undefined8 uVar35;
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
  
  lVar33 = param_1[1] - *param_1;
  uVar1 = (lVar33 >> 4) + 1;
  if (uVar1 >> 0x3c == 0) {
    uVar22 = param_1[2] - *param_1;
    uVar25 = (long)uVar22 >> 3;
    if (uVar25 <= uVar1) {
      uVar25 = uVar1;
    }
    if (0x7fffffffffffffef < uVar22) {
      uVar25 = 0xfffffffffffffff;
    }
    if (uVar25 >> 0x3c == 0) {
      lVar10 = FUN_00860984(uVar25 * 0x10);
      uVar35 = param_2[1];
      uVar34 = *param_2;
      *param_2 = 0;
      param_2[1] = 0;
      puVar2 = (undefined8 *)(lVar10 + lVar33);
      __ptr = (undefined8 *)*param_1;
      puVar4 = (undefined8 *)param_1[1];
      puVar3 = (undefined8 *)((long)puVar2 + ((long)__ptr - (long)puVar4));
      puVar2[1] = uVar35;
      *puVar2 = uVar34;
      if ((long)__ptr - (long)puVar4 != 0) {
        puVar19 = __ptr;
        puVar23 = puVar3;
        do {
          uVar34 = *puVar19;
          puVar23[1] = puVar19[1];
          *puVar23 = uVar34;
          puVar20 = puVar19 + 2;
          *puVar19 = 0;
          puVar19[1] = 0;
          puVar19 = puVar20;
          puVar23 = puVar23 + 2;
        } while (puVar20 != puVar4);
        do {
          plVar32 = (long *)__ptr[1];
          if ((plVar32 != (long *)0x0) &&
             (lVar33 = FUN_0085c9a0(0xffffffffffffffff,plVar32 + 1), lVar33 == 0)) {
            (**(code **)(*plVar32 + 0x10))(plVar32);
            FUN_0081a3bc(plVar32);
          }
          __ptr = __ptr + 2;
        } while (__ptr != puVar4);
        __ptr = (undefined8 *)*param_1;
      }
      *param_1 = (long)puVar3;
      param_1[1] = (long)(puVar2 + 2);
      param_1[2] = lVar10 + uVar25 * 0x10;
      if (__ptr != (undefined8 *)0x0) {
        free(__ptr);
      }
      return puVar2 + 2;
    }
  }
  else {
    FUN_003193d4(param_1);
  }
  FUN_00266a44();
  pcStack_a8 = FUN_003193d4;
  lVar33 = tpidr_el0;
  lStack_b8 = *(long *)(lVar33 + 0x28);
  uVar21 = 0;
  uVar24 = 0xbbe22926;
  uVar26 = 0x4bee3988;
  uVar27 = 0x93ad20e9;
  uVar28 = 0x1238e50e;
  uVar29 = 0x7b03ee4a;
  uVar9 = 0xc25665ba;
  uVar31 = 0x79622d32;
  uVar17 = 0x3320646e;
  uVar16 = 0x4b4ccc87;
  uVar11 = 0x754a8186;
  uVar13 = 0x6d;
  iVar30 = 10;
  uVar14 = 0x6b206574;
  uVar15 = 0xd679aaee;
  uVar12 = 0xf4dac623;
  uStack_ba = 0;
  uVar18 = 0x61707865;
  do {
    uVar21 = uVar21 ^ uVar18 + uVar24;
    uVar16 = uVar16 ^ uVar17 + uVar26;
    uVar15 = uVar15 ^ uVar31 + uVar28;
    uVar5 = uVar21 >> 0x10 | uVar21 << 0x10;
    uVar13 = uVar13 ^ uVar14 + uVar27;
    uVar6 = uVar16 >> 0x10 | uVar16 << 0x10;
    uVar7 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
    uVar9 = uVar5 + uVar9;
    iVar30 = iVar30 + -1;
    uVar29 = uVar6 + uVar29;
    uVar11 = uVar7 + uVar11;
    uVar21 = uVar9 ^ uVar24;
    uVar16 = uVar29 ^ uVar26;
    uVar12 = uVar13 + uVar12;
    uVar15 = uVar11 ^ uVar28;
    uVar8 = uVar21 >> 0x14 | uVar21 << 0xc;
    uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar21 = uVar12 ^ uVar27;
    uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
    uVar18 = uVar8 + uVar18 + uVar24;
    uVar17 = uVar16 + uVar17 + uVar26;
    uVar31 = uVar15 + uVar31 + uVar28;
    uVar14 = uVar21 + uVar14 + uVar27;
    uVar5 = uVar18 ^ uVar5;
    uVar6 = uVar17 ^ uVar6;
    uVar7 = uVar31 ^ uVar7;
    uVar28 = uVar5 >> 0x18 | uVar5 << 8;
    uVar13 = uVar14 ^ uVar13;
    uVar27 = uVar6 >> 0x18 | uVar6 << 8;
    uVar26 = uVar7 >> 0x18 | uVar7 << 8;
    uVar24 = uVar13 >> 0x18 | uVar13 << 8;
    uVar9 = uVar28 + uVar9;
    uVar29 = uVar27 + uVar29;
    uVar11 = uVar26 + uVar11;
    uVar8 = uVar9 ^ uVar8;
    uVar16 = uVar29 ^ uVar16;
    uVar12 = uVar24 + uVar12;
    uVar15 = uVar11 ^ uVar15;
    uVar16 = uVar16 >> 0x19 | uVar16 << 7;
    uVar21 = uVar12 ^ uVar21;
    uVar15 = uVar15 >> 0x19 | uVar15 << 7;
    uVar13 = uVar8 >> 0x19 | uVar8 << 7;
    uVar21 = uVar21 >> 0x19 | uVar21 << 7;
    uVar18 = uVar16 + uVar18;
    uVar17 = uVar15 + uVar17;
    uVar31 = uVar21 + uVar31;
    uVar14 = uVar14 + uVar13;
    uVar24 = uVar24 ^ uVar18;
    uVar28 = uVar17 ^ uVar28;
    uVar27 = uVar31 ^ uVar27;
    uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
    uVar26 = uVar14 ^ uVar26;
    uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar11 = uVar24 + uVar11;
    uVar12 = uVar28 + uVar12;
    uVar9 = uVar27 + uVar9;
    uVar16 = uVar11 ^ uVar16;
    uVar29 = uVar26 + uVar29;
    uVar15 = uVar12 ^ uVar15;
    uVar21 = uVar9 ^ uVar21;
    uVar5 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar13 = uVar29 ^ uVar13;
    uVar6 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar7 = uVar21 >> 0x14 | uVar21 << 0xc;
    uVar8 = uVar13 >> 0x14 | uVar13 << 0xc;
    uVar18 = uVar5 + uVar18;
    uVar17 = uVar6 + uVar17;
    uVar31 = uVar7 + uVar31;
    uVar14 = uVar8 + uVar14;
    uVar24 = uVar18 ^ uVar24;
    uVar28 = uVar17 ^ uVar28;
    uVar27 = uVar31 ^ uVar27;
    uVar13 = uVar24 >> 0x18 | uVar24 << 8;
    uVar26 = uVar14 ^ uVar26;
    uVar21 = uVar28 >> 0x18 | uVar28 << 8;
    uVar16 = uVar27 >> 0x18 | uVar27 << 8;
    uVar15 = uVar26 >> 0x18 | uVar26 << 8;
    uVar11 = uVar13 + uVar11;
    uVar12 = uVar21 + uVar12;
    uVar9 = uVar16 + uVar9;
    uVar5 = uVar11 ^ uVar5;
    uVar29 = uVar15 + uVar29;
    uVar6 = uVar12 ^ uVar6;
    uVar7 = uVar9 ^ uVar7;
    uVar26 = uVar5 >> 0x19 | uVar5 << 7;
    uVar8 = uVar29 ^ uVar8;
    uVar28 = uVar6 >> 0x19 | uVar6 << 7;
    uVar27 = uVar7 >> 0x19 | uVar7 << 7;
    uVar24 = uVar8 >> 0x19 | uVar8 << 7;
  } while (iVar30 != 0);
  iVar30 = uVar18 + 0x61707865;
  bStack_bf = (byte)((uint)iVar30 >> 8) ^ 0x31;
  bStack_c0 = (byte)iVar30 ^ 0x48;
  bStack_be = (byte)((uint)iVar30 >> 0x10) ^ 0x25;
  bStack_bd = (byte)((uint)iVar30 >> 0x18) ^ 0x87;
  bStack_bc = (byte)(uVar17 + 0x646e) ^ 0xfa;
  bStack_bb = (byte)(uVar17 + 0x646e >> 8) ^ 0x21;
  puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
  if (*(long *)(lVar33 + 0x28) == lStack_b8) {
    puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
    FUN_001f47d0(&bStack_c0);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

