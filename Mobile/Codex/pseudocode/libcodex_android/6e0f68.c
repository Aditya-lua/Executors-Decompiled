// function: FUN_006e0f68
// address: 0x6e0f68
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined4 * FUN_006e0f68(undefined8 *param_1,undefined4 *param_2,undefined1 *param_3)

{
  ulong uVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  void *__src;
  ulong uVar27;
  size_t __n;
  undefined4 *puVar28;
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
  
  puVar2 = (undefined4 *)param_1[1];
  if (puVar2 < (undefined4 *)param_1[2]) {
    uVar3 = *param_3;
    puVar28 = puVar2 + 2;
    *puVar2 = *param_2;
    *(undefined1 *)(puVar2 + 1) = uVar3;
LAB_006e1044:
    param_1[1] = puVar28;
    return puVar28 + -2;
  }
  __src = (void *)*param_1;
  __n = (long)puVar2 - (long)__src;
  uVar1 = ((long)__n >> 3) + 1;
  if (uVar1 >> 0x3d == 0) {
    uVar27 = (long)param_1[2] - (long)__src;
    uVar17 = (long)uVar27 >> 2;
    if (uVar17 <= uVar1) {
      uVar17 = uVar1;
    }
    if (0x7ffffffffffffff7 < uVar27) {
      uVar17 = 0x1fffffffffffffff;
    }
    if (uVar17 >> 0x3d == 0) {
      lVar9 = FUN_00860984(uVar17 * 8);
      puVar2 = (undefined4 *)(lVar9 + __n);
      uVar3 = *param_3;
      *puVar2 = *param_2;
      puVar28 = puVar2 + 2;
      *(undefined1 *)(puVar2 + 1) = uVar3;
      memcpy(puVar2 + ((long)__n >> 3) * -2,__src,__n);
      *param_1 = puVar2 + ((long)__n >> 3) * -2;
      param_1[1] = puVar28;
      param_1[2] = lVar9 + uVar17 * 8;
      if (__src != (void *)0x0) {
        free(__src);
      }
      goto LAB_006e1044;
    }
  }
  else {
    FUN_006e1070(param_1);
  }
  FUN_00266a44();
  pcStack_a8 = FUN_006e1070;
  lVar9 = tpidr_el0;
  lStack_b8 = *(long *)(lVar9 + 0x28);
  uVar19 = 0xbbe22926;
  uVar20 = 0x4bee3988;
  uVar21 = 0x1238e50e;
  uVar22 = 0x93ad20e9;
  uVar23 = 0xc25665ba;
  uVar8 = 0x754a8186;
  uVar10 = 0x7b03ee4a;
  uVar18 = 0;
  uVar11 = 0xf4dac623;
  uStack_ba = 0;
  uVar12 = 0x15;
  uVar13 = 0x6b206574;
  uVar14 = 0x9cc85334;
  uVar25 = 0x79622d32;
  uVar15 = 0x15b1a5bf;
  iVar24 = 10;
  uVar26 = 0x61707865;
  uVar16 = 0x3320646e;
  do {
    uVar18 = uVar18 ^ uVar26 + uVar19;
    uVar15 = uVar15 ^ uVar16 + uVar20;
    uVar14 = uVar14 ^ uVar25 + uVar21;
    uVar4 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar12 = uVar12 ^ uVar13 + uVar22;
    uVar5 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar6 = uVar14 >> 0x10 | uVar14 << 0x10;
    uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
    uVar23 = uVar4 + uVar23;
    iVar24 = iVar24 + -1;
    uVar10 = uVar5 + uVar10;
    uVar8 = uVar6 + uVar8;
    uVar18 = uVar23 ^ uVar19;
    uVar15 = uVar10 ^ uVar20;
    uVar14 = uVar8 ^ uVar21;
    uVar11 = uVar12 + uVar11;
    uVar7 = uVar18 >> 0x14 | uVar18 << 0xc;
    uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar18 = uVar11 ^ uVar22;
    uVar14 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
    uVar26 = uVar7 + uVar26 + uVar19;
    uVar16 = uVar15 + uVar16 + uVar20;
    uVar25 = uVar14 + uVar25 + uVar21;
    uVar13 = uVar18 + uVar13 + uVar22;
    uVar4 = uVar26 ^ uVar4;
    uVar5 = uVar16 ^ uVar5;
    uVar6 = uVar25 ^ uVar6;
    uVar20 = uVar4 >> 0x18 | uVar4 << 8;
    uVar12 = uVar13 ^ uVar12;
    uVar21 = uVar5 >> 0x18 | uVar5 << 8;
    uVar22 = uVar6 >> 0x18 | uVar6 << 8;
    uVar12 = uVar12 >> 0x18 | uVar12 << 8;
    uVar23 = uVar20 + uVar23;
    uVar10 = uVar21 + uVar10;
    uVar8 = uVar22 + uVar8;
    uVar7 = uVar23 ^ uVar7;
    uVar15 = uVar10 ^ uVar15;
    uVar14 = uVar8 ^ uVar14;
    uVar11 = uVar12 + uVar11;
    uVar15 = uVar15 >> 0x19 | uVar15 << 7;
    uVar14 = uVar14 >> 0x19 | uVar14 << 7;
    uVar18 = uVar11 ^ uVar18;
    uVar19 = uVar7 >> 0x19 | uVar7 << 7;
    uVar18 = uVar18 >> 0x19 | uVar18 << 7;
    uVar26 = uVar15 + uVar26;
    uVar16 = uVar14 + uVar16;
    uVar25 = uVar18 + uVar25;
    uVar13 = uVar13 + uVar19;
    uVar12 = uVar12 ^ uVar26;
    uVar20 = uVar16 ^ uVar20;
    uVar21 = uVar25 ^ uVar21;
    uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
    uVar22 = uVar13 ^ uVar22;
    uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
    uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar8 = uVar12 + uVar8;
    uVar11 = uVar20 + uVar11;
    uVar23 = uVar21 + uVar23;
    uVar15 = uVar8 ^ uVar15;
    uVar10 = uVar22 + uVar10;
    uVar14 = uVar11 ^ uVar14;
    uVar18 = uVar23 ^ uVar18;
    uVar4 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar19 = uVar10 ^ uVar19;
    uVar5 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar6 = uVar18 >> 0x14 | uVar18 << 0xc;
    uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
    uVar26 = uVar4 + uVar26;
    uVar16 = uVar5 + uVar16;
    uVar25 = uVar6 + uVar25;
    uVar13 = uVar19 + uVar13;
    uVar12 = uVar26 ^ uVar12;
    uVar20 = uVar16 ^ uVar20;
    uVar21 = uVar25 ^ uVar21;
    uVar12 = uVar12 >> 0x18 | uVar12 << 8;
    uVar22 = uVar13 ^ uVar22;
    uVar18 = uVar20 >> 0x18 | uVar20 << 8;
    uVar15 = uVar21 >> 0x18 | uVar21 << 8;
    uVar14 = uVar22 >> 0x18 | uVar22 << 8;
    uVar8 = uVar12 + uVar8;
    uVar11 = uVar18 + uVar11;
    uVar23 = uVar15 + uVar23;
    uVar4 = uVar8 ^ uVar4;
    uVar10 = uVar14 + uVar10;
    uVar5 = uVar11 ^ uVar5;
    uVar6 = uVar23 ^ uVar6;
    uVar20 = uVar4 >> 0x19 | uVar4 << 7;
    uVar19 = uVar10 ^ uVar19;
    uVar21 = uVar5 >> 0x19 | uVar5 << 7;
    uVar22 = uVar6 >> 0x19 | uVar6 << 7;
    uVar19 = uVar19 >> 0x19 | uVar19 << 7;
  } while (iVar24 != 0);
  iVar24 = uVar26 + 0x61707865;
  bStack_bf = (byte)((uint)iVar24 >> 8) ^ 0x73;
  bStack_c0 = (byte)iVar24 ^ 0x28;
  bStack_be = (byte)((uint)iVar24 >> 0x10) ^ 0x5f;
  bStack_bd = (byte)((uint)iVar24 >> 0x18) ^ 0xc;
  bStack_bc = (byte)(uVar16 + 0x646e) ^ 0xa0;
  bStack_bb = (byte)(uVar16 + 0x646e >> 8) ^ 0x55;
  puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
  if (*(long *)(lVar9 + 0x28) == lStack_b8) {
    puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
    FUN_001f47d0(&bStack_c0);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

