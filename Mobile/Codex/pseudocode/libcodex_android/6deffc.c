// function: FUN_006deffc
// address: 0x6deffc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006deffc(undefined8 *param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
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
  int iVar23;
  uint uVar24;
  uint uVar25;
  void *__src;
  ulong uVar26;
  size_t __n;
  undefined8 *puVar27;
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
  
  puVar2 = (undefined8 *)param_1[1];
  if (puVar2 < (undefined8 *)param_1[2]) {
    puVar27 = puVar2 + 1;
    *puVar2 = param_2;
LAB_006df0b4:
    param_1[1] = puVar27;
    return;
  }
  __src = (void *)*param_1;
  __n = (long)puVar2 - (long)__src;
  uVar1 = ((long)__n >> 3) + 1;
  if (uVar1 >> 0x3d == 0) {
    uVar26 = (long)param_1[2] - (long)__src;
    uVar16 = (long)uVar26 >> 2;
    if (uVar16 <= uVar1) {
      uVar16 = uVar1;
    }
    if (0x7ffffffffffffff7 < uVar26) {
      uVar16 = 0x1fffffffffffffff;
    }
    if (uVar16 >> 0x3d == 0) {
      lVar8 = FUN_00860984(uVar16 * 8);
      puVar2 = (undefined8 *)(lVar8 + __n);
      puVar27 = puVar2 + 1;
      *puVar2 = param_2;
      memcpy(puVar2 + -((long)__n >> 3),__src,__n);
      *param_1 = puVar2 + -((long)__n >> 3);
      param_1[1] = puVar27;
      param_1[2] = lVar8 + uVar16 * 8;
      if (__src != (void *)0x0) {
        free(__src);
      }
      goto LAB_006df0b4;
    }
  }
  else {
    FUN_006df0d8();
  }
  FUN_00266a44();
  pcStack_a8 = FUN_006df0d8;
  lVar8 = tpidr_el0;
  lStack_b8 = *(long *)(lVar8 + 0x28);
  uVar18 = 0xbbe22926;
  uVar19 = 0x4bee3988;
  uVar20 = 0x1238e50e;
  uVar21 = 0x93ad20e9;
  uVar17 = 0;
  uVar22 = 0xc25665ba;
  uVar10 = 0x7b03ee4a;
  uVar7 = 0x754a8186;
  uVar9 = 0xf4dac623;
  uStack_ba = 0;
  uVar11 = 0x15;
  uVar12 = 0x6b206574;
  uVar13 = 0x9cc85334;
  uVar24 = 0x79622d32;
  uVar14 = 0x15b1a5bf;
  iVar23 = 10;
  uVar25 = 0x61707865;
  uVar15 = 0x3320646e;
  do {
    uVar17 = uVar17 ^ uVar25 + uVar18;
    uVar14 = uVar14 ^ uVar15 + uVar19;
    uVar13 = uVar13 ^ uVar24 + uVar20;
    uVar3 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar11 = uVar11 ^ uVar12 + uVar21;
    uVar4 = uVar14 >> 0x10 | uVar14 << 0x10;
    uVar5 = uVar13 >> 0x10 | uVar13 << 0x10;
    uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
    uVar22 = uVar3 + uVar22;
    iVar23 = iVar23 + -1;
    uVar10 = uVar4 + uVar10;
    uVar7 = uVar5 + uVar7;
    uVar17 = uVar22 ^ uVar18;
    uVar14 = uVar10 ^ uVar19;
    uVar13 = uVar7 ^ uVar20;
    uVar9 = uVar11 + uVar9;
    uVar6 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar14 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar17 = uVar9 ^ uVar21;
    uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
    uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar25 = uVar6 + uVar25 + uVar18;
    uVar15 = uVar14 + uVar15 + uVar19;
    uVar24 = uVar13 + uVar24 + uVar20;
    uVar12 = uVar17 + uVar12 + uVar21;
    uVar3 = uVar25 ^ uVar3;
    uVar4 = uVar15 ^ uVar4;
    uVar5 = uVar24 ^ uVar5;
    uVar20 = uVar3 >> 0x18 | uVar3 << 8;
    uVar11 = uVar12 ^ uVar11;
    uVar21 = uVar4 >> 0x18 | uVar4 << 8;
    uVar19 = uVar5 >> 0x18 | uVar5 << 8;
    uVar11 = uVar11 >> 0x18 | uVar11 << 8;
    uVar22 = uVar20 + uVar22;
    uVar10 = uVar21 + uVar10;
    uVar7 = uVar19 + uVar7;
    uVar6 = uVar22 ^ uVar6;
    uVar14 = uVar10 ^ uVar14;
    uVar13 = uVar7 ^ uVar13;
    uVar9 = uVar11 + uVar9;
    uVar14 = uVar14 >> 0x19 | uVar14 << 7;
    uVar13 = uVar13 >> 0x19 | uVar13 << 7;
    uVar17 = uVar9 ^ uVar17;
    uVar18 = uVar6 >> 0x19 | uVar6 << 7;
    uVar17 = uVar17 >> 0x19 | uVar17 << 7;
    uVar25 = uVar14 + uVar25;
    uVar15 = uVar13 + uVar15;
    uVar24 = uVar17 + uVar24;
    uVar12 = uVar12 + uVar18;
    uVar11 = uVar11 ^ uVar25;
    uVar20 = uVar15 ^ uVar20;
    uVar21 = uVar24 ^ uVar21;
    uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
    uVar19 = uVar12 ^ uVar19;
    uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
    uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar7 = uVar11 + uVar7;
    uVar9 = uVar20 + uVar9;
    uVar22 = uVar21 + uVar22;
    uVar14 = uVar7 ^ uVar14;
    uVar10 = uVar19 + uVar10;
    uVar13 = uVar9 ^ uVar13;
    uVar17 = uVar22 ^ uVar17;
    uVar3 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar18 = uVar10 ^ uVar18;
    uVar4 = uVar13 >> 0x14 | uVar13 << 0xc;
    uVar5 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
    uVar25 = uVar3 + uVar25;
    uVar15 = uVar4 + uVar15;
    uVar24 = uVar5 + uVar24;
    uVar12 = uVar18 + uVar12;
    uVar11 = uVar25 ^ uVar11;
    uVar20 = uVar15 ^ uVar20;
    uVar21 = uVar24 ^ uVar21;
    uVar11 = uVar11 >> 0x18 | uVar11 << 8;
    uVar19 = uVar12 ^ uVar19;
    uVar17 = uVar20 >> 0x18 | uVar20 << 8;
    uVar14 = uVar21 >> 0x18 | uVar21 << 8;
    uVar13 = uVar19 >> 0x18 | uVar19 << 8;
    uVar7 = uVar11 + uVar7;
    uVar9 = uVar17 + uVar9;
    uVar22 = uVar14 + uVar22;
    uVar3 = uVar7 ^ uVar3;
    uVar10 = uVar13 + uVar10;
    uVar4 = uVar9 ^ uVar4;
    uVar5 = uVar22 ^ uVar5;
    uVar19 = uVar3 >> 0x19 | uVar3 << 7;
    uVar18 = uVar10 ^ uVar18;
    uVar20 = uVar4 >> 0x19 | uVar4 << 7;
    uVar21 = uVar5 >> 0x19 | uVar5 << 7;
    uVar18 = uVar18 >> 0x19 | uVar18 << 7;
  } while (iVar23 != 0);
  iVar23 = uVar25 + 0x61707865;
  bStack_bf = (byte)((uint)iVar23 >> 8) ^ 0x73;
  bStack_c0 = (byte)iVar23 ^ 0x28;
  bStack_be = (byte)((uint)iVar23 >> 0x10) ^ 0x5f;
  bStack_bd = (byte)((uint)iVar23 >> 0x18) ^ 0xc;
  bStack_bb = (byte)(uVar15 + 0x646e >> 8) ^ 0x55;
  bStack_bc = (byte)(uVar15 + 0x646e) ^ 0xa0;
  puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
  if (*(long *)(lVar8 + 0x28) == lStack_b8) {
    puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
    FUN_001f47d0(&bStack_c0);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

