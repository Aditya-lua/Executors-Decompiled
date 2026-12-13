// function: FUN_002e7b78
// address: 0x2e7b78
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002e7b78(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  void *pvVar2;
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
  uint uVar25;
  void *pvVar26;
  ulong uVar27;
  size_t __n;
  void *__dest;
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
  
  pvVar2 = (void *)param_1[1];
  if ((ulong)(param_1[2] - (long)pvVar2 >> 4) < param_2) {
    pvVar26 = (void *)*param_1;
    __n = (long)pvVar2 - (long)pvVar26;
    uVar1 = ((long)__n >> 4) + param_2;
    if (uVar1 >> 0x3c != 0) {
      FUN_002e7ca0(param_1);
LAB_002e7c9c:
      FUN_00266a44();
      pcStack_a8 = FUN_002e7ca0;
      lVar8 = tpidr_el0;
      lStack_b8 = *(long *)(lVar8 + 0x28);
      uVar18 = 0xbbe22926;
      uVar19 = 0x4bee3988;
      uVar20 = 0x1238e50e;
      uVar21 = 0x93ad20e9;
      uVar22 = 0xc25665ba;
      uVar23 = 0x7b03ee4a;
      uVar9 = 0x754a8186;
      uVar10 = 0xf4dac623;
      uVar17 = 0;
      uStack_ba = 0;
      uVar11 = 0x6d;
      uVar12 = 0x6b206574;
      uVar13 = 0xd679aaee;
      uVar24 = 0x79622d32;
      uVar14 = 0x4b4ccc87;
      iVar7 = 10;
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
        uVar25 = uVar6 + uVar25 + uVar18;
        uVar15 = uVar14 + uVar15 + uVar19;
        uVar24 = uVar13 + uVar24 + uVar20;
        uVar12 = uVar17 + uVar12 + uVar21;
        uVar3 = uVar25 ^ uVar3;
        uVar4 = uVar15 ^ uVar4;
        uVar5 = uVar24 ^ uVar5;
        uVar19 = uVar3 >> 0x18 | uVar3 << 8;
        uVar11 = uVar12 ^ uVar11;
        uVar20 = uVar4 >> 0x18 | uVar4 << 8;
        uVar21 = uVar5 >> 0x18 | uVar5 << 8;
        uVar11 = uVar11 >> 0x18 | uVar11 << 8;
        uVar22 = uVar19 + uVar22;
        uVar23 = uVar20 + uVar23;
        uVar9 = uVar21 + uVar9;
        uVar6 = uVar22 ^ uVar6;
        uVar14 = uVar23 ^ uVar14;
        uVar13 = uVar9 ^ uVar13;
        uVar10 = uVar11 + uVar10;
        uVar14 = uVar14 >> 0x19 | uVar14 << 7;
        uVar13 = uVar13 >> 0x19 | uVar13 << 7;
        uVar17 = uVar10 ^ uVar17;
        uVar18 = uVar6 >> 0x19 | uVar6 << 7;
        uVar17 = uVar17 >> 0x19 | uVar17 << 7;
        uVar25 = uVar14 + uVar25;
        uVar15 = uVar13 + uVar15;
        uVar24 = uVar17 + uVar24;
        uVar12 = uVar12 + uVar18;
        uVar11 = uVar11 ^ uVar25;
        uVar19 = uVar15 ^ uVar19;
        uVar20 = uVar24 ^ uVar20;
        uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
        uVar21 = uVar12 ^ uVar21;
        uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
        uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
        uVar9 = uVar11 + uVar9;
        uVar10 = uVar19 + uVar10;
        uVar22 = uVar20 + uVar22;
        uVar14 = uVar9 ^ uVar14;
        uVar23 = uVar21 + uVar23;
        uVar13 = uVar10 ^ uVar13;
        uVar17 = uVar22 ^ uVar17;
        uVar3 = uVar14 >> 0x14 | uVar14 << 0xc;
        uVar18 = uVar23 ^ uVar18;
        uVar4 = uVar13 >> 0x14 | uVar13 << 0xc;
        uVar5 = uVar17 >> 0x14 | uVar17 << 0xc;
        uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
        uVar25 = uVar3 + uVar25;
        uVar15 = uVar4 + uVar15;
        uVar24 = uVar5 + uVar24;
        uVar12 = uVar18 + uVar12;
        uVar11 = uVar25 ^ uVar11;
        uVar19 = uVar15 ^ uVar19;
        uVar20 = uVar24 ^ uVar20;
        uVar11 = uVar11 >> 0x18 | uVar11 << 8;
        uVar21 = uVar12 ^ uVar21;
        uVar17 = uVar19 >> 0x18 | uVar19 << 8;
        uVar14 = uVar20 >> 0x18 | uVar20 << 8;
        uVar13 = uVar21 >> 0x18 | uVar21 << 8;
        uVar9 = uVar11 + uVar9;
        uVar10 = uVar17 + uVar10;
        uVar22 = uVar14 + uVar22;
        uVar3 = uVar9 ^ uVar3;
        uVar23 = uVar13 + uVar23;
        uVar4 = uVar10 ^ uVar4;
        uVar5 = uVar22 ^ uVar5;
        uVar19 = uVar3 >> 0x19 | uVar3 << 7;
        uVar18 = uVar23 ^ uVar18;
        uVar20 = uVar4 >> 0x19 | uVar4 << 7;
        uVar21 = uVar5 >> 0x19 | uVar5 << 7;
        uVar18 = uVar18 >> 0x19 | uVar18 << 7;
      } while (iVar7 != 0);
      iVar7 = uVar25 + 0x61707865;
      bStack_bf = (byte)((uint)iVar7 >> 8) ^ 0x31;
      bStack_c0 = (byte)iVar7 ^ 0x48;
      bStack_be = (byte)((uint)iVar7 >> 0x10) ^ 0x25;
      bStack_bd = (byte)((uint)iVar7 >> 0x18) ^ 0x87;
      bStack_bc = (byte)(uVar15 + 0x646e) ^ 0xfa;
      bStack_bb = (byte)(uVar15 + 0x646e >> 8) ^ 0x21;
      puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
      if (*(long *)(lVar8 + 0x28) == lStack_b8) {
        puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
        FUN_001f47d0(&bStack_c0);
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar27 = param_1[2] - (long)pvVar26;
    uVar16 = (long)uVar27 >> 3;
    if (uVar16 <= uVar1) {
      uVar16 = uVar1;
    }
    if (0x7fffffffffffffef < uVar27) {
      uVar16 = 0xfffffffffffffff;
    }
    if (uVar16 == 0) {
      lVar8 = 0;
    }
    else {
      if (uVar16 >> 0x3c != 0) goto LAB_002e7c9c;
      lVar8 = FUN_00860984(uVar16 << 4);
    }
    pvVar2 = (void *)(lVar8 + __n);
    memset(pvVar2,0,param_2 * 0x10);
    __dest = (void *)((long)pvVar2 + ((long)__n >> 4) * -0x10);
    memcpy(__dest,pvVar26,__n);
    *param_1 = __dest;
    param_1[1] = (void *)((long)pvVar2 + param_2 * 0x10);
    param_1[2] = lVar8 + uVar16 * 0x10;
    if (pvVar26 != (void *)0x0) {
      free(pvVar26);
      return;
    }
  }
  else {
    pvVar26 = pvVar2;
    if (param_2 != 0) {
      pvVar26 = (void *)((long)pvVar2 + param_2 * 0x10);
      memset(pvVar2,0,param_2 * 0x10);
    }
    param_1[1] = pvVar26;
  }
  return;
}

