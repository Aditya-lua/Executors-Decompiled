// function: FUN_002f5038
// address: 0x2f5038
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002f5038(long *param_1,ulong param_2)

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
  uint uVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  undefined8 *puVar18;
  uint uVar19;
  ulong uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  void *__src;
  undefined8 *puVar28;
  void *__dest;
  long lVar29;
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
  
  puVar28 = (undefined8 *)param_1[1];
  if ((ulong)((param_1[2] - (long)puVar28 >> 3) * -0x5555555555555555) < param_2) {
    lVar29 = (long)puVar28 - *param_1;
    uVar15 = param_2 + (lVar29 >> 3) * -0x5555555555555555;
    if (0xaaaaaaaaaaaaaaa < uVar15) {
      FUN_002f51a8(param_1);
LAB_002f51a4:
      FUN_00266a44();
      pcStack_98 = FUN_002f51a8;
      lVar29 = tpidr_el0;
      lStack_a8 = *(long *)(lVar29 + 0x28);
      uVar19 = 0xbbe22926;
      uVar14 = 0;
      uVar21 = 0x4bee3988;
      uVar22 = 0x1238e50e;
      uVar23 = 0x93ad20e9;
      uVar24 = 0xc25665ba;
      uVar25 = 0x754a8186;
      uVar7 = 0x7b03ee4a;
      uVar8 = 0xf4dac623;
      uStack_aa = 0;
      uVar9 = 0x6d;
      uVar10 = 0x6b206574;
      uVar11 = 0xd679aaee;
      uVar26 = 0x79622d32;
      uVar12 = 0x4b4ccc87;
      iVar6 = 10;
      uVar27 = 0x61707865;
      uVar13 = 0x3320646e;
      do {
        uVar14 = uVar14 ^ uVar27 + uVar19;
        uVar12 = uVar12 ^ uVar13 + uVar21;
        uVar11 = uVar11 ^ uVar26 + uVar22;
        uVar2 = uVar14 >> 0x10 | uVar14 << 0x10;
        uVar9 = uVar9 ^ uVar10 + uVar23;
        uVar3 = uVar12 >> 0x10 | uVar12 << 0x10;
        uVar4 = uVar11 >> 0x10 | uVar11 << 0x10;
        uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
        uVar24 = uVar2 + uVar24;
        iVar6 = iVar6 + -1;
        uVar7 = uVar3 + uVar7;
        uVar25 = uVar4 + uVar25;
        uVar14 = uVar24 ^ uVar19;
        uVar12 = uVar7 ^ uVar21;
        uVar11 = uVar25 ^ uVar22;
        uVar8 = uVar9 + uVar8;
        uVar5 = uVar14 >> 0x14 | uVar14 << 0xc;
        uVar12 = uVar12 >> 0x14 | uVar12 << 0xc;
        uVar14 = uVar8 ^ uVar23;
        uVar11 = uVar11 >> 0x14 | uVar11 << 0xc;
        uVar14 = uVar14 >> 0x14 | uVar14 << 0xc;
        uVar27 = uVar5 + uVar27 + uVar19;
        uVar13 = uVar12 + uVar13 + uVar21;
        uVar26 = uVar11 + uVar26 + uVar22;
        uVar10 = uVar14 + uVar10 + uVar23;
        uVar2 = uVar27 ^ uVar2;
        uVar3 = uVar13 ^ uVar3;
        uVar4 = uVar26 ^ uVar4;
        uVar23 = uVar2 >> 0x18 | uVar2 << 8;
        uVar9 = uVar10 ^ uVar9;
        uVar22 = uVar3 >> 0x18 | uVar3 << 8;
        uVar19 = uVar4 >> 0x18 | uVar4 << 8;
        uVar21 = uVar9 >> 0x18 | uVar9 << 8;
        uVar24 = uVar23 + uVar24;
        uVar7 = uVar22 + uVar7;
        uVar25 = uVar19 + uVar25;
        uVar5 = uVar24 ^ uVar5;
        uVar12 = uVar7 ^ uVar12;
        uVar11 = uVar25 ^ uVar11;
        uVar8 = uVar21 + uVar8;
        uVar12 = uVar12 >> 0x19 | uVar12 << 7;
        uVar11 = uVar11 >> 0x19 | uVar11 << 7;
        uVar14 = uVar8 ^ uVar14;
        uVar9 = uVar5 >> 0x19 | uVar5 << 7;
        uVar14 = uVar14 >> 0x19 | uVar14 << 7;
        uVar27 = uVar12 + uVar27;
        uVar13 = uVar11 + uVar13;
        uVar26 = uVar14 + uVar26;
        uVar10 = uVar10 + uVar9;
        uVar21 = uVar21 ^ uVar27;
        uVar23 = uVar13 ^ uVar23;
        uVar22 = uVar26 ^ uVar22;
        uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
        uVar19 = uVar10 ^ uVar19;
        uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
        uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
        uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
        uVar25 = uVar21 + uVar25;
        uVar8 = uVar23 + uVar8;
        uVar24 = uVar22 + uVar24;
        uVar12 = uVar25 ^ uVar12;
        uVar7 = uVar19 + uVar7;
        uVar11 = uVar8 ^ uVar11;
        uVar14 = uVar24 ^ uVar14;
        uVar2 = uVar12 >> 0x14 | uVar12 << 0xc;
        uVar9 = uVar7 ^ uVar9;
        uVar3 = uVar11 >> 0x14 | uVar11 << 0xc;
        uVar4 = uVar14 >> 0x14 | uVar14 << 0xc;
        uVar5 = uVar9 >> 0x14 | uVar9 << 0xc;
        uVar27 = uVar2 + uVar27;
        uVar13 = uVar3 + uVar13;
        uVar26 = uVar4 + uVar26;
        uVar10 = uVar5 + uVar10;
        uVar21 = uVar27 ^ uVar21;
        uVar23 = uVar13 ^ uVar23;
        uVar22 = uVar26 ^ uVar22;
        uVar9 = uVar21 >> 0x18 | uVar21 << 8;
        uVar19 = uVar10 ^ uVar19;
        uVar14 = uVar23 >> 0x18 | uVar23 << 8;
        uVar12 = uVar22 >> 0x18 | uVar22 << 8;
        uVar11 = uVar19 >> 0x18 | uVar19 << 8;
        uVar25 = uVar9 + uVar25;
        uVar8 = uVar14 + uVar8;
        uVar24 = uVar12 + uVar24;
        uVar2 = uVar25 ^ uVar2;
        uVar7 = uVar11 + uVar7;
        uVar3 = uVar8 ^ uVar3;
        uVar4 = uVar24 ^ uVar4;
        uVar21 = uVar2 >> 0x19 | uVar2 << 7;
        uVar5 = uVar7 ^ uVar5;
        uVar22 = uVar3 >> 0x19 | uVar3 << 7;
        uVar23 = uVar4 >> 0x19 | uVar4 << 7;
        uVar19 = uVar5 >> 0x19 | uVar5 << 7;
      } while (iVar6 != 0);
      iVar6 = uVar27 + 0x61707865;
      bStack_af = (byte)((uint)iVar6 >> 8) ^ 0x31;
      bStack_b0 = (byte)iVar6 ^ 0x48;
      bStack_ae = (byte)((uint)iVar6 >> 0x10) ^ 0x25;
      bStack_ad = (byte)((uint)iVar6 >> 0x18) ^ 0x87;
      bStack_ab = (byte)(uVar13 + 0x646e >> 8) ^ 0x21;
      bStack_ac = (byte)(uVar13 + 0x646e) ^ 0xfa;
      puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x40);
      if (*(long *)(lVar29 + 0x28) == lStack_a8) {
        puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x40);
        FUN_001f47d0(&bStack_b0);
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    lVar17 = param_1[2] - *param_1 >> 3;
    uVar20 = lVar17 * 0x5555555555555556;
    if (uVar20 <= uVar15) {
      uVar20 = uVar15;
    }
    if (0x555555555555554 < (ulong)(lVar17 * -0x5555555555555555)) {
      uVar20 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar20 == 0) {
      lVar17 = 0;
    }
    else {
      if (0xaaaaaaaaaaaaaaa < uVar20) goto LAB_002f51a4;
      lVar17 = FUN_00860984(uVar20 * 0x18);
    }
    lVar16 = param_2 * 0x18;
    puVar1 = (undefined8 *)(lVar17 + lVar29);
    puVar18 = puVar1;
    do {
      *puVar18 = 0;
      puVar18[1] = 0;
      lVar16 = lVar16 + -0x18;
      *(undefined1 *)(puVar18 + 2) = 0;
      puVar18 = puVar18 + 3;
    } while (lVar16 != 0);
    __src = (void *)*param_1;
    __dest = (void *)((long)puVar1 - ((long)puVar28 - (long)__src));
    memcpy(__dest,__src,(long)puVar28 - (long)__src);
    *param_1 = (long)__dest;
    param_1[1] = (long)(puVar1 + param_2 * 3);
    param_1[2] = lVar17 + uVar20 * 0x18;
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  else {
    puVar18 = puVar28;
    if (param_2 != 0) {
      lVar29 = param_2 * 0x18;
      puVar18 = puVar28 + param_2 * 3;
      do {
        *puVar28 = 0;
        puVar28[1] = 0;
        lVar29 = lVar29 + -0x18;
        *(undefined1 *)(puVar28 + 2) = 0;
        puVar28 = puVar28 + 3;
      } while (lVar29 != 0);
    }
    param_1[1] = (long)puVar18;
  }
  return;
}

