// function: FUN_002e79ec
// address: 0x2e79ec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002e79ec(long *param_1,ulong param_2,undefined8 *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  undefined8 *puVar17;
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
  void *pvVar28;
  undefined8 *puVar29;
  undefined8 *puVar30;
  void *pvVar31;
  ulong uVar32;
  size_t __n;
  long lVar33;
  void *__dest;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined1 auVar36 [16];
  byte bStack_110;
  byte bStack_10f;
  byte bStack_10e;
  byte bStack_10d;
  byte bStack_10c;
  byte bStack_10b;
  undefined1 uStack_10a;
  long lStack_108;
  undefined1 *puStack_100;
  code *pcStack_f8;
  undefined1 *puStack_a0;
  code *pcStack_98;
  
  puVar29 = (undefined8 *)param_1[1];
  if (param_2 <= (ulong)((param_1[2] - (long)puVar29 >> 3) * -0x5555555555555555)) {
    puVar30 = puVar29;
    if (param_2 != 0) {
      lVar33 = param_2 * 0x18;
      puVar30 = puVar29 + param_2 * 3;
      do {
        uVar35 = param_3[1];
        uVar34 = *param_3;
        lVar33 = lVar33 + -0x18;
        puVar29[2] = param_3[2];
        puVar29[1] = uVar35;
        *puVar29 = uVar34;
        puVar29 = puVar29 + 3;
      } while (lVar33 != 0);
    }
    param_1[1] = (long)puVar30;
    return;
  }
  lVar33 = (long)puVar29 - *param_1;
  uVar14 = param_2 + (lVar33 >> 3) * -0x5555555555555555;
  if (uVar14 < 0xaaaaaaaaaaaaaab) {
    lVar16 = param_1[2] - *param_1 >> 3;
    uVar19 = lVar16 * 0x5555555555555556;
    if (uVar19 <= uVar14) {
      uVar19 = uVar14;
    }
    if (0x555555555555554 < (ulong)(lVar16 * -0x5555555555555555)) {
      uVar19 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar19 == 0) {
      lVar16 = 0;
LAB_002e7adc:
      lVar15 = param_2 * 0x18;
      puVar30 = (undefined8 *)(lVar16 + lVar33);
      puVar17 = puVar30;
      do {
        uVar35 = param_3[1];
        uVar34 = *param_3;
        lVar15 = lVar15 + -0x18;
        puVar17[2] = param_3[2];
        puVar17[1] = uVar35;
        *puVar17 = uVar34;
        puVar17 = puVar17 + 3;
      } while (lVar15 != 0);
      pvVar28 = (void *)*param_1;
      pvVar31 = (void *)((long)puVar30 - ((long)puVar29 - (long)pvVar28));
      memcpy(pvVar31,pvVar28,(long)puVar29 - (long)pvVar28);
      *param_1 = (long)pvVar31;
      param_1[1] = (long)(puVar30 + param_2 * 3);
      param_1[2] = lVar16 + uVar19 * 0x18;
      if (pvVar28 == (void *)0x0) {
        return;
      }
      free(pvVar28);
      return;
    }
    if (uVar19 < 0xaaaaaaaaaaaaaab) {
      lVar16 = FUN_00860984(uVar19 * 0x18);
      goto LAB_002e7adc;
    }
  }
  else {
    FUN_002e5a9c(param_1);
  }
  auVar36 = FUN_00266a44();
  uVar14 = auVar36._8_8_;
  puVar29 = auVar36._0_8_;
  pcStack_98 = FUN_002e7b78;
  pvVar28 = (void *)puVar29[1];
  if ((ulong)(puVar29[2] - (long)pvVar28 >> 4) < uVar14) {
    pvVar31 = (void *)*puVar29;
    __n = (long)pvVar28 - (long)pvVar31;
    uVar19 = ((long)__n >> 4) + uVar14;
    if (uVar19 >> 0x3c != 0) {
      puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
      FUN_002e7ca0(puVar29);
LAB_002e7c9c:
      FUN_00266a44();
      pcStack_f8 = FUN_002e7ca0;
      lVar33 = tpidr_el0;
      lStack_108 = *(long *)(lVar33 + 0x28);
      uVar20 = 0xbbe22926;
      uVar21 = 0x4bee3988;
      uVar22 = 0x1238e50e;
      uVar23 = 0x93ad20e9;
      uVar24 = 0xc25665ba;
      uVar25 = 0x7b03ee4a;
      uVar6 = 0x754a8186;
      uVar7 = 0xf4dac623;
      uVar18 = 0;
      uStack_10a = 0;
      uVar8 = 0x6d;
      uVar9 = 0x6b206574;
      uVar10 = 0xd679aaee;
      uVar26 = 0x79622d32;
      uVar11 = 0x4b4ccc87;
      iVar5 = 10;
      uVar27 = 0x61707865;
      uVar12 = 0x3320646e;
      do {
        uVar18 = uVar18 ^ uVar27 + uVar20;
        uVar11 = uVar11 ^ uVar12 + uVar21;
        uVar10 = uVar10 ^ uVar26 + uVar22;
        uVar1 = uVar18 >> 0x10 | uVar18 << 0x10;
        uVar8 = uVar8 ^ uVar9 + uVar23;
        uVar2 = uVar11 >> 0x10 | uVar11 << 0x10;
        uVar3 = uVar10 >> 0x10 | uVar10 << 0x10;
        uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
        uVar24 = uVar1 + uVar24;
        iVar5 = iVar5 + -1;
        uVar25 = uVar2 + uVar25;
        uVar6 = uVar3 + uVar6;
        uVar18 = uVar24 ^ uVar20;
        uVar11 = uVar25 ^ uVar21;
        uVar10 = uVar6 ^ uVar22;
        uVar7 = uVar8 + uVar7;
        uVar4 = uVar18 >> 0x14 | uVar18 << 0xc;
        uVar11 = uVar11 >> 0x14 | uVar11 << 0xc;
        uVar18 = uVar7 ^ uVar23;
        uVar10 = uVar10 >> 0x14 | uVar10 << 0xc;
        uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
        uVar27 = uVar4 + uVar27 + uVar20;
        uVar12 = uVar11 + uVar12 + uVar21;
        uVar26 = uVar10 + uVar26 + uVar22;
        uVar9 = uVar18 + uVar9 + uVar23;
        uVar1 = uVar27 ^ uVar1;
        uVar2 = uVar12 ^ uVar2;
        uVar3 = uVar26 ^ uVar3;
        uVar21 = uVar1 >> 0x18 | uVar1 << 8;
        uVar8 = uVar9 ^ uVar8;
        uVar22 = uVar2 >> 0x18 | uVar2 << 8;
        uVar23 = uVar3 >> 0x18 | uVar3 << 8;
        uVar8 = uVar8 >> 0x18 | uVar8 << 8;
        uVar24 = uVar21 + uVar24;
        uVar25 = uVar22 + uVar25;
        uVar6 = uVar23 + uVar6;
        uVar4 = uVar24 ^ uVar4;
        uVar11 = uVar25 ^ uVar11;
        uVar10 = uVar6 ^ uVar10;
        uVar7 = uVar8 + uVar7;
        uVar11 = uVar11 >> 0x19 | uVar11 << 7;
        uVar10 = uVar10 >> 0x19 | uVar10 << 7;
        uVar18 = uVar7 ^ uVar18;
        uVar20 = uVar4 >> 0x19 | uVar4 << 7;
        uVar18 = uVar18 >> 0x19 | uVar18 << 7;
        uVar27 = uVar11 + uVar27;
        uVar12 = uVar10 + uVar12;
        uVar26 = uVar18 + uVar26;
        uVar9 = uVar9 + uVar20;
        uVar8 = uVar8 ^ uVar27;
        uVar21 = uVar12 ^ uVar21;
        uVar22 = uVar26 ^ uVar22;
        uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
        uVar23 = uVar9 ^ uVar23;
        uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
        uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
        uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
        uVar6 = uVar8 + uVar6;
        uVar7 = uVar21 + uVar7;
        uVar24 = uVar22 + uVar24;
        uVar11 = uVar6 ^ uVar11;
        uVar25 = uVar23 + uVar25;
        uVar10 = uVar7 ^ uVar10;
        uVar18 = uVar24 ^ uVar18;
        uVar1 = uVar11 >> 0x14 | uVar11 << 0xc;
        uVar20 = uVar25 ^ uVar20;
        uVar2 = uVar10 >> 0x14 | uVar10 << 0xc;
        uVar3 = uVar18 >> 0x14 | uVar18 << 0xc;
        uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar27 = uVar1 + uVar27;
        uVar12 = uVar2 + uVar12;
        uVar26 = uVar3 + uVar26;
        uVar9 = uVar20 + uVar9;
        uVar8 = uVar27 ^ uVar8;
        uVar21 = uVar12 ^ uVar21;
        uVar22 = uVar26 ^ uVar22;
        uVar8 = uVar8 >> 0x18 | uVar8 << 8;
        uVar23 = uVar9 ^ uVar23;
        uVar18 = uVar21 >> 0x18 | uVar21 << 8;
        uVar11 = uVar22 >> 0x18 | uVar22 << 8;
        uVar10 = uVar23 >> 0x18 | uVar23 << 8;
        uVar6 = uVar8 + uVar6;
        uVar7 = uVar18 + uVar7;
        uVar24 = uVar11 + uVar24;
        uVar1 = uVar6 ^ uVar1;
        uVar25 = uVar10 + uVar25;
        uVar2 = uVar7 ^ uVar2;
        uVar3 = uVar24 ^ uVar3;
        uVar21 = uVar1 >> 0x19 | uVar1 << 7;
        uVar20 = uVar25 ^ uVar20;
        uVar22 = uVar2 >> 0x19 | uVar2 << 7;
        uVar23 = uVar3 >> 0x19 | uVar3 << 7;
        uVar20 = uVar20 >> 0x19 | uVar20 << 7;
      } while (iVar5 != 0);
      iVar5 = uVar27 + 0x61707865;
      bStack_10f = (byte)((uint)iVar5 >> 8) ^ 0x31;
      bStack_110 = (byte)iVar5 ^ 0x48;
      bStack_10e = (byte)((uint)iVar5 >> 0x10) ^ 0x25;
      bStack_10d = (byte)((uint)iVar5 >> 0x18) ^ 0x87;
      bStack_10c = (byte)(uVar12 + 0x646e) ^ 0xfa;
      bStack_10b = (byte)(uVar12 + 0x646e >> 8) ^ 0x21;
      puStack_100 = (undefined1 *)&puStack_a0;
      if (*(long *)(lVar33 + 0x28) == lStack_108) {
        puStack_100 = (undefined1 *)&puStack_a0;
        FUN_001f47d0(&bStack_110);
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar32 = puVar29[2] - (long)pvVar31;
    uVar13 = (long)uVar32 >> 3;
    if (uVar13 <= uVar19) {
      uVar13 = uVar19;
    }
    if (0x7fffffffffffffef < uVar32) {
      uVar13 = 0xfffffffffffffff;
    }
    if (uVar13 == 0) {
      lVar33 = 0;
      puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
    }
    else {
      puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
      if (uVar13 >> 0x3c != 0) goto LAB_002e7c9c;
      puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
      lVar33 = FUN_00860984(uVar13 << 4);
    }
    pvVar28 = (void *)(lVar33 + __n);
    memset(pvVar28,0,uVar14 * 0x10);
    __dest = (void *)((long)pvVar28 + ((long)__n >> 4) * -0x10);
    memcpy(__dest,pvVar31,__n);
    *puVar29 = __dest;
    puVar29[1] = (void *)((long)pvVar28 + uVar14 * 0x10);
    puVar29[2] = lVar33 + uVar13 * 0x10;
    if (pvVar31 != (void *)0x0) {
      free(pvVar31);
      return;
    }
  }
  else {
    pvVar31 = pvVar28;
    if (uVar14 != 0) {
      pvVar31 = (void *)((long)pvVar28 + uVar14 * 0x10);
      puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
      memset(pvVar28,0,uVar14 * 0x10);
    }
    puVar29[1] = pvVar31;
  }
  return;
}

