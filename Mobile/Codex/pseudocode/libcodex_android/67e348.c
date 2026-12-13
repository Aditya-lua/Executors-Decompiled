// function: FUN_0067e348
// address: 0x67e348
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_0067e348(undefined8 *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  uint *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  ulong uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  void *__src;
  ulong uVar30;
  size_t __n;
  uint *puVar31;
  long lVar32;
  byte bStack_d0;
  byte bStack_cf;
  byte bStack_ce;
  byte bStack_cd;
  byte bStack_cc;
  byte bStack_cb;
  undefined1 uStack_ca;
  long lStack_c8;
  undefined1 *puStack_c0;
  code *pcStack_b8;
  long lStack_b0;
  ulong uStack_a0;
  ulong uStack_98;
  undefined1 *puStack_90;
  
  uVar5 = *(uint *)param_1[1];
  uVar6 = *(uint *)(*(long *)*param_1 + 4);
  if (uVar6 <= uVar5) {
    puVar2 = (undefined8 *)param_1[2];
    puVar4 = (undefined1 *)param_1[3];
    puVar3 = (uint *)puVar2[1];
    if (puVar3 < (uint *)puVar2[2]) {
      *puVar3 = uVar6;
      puVar31 = puVar3 + 2;
      *(undefined1 *)(puVar3 + 1) = *puVar4;
    }
    else {
      __src = (void *)*puVar2;
      __n = (long)puVar3 - (long)__src;
      lVar32 = (long)__n >> 3;
      uVar1 = lVar32 + 1;
      if (uVar1 >> 0x3d != 0) {
        FUN_0067e464(puVar2);
LAB_0067e460:
        FUN_00266a44();
        pcStack_b8 = FUN_0067e464;
        lVar12 = tpidr_el0;
        lStack_c8 = *(long *)(lVar12 + 0x28);
        uVar22 = 0xbbe22926;
        uVar23 = 0x4bee3988;
        uVar24 = 0x1238e50e;
        uVar25 = 0x93ad20e9;
        uVar26 = 0xc25665ba;
        uVar27 = 0x7b03ee4a;
        uVar21 = 0;
        uVar13 = 0x754a8186;
        uVar14 = 0xf4dac623;
        uStack_ca = 0;
        uVar15 = 0x37;
        uVar16 = 0x6b206574;
        uVar17 = 0xb22b519;
        uVar28 = 0x79622d32;
        uVar18 = 0x9b26499;
        iVar11 = 10;
        uVar29 = 0x61707865;
        uVar19 = 0x3320646e;
        do {
          uVar21 = uVar21 ^ uVar29 + uVar22;
          uVar18 = uVar18 ^ uVar19 + uVar23;
          uVar17 = uVar17 ^ uVar28 + uVar24;
          uVar7 = uVar21 >> 0x10 | uVar21 << 0x10;
          uVar15 = uVar15 ^ uVar16 + uVar25;
          uVar8 = uVar18 >> 0x10 | uVar18 << 0x10;
          uVar9 = uVar17 >> 0x10 | uVar17 << 0x10;
          uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
          uVar26 = uVar7 + uVar26;
          iVar11 = iVar11 + -1;
          uVar27 = uVar8 + uVar27;
          uVar13 = uVar9 + uVar13;
          uVar21 = uVar26 ^ uVar22;
          uVar18 = uVar27 ^ uVar23;
          uVar17 = uVar13 ^ uVar24;
          uVar14 = uVar15 + uVar14;
          uVar10 = uVar21 >> 0x14 | uVar21 << 0xc;
          uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
          uVar21 = uVar14 ^ uVar25;
          uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
          uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
          uVar29 = uVar10 + uVar29 + uVar22;
          uVar19 = uVar18 + uVar19 + uVar23;
          uVar28 = uVar17 + uVar28 + uVar24;
          uVar16 = uVar21 + uVar16 + uVar25;
          uVar7 = uVar29 ^ uVar7;
          uVar8 = uVar19 ^ uVar8;
          uVar9 = uVar28 ^ uVar9;
          uVar25 = uVar7 >> 0x18 | uVar7 << 8;
          uVar15 = uVar16 ^ uVar15;
          uVar23 = uVar8 >> 0x18 | uVar8 << 8;
          uVar24 = uVar9 >> 0x18 | uVar9 << 8;
          uVar15 = uVar15 >> 0x18 | uVar15 << 8;
          uVar26 = uVar25 + uVar26;
          uVar27 = uVar23 + uVar27;
          uVar13 = uVar24 + uVar13;
          uVar10 = uVar26 ^ uVar10;
          uVar18 = uVar27 ^ uVar18;
          uVar17 = uVar13 ^ uVar17;
          uVar14 = uVar15 + uVar14;
          uVar18 = uVar18 >> 0x19 | uVar18 << 7;
          uVar17 = uVar17 >> 0x19 | uVar17 << 7;
          uVar21 = uVar14 ^ uVar21;
          uVar22 = uVar10 >> 0x19 | uVar10 << 7;
          uVar21 = uVar21 >> 0x19 | uVar21 << 7;
          uVar29 = uVar18 + uVar29;
          uVar19 = uVar17 + uVar19;
          uVar28 = uVar21 + uVar28;
          uVar16 = uVar16 + uVar22;
          uVar15 = uVar15 ^ uVar29;
          uVar25 = uVar19 ^ uVar25;
          uVar23 = uVar28 ^ uVar23;
          uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
          uVar24 = uVar16 ^ uVar24;
          uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
          uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
          uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
          uVar13 = uVar15 + uVar13;
          uVar14 = uVar25 + uVar14;
          uVar26 = uVar23 + uVar26;
          uVar18 = uVar13 ^ uVar18;
          uVar27 = uVar24 + uVar27;
          uVar17 = uVar14 ^ uVar17;
          uVar21 = uVar26 ^ uVar21;
          uVar7 = uVar18 >> 0x14 | uVar18 << 0xc;
          uVar22 = uVar27 ^ uVar22;
          uVar8 = uVar17 >> 0x14 | uVar17 << 0xc;
          uVar9 = uVar21 >> 0x14 | uVar21 << 0xc;
          uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
          uVar29 = uVar7 + uVar29;
          uVar19 = uVar8 + uVar19;
          uVar28 = uVar9 + uVar28;
          uVar16 = uVar22 + uVar16;
          uVar15 = uVar29 ^ uVar15;
          uVar25 = uVar19 ^ uVar25;
          uVar23 = uVar28 ^ uVar23;
          uVar15 = uVar15 >> 0x18 | uVar15 << 8;
          uVar24 = uVar16 ^ uVar24;
          uVar21 = uVar25 >> 0x18 | uVar25 << 8;
          uVar18 = uVar23 >> 0x18 | uVar23 << 8;
          uVar17 = uVar24 >> 0x18 | uVar24 << 8;
          uVar13 = uVar15 + uVar13;
          uVar14 = uVar21 + uVar14;
          uVar26 = uVar18 + uVar26;
          uVar7 = uVar13 ^ uVar7;
          uVar27 = uVar17 + uVar27;
          uVar8 = uVar14 ^ uVar8;
          uVar9 = uVar26 ^ uVar9;
          uVar23 = uVar7 >> 0x19 | uVar7 << 7;
          uVar22 = uVar27 ^ uVar22;
          uVar24 = uVar8 >> 0x19 | uVar8 << 7;
          uVar25 = uVar9 >> 0x19 | uVar9 << 7;
          uVar22 = uVar22 >> 0x19 | uVar22 << 7;
        } while (iVar11 != 0);
        iVar11 = uVar29 + 0x61707865;
        bStack_cf = (byte)((uint)iVar11 >> 8) ^ 0x47;
        bStack_d0 = (byte)iVar11 ^ 0x14;
        bStack_ce = (byte)((uint)iVar11 >> 0x10) ^ 0x31;
        bStack_cd = (byte)((uint)iVar11 >> 0x18) ^ 0x5e;
        bStack_cc = (byte)(uVar19 + 0x646e) ^ 0x5e;
        bStack_cb = (byte)(uVar19 + 0x646e >> 8) ^ 0x9c;
        puStack_c0 = (undefined1 *)((long)register0x00000008 + -0x60);
        lStack_b0 = lVar32;
        uStack_a0 = (ulong)uVar5;
        uStack_98 = (ulong)uVar6;
        puStack_90 = puVar4;
        if (*(long *)(lVar12 + 0x28) == lStack_c8) {
          puStack_c0 = (undefined1 *)((long)register0x00000008 + -0x60);
          FUN_001f47d0(&bStack_d0);
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      uVar30 = (long)puVar2[2] - (long)__src;
      uVar20 = (long)uVar30 >> 2;
      if (uVar20 <= uVar1) {
        uVar20 = uVar1;
      }
      if (0x7ffffffffffffff7 < uVar30) {
        uVar20 = 0x1fffffffffffffff;
      }
      if (uVar20 >> 0x3d != 0) goto LAB_0067e460;
      lVar12 = FUN_00860984(uVar20 * 8);
      puVar3 = (uint *)(lVar12 + __n);
      *puVar3 = uVar6;
      puVar31 = puVar3 + 2;
      *(undefined1 *)(puVar3 + 1) = *puVar4;
      memcpy(puVar3 + lVar32 * -2,__src,__n);
      *puVar2 = puVar3 + lVar32 * -2;
      puVar2[1] = puVar31;
      puVar2[2] = lVar12 + uVar20 * 8;
      if (__src != (void *)0x0) {
        free(__src);
      }
    }
    puVar2[1] = puVar31;
  }
  return uVar6 <= uVar5;
}

