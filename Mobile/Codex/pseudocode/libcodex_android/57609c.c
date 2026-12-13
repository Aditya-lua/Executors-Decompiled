// function: FUN_0057609c
// address: 0x57609c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0057609c(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  void *__dest;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  undefined8 uVar16;
  ulong uVar17;
  uint uVar18;
  ulong uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  void *__src;
  size_t __n;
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
  
  puVar1 = (undefined8 *)param_1[1];
  if (puVar1 < (undefined8 *)param_1[2]) {
    uVar16 = *param_2;
    lVar15 = (long)puVar1 + 0xc;
    *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param_2 + 1);
    *puVar1 = uVar16;
LAB_00576190:
    param_1[1] = lVar15;
    return;
  }
  __src = (void *)*param_1;
  __n = (long)puVar1 - (long)__src;
  uVar17 = ((long)__n >> 2) * -0x5555555555555555 + 1;
  if (uVar17 < 0x1555555555555556) {
    lVar15 = (long)param_1[2] - (long)__src >> 2;
    uVar19 = lVar15 * 0x5555555555555556;
    if (uVar19 <= uVar17) {
      uVar19 = uVar17;
    }
    if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar15 * -0x5555555555555555)) {
      uVar19 = 0x1555555555555555;
    }
    if (uVar19 < 0x1555555555555556) {
      __dest = (void *)FUN_00860984(uVar19 * 0xc);
      uVar2 = *(undefined4 *)(param_2 + 1);
      puVar1 = (undefined8 *)((long)__dest + __n);
      *puVar1 = *param_2;
      lVar15 = (long)puVar1 + 0xc;
      *(undefined4 *)(puVar1 + 1) = uVar2;
      memcpy(__dest,__src,__n);
      *param_1 = __dest;
      param_1[1] = lVar15;
      param_1[2] = (void *)((long)__dest + uVar19 * 0xc);
      if (__src != (void *)0x0) {
        free(__src);
      }
      goto LAB_00576190;
    }
  }
  else {
    FUN_005761b8(param_1);
  }
  FUN_00266a44();
  pcStack_a8 = FUN_005761b8;
  lVar15 = tpidr_el0;
  lStack_b8 = *(long *)(lVar15 + 0x28);
  uVar20 = 0xbbe22926;
  uVar21 = 0x4bee3988;
  uVar22 = 0x1238e50e;
  uVar23 = 0x93ad20e9;
  uVar18 = 0;
  uVar24 = 0xc25665ba;
  uVar25 = 0x7b03ee4a;
  uVar8 = 0x754a8186;
  uVar9 = 0xf4dac623;
  uStack_ba = 0;
  uVar10 = 0x25;
  uVar11 = 0x6b206574;
  uVar12 = 0x2922df2f;
  uVar26 = 0x79622d32;
  uVar13 = 0x9a4a96af;
  iVar7 = 10;
  uVar27 = 0x61707865;
  uVar14 = 0x3320646e;
  do {
    uVar18 = uVar18 ^ uVar27 + uVar20;
    uVar13 = uVar13 ^ uVar14 + uVar21;
    uVar12 = uVar12 ^ uVar26 + uVar22;
    uVar3 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar10 = uVar10 ^ uVar11 + uVar23;
    uVar4 = uVar13 >> 0x10 | uVar13 << 0x10;
    uVar5 = uVar12 >> 0x10 | uVar12 << 0x10;
    uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
    uVar24 = uVar3 + uVar24;
    iVar7 = iVar7 + -1;
    uVar25 = uVar4 + uVar25;
    uVar8 = uVar5 + uVar8;
    uVar18 = uVar24 ^ uVar20;
    uVar13 = uVar25 ^ uVar21;
    uVar12 = uVar8 ^ uVar22;
    uVar9 = uVar10 + uVar9;
    uVar6 = uVar18 >> 0x14 | uVar18 << 0xc;
    uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
    uVar18 = uVar9 ^ uVar23;
    uVar12 = uVar12 >> 0x14 | uVar12 << 0xc;
    uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
    uVar27 = uVar6 + uVar27 + uVar20;
    uVar14 = uVar13 + uVar14 + uVar21;
    uVar26 = uVar12 + uVar26 + uVar22;
    uVar11 = uVar18 + uVar11 + uVar23;
    uVar3 = uVar27 ^ uVar3;
    uVar4 = uVar14 ^ uVar4;
    uVar5 = uVar26 ^ uVar5;
    uVar23 = uVar3 >> 0x18 | uVar3 << 8;
    uVar10 = uVar11 ^ uVar10;
    uVar21 = uVar4 >> 0x18 | uVar4 << 8;
    uVar22 = uVar5 >> 0x18 | uVar5 << 8;
    uVar10 = uVar10 >> 0x18 | uVar10 << 8;
    uVar24 = uVar23 + uVar24;
    uVar25 = uVar21 + uVar25;
    uVar8 = uVar22 + uVar8;
    uVar6 = uVar24 ^ uVar6;
    uVar13 = uVar25 ^ uVar13;
    uVar12 = uVar8 ^ uVar12;
    uVar9 = uVar10 + uVar9;
    uVar13 = uVar13 >> 0x19 | uVar13 << 7;
    uVar12 = uVar12 >> 0x19 | uVar12 << 7;
    uVar18 = uVar9 ^ uVar18;
    uVar20 = uVar6 >> 0x19 | uVar6 << 7;
    uVar18 = uVar18 >> 0x19 | uVar18 << 7;
    uVar27 = uVar13 + uVar27;
    uVar14 = uVar12 + uVar14;
    uVar26 = uVar18 + uVar26;
    uVar11 = uVar11 + uVar20;
    uVar10 = uVar10 ^ uVar27;
    uVar23 = uVar14 ^ uVar23;
    uVar21 = uVar26 ^ uVar21;
    uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
    uVar22 = uVar11 ^ uVar22;
    uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
    uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar8 = uVar10 + uVar8;
    uVar9 = uVar23 + uVar9;
    uVar24 = uVar21 + uVar24;
    uVar13 = uVar8 ^ uVar13;
    uVar25 = uVar22 + uVar25;
    uVar12 = uVar9 ^ uVar12;
    uVar18 = uVar24 ^ uVar18;
    uVar3 = uVar13 >> 0x14 | uVar13 << 0xc;
    uVar20 = uVar25 ^ uVar20;
    uVar4 = uVar12 >> 0x14 | uVar12 << 0xc;
    uVar5 = uVar18 >> 0x14 | uVar18 << 0xc;
    uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
    uVar27 = uVar3 + uVar27;
    uVar14 = uVar4 + uVar14;
    uVar26 = uVar5 + uVar26;
    uVar11 = uVar20 + uVar11;
    uVar10 = uVar27 ^ uVar10;
    uVar23 = uVar14 ^ uVar23;
    uVar21 = uVar26 ^ uVar21;
    uVar10 = uVar10 >> 0x18 | uVar10 << 8;
    uVar22 = uVar11 ^ uVar22;
    uVar18 = uVar23 >> 0x18 | uVar23 << 8;
    uVar13 = uVar21 >> 0x18 | uVar21 << 8;
    uVar12 = uVar22 >> 0x18 | uVar22 << 8;
    uVar8 = uVar10 + uVar8;
    uVar9 = uVar18 + uVar9;
    uVar24 = uVar13 + uVar24;
    uVar3 = uVar8 ^ uVar3;
    uVar25 = uVar12 + uVar25;
    uVar4 = uVar9 ^ uVar4;
    uVar5 = uVar24 ^ uVar5;
    uVar21 = uVar3 >> 0x19 | uVar3 << 7;
    uVar20 = uVar25 ^ uVar20;
    uVar22 = uVar4 >> 0x19 | uVar4 << 7;
    uVar23 = uVar5 >> 0x19 | uVar5 << 7;
    uVar20 = uVar20 >> 0x19 | uVar20 << 7;
  } while (iVar7 != 0);
  iVar7 = uVar27 + 0x61707865;
  bStack_bf = (byte)((uint)iVar7 >> 8) ^ 0x46;
  bStack_c0 = (byte)iVar7 ^ 0xfb;
  bStack_be = (byte)((uint)iVar7 >> 0x10) ^ 0x7e;
  bStack_bd = (byte)((uint)iVar7 >> 0x18) ^ 0xdf;
  bStack_bc = (byte)(uVar14 + 0x646e) ^ 0xfd;
  bStack_bb = (byte)(uVar14 + 0x646e >> 8) ^ 0xcf;
  puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
  if (*(long *)(lVar15 + 0x28) == lStack_b8) {
    puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
    FUN_001f47d0(&bStack_c0);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

