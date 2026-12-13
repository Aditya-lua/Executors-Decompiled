// function: FUN_006a29cc
// address: 0x6a29cc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_006a29cc(undefined8 *param_1,int param_2)

{
  ulong uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  undefined8 *puVar25;
  uint uVar26;
  void *__src;
  ulong uVar27;
  size_t __n;
  int *piVar28;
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
  
  if ((param_2 <= *(int *)*param_1) || (*(int *)param_1[1] <= param_2)) {
    return 0;
  }
  puVar25 = (undefined8 *)param_1[2];
  piVar2 = (int *)puVar25[1];
  if (piVar2 < (int *)puVar25[2]) {
    piVar28 = piVar2 + 1;
    *piVar2 = param_2;
LAB_006a2ac0:
    puVar25[1] = piVar28;
    return 1;
  }
  __src = (void *)*puVar25;
  __n = (long)piVar2 - (long)__src;
  uVar1 = ((long)__n >> 2) + 1;
  if (uVar1 >> 0x3e == 0) {
    uVar27 = (long)puVar25[2] - (long)__src;
    uVar16 = (long)uVar27 >> 1;
    if (uVar16 <= uVar1) {
      uVar16 = uVar1;
    }
    if (0x7ffffffffffffffb < uVar27) {
      uVar16 = 0x3fffffffffffffff;
    }
    if (uVar16 >> 0x3e == 0) {
      lVar8 = FUN_00860984(uVar16 * 4);
      piVar2 = (int *)(lVar8 + __n);
      piVar28 = piVar2 + 1;
      *piVar2 = param_2;
      memcpy(piVar2 + -((long)__n >> 2),__src,__n);
      *puVar25 = piVar2 + -((long)__n >> 2);
      puVar25[1] = piVar28;
      puVar25[2] = lVar8 + uVar16 * 4;
      if (__src != (void *)0x0) {
        free(__src);
      }
      goto LAB_006a2ac0;
    }
  }
  else {
    FUN_00306218(puVar25);
  }
  FUN_00266a44();
  pcStack_a8 = FUN_006a2aec;
  lVar8 = tpidr_el0;
  lStack_b8 = *(long *)(lVar8 + 0x28);
  uVar18 = 0xbbe22926;
  uVar19 = 0x4bee3988;
  uVar20 = 0x1238e50e;
  uVar17 = 0;
  uVar21 = 0x93ad20e9;
  uVar22 = 0xc25665ba;
  uVar23 = 0x7b03ee4a;
  uVar9 = 0x754a8186;
  uVar10 = 0xf4dac623;
  uStack_ba = 0;
  uVar11 = 0xc;
  uVar12 = 0x6b206574;
  uVar13 = 0x183de556;
  uVar24 = 0x79622d32;
  uVar14 = 0x63b430b6;
  iVar7 = 10;
  uVar26 = 0x61707865;
  uVar15 = 0x3320646e;
  do {
    uVar17 = uVar17 ^ uVar26 + uVar18;
    uVar14 = uVar14 ^ uVar15 + uVar19;
    uVar13 = uVar13 ^ uVar24 + uVar20;
    uVar3 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar11 = uVar11 ^ uVar12 + uVar21;
    uVar4 = uVar14 >> 0x10 | uVar14 << 0x10;
    uVar5 = uVar13 >> 0x10 | uVar13 << 0x10;
    uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
    uVar22 = uVar3 + uVar22;
    iVar7 = iVar7 + -1;
    uVar23 = uVar4 + uVar23;
    uVar9 = uVar5 + uVar9;
    uVar17 = uVar22 ^ uVar18;
    uVar14 = uVar23 ^ uVar19;
    uVar13 = uVar9 ^ uVar20;
    uVar10 = uVar11 + uVar10;
    uVar6 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar14 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar17 = uVar10 ^ uVar21;
    uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
    uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar26 = uVar6 + uVar26 + uVar18;
    uVar15 = uVar14 + uVar15 + uVar19;
    uVar24 = uVar13 + uVar24 + uVar20;
    uVar12 = uVar17 + uVar12 + uVar21;
    uVar3 = uVar26 ^ uVar3;
    uVar4 = uVar15 ^ uVar4;
    uVar5 = uVar24 ^ uVar5;
    uVar19 = uVar3 >> 0x18 | uVar3 << 8;
    uVar11 = uVar12 ^ uVar11;
    uVar20 = uVar4 >> 0x18 | uVar4 << 8;
    uVar18 = uVar5 >> 0x18 | uVar5 << 8;
    uVar21 = uVar11 >> 0x18 | uVar11 << 8;
    uVar22 = uVar19 + uVar22;
    uVar23 = uVar20 + uVar23;
    uVar9 = uVar18 + uVar9;
    uVar6 = uVar22 ^ uVar6;
    uVar14 = uVar23 ^ uVar14;
    uVar13 = uVar9 ^ uVar13;
    uVar10 = uVar21 + uVar10;
    uVar14 = uVar14 >> 0x19 | uVar14 << 7;
    uVar13 = uVar13 >> 0x19 | uVar13 << 7;
    uVar17 = uVar10 ^ uVar17;
    uVar11 = uVar6 >> 0x19 | uVar6 << 7;
    uVar17 = uVar17 >> 0x19 | uVar17 << 7;
    uVar26 = uVar14 + uVar26;
    uVar15 = uVar13 + uVar15;
    uVar24 = uVar17 + uVar24;
    uVar12 = uVar12 + uVar11;
    uVar21 = uVar21 ^ uVar26;
    uVar19 = uVar15 ^ uVar19;
    uVar20 = uVar24 ^ uVar20;
    uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
    uVar18 = uVar12 ^ uVar18;
    uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar9 = uVar21 + uVar9;
    uVar10 = uVar19 + uVar10;
    uVar22 = uVar20 + uVar22;
    uVar14 = uVar9 ^ uVar14;
    uVar23 = uVar18 + uVar23;
    uVar13 = uVar10 ^ uVar13;
    uVar17 = uVar22 ^ uVar17;
    uVar3 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar11 = uVar23 ^ uVar11;
    uVar4 = uVar13 >> 0x14 | uVar13 << 0xc;
    uVar5 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar6 = uVar11 >> 0x14 | uVar11 << 0xc;
    uVar26 = uVar3 + uVar26;
    uVar15 = uVar4 + uVar15;
    uVar24 = uVar5 + uVar24;
    uVar12 = uVar6 + uVar12;
    uVar21 = uVar26 ^ uVar21;
    uVar19 = uVar15 ^ uVar19;
    uVar20 = uVar24 ^ uVar20;
    uVar11 = uVar21 >> 0x18 | uVar21 << 8;
    uVar18 = uVar12 ^ uVar18;
    uVar17 = uVar19 >> 0x18 | uVar19 << 8;
    uVar14 = uVar20 >> 0x18 | uVar20 << 8;
    uVar13 = uVar18 >> 0x18 | uVar18 << 8;
    uVar9 = uVar11 + uVar9;
    uVar10 = uVar17 + uVar10;
    uVar22 = uVar14 + uVar22;
    uVar3 = uVar9 ^ uVar3;
    uVar23 = uVar13 + uVar23;
    uVar4 = uVar10 ^ uVar4;
    uVar5 = uVar22 ^ uVar5;
    uVar19 = uVar3 >> 0x19 | uVar3 << 7;
    uVar6 = uVar23 ^ uVar6;
    uVar20 = uVar4 >> 0x19 | uVar4 << 7;
    uVar21 = uVar5 >> 0x19 | uVar5 << 7;
    uVar18 = uVar6 >> 0x19 | uVar6 << 7;
  } while (iVar7 != 0);
  iVar7 = uVar26 + 0x61707865;
  bStack_bf = (byte)((uint)iVar7 >> 8) ^ 0xe2;
  bStack_c0 = (byte)iVar7 ^ 0x77;
  bStack_be = (byte)((uint)iVar7 >> 0x10) ^ 0xa0;
  bStack_bd = (byte)((uint)iVar7 >> 0x18) ^ 0xa8;
  bStack_bc = (byte)(uVar15 + 0x646e) ^ 0x5e;
  bStack_bb = (byte)(uVar15 + 0x646e >> 8) ^ 0xe9;
  puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
  if (*(long *)(lVar8 + 0x28) == lStack_b8) {
    puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
    FUN_001f47d0(&bStack_c0);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

