// function: FUN_002f8b68
// address: 0x2f8b68
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002f8b68(undefined8 *param_1,void *param_2,long param_3,ulong param_4)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  void *__dest;
  void *__dest_00;
  uint uVar8;
  uint uVar9;
  size_t sVar10;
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
  int iVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  size_t __n;
  byte bStack_b0;
  byte bStack_af;
  byte bStack_ae;
  byte bStack_ad;
  byte bStack_ac;
  byte bStack_ab;
  undefined1 uStack_aa;
  long lStack_a8;
  undefined1 *puStack_a0;
  code *pcStack_98;
  
  uVar17 = param_1[2];
  __dest = (void *)*param_1;
  if (param_4 <= (ulong)((long)(uVar17 - (long)__dest) >> 3)) {
    __dest_00 = (void *)param_1[1];
    sVar10 = (long)__dest_00 - (long)__dest;
    if (param_4 <= (ulong)((long)sVar10 >> 3)) {
      sVar10 = param_3 - (long)param_2;
      if (sVar10 != 0) {
        memmove(__dest,param_2,sVar10);
      }
      param_1[1] = (long)__dest + sVar10;
      return;
    }
    if (__dest_00 != __dest) {
      memmove(__dest,param_2,sVar10);
      __dest_00 = (void *)param_1[1];
    }
    __n = param_3 - (long)((long)param_2 + sVar10);
    if (__n != 0) {
      memmove(__dest_00,(void *)((long)param_2 + sVar10),__n);
    }
LAB_002f8c60:
    param_1[1] = (long)__dest_00 + __n;
    return;
  }
  if (__dest != (void *)0x0) {
    param_1[1] = __dest;
    free(__dest);
    uVar17 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (param_4 >> 0x3d == 0) {
    uVar1 = (long)uVar17 >> 2;
    if ((ulong)((long)uVar17 >> 2) <= param_4) {
      uVar1 = param_4;
    }
    if (0x7ffffffffffffff7 < uVar17) {
      uVar1 = 0x1fffffffffffffff;
    }
    if (uVar1 >> 0x3d == 0) {
      __dest_00 = (void *)FUN_00860984(uVar1 * 8);
      __n = param_3 - (long)param_2;
      *param_1 = __dest_00;
      param_1[1] = __dest_00;
      param_1[2] = (void *)((long)__dest_00 + uVar1 * 8);
      if (__n != 0) {
        memcpy(__dest_00,param_2,__n);
      }
      goto LAB_002f8c60;
    }
  }
  FUN_002f8cb8(param_1);
  pcStack_98 = FUN_002f8cb8;
  lVar6 = tpidr_el0;
  lStack_a8 = *(long *)(lVar6 + 0x28);
  uVar18 = 0xbbe22926;
  uVar19 = 0x4bee3988;
  uVar20 = 0x1238e50e;
  uVar21 = 0x93ad20e9;
  uVar23 = 0xc25665ba;
  uVar7 = 0x7b03ee4a;
  uVar8 = 0x754a8186;
  uStack_aa = 0;
  uVar9 = 0xf4dac623;
  uVar16 = 0;
  uVar11 = 0x6d;
  uVar12 = 0x6b206574;
  uVar13 = 0xd679aaee;
  uVar24 = 0x79622d32;
  uVar14 = 0x4b4ccc87;
  iVar22 = 10;
  uVar25 = 0x61707865;
  uVar15 = 0x3320646e;
  do {
    uVar16 = uVar16 ^ uVar25 + uVar18;
    uVar14 = uVar14 ^ uVar15 + uVar19;
    uVar13 = uVar13 ^ uVar24 + uVar20;
    uVar2 = uVar16 >> 0x10 | uVar16 << 0x10;
    uVar11 = uVar11 ^ uVar12 + uVar21;
    uVar3 = uVar14 >> 0x10 | uVar14 << 0x10;
    uVar4 = uVar13 >> 0x10 | uVar13 << 0x10;
    uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
    uVar23 = uVar2 + uVar23;
    iVar22 = iVar22 + -1;
    uVar7 = uVar3 + uVar7;
    uVar8 = uVar4 + uVar8;
    uVar16 = uVar23 ^ uVar18;
    uVar14 = uVar7 ^ uVar19;
    uVar13 = uVar8 ^ uVar20;
    uVar9 = uVar11 + uVar9;
    uVar5 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar14 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar16 = uVar9 ^ uVar21;
    uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
    uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar25 = uVar5 + uVar25 + uVar18;
    uVar15 = uVar14 + uVar15 + uVar19;
    uVar24 = uVar13 + uVar24 + uVar20;
    uVar12 = uVar16 + uVar12 + uVar21;
    uVar2 = uVar25 ^ uVar2;
    uVar3 = uVar15 ^ uVar3;
    uVar4 = uVar24 ^ uVar4;
    uVar19 = uVar2 >> 0x18 | uVar2 << 8;
    uVar11 = uVar12 ^ uVar11;
    uVar20 = uVar3 >> 0x18 | uVar3 << 8;
    uVar18 = uVar4 >> 0x18 | uVar4 << 8;
    uVar21 = uVar11 >> 0x18 | uVar11 << 8;
    uVar23 = uVar19 + uVar23;
    uVar7 = uVar20 + uVar7;
    uVar8 = uVar18 + uVar8;
    uVar5 = uVar23 ^ uVar5;
    uVar14 = uVar7 ^ uVar14;
    uVar13 = uVar8 ^ uVar13;
    uVar9 = uVar21 + uVar9;
    uVar14 = uVar14 >> 0x19 | uVar14 << 7;
    uVar13 = uVar13 >> 0x19 | uVar13 << 7;
    uVar16 = uVar9 ^ uVar16;
    uVar11 = uVar5 >> 0x19 | uVar5 << 7;
    uVar16 = uVar16 >> 0x19 | uVar16 << 7;
    uVar25 = uVar14 + uVar25;
    uVar15 = uVar13 + uVar15;
    uVar24 = uVar16 + uVar24;
    uVar12 = uVar12 + uVar11;
    uVar21 = uVar21 ^ uVar25;
    uVar19 = uVar15 ^ uVar19;
    uVar20 = uVar24 ^ uVar20;
    uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
    uVar18 = uVar12 ^ uVar18;
    uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar8 = uVar21 + uVar8;
    uVar9 = uVar19 + uVar9;
    uVar23 = uVar20 + uVar23;
    uVar14 = uVar8 ^ uVar14;
    uVar7 = uVar18 + uVar7;
    uVar13 = uVar9 ^ uVar13;
    uVar16 = uVar23 ^ uVar16;
    uVar2 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar11 = uVar7 ^ uVar11;
    uVar3 = uVar13 >> 0x14 | uVar13 << 0xc;
    uVar4 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar5 = uVar11 >> 0x14 | uVar11 << 0xc;
    uVar25 = uVar2 + uVar25;
    uVar15 = uVar3 + uVar15;
    uVar24 = uVar4 + uVar24;
    uVar12 = uVar5 + uVar12;
    uVar21 = uVar25 ^ uVar21;
    uVar19 = uVar15 ^ uVar19;
    uVar20 = uVar24 ^ uVar20;
    uVar11 = uVar21 >> 0x18 | uVar21 << 8;
    uVar18 = uVar12 ^ uVar18;
    uVar16 = uVar19 >> 0x18 | uVar19 << 8;
    uVar14 = uVar20 >> 0x18 | uVar20 << 8;
    uVar13 = uVar18 >> 0x18 | uVar18 << 8;
    uVar8 = uVar11 + uVar8;
    uVar9 = uVar16 + uVar9;
    uVar23 = uVar14 + uVar23;
    uVar2 = uVar8 ^ uVar2;
    uVar7 = uVar13 + uVar7;
    uVar3 = uVar9 ^ uVar3;
    uVar4 = uVar23 ^ uVar4;
    uVar19 = uVar2 >> 0x19 | uVar2 << 7;
    uVar5 = uVar7 ^ uVar5;
    uVar20 = uVar3 >> 0x19 | uVar3 << 7;
    uVar21 = uVar4 >> 0x19 | uVar4 << 7;
    uVar18 = uVar5 >> 0x19 | uVar5 << 7;
  } while (iVar22 != 0);
  iVar22 = uVar25 + 0x61707865;
  bStack_af = (byte)((uint)iVar22 >> 8) ^ 0x31;
  bStack_b0 = (byte)iVar22 ^ 0x48;
  bStack_ae = (byte)((uint)iVar22 >> 0x10) ^ 0x25;
  bStack_ad = (byte)((uint)iVar22 >> 0x18) ^ 0x87;
  bStack_ab = (byte)(uVar15 + 0x646e >> 8) ^ 0x21;
  bStack_ac = (byte)(uVar15 + 0x646e) ^ 0xfa;
  puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x40);
  if (*(long *)(lVar6 + 0x28) == lStack_a8) {
    puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x40);
    FUN_001f47d0(&bStack_b0);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

